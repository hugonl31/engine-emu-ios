#include "game.hpp"
// function 8626
Value w22(const Call& c) { (void)c;     Value p_7546 = c[0]; Value q2_7547 = c[1]; 
return Value(({ Value t221 = get(p_7546, NM(7), SITE(144)); (num(t221) - num(get(q2_7547, NM(7), SITE(145)))); }));
}
// function 9675
Value w58(const Call& c) { (void)c;   const double x_7791 = num(c.fn->held_()[0]); const double y_7792 = num(c.fn->held_()[1]);  Value __7793 = c[0]; Value i_7794 = c[1]; 
double u_7795 = ((num(i_7794) / 12.0) * M_PI);
return listed({Value((x_7791 - (std::cos(u_7795) * 0.6))), Value((y_7792 + (std::sin(u_7795) * 0.28)))});
}
// function 9691
Value w59(const Call& c) { (void)c;   const Value c2_7740 = c.fn->held_()[0];  const Value t621 = listOf(c[0]); Value x_7802 = element(t621, 0.0); Value y_7803 = element(t621, 1.0); Value i_7804 = c[1]; 
return (truthy(i_7804) ? ({ const Value t622 = c2_7740; ({ const Value t623[] = {x_7802, y_7803}; invoke(t622, NM(180), SITE(510), t623, uint32_t(2)); }); }) : ({ const Value t624 = c2_7740; ({ const Value t625[] = {x_7802, y_7803}; invoke(t624, NM(181), SITE(511), t625, uint32_t(2)); }); }));
}
// function 10315
Value w102(const Call& c) { (void)c;     Value p_8136 = c[0]; 
return listed({element(p_8136, 0.0), Value((num(element(p_8136, 1.0)) - 0.003))});
}
// mast 13313
Value f231(Value K_9213, Value P15_9214, Value a2_9215, double H6_9216, double on13_9217) { 
(void)({ const Value t2929 = P15_9214; ({ const Value t2930[] = {listed({listed({Value((num(a2_9215) - 2.6)), Value((-1.0))}), listed({Value((num(a2_9215) - 1.6)), Value(H6_9216)})}), listed({listed({add(a2_9215, Value(2.6)), Value((-1.0))}), listed({add(a2_9215, Value(1.6)), Value(H6_9216)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P15_9214, NM(250), SITE(1898))))))}; invoke(t2929, NM(271), SITE(1899), t2930, uint32_t(5)); }); });
(void)({ const Value t2931 = P15_9214; ({ const Value t2932[] = {listed({listed({listed({Value((num(a2_9215) - 2.6)), Value((-1.0))}), listed({Value((num(a2_9215) - 1.6)), Value(H6_9216)})}), listed({listed({add(a2_9215, Value(2.6)), Value((-1.0))}), listed({add(a2_9215, Value(1.6)), Value(H6_9216)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P15_9214, NM(250), SITE(1900))))))}; invoke(t2931, NM(261), SITE(1901), t2932, uint32_t(3)); }); });
(void)({ const Value t2933 = P15_9214; ({ const Value t2934[] = {Value((num(a2_9215) - 5.0)), Value(H6_9216), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t2933, NM(107), SITE(1902), t2934, uint32_t(5)); }); });
if ((on13_9217 > 0.02)) {
{
(void)({ const Value t2935 = P15_9214; ({ const Value t2936[] = {Value((num(a2_9215) - 4.6)), Value((H6_9216 + 0.4)), Value(9.2), Value(4.2), ({ const Value t2937 = K_9213; ({ const Value t2938[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on13_9217))}; invoke(t2937, NM(248), SITE(1903), t2938, uint32_t(2)); }); }), Value(false)}; invoke(t2935, NM(107), SITE(1904), t2936, uint32_t(6)); }); });
Value c2_9218 = get(K_9213, NM(154), SITE(1905)); double r_9219 = (26.0 * num(get(P15_9214, NM(250), SITE(1906)))); Value x_9220 = ({ const Value t2939 = P15_9214; ({ const Value t2940[] = {a2_9215}; invoke(t2939, NM(108), SITE(1907), t2940, uint32_t(1)); }); }); Value y_9221 = ({ const Value t2941 = P15_9214; ({ const Value t2942[] = {Value((H6_9216 + 2.5))}; invoke(t2941, NM(256), SITE(1908), t2942, uint32_t(1)); }); }); Value g_9222 = ({ const Value t2943 = c2_9218; ({ const Value t2944[] = {x_9220, y_9221, Value(0.0), x_9220, y_9221, Value(r_9219)}; invoke(t2943, NM(42), SITE(1909), t2944, uint32_t(6)); }); });
(void)({ const Value t2945 = g_9222; ({ const Value t2946[] = {Value(0.0), ({ const Value t2947 = K_9213; ({ const Value t2948[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on13_9217))}; invoke(t2947, NM(248), SITE(1910), t2948, uint32_t(2)); }); })}; invoke(t2945, NM(43), SITE(1911), t2946, uint32_t(2)); }); });
(void)({ const Value t2949 = g_9222; ({ const Value t2950[] = {Value(0.25), ({ const Value t2951 = K_9213; ({ const Value t2952[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on13_9217))}; invoke(t2951, NM(248), SITE(1912), t2952, uint32_t(2)); }); })}; invoke(t2949, NM(43), SITE(1913), t2950, uint32_t(2)); }); });
(void)({ const Value t2953 = g_9222; ({ const Value t2954[] = {Value(0.6), ({ const Value t2955 = K_9213; ({ const Value t2956[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on13_9217))}; invoke(t2955, NM(248), SITE(1914), t2956, uint32_t(2)); }); })}; invoke(t2953, NM(43), SITE(1915), t2954, uint32_t(2)); }); });
(void)({ const Value t2957 = g_9222; ({ const Value t2958[] = {Value(1.0), ({ const Value t2959 = K_9213; ({ const Value t2960[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t2959, NM(248), SITE(1916), t2960, uint32_t(2)); }); })}; invoke(t2957, NM(43), SITE(1917), t2958, uint32_t(2)); }); });
(void)({ const Value t2961 = g_9222; set(c2_9218, NM(25), t2961, SITE(1918)); t2961; });
(void)({ const Value t2962 = c2_9218; ({ const Value t2963[] = {Value((num(x_9220) - r_9219)), Value((num(y_9221) - r_9219)), Value((2.0 * r_9219)), Value((2.0 * r_9219))}; invoke(t2962, NM(44), SITE(1919), t2963, uint32_t(4)); }); });
}
}
return undefined;
}
// fronts 15722
Value f258(Value K_9430) { Globals& G = *now_; 
const Value t3586 = K_9430; needObject(t3586); Value c2_9431 = get(t3586, NM(154), SITE(2316)); Value world_9432 = get(t3586, NM(144), SITE(2317)); Value items_9433 = get(t3586, NM(212), SITE(2318)); Value s2_9434 = get(t3586, NM(77), SITE(2319)); Value f3_9435 = get(t3586, NM(196), SITE(2320)); Value dz_9436 = get(t3586, NM(300), SITE(2321)); double z_9437 = 60.0; double m3_9438 = (num(f3_9435) / num(add(Value(z_9437), dz_9436))); double G17_9439 = 15.5; double a2_9440 = std::floor((((num(s2_9434) - ((num(s2_9434) - num(get(K_9430, NM(142), SITE(2322)))) * 1.3)) - 30.0) / G17_9439)); double b_9441 = std::ceil((num(add(s2_9434, Value(((num(get(K_9430, NM(143), SITE(2323))) - num(s2_9434)) * 1.3)))) / G17_9439));
{ Box* i_9442 = box(Value(a2_9440));
for (bool t3587 = false;; t3587 = true) { if (t3587) { i_9442 = box(i_9442->v); (i_9442->v = Value((num(i_9442->v) + 1.0)));
 } if (!less(i_9442->v, Value(b_9441), 2)) break;
{
double X_9443 = (num(i_9442->v) * G17_9439); Value t_9445 = ({ const Value t3588[] = {K_9430, Value(X_9443)}; call(G.homeAt_338, undefined, t3588, uint32_t(2)); });
if ((!truthy(t_9445) || !truthy(({ const Value t3589 = K_9430; ({ const Value t3590[] = {Value((X_9443 + 7.0)), Value(22.0)}; invoke(t3589, NM(320), SITE(2324), t3590, uint32_t(2)); }); })))) {
continue;
}
Value x_9446 = ({ const Value t3591 = K_9430; ({ const Value t3592[] = {Value(X_9443), Value(z_9437)}; invoke(t3591, NM(311), SITE(2325), t3592, uint32_t(2)); }); }); Value y_9447 = add(({ const Value t3593 = K_9430; ({ const Value t3594[] = {({ const Value t3595 = world_9432; ({ const Value t3596[] = {Value((X_9443 + 6.0))}; invoke(t3595, NM(40), SITE(2326), t3596, uint32_t(1)); }); }), Value(z_9437)}; invoke(t3593, NM(312), SITE(2327), t3594, uint32_t(2)); }); }), Value(2.0));
if ((less(x_9446, add(get(K_9430, NM(315), SITE(2328)), Value(10.0)), 1) || less(x_9446, Value((num(get(get(K_9430, NM(107), SITE(2329)), NM(7), SITE(2330))) - (24.0 * m3_9438))), 0))) {
continue;
}
double mid5_9448 = Jround(((num(({ Value t3597 = get(t_9445, NM(77), SITE(2331)); add(t3597, get(t_9445, NM(75), SITE(2332))); })) / 2.0) / G17_9439));
if (((equal(i_9442->v, Value(mid5_9448)) || equal(i_9442->v, Value((mid5_9448 + 1.0)))) || less(f259(0.0, world_9432, i_9442), Value(0.12), 0))) {
continue;
}
bool inn_9449 = less(f259(1.0, world_9432, i_9442), Value(0.16), 0); double w_9450 = (inn_9449 ? 14.4 : (9.0 + (5.0 * num(f259(2.0, world_9432, i_9442))))); double fl_9451 = (inn_9449 ? 2.0 : (1.0 + (less(f259(3.0, world_9432, i_9442), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f239(K_9430, x_9446, y_9447, Value(m3_9438), made(SHAPE(36), {Value(w_9450), Value(fl_9451), ({ Value t3598 = get(world_9432, NM(131), SITE(2333)); add(t3598, Value((num(i_9442->v) * 13.0))); }), Value(less(f259(4.0, world_9432, i_9442), Value(0.62), 0)), Value((inn_9449 || less(f259(5.0, world_9432, i_9442), Value(0.25), 0)))}));
if ((inn_9449 || less(f259(5.0, world_9432, i_9442), Value(0.25), 0))) {
{
double j_9453 = Jmod((Jmod(num(i_9442->v), 6.0) + 6.0), 6.0); double half5_9454 = (less(f259(6.0, world_9432, i_9442), Value(0.5), 0) ? 6.0 : 0.0); Value n3_9455 = (inn_9449 ? element(listed({TX(147), TX(148), TX(149), TX(150), TX(151), TX(152), TX(153), TX(154), TX(155), TX(156), TX(157), TX(158)}), (j_9453 + half5_9454)) : element(listed({TX(159), TX(160), TX(161), TX(162), TX(163), TX(164), TX(165), TX(166), TX(167), TX(168), TX(169), TX(170)}), (j_9453 + half5_9454)));
(void)({ const Value t3601 = ({ const Value t3599 = K_9430; ({ const Value t3600[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_9438)))), Value(700.0)}; invoke(t3599, NM(298), SITE(2334), t3600, uint32_t(2)); }); }); set(c2_9431, NM(24), t3601, SITE(2335)); t3601; });
Value W9_9456 = add(get(({ const Value t3602 = c2_9431; ({ const Value t3603[] = {n3_9455}; invoke(t3602, NM(26), SITE(2336), t3603, uint32_t(1)); }); }), NM(27), SITE(2337)), Value(6.0)); double h4_9457 = (1.25 * m3_9438);
(void)({ const Value t3608 = ({ const Value t3604 = K_9430; ({ const Value t3605[] = {({ const Value t3606 = get(K_9430, NM(186), SITE(2338)); ({ const Value t3607[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t3606, NM(282), SITE(2339), t3607, uint32_t(1)); }); })}; invoke(t3604, NM(248), SITE(2340), t3605, uint32_t(1)); }); }); set(c2_9431, NM(25), t3608, SITE(2341)); t3608; });
(void)({ const Value t3609 = c2_9431; ({ const Value t3610[] = {Value(({ Value t3611 = add(x_9446, Value(((w_9450 / 2.0) * m3_9438))); (num(t3611) - (num(W9_9456) / 2.0)); })), Value((num(y_9447) - (3.4 * m3_9438))), W9_9456, Value(h4_9457)}; invoke(t3609, NM(44), SITE(2342), t3610, uint32_t(4)); }); });
(void)({ const Value t3615 = ({ const Value t3612 = K_9430; ({ const Value t3613[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t3614 = (0.55 + (0.4 * num(get(get(K_9430, NM(186), SITE(2343)), NM(278), SITE(2344))))); (t3614 + (0.3 * num(get(get(K_9430, NM(186), SITE(2345)), NM(218), SITE(2346))))); }))}; invoke(t3612, NM(248), SITE(2347), t3613, uint32_t(2)); }); }); set(c2_9431, NM(25), t3615, SITE(2348)); t3615; });
(void)({ const Value t3616 = TX(11); set(c2_9431, NM(28), t3616, SITE(2349)); t3616; });
(void)({ const Value t3617 = c2_9431; ({ const Value t3618[] = {n3_9455, add(x_9446, Value(((w_9450 / 2.0) * m3_9438))), Value((num(y_9447) - (2.42 * m3_9438)))}; invoke(t3617, NM(29), SITE(2350), t3618, uint32_t(3)); }); });
(void)({ const Value t3619 = TX(12); set(c2_9431, NM(28), t3619, SITE(2351)); t3619; });
}
}
if (((less(get(get(K_9430, NM(186), SITE(2352)), NM(218), SITE(2353)), Value(0.01), 1) && less(get(K_9430, NM(347), SITE(2354)), Value(0.5), 1)) && less(f259(7.0, world_9432, i_9442), Value(0.6), 0))) {
{
{ double e_9458 = 0.0;
for (; (e_9458 <= 12.0); (e_9458 = (e_9458 + 1.0))) {
{
(void)({ const Value t3625 = ({ const Value t3621 = K_9430; ({ const Value t3622[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t3623 = get(K_9430, NM(186), SITE(2355)); ({ const Value t3624[] = {f259(22.0, world_9432, i_9442), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t3623, NM(126), SITE(2356), t3624, uint32_t(4)); }); }))))}; invoke(t3621, NM(248), SITE(2357), t3622, uint32_t(2)); }); }); set(c2_9431, NM(25), t3625, SITE(2358)); t3625; });
(void)({ const Value t3626 = c2_9431; ({ const Value t3627[] = {add(x_9446, Value((((w_9450 * m3_9438) * e_9458) / 12.0))), Value((num(y_9447) - ((3.1 + (0.3 * std::sin((e_9458 * 1.05)))) * m3_9438))), Value(1.3), Value(1.3)}; invoke(t3626, NM(44), SITE(2359), t3627, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w258(const Call& c) { (void)c;  return Value(f258(c[0])); }
// near13 19834
Value f386(Value id_10279, Box* N8_9871, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853) { 
double j_10280 = std::floor((num(id_10279) / num(N8_9871->v))); double i_10281 = (num(id_10279) - (j_10280 * num(N8_9871->v))); Value l_10282 = f380(Value(j_10280), journeys9_9863, JOURNEYS_9857, seed2_9853);
return (((i_10281 < 0.0) || less(Value(i_10281), lengthOf(l_10282, SITE(3356)), 3)) ? null : element(l_10282, i_10281));
}
// function 19854
Value w400(const Call& c) { (void)c;   Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_10313 = c[0]; 
return f374(c2_10313, TX(197), REG_9856);
}
// follow 20697
Value f471(Value g_10631, double want_10632, Value dt_10633, double most_10634) { Globals& G = *now_; if (missing(most_10634)) most_10634 = (72.0 * G.D_800); 
double A3_10635 = (most_10634 * 7.0);
(void)({ const Value t5736 = g_10631; Value t5735 = get(t5736, NM(547), SITE(3752)); if (!truthy(t5735)) { t5735 = Value(0.0); set(t5736, NM(547), t5735, SITE(3753)); } t5735; });
{ double left_10636 = Jmin(num(dt_10633), 0.1);
for (; (left_10636 > 1e-9); ) {
{
double h4_10637 = Jmin(left_10636, (1.0 / 120.0));
(void)(left_10636 = (left_10636 - h4_10637));
double e_10638 = (want_10632 - num(get(g_10631, NM(553), SITE(3754)))); double u_10639 = (num(({ const Value t5738[] = {Value((8.0 * e_10638)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t5738, uint32_t(3)); })) * Jmin(Jmin(most_10634, std::sqrt((A3_10635 * std::fabs(e_10638)))), (((9.0 * std::fabs(e_10638)) / Jmax(std::fabs((8.0 * e_10638)), 0.000001)) * Jmax(1.0, std::fabs((8.0 * e_10638))))));
(void)({ const Value t5739 = g_10631; const Value t5741 = get(t5739, NM(547), SITE(3755)); const Value t5742 = add(t5741, ({ const Value t5743[] = {Value((u_10639 - num(get(g_10631, NM(547), SITE(3756))))), Value(((-A3_10635) * h4_10637)), Value((A3_10635 * h4_10637))}; call(G.clamp4_224, undefined, t5743, uint32_t(3)); })); set(t5739, NM(547), t5742, SITE(3757)); t5742; });
(void)({ const Value t5744 = g_10631; const Value t5746 = get(t5744, NM(553), SITE(3758)); const Value t5747 = add(t5746, Value((num(get(g_10631, NM(547), SITE(3759))) * h4_10637))); set(t5744, NM(553), t5747, SITE(3760)); t5747; });
}
} }
return undefined;
}
// steer 23276
Value f525(Value g_11096, Value S37_11097, Value Y_11098, Value dir_11099, double b_11100, Value dt_11101, double pull2_11102, Value a2_11103, Value two8_11104, Value trailer2_11105, Value lean5_11106) { Globals& G = *now_; if (missing(pull2_11102)) pull2_11102 = 0.0; if (missing(a2_11103)) a2_11103 = Value(0.0); if (missing(two8_11104)) two8_11104 = Value(false); if (missing(trailer2_11105)) trailer2_11105 = null; if (missing(lean5_11106)) lean5_11106 = null; 
double ds_11107 = ((num(S37_11097) - num(get(g_11096, NM(631), SITE(4745)))) * num(dir_11099)); double dy_11108 = ((num(Y_11098) - num(get(g_11096, NM(256), SITE(4746)))) * num(dir_11099));
if (!((std::fabs(ds_11107) < 8.0) && (std::fabs(dy_11108) < 1.6))) {
(void)({ const Value t6953 = global(NM(50), SITE(4747)); ({ const Value t6954[] = {g_11096, made(SHAPE(92), {Value(0.0), Value(0.0), Value(0.0), Value((truthy(two8_11104) ? ({ Value t6957 = ({ const Value t6955 = lean5_11106; truthy(t6955) ? t6955 : Value(0.0); }); (num(t6957) - std::atan((num(({ const Value t6956[] = {Value(pull2_11102), Value((-8.0)), Value(8.0)}; call(G.clamp4_224, undefined, t6956, uint32_t(3)); })) / 9.8))); }) : 0.0)), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0)})}; invoke(t6953, NM(443), SITE(4748), t6954, uint32_t(2)); }); });
} else {
if (less(dt_11101, Value(0.0), 1)) {
{
if ((ds_11107 >= 0.0)) {
(void)({ const Value t6960 = ({ const Value t6958[] = {Value(({ double t6959 = ((b_11100 * std::sin(num(get(g_11096, NM(632), SITE(4749))))) + dy_11108); std::atan2(t6959, ((b_11100 * std::cos(num(get(g_11096, NM(632), SITE(4750))))) + ds_11107)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_224, undefined, t6958, uint32_t(3)); }); set(g_11096, NM(632), t6960, SITE(4751)); t6960; });
} else {
(void)({ const Value t6961 = g_11096; const Value t6963 = get(t6961, NM(632), SITE(4752)); const double t6964 = (num(t6963) * std::exp((ds_11107 / 2.0))); set(t6961, NM(632), Value(t6964), SITE(4753)); t6964; });
}
Value vy_11109 = ({ const Value t6965[] = {Value((dy_11108 / num(dt_11101))), Value((-9.0)), Value(9.0)}; call(G.clamp4_224, undefined, t6965, uint32_t(3)); }); Value v2_11110 = ({ Value t6967 = get(g_11096, NM(635), SITE(4754)); add(t6967, Value(({ double t6966 = (num(vy_11109) - num(get(g_11096, NM(635), SITE(4755)))); (t6966 * Jmin(1.0, (num(dt_11101) * 12.0))); }))); });
(void)({ const Value t6968 = g_11096; const Value t6970 = get(t6968, NM(636), SITE(4756)); const Value t6971 = add(t6970, Value(({ double t6974 = ({ Value t6973 = ({ const Value t6972[] = {Value(((num(v2_11110) - num(get(g_11096, NM(635), SITE(4757)))) / num(dt_11101))), Value((-9.0)), Value(9.0)}; call(G.clamp4_224, undefined, t6972, uint32_t(3)); }); (num(t6973) - num(get(g_11096, NM(636), SITE(4758)))); }); (t6974 * Jmin(1.0, (num(dt_11101) * 10.0))); }))); set(t6968, NM(636), t6971, SITE(4759)); t6971; });
(void)({ const Value t6975 = v2_11110; set(g_11096, NM(635), t6975, SITE(4760)); t6975; });
Value side7_11111 = ({ Value t6977 = get(g_11096, NM(636), SITE(4761)); add(t6977, ({ const Value t6976[] = {Value(pull2_11102), Value((-8.0)), Value(8.0)}; call(G.clamp4_224, undefined, t6976, uint32_t(3)); })); });
if (!truthy(two8_11104)) {
(void)({ const Value t6978 = g_11096; const Value t6980 = get(t6978, NM(553), SITE(4762)); const Value t6981 = add(t6980, Value(({ double t6984 = ({ Value t6983 = ({ const Value t6982[] = {Value((num(side7_11111) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp4_224, undefined, t6982, uint32_t(3)); }); (num(t6983) - num(get(g_11096, NM(553), SITE(4763)))); }); (t6984 * Jmin(1.0, (num(dt_11101) * 7.0))); }))); set(t6978, NM(553), t6981, SITE(4764)); t6981; });
} else {
if (equal(lean5_11106, null)) {
(void)f471(g_11096, (-num(({ const Value t6985[] = {Value(std::atan((num(side7_11111) / 9.8))), Value((-0.7)), Value(0.7)}; call(G.clamp4_224, undefined, t6985, uint32_t(3)); }))), dt_11101, MISSING);
} else {
{
Value b2_11112 = ({ const Value t6987 = g_11096; Value t6986 = get(t6987, NM(454), SITE(4765)); if (!truthy(t6986)) { t6986 = made(SHAPE(77), {Value((-std::atan((num(({ const Value t6988[] = {Value(pull2_11102), Value((-8.0)), Value(8.0)}; call(G.clamp4_224, undefined, t6988, uint32_t(3)); })) / 9.8)))), Value(0.0)}); set(t6987, NM(454), t6986, SITE(4766)); } t6986; });
(void)f471(b2_11112, (-std::atan((num(({ const Value t6989[] = {Value(pull2_11102), Value((-8.0)), Value(8.0)}; call(G.clamp4_224, undefined, t6989, uint32_t(3)); })) / 9.8))), dt_11101, 0.5);
(void)({ const Value t6991 = ({ const Value t6990[] = {add(lean5_11106, get(b2_11112, NM(553), SITE(4767))), Value((-0.8)), Value(0.8)}; call(G.clamp4_224, undefined, t6990, uint32_t(3)); }); set(g_11096, NM(553), t6991, SITE(4768)); t6991; });
}
}
}
(void)({ const Value t6992 = g_11096; const Value t6994 = get(t6992, NM(634), SITE(4769)); const Value t6995 = add(t6994, Value(({ double t6999 = ({ double t6998 = ({ Value t6997 = ({ const Value t6996[] = {Value((num(a2_11103) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp4_224, undefined, t6996, uint32_t(3)); }); (num(t6997) * (truthy(two8_11104) ? 0.6 : 1.0)); }); (t6998 - num(get(g_11096, NM(634), SITE(4770)))); }); (t6999 * Jmin(1.0, (num(dt_11101) * 6.0))); }))); set(t6992, NM(634), t6995, SITE(4771)); t6995; });
if (truthy(trailer2_11105)) {
{
double h4_11113 = Jmax(1.0, (b_11100 * 1.8)); double L3_11114 = (num(get(trailer2_11105, NM(58), SITE(4772))) * 0.75); double y12_11115 = ((-std::sin(num(get(g_11096, NM(632), SITE(4773))))) * h4_11113); Value y02_11116 = ({ const Value t7000 = get(g_11096, NM(637), SITE(4774)); !t7000.none() ? t7000 : Value(y12_11115); }); double dh_11117 = ((dy_11108 + y12_11115) - num(y02_11116));
(void)({ const double t7001 = y12_11115; set(g_11096, NM(637), Value(t7001), SITE(4775)); t7001; });
if ((ds_11107 >= 0.0)) {
(void)({ const Value t7004 = ({ const Value t7002[] = {Value(({ double t7003 = ((L3_11114 * std::sin(num(get(g_11096, NM(633), SITE(4776))))) + dh_11117); std::atan2(t7003, ((L3_11114 * std::cos(num(get(g_11096, NM(633), SITE(4777))))) + ds_11107)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_224, undefined, t7002, uint32_t(3)); }); set(g_11096, NM(633), t7004, SITE(4778)); t7004; });
} else {
(void)({ const Value t7005 = g_11096; const Value t7007 = get(t7005, NM(633), SITE(4779)); const double t7008 = (num(t7007) * std::exp((ds_11107 / 4.0))); set(t7005, NM(633), Value(t7008), SITE(4780)); t7008; });
}
(void)({ const double t7010 = (y12_11115 - (({ double t7009 = std::sin(num(get(g_11096, NM(633), SITE(4781)))); (t7009 * num(get(trailer2_11105, NM(58), SITE(4782)))); }) / 2.0)); set(g_11096, NM(563), Value(t7010), SITE(4783)); t7010; });
}
}
}
}
}
(void)({ const Value t7011 = S37_11097; set(g_11096, NM(631), t7011, SITE(4784)); t7011; });
(void)({ const Value t7012 = Y_11098; set(g_11096, NM(256), t7012, SITE(4785)); t7012; });
return g_11096;
}
// function 26521
Value w572(const Call& c) { (void)c;   const Value kit5_11408 = c.fn->held_()[0]; const Value o_11378 = c.fn->held_()[1]; const double R02_11421 = num(c.fn->held_()[2]); const Value skin3_11398 = c.fn->held_()[3]; const Value tint4_11383 = c.fn->held_()[4];   
return f577(kit5_11408, o_11378, R02_11421, skin3_11398, tint4_11383);
}
// surf 27161
Value w671(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11539 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value it_11552 = c.fn->held_()[3]; const Value line8_11543 = c.fn->held_()[4]; const Value w_11540 = c.fn->held_()[5];   
(void)({ const Value t8629 = c2_11539; invoke(t8629, NM(174), SITE(5759), nullptr, uint32_t(0)); });
(void)({ const Value t8630 = c2_11539; ({ const Value t8631[] = {add(x_11550, Value(0.02)), add(y_11551, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU15_1003)}; invoke(t8630, NM(175), SITE(5760), t8631, uint32_t(7)); }); });
(void)({ const Value t8632 = it_11552; set(c2_11539, NM(25), t8632, SITE(5761)); t8632; });
(void)({ const Value t8633 = c2_11539; invoke(t8633, NM(176), SITE(5762), nullptr, uint32_t(0)); });
(void)({ const Value t8634 = line8_11543; set(c2_11539, NM(173), t8634, SITE(5763)); t8634; });
(void)({ const double t8635 = (0.8 * num(w_11540)); set(c2_11539, NM(177), Value(t8635), SITE(5764)); t8635; });
(void)({ const Value t8636 = c2_11539; invoke(t8636, NM(178), SITE(5765), nullptr, uint32_t(0)); });
return undefined;
}
// legs 29716
Value f757(double d_12419, Value c2_12373, bool go4_12388, Value B13_12397, Value fr_12399, Value tall2_12391, Value eat_12386, double f3_12389, double big3_12390) { Globals& G = *now_; 
(void)({ const Value t11847 = c2_12373; invoke(t11847, NM(174), SITE(7644), nullptr, uint32_t(0)); });
double e_12420 = ((d_12419 == 1.0) ? 0.035 : 0.0);
if (go4_12388) {
{
Value h4_12421 = f756((truthy(e_12420) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_12389, big3_12390); Value a2_12422 = f756((truthy(e_12420) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_12389, big3_12390); Value hip_12423 = listed({add(add(({ const Value t11848[] = {element(element(B13_12397, 2.0), 0.0), element(element(B13_12397, 4.0), 0.0), Value(0.42)}; call(G.mix3_225, undefined, t11848, uint32_t(3)); }), Value(0.02)), Value((e_12420 * 0.5))), Value((num(element(element(B13_12397, 2.0), 1.0)) - 0.035))}); Value sh3_12424 = listed({Value(((num(element(fr_12399, 0.0)) - 0.06) + (e_12420 * 0.5))), Value((num(element(fr_12399, 1.0)) - 0.06))}); Value toe_12425 = listed({({ Value t11849 = add(element(hip_12423, 0.0), Value(0.02)); add(t11849, element(h4_12421, 0.0)); }), add(Value(0.012), element(h4_12421, 1.0))}); double up6_12426 = (less(element(h4_12421, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_12421, 2.0)))) : (Jpow(num(element(h4_12421, 2.0)), 1.5) * 1.15)); Value hk_12427 = listed({Value(({ Value t11851 = element(toe_12425, 0.0); (num(t11851) - (num(({ const Value t11850[] = {Value(up6_12426)}; call(G.cos4_1079, undefined, t11850, uint32_t(1)); })) * 0.125)); })), add(({ Value t11853 = element(toe_12425, 1.0); add(t11853, Value((num(({ const Value t11852[] = {Value(up6_12426)}; call(G.sin4_1078, undefined, t11852, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_12428 = ({ const Value t11854[] = {element(hip_12423, 0.0), element(hip_12423, 1.0), element(hk_12427, 0.0), element(hk_12427, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_1058, undefined, t11854, uint32_t(7)); });
(void)({ Value t11857 = listed({hip_12423, listed({({ const Value t11855[] = {element(hip_12423, 0.0), element(kn_12428, 0.0), Value(0.55)}; call(G.mix3_225, undefined, t11855, uint32_t(3)); }), ({ const Value t11856[] = {element(hip_12423, 1.0), element(kn_12428, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11856, uint32_t(3)); })}), kn_12428}); f676(c2_12373, t11857, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t11860 = listed({kn_12428, listed({({ const Value t11858[] = {element(kn_12428, 0.0), element(hk_12427, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t11858, uint32_t(3)); }), ({ const Value t11859[] = {element(kn_12428, 1.0), element(hk_12427, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11859, uint32_t(3)); })}), hk_12427}); f676(c2_12373, t11860, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t11863 = listed({hk_12427, listed({({ const Value t11861[] = {element(hk_12427, 0.0), element(toe_12425, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t11861, uint32_t(3)); }), ({ const Value t11862[] = {element(hk_12427, 1.0), element(toe_12425, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11862, uint32_t(3)); })}), toe_12425}); f676(c2_12373, t11863, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_12429 = listed({({ Value t11864 = add(element(sh3_12424, 0.0), Value(0.02)); add(t11864, element(a2_12422, 0.0)); }), add(Value(0.012), element(a2_12422, 1.0))}); Value el2_12430 = ({ const Value t11865[] = {element(sh3_12424, 0.0), element(sh3_12424, 1.0), element(paw_12429, 0.0), element(paw_12429, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_12422, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_1058, undefined, t11865, uint32_t(7)); });
(void)({ Value t11868 = listed({sh3_12424, el2_12430, listed({({ const Value t11866[] = {element(el2_12430, 0.0), element(paw_12429, 0.0), Value(0.7)}; call(G.mix3_225, undefined, t11866, uint32_t(3)); }), ({ const Value t11867[] = {element(el2_12430, 1.0), element(paw_12429, 1.0), Value(0.7)}; call(G.mix3_225, undefined, t11867, uint32_t(3)); })}), paw_12429}); f676(c2_12373, t11868, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_12419 == 2.0)) {
(void)({ Value t11869 = listed({listed({Value(((-0.2) + e_12420)), Value(0.022)}), listed({Value(((-0.12) + e_12420)), Value(0.02)}), listed({Value((((-0.02) + e_12420) - (0.02 * num(tall2_12391)))), Value(0.013)})}); f676(c2_12373, t11869, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_12419 == 0.0)) {
return undefined;
}
if (less(tall2_12391, Value(0.98), 0)) {
{
Value k_12431 = tall2_12391; Value a2_12432 = listed({add(({ const Value t11870[] = {Value(0.115), Value(0.06), k_12431}; call(G.mix3_225, undefined, t11870, uint32_t(3)); }), Value(e_12420)), Value(({ Value t11872 = ({ const Value t11871[] = {Value(0.17), Value(0.3), k_12431}; call(G.mix3_225, undefined, t11871, uint32_t(3)); }); (num(t11872) - (0.05 * num(eat_12386))); }))}); Value w_12433 = listed({add(({ const Value t11873[] = {Value(0.135), Value(0.1), k_12431}; call(G.mix3_225, undefined, t11873, uint32_t(3)); }), Value(e_12420)), Value(({ Value t11875 = ({ const Value t11874[] = {Value(0.08), Value(0.235), k_12431}; call(G.mix3_225, undefined, t11874, uint32_t(3)); }); (num(t11875) - (0.03 * num(eat_12386))); }))}); Value p_12434 = listed({add(({ const Value t11876[] = {Value(0.15), Value(0.118), k_12431}; call(G.mix3_225, undefined, t11876, uint32_t(3)); }), Value(e_12420)), ({ const Value t11877[] = {Value(0.013), Value(0.2), k_12431}; call(G.mix3_225, undefined, t11877, uint32_t(3)); })});
(void)({ Value t11878 = listed({a2_12432, w_12433, p_12434}); f676(c2_12373, t11878, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t11879 = listed({listed({Value((0.055 + e_12420)), Value(0.3)}), listed({Value((0.1 + e_12420)), Value(0.235)}), listed({Value((0.118 + e_12420)), Value(0.2)})}); f676(c2_12373, t11879, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// drive2 30586
Value f780(Value q2_12621, Value U2_12622, Value ds_12623, Value v_12624, Value len2_12625, Value soft9_12626, Value tightest_12627) { Globals& G = *now_; if (missing(soft9_12626)) soft9_12626 = Value(2.5); if (missing(tightest_12627)) tightest_12627 = ({ const Value t12380[] = {len2_12625}; call(G.tight_1174, undefined, t12380, uint32_t(1)); }); 
double e_12628 = (G.BACK_1173 * num(len2_12625)); double ru_12629 = ({ Value t12382 = get(q2_12621, NM(878), SITE(8048)); (num(t12382) - (e_12628 * num(({ const Value t12381[] = {get(q2_12621, NM(632), SITE(8049))}; call(G.sin5_1153, undefined, t12381, uint32_t(1)); })))); }); double rs_12630 = ({ Value t12384 = get(q2_12621, NM(77), SITE(8050)); (num(t12384) - (e_12628 * num(({ const Value t12383[] = {get(q2_12621, NM(632), SITE(8051))}; call(G.cos5_1154, undefined, t12383, uint32_t(1)); })))); }); Value R4_12631 = (less(v_12624, Value(3.3), 0) ? tightest_12627 : ({ const Value t12385[] = {tightest_12627, Value(((num(v_12624) * num(v_12624)) / num(soft9_12626)))}; call(G.max5_1156, undefined, t12385, uint32_t(2)); })); double E2_12632 = (num(U2_12622) - ru_12629);
Value turn5_12633 = undefined;
if (less(ds_12623, Value(0.0), 1)) {
{
Value ahead3_12635 = ({ const Value t12386[] = {Value(({ double t12389 = (0.8 * num(len2_12625)); (t12389 * num(({ const Value t12387[] = {Value(1.0), Value((num(tightest_12627) / num(({ const Value t12388[] = {len2_12625}; call(G.tight_1174, undefined, t12388, uint32_t(1)); }))))}; call(G.min5_1155, undefined, t12387, uint32_t(2)); }))); })), Value((less(v_12624, Value(4.0), 1) ? (num(v_12624) * 1.1) : 0.0))}; call(G.max5_1156, undefined, t12386, uint32_t(2)); }); double a2_12636 = ({ double t12395 = std::atan2(E2_12632, num(({ const Value t12390[] = {({ const Value t12391[] = {Value(0.2), Value(({ double t12394 = (num(ahead3_12635) * num(ahead3_12635)); (t12394 - Jpow(num(({ const Value t12392[] = {({ const Value t12393[] = {Value(E2_12632)}; call(G.abs4_1152, undefined, t12393, uint32_t(1)); }), Value((0.9 * num(ahead3_12635)))}; call(G.min5_1155, undefined, t12392, uint32_t(2)); })), 2.0)); }))}; call(G.max5_1156, undefined, t12391, uint32_t(2)); })}; call(G.sqrt4_1158, undefined, t12390, uint32_t(1)); }))); (t12395 - num(get(q2_12621, NM(632), SITE(8052)))); });
(void)(turn5_12633 = ({ const Value t12396[] = {Value(((-num(ds_12623)) / num(R4_12631))), ({ const Value t12397[] = {Value((num(ds_12623) / num(R4_12631))), Value((({ double t12401 = (2.0 * num(({ const Value t12398[] = {Value(a2_12636)}; call(G.sin5_1153, undefined, t12398, uint32_t(1)); }))); (t12401 / num(({ const Value t12399[] = {ahead3_12635, ({ const Value t12400[] = {Value(E2_12632)}; call(G.abs4_1152, undefined, t12400, uint32_t(1)); })}; call(G.max5_1156, undefined, t12399, uint32_t(2)); }))); }) * num(ds_12623)))}; call(G.min5_1155, undefined, t12397, uint32_t(2)); })}; call(G.max5_1156, undefined, t12396, uint32_t(2)); }));
}
} else {
{
Value most_12637 = (less(({ const Value t12407[] = {Value(E2_12632)}; call(G.abs4_1152, undefined, t12407, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t12402[] = {Value(0.6), ({ const Value t12403[] = {({ const Value t12404[] = {Value(0.5), Value((1.0 - ({ Value t12406 = ({ const Value t12405[] = {Value(E2_12632)}; call(G.abs4_1152, undefined, t12405, uint32_t(1)); }); (num(t12406) / (num(R4_12631) * 1.3)); })))}; call(G.max5_1156, undefined, t12404, uint32_t(2)); })}; call(G.acos_1157, undefined, t12403, uint32_t(1)); })}; call(G.min5_1155, undefined, t12402, uint32_t(2)); })); double want_12638 = ((-num(({ const Value t12408[] = {Value(E2_12632)}; call(G.sign_1159, undefined, t12408, uint32_t(1)); }))) * num(most_12637));
(void)(turn5_12633 = ({ const Value t12409[] = {Value((num(ds_12623) / num(R4_12631))), ({ const Value t12410[] = {Value(((-num(ds_12623)) / num(R4_12631))), Value((want_12638 - num(get(q2_12621, NM(632), SITE(8053)))))}; call(G.min5_1155, undefined, t12410, uint32_t(2)); })}; call(G.max5_1156, undefined, t12409, uint32_t(2)); }));
}
}
(void)({ const Value t12411 = q2_12621; const Value t12413 = get(t12411, NM(632), SITE(8054)); const Value t12414 = add(t12413, turn5_12633); set(t12411, NM(632), t12414, SITE(8055)); t12414; });
bool done2_12634 = (less(({ const Value t12415[] = {Value(E2_12632)}; call(G.abs4_1152, undefined, t12415, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t12416[] = {get(q2_12621, NM(632), SITE(8056))}; call(G.abs4_1152, undefined, t12416, uint32_t(1)); }), Value(0.02), 0));
if (done2_12634) {
(void)({ const double t12417 = 0.0; set(q2_12621, NM(632), Value(t12417), SITE(8057)); t12417; });
}
(void)({ const double t12420 = (rs_12630 + ({ Value t12419 = add(ds_12623, Value(e_12628)); (num(t12419) * num(({ const Value t12418[] = {get(q2_12621, NM(632), SITE(8058))}; call(G.cos5_1154, undefined, t12418, uint32_t(1)); }))); })); set(q2_12621, NM(77), Value(t12420), SITE(8059)); t12420; });
(void)({ const Value t12423 = (done2_12634 ? U2_12622 : Value((ru_12629 + ({ Value t12422 = add(ds_12623, Value(e_12628)); (num(t12422) * num(({ const Value t12421[] = {get(q2_12621, NM(632), SITE(8060))}; call(G.sin5_1153, undefined, t12421, uint32_t(1)); }))); })))); set(q2_12621, NM(878), t12423, SITE(8061)); t12423; });
return q2_12621;
}
// r 32032
Value w869(const Call& c) { Globals& G = *now_; (void)c;   const Value i_13161 = c.fn->held_()[0];  Value n3_13182 = c[0]; 
return ({ const Value t13644[] = {({ const Value t13645 = get(i_13161, NM(131), SITE(8865)); truthy(t13645) ? t13645 : Value(1.0); }), n3_13182}; call(G.hash_228, undefined, t13644, uint32_t(2)); });
}
// function 33976
static Sleeper g1071(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13811 = c[0]; 
Value s2_13812 = ({ const Value t16271 = S37_13811; ({ const Value t16272[] = {Value((-1.0)), Value(1.0)}; invoke(t16271, NM(946), SITE(10526), t16272, uint32_t(2)); }); }); Value h4_13813 = ({ const Value t16273 = S37_13811; ({ const Value t16274[] = {TX(1084), null, made(SHAPE(224), {(less(s2_13812, Value(0.0), 1) ? Value((num(element(get(S37_13811, NM(337), SITE(10527)), 0.0)) - 1.0)) : add(element(get(S37_13811, NM(337), SITE(10528)), 1.0), Value(1.0))), get(S37_13811, NM(133), SITE(10529))})}; invoke(t16273, NM(948), SITE(10530), t16274, uint32_t(3)); }); }); Value l_13814 = listed({h4_13813});
(void)({ const Value t16275 = s2_13812; set(h4_13813, NM(139), t16275, SITE(10531)); t16275; });
{ double i_13815 = 0.0;
for (; (i_13815 < 5.0); (i_13815 = (i_13815 + 1.0))) {
(void)({ const Value t16277 = l_13814; ({ const Value t16278[] = {({ const Value t16279 = S37_13811; ({ const Value t16280[] = {TX(1084), null, made(SHAPE(233), {Value(({ Value t16281 = get(h4_13813, NM(7), SITE(10532)); (num(t16281) - (num(s2_13812) * (0.5 + (i_13815 * 0.28)))); })), Value((num(get(S37_13811, NM(133), SITE(10533))) - 0.03)), Value(0.24), TX(575)})}; invoke(t16279, NM(948), SITE(10534), t16280, uint32_t(3)); }); })}; invoke(t16277, NM(2), SITE(10535), t16278, uint32_t(1)); }); });
} }
if (truthy(({ const Value t16282 = S37_13811; ({ const Value t16283[] = {Value(0.5)}; invoke(t16282, NM(236), SITE(10536), t16283, uint32_t(1)); }); }))) {
(void)({ const Value t16284 = S37_13811; ({ const Value t16285[] = {TX(1094), Value((-22.0)), h4_13813}; invoke(t16284, NM(930), SITE(10537), t16285, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t16286 = S37_13811; ({ Arr* t16287 = array(1); spread(t16287, ({ const Value t16288 = l_13814; ({ const Value t16289[] = {Value(function(w1072, "", 2, {S37_13811, s2_13812}, 2))}; invoke(t16288, NM(16), SITE(10538), t16289, uint32_t(1)); }); })); const Value t16287r = invoke(t16286, NM(285), SITE(10539), t16287->a, uint32_t(t16287->n)); keep(t16287); t16287r; }); })});
{ double i_13818 = 0.0;
for (; (i_13818 < 4.0); (i_13818 = (i_13818 + 1.0))) {
{
(void)({ const Value t16291 = l_13814; ({ const Value t16292[] = {Value(function(w1073, "", 1, {S37_13811}, 2))}; invoke(t16291, NM(21), SITE(10540), t16292, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16293 = S37_13811; ({ const Value t16294[] = {({ const Value t16295 = S37_13811; ({ const Value t16296[] = {Value(1.5), Value(3.0)}; invoke(t16295, NM(140), SITE(10541), t16296, uint32_t(2)); }); })}; invoke(t16293, NM(881), SITE(10542), t16294, uint32_t(1)); }); })});
}
} }
(void)({ const Value t16297 = l_13814; ({ const Value t16298[] = {Value(function(w1074, "", 1, {}, 2))}; invoke(t16297, NM(21), SITE(10543), t16298, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16299 = S37_13811; ({ Arr* t16300 = array(1); spread(t16300, ({ const Value t16301 = l_13814; ({ const Value t16302[] = {Value(function(w1075, "", 1, {s2_13812, S37_13811}, 2))}; invoke(t16301, NM(16), SITE(10544), t16302, uint32_t(1)); }); })); const Value t16300r = invoke(t16299, NM(285), SITE(10545), t16300->a, uint32_t(t16300->n)); keep(t16300); t16300r; }); })});
co_return undefined;
}
Value w1071(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1071(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34294
static Sleeper g1130(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13935 = c[0]; 
Value a2_13936 = ({ const Value t17043 = S37_13935; ({ const Value t17044[] = {({ const Value t17045 = S37_13935; ({ const Value t17046[] = {TX(715), made(SHAPE(238), {TX(1112), TX(1112), Value(1.0), Value(1.0), Value(6.0), TX(1113), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t17045, NM(936), SITE(11040), t17046, uint32_t(2)); }); }), TX(12)}; invoke(t17043, NM(947), SITE(11041), t17044, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17047 = a2_13936; ({ const Value t17048[] = {get(S37_13935, NM(7), SITE(11042)), get(S37_13935, NM(133), SITE(11043))}; invoke(t17047, NM(945), SITE(11044), t17048, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17049 = a2_13936; ({ const Value t17050[] = {TX(1114), Value(6.0)}; invoke(t17049, NM(949), SITE(11045), t17050, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17051 = a2_13936; ({ const Value t17052[] = {TX(965), Value(3.4)}; invoke(t17051, NM(949), SITE(11046), t17052, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17053 = a2_13936; ({ const Value t17054[] = {Value(1.0)}; invoke(t17053, NM(951), SITE(11047), t17054, uint32_t(1)); }); })});
co_return undefined;
}
Value w1130(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1130(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34788
static Sleeper g1188(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14076 = c[0]; 
Value o_14077 = ({ const Value t18121 = S37_14076; ({ const Value t18122[] = {TX(969), TX(12)}; invoke(t18121, NM(947), SITE(11751), t18122, uint32_t(2)); }); }); Value d_14078 = ({ const Value t18123 = S37_14076; ({ const Value t18124[] = {({ const Value t18125 = S37_14076; ({ const Value t18126[] = {TX(1189), TX(1012)}; invoke(t18125, NM(946), SITE(11752), t18126, uint32_t(2)); }); }), o_14077}; invoke(t18123, NM(948), SITE(11753), t18124, uint32_t(2)); }); });
(void)({ const Value t18127 = TX(63); set(o_14077, NM(57), t18127, SITE(11754)); t18127; });
(void)({ const Value t18129 = ({ const Value t18128 = TX(780); set(o_14077, NM(138), t18128, SITE(11755)); t18128; }); set(o_14077, NM(476), t18129, SITE(11756)); t18129; });
(void)(co_await Each{({ const Value t18130 = o_14077; ({ const Value t18131[] = {get(S37_14076, NM(7), SITE(11757)), get(S37_14076, NM(133), SITE(11758)), made(SHAPE(214), {Value(true)})}; invoke(t18130, NM(945), SITE(11759), t18131, uint32_t(3)); }); })});
Value p_14079 = (co_await Each{({ const Value t18132[] = {S37_14076, d_14078, Value(1.8)}; call(G.poo_6410, undefined, t18132, uint32_t(3)); })});
(void)({ const bool t18133 = true; set(o_14077, NM(668), Value(t18133), SITE(11760)); t18133; });
(void)(co_await Each{({ const Value t18134 = o_14077; ({ const Value t18135[] = {add(get(S37_14076, NM(7), SITE(11761)), Value(1.6)), get(S37_14076, NM(133), SITE(11762)), made(SHAPE(214), {Value(true)})}; invoke(t18134, NM(945), SITE(11763), t18135, uint32_t(3)); }); })});
Value b_14080 = ({ const Value t18136 = S37_14076; ({ const Value t18137[] = {TX(727), TX(12)}; invoke(t18136, NM(947), SITE(11764), t18137, uint32_t(2)); }); });
(void)({ const Value t18138 = TX(63); set(b_14080, NM(57), t18138, SITE(11765)); t18138; });
(void)({ const Value t18140 = ({ const Value t18139 = TX(63); set(b_14080, NM(138), t18139, SITE(11766)); t18139; }); set(b_14080, NM(476), t18140, SITE(11767)); t18140; });
(void)(co_await Each{({ const Value t18141 = b_14080; ({ const Value t18142[] = {add(get(p_14079, NM(7), SITE(11768)), Value(0.05)), get(S37_14076, NM(133), SITE(11769)), made(SHAPE(214), {Value(true)})}; invoke(t18141, NM(945), SITE(11770), t18142, uint32_t(3)); }); })});
(void)({ const Value t18143 = S37_14076; ({ const Value t18144[] = {TX(1040), Value((-24.0)), b_14080}; invoke(t18143, NM(930), SITE(11771), t18144, uint32_t(3)); }); });
(void)({ const double t18145 = 0.0; set(b_14080, NM(476), Value(t18145), SITE(11772)); t18145; });
(void)({ const Value t18146 = ({ 0.0; undefined; }); set(b_14080, NM(57), t18146, SITE(11773)); t18146; });
(void)({ const double t18147 = 0.0; set(p_14079, NM(962), Value(t18147), SITE(11774)); t18147; });
(void)(co_await Each{({ const Value t18148 = b_14080; ({ const Value t18149[] = {TX(983), Value(2.4)}; invoke(t18148, NM(949), SITE(11775), t18149, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18150 = b_14080; ({ const Value t18151[] = {TX(810), Value(3.0)}; invoke(t18150, NM(949), SITE(11776), t18151, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18152 = S37_14076; ({ const Value t18153[] = {({ const Value t18154 = b_14080; ({ const Value t18155[] = {TX(980), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t18154, NM(949), SITE(11777), t18155, uint32_t(3)); }); }), ({ const Value t18156 = o_14077; ({ const Value t18157[] = {TX(837), Value(3.0), made(SHAPE(213), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t18156, NM(949), SITE(11778), t18157, uint32_t(3)); }); })}; invoke(t18152, NM(285), SITE(11779), t18153, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18158 = S37_14076; ({ const Value t18159[] = {({ const Value t18160 = o_14077; ({ const Value t18161[] = {Value(1.0), made(SHAPE(207), {Value(2.0)})}; invoke(t18160, NM(951), SITE(11780), t18161, uint32_t(2)); }); }), ({ const Value t18162 = b_14080; ({ const Value t18163[] = {Value((-1.0))}; invoke(t18162, NM(951), SITE(11781), t18163, uint32_t(1)); }); })}; invoke(t18158, NM(285), SITE(11782), t18159, uint32_t(2)); }); })});
co_return undefined;
}
Value w1188(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1188(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35123
static Sleeper g1224(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14159 = c[0]; 
Value a2_14160 = ({ const Value t18746 = S37_14159; ({ const Value t18747[] = {TX(732), TX(12)}; invoke(t18746, NM(947), SITE(12188), t18747, uint32_t(2)); }); }); Value b_14161 = ({ const Value t18748 = S37_14159; ({ const Value t18749[] = {({ const Value t18750 = S37_14159; ({ const Value t18751[] = {TX(715), TX(999)}; invoke(t18750, NM(946), SITE(12189), t18751, uint32_t(2)); }); }), TX(9)}; invoke(t18748, NM(947), SITE(12190), t18749, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18752 = S37_14159; ({ const Value t18753[] = {({ const Value t18754 = a2_14160; ({ const Value t18755[] = {Value((num(get(S37_14159, NM(7), SITE(12191))) - 0.6)), get(S37_14159, NM(133), SITE(12192))}; invoke(t18754, NM(945), SITE(12193), t18755, uint32_t(2)); }); }), ({ const Value t18756 = b_14161; ({ const Value t18757[] = {add(get(S37_14159, NM(7), SITE(12194)), Value(0.6)), get(S37_14159, NM(133), SITE(12195))}; invoke(t18756, NM(945), SITE(12196), t18757, uint32_t(2)); }); })}; invoke(t18752, NM(285), SITE(12197), t18753, uint32_t(2)); }); })});
(void)({ const Value t18758 = S37_14159; ({ const Value t18759[] = {TX(980), Value((-12.0)), a2_14160}; invoke(t18758, NM(930), SITE(12198), t18759, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18760 = S37_14159; ({ const Value t18761[] = {({ const Value t18762 = a2_14160; ({ const Value t18763[] = {TX(980), Value(4.0)}; invoke(t18762, NM(949), SITE(12199), t18763, uint32_t(2)); }); }), ({ const Value t18764 = b_14161; ({ const Value t18765[] = {TX(980), Value(4.0)}; invoke(t18764, NM(949), SITE(12200), t18765, uint32_t(2)); }); })}; invoke(t18760, NM(285), SITE(12201), t18761, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18766 = S37_14159; ({ const Value t18767[] = {({ const Value t18768 = a2_14160; ({ const Value t18769[] = {TX(1202), Value(1.0)}; invoke(t18768, NM(949), SITE(12202), t18769, uint32_t(2)); }); }), ({ const Value t18770 = b_14161; ({ const Value t18771[] = {TX(983), Value(1.0)}; invoke(t18770, NM(949), SITE(12203), t18771, uint32_t(2)); }); })}; invoke(t18766, NM(285), SITE(12204), t18767, uint32_t(2)); }); })});
{ double i_14163 = 0.0;
for (; (i_14163 < 3.0); (i_14163 = (i_14163 + 1.0))) {
{
(void)(co_await Each{({ const Value t18773 = S37_14159; ({ const Value t18774[] = {({ const Value t18775 = a2_14160; ({ const Value t18776[] = {(truthy(double(i32(i_14163) & i32(1.0))) ? TX(202) : TX(1203)), Value(1.1)}; invoke(t18775, NM(949), SITE(12205), t18776, uint32_t(2)); }); }), ({ const Value t18777 = b_14161; ({ const Value t18778[] = {(truthy(double(i32(i_14163) & i32(1.0))) ? TX(1203) : TX(202)), Value(1.1)}; invoke(t18777, NM(949), SITE(12206), t18778, uint32_t(2)); }); })}; invoke(t18773, NM(285), SITE(12207), t18774, uint32_t(2)); }); })});
(void)({ const Value t18779 = S37_14159; ({ const Value t18780[] = {TX(1040), Value((-12.0)), a2_14160}; invoke(t18779, NM(930), SITE(12208), t18780, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t18781 = S37_14159; ({ const Value t18782[] = {({ const Value t18783 = a2_14160; ({ const Value t18784[] = {TX(1061), Value(2.0)}; invoke(t18783, NM(949), SITE(12209), t18784, uint32_t(2)); }); }), ({ const Value t18785 = b_14161; ({ const Value t18786[] = {TX(1061), Value(2.0)}; invoke(t18785, NM(949), SITE(12210), t18786, uint32_t(2)); }); })}; invoke(t18781, NM(285), SITE(12211), t18782, uint32_t(2)); }); })});
Value w_14162 = ({ const Value t18787 = S37_14159; ({ const Value t18788[] = {TX(714), TX(9)}; invoke(t18787, NM(947), SITE(12212), t18788, uint32_t(2)); }); });
(void)({ const Value t18789 = TX(1038); set(w_14162, NM(57), t18789, SITE(12213)); t18789; });
(void)(co_await Each{({ const Value t18790 = w_14162; ({ const Value t18791[] = {add(get(S37_14159, NM(7), SITE(12214)), Value(1.8)), get(S37_14159, NM(133), SITE(12215)), made(SHAPE(207), {Value(1.8)})}; invoke(t18790, NM(945), SITE(12216), t18791, uint32_t(3)); }); })});
(void)({ const double t18792 = (-1.0); set(w_14162, NM(139), Value(t18792), SITE(12217)); t18792; });
(void)({ const Value t18793 = S37_14159; ({ const Value t18794[] = {TX(61), add(get(S37_14159, NM(7), SITE(12218)), Value(1.3)), Value((num(get(S37_14159, NM(133), SITE(12219))) - 0.1)), made(SHAPE(209), {Value((-1.0))})}; invoke(t18793, NM(954), SITE(12220), t18794, uint32_t(4)); }); });
(void)({ const Value t18795 = S37_14159; ({ const Value t18796[] = {TX(1039), Value((-8.0)), w_14162}; invoke(t18795, NM(930), SITE(12221), t18796, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18797 = w_14162; ({ const Value t18798[] = {TX(991), Value(1.0)}; invoke(t18797, NM(949), SITE(12222), t18798, uint32_t(2)); }); })});
(void)({ const Value t18799 = S37_14159; ({ const Value t18800[] = {TX(1051), get(S37_14159, NM(7), SITE(12223)), get(S37_14159, NM(133), SITE(12224)), Value(120.0), made(SHAPE(223), {Value(0.9)})}; invoke(t18799, NM(960), SITE(12225), t18800, uint32_t(5)); }); });
(void)({ const Value t18802 = ({ const Value t18801 = TX(670); set(b_14161, NM(138), t18801, SITE(12226)); t18801; }); set(a2_14160, NM(138), t18802, SITE(12227)); t18802; });
(void)(co_await Each{({ const Value t18803 = w_14162; ({ const Value t18804[] = {TX(980), Value(4.0), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t18803, NM(949), SITE(12228), t18804, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18805 = S37_14159; ({ const Value t18806[] = {({ const Value t18807 = a2_14160; ({ const Value t18808[] = {TX(751), Value(2.0)}; invoke(t18807, NM(949), SITE(12229), t18808, uint32_t(2)); }); }), ({ const Value t18809 = b_14161; ({ const Value t18810[] = {TX(751), Value(2.0)}; invoke(t18809, NM(949), SITE(12230), t18810, uint32_t(2)); }); })}; invoke(t18805, NM(285), SITE(12231), t18806, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18811 = S37_14159; ({ const Value t18812[] = {({ const Value t18813 = a2_14160; ({ const Value t18814[] = {TX(1166), Value(2.0)}; invoke(t18813, NM(949), SITE(12232), t18814, uint32_t(2)); }); }), ({ const Value t18815 = b_14161; ({ const Value t18816[] = {TX(1166), Value(2.0)}; invoke(t18815, NM(949), SITE(12233), t18816, uint32_t(2)); }); })}; invoke(t18811, NM(285), SITE(12234), t18812, uint32_t(2)); }); })});
(void)({ const Value t18817 = S37_14159; ({ const Value t18818[] = {TX(777), Value((-16.0)), b_14161}; invoke(t18817, NM(930), SITE(12235), t18818, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18819 = S37_14159; ({ const Value t18820[] = {({ const Value t18821 = a2_14160; ({ const Value t18822[] = {Value((-1.0))}; invoke(t18821, NM(951), SITE(12236), t18822, uint32_t(1)); }); }), ({ const Value t18823 = b_14161; ({ const Value t18824[] = {Value(1.0)}; invoke(t18823, NM(951), SITE(12237), t18824, uint32_t(1)); }); }), ({ const Value t18825 = w_14162; ({ const Value t18826[] = {Value(1.0)}; invoke(t18825, NM(951), SITE(12238), t18826, uint32_t(1)); }); })}; invoke(t18819, NM(285), SITE(12239), t18820, uint32_t(3)); }); })});
co_return undefined;
}
Value w1224(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1224(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35895
static Sleeper g1309(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14360 = c[0]; 
Value l_14361 = ({ const Value t20290 = global(NM(169), SITE(13222)); ({ const Value t20291[] = {made(SHAPE(12), {({ const Value t20292 = S37_14360; ({ const Value t20293[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t20292, NM(946), SITE(13223), t20293, uint32_t(3)); }); })}), Value(function(w1310, "", 2, {S37_14360}, 2))}; invoke(t20290, NM(125), SITE(13224), t20291, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20294 = S37_14360; ({ Arr* t20295 = array(1); spread(t20295, ({ const Value t20296 = l_14361; ({ const Value t20297[] = {Value(function(w1311, "", 2, {}, 2))}; invoke(t20296, NM(16), SITE(13225), t20297, uint32_t(1)); }); })); const Value t20295r = invoke(t20294, NM(285), SITE(13226), t20295->a, uint32_t(t20295->n)); keep(t20295); t20295r; }); })});
(void)({ const Value t20298 = l_14361; ({ const Value t20299[] = {Value(function(w1312, "", 2, {}, 2))}; invoke(t20298, NM(21), SITE(13227), t20299, uint32_t(1)); }); });
{ double i_14368 = 0.0;
for (; (i_14368 < 3.0); (i_14368 = (i_14368 + 1.0))) {
{
(void)(co_await Each{({ const Value t20301 = S37_14360; ({ Arr* t20302 = array(1); spread(t20302, ({ const Value t20303 = l_14361; ({ const Value t20304[] = {Value(function(w1313, "", 2, {S37_14360}, 2))}; invoke(t20303, NM(16), SITE(13228), t20304, uint32_t(1)); }); })); const Value t20302r = invoke(t20301, NM(285), SITE(13229), t20302->a, uint32_t(t20302->n)); keep(t20302); t20302r; }); })});
}
} }
(void)(co_await Each{({ const Value t20305 = S37_14360; ({ Arr* t20306 = array(1); spread(t20306, ({ const Value t20307 = l_14361; ({ const Value t20308[] = {Value(function(w1314, "", 1, {}, 2))}; invoke(t20307, NM(16), SITE(13230), t20308, uint32_t(1)); }); })); const Value t20306r = invoke(t20305, NM(285), SITE(13231), t20306->a, uint32_t(t20306->n)); keep(t20306); t20306r; }); })});
co_return undefined;
}
Value w1309(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1309(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36552
static Sleeper g1383(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_14596 = c.fn->held_()[0]; const Value i_14597 = c.fn->held_()[1]; const Value l_14595 = c.fn->held_()[2]; const Value S37_14594 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t21730 = a2_14596; ({ const Value t21731[] = {Value(({ double t21732 = (num(get(G.WC_1260, NM(886), SITE(14157))) - 1.1); (t21732 - (num(i_14597) * 0.8)); })), Value(24.2), G.slow2_1299}; invoke(t21730, NM(945), SITE(14158), t21731, uint32_t(3)); }); })});
(void)({ const double t21733 = 1.0; set(a2_14596, NM(139), Value(t21733), SITE(14159)); t21733; });
while (truthy(({ const Value t21736 = ({ const Value t21734 = l_14595; ({ const Value t21735[] = {Value(0.0), i_14597}; invoke(t21734, NM(226), SITE(14160), t21735, uint32_t(2)); }); }); ({ const Value t21737[] = {Value(function(w1384, "", 1, {}, 2))}; invoke(t21736, NM(55), SITE(14161), t21737, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21738 = a2_14596; ({ const Value t21739[] = {({ const Value t21740 = S37_14594; ({ const Value t21741[] = {TX(64), TX(997), TX(63), TX(725)}; invoke(t21740, NM(946), SITE(14162), t21741, uint32_t(4)); }); }), ({ const Value t21742 = S37_14594; ({ const Value t21743[] = {Value(2.0), Value(4.0)}; invoke(t21742, NM(140), SITE(14163), t21743, uint32_t(2)); }); })}; invoke(t21738, NM(949), SITE(14164), t21739, uint32_t(2)); }); })});
}
if (truthy(i_14597)) {
(void)(co_await Each{({ const Value t21744 = a2_14596; ({ const Value t21745[] = {Value((num(get(G.WC_1260, NM(886), SITE(14165))) - 1.1)), Value(24.2), G.slow2_1299}; invoke(t21744, NM(945), SITE(14166), t21745, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t21746[] = {S37_14594, a2_14596, ({ const Value t21747 = S37_14594; ({ const Value t21748[] = {Value(9.0), Value(16.0)}; invoke(t21747, NM(140), SITE(14167), t21748, uint32_t(2)); }); })}; call(G.toilet_6401, undefined, t21746, uint32_t(3)); })});
(void)({ const bool t21749 = true; set(a2_14596, NM(885), Value(t21749), SITE(14168)); t21749; });
(void)(co_await Each{({ const Value t21750 = a2_14596; ({ const Value t21751[] = {({ Value t21752 = add(get(G.WC_1260, NM(886), SITE(14169)), Value(1.4)); add(t21752, Value((num(i_14597) * 0.2))); }), Value(23.7), G.slow2_1299}; invoke(t21750, NM(945), SITE(14170), t21751, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21753 = a2_14596; ({ const Value t21754[] = {Value(1.0), G.slow2_1299}; invoke(t21753, NM(951), SITE(14171), t21754, uint32_t(2)); }); })});
co_return undefined;
}
Value w1383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36685
Value w1407(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14646 = c.fn->held_()[0];  Value a2_14648 = c[0]; Value i_14649 = c[1]; 
return ({ const Value t22124 = a2_14648; ({ const Value t22125[] = {Value(({ double t22126 = (num(get(S37_14646, NM(7), SITE(14389))) - 1.5); (t22126 + (num(i_14649) * 1.5)); })), get(S37_14646, NM(133), SITE(14390)), G.slow2_1299}; invoke(t22124, NM(945), SITE(14391), t22125, uint32_t(3)); }); });
}
// spokes 46358
Value f1655(Value st4_16183) { Globals& G = *now_; 
if (truthy(({ const Value t26484 = st4_16183; ({ const Value t26485[] = {TX(1342)}; invoke(t26484, NM(369), SITE(17480), t26485, uint32_t(1)); }); }))) {
return f1658(st4_16183);
}
const Value t26488 = listOf(({ const Value t26486 = st4_16183; ({ const Value t26487[] = {TX(220)}; invoke(t26486, NM(20), SITE(17481), t26487, uint32_t(1)); }); })); Value kind3_16184 = element(t26488, 0.0); Value v_16185 = tail(t26488, 1); Value a2_16186 = ({ const Value t26489 = v_16185; ({ const Value t26490[] = {global(NM(1073), SITE(17482))}; invoke(t26489, NM(16), SITE(17483), t26490, uint32_t(1)); }); }); Value p_16187 = construct(global(NM(386), SITE(17484)), nullptr, uint32_t(0)); Value q2_16188 = construct(global(NM(386), SITE(17485)), nullptr, uint32_t(0));
if (equal(kind3_16184, TX(1453))) {
{
const Value t26491 = listOf(a2_16186); Value n3_16201 = element(t26491, 0.0); Value w0_16202 = element(t26491, 1.0); Value w1_16203 = element(t26491, 2.0); Value t26492 = element(t26491, 3.0); if (t26492.undef()) t26492 = Value(0.0); Value twin_16204 = t26492;
{ double i_16205 = 0.0;
for (; less(Value(i_16205), n3_16201, 0); (i_16205 = (i_16205 + 1.0))) {
{
double t_16206 = (({ double t26494 = i_16205; (t26494 * G.TAU23_1468); }) / num(n3_16201));
for (Walk t26495((truthy(twin_16204) ? listed({Value((-num(twin_16204))), twin_16204}) : listed({Value(0.0)}))); t26495.next();) { Value o_16207 = t26495.now();
{
(void)({ double t26496 = ((num(o_16207) * 0.4) - num(w0_16202)); f1656(p_16187, t_16206, 0.2, Value(t26496), Value(0.95), Value((num(o_16207) - num(w1_16203)))); });
(void)({ Value t26497 = add(Value((num(o_16207) * 0.4)), w0_16202); f1656(p_16187, t_16206, 0.2, t26497, Value(0.95), add(o_16207, w1_16203)); });
}
}
(void)f1656(q2_16188, t_16206, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_16184, TX(1454))) {
{
const Value t26498 = listOf(a2_16186); Value n3_16208 = element(t26498, 0.0); Value t26499 = element(t26498, 1.0); if (t26499.undef()) t26499 = Value(0.0); Value lean5_16209 = t26499;
{ double i_16210 = 0.0;
for (; less(Value(i_16210), n3_16208, 0); (i_16210 = (i_16210 + 1.0))) {
{
double t_16211 = (({ double t26501 = i_16210; (t26501 * G.TAU23_1468); }) / num(n3_16208));
(void)f1656(p_16187, t_16211, 0.22, Value(0.0), Value(0.95), lean5_16209);
if (((Jmod(i_16210, 2.0) == 0.0) || less(n3_16208, Value(9.0), 0))) {
(void)f1656(q2_16188, t_16211, 0.2, Value(0.0), Value(0.95), lean5_16209);
}
}
} }
}
}
if (equal(kind3_16184, TX(1455))) {
{
const Value t26502 = listOf(a2_16186); Value n3_16212 = element(t26502, 0.0); Value t26503 = element(t26502, 1.0); if (t26503.undef()) t26503 = Value(0.98); Value R4_16213 = t26503;
if (less(R4_16213, Value(0.98), 0)) {
{
(void)({ const Value t26504 = p_16187; ({ const Value t26505[] = {R4_16213, Value(0.0)}; invoke(t26504, NM(181), SITE(17486), t26505, uint32_t(2)); }); });
(void)({ const Value t26506 = p_16187; ({ const Value t26507[] = {Value(0.0), Value(0.0), R4_16213, Value(0.0), Value(G.TAU23_1468)}; invoke(t26506, NM(190), SITE(17487), t26507, uint32_t(5)); }); });
}
}
{ double i_16214 = 0.0;
for (; less(Value(i_16214), n3_16212, 0); (i_16214 = (i_16214 + 1.0))) {
{
double t_16215 = (({ double t26509 = i_16214; (t26509 * G.TAU23_1468); }) / num(n3_16212));
(void)({ double t26510 = (truthy(Jmod(i_16214, 2.0)) ? 0.13 : (-0.13)); f1656(p_16187, t_16215, 0.13, Value(t26510), R4_16213, Value((truthy(Jmod(i_16214, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_16214, 4.0) == 0.0)) {
(void)f1656(q2_16188, t_16215, 0.1, Value(0.0), R4_16213, Value(0.0));
}
}
} }
return ({ const Value t26511 = global(NM(50), SITE(17488)); ({ const Value t26512[] = {listed({p_16187, q2_16188}), made(SHAPE(329), {R4_16213})}; invoke(t26511, NM(443), SITE(17489), t26512, uint32_t(2)); }); });
}
}
if (equal(kind3_16184, TX(1456))) {
{
const Value t26513 = listOf(a2_16186); Value n3_16216 = element(t26513, 0.0); Value r_16217 = element(t26513, 1.0); Value h4_16218 = element(t26513, 2.0); Value ring7_16219 = element(t26513, 3.0);
if (truthy(ring7_16219)) {
{
(void)({ const Value t26514 = p_16187; ({ const Value t26515[] = {ring7_16219, Value(0.0)}; invoke(t26514, NM(181), SITE(17490), t26515, uint32_t(2)); }); });
(void)({ const Value t26516 = p_16187; ({ const Value t26517[] = {Value(0.0), Value(0.0), ring7_16219, Value(0.0), Value(G.TAU23_1468)}; invoke(t26516, NM(190), SITE(17491), t26517, uint32_t(5)); }); });
}
}
{ double i_16220 = 0.0;
for (; less(Value(i_16220), n3_16216, 0); (i_16220 = (i_16220 + 1.0))) {
{
double t_16221 = (({ double t26519 = i_16220; (t26519 * G.TAU23_1468); }) / num(n3_16216));
(void)({ const Value t26520 = p_16187; ({ const Value t26521[] = {add(Value((num(r_16217) * std::cos(t_16221))), h4_16218), Value((num(r_16217) * std::sin(t_16221)))}; invoke(t26520, NM(181), SITE(17492), t26521, uint32_t(2)); }); });
(void)({ const Value t26522 = p_16187; ({ const Value t26523[] = {Value((num(r_16217) * std::cos(t_16221))), Value((num(r_16217) * std::sin(t_16221))), h4_16218, Value(0.0), Value(G.TAU23_1468)}; invoke(t26522, NM(190), SITE(17493), t26523, uint32_t(5)); }); });
if ((Jmod(i_16220, 2.0) == 0.0)) {
(void)({ double t26524 = (num(r_16217) - num(h4_16218)); f1656(q2_16188, t_16221, t26524, Value(0.0), add(r_16217, h4_16218), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_16184, TX(1457))) {
{
(void)f1633(p_16187, q2_16188, ({ const Value t26525 = st4_16183; ({ const Value t26526[] = {Value(4.0)}; invoke(t26525, NM(226), SITE(17494), t26526, uint32_t(1)); }); }), undefined);
Value plate6_16222 = construct(global(NM(386), SITE(17495)), nullptr, uint32_t(0)); Value hole5_16223 = construct(global(NM(386), SITE(17496)), nullptr, uint32_t(0));
(void)({ const Value t26527 = plate6_16222; ({ const Value t26528[] = {Value(1.0), Value(0.0)}; invoke(t26527, NM(181), SITE(17497), t26528, uint32_t(2)); }); });
(void)({ const Value t26529 = plate6_16222; ({ const Value t26530[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1468)}; invoke(t26529, NM(190), SITE(17498), t26530, uint32_t(5)); }); });
(void)({ const Value t26531 = plate6_16222; invoke(t26531, NM(179), SITE(17499), nullptr, uint32_t(0)); });
(void)f1633(plate6_16222, hole5_16223, element(({ const Value t26534 = ({ const Value t26532 = st4_16183; ({ const Value t26533[] = {Value(4.0)}; invoke(t26532, NM(226), SITE(17500), t26533, uint32_t(1)); }); }); ({ const Value t26535[] = {TX(529)}; invoke(t26534, NM(20), SITE(17501), t26535, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_16187, q2_16188, Value(1.0), plate6_16222});
}
}
if (equal(kind3_16184, TX(228))) {
return f1642(({ const Value t26536 = st4_16183; ({ const Value t26537[] = {Value(5.0)}; invoke(t26536, NM(226), SITE(17502), t26537, uint32_t(1)); }); }));
}
if (equal(kind3_16184, TX(1458))) {
{
const Value t26538 = listOf(a2_16186); Value n3_16224 = element(t26538, 0.0); Value lean5_16225 = element(t26538, 1.0); Value wide4_16226 = element(t26538, 2.0); Value X_16227 = construct(global(NM(386), SITE(17503)), nullptr, uint32_t(0));
{ double i_16228 = 0.0;
for (; less(Value(i_16228), n3_16224, 0); (i_16228 = (i_16228 + 1.0))) {
for (Walk t26540(listed({Value((-num(lean5_16225))), lean5_16225})); t26540.next();) { Value g_16229 = t26540.now();
{
double t_16230 = (({ double t26541 = i_16228; (t26541 * G.TAU23_1468); }) / num(n3_16224));
(void)({ const Value t26542 = X_16227; ({ const Value t26543[] = {Value((0.26 * std::cos(t_16230))), Value((0.26 * std::sin(t_16230)))}; invoke(t26542, NM(181), SITE(17504), t26543, uint32_t(2)); }); });
(void)({ const Value t26544 = X_16227; ({ const Value t26545[] = {Value((0.9 * std::cos(num(add(Value(t_16230), g_16229))))), Value((0.9 * std::sin(num(add(Value(t_16230), g_16229)))))}; invoke(t26544, NM(180), SITE(17505), t26545, uint32_t(2)); }); });
if ((Jmod(i_16228, 2.0) == 0.0)) {
{
(void)({ const Value t26546 = q2_16188; ({ const Value t26547[] = {Value((0.2 * std::cos(t_16230))), Value((0.2 * std::sin(t_16230)))}; invoke(t26546, NM(181), SITE(17506), t26547, uint32_t(2)); }); });
(void)({ const Value t26548 = q2_16188; ({ const Value t26549[] = {Value((0.92 * std::cos(num(add(Value(t_16230), g_16229))))), Value((0.92 * std::sin(num(add(Value(t_16230), g_16229)))))}; invoke(t26548, NM(180), SITE(17507), t26549, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_16227, q2_16188, Value(1.0), null, wide4_16226});
}
}
if (equal(kind3_16184, TX(1459))) {
{
(void)({ const Value t26550 = p_16187; ({ const Value t26551[] = {Value(0.55), Value(0.0)}; invoke(t26550, NM(181), SITE(17508), t26551, uint32_t(2)); }); });
(void)({ const Value t26552 = p_16187; ({ const Value t26553[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU23_1468)}; invoke(t26552, NM(190), SITE(17509), t26553, uint32_t(5)); }); });
(void)f1656(p_16187, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1656(p_16187, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1656(q2_16188, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_16184, TX(1460))) {
{
{ double i_16231 = 0.0;
for (; (i_16231 < 3.0); (i_16231 = (i_16231 + 1.0))) {
(void)f1656(p_16187, (({ double t26555 = i_16231; (t26555 * G.TAU23_1468); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f1656(q2_16188, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t26556 = p_16187; ({ const Value t26557[] = {Value(0.17), Value(0.0)}; invoke(t26556, NM(181), SITE(17510), t26557, uint32_t(2)); }); });
(void)({ const Value t26558 = p_16187; ({ const Value t26559[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU23_1468)}; invoke(t26558, NM(190), SITE(17511), t26559, uint32_t(5)); }); });
return listed({p_16187, q2_16188, Value((equal(kind3_16184, TX(1456)) ? (truthy(element(a2_16186, 3.0)) ? 2.0 : (less(element(a2_16186, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// crown3 46796
Value f1693(Value q2_16430, Value lit7_16375, Value ctx_16340, double W9_16365, Value lv_16353, double fin2_16355, double u_16366, Value base10_16368, Value P15_16357, Value topL_16371, Value footL_16372, Value lum2_16361, Value fill_16360, Value d_16347) { 
for (Walk t27095(lit7_16375); t27095.next();) { Value l_16431 = t27095.now();
(void)({ double t27097 = (((W9_16365 * 0.5) + (equal(lv_16353, Value(2.0)) ? (1.1 + (0.3 * fin2_16355)) : 0.8)) / u_16366); Value t27098 = element(l_16431, 0.0); Value t27099 = element(l_16431, 1.0); Value t27100 = f1691(l_16431, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_16340, topL_16371, footL_16372, lum2_16361, fill_16360, d_16347); f472(ctx_16340, q2_16430, t27097, t27098, t27099, t27100, ({ double t27096 = (num(base10_16368) * num(element(l_16431, 2.0))); (t27096 * (truthy(get(P15_16357, NM(1136), SITE(17975))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// coatOf2 46830
Value f1700(Value q2_16445, Value whole3_16446, Value P15_16357, Value d_16347, Value ctx_16340, Value base10_16368, Value tone3_16358, Value p_16348, Value lv_16353, Value o_16345, double px3_16350, Value a2_16346, Value i_16341, Value lit7_16375, Value topL_16371, Value footL_16372, Value lum2_16361, Value rgb10_16378, Value sun_16362) { Globals& G = *now_; 
if (truthy(({ const Value t27157 = whole3_16446; !truthy(t27157) ? t27157 : ({ const Value t27156 = get(P15_16357, NM(1071), SITE(18026)); truthy(t27156) ? t27156 : get(P15_16357, NM(13), SITE(18027)); }); }))) {
{
double l_16455 = (num(element(get(d_16347, NM(521), SITE(18028)), 0.0)) - 4.0); double w_16456 = ((num(element(get(d_16347, NM(521), SITE(18029)), 1.0)) - l_16455) + 4.0); Value h4_16457 = add(({ const Value t27158 = get(d_16347, NM(1029), SITE(18030)); truthy(t27158) ? t27158 : get(d_16347, NM(444), SITE(18031)); }), Value(4.0));
(void)({ const Value t27159 = ctx_16340; invoke(t27159, NM(31), SITE(18032), nullptr, uint32_t(0)); });
(void)({ const Value t27160 = ctx_16340; ({ const Value t27161[] = {q2_16445}; invoke(t27160, NM(305), SITE(18033), t27161, uint32_t(1)); }); });
(void)({ const Value t27162 = base10_16368; set(ctx_16340, NM(45), t27162, SITE(18034)); t27162; });
if (truthy(get(P15_16357, NM(1071), SITE(18035)))) {
{
(void)({ const Value t27163 = ctx_16340; invoke(t27163, NM(31), SITE(18036), nullptr, uint32_t(0)); });
(void)({ const Value t27164 = ctx_16340; ({ const Value t27165[] = {Value(l_16455), h4_16457}; invoke(t27164, NM(195), SITE(18037), t27165, uint32_t(2)); }); });
(void)({ const Value t27166 = ctx_16340; ({ const Value t27167[] = {Value(1.0), Value((-1.0))}; invoke(t27166, NM(170), SITE(18038), t27167, uint32_t(2)); }); });
(void)({ const Value t27168 = ctx_16340; ({ const Value t27169[] = {f1602(P15_16357, w_16456, h4_16457), Value(0.0), Value(0.0), Value(w_16456), h4_16457}; invoke(t27168, NM(46), SITE(18039), t27169, uint32_t(5)); }); });
(void)({ const Value t27170 = ctx_16340; invoke(t27170, NM(38), SITE(18040), nullptr, uint32_t(0)); });
double f4_16458 = (num(({ const Value t27171[] = {({ const Value t27172[] = {TX(585)}; call(tone3_16358, undefined, t27172, uint32_t(1)); })}; call(G.lumOf_1512, undefined, t27171, uint32_t(1)); })) / 0.502);
if ((f4_16458 < 0.99)) {
{
(void)({ const Value t27173 = glue({TX(1546), Value((1.0 - f4_16458)), TX(21)}); set(ctx_16340, NM(25), t27173, SITE(18041)); t27173; });
(void)({ const Value t27174 = ctx_16340; ({ const Value t27175[] = {Value(l_16455), Value(0.0), Value(w_16456), h4_16457}; invoke(t27174, NM(44), SITE(18042), t27175, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t27177 = ({ const Value t27176[] = {get(P15_16357, NM(13), SITE(18043))}; call(tone3_16358, undefined, t27176, uint32_t(1)); }); set(ctx_16340, NM(25), t27177, SITE(18044)); t27177; });
Value Y2_16459 = ({ const Value t27178 = get(d_16347, NM(1062), SITE(18045)); truthy(t27178) ? t27178 : Value((num(get(d_16347, NM(444), SITE(18046))) * 0.56)); });
(void)({ const Value t27179 = ctx_16340; invoke(t27179, NM(174), SITE(18047), nullptr, uint32_t(0)); });
if (truthy(get(p_16348, NM(20), SITE(18048)))) {
(void)({ const Value t27180 = ctx_16340; ({ const Value t27181[] = {get(p_16348, NM(20), SITE(18049))}; invoke(t27180, NM(176), SITE(18050), t27181, uint32_t(1)); }); });
} else {
if (truthy(get(P15_16357, NM(1117), SITE(18051)))) {
{
(void)({ const Value t27182 = ctx_16340; ({ const Value t27183[] = {Value(l_16455), Value((num(Y2_16459) * 0.2))}; invoke(t27182, NM(181), SITE(18052), t27183, uint32_t(2)); }); });
(void)({ const Value t27184 = ctx_16340; ({ const Value t27185[] = {Value((l_16455 + (w_16456 * 0.42))), Value((num(Y2_16459) * 0.2))}; invoke(t27184, NM(180), SITE(18053), t27185, uint32_t(2)); }); });
(void)({ const Value t27186 = ctx_16340; ({ const Value t27187[] = {Value((l_16455 + (w_16456 * 0.62))), h4_16457}; invoke(t27186, NM(180), SITE(18054), t27187, uint32_t(2)); }); });
(void)({ const Value t27188 = ctx_16340; ({ const Value t27189[] = {Value(l_16455), h4_16457}; invoke(t27188, NM(180), SITE(18055), t27189, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t27190 = ctx_16340; ({ const Value t27191[] = {Value(l_16455), Y2_16459, Value(w_16456), h4_16457}; invoke(t27190, NM(229), SITE(18056), t27191, uint32_t(4)); }); });
for (Walk t27192(({ const Value t27194 = get(d_16347, NM(595), SITE(18057)); truthy(t27194) ? t27194 : Value(array()); })); t27192.next();) { const Value t27193 = listOf(t27192.now()); Value a3_16460 = element(t27193, 0.0); Value b2_16461 = element(t27193, 1.0); Value y2_16462 = element(t27193, 2.0);
(void)({ const Value t27195 = ctx_16340; ({ const Value t27196[] = {a3_16460, y2_16462, Value((num(b2_16461) - num(a3_16460))), Value((num(Y2_16459) - num(y2_16462)))}; invoke(t27195, NM(229), SITE(18058), t27196, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t27197 = ctx_16340; invoke(t27197, NM(176), SITE(18059), nullptr, uint32_t(0)); });
(void)({ Value t27199; t27199 = ({ const Value t27200 = get(P15_16357, NM(452), SITE(18060)); if (t27200.none()) goto L27198; ({ const Value t27201[] = {Value(function(w1701, "", 2, {p_16348, tone3_16358, ctx_16340}, 2))}; invoke(t27200, NM(21), SITE(18061), t27201, uint32_t(1)); }); }); L27198: t27199; });
}
}
(void)({ const Value t27202 = ctx_16340; invoke(t27202, NM(38), SITE(18062), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t27204 = ({ const Value t27203 = whole3_16446; !truthy(t27203) ? t27203 : get(P15_16357, NM(1138), SITE(18063)); }); !truthy(t27204) ? t27204 : get(p_16348, NM(1138), SITE(18064)); }))) {
{
(void)({ const Value t27205 = ctx_16340; invoke(t27205, NM(31), SITE(18065), nullptr, uint32_t(0)); });
(void)({ const Value t27206 = ctx_16340; ({ const Value t27207[] = {q2_16445}; invoke(t27206, NM(305), SITE(18066), t27207, uint32_t(1)); }); });
(void)({ const Value t27208 = base10_16368; set(ctx_16340, NM(45), t27208, SITE(18067)); t27208; });
(void)({ const Value t27210 = ({ const Value t27209[] = {get(P15_16357, NM(1138), SITE(18068))}; call(tone3_16358, undefined, t27209, uint32_t(1)); }); set(ctx_16340, NM(25), t27210, SITE(18069)); t27210; });
(void)({ const Value t27211 = ctx_16340; ({ const Value t27212[] = {get(p_16348, NM(1138), SITE(18070))}; invoke(t27211, NM(176), SITE(18071), t27212, uint32_t(1)); }); });
(void)({ const Value t27213 = ctx_16340; invoke(t27213, NM(38), SITE(18072), nullptr, uint32_t(0)); });
}
}
Value m3_16447 = (truthy(({ const Value t27227 = ({ const bool t27226 = (!truthy(whole3_16446) || !truthy(lv_16353)); t27226 ? Value(t27226) : get(o_16345, NM(132), SITE(18090)); }); truthy(t27227) ? t27227 : Value((px3_16350 <= 56.0)); })) ? null : (truthy(({ const Value t27225 = get(o_16345, NM(1064), SITE(18088)); !truthy(t27225) ? t27225 : get(d_16347, NM(286), SITE(18089)); })) ? ({ double t27215 = Jmin(3.0, (1500.0 / num(get(d_16347, NM(58), SITE(18073))))); Value t27216 = ({ const Value t27214 = get(d_16347, NM(1139), SITE(18074)); truthy(t27214) ? t27214 : Value(((less(get(d_16347, NM(58), SITE(18075)), Value(800.0), 1) && !truthy(get(d_16347, NM(798), SITE(18076)))) ? 3.0 : 1.0)); }); f1600(q2_16445, d_16347, t27215, t27216, (truthy(get(d_16347, NM(798), SITE(18078))) ? 0.8 : (truthy(get(d_16347, NM(1139), SITE(18077))) ? 0.72 : 1.0))); }) : ({ const Value t27224 = ({ const Value t27217 = get(o_16345, NM(1064), SITE(18079)); truthy(t27217) ? t27217 : Value((!truthy(get(d_16347, NM(286), SITE(18080))) && !truthy(get(a2_16346, NM(388), SITE(18081))))); }); !truthy(t27224) ? t27224 : ({ Value t27221 = ({ const Value t27218[] = {i_16341}; call(G.lowOf_1506, undefined, t27218, uint32_t(1)); }); double t27222 = (truthy(get(o_16345, NM(1064), SITE(18084))) ? 3.0 : (((px3_16350 * num(({ const Value t27219 = get(global(NM(1140), SITE(18082)), NM(1141), SITE(18083)); truthy(t27219) ? t27219 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t27223 = ({ const Value t27220 = get(o_16345, NM(1064), SITE(18085)); truthy(t27220) ? t27220 : get(o_16345, NM(1142), SITE(18086)); }); f1588(i_16341, d_16347, p_16348, t27221, t27222, t27223, get(o_16345, NM(1064), SITE(18087))); }); }))); double f3_16448 = (truthy(m3_16447) ? (Jmin(1.0, ((px3_16350 - 56.0) / 16.0)) * num(get(m3_16447, NM(126), SITE(18091)))) : 0.0);
if ((f3_16448 < 1.0)) {
(void)f1698(q2_16445, (1.0 - f3_16448), ctx_16340, topL_16371, footL_16372, P15_16357, o_16345, rgb10_16378, lum2_16361, base10_16368);
}
if ((f3_16448 > 0.0)) {
(void)f1699(m3_16447, f3_16448, ctx_16340, base10_16368, o_16345, P15_16357, sun_16362, lum2_16361);
}
if (truthy(({ const Value t27228 = whole3_16446; !truthy(t27228) ? t27228 : element(lit7_16375, 1.0); }))) {
{
const Value t27229 = listOf(element(lit7_16375, 1.0)); Value lx2_16465 = element(t27229, 0.0); Value ly2_16466 = element(t27229, 1.0); Value a__16467 = element(t27229, 2.0); Value c2_16468 = element(t27229, 4.0); Value X02_16469 = element(get(d_16347, NM(521), SITE(18092)), 0.0); Value X12_16470 = element(get(d_16347, NM(521), SITE(18093)), 1.0); double x__16471 = (num(add(X02_16469, X12_16470)) / 2.0); double y__16472 = (num(add(topL_16371, footL_16372)) / 2.0); double h__16473 = ({ double t27230 = ((std::fabs(num(lx2_16465)) * (num(X12_16470) - num(X02_16469))) / 2.0); (t27230 + ((std::fabs(num(ly2_16466)) * (num(topL_16371) - num(footL_16372))) / 2.0)); }); Value g2_16474 = ({ const Value t27231 = ctx_16340; ({ const Value t27232[] = {Value((x__16471 + (num(lx2_16465) * h__16473))), Value((y__16472 + (num(ly2_16466) * h__16473))), Value((x__16471 - (num(lx2_16465) * h__16473))), Value((y__16472 - (num(ly2_16466) * h__16473)))}; invoke(t27231, NM(280), SITE(18094), t27232, uint32_t(4)); }); }); Value n3_16475 = ({ const Value t27235 = ({ const Value t27233 = c2_16468; ({ const Value t27234[] = {regex(TX(1497), "gi")}; invoke(t27233, NM(1075), SITE(18095), t27234, uint32_t(1)); }); }); ({ const Value t27236[] = {Value(function(w1702, "", 1, {}, 2))}; invoke(t27235, NM(16), SITE(18096), t27236, uint32_t(1)); }); });
for (Walk t27237(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t27237.next();) { const Value t27238 = listOf(t27237.now()); Value t_16477 = element(t27238, 0.0); Value v2_16478 = element(t27238, 1.0);
(void)({ const Value t27239 = g2_16474; ({ const Value t27240[] = {t_16477, glue({TX(89), n3_16475, TX(1), Value(({ double t27241 = (num(v2_16478) * num(a__16467)); (t27241 * (0.35 + (0.65 * num(lum2_16361)))); })), TX(21)})}; invoke(t27239, NM(43), SITE(18097), t27240, uint32_t(2)); }); });
}
(void)({ const Value t27242 = base10_16368; set(ctx_16340, NM(45), t27242, SITE(18098)); t27242; });
(void)({ const Value t27243 = g2_16474; set(ctx_16340, NM(25), t27243, SITE(18099)); t27243; });
(void)({ const Value t27244 = ctx_16340; ({ const Value t27245[] = {q2_16445}; invoke(t27244, NM(176), SITE(18100), t27245, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_16446) || !truthy(lv_16353)) || (f3_16448 >= 1.0))) {
return undefined;
}
(void)({ const Value t27246 = ctx_16340; invoke(t27246, NM(31), SITE(18101), nullptr, uint32_t(0)); });
(void)({ const Value t27247 = ctx_16340; ({ const Value t27248[] = {q2_16445}; invoke(t27247, NM(305), SITE(18102), t27248, uint32_t(1)); }); });
double N8_16449 = (equal(lv_16353, Value(2.0)) ? 12.0 : 3.0); Value g_16450 = ({ const Value t27249 = ctx_16340; ({ const Value t27250[] = {Value(0.0), topL_16371, Value(0.0), Value((truthy(get(d_16347, NM(286), SITE(18104))) ? (num(topL_16371) - ((num(topL_16371) - num(footL_16372)) * 0.5)) : (num(get(d_16347, NM(444), SITE(18103))) * 0.54)))}; invoke(t27249, NM(280), SITE(18105), t27250, uint32_t(4)); }); }); double v_16451 = (({ double t27252 = ({ double t27251 = (truthy(get(P15_16357, NM(1136), SITE(18107))) ? 0.16 : (truthy(get(o_16345, NM(1064), SITE(18106))) ? 0.46 : 0.26)); (t27251 * (less(lum2_16361, Value(0.2), 0) ? 0.7 : 1.0)); }); (t27252 * (truthy(get(d_16347, NM(286), SITE(18108))) ? 0.5 : 1.0)); }) / N8_16449);
(void)({ const Value t27253 = g_16450; ({ const Value t27254[] = {Value(0.0), glue({TX(89), rgb10_16378, TX(1), Value(v_16451), TX(21)})}; invoke(t27253, NM(43), SITE(18109), t27254, uint32_t(2)); }); });
(void)({ const Value t27255 = g_16450; ({ const Value t27256[] = {Value(0.6), glue({TX(89), rgb10_16378, TX(1), Value((v_16451 * 0.7)), TX(21)})}; invoke(t27255, NM(43), SITE(18110), t27256, uint32_t(2)); }); });
(void)({ const Value t27257 = g_16450; ({ const Value t27258[] = {Value(1.0), TX(1547)}; invoke(t27257, NM(43), SITE(18111), t27258, uint32_t(2)); }); });
(void)({ const Value t27259 = g_16450; set(ctx_16340, NM(173), t27259, SITE(18112)); t27259; });
(void)({ const double t27260 = (num(base10_16368) * (1.0 - f3_16448)); set(ctx_16340, NM(45), Value(t27260), SITE(18113)); t27260; });
{ double e_16479 = 1.0;
for (; (e_16479 <= N8_16449); (e_16479 = (e_16479 + 1.0))) {
{
(void)({ const double t27263 = (({ double t27262 = (truthy(get(d_16347, NM(286), SITE(18114))) ? 7.0 : 18.0); (t27262 * e_16479); }) / N8_16449); set(ctx_16340, NM(177), Value(t27263), SITE(18115)); t27263; });
(void)({ const Value t27264 = ctx_16340; ({ const Value t27265[] = {q2_16445}; invoke(t27264, NM(178), SITE(18116), t27265, uint32_t(1)); }); });
}
} }
if (truthy(get(d_16347, NM(286), SITE(18117)))) {
{
(void)({ const Value t27266 = ctx_16340; invoke(t27266, NM(38), SITE(18118), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_16452 = ({ const Value t27267[] = {i_16341}; call(G.lowOf_1506, undefined, t27267, uint32_t(1)); }); double M7_16453 = (equal(lv_16353, Value(2.0)) ? 8.0 : 3.0); Value b_16454 = ({ const Value t27268 = ctx_16340; ({ const Value t27269[] = {Value(0.0), add(Y_16452, Value(((num(get(d_16347, NM(444), SITE(18119))) - num(Y_16452)) * 0.5))), Value(0.0), Y_16452}; invoke(t27268, NM(280), SITE(18120), t27269, uint32_t(4)); }); });
(void)({ const Value t27270 = b_16454; ({ const Value t27271[] = {Value(0.0), TX(1548)}; invoke(t27270, NM(43), SITE(18121), t27271, uint32_t(2)); }); });
(void)({ const Value t27272 = b_16454; ({ const Value t27273[] = {Value(0.6), glue({TX(274), Value((0.5 / M7_16453)), TX(21)})}; invoke(t27272, NM(43), SITE(18122), t27273, uint32_t(2)); }); });
(void)({ const Value t27274 = b_16454; ({ const Value t27275[] = {Value(1.0), glue({TX(274), Value((0.9 / M7_16453)), TX(21)})}; invoke(t27274, NM(43), SITE(18123), t27275, uint32_t(2)); }); });
(void)({ const Value t27276 = b_16454; set(ctx_16340, NM(173), t27276, SITE(18124)); t27276; });
{ double e_16480 = 1.0;
for (; (e_16480 <= M7_16453); (e_16480 = (e_16480 + 1.0))) {
{
(void)({ const double t27278 = ((15.0 * e_16480) / M7_16453); set(ctx_16340, NM(177), Value(t27278), SITE(18125)); t27278; });
(void)({ const Value t27279 = ctx_16340; ({ const Value t27280[] = {q2_16445}; invoke(t27279, NM(178), SITE(18126), t27280, uint32_t(1)); }); });
}
} }
(void)({ const Value t27281 = ctx_16340; invoke(t27281, NM(38), SITE(18127), nullptr, uint32_t(0)); });
return undefined;
}
// function 47550
Value w1731(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_16623 = c.fn->held_()[0]; const double r_16620 = num(c.fn->held_()[1]); const Value base10_16368 = c.fn->held_()[2]; const Value ctx_16340 = c.fn->held_()[3]; const Value lv_16353 = c.fn->held_()[4]; const Value tone3_16358 = c.fn->held_()[5]; const Value line8_16627 = c.fn->held_()[6]; const bool fine_16628 = truthy(c.fn->held_()[7]); const Value P15_16357 = c.fn->held_()[8]; const double u_16366 = num(c.fn->held_()[9]);   
Value col_16648 = (truthy(get(m3_16623, NM(1101), SITE(18690))) ? TX(1609) : f1736(P15_16357));
(void)f1726(Value(r_16620), Value((r_16620 - num(get(m3_16623, NM(221), SITE(18691))))), ctx_16340);
(void)({ const Value t28033 = base10_16368; set(ctx_16340, NM(45), t28033, SITE(18692)); t28033; });
(void)({ const Value t28037 = f1727(listed({({ const Value t28034[] = {col_16648, TX(288), Value(0.55)}; call(G.mix5_1500, undefined, t28034, uint32_t(3)); }), col_16648, ({ const Value t28035[] = {col_16648, TX(1545), Value(0.45)}; call(G.mix5_1500, undefined, t28035, uint32_t(3)); }), ({ const Value t28036[] = {col_16648, TX(288), Value(0.1)}; call(G.mix5_1500, undefined, t28036, uint32_t(3)); })}), Value(r_16620), ctx_16340, tone3_16358); set(ctx_16340, NM(25), t28037, SITE(18693)); t28037; });
(void)({ const Value t28038 = ctx_16340; ({ const Value t28039[] = {TX(230)}; invoke(t28038, NM(176), SITE(18694), t28039, uint32_t(1)); }); });
if (truthy(({ const Value t28040 = get(m3_16623, NM(607), SITE(18695)); !truthy(t28040) ? t28040 : lv_16353; }))) {
{
(void)({ const Value t28041 = ctx_16340; invoke(t28041, NM(174), SITE(18696), nullptr, uint32_t(0)); });
(void)({ const Value t28042 = ctx_16340; ({ const Value t28043[] = {Value(0.0), Value(0.0), Value((r_16620 - 0.55)), Value(0.0), Value(G.TAU23_1468)}; invoke(t28042, NM(190), SITE(18697), t28043, uint32_t(5)); }); });
(void)({ const double t28044 = 0.7; set(ctx_16340, NM(177), Value(t28044), SITE(18698)); t28044; });
(void)({ const Value t28046 = ({ const Value t28045[] = {get(m3_16623, NM(607), SITE(18699))}; call(tone3_16358, undefined, t28045, uint32_t(1)); }); set(ctx_16340, NM(173), t28046, SITE(18700)); t28046; });
(void)({ const Value t28047 = ctx_16340; invoke(t28047, NM(178), SITE(18701), nullptr, uint32_t(0)); });
(void)f1726(Value(r_16620), Value((r_16620 - num(get(m3_16623, NM(221), SITE(18702))))), ctx_16340);
}
}
(void)f1687(Value(0.7), Value(0.8), u_16366, ctx_16340, base10_16368);
(void)({ const Value t28050 = (less(({ const Value t28049[] = {col_16648}; call(G.lumOf_1512, undefined, t28049, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t28048[] = {TX(1603)}; call(tone3_16358, undefined, t28048, uint32_t(1)); }) : line8_16627); set(ctx_16340, NM(173), t28050, SITE(18703)); t28050; });
(void)({ const Value t28051 = ctx_16340; invoke(t28051, NM(178), SITE(18704), nullptr, uint32_t(0)); });
(void)({ const Value t28052 = base10_16368; set(ctx_16340, NM(45), t28052, SITE(18705)); t28052; });
(void)({ const Value t28053 = ctx_16340; invoke(t28053, NM(174), SITE(18706), nullptr, uint32_t(0)); });
(void)({ const Value t28054 = ctx_16340; ({ const Value t28055[] = {Value(0.0), Value(0.0), get(m3_16623, NM(1102), SITE(18707)), Value(0.0), Value(G.TAU23_1468)}; invoke(t28054, NM(190), SITE(18708), t28055, uint32_t(5)); }); });
(void)({ const Value t28058 = ({ Value t28057 = element(({ Value t28056 = G.STUFF_1481; element(t28056, get(m3_16623, NM(1103), SITE(18709))); }), 0.0); f1727(t28057, get(m3_16623, NM(1102), SITE(18710)), ctx_16340, tone3_16358); }); set(ctx_16340, NM(25), t28058, SITE(18711)); t28058; });
(void)({ const Value t28059 = ctx_16340; invoke(t28059, NM(176), SITE(18712), nullptr, uint32_t(0)); });
(void)f1687(Value(0.6), Value(0.8), u_16366, ctx_16340, base10_16368);
(void)({ const Value t28060 = line8_16627; set(ctx_16340, NM(173), t28060, SITE(18713)); t28060; });
(void)({ const Value t28061 = ctx_16340; invoke(t28061, NM(178), SITE(18714), nullptr, uint32_t(0)); });
if (fine_16628) {
{
(void)({ const Value t28062 = ctx_16340; invoke(t28062, NM(174), SITE(18715), nullptr, uint32_t(0)); });
(void)({ const Value t28063 = ctx_16340; ({ const Value t28064[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_16623, NM(1102), SITE(18716))) * 0.4))), Value(0.0), Value(G.TAU23_1468)}; invoke(t28063, NM(190), SITE(18717), t28064, uint32_t(5)); }); });
(void)({ const Value t28065 = base10_16368; set(ctx_16340, NM(45), t28065, SITE(18718)); t28065; });
(void)({ const Value t28067 = ({ const Value t28066[] = {TX(240)}; call(tone3_16358, undefined, t28066, uint32_t(1)); }); set(ctx_16340, NM(25), t28067, SITE(18719)); t28067; });
(void)({ const Value t28068 = ctx_16340; invoke(t28068, NM(176), SITE(18720), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// liveAt 51105
Value f1801(Value place9_17708, Value done2_17709, Value get_17710, Value now4_17711) { Globals& G = *now_; if (missing(now4_17711)) now4_17711 = ({ const Value t29965 = global(NM(529), SITE(19718)); invoke(t29965, NM(966), SITE(19719), nullptr, uint32_t(0)); }); 
Value q2_17712 = ({ const Value t29966 = G.asked2_1652; ({ const Value t29967[] = {get(place9_17708, NM(64), SITE(19720))}; invoke(t29966, NM(191), SITE(19721), t29967, uint32_t(1)); }); });
if ((!truthy(q2_17712) || ({ double t29968 = (num(now4_17711) - num(get(q2_17712, NM(53), SITE(19722)))); (t29968 >= G.EVERY4_1636); }))) {
(void)({ const Value t29969 = G.asked2_1652; ({ const Value t29970[] = {get(place9_17708, NM(64), SITE(19723)), (q2_17712 = made(SHAPE(352), {now4_17711, ({ const Value t29971[] = {place9_17708, get_17710}; call(G.fetchLive_6486, undefined, t29971, uint32_t(2)); })}))}; invoke(t29969, NM(194), SITE(19724), t29970, uint32_t(2)); }); });
}
(void)({ const Value t29972 = get(q2_17712, NM(1244), SITE(19725)); ({ const Value t29973[] = {done2_17709}; invoke(t29972, NM(1245), SITE(19726), t29973, uint32_t(1)); }); });
return undefined;
}
// function 51121
Value w1805(const Call& c) { (void)c;     Value q2_17732 = c[0]; 
return listed({get(q2_17732, NM(114), SITE(19765)), get(q2_17732, NM(515), SITE(19766))});
}
// at15 54460
Value f1861(Value X_18049, Value v_18050, Value PX_17924, Value z_17930, Value m3_17931, Value PY_17925, Value world_17926) { 
return listed({({ const Value t30874[] = {X_18049, z_17930}; call(PX_17924, undefined, t30874, uint32_t(2)); }), Value(({ Value t30875 = f1843(X_18049, PY_17925, world_17926, z_17930); (num(t30875) - (num(v_18050) * num(m3_17931))); }))});
}
// trace3 55021
Value f1904(Value m3_18386, double s0_18387, Value c2_18310, Value PX_18311, Value PY_18312, Value H6_18320) { if (missing(s0_18387)) s0_18387 = 0.0; 
return ({ const Value t31355 = get(m3_18386, NM(236), SITE(20533)); ({ const Value t31356[] = {Value(function(w1905, "", 2, {m3_18386, Value(s0_18387), c2_18310, PX_18311, PY_18312, H6_18320}, 2))}; invoke(t31355, NM(21), SITE(20534), t31356, uint32_t(1)); }); });
}
// notch 58036
double f2057(Value i_19848, Value way3_19835, Box* X02_19517, double dX_19516, Value world_19384, Value P15_19520, Value V4_19521) { Globals& G = *now_; 
double h5_19849 = num(({ double t34908 = (f2056(i_19848, P15_19520, V4_19521) * num(way3_19835)); add(Value(t34908), add(X02_19517->v, Value((num(i_19848) * dX_19516)))); }));
return Jmax(0.0, ({ double t34911 = (1.3 + (1.8 * num(({ const Value t34909[] = {get(world_19384, NM(131), SITE(22646)), Value(1760.0), Value((h5_19849 / 2.3))}; call(G.noise_229, undefined, t34909, uint32_t(3)); })))); (t34911 + (1.5 * (num(({ const Value t34910[] = {get(world_19384, NM(131), SITE(22647)), Value(1761.0), Value(Jround((h5_19849 / 0.9)))}; call(G.hash_228, undefined, t34910, uint32_t(3)); })) - 0.5))); }));
}
// under_ 58522
Value w2108(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_20236 = c.fn->held_()[0]; const double SP__20238 = num(c.fn->held_()[1]); const double N8_20237 = num(c.fn->held_()[2]); const Value Y2_20235 = c.fn->held_()[3];  Value p_20263 = c[0]; 
if (!truthy(p_20263)) {
return Value(9.0);
}
Value i_20264 = ({ const Value t35726[] = {Value(((num(element(p_20263, 0.0)) - num(x02_20236)) / SP__20238)), Value(0.0), Value((N8_20237 - 1.001))}; call(G.clamp4_224, undefined, t35726, uint32_t(3)); }); double j_20265 = double(i32(num(i_20264)) | i32(0.0));
return Value(({ double t35728 = (num(element(p_20263, 1.0)) - 2.0); (t35728 - num(({ const Value t35727[] = {element(Y2_20235, j_20265), element(Y2_20235, Jmin((N8_20237 - 1.0), (j_20265 + 1.0))), Value((num(i_20264) - j_20265))}; call(G.mix3_225, undefined, t35727, uint32_t(3)); }))); }));
}
// function 58567
Value w2115(const Call& c) { (void)c;   const Value p__20291 = c.fn->held_()[0];  Value q2_20292 = c[0]; 
return Value(({ Value t35758 = element(p__20291, 0.0); f2065(q2_20292, t35758, element(p__20291, 1.0)); }));
}
// put7 59002
Value f2151(Value pick7_20560, Value col_20561, double al_20562, double from3_20563, Box* c2_19382, Value l_20531, Value name_20532, Box* WX_19440, Value line_2_20541, Value move__20540) { Globals& G = *now_; if (missing(from3_20563)) from3_20563 = 0.0; 
if ((al_20562 < 0.02)) {
return undefined;
}
bool any2_20564 = false;
(void)({ const Value t36480 = c2_19382->v; invoke(t36480, NM(174), SITE(23480), nullptr, uint32_t(0)); });
{ double i_20565 = 0.0;
for (; ({ double t36482 = i_20565; less(Value(t36482), lengthOf(l_20531, SITE(23481)), 0); }); (void)(i_20565 = (i_20565 + 5.0))) {
{
Value T6_20566 = element(l_20531, (i_20565 + 3.0));
if (less(T6_20566, Value((28.0 + from3_20563)), 0)) {
continue;
}
Value w2_20567 = ({ const Value t36483[] = {name_20532, element(l_20531, i_20565)}; call(G.workOf_406, undefined, t36483, uint32_t(2)); });
if (!truthy(w2_20567)) {
return undefined;
}
if (truthy(WX_19440->v)) {
(void)(G.BEND_1928 = ({ const Value t36484 = WX_19440->v; ({ const Value t36485[] = {element(l_20531, (i_20565 + 1.0)), element(l_20531, (i_20565 + 4.0)), name_20532}; invoke(t36484, NM(454), SITE(23482), t36485, uint32_t(3)); }); }));
}
for (Walk t36486(({ const Value t36487[] = {w2_20567}; call(pick7_20560, undefined, t36487, uint32_t(1)); })); t36486.next();) { Value q2_20568 = t36486.now();
{
Value X_20569 = element(l_20531, (i_20565 + 1.0)); Value Y2_20570 = element(l_20531, (i_20565 + 2.0));
(void)(any2_20564 = true);
if (equal(get(c2_19382->v, NM(327), SITE(23483)), Value(true))) {
{
(void)({ const Value t36488 = c2_19382->v; ({ const Value t36489[] = {q2_20568, X_20569, Y2_20570, T6_20566, Value(1.0), G.BEND_1928}; invoke(t36488, NM(1365), SITE(23484), t36489, uint32_t(6)); }); });
continue;
}
}
{ double e_20571 = 0.0;
for (; ({ double t36491 = e_20571; less(Value(t36491), lengthOf(q2_20568, SITE(23485)), 0); }); (e_20571 = (e_20571 + 1.0))) {
{
Value y_20572 = element(element(q2_20568, e_20571), 1.0); Value x_20573 = add(X_20569, Value((num(({ Value t36492 = element(element(q2_20568, e_20571), 0.0); add(t36492, Value(((num(G.BEND_1928) * num(y_20572)) * num(y_20572)))); })) * num(T6_20566))));
if (truthy(e_20571)) { (void)({ const Value t36493 = line_2_20541; ({ const Value t36494[] = {c2_19382->v, x_20573, Value((num(Y2_20570) - (num(y_20572) * num(T6_20566))))}; invoke(t36493, NM(241), SITE(23486), t36494, uint32_t(3)); }); });
 } else { (void)({ const Value t36495 = move__20540; ({ const Value t36496[] = {c2_19382->v, x_20573, Value((num(Y2_20570) - (num(y_20572) * num(T6_20566))))}; invoke(t36495, NM(241), SITE(23487), t36496, uint32_t(3)); }); });
 }
}
} }
(void)(any2_20564 = true);
}
}
}
} }
if (any2_20564) {
{
(void)({ Value t36500 = c2_19382->v; ({ const Value t36499 = ({ const Value t36497[] = {col_20561, ({ const Value t36498[] = {Value(al_20562)}; call(G.clamp4_224, undefined, t36498, uint32_t(1)); })}; call(G.css2_1813, undefined, t36497, uint32_t(2)); }); set(t36500, NM(25), t36499, SITE(23488)); t36499; }); });
(void)({ const Value t36501[] = {Value(function(w2152, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2))}; call(G.plain_468, undefined, t36501, uint32_t(1)); });
}
}
return undefined;
}
// w2 59534
double f2178(double k2_20808, double m3_20667) { 
return ((3.4 - (2.5 * k2_20808)) * m3_20667);
}
// flush2 60264
Value f2224(Box* l_21114, Box* c2_19382, Box* PX_19418, Box* PY_19419, Value world_19384, Value low9_21113, Value up6_21112, double m3_21108, Value z_21106, Box* L3_19439, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; 
if (less(lengthOf(l_21114->v, SITE(24447)), Value(2.0), 1)) {
{
(void)({ const Value t38135 = c2_19382->v; invoke(t38135, NM(174), SITE(24448), nullptr, uint32_t(0)); });
for (Walk t38136(l_21114->v); t38136.next();) { const Value t38137 = listOf(t38136.now()); Value X_21124 = element(t38137, 0.0); Value h5_21125 = element(t38137, 1.0);
(void)({ const Value t38138 = c2_19382->v; ({ const Value t38139[] = {f2318(X_21124, f2218(X_21124, world_19384), carX_19413, s2_19405, f3_19403, dz_19395), Value(({ Value t38142 = add(({ const Value t38140 = world_19384; ({ const Value t38141[] = {X_21124}; invoke(t38140, NM(40), SITE(24449), t38141, uint32_t(1)); }); }), h5_21125); f2319(t38142, f2218(X_21124, world_19384), yh_19415, H0_19412, f3_19403, dz_19395); }))}; invoke(t38138, NM(180), SITE(24450), t38139, uint32_t(2)); }); });
}
{ double i_21126 = (num(lengthOf(l_21114->v, SITE(24451))) - 1.0);
for (; (i_21126 >= 0.0); (i_21126 = (i_21126 - 1.0))) {
(void)({ const Value t38144 = c2_19382->v; ({ const Value t38145[] = {({ Value t38148 = element(({ Value t38146 = l_21114->v; element(t38146, i_21126); }), 0.0); f2318(t38148, f2218(element(({ Value t38147 = l_21114->v; element(t38147, i_21126); }), 0.0), world_19384), carX_19413, s2_19405, f3_19403, dz_19395); }), Value(({ Value t38153 = ({ const Value t38149 = world_19384; ({ const Value t38150[] = {element(({ Value t38151 = l_21114->v; element(t38151, i_21126); }), 0.0)}; invoke(t38149, NM(40), SITE(24452), t38150, uint32_t(1)); }); }); f2319(t38153, f2218(element(({ Value t38152 = l_21114->v; element(t38152, i_21126); }), 0.0), world_19384), yh_19415, H0_19412, f3_19403, dz_19395); }))}; invoke(t38144, NM(180), SITE(24453), t38145, uint32_t(2)); }); });
} }
(void)({ const Value t38154 = c2_19382->v; invoke(t38154, NM(179), SITE(24454), nullptr, uint32_t(0)); });
(void)({ Value t38157 = c2_19382->v; ({ const Value t38156 = ({ const Value t38155[] = {low9_21113}; call(G.css2_1813, undefined, t38155, uint32_t(1)); }); set(t38157, NM(25), t38156, SITE(24455)); t38156; }); });
(void)({ const Value t38158 = c2_19382->v; invoke(t38158, NM(176), SITE(24456), nullptr, uint32_t(0)); });
(void)({ const Value t38159 = c2_19382->v; invoke(t38159, NM(174), SITE(24457), nullptr, uint32_t(0)); });
for (Walk t38160(l_21114->v); t38160.next();) { const Value t38161 = listOf(t38160.now()); Value X_21127 = element(t38161, 0.0); Value h5_21128 = element(t38161, 1.0);
(void)({ const Value t38162 = c2_19382->v; ({ const Value t38163[] = {f2318(X_21127, f2218(X_21127, world_19384), carX_19413, s2_19405, f3_19403, dz_19395), Value(({ Value t38166 = add(({ const Value t38164 = world_19384; ({ const Value t38165[] = {X_21127}; invoke(t38164, NM(40), SITE(24458), t38165, uint32_t(1)); }); }), h5_21128); f2319(t38166, f2218(X_21127, world_19384), yh_19415, H0_19412, f3_19403, dz_19395); }))}; invoke(t38162, NM(180), SITE(24459), t38163, uint32_t(2)); }); });
}
(void)({ Value t38169 = c2_19382->v; ({ const Value t38168 = ({ const Value t38167[] = {up6_21112}; call(G.css2_1813, undefined, t38167, uint32_t(1)); }); set(t38169, NM(173), t38168, SITE(24460)); t38168; }); });
(void)({ const double t38170 = Jmax(1.6, (0.16 * m3_21108)); set(c2_19382->v, NM(177), Value(t38170), SITE(24461)); t38170; });
(void)({ const Value t38171 = c2_19382->v; invoke(t38171, NM(178), SITE(24462), nullptr, uint32_t(0)); });
if (truthy(({ const Value t38172 = l_21114->v; ({ const Value t38173[] = {Value(function(w2225, "", 1, {}, 2))}; invoke(t38172, NM(55), SITE(24463), t38173, uint32_t(1)); }); }))) {
{
(void)({ const Value t38174 = c2_19382->v; invoke(t38174, NM(174), SITE(24464), nullptr, uint32_t(0)); });
for (Walk t38175(listed({Value(0.3), Value(0.55), Value(0.8)})); t38175.next();) { Value e_21130 = t38175.now();
{
bool pen7_21131 = false;
for (Walk t38176(l_21114->v); t38176.next();) { const Value t38177 = listOf(t38176.now()); Value X_21132 = element(t38177, 0.0); Value h5_21133 = element(t38177, 1.0);
{
if (less(h5_21133, Value(0.9), 0)) {
{
(void)(pen7_21131 = false);
continue;
}
}
Value x_21134 = f2318(X_21132, z_21106, carX_19413, s2_19405, f3_19403, dz_19395); double y_21135 = f2319(({ Value t38183 = ({ Value t38180 = ({ const Value t38178 = world_19384; ({ const Value t38179[] = {X_21132}; invoke(t38178, NM(40), SITE(24465), t38179, uint32_t(1)); }); }); add(t38180, Value((num(h5_21133) * num(e_21130)))); }); add(t38183, Value((0.05 * num(({ const Value t38181[] = {get(world_19384, NM(131), SITE(24466)), Value(834.0), Value(({ double t38182 = (num(X_21132) / 9.0); (t38182 + (num(e_21130) * 9.0)); }))}; call(G.noise_229, undefined, t38181, uint32_t(3)); }))))); }), z_21106, yh_19415, H0_19412, f3_19403, dz_19395);
if (pen7_21131) { (void)({ const Value t38184 = c2_19382->v; ({ const Value t38185[] = {x_21134, Value(y_21135)}; invoke(t38184, NM(180), SITE(24467), t38185, uint32_t(2)); }); });
 } else { (void)({ const Value t38186 = c2_19382->v; ({ const Value t38187[] = {x_21134, Value(y_21135)}; invoke(t38186, NM(181), SITE(24468), t38187, uint32_t(2)); }); });
 }
(void)(pen7_21131 = true);
}
}
}
}
(void)({ Value t38191 = c2_19382->v; ({ const Value t38190 = ({ const Value t38188[] = {({ const Value t38189[] = {low9_21113, get(L3_19439->v, NM(78), SITE(24469)), Value(0.35)}; call(G.mixc2_1814, undefined, t38189, uint32_t(3)); }), Value(0.5)}; call(G.css2_1813, undefined, t38188, uint32_t(2)); }); set(t38191, NM(173), t38190, SITE(24470)); t38190; }); });
(void)({ const double t38192 = 0.7; set(c2_19382->v, NM(177), Value(t38192), SITE(24471)); t38192; });
(void)({ const Value t38193 = c2_19382->v; invoke(t38193, NM(178), SITE(24472), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_21114->v = Value(array()));
return undefined;
}
// base10 60476
double f2255(Value X_21270, Value world_19384, Value a2_21242) { 
return ({ double t38630 = Jround(num(({ const Value t38628 = world_19384; ({ const Value t38629[] = {a2_21242}; invoke(t38628, NM(40), SITE(24714), t38629, uint32_t(1)); }); }))); (t38630 + (0.05 * (num(X_21270) - num(a2_21242)))); });
}
// pump 60837
Value f2272(double x_21444, Value y_21445, Value a2_21446, Box* c2_19382) { Globals& G = *now_; 
(void)({ Value t39023 = c2_19382->v; ({ const Value t39022 = ({ const Value t39021[] = {G.WHITE9_1889, a2_21446}; call(G.css2_1813, undefined, t39021, uint32_t(2)); }); set(t39023, NM(25), t39022, SITE(24965)); t39022; }); });
(void)({ const Value t39024 = c2_19382->v; ({ const Value t39025[] = {Value((x_21444 - 3.0)), Value((num(y_21445) - 5.0)), Value(5.4), Value(10.0)}; invoke(t39024, NM(44), SITE(24966), t39025, uint32_t(4)); }); });
(void)({ const Value t39026 = TX(1895); set(c2_19382->v, NM(25), t39026, SITE(24967)); t39026; });
(void)({ const Value t39027 = c2_19382->v; ({ const Value t39028[] = {Value((x_21444 - 2.0)), Value((num(y_21445) - 3.8)), Value(3.4), Value(2.6)}; invoke(t39027, NM(44), SITE(24968), t39028, uint32_t(4)); }); });
(void)({ Value t39031 = c2_19382->v; ({ const Value t39030 = ({ const Value t39029[] = {G.WHITE9_1889, a2_21446}; call(G.css2_1813, undefined, t39029, uint32_t(2)); }); set(t39031, NM(173), t39030, SITE(24969)); t39030; }); });
(void)({ const double t39032 = 1.0; set(c2_19382->v, NM(177), Value(t39032), SITE(24970)); t39032; });
(void)({ const Value t39033 = c2_19382->v; invoke(t39033, NM(174), SITE(24971), nullptr, uint32_t(0)); });
(void)({ const Value t39034 = c2_19382->v; ({ const Value t39035[] = {Value((x_21444 + 2.4)), add(y_21445, Value(1.0))}; invoke(t39034, NM(181), SITE(24972), t39035, uint32_t(2)); }); });
(void)({ const Value t39036 = c2_19382->v; ({ const Value t39037[] = {Value((x_21444 + 4.0)), add(y_21445, Value(1.0))}; invoke(t39036, NM(180), SITE(24973), t39037, uint32_t(2)); }); });
(void)({ const Value t39038 = c2_19382->v; ({ const Value t39039[] = {Value((x_21444 + 4.0)), Value((num(y_21445) - 3.0))}; invoke(t39038, NM(180), SITE(24974), t39039, uint32_t(2)); }); });
(void)({ const Value t39040 = c2_19382->v; ({ const Value t39041[] = {Value((x_21444 + 3.0)), Value((num(y_21445) - 4.4))}; invoke(t39040, NM(180), SITE(24975), t39041, uint32_t(2)); }); });
(void)({ const Value t39042 = c2_19382->v; invoke(t39042, NM(178), SITE(24976), nullptr, uint32_t(0)); });
return undefined;
}
// function 57859
Value w2398(const Call& c) { (void)c;   const Value R4_22043 = c.fn->held_()[0]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22037 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_22040 = num(c.fn->held_()[4]); const double u2_22077 = num(c.fn->held_()[5]); const double q2_22078 = num(c.fn->held_()[6]);  Value k2_22092 = c[0]; Value way3_22093 = c[1]; 
return (truthy(f2393(k2_22092, R4_22043, land2_19400, n3_22037, f3_19403, i0_22040)) ? Value(1.0) : f2396(k2_22092, way3_22093, u2_22077, q2_22078));
}
// function 60614
Value w2419(const Call& c) { (void)c;   const Value X_22223 = c.fn->held_()[0];  Value i_22224 = c[0]; 
return Value(((equal(get(i_22224, NM(56), SITE(25758)), TX(56)) && less(X_22223, get(i_22224, NM(77), SITE(25759)), 1)) && less(X_22223, get(i_22224, NM(75), SITE(25760)), 0)));
}
// function 62715
Value w2467(const Call& c) { (void)c;     Value p_22482 = c[0]; 
return element(p_22482, 0.0);
}
// Yb 63133
double f2478(Value b_22553, Value y_22528, Value m3_22529) { 
return (num(y_22528) - (num(b_22553) * num(m3_22529)));
}
Value w2478(const Call& c) { (void)c; const Value y_22528 = c.fn->held_()[0]; const Value m3_22529 = c.fn->held_()[1]; return Value(f2478(c[0], y_22528, m3_22529)); }
// function 63304
Value w2494(const Call& c) { (void)c;   const double w_22613 = num(c.fn->held_()[0]);  Value __22626 = c[0]; Value q2_22627 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_22627) * 0.43)))}), listed({Value((w_22613 - 0.6)), Value((1.2 + (num(q2_22627) * 0.43)))})});
}
// function 65037
Value w2528(const Call& c) { (void)c;   const Value x_22878 = c.fn->held_()[0]; const double w_22879 = num(c.fn->held_()[1]); Box* y_22883 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_22882 = num(c.fn->held_()[3]);  const Value t41707 = listOf(c[0]); Value a2_22886 = element(t41707, 0.0); Value b_22887 = element(t41707, 1.0); 
return listed({add(x_22878, Value((num(a2_22886) * w_22879))), add(({ Value t41708 = y_22883->v; add(t41708, Value((num(a2_22886) * tilt2_22882))); }), b_22887)});
}
// function 74681
Value w2770(const Call& c) { (void)c;   const Value area5_24590 = c.fn->held_()[0]; const Value P15_24586 = c.fn->held_()[1]; const double m3_24583 = num(c.fn->held_()[2]);  Value l_24595 = c[0]; Value f3_24596 = c[1]; Value t45406 = c[2]; if (t45406.undef()) t45406 = Value(true); Value s2_24597 = t45406; 
Value a2_24598 = Value(1000000000.0); Value b_24599 = Value((-1000000000.0)); Value c2_24600 = Value(1000000000.0); Value d_24601 = Value((-1000000000.0));
if (truthy(s2_24597)) {
for (Walk t45407(l_24595); t45407.next();) { Value p_24602 = t45407.now();
{
if (({ Value t45408 = element(p_24602, 0.0); less(t45408, a2_24598, 0); })) {
(void)(a2_24598 = element(p_24602, 0.0));
}
if (({ Value t45409 = element(p_24602, 0.0); less(t45409, b_24599, 1); })) {
(void)(b_24599 = element(p_24602, 0.0));
}
if (({ Value t45410 = element(p_24602, 1.0); less(t45410, c2_24600, 0); })) {
(void)(c2_24600 = element(p_24602, 1.0));
}
if (({ Value t45411 = element(p_24602, 1.0); less(t45411, d_24601, 1); })) {
(void)(d_24601 = element(p_24602, 1.0));
}
}
}
}
(void)({ const Value t45412 = area5_24590; ({ const Value t45413[] = {P15_24586, l_24595, f3_24596, ({ const Value t45417 = s2_24597; !truthy(t45417) ? t45417 : Value(((({ double t45416 = ({ Value t45414 = b_24599; (num(t45414) - num(a2_24598)); }); Jmax(t45416, ({ Value t45415 = d_24601; (num(t45415) - num(c2_24600)); })); }) * m3_24583) > 8.0)); })}; invoke(t45412, NM(241), SITE(29003), t45413, uint32_t(4)); }); });
return undefined;
}
// function 76041
Value w2843(const Call& c) { (void)c;   const Value tall2_25104 = c.fn->held_()[0];  Value q2_25126 = c[0]; 
return Value(({ Value t46523 = element(q2_25126, 2.0); less(t46523, Value((num(element(tall2_25104, 0.0)) * 0.5)), 1); }));
}
// function 78640
Value w2932(const Call& c) { Globals& G = *now_; (void)c;   const double h4_25986 = num(c.fn->held_()[0]); const double D10_25988 = num(c.fn->held_()[1]);  Value __25989 = c[0]; Value e_25990 = c[1]; 
return listed({listed({Value((((-h4_25986) + 2.0) + ((num(e_25990) * (G.STOPS_2525 - 4.0)) / 8.0))), Value((D10_25988 + 1.2))}), listed({Value((((-h4_25986) + 2.0) + ((num(e_25990) * (G.STOPS_2525 - 4.0)) / 8.0))), Value(((D10_25988 + 5.9) + (std::sin(((num(e_25990) / 8.0) * M_PI)) * 1.0)))})});
}
// function 80269
Value w2984(const Call& c) { (void)c;   const Value K_26409 = c.fn->held_()[0];  Value q2_26412 = c[0]; 
return Value(((equal(get(q2_26412, NM(56), SITE(31138)), TX(56)) && ({ double t49268 = (num(get(q2_26412, NM(77), SITE(31139))) - 700.0); less(Value(t49268), get(K_26409, NM(77), SITE(31140)), 0); })) && ({ Value t49269 = add(get(q2_26412, NM(75), SITE(31141)), Value(700.0)); less(t49269, get(K_26409, NM(77), SITE(31142)), 1); })));
}
// has 89838
Value w3108(const Call& c) { (void)c;   const Value free4_27641 = c.fn->held_()[0]; Box* S37_27607 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_27639 = c.fn->held_()[2]; const Value under14_27614 = c.fn->held_()[3];  Value o_27642 = c[0]; 
return ({ const bool t52221 = !!truthy(({ Value t52215; t52215 = ({ const Value t52216 = free4_27641; if (t52216.none()) goto L52214; ({ const Value t52217[] = {o_27642}; invoke(t52216, NM(57), SITE(32847), t52217, uint32_t(1)); }); }); L52214: t52215; })); t52221 ? Value(t52221) : ({ const bool t52220 = less(element(get(S37_27607->v, NM(137), SITE(32848)), k_27639), Value(0.97), 3); !t52220 ? Value(t52220) : ({ const Value t52218 = element(under14_27614, k_27639); ({ const Value t52219[] = {o_27642}; invoke(t52218, NM(57), SITE(32849), t52219, uint32_t(1)); }); }); }); });
}
// r 91545
Value f3149(double n3_27917, Value Q4_27902, Value z_27903, Box* i_27911) { Globals& G = *now_; 
return ({ const Value t52622[] = {get(Q4_27902, NM(131), SITE(33144)), Value((7120.0 + n3_27917)), Value(double(i32(num(z_27903)) | i32(0.0))), i_27911->v}; call(G.hash_228, undefined, t52622, uint32_t(4)); });
}
// look3 91783
Value f3170(Value id_28115) { Globals& G = *now_; 
bool she_28118 = less(f3171(1.0, id_28115), Value(0.5), 0); bool kid3_28119 = less(f3171(2.0, id_28115), Value(0.12), 0); Value o_28120 = made(SHAPE(496), {f3172(G.CLOTH4_2948, 3.0, id_28115), f3172(G.LEGS5_2949, 4.0, id_28115), f3172(G.HAIR3_2950, 5.0, id_28115), f3172(G.SKIN5_2951, 6.0, id_28115), (less(f3171(7.0, id_28115), Value(0.4), 0) ? TX(70) : TX(2158)), Value((kid3_28119 ? (0.58 + (0.2 * num(f3171(8.0, id_28115)))) : ((she_28118 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3171(8.0, id_28115)))))))});
if (she_28118) {
{
(void)({ const double t53059 = 1.0; put(o_28120, (less(f3171(9.0, id_28115), Value(0.4), 0) ? TX(71) : (less(f3171(9.0, id_28115), Value(0.7), 0) ? TX(182) : TX(73))), Value(t53059)); t53059; });
if (less(f3171(10.0, id_28115), Value(0.3), 0)) {
{
(void)({ const double t53060 = (0.6 + (0.4 * num(f3171(11.0, id_28115)))); set(o_28120, NM(89), Value(t53060), SITE(33428)); t53060; });
(void)({ const Value t53061 = f3172(G.CLOTH4_2948, 12.0, id_28115); set(o_28120, NM(92), t53061, SITE(33429)); t53061; });
}
}
}
} else {
if ((less(f3171(9.0, id_28115), Value(0.2), 0) && !kid3_28119)) {
(void)({ const double t53062 = 1.0; set(o_28120, NM(159), Value(t53062), SITE(33430)); t53062; });
}
}
if (less(f3171(13.0, id_28115), Value(0.16), 0)) {
{
(void)({ const double t53063 = (less(f3171(14.0, id_28115), Value(0.5), 0) ? 1.0 : 2.0); set(o_28120, NM(98), Value(t53063), SITE(33431)); t53063; });
(void)({ const Value t53064 = f3172(G.CLOTH4_2948, 15.0, id_28115); set(o_28120, NM(99), t53064, SITE(33432)); t53064; });
}
}
if (less(f3171(16.0, id_28115), Value(0.24), 0)) {
(void)({ const double t53065 = 1.0; set(o_28120, NM(161), Value(t53065), SITE(33433)); t53065; });
}
if (less(f3171(17.0, id_28115), Value(0.16), 0)) {
(void)({ const Value t53066 = f3172(G.CLOTH4_2948, 18.0, id_28115); set(o_28120, NM(163), t53066, SITE(33434)); t53066; });
}
return o_28120;
}
// r 91853
Value f3182(double i_28193, double sd_28182) { Globals& G = *now_; 
return ({ const Value t53255[] = {Value(sd_28182), Value(80.0), Value(i_28193)}; call(G.hash_228, undefined, t53255, uint32_t(3)); });
}
// function 92095
Value w3206(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28227 = c.fn->held_()[0]; const double X_28303 = num(c.fn->held_()[1]); const double z_28305 = num(c.fn->held_()[2]); const double sd_28306 = num(c.fn->held_()[3]); const Value seen2_28225 = c.fn->held_()[4]; const Value K_28215 = c.fn->held_()[5]; const Value Q4_28216 = c.fn->held_()[6];   
return f3191(TX(2152), Value(X_28303), Value(z_28305), Value(3.0), Value(3.0), Value(Jmod(sd_28306, 3.0)), G.KIOSK_2956, seen2_28225, K_28215, Q4_28216);
}
// P15 92863
Value f3298(Value q2_28850, Value K_28830) { 
return ({ const Value t54974 = K_28830; ({ const Value t54975[] = {({ const Value t54976 = K_28830; ({ const Value t54977[] = {q2_28850, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t54976, NM(249), SITE(34543), t54977, uint32_t(3)); }); })}; invoke(t54974, NM(248), SITE(34544), t54975, uint32_t(1)); }); });
}
// css 93148
Value w3332(const Call& c) { (void)c;      
return TX(2);
}
// guests 93481
Value f3362(Value E2_29274, double view10_29275, Value turn5_29276, double big3_29277) { Globals& G = *now_; 
const Value t55732 = E2_29274; needObject(t55732); Value w_29278 = get(t55732, NM(144), SITE(35095)); Value c2_29279 = get(t55732, NM(154), SITE(35096)); Value L3_29280 = get(t55732, NM(186), SITE(35097)); Value box10_29281 = get(t55732, NM(107), SITE(35098)); Value right_29282 = get(t55732, NM(315), SITE(35099)); Value yh_29283 = get(t55732, NM(642), SITE(35100)); Value f3_29284 = get(t55732, NM(196), SITE(35101)); Value time_29285 = get(t55732, NM(148), SITE(35102)); Value seed2_29286 = get(w_29278, NM(131), SITE(35103)); double wide4_29287 = (truthy(get(get(E2_29274, NM(146), SITE(35106)), NM(15), SITE(35107))) ? Jmin(1.0, (((num(right_29282) - num(get(box10_29281, NM(7), SITE(35104)))) / 2.0) / num(f3_29284))) : std::atan((((num(right_29282) - num(get(box10_29281, NM(7), SITE(35105)))) / 2.0) / num(f3_29284)))); double bright3_29288 = (0.75 + (0.25 * num(get(L3_29280, NM(341), SITE(35108)))));
{
Value e_29289 = f3346(seed2_29286, TX(214), time_29285);
if (truthy(e_29289)) {
{
Value v0_29290 = ({ const Value t55733[] = {w_29278, TX(214), get(e_29289, NM(140), SITE(35109)), Value(view10_29275)}; call(G.start_2995, undefined, t55733, uint32_t(4)); }); double d_29291 = (less(({ const Value t55734 = e_29289; ({ const Value t55735[] = {Value(4.0)}; invoke(t55734, NM(152), SITE(35110), t55735, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_29292 = ({ const Value t55736[] = {add(v0_29290, Value(((d_29291 * ((1.3 * wide4_29287) + 0.3)) * ((2.0 * num(get(e_29289, NM(878), SITE(35111)))) - 1.0)))), Value(({ double t55739 = (0.3 + (0.14 * num(({ const Value t55737 = e_29289; ({ const Value t55738[] = {Value(5.0)}; invoke(t55737, NM(152), SITE(35112), t55738, uint32_t(1)); }); })))); (t55739 - (0.1 * Jpow(((2.0 * num(get(e_29289, NM(878), SITE(35113)))) - 1.0), 2.0))); }))}; call(turn5_29276, undefined, t55736, uint32_t(2)); });
if (truthy(p_29292)) {
{
(void)({ const Value t55740[] = {c2_29279, element(p_29292, 0.0), element(p_29292, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_29288)}; call(G.dot_2997, undefined, t55740, uint32_t(6)); });
(void)({ const Value t55742 = ({ const Value t55741[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_29288))}; call(G.css2_1813, undefined, t55741, uint32_t(2)); }); set(c2_29279, NM(25), t55742, SITE(35114)); t55742; });
(void)({ const Value t55743 = c2_29279; ({ const Value t55744[] = {Value((num(element(p_29292, 0.0)) - 4.5)), Value((num(element(p_29292, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t55743, NM(44), SITE(35115), t55744, uint32_t(4)); }); });
(void)({ const Value t55745 = c2_29279; ({ const Value t55746[] = {add(element(p_29292, 0.0), Value(1.5)), Value((num(element(p_29292, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t55745, NM(44), SITE(35116), t55746, uint32_t(4)); }); });
if ((Jmod(num(time_29285), 2.4) < 0.16)) {
(void)({ const Value t55747[] = {c2_29279, element(p_29292, 0.0), element(p_29292, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_2996, undefined, t55747, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_29293 = f3346(seed2_29286, TX(2204), time_29285);
if (truthy(e_29293)) {
{
Value v0_29294 = ({ const Value t55748[] = {w_29278, TX(2204), get(e_29293, NM(140), SITE(35117)), Value(view10_29275)}; call(G.start_2995, undefined, t55748, uint32_t(4)); }); Value t_29295 = get(e_29293, NM(147), SITE(35118)); double h4_29296 = ((1.9 * num(t_29295)) * num(t_29295)); double d_29297 = (less(({ const Value t55749 = e_29293; ({ const Value t55750[] = {Value(4.0)}; invoke(t55749, NM(152), SITE(35119), t55750, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_29298 = ((d_29297 * num(({ const Value t55751[] = {t_29295, Value(18.0), Value(95.0)}; call(G.ease_227, undefined, t55751, uint32_t(3)); }))) * 7600.0); double D10_29299 = 17000.0; Value p_29300 = ({ const Value t55752[] = {add(add(v0_29294, Value((((num(({ const Value t55753 = e_29293; ({ const Value t55754[] = {Value(5.0)}; invoke(t55753, NM(152), SITE(35120), t55754, uint32_t(1)); }); })) - 0.5) * wide4_29287) * 0.9))), Value(std::atan((X_29298 / D10_29299)))), Value(std::atan((h4_29296 / D10_29299)))}; call(turn5_29276, undefined, t55752, uint32_t(2)); });
if (truthy(({ const Value t55756 = p_29300; !truthy(t55756) ? t55756 : Value(({ Value t55755 = element(p_29300, 1.0); less(t55755, Value((num(get(box10_29281, NM(8), SITE(35121))) - 40.0)), 1); })); }))) {
{
const Value t55757 = listOf(p_29300); Value x_29301 = element(t55757, 0.0); Value y_29302 = element(t55757, 1.0); double a2_29303 = Jmin(1.0, (num(t_29295) / 2.0)); double lean5_29304 = ((d_29297 * num(({ const Value t55758[] = {t_29295, Value(14.0), Value(80.0)}; call(G.ease_227, undefined, t55758, uint32_t(3)); }))) * 1.05);
(void)({ const Value t55759 = c2_29279; invoke(t55759, NM(31), SITE(35122), nullptr, uint32_t(0)); });
(void)({ const Value t55760 = c2_29279; ({ const Value t55761[] = {x_29301, y_29302}; invoke(t55760, NM(195), SITE(35123), t55761, uint32_t(2)); }); });
(void)({ const Value t55762 = c2_29279; ({ const Value t55763[] = {Value(((-lean5_29304) * (-1.0)))}; invoke(t55762, NM(583), SITE(35124), t55763, uint32_t(1)); }); });
Value g_29305 = ({ const Value t55764 = c2_29279; ({ const Value t55765[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_29295))) * big3_29277))}; invoke(t55764, NM(280), SITE(35125), t55765, uint32_t(4)); }); }); double W9_29306 = ((3.0 + (0.22 * num(t_29295))) * big3_29277); double l_29307 = ((20.0 + (0.5 * num(t_29295))) * big3_29277);
(void)({ const Value t55766 = g_29305; ({ const Value t55767[] = {Value(0.0), ({ const Value t55768[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_29303))}; call(G.css2_1813, undefined, t55768, uint32_t(2)); })}; invoke(t55766, NM(43), SITE(35126), t55767, uint32_t(2)); }); });
(void)({ const Value t55769 = g_29305; ({ const Value t55770[] = {Value(1.0), ({ const Value t55771[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_1813, undefined, t55771, uint32_t(2)); })}; invoke(t55769, NM(43), SITE(35127), t55770, uint32_t(2)); }); });
(void)({ const Value t55772 = g_29305; set(c2_29279, NM(25), t55772, SITE(35128)); t55772; });
(void)({ const Value t55773 = c2_29279; invoke(t55773, NM(174), SITE(35129), nullptr, uint32_t(0)); });
(void)({ const Value t55774 = c2_29279; ({ const Value t55775[] = {Value((-1.0)), Value(0.0)}; invoke(t55774, NM(181), SITE(35130), t55775, uint32_t(2)); }); });
(void)({ const Value t55776 = c2_29279; ({ const Value t55777[] = {Value(((-W9_29306) * 0.8)), Value((l_29307 * 0.3)), Value((-W9_29306)), Value(l_29307)}; invoke(t55776, NM(227), SITE(35131), t55777, uint32_t(4)); }); });
(void)({ const Value t55778 = c2_29279; ({ const Value t55779[] = {Value(W9_29306), Value(l_29307)}; invoke(t55778, NM(180), SITE(35132), t55779, uint32_t(2)); }); });
(void)({ const Value t55780 = c2_29279; ({ const Value t55781[] = {Value((W9_29306 * 0.8)), Value((l_29307 * 0.3)), Value(1.0), Value(0.0)}; invoke(t55780, NM(227), SITE(35133), t55781, uint32_t(4)); }); });
(void)({ const Value t55782 = c2_29279; invoke(t55782, NM(176), SITE(35134), nullptr, uint32_t(0)); });
(void)({ const Value t55783 = c2_29279; invoke(t55783, NM(38), SITE(35135), nullptr, uint32_t(0)); });
(void)({ const Value t55784[] = {c2_29279, x_29301, y_29302, Value((12.0 * big3_29277)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_29303))}; call(G.lamp6_2996, undefined, t55784, uint32_t(6)); });
(void)({ const Value t55785[] = {c2_29279, x_29301, y_29302, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_29303)}; call(G.dot_2997, undefined, t55785, uint32_t(6)); });
if (less(t_29295, Value(26.0), 0)) {
(void)({ const Value t55786[] = {c2_29279, element(p_29300, 0.0), Value((num(yh_29283) - 2.0)), Value((60.0 * big3_29277)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_29295) / 26.0))))}; call(G.lamp6_2996, undefined, t55786, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_29308 = f3346(seed2_29286, TX(1138), time_29285);
if (truthy(e_29308)) {
{
Value v0_29309 = ({ const Value t55787[] = {w_29278, TX(1138), get(e_29308, NM(140), SITE(35136)), Value(view10_29275)}; call(G.start_2995, undefined, t55787, uint32_t(4)); }); Value way3_29310 = ({ Value t55791 = G.WAYS_2985; element(t55791, std::floor(({ Value t55790 = ({ const Value t55788 = e_29308; ({ const Value t55789[] = {Value(3.0)}; invoke(t55788, NM(152), SITE(35137), t55789, uint32_t(1)); }); }); (num(t55790) * num(lengthOf(G.WAYS_2985, SITE(35138)))); }))); }); double d_29311 = (less(({ const Value t55792 = e_29308; ({ const Value t55793[] = {Value(4.0)}; invoke(t55792, NM(152), SITE(35139), t55793, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_29312 = (0.2 + (0.16 * num(({ const Value t55794 = e_29308; ({ const Value t55795[] = {Value(5.0)}; invoke(t55794, NM(152), SITE(35140), t55795, uint32_t(1)); }); })))); Value u_29313 = get(e_29308, NM(878), SITE(35141));
if (equal(way3_29310, TX(1409))) {
{
Value p_29317 = ({ double t55797 = ((d_29311 * (wide4_29287 + 0.06)) * ((2.0 * num(u_29313)) - 1.0)); f3363(Value(t55797), ({ double t55796 = (el2_29312 + (0.02 * std::sin((num(u_29313) * 9.0)))); (t55796 + (0.012 * std::sin((num(time_29285) * 0.7)))); }), turn5_29276, v0_29309); }); double a2_29318 = (bright3_29288 * (0.62 + (0.38 * std::sin(({ double t55798 = (num(time_29285) * 0.9); (t55798 + (2.0 * std::sin((num(time_29285) * 0.23)))); })))));
if (truthy(p_29317)) {
{
(void)({ const Value t55799[] = {c2_29279, element(p_29317, 0.0), element(p_29317, 1.0), Value((15.0 * big3_29277)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_29318))}; call(G.lamp6_2996, undefined, t55799, uint32_t(6)); });
(void)({ const Value t55800[] = {c2_29279, element(p_29317, 0.0), element(p_29317, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_29318)}; call(G.dot_2997, undefined, t55800, uint32_t(6)); });
}
}
}
} else {
if (equal(way3_29310, TX(2205))) {
for (Walk t55801(listed({Value(0.0), Value(1.0)})); t55801.next();) { Value k_29319 = t55801.now();
{
double q2_29320 = ({ double t55802 = (num(time_29285) * 0.5); (t55802 + (num(k_29319) * M_PI)); }); Value p_29321 = ({ double t55803 = (((d_29311 * (wide4_29287 + 0.06)) * ((2.0 * num(u_29313)) - 1.0)) + (0.022 * std::cos(q2_29320))); f3363(Value(t55803), ((el2_29312 + (0.012 * std::sin(q2_29320))) + (0.03 * num(u_29313))), turn5_29276, v0_29309); });
if (truthy(p_29321)) {
{
(void)({ const Value t55804[] = {c2_29279, element(p_29321, 0.0), element(p_29321, 1.0), Value((11.0 * big3_29277)), (truthy(k_29319) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_29288))}; call(G.lamp6_2996, undefined, t55804, uint32_t(6)); });
(void)({ const Value t55805[] = {c2_29279, element(p_29321, 0.0), element(p_29321, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_29288)}; call(G.dot_2997, undefined, t55805, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way3_29310, TX(2206))) {
{
Value m3_29322 = f3363(Value(((d_29311 * (wide4_29287 + 0.2)) * ((2.0 * num(u_29313)) - 1.0))), (el2_29312 + 0.06), turn5_29276, v0_29309); double R4_29323 = (21.0 * big3_29277);
if (truthy(m3_29322)) {
{
double q2_29324 = ((-0.12) * d_29311); Value l_29325 = ({ const Value t55806 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t55807[] = {Value(function(w3364, "", 1, {Value(q2_29324), Value(d_29311), m3_29322, Value(R4_29323)}, 2))}; invoke(t55806, NM(16), SITE(35142), t55807, uint32_t(1)); }); });
(void)({ const Value t55808 = c2_29279; invoke(t55808, NM(174), SITE(35143), nullptr, uint32_t(0)); });
(void)({ const Value t55809 = l_29325; ({ const Value t55810[] = {Value(function(w3365, "", 2, {c2_29279}, 2))}; invoke(t55809, NM(21), SITE(35144), t55810, uint32_t(1)); }); });
(void)({ const Value t55811 = c2_29279; invoke(t55811, NM(179), SITE(35145), nullptr, uint32_t(0)); });
(void)({ const Value t55812 = TX(2207); set(c2_29279, NM(25), t55812, SITE(35146)); t55812; });
(void)({ const Value t55813 = c2_29279; invoke(t55813, NM(176), SITE(35147), nullptr, uint32_t(0)); });
(void)({ const Value t55815 = ({ const Value t55814[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_1813, undefined, t55814, uint32_t(2)); }); set(c2_29279, NM(173), t55815, SITE(35148)); t55815; });
(void)({ const double t55816 = 0.8; set(c2_29279, NM(177), Value(t55816), SITE(35149)); t55816; });
(void)({ const Value t55817 = c2_29279; invoke(t55817, NM(178), SITE(35150), nullptr, uint32_t(0)); });
for (Walk t55818(l_29325); t55818.next();) { Value p_29330 = t55818.now();
{
(void)({ const Value t55819[] = {c2_29279, element(p_29330, 0.0), element(p_29330, 1.0), Value((8.0 * big3_29277)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_29288))}; call(G.lamp6_2996, undefined, t55819, uint32_t(6)); });
(void)({ const Value t55820[] = {c2_29279, element(p_29330, 0.0), element(p_29330, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_29288))}; call(G.dot_2997, undefined, t55820, uint32_t(6)); });
}
}
(void)({ const Value t55821[] = {c2_29279, element(m3_29322, 0.0), element(m3_29322, 1.0), Value((10.0 * big3_29277)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_29285) * 1.1)))))}; call(G.lamp6_2996, undefined, t55821, uint32_t(6)); });
}
}
}
} else {
{
Value t_29331 = get(e_29308, NM(147), SITE(35151)); Value T5_29332 = get(e_29308, NM(1297), SITE(35152)); double off3_29333 = ({ double t55824 = (M_PI - num(v0_29309)); (t55824 - ({ double t55823 = G.TAU49_2977; (t55823 * Jround(({ double t55822 = (M_PI - num(v0_29309)); (t55822 / G.TAU49_2977); }))); })); }); double stay_29334 = ((((((off3_29333 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t55825 = e_29308; ({ const Value t55826[] = {Value(6.0)}; invoke(t55825, NM(152), SITE(35153), t55826, uint32_t(1)); }); }))))) * wide4_29287); double go4_29335 = (num(T5_29332) - 1.1); double k_29336 = (less(t_29331, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_29331) / 9.0)), 3.0)) : 1.0); double q2_29337 = (less(t_29331, Value(go4_29335), 1) ? Jpow(((num(t_29331) - go4_29335) / 1.1), 2.4) : 0.0); Value p_29338 = ({ Value t55828 = add(({ const Value t55827[] = {Value(((-d_29311) * (wide4_29287 + 0.1))), Value(stay_29334), Value(k_29336)}; call(G.mix3_225, undefined, t55827, uint32_t(3)); }), Value((((d_29311 * q2_29337) * 2.2) * wide4_29287))); f3363(t55828, (((el2_29312 + ((0.012 * std::sin((num(time_29285) * 0.6))) * (1.0 - q2_29337))) + (0.14 * (1.0 - k_29336))) + (0.5 * q2_29337)), turn5_29276, v0_29309); });
if (truthy(p_29338)) {
{
double r_29339 = (11.0 * big3_29277); const Value t55829 = listOf(p_29338); Value x_29340 = element(t55829, 0.0); Value y_29341 = element(t55829, 1.0);
if ((q2_29337 > 0.0)) {
{
(void)({ const Value t55831 = ({ const Value t55830[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_1813, undefined, t55830, uint32_t(2)); }); set(c2_29279, NM(173), t55831, SITE(35154)); t55831; });
(void)({ const double t55832 = 2.0; set(c2_29279, NM(177), Value(t55832), SITE(35155)); t55832; });
(void)({ const Value t55833 = c2_29279; invoke(t55833, NM(174), SITE(35156), nullptr, uint32_t(0)); });
(void)({ const Value t55834 = c2_29279; ({ const Value t55835[] = {x_29340, y_29341}; invoke(t55834, NM(181), SITE(35157), t55835, uint32_t(2)); }); });
(void)({ const Value t55836 = c2_29279; ({ const Value t55837[] = {Value((num(x_29340) - (((d_29311 * 90.0) * big3_29277) * Jmin(1.0, (q2_29337 * 6.0))))), add(y_29341, Value(((22.0 * big3_29277) * Jmin(1.0, (q2_29337 * 6.0)))))}; invoke(t55836, NM(180), SITE(35158), t55837, uint32_t(2)); }); });
(void)({ const Value t55838 = c2_29279; invoke(t55838, NM(178), SITE(35159), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55839[] = {c2_29279, x_29340, add(y_29341, Value(2.0)), Value((r_29339 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_29285) * 1.7)))))}; call(G.lamp6_2996, undefined, t55839, uint32_t(6)); });
(void)({ const Value t55840 = c2_29279; invoke(t55840, NM(31), SITE(35160), nullptr, uint32_t(0)); });
(void)({ const Value t55841 = c2_29279; ({ const Value t55842[] = {x_29340, y_29341}; invoke(t55841, NM(195), SITE(35161), t55842, uint32_t(2)); }); });
(void)({ const Value t55843 = c2_29279; ({ const Value t55844[] = {Value(((-0.06) * d_29311))}; invoke(t55843, NM(583), SITE(35162), t55844, uint32_t(1)); }); });
(void)({ const Value t55845 = c2_29279; invoke(t55845, NM(174), SITE(35163), nullptr, uint32_t(0)); });
(void)({ const Value t55846 = c2_29279; ({ const Value t55847[] = {Value((-r_29339)), Value(0.0)}; invoke(t55846, NM(181), SITE(35164), t55847, uint32_t(2)); }); });
(void)({ const Value t55848 = c2_29279; ({ const Value t55849[] = {Value(((-r_29339) * 0.4)), Value(((-r_29339) * 0.34)), Value(0.0), Value(((-r_29339) * 0.36))}; invoke(t55848, NM(227), SITE(35165), t55849, uint32_t(4)); }); });
(void)({ const Value t55850 = c2_29279; ({ const Value t55851[] = {Value((r_29339 * 0.4)), Value(((-r_29339) * 0.34)), Value(r_29339), Value(0.0)}; invoke(t55850, NM(227), SITE(35166), t55851, uint32_t(4)); }); });
(void)({ const Value t55852 = c2_29279; ({ const Value t55853[] = {Value((r_29339 * 0.4)), Value((r_29339 * 0.2)), Value(0.0), Value((r_29339 * 0.21))}; invoke(t55852, NM(227), SITE(35167), t55853, uint32_t(4)); }); });
(void)({ const Value t55854 = c2_29279; ({ const Value t55855[] = {Value(((-r_29339) * 0.4)), Value((r_29339 * 0.2)), Value((-r_29339)), Value(0.0)}; invoke(t55854, NM(227), SITE(35168), t55855, uint32_t(4)); }); });
(void)({ const Value t55858 = ({ const Value t55856[] = {({ const Value t55857[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L3_29280, NM(278), SITE(35169)))))}; call(G.mixc2_1814, undefined, t55857, uint32_t(3)); })}; call(G.css2_1813, undefined, t55856, uint32_t(1)); }); set(c2_29279, NM(25), t55858, SITE(35170)); t55858; });
(void)({ const Value t55859 = c2_29279; invoke(t55859, NM(176), SITE(35171), nullptr, uint32_t(0)); });
(void)({ const Value t55861 = ({ const Value t55860[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_1813, undefined, t55860, uint32_t(2)); }); set(c2_29279, NM(173), t55861, SITE(35172)); t55861; });
(void)({ const double t55862 = 0.8; set(c2_29279, NM(177), Value(t55862), SITE(35173)); t55862; });
(void)({ const Value t55863 = c2_29279; invoke(t55863, NM(178), SITE(35174), nullptr, uint32_t(0)); });
{ double i_29342 = 0.0;
for (; (i_29342 < 5.0); (i_29342 = (i_29342 + 1.0))) {
{
double a2_29343 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t55865 = (num(time_29285) * 2.2); (t55865 - (i_29342 * 1.1)); })))));
(void)({ const Value t55867 = ({ const Value t55866[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_29343)}; call(G.css2_1813, undefined, t55866, uint32_t(2)); }); set(c2_29279, NM(25), t55867, SITE(35175)); t55867; });
(void)({ const Value t55868 = c2_29279; ({ const Value t55869[] = {Value(((((i_29342 - 2.0) * r_29339) * 0.34) - 0.7)), Value((r_29339 * 0.06)), Value(1.4), Value(1.4)}; invoke(t55868, NM(44), SITE(35176), t55869, uint32_t(4)); }); });
}
} }
(void)({ const Value t55870 = c2_29279; invoke(t55870, NM(38), SITE(35177), nullptr, uint32_t(0)); });
}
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
// function 94749
Value w3412(const Call& c) { (void)c;   const Value K_29704 = c.fn->held_()[0]; const double a2_29715 = num(c.fn->held_()[1]); const double m3_29711 = num(c.fn->held_()[2]);  Value cc_29716 = c[0]; 
(void)({ const Value t56733 = ({ const Value t56731 = K_29704; ({ const Value t56732[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_29715)))}; invoke(t56731, NM(248), SITE(35652), t56732, uint32_t(2)); }); }); set(cc_29716, NM(173), t56733, SITE(35653)); t56733; });
(void)({ const double t56734 = Jmax(0.05, (1.4 / m3_29711)); set(cc_29716, NM(177), Value(t56734), SITE(35654)); t56734; });
(void)({ const Value t56735 = cc_29716; invoke(t56735, NM(174), SITE(35655), nullptr, uint32_t(0)); });
(void)({ const Value t56736 = cc_29716; ({ const Value t56737[] = {Value((-2.1)), Value(0.6)}; invoke(t56736, NM(181), SITE(35656), t56737, uint32_t(2)); }); });
(void)({ const Value t56738 = cc_29716; ({ const Value t56739[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t56738, NM(227), SITE(35657), t56739, uint32_t(4)); }); });
(void)({ const Value t56740 = cc_29716; invoke(t56740, NM(178), SITE(35658), nullptr, uint32_t(0)); });
return undefined;
}
// function 97114
Value w3491(const Call& c) { (void)c;     Value q2_30323 = c[0]; 
return Value((truthy(get(q2_30323, NM(1576), SITE(36520))) ? 1.0 : 0.0));
}
// function 97218
Value w3500(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_30366 = c.fn->held_()[0]; const Value o_30391 = c.fn->held_()[1]; const Value H22_30357 = c.fn->held_()[2]; const Value Y_30344 = c.fn->held_()[3]; const Value c2_30345 = c.fn->held_()[4]; const Value x02_30341 = c.fn->held_()[5]; const Value SP_30343 = c.fn->held_()[6]; const Value sd_30354 = c.fn->held_()[7]; const Value n3_30337 = c.fn->held_()[8]; const Value i0_30339 = c.fn->held_()[9]; const Value dx_30342 = c.fn->held_()[10]; const Value z_30338 = c.fn->held_()[11]; const Value here3_30359 = c.fn->held_()[12];  Value l_30394 = c[0]; 
{ double r_30395 = 1.0;
for (; less(Value(r_30395), G17_30366, 0); (r_30395 = (r_30395 + 1.0))) {
{
bool pen__30396 = false;
{ double e_30397 = 0.0;
for (; ({ double t58214 = e_30397; less(Value(t58214), lengthOf(l_30394, SITE(36585)), 0); }); (e_30397 = (e_30397 + 1.0))) {
{
Value i_30398 = element(l_30394, e_30397); double v_30399 = (num(({ Value t58215 = add(Value(r_30395), o_30391); add(t58215, Value(f3499(i_30398, sd_30354, n3_30337, i0_30339, dx_30342, z_30338))); })) / num(G17_30366)); double k_30400 = (((v_30399 * v_30399) * 0.45) + (v_30399 * 0.55)); double g_30401 = (({ Value t58216 = element(H22_30357, i_30398); (num(t58216) - num(element(Y_30344, i_30398))); }) / num(G17_30366));
if (((v_30399 < 0.0) || (v_30399 > 1.0))) {
{
(void)(pen__30396 = false);
continue;
}
}
if ((g_30401 < 1.3)) {
{
if (pen__30396) {
{
Value q2_30402 = ({ double t58217 = (num(i_30398) - 1.0); f3497(Value(t58217), i_30398, (1.3 * num(G17_30366)), here3_30359, H22_30357, Y_30344, x02_30341, SP_30343); });
if (truthy(q2_30402)) {
(void)({ const Value t58218 = c2_30345; ({ const Value t58219[] = {element(q2_30402, 0.0), ({ const Value t58220[] = {element(q2_30402, 1.0), element(q2_30402, 2.0), Value(k_30400)}; call(G.mix3_225, undefined, t58220, uint32_t(3)); })}; invoke(t58218, NM(180), SITE(36586), t58219, uint32_t(2)); }); });
}
}
}
(void)(pen__30396 = false);
continue;
}
}
if (truthy(({ const bool t58221 = !pen__30396; !t58221 ? Value(t58221) : Value(e_30397); }))) {
{
Value q2_30403 = ({ double t58222 = (num(i_30398) - 1.0); f3497(i_30398, Value(t58222), (1.3 * num(G17_30366)), here3_30359, H22_30357, Y_30344, x02_30341, SP_30343); });
if (truthy(q2_30403)) {
{
(void)({ const Value t58223 = c2_30345; ({ const Value t58224[] = {element(q2_30403, 0.0), ({ const Value t58225[] = {element(q2_30403, 1.0), element(q2_30403, 2.0), Value(k_30400)}; call(G.mix3_225, undefined, t58225, uint32_t(3)); })}; invoke(t58223, NM(181), SITE(36587), t58224, uint32_t(2)); }); });
(void)(pen__30396 = true);
}
}
}
}
(void)({ const Value t58226 = c2_30345; const Value t58227 = element(t58226, (pen__30396 ? TX(106) : TX(107))); ({ const Value t58228[] = {add(x02_30341, Value((num(i_30398) * num(SP_30343)))), ({ const Value t58229[] = {element(Y_30344, i_30398), element(H22_30357, i_30398), Value(k_30400)}; call(G.mix3_225, undefined, t58229, uint32_t(3)); })}; call(t58227, t58226, t58228, uint32_t(2)); }); });
(void)(pen__30396 = true);
}
} }
}
} }
return undefined;
}
// dice5 97264
Value f3502(Value world_30413, Value n3_30414, double i_30415, double X_30416) { Globals& G = *now_; 
Value M7_30417 = ({ const Value t58231 = ({ const Value t58234 = world_30413; Value t58233 = get(t58234, NM(1659), SITE(36588)); if (!truthy(t58233)) { t58233 = Value(object()); set(t58234, NM(1659), t58233, SITE(36589)); } t58233; }); const Value t58232 = n3_30414; Value t58230 = element(t58231, t58232); if (!truthy(t58230)) { t58230 = made(SHAPE(360), {({ const Value t58236 = ({ const Value t58235[] = {Value(1024.0)}; construct(global(NM(1311), SITE(36590)), t58235, uint32_t(1)); }); ({ const Value t58237[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t58236, NM(176), SITE(36591), t58237, uint32_t(1)); }); }), Value(array())}); put(t58231, t58232, t58230); } t58230; }); double at15_30418 = double(i32(i_30415) & i32(1023.0));
if (equal(element(get(M7_30417, NM(135), SITE(36592)), at15_30418), Value(i_30415))) {
return element(get(M7_30417, NM(182), SITE(36593)), at15_30418);
}
Value sd_30419 = get(world_30413, NM(131), SITE(36594));
(void)({ const double t58238 = i_30415; put(get(M7_30417, NM(135), SITE(36595)), Value(at15_30418), Value(t58238)); t58238; });
return ({ Value t58246 = get(M7_30417, NM(182), SITE(36596)); ({ const Value t58245 = made(SHAPE(547), {Value(({ double t58241 = (num(({ const Value t58239[] = {sd_30419, add(Value(3580.0), n3_30414), Value((X_30416 / 90.0))}; call(G.noise_229, undefined, t58239, uint32_t(3)); })) * 0.7); (t58241 + (num(({ const Value t58240[] = {sd_30419, add(Value(3581.0), n3_30414), Value((X_30416 / 26.0))}; call(G.noise_229, undefined, t58240, uint32_t(3)); })) * 0.3)); })), ({ Value t58244 = ({ const Value t58242[] = {sd_30419, add(Value(3585.0), n3_30414), Value((X_30416 / 130.0))}; call(G.noise_229, undefined, t58242, uint32_t(3)); }); add(t58244, Value((0.3 * num(({ const Value t58243[] = {sd_30419, add(Value(3586.0), n3_30414), Value((X_30416 / 40.0))}; call(G.noise_229, undefined, t58243, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t58246, Value(at15_30418), t58245); t58245; }); });
}
// function 98540
Value w3632(const Call& c) { (void)c;     Value q3_31378 = c[0]; 
return Value(((equal(get(q3_31378, NM(116), SITE(37769)), TX(1958)) || equal(get(q3_31378, NM(116), SITE(37770)), TX(2249))) ? 1.0 : 0.0));
}
// function 99152
Value w3682(const Call& c) { (void)c;     Value __31709 = c[0]; Value e_31710 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_31710) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_31710) * 3.0))), Value(9.5)})});
}
// centre 100571
Value w3728(const Call& c) { Globals& G = *now_; (void)c;     Value K_32099 = c[0]; const Value t62718 = c[1]; needObject(t62718); Value P15_32100 = get(t62718, NM(663), SITE(38778)); Value M7_32101 = get(t62718, NM(1324), SITE(38779)); Value X02_32102 = get(t62718, NM(142), SITE(38780)); Value dX_32103 = get(t62718, NM(1321), SITE(38781)); 
const Value t62719 = K_32099; needObject(t62719); Value c2_32104 = get(t62719, NM(154), SITE(38782)); Value L3_32105 = get(t62719, NM(186), SITE(38783)); Value css12_32106 = get(t62719, NM(248), SITE(38784)); Value mixc17_32107 = get(t62719, NM(249), SITE(38785)); Value PX_32108 = get(t62719, NM(311), SITE(38786)); Value PY_32109 = get(t62719, NM(312), SITE(38787)); double z_32110 = ({ double t62723 = ({ double t62720 = G.OURS_233; (t62720 + (G.LANE_232 / 2.0)); }); (t62723 + (num(get(({ const Value t62721 = get(K_32099, NM(144), SITE(38788)); ({ const Value t62722[] = {get(K_32099, NM(77), SITE(38789))}; invoke(t62721, NM(141), SITE(38790), t62722, uint32_t(1)); }); }), NM(1331), SITE(38791))) / 2.0)); }); Value col_32111 = ({ const Value t62724[] = {({ const Value t62725[] = {({ const Value t62726 = L3_32105; ({ const Value t62727[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t62726, NM(282), SITE(38792), t62727, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t62728[] = {K_32099}; call(G.eve3_3157, undefined, t62728, uint32_t(1)); }))))}; call(mixc17_32107, undefined, t62725, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t62729[] = {Value(((num(get(K_32099, NM(347), SITE(38793))) - 0.3) * 2.0))}; call(G.clamp4_224, undefined, t62729, uint32_t(1)); })))))}; call(css12_32106, undefined, t62724, uint32_t(2)); });
Value on13_32112 = Value(false); bool any2_32113 = false;
(void)({ const Value t62730 = c2_32104; invoke(t62730, NM(174), SITE(38794), nullptr, uint32_t(0)); });
{ double i_32114 = 0.0;
for (; less(Value(i_32114), M7_32101, 2); (i_32114 = (i_32114 + 1.0))) {
{
Value X_32115 = add(X02_32102, Value((i_32114 * num(dX_32103)))); Value q2_32116 = ({ const Value t62739 = ({ const Value t62736 = ({ const Value t62732[] = {K_32099, X_32115}; call(G.solid2_3294, undefined, t62732, uint32_t(2)); }); !truthy(t62736) ? t62736 : ({ const Value t62733[] = {({ const Value t62734 = get(K_32099, NM(144), SITE(38795)); ({ const Value t62735[] = {X_32115}; invoke(t62734, NM(141), SITE(38796), t62735, uint32_t(1)); }); })}; call(G.plain6_3292, undefined, t62733, uint32_t(1)); }); }); !truthy(t62739) ? t62739 : ({ const Value t62737 = K_32099; ({ const Value t62738[] = {X_32115, Value(10.0)}; invoke(t62737, NM(320), SITE(38797), t62738, uint32_t(2)); }); }); });
if (truthy(q2_32116)) {
{
Value x_32117 = ({ const Value t62740[] = {X_32115, Value(z_32110)}; call(PX_32108, undefined, t62740, uint32_t(2)); }); Value y_32118 = ({ const Value t62741[] = {element(P15_32100, i_32114), Value(z_32110)}; call(PY_32109, undefined, t62741, uint32_t(2)); });
if (truthy(on13_32112)) { (void)({ const Value t62742 = c2_32104; ({ const Value t62743[] = {x_32117, y_32118}; invoke(t62742, NM(180), SITE(38798), t62743, uint32_t(2)); }); });
 } else { (void)({ const Value t62744 = c2_32104; ({ const Value t62745[] = {x_32117, y_32118}; invoke(t62744, NM(181), SITE(38799), t62745, uint32_t(2)); }); });
 }
(void)(any2_32113 = true);
}
}
(void)(on13_32112 = q2_32116);
}
} }
if (!any2_32113) {
return undefined;
}
(void)({ const Value t62750 = ({ const Value t62746[] = {(truthy(get(K_32099, NM(381), SITE(38802))) ? ({ const Value t62747[] = {({ const Value t62748 = L3_32105; ({ const Value t62749[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t62748, NM(282), SITE(38800), t62749, uint32_t(1)); }); }), get(L3_32105, NM(78), SITE(38801)), Value(0.1)}; call(mixc17_32107, undefined, t62747, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_32106, undefined, t62746, uint32_t(1)); }); set(c2_32104, NM(173), t62750, SITE(38803)); t62750; });
(void)({ const double t62751 = 2.4; set(c2_32104, NM(177), Value(t62751), SITE(38804)); t62751; });
(void)({ const Value t62752 = c2_32104; invoke(t62752, NM(178), SITE(38805), nullptr, uint32_t(0)); });
(void)({ const Value t62753 = col_32111; set(c2_32104, NM(173), t62753, SITE(38806)); t62753; });
(void)({ const double t62754 = 2.0; set(c2_32104, NM(177), Value(t62754), SITE(38807)); t62754; });
(void)({ const Value t62755 = c2_32104; invoke(t62755, NM(178), SITE(38808), nullptr, uint32_t(0)); });
return undefined;
}
// towers2 103630
Value f3767(Value sc_32441, Value L3_32442, Value out10_32443, double S03_32444, Value len2_32445, Value put7_32446) { Globals& G = *now_; 
Value w_32447 = get(sc_32441, NM(4), SITE(39144)); Value sd_32448 = get(w_32447, NM(131), SITE(39145));
if (truthy(({ const bool t63411 = !equal(get(get(w_32447, NM(78), SITE(39146)), NM(49), SITE(39147)), TX(74)); t63411 ? Value(t63411) : get(w_32447, NM(117), SITE(39148)); }))) {
return undefined;
}
Value any2_32449 = ({ const Value t63412 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t63413[] = {Value(function(w3768, "", 1, {w_32447, Value(S03_32444), len2_32445}, 2))}; invoke(t63412, NM(55), SITE(39149), t63413, uint32_t(1)); }); });
if (!truthy(any2_32449)) {
return undefined;
}
for (Walk t63414(listed({Value((-1.0)), Value(1.0)})); t63414.next();) { Value side7_32452 = t63414.now();
for (Walk t63415(listed({listed({G.KARST2_3406, TX(2036)}), listed({G.KARST2_3406, TX(2037)}), listed({G.STACKS2_3407, TX(2038)})})); t63415.next();) { const Value t63416 = listOf(t63415.now()); Value T5_32453 = element(t63416, 0.0); Value kind3_32454 = element(t63416, 1.0);
for (Keys t63417(T5_32453); t63417.next();) { Value key7_32455 = t63417.now();
{
double z_32456 = num(key7_32455); const Value t63418 = listOf(element(T5_32453, key7_32455)); Value G17_32457 = element(t63418, 0.0); Value p_32458 = element(t63418, 1.0); Value lo_32459 = element(t63418, 2.0); Value hi_32460 = element(t63418, 3.0); Value n3_32461 = ({ const Value t63419[] = {Value(z_32456)}; call(G.rowOf2_3401, undefined, t63419, uint32_t(1)); });
if (((equal(kind3_32454, TX(2037)) && (z_32456 < 1000.0)) || (less(side7_32452, Value(0.0), 1) && !equal(kind3_32454, TX(2036))))) {
continue;
}
{ double i_32462 = (std::floor((S03_32444 / num(G17_32457))) - 1.0);
for (; ({ double t63421 = ((i_32462 + 0.1) * num(G17_32457)); less(Value(t63421), add(Value(S03_32444), len2_32445), 0); }); (i_32462 = (i_32462 + 1.0))) {
{
double j_32463 = ({ double t63422 = i_32462; (t63422 + (less(side7_32452, Value(0.0), 1) ? G.OTHER_3397 : 0.0)); }); double X_32465 = (({ double t63423 = (i_32462 + 0.1); (t63423 + (0.8 * num(f3770(1.0, sd_32448, n3_32461, j_32463)))); }) * num(G17_32457));
if ((((X_32465 < S03_32444) || less(Value(X_32465), add(Value(S03_32444), len2_32445), 3)) || less(f3770(0.0, sd_32448, n3_32461, j_32463), p_32458, 1))) {
continue;
}
Value a2_32466 = ({ const Value t63424 = w_32447; ({ const Value t63425[] = {Value(X_32465), Value(function(w3771, "", 1, {kind3_32454}, 2))}; invoke(t63424, NM(317), SITE(39150), t63425, uint32_t(2)); }); });
if ((less(a2_32466, Value((equal(kind3_32454, TX(2038)) ? 0.5 : 0.2)), 0) || (equal(kind3_32454, TX(2038)) ? less(({ const Value t63426[] = {sd_32448, Value(1911.0), Value(((X_32465 / 2100.0) + z_32456))}; call(G.noise_229, undefined, t63426, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t63428 = ({ const Value t63427[] = {sd_32448, Value(1910.0), Value(((X_32465 + (less(side7_32452, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_229, undefined, t63427, uint32_t(3)); }); less(t63428, Value(((1.0 - (2.0 * num((equal(kind3_32454, TX(2037)) ? Value(0.62) : a2_32466)))) * 0.42)), 1); })))) {
continue;
}
bool sea_32467 = !equal(kind3_32454, TX(2036)); double h4_32468 = ({ Value t63430 = ({ const Value t63429[] = {lo_32459, hi_32460, Value(Jpow(num(f3770(3.0, sd_32448, n3_32461, j_32463)), 1.5))}; call(G.mix3_225, undefined, t63429, uint32_t(3)); }); (num(t63430) * (equal(kind3_32454, TX(2037)) ? 0.8 : 1.0)); });
if ((sea_32467 && equal(({ const Value t63431 = sc_32441; ({ const Value t63432[] = {Value(X_32465), Value(z_32456), Value((-1.0))}; invoke(t63431, NM(1497), SITE(39151), t63432, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t63435 = (h4_32468 * num(({ const Value t63433[] = {Value(0.55), Value(1.25), ({ const Value t63434[] = {Value(j_32463), Value(4.0)}; call(G.hash_228, undefined, t63434, uint32_t(2)); })}; call(G.mix3_225, undefined, t63433, uint32_t(3)); }))); f3772(sc_32441, L3_32442, out10_32443, X_32465, z_32456, side7_32452, h4_32468, t63435, add(Value((j_32463 * 31.0)), n3_32461), sea_32467, put7_32446); });
if (less(f3770(6.0, sd_32448, n3_32461, j_32463), Value(0.5), 0)) {
{
double q2_32471 = (h4_32468 * (0.42 + (0.3 * num(f3770(9.0, sd_32448, n3_32461, j_32463)))));
(void)({ double t63439 = (X_32465 + ({ double t63436 = (h4_32468 * (less(f3770(7.0, sd_32448, n3_32461, j_32463), Value(0.5), 0) ? (-1.0) : 1.0)); (t63436 * (0.5 + (0.3 * num(f3770(8.0, sd_32448, n3_32461, j_32463))))); })); double t63440 = (q2_32471 * num(({ const Value t63437[] = {Value(0.55), Value(1.25), ({ const Value t63438[] = {Value((j_32463 + 5000.0)), Value(4.0)}; call(G.hash_228, undefined, t63438, uint32_t(2)); })}; call(G.mix3_225, undefined, t63437, uint32_t(3)); }))); f3772(sc_32441, L3_32442, out10_32443, t63439, z_32456, side7_32452, q2_32471, t63440, add(Value(((j_32463 + 5000.0) * 31.0)), n3_32461), sea_32467, put7_32446); });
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
// G17 104573
Value f3944(Value e_33641, bool wet__33618, Value sc_33609) { Globals& G = *now_; 
return (wet__33618 ? ({ const Value t65305[] = {sc_33609, get(e_33641, NM(1016), SITE(40523))}; call(G.H_2_3465, undefined, t65305, uint32_t(2)); }) : ({ const Value t65306[] = {sc_33609, get(e_33641, NM(1016), SITE(40524))}; call(G.G__3462, undefined, t65306, uint32_t(2)); }));
}
Value w3944(const Call& c) { (void)c; const bool wet__33618 = truthy(c.fn->held_()[0]); const Value sc_33609 = c.fn->held_()[1]; return Value(f3944(c[0], wet__33618, sc_33609)); }
// function 104577
Value w3948(const Call& c) { (void)c;   const Value o_33613 = c.fn->held_()[0];   
return get(o_33613, NM(477), SITE(40533));
}
// P15 106307
Value f4073(double u_34731, double k_34732, double x02_34723, double r_34725, double y02_34724) { 
return listed({Value((x02_34723 - (r_34725 * std::cos((u_34731 * M_PI))))), Value((y02_34724 + ((0.27 * std::sin((u_34731 * M_PI))) * k_34732)))});
}
// deep4 108585
double f4110(Value n3_35001, Value j_34997) { Globals& G = *now_; 
Value q3_35002 = ({ const Value t67439[] = {n3_35001, add(Value(653.0), j_34997)}; call(G.hash_228, undefined, t67439, uint32_t(2)); }); Value big3_35003 = ({ const Value t67440[] = {Value(std::floor((num(n3_35001) / 5.0))), add(Value(655.0), j_34997)}; call(G.hash_228, undefined, t67440, uint32_t(2)); });
return ({ double t67442 = (0.08 + (0.34 * num(q3_35002))); (t67442 + (less(big3_35003, Value(0.34), 0) ? (0.75 * num(({ const Value t67441[] = {n3_35001, add(Value(657.0), j_34997)}; call(G.hash_228, undefined, t67441, uint32_t(2)); }))) : 0.0)); });
}
// of3 111953
Value f4338(Value s2_36454) { 
Value u_36455 = s2_36454;
while (truthy(get(u_36455, NM(900), SITE(43503)))) {
(void)(u_36455 = get(u_36455, NM(900), SITE(43504)));
}
return get(u_36455, NM(1774), SITE(43505));
}
// hash3 112549
double f4396(double q2_36844) { 
double s2_36845 = (std::sin(((q2_36844 * 91.7) + 3.1)) * 43758.5453);
return (s2_36845 - std::floor(s2_36845));
}
// up6 113827
Value f4513(Value p_37548, double h4_37549) { 
return listed({element(p_37548, 0.0), add(element(p_37548, 1.0), Value(h4_37549)), element(p_37548, 2.0)});
}
// ok2 114006
Value f4537(double X_37732, Value q2_37723, Value out10_37722) { Globals& G = *now_; 
return ({ const bool t72291 = (less(Value(X_37732), get(q2_37723, NM(120), SITE(45060)), 1) && less(Value(X_37732), get(q2_37723, NM(121), SITE(45061)), 0)); !t72291 ? Value(t72291) : ({ const Value t72290[] = {get(out10_37722, NM(74), SITE(45062)), Value(X_37732), Value(14.0)}; call(G.clear_341, undefined, t72290, uint32_t(3)); }); });
}
// function 114205
Value w4581(const Call& c) { (void)c;     Value v_38005 = c[0]; 
return Value((num(v_38005) * 0.95));
}
// function 117123
Value w4637(const Call& c) { (void)c;   const Value n3_38316 = c.fn->held_()[0]; const Value K_38294 = c.fn->held_()[1]; const double back5_38296 = num(c.fn->held_()[2]);  Value w_38317 = c[0]; 
return made(SHAPE(675), {Value(((num(({ Value t72970 = (truthy(n3_38316) ? element(get(element(get(K_38294, NM(560), SITE(45460)), 0.0), NM(452), SITE(45461)), 0.0) : Value(0.0)); add(t72970, element(w_38317, 0.0)); })) * 100.0) - back5_38296)), Value((num(element(w_38317, 1.0)) * 100.0))});
}
// X 117266
double f4667(Value v_38472, double x_38464, double tw_38407, double kE_38409) { 
return ((x_38464 + (tw_38407 / 2.0)) + (num(v_38472) * kE_38409));
}
// function 117611
Value w4734(const Call& c) { (void)c;   const Value skin3_38660 = c.fn->held_()[0];  Value p_38818 = c[0]; 
return Value(({ Value t74312 = element(p_38818, 2.0); (num(t74312) - num(({ const Value t74310 = skin3_38660; ({ const Value t74311[] = {element(p_38818, 1.0)}; invoke(t74310, NM(582), SITE(46184), t74311, uint32_t(1)); }); }))); }));
}
// person4 142674
Value f4990(Value c2_40497, Value X_40498, Value ground5_40499, Value k_40500, Value a2_40501) { Globals& G = *now_; 
Value s2_40502 = get(a2_40501, NM(77), SITE(47745)); Value L3_40503 = get(a2_40501, NM(116), SITE(47746));
(void)(G.Fx_4551 = X_40498);
(void)(G.Fy_4552 = (num(ground5_40499) - (num(get(a2_40501, NM(8), SITE(47747))) * num(k_40500))));
(void)(G.Fk_4553 = k_40500);
(void)(G.Fc_4554 = std::cos(num(get(a2_40501, NM(674), SITE(47748)))));
(void)(G.Fs_4555 = std::sin(num(get(a2_40501, NM(674), SITE(47749)))));
double near13_40504 = ((G.Fc_4554 >= 0.0) ? 1.0 : 0.0); bool back5_40505 = (G.Fs_4555 < (-0.5)); bool thin2_40506 = less(k_40500, Value(14.0), 0); Value lean5_40507 = element(s2_40502, 1.0); double shx_40508 = (std::sin(num(lean5_40507)) * G.TR2_4526); Value shy_40509 = ({ Value t77169 = element(s2_40502, 0.0); add(t77169, Value((std::cos(num(lean5_40507)) * G.TR2_4526))); }); Value nod_40510 = ({ double t77170 = (num(lean5_40507) * 0.6); add(Value(t77170), element(s2_40502, 2.0)); }); double hx7_40511 = ((shx_40508 + (std::sin(num(lean5_40507)) * 0.1)) + (std::sin(num(nod_40510)) * 0.15)); Value hy2_40512 = add(add(shy_40509, Value(0.07)), Value((std::cos(num(nod_40510)) * 0.15))); Value far7_40513 = ((std::fabs(G.Fc_4554) < 0.5) ? get(L3_40503, NM(48), SITE(47750)) : TX(2665));
(void)({ const Value t77171 = c2_40497; invoke(t77171, NM(31), SITE(47751), nullptr, uint32_t(0)); });
(void)({ const Value t77173 = ({ const Value t77172 = TX(86); set(c2_40497, NM(171), t77172, SITE(47752)); t77172; }); set(c2_40497, NM(172), t77173, SITE(47753)); t77173; });
if (({ Value t77174 = get(a2_40501, NM(639), SITE(47754)); !equal(t77174, ({ 0.0; undefined; })); })) {
(void)({ const Value t77175 = c2_40497; const Value t77177 = get(t77175, NM(45), SITE(47755)); const double t77178 = (num(t77177) * num(get(a2_40501, NM(639), SITE(47756)))); set(t77175, NM(45), Value(t77178), SITE(47757)); t77178; });
}
(void)f4988(c2_40497, a2_40501, (1.0 - near13_40504), shx_40508, shy_40509, far7_40513);
if (back5_40505) {
(void)f4988(c2_40497, a2_40501, near13_40504, shx_40508, shy_40509, get(L3_40503, NM(48), SITE(47758)));
}
if (truthy(({ const Value t77179 = get(a2_40501, NM(57), SITE(47759)); !truthy(t77179) ? t77179 : Value((back5_40505 || ((equal(get(a2_40501, NM(57), SITE(47760)), TX(2666)) || equal(get(a2_40501, NM(57), SITE(47761)), TX(1459))) && (near13_40504 == 1.0)))); }))) {
(void)f4995(c2_40497, a2_40501, k_40500);
}
(void)f4989(c2_40497, a2_40501, (1.0 - near13_40504), far7_40513);
(void)f4989(c2_40497, a2_40501, near13_40504, get(L3_40503, NM(48), SITE(47762)));
(void)({ double t77186 = (0.17 + (0.12 * std::fabs(G.Fs_4555))); Value t77187 = ({ const Value t77180[] = {Value(0.0), Value(0.0)}; call(G.fx_4556, undefined, t77180, uint32_t(2)); }); Value t77188 = ({ const Value t77181[] = {add(element(s2_40502, 0.0), Value(0.02))}; call(G.fy_4557, undefined, t77181, uint32_t(1)); }); Value t77189 = ({ const Value t77182[] = {Value((shx_40508 * 0.5)), Value(0.0)}; call(G.fx_4556, undefined, t77182, uint32_t(2)); }); Value t77190 = ({ const Value t77183[] = {Value((num(add(element(s2_40502, 0.0), shy_40509)) / 2.0))}; call(G.fy_4557, undefined, t77183, uint32_t(1)); }); Value t77191 = ({ const Value t77184[] = {Value(shx_40508), Value(0.0)}; call(G.fx_4556, undefined, t77184, uint32_t(2)); }); Value t77192 = ({ const Value t77185[] = {Value((num(shy_40509) - 0.08))}; call(G.fy_4557, undefined, t77185, uint32_t(1)); }); Value t77193 = get(L3_40503, NM(48), SITE(47763)); f4987(c2_40497, t77186, t77187, t77188, t77189, t77190, t77191, t77192, t77193, get(L3_40503, NM(176), SITE(47764))); });
if ((equal(get(a2_40501, NM(110), SITE(47765)), TX(2667)) && !thin2_40506)) {
{
(void)({ const Value t77194 = get(L3_40503, NM(98), SITE(47766)); set(c2_40497, NM(173), t77194, SITE(47767)); t77194; });
(void)({ const double t77195 = Jmax(1.0, (0.045 * num(k_40500))); set(c2_40497, NM(177), Value(t77195), SITE(47768)); t77195; });
(void)({ const Value t77196 = c2_40497; invoke(t77196, NM(174), SITE(47769), nullptr, uint32_t(0)); });
(void)({ const Value t77197 = c2_40497; ({ const Value t77198[] = {({ const Value t77199[] = {Value(((shx_40508 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_4556, undefined, t77199, uint32_t(2)); }), ({ const Value t77200[] = {add(element(s2_40502, 0.0), Value(0.27))}; call(G.fy_4557, undefined, t77200, uint32_t(1)); })}; invoke(t77197, NM(181), SITE(47770), t77198, uint32_t(2)); }); });
(void)({ const Value t77201 = c2_40497; ({ const Value t77202[] = {({ const Value t77203[] = {Value(((shx_40508 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_4556, undefined, t77203, uint32_t(2)); }), ({ const Value t77204[] = {add(element(s2_40502, 0.0), Value(0.27))}; call(G.fy_4557, undefined, t77204, uint32_t(1)); })}; invoke(t77201, NM(180), SITE(47771), t77202, uint32_t(2)); }); });
(void)({ const Value t77205 = c2_40497; invoke(t77205, NM(178), SITE(47772), nullptr, uint32_t(0)); });
}
}
Value HX_40514 = ({ const Value t77206[] = {Value(hx7_40511), Value(0.0)}; call(G.fx_4556, undefined, t77206, uint32_t(2)); }); Value HY_40515 = ({ const Value t77207[] = {hy2_40512}; call(G.fy_4557, undefined, t77207, uint32_t(1)); }); double R4_40516 = ({ double t77208 = (less(k_40500, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t77208, ((truthy(get(a2_40501, NM(1076), SITE(47773))) ? 0.148 : 0.112) * num(k_40500))); });
(void)({ const double t77209 = (less(k_40500, Value(11.0), 0) ? 0.7 : (thin2_40506 ? 1.0 : 1.2)); set(c2_40497, NM(177), Value(t77209), SITE(47774)); t77209; });
(void)({ const Value t77210 = get(L3_40503, NM(48), SITE(47775)); set(c2_40497, NM(173), t77210, SITE(47776)); t77210; });
(void)({ const Value t77212 = (truthy(({ const Value t77211 = get(a2_40501, NM(1076), SITE(47779)); !truthy(t77211) ? t77211 : get(L3_40503, NM(1864), SITE(47780)); })) ? get(L3_40503, NM(98), SITE(47777)) : get(L3_40503, NM(84), SITE(47778))); set(c2_40497, NM(25), t77212, SITE(47781)); t77212; });
(void)({ const Value t77213 = c2_40497; invoke(t77213, NM(174), SITE(47782), nullptr, uint32_t(0)); });
(void)({ const Value t77214 = c2_40497; ({ const Value t77215[] = {HX_40514, HY_40515, Value(R4_40516), Value(0.0), Value(G.TAU63_4500)}; invoke(t77214, NM(190), SITE(47783), t77215, uint32_t(5)); }); });
(void)({ const Value t77216 = c2_40497; invoke(t77216, NM(176), SITE(47784), nullptr, uint32_t(0)); });
(void)({ const Value t77217 = c2_40497; invoke(t77217, NM(178), SITE(47785), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_40501, NM(1076), SITE(47786))) && !thin2_40506)) {
{
double d_40517 = ((G.Fc_4554 < 0.0) ? M_PI : 0.0); double open11_40518 = (back5_40505 ? 0.0 : ((std::fabs(G.Fc_4554) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t77218 = get(L3_40503, NM(156), SITE(47787)); set(c2_40497, NM(25), t77218, SITE(47788)); t77218; });
(void)({ const Value t77219 = c2_40497; invoke(t77219, NM(174), SITE(47789), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_4554) > 0.5) && !back5_40505)) {
(void)({ const Value t77220 = c2_40497; ({ const Value t77221[] = {HX_40514, HY_40515, Value(R4_40516), Value((truthy(d_40517) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_40517) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t77220, NM(190), SITE(47790), t77221, uint32_t(5)); }); });
} else {
(void)({ const Value t77222 = c2_40497; ({ const Value t77223[] = {HX_40514, HY_40515, Value(R4_40516), Value((back5_40505 ? 0.0 : (M_PI + (0.25 * open11_40518)))), Value((back5_40505 ? G.TAU63_4500 : ((-0.25) * open11_40518)))}; invoke(t77222, NM(190), SITE(47791), t77223, uint32_t(5)); }); });
}
(void)({ const Value t77224 = c2_40497; invoke(t77224, NM(179), SITE(47792), nullptr, uint32_t(0)); });
(void)({ const Value t77225 = c2_40497; invoke(t77225, NM(176), SITE(47793), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t77227 = ({ const Value t77226 = get(a2_40501, NM(1076), SITE(47794)); !truthy(t77226) ? t77226 : Value(!thin2_40506); }); !truthy(t77227) ? t77227 : Value(!back5_40505); }))) {
{
(void)({ const Value t77228 = (truthy(get(L3_40503, NM(1864), SITE(47796))) ? TX(2668) : get(L3_40503, NM(98), SITE(47795))); set(c2_40497, NM(25), t77228, SITE(47797)); t77228; });
(void)({ const Value t77229 = get(L3_40503, NM(48), SITE(47798)); set(c2_40497, NM(173), t77229, SITE(47799)); t77229; });
(void)({ const double t77230 = 0.9; set(c2_40497, NM(177), Value(t77230), SITE(47800)); t77230; });
(void)({ const Value t77231 = c2_40497; invoke(t77231, NM(31), SITE(47801), nullptr, uint32_t(0)); });
(void)({ const Value t77232 = c2_40497; ({ const Value t77233[] = {HX_40514, HY_40515}; invoke(t77232, NM(195), SITE(47802), t77233, uint32_t(2)); }); });
double d_40519 = ((G.Fc_4554 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t77234 = c2_40497; ({ const Value t77235[] = {Value(({ double t77236 = (num(nod_40510) * d_40519); (t77236 * std::fabs(G.Fc_4554)); }))}; invoke(t77234, NM(583), SITE(47803), t77235, uint32_t(1)); }); });
(void)({ const Value t77237 = c2_40497; invoke(t77237, NM(174), SITE(47804), nullptr, uint32_t(0)); });
if (!truthy(get(L3_40503, NM(1864), SITE(47805)))) {
{
(void)({ const Value t77238 = c2_40497; ({ const Value t77239[] = {Value(0.0), Value(0.0), Value((R4_40516 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t77238, NM(190), SITE(47806), t77239, uint32_t(5)); }); });
(void)({ const Value t77240 = c2_40497; invoke(t77240, NM(176), SITE(47807), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_4554) > 0.5)) {
{
(void)({ const Value t77241 = c2_40497; ({ const Value t77242[] = {Value(((d_40519 * R4_40516) * 0.28)), Value(((-R4_40516) * 0.36))}; invoke(t77241, NM(181), SITE(47808), t77242, uint32_t(2)); }); });
(void)({ const Value t77243 = c2_40497; ({ const Value t77244[] = {Value(((d_40519 * R4_40516) * 0.92)), Value(((-R4_40516) * 0.3))}; invoke(t77243, NM(180), SITE(47809), t77244, uint32_t(2)); }); });
(void)({ const Value t77245 = c2_40497; ({ const Value t77246[] = {Value(((d_40519 * R4_40516) * 0.96)), Value((R4_40516 * 0.2))}; invoke(t77245, NM(180), SITE(47810), t77246, uint32_t(2)); }); });
(void)({ const Value t77247 = c2_40497; ({ const Value t77248[] = {Value(((d_40519 * R4_40516) * 0.34)), Value((R4_40516 * 0.24))}; invoke(t77247, NM(180), SITE(47811), t77248, uint32_t(2)); }); });
}
} else {
(void)({ const Value t77249 = c2_40497; ({ const Value t77250[] = {Value((((-R4_40516) * 0.62) + ((G.Fc_4554 * R4_40516) * 0.3))), Value(((-R4_40516) * 0.36)), Value((R4_40516 * 1.24)), Value((R4_40516 * 0.56))}; invoke(t77249, NM(229), SITE(47812), t77250, uint32_t(4)); }); });
}
(void)({ const Value t77251 = c2_40497; invoke(t77251, NM(179), SITE(47813), nullptr, uint32_t(0)); });
(void)({ const Value t77252 = c2_40497; invoke(t77252, NM(176), SITE(47814), nullptr, uint32_t(0)); });
(void)({ const Value t77253 = c2_40497; invoke(t77253, NM(178), SITE(47815), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t77254 = c2_40497; invoke(t77254, NM(38), SITE(47816), nullptr, uint32_t(0)); });
}
}
if (!back5_40505) {
{
(void)f4988(c2_40497, a2_40501, near13_40504, shx_40508, shy_40509, get(L3_40503, NM(48), SITE(47817)));
if ((std::fabs(G.Fc_4554) < 0.5)) {
(void)f4988(c2_40497, a2_40501, (1.0 - near13_40504), shx_40508, shy_40509, get(L3_40503, NM(48), SITE(47818)));
}
if (truthy(({ const Value t77255 = get(a2_40501, NM(57), SITE(47819)); !truthy(t77255) ? t77255 : Value(!((equal(get(a2_40501, NM(57), SITE(47820)), TX(2666)) || equal(get(a2_40501, NM(57), SITE(47821)), TX(1459))) && (near13_40504 == 1.0))); }))) {
(void)f4995(c2_40497, a2_40501, k_40500);
}
}
}
(void)({ const Value t77256 = c2_40497; invoke(t77256, NM(38), SITE(47822), nullptr, uint32_t(0)); });
return undefined;
}
Value w4990(const Call& c) { (void)c;  return Value(f4990(c[0], c[1], c[2], c[3], c[4])); }
// function 147085
Value w5050(const Call& c) { Globals& G = *now_; (void)c;     Value v_40844 = c[0]; 
return Value(({ double t77979 = G.COLD_4653; (t77979 * num(({ const Value t77978[] = {v_40844, Value(G.FILM_4652)}; call(G.wetShare_4658, undefined, t77978, uint32_t(2)); }))); }));
}
// put8 156620
Value f5111(Value t2_41216, Value R4_41210, Box* he2_41077, Box* his2_41078) { 
return (truthy(R4_41210) ? ({ const Value t78612 = ({ const Value t78609 = ({ const Value t78607 = t2_41216; ({ const Value t78608[] = {TX(2853), get(R4_41210, NM(140), SITE(48862))}; invoke(t78607, NM(1561), SITE(48863), t78608, uint32_t(2)); }); }); ({ const Value t78610[] = {TX(2854), ({ const Value t78611[] = {R4_41210}; call(he2_41077->v, undefined, t78611, uint32_t(1)); })}; invoke(t78609, NM(1561), SITE(48864), t78610, uint32_t(2)); }); }); ({ const Value t78613[] = {TX(2855), ({ const Value t78614[] = {R4_41210}; call(his2_41078->v, undefined, t78614, uint32_t(1)); })}; invoke(t78612, NM(1561), SITE(48865), t78613, uint32_t(2)); }); }) : t2_41216);
}
// hands2 156272
Value f5154(Value x_41330) { 
return ({ Arr* t78908 = array(3); t78908->push(TX(2925)); t78908->push(TX(2929)); spread(t78908, (truthy(({ const Value t78909 = listed({TX(55), TX(2953)}); ({ const Value t78910[] = {get(x_41330, NM(1828), SITE(49187))}; invoke(t78909, NM(292), SITE(49188), t78910, uint32_t(1)); }); })) ? listed({TX(2930)}) : Value(array()))); Value{t78908}; });
}
// ok 156547
Value w5190(const Call& c) { (void)c;   Box* own9_41062 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_41061 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_41427 = c[0]; 
return f5193(s2_41427, own9_41062, stamp3_41061);
}
// standing2 157644
Value w5210(const Call& c) { (void)c;     Value x_41460 = c[0]; Value t79309 = c[1]; if (t79309.undef()) t79309 = Value(object()); const Value t79310 = t79309; needObject(t79310); Value t79311 = get(t79310, NM(278), SITE(49539)); if (t79311.undef()) t79311 = TX(3006); Value day17_41461 = t79311; Value t79312 = get(t79310, NM(2038), SITE(49540)); if (t79312.undef()) t79312 = TX(2); Value them_41462 = t79312; 
Value l_41463 = listed({TX(2497)}); Value s2_41464 = get(get(x_41460, NM(77), SITE(49541)), NM(2039), SITE(49542));
if ((!truthy(s2_41464) || equal(day17_41461, TX(3007)))) {
return ({ const Value t79313 = l_41463; ({ const Value t79314[] = {TX(220)}; invoke(t79313, NM(17), SITE(49543), t79314, uint32_t(1)); }); });
}
Value e_41465 = get(s2_41464, NM(75), SITE(49544)); bool open11_41466 = (({ Value t79315 = get(get(x_41460, NM(232), SITE(49545)), NM(2040), SITE(49546)); equal(t79315, ({ 0.0; undefined; })); }) && less(get(x_41460, NM(140), SITE(49547)), Value(24.0), 2));
if (!equal(them_41462, TX(2499))) {
{
if (!truthy(get(s2_41464, NM(48), SITE(49548)))) {
{
if (!truthy(({ const Value t79316 = e_41465; !truthy(t79316) ? t79316 : Value(less(get(x_41460, NM(140), SITE(49549)), Value(19.0), 3)); }))) {
(void)({ const Value t79317 = l_41463; ({ const Value t79318[] = {TX(2499)}; invoke(t79317, NM(2), SITE(49550), t79318, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_41465, TX(3008)) && equal(get(x_41460, NM(140), SITE(49551)), Value(20.0)))) {
(void)({ const Value t79319 = l_41463; ({ const Value t79320[] = {TX(2500)}; invoke(t79319, NM(2), SITE(49552), t79320, uint32_t(1)); }); });
} else {
if ((open11_41466 && (equal(e_41465, TX(3009)) || (equal(e_41465, TX(3010)) && less(get(x_41460, NM(140), SITE(49553)), Value(20.0), 1))))) {
(void)({ const Value t79321 = l_41463; ({ const Value t79322[] = {TX(2499)}; invoke(t79321, NM(2), SITE(49554), t79322, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t79324 = ({ Value t79323 = get(get(x_41460, NM(232), SITE(49555)), NM(2041), SITE(49556)); !equal(t79323, ({ 0.0; undefined; })); }); t79324 ? Value(t79324) : get(get(x_41460, NM(196), SITE(49557)), NM(2041), SITE(49558)); }))) {
(void)({ const Value t79325 = l_41463; ({ const Value t79326[] = {TX(2498)}; invoke(t79325, NM(2), SITE(49559), t79326, uint32_t(1)); }); });
}
return ({ const Value t79327 = l_41463; ({ const Value t79328[] = {TX(220)}; invoke(t79327, NM(17), SITE(49560), t79328, uint32_t(1)); }); });
}
// function 157666
Value w5237(const Call& c) { Globals& G = *now_; (void)c;   const Value p_41575 = c.fn->held_()[0]; const Value x_41574 = c.fn->held_()[1];  Value k2_41577 = c[0]; 
Value c2_41578 = element(G.SCENES_4897, k2_41577);
return ({ const bool t79535 = ((truthy(p_41575) ? ({ Value t79527 = element(p_41575, k2_41577); less(t79527, get(x_41574, NM(140), SITE(49776)), 2); }) : (({ Value t79528 = get(c2_41578, NM(140), SITE(49777)); less(t79528, get(x_41574, NM(140), SITE(49778)), 2); }) && ({ Value t79530 = get(x_41574, NM(140), SITE(49779)); less(t79530, ({ const Value t79529 = get(c2_41578, NM(894), SITE(49780)); truthy(t79529) ? t79529 : get(c2_41578, NM(140), SITE(49781)); }), 2); }))) && ({ Value t79531 = element(get(x_41574, NM(232), SITE(49782)), k2_41577); equal(t79531, ({ 0.0; undefined; })); })); !t79535 ? Value(t79535) : ({ const bool t79534 = !truthy(get(c2_41578, NM(310), SITE(49783))); t79534 ? Value(t79534) : ({ const Value t79532 = c2_41578; ({ const Value t79533[] = {x_41574}; invoke(t79532, NM(310), SITE(49784), t79533, uint32_t(1)); }); }); }); });
}
// function 158752
Value w5337(const Call& c) { (void)c;   const Value s2_41918 = c.fn->held_()[0];  Value n3_41924 = c[0]; 
return Value((!truthy(({ Value t80623 = get(s2_41918, NM(1982), SITE(50685)); element(t80623, add(TX(2828), n3_41924)); })) && !truthy(({ const Value t80624 = get(s2_41918, NM(1984), SITE(50686)); ({ const Value t80625[] = {Value(function(w5338, "", 1, {n3_41924}, 2))}; invoke(t80624, NM(55), SITE(50687), t80625, uint32_t(1)); }); }))));
}
// finish 158868
Value f5348(Value s2_41973, Value car3_41974, Value what_41975, Value chance_41976, Value who4_41977) { Globals& G = *now_; 
Value c2_41978 = ({ Value t80761 = G.CARS4_4928; element(t80761, get(car3_41974, NM(135), SITE(50811))); }); Value f3_41979 = element(G.FAULTS_4950, what_41975); Value bad_41980 = ({ const Value t80762[] = {s2_41973, chance_41976}; call(G.hit_4924, undefined, t80762, uint32_t(2)); }); double top3_41981 = (truthy(bad_41980) ? 80.0 : 97.0);
Value t_41982 = TX(2);
Value g_41983 = ({ const Value t80768 = ({ Value t80764; t80764 = ({ const Value t80767 = ({ const Value t80765 = get(car3_41974, NM(1968), SITE(50812)); ({ const Value t80766[] = {Value(function(w5349, "", 1, {what_41975}, 2))}; invoke(t80765, NM(370), SITE(50813), t80766, uint32_t(1)); }); }); if (t80767.none()) goto L80763; get(t80767, NM(251), SITE(50814)); }); L80763: t80764; }); !t80768.none() ? t80768 : Value(1.0); });
if (truthy(({ const Value t80769 = listed({TX(3246), TX(3237), TX(3236)}); ({ const Value t80770[] = {what_41975}; invoke(t80769, NM(292), SITE(50815), t80770, uint32_t(1)); }); }))) {
(void)({ const double t80771 = 0.0; set(car3_41974, NM(1086), Value(t80771), SITE(50816)); t80771; });
}

if (truthy(f3_41979)) {
{
(void)({ const Value t80774 = ({ const Value t80772 = get(car3_41974, NM(1968), SITE(50817)); ({ const Value t80773[] = {Value(function(w5352, "", 1, {what_41975}, 2))}; invoke(t80772, NM(52), SITE(50818), t80773, uint32_t(1)); }); }); set(car3_41974, NM(1968), t80774, SITE(50819)); t80774; });
if (equal(what_41975, TX(2793))) {
(void)({ const double t80775 = top3_41981; set(car3_41974, NM(1975), Value(t80775), SITE(50820)); t80775; });
}
if (equal(what_41975, TX(1274))) {
(void)({ const double t80776 = top3_41981; set(car3_41974, NM(1977), Value(t80776), SITE(50821)); t80776; });
}
if (equal(what_41975, TX(3071))) {
(void)({ const double t80778 = Jround(({ Value t80777 = get(car3_41974, NM(1893), SITE(50822)); Jmax(num(t80777), (44.0 + (18.0 * num(g_41983)))); })); set(car3_41974, NM(1893), Value(t80778), SITE(50823)); t80778; });
}
(void)(t_41982 = glue({get(({ const Value t80779[] = {what_41975, get(car3_41974, NM(135), SITE(50824))}; call(G.faultOf_4960, undefined, t80779, uint32_t(2)); }), NM(64), SITE(50825)), TX(3247)}));
}
}
if (equal(what_41975, TX(3246))) {
{
(void)f5350(TX(2796), car3_41974);
(void)({ const double t80781 = Jround(({ Value t80780 = get(car3_41974, NM(1893), SITE(50826)); Jmax(num(t80780), (truthy(bad_41980) ? 66.0 : 80.0)); })); set(car3_41974, NM(1893), Value(t80781), SITE(50827)); t80781; });
if (!equal(get(c2_41978, NM(56), SITE(50828)), TX(1215))) {
(void)({ const double t80782 = Jmax(0.0, Jmin(num(get(car3_41974, NM(1526), SITE(50829))), 550.0)); set(car3_41974, NM(1526), Value(t80782), SITE(50830)); t80782; });
}
(void)(t_41982 = (equal(get(c2_41978, NM(56), SITE(50831)), TX(1215)) ? TX(3248) : TX(3249)));
}
}
if (equal(what_41975, TX(3237))) {
{
(void)f5350(TX(2796), car3_41974);
(void)({ const double t80783 = (truthy(bad_41980) ? 88.0 : 100.0); set(car3_41974, NM(1893), Value(t80783), SITE(50832)); t80783; });
(void)({ const double t80784 = (equal(get(c2_41978, NM(56), SITE(50833)), TX(1215)) ? 9999.0 : 0.0); set(car3_41974, NM(1526), Value(t80784), SITE(50834)); t80784; });
(void)({ const Value t80785 = null; set(car3_41974, NM(615), t80785, SITE(50835)); t80785; });
(void)(t_41982 = (equal(get(c2_41978, NM(56), SITE(50837)), TX(1215)) ? TX(3250) : glue({TX(3251), ({ const Value t80786[] = {get(car3_41974, NM(135), SITE(50836)), TX(3252), TX(3253)}; call(G.by2_4945, undefined, t80786, uint32_t(3)); }), TX(2846)})));
}
}
if (equal(what_41975, TX(3236))) {
{
(void)f5350(TX(2796), car3_41974);
(void)eraseName(car3_41974, NM(2016));
(void)({ const Value t80787 = null; set(car3_41974, NM(615), t80787, SITE(50838)); t80787; });
(void)({ const double t80789 = Jround(num(({ const Value t80788[] = {s2_41973, Value(42.0), Value(78.0)}; call(G.between5_4923, undefined, t80788, uint32_t(3)); }))); set(car3_41974, NM(1893), Value(t80789), SITE(50839)); t80789; });
(void)({ const double t80790 = 9999.0; set(car3_41974, NM(1526), Value(t80790), SITE(50840)); t80790; });
if (truthy(({ const Value t80791[] = {s2_41973, Value(0.3)}; call(G.hit_4924, undefined, t80791, uint32_t(2)); }))) {
(void)({ const Value t80792 = get(car3_41974, NM(1968), SITE(50841)); ({ const Value t80793[] = {made(SHAPE(733), {({ const Value t80794[] = {s2_41973, (truthy(({ const Value t80795 = get(get(G.FAULTS_4950, NM(1850), SITE(50842)), NM(310), SITE(50843)); ({ const Value t80796[] = {({ const Value t80797[] = {get(car3_41974, NM(135), SITE(50844))}; call(G.engineOf_92, undefined, t80797, uint32_t(1)); })}; invoke(t80795, NM(292), SITE(50845), t80796, uint32_t(1)); }); })) ? listed({TX(3254), TX(3071)}) : listed({TX(3255), TX(3256), TX(808), TX(3071)}))}; call(G.pick4_4922, undefined, t80794, uint32_t(2)); }), Value(false)})}; invoke(t80792, NM(2), SITE(50846), t80793, uint32_t(1)); }); });
}
if (truthy(({ const Value t80798[] = {car3_41974, TX(3071)}; call(G.has7_4999, undefined, t80798, uint32_t(2)); }))) {
(void)({ const double t80799 = Jmin(num(get(car3_41974, NM(1893), SITE(50847))), 40.0); set(car3_41974, NM(1893), Value(t80799), SITE(50848)); t80799; });
}
(void)(t_41982 = TX(3257));
}
}
if (equal(what_41975, TX(55))) {
{
(void)f5350(TX(55), car3_41974);
(void)({ const double t80800 = top3_41981; set(car3_41974, NM(1900), Value(t80800), SITE(50849)); t80800; });
(void)(t_41982 = TX(3258));
}
}
if (equal(what_41975, TX(2774))) {
{
(void)f5350(TX(2953), car3_41974);
(void)({ const double t80801 = top3_41981; set(car3_41974, NM(1975), Value(t80801), SITE(50850)); t80801; });
(void)(t_41982 = TX(3259));
}
}
if (equal(what_41975, TX(2772))) {
{
(void)f5350(TX(2797), car3_41974);
(void)({ const double t80802 = top3_41981; set(car3_41974, NM(1977), Value(t80802), SITE(50851)); t80802; });
(void)(t_41982 = TX(3260));
}
}
if (equal(what_41975, TX(1499))) {
{
(void)({ const double t80805 = ({ Value t80804 = get(car3_41974, NM(6), SITE(50852)); Jmax(num(t80804), (truthy(({ const bool t80803 = equal(who4_41977, TX(2929)); t80803 ? Value(t80803) : bad_41980; })) ? 78.0 : 92.0)); }); set(car3_41974, NM(6), Value(t80805), SITE(50853)); t80805; });
(void)({ const Value t80808 = ({ const Value t80806 = get(car3_41974, NM(1968), SITE(50854)); ({ const Value t80807[] = {Value(function(w5353, "", 1, {}, 2))}; invoke(t80806, NM(52), SITE(50855), t80807, uint32_t(1)); }); }); set(car3_41974, NM(1968), t80808, SITE(50856)); t80808; });
(void)(t_41982 = TX(3261));
}
}
if (truthy(({ const Value t80809 = listed({TX(3246), TX(3237), TX(3236)}); ({ const Value t80810[] = {what_41975}; invoke(t80809, NM(292), SITE(50857), t80810, uint32_t(1)); }); }))) {
(void)({ const double t80811 = (equal(who4_41977, TX(2931)) ? 0.8 : ((equal(who4_41977, TX(2925)) && less(get(s2_41973, NM(2027), SITE(50858)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_41974, NM(1976), Value(t80811), SITE(50859)); t80811; });
}
if (truthy(bad_41980)) {
(void)({ const Value t80812 = get(car3_41974, NM(1968), SITE(50860)); ({ const Value t80813[] = {made(SHAPE(733), {TX(3262), Value(false)})}; invoke(t80812, NM(2), SITE(50861), t80813, uint32_t(1)); }); });
}
(void)({ const Value t80814[] = {s2_41973, who4_41977, get(car3_41974, NM(135), SITE(50862)), get(({ const Value t80815[] = {what_41975, get(car3_41974, NM(135), SITE(50863))}; call(G.jobOf_4961, undefined, t80815, uint32_t(2)); }), NM(64), SITE(50864)), ({ const Value t80816 = element(G.BENCH2_5100, what_41975); truthy(t80816) ? t80816 : listed({TX(3263)}); }), Value((5.0 + (3.0 * num(({ const Value t80817 = listed({TX(3237), TX(3236), TX(55), TX(1499)}); ({ const Value t80818[] = {what_41975}; invoke(t80817, NM(292), SITE(50865), t80818, uint32_t(1)); }); }))))), bad_41980}; call(G.show3_5101, undefined, t80814, uint32_t(7)); });
return t_41982;
}
// function 159851
Value w5365(const Call& c) { (void)c;     Value g_42027 = c[0]; 
return add(TX(3331), g_42027);
}
// function 162766
Value w5607(const Call& c) { Globals& G = *now_; (void)c;   const Value X_42888 = c.fn->held_()[0]; const Value y_42897 = c.fn->held_()[1]; const double v_42896 = num(c.fn->held_()[2]); const double d_42889 = num(c.fn->held_()[3]); const Value G17_42886 = c.fn->held_()[4]; const Value show4_42898 = c.fn->held_()[5]; const Value x_42892 = c.fn->held_()[6]; const bool clu_42893 = truthy(c.fn->held_()[7]); const Value t_42895 = c.fn->held_()[8];  Value p_42902 = c[0]; 
(void)({ const Value t83861 = p_42902; ({ const Value t83862[] = {X_42888, Value(0.0), Value(function(w5608, "", 1, {y_42897, Value(v_42896)}, 2)), Value(0.0), Value((-d_42889)), Value(1.0)}; invoke(t83861, NM(447), SITE(53617), t83862, uint32_t(6)); }); });
(void)({ const Value t83863 = p_42902; ({ const Value t83864[] = {X_42888, y_42897, Value(function(w5609, "", 1, {G17_42886, Value(v_42896)}, 2)), Value(0.0), get(G17_42886, NM(2234), SITE(53618)), Value(1.0)}; invoke(t83863, NM(447), SITE(53619), t83864, uint32_t(6)); }); });
if (truthy(show4_42898)) {
(void)({ const Value t83865 = p_42902; ({ const Value t83866[] = {Value((num(x_42892) - (d_42889 * 0.5))), Value((G.LIE_5250 + 0.36)), Value(function(w5610, "", 1, {Value(clu_42893), t_42895}, 2)), Value((clu_42893 ? 0.0 : (0.1 * std::sin((num(t_42895) * 2.0))))), Value((clu_42893 ? 1.1 : 0.9))}; invoke(t83865, NM(447), SITE(53620), t83866, uint32_t(5)); }); });
}
return undefined;
}
// function 162855
Value w5637(const Call& c) { (void)c;     Value q2_42990 = c[0]; 
return Value((less(element(q2_42990, 0.0), Value(7.94), 0) || less(element(q2_42990, 0.0), Value(8.5), 1)));
}
// function 163700
Value w5708(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_43207 = truthy(c.fn->held_()[0]); const bool fresh4_43213 = truthy(c.fn->held_()[1]);  Value p2_43220 = c[0]; 
return (clu_43207 ? ({ const Value t84600[] = {p2_43220, made(SHAPE(888), {Value(fresh4_43213)})}; call(G.clutch_1704, undefined, t84600, uint32_t(2)); }) : ({ const Value t84601[] = {p2_43220}; call(G.gears_1741, undefined, t84601, uint32_t(1)); }));
}
// function 164271
Value w5758(const Call& c) { Globals& G = *now_; (void)c;   const double L3_43306 = num(c.fn->held_()[0]); const Value X_43294 = c.fn->held_()[1]; const Value P15_43291 = c.fn->held_()[2]; const Value k_43293 = c.fn->held_()[3]; const Value dim15_43303 = c.fn->held_()[4]; const Value D10_43301 = c.fn->held_()[5]; const bool sn_43307 = truthy(c.fn->held_()[6]); const Value d_43302 = c.fn->held_()[7];  Value p2_43415 = c[0]; 
double e_43416 = Jmax(0.4, ((L3_43306 - (num(({ const Value t85281[] = {get(P15_43291, NM(2149), SITE(54330))}; call(X_43294, undefined, t85281, uint32_t(1)); })) / num(k_43293))) + 0.3));
(void)({ const Value t85282 = p2_43415; ({ const Value t85283[] = {Value(0.0), Value(0.0), Value(e_43416), Value(2.3), ({ const Value t85284[] = {({ const Value t85285[] = {({ const Value t85286[] = {get(D10_43301, NM(356), SITE(54331))}; call(G.hex12_5338, undefined, t85286, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc16_5336, undefined, t85285, uint32_t(3)); })}; call(dim15_43303, undefined, t85284, uint32_t(1)); })}; invoke(t85282, NM(152), SITE(54332), t85283, uint32_t(5)); }); });
{ double y_43417 = 0.2;
for (; (y_43417 < 2.2); (void)(y_43417 = (y_43417 + 0.2))) {
(void)({ const Value t85288 = p2_43415; ({ const Value t85289[] = {listed({listed({Value(0.0), Value(y_43417)}), listed({Value(e_43416), Value(y_43417)})}), TX(4220), Value(0.008)}; invoke(t85288, NM(198), SITE(54333), t85289, uint32_t(3)); }); });
} }
(void)({ const Value t85290 = p2_43415; ({ const Value t85291[] = {Value((-0.12)), Value(2.28), Value((e_43416 + 0.2)), Value(0.13), ({ const Value t85292[] = {(sn_43307 ? TX(4114) : TX(4221))}; call(dim15_43303, undefined, t85292, uint32_t(1)); })}; invoke(t85290, NM(152), SITE(54334), t85291, uint32_t(5)); }); });
(void)({ const Value t85293 = p2_43415; ({ const Value t85294[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t85295[] = {get(D10_43301, NM(886), SITE(54335))}; call(dim15_43303, undefined, t85295, uint32_t(1)); })}; invoke(t85293, NM(152), SITE(54336), t85294, uint32_t(5)); }); });
if ((e_43416 > 0.75)) {
{
(void)({ const Value t85296 = p2_43415; ({ const Value t85297[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t85298[] = {get(D10_43301, NM(1086), SITE(54337))}; call(dim15_43303, undefined, t85298, uint32_t(1)); })}; invoke(t85296, NM(152), SITE(54338), t85297, uint32_t(5)); }); });
(void)({ const Value t85299 = p2_43415; ({ const Value t85300[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_43302, Value(0.4), 0) ? TX(4222) : ({ const Value t85301[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim15_43303, undefined, t85301, uint32_t(1)); }))}; invoke(t85299, NM(152), SITE(54339), t85300, uint32_t(5)); }); });
}
}
return undefined;
}
// function 164870
Value w5780(const Call& c) { Globals& G = *now_; (void)c;   const Value p_43460 = c.fn->held_()[0]; const Value X_43455 = c.fn->held_()[1]; const Value B13_43459 = c.fn->held_()[2]; const Value k_43454 = c.fn->held_()[3]; const Value P15_43451 = c.fn->held_()[4];  Value n3_43510 = c[0]; Value i_43511 = c[1]; 
return ({ Value t85604 = add(TX(4233), i_43511); f5775(t85604, (truthy(({ const Value t85602 = regex(TX(4284), ""); ({ const Value t85603[] = {n3_43510}; invoke(t85602, NM(225), SITE(54523), t85603, uint32_t(1)); }); })) ? G.shell4_5373 : (truthy(({ const Value t85600 = regex(TX(4283), "i"); ({ const Value t85601[] = {n3_43510}; invoke(t85600, NM(225), SITE(54522), t85601, uint32_t(1)); }); })) ? G.piston_5374 : (truthy(({ const Value t85598 = regex(TX(4282), "i"); ({ const Value t85599[] = {n3_43510}; invoke(t85598, NM(225), SITE(54521), t85599, uint32_t(1)); }); })) ? G.pinion_5375 : G.shaft_5376))), p_43460, X_43455, B13_43459, k_43454, P15_43451); });
}
// function 165245
Value w5827(const Call& c) { (void)c;   const Value t_43588 = c.fn->held_()[0];  Value p3_43598 = c[0]; 
(void)({ const Value t85892 = p3_43598; ({ const Value t85893[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4368), Value(0.008)}; invoke(t85892, NM(198), SITE(54689), t85893, uint32_t(3)); }); });
(void)({ const Value t85894 = p3_43598; ({ const Value t85895[] = {TX(4369), TX(4368)}; invoke(t85894, NM(232), SITE(54690), t85895, uint32_t(2)); }); });
(void)({ const Value t85896 = p3_43598; ({ const Value t85897[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4370), Value(0.0)}; invoke(t85896, NM(137), SITE(54691), t85897, uint32_t(5)); }); });
(void)({ const Value t85898 = p3_43598; ({ const Value t85899[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4370), Value(0.0)}; invoke(t85898, NM(236), SITE(54692), t85899, uint32_t(3)); }); });
(void)({ const Value t85900 = p3_43598; ({ const Value t85901[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4370), Value(0.0)}; invoke(t85900, NM(236), SITE(54693), t85901, uint32_t(3)); }); });
if ((Jmod(num(t_43588), 6.0) < 0.2)) {
for (Walk t85902(listed({Value((-0.008)), Value(0.008)})); t85902.next();) { Value d_43599 = t85902.now();
(void)({ const Value t85903 = p3_43598; ({ const Value t85904[] = {d_43599, Value((-0.168)), Value(0.004), TX(4219), Value(0.0)}; invoke(t85903, NM(137), SITE(54694), t85904, uint32_t(5)); }); });
}
}
return undefined;
}
// function 165276
Value w5830(const Call& c) { (void)c;   const Value t_43588 = c.fn->held_()[0];  Value p2_43607 = c[0]; 
double a2_43608 = (0.16 * std::sin((num(t_43588) * 0.5)));
(void)({ const Value t85928 = p2_43607; ({ const Value t85929[] = {Value(a2_43608), Value(0.0), Value(function(w5831, "", 1, {t_43588}, 2)), Value(0.0), Value(((std::cos((num(t_43588) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t85928, NM(447), SITE(54705), t85929, uint32_t(6)); }); });
return undefined;
}
// function 166331
Value w5938(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_43935 = truthy(c.fn->held_()[0]); const Value t_43934 = c.fn->held_()[1];  Value p2_43944 = c[0]; 
return ({ const Value t86631[] = {p2_43944, made(SHAPE(951), {Value(run9_43935), t_43934, Value(1.0)})}; call(G.hung_1758, undefined, t86631, uint32_t(2)); });
}
// function 166381
Value w5955(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_43981 = c.fn->held_()[0]; const double push_43993 = num(c.fn->held_()[1]);  Value p_43999 = c[0]; 
return ({ const Value t86740[] = {p_43999, add(get(P15_43981, NM(356), SITE(55199)), Value(0.72)), Value(6.0), Value((push_43993 * 0.25))}; call(G.tyres_5412, undefined, t86740, uint32_t(4)); });
}
// paint3 166629
Value f6019(Value c2_44190) { 
Value old3_44191 = ({ const Value t87119 = get(c2_44190, NM(125), SITE(55460)); !t87119.none() ? t87119 : Value(0.0); }); Value wild3_44192 = ({ const bool t87122 = equal(Value(kindOf(get(c2_44190, NM(1049), SITE(55461)))), TX(104)); !t87122 ? Value(t87122) : ({ const Value t87120 = get(c2_44190, NM(1049), SITE(55462)); ({ const Value t87121[] = {TX(4503)}; invoke(t87120, NM(369), SITE(55463), t87121, uint32_t(1)); }); }); });
return ((equal(get(c2_44190, NM(936), SITE(55464)), TX(2929)) && !truthy(wild3_44192)) ? f6020(c2_44190, old3_44191) : f6028(c2_44190, old3_44191, wild3_44192));
}
// at 166891
Value w6070(const Call& c) { Globals& G = *now_; (void)c;   const bool big3_44430 = truthy(c.fn->held_()[0]); const Value c2_44424 = c.fn->held_()[1]; const Value mx_44429 = c.fn->held_()[2]; const Value ex_44427 = c.fn->held_()[3]; const double y_44428 = num(c.fn->held_()[4]); const Value what_44425 = c.fn->held_()[5]; const Value G17_44426 = c.fn->held_()[6];  Value t_44432 = c[0]; 
double out10_44433 = ({ Value t87551 = ({ const Value t87549[] = {t_44432, Value(0.9), Value(1.5)}; call(G.S21_5459, undefined, t87549, uint32_t(3)); }); (num(t87551) * (big3_44430 ? 1.0 : (1.0 - num(({ const Value t87550[] = {t_44432, Value(3.0), Value(3.6)}; call(G.S21_5459, undefined, t87550, uint32_t(3)); }))))); }); Value m3_44434 = ({ Value t87552 = get(c2_44424, NM(936), SITE(55709)); Value t87553 = listed({listed({Value(0.0), mx_44429, TX(4538), made(SHAPE(118), {TX(3975)})}), listed({Value(0.9), mx_44429, TX(3977)}), listed({Value((big3_44430 ? 9.0 : 3.6)), mx_44429, TX(4538), made(SHAPE(118), {TX(3975)})})}); f5602(t_44432, t87552, t87553, made(SHAPE(209), {Value((-1.0))})); }); Value hx7_44435 = ({ const Value t87554[] = {add(ex_44427, Value(0.06)), Value((num(mx_44429) - 0.36)), Value(out10_44433)}; call(G.mix27_5455, undefined, t87554, uint32_t(3)); }); Value hy2_44436 = ({ const Value t87555[] = {Value(y_44428), Value((big3_44430 ? 0.3 : 0.74)), Value(out10_44433)}; call(G.mix27_5455, undefined, t87555, uint32_t(3)); });
if (truthy(({ const Value t87556[] = {t_44432, Value(0.9), Value((big3_44430 ? 9.0 : 3.6))}; call(G.on8_5460, undefined, t87556, uint32_t(3)); }))) {
(void)({ Value t87557 = add(hx7_44435, Value(0.08)); f5603(m3_44434, t87557, hy2_44436, made(SHAPE(893), {Value(1.0)})); });
} else {
(void)({ Value t87559 = add(ex_44427, Value(0.14)); f5603(m3_44434, t87559, Value(((y_44428 + 0.04) + (0.035 * num(({ const Value t87558[] = {t_44432, Value((less(t_44432, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_5236, undefined, t87558, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1007), {made(SHAPE(1010), {Value((big3_44430 && (out10_44433 > 0.02)))}), listed({m3_44434}), listed({Value(function(w6071, "", 1, {what_44425, ex_44427, t_44432, Value(out10_44433), Value(big3_44430), hx7_44435, G17_44426, hy2_44436}, 2))})});
}
// function 166959
Value w6086(const Call& c) { (void)c;   const Value X_44482 = c.fn->held_()[0]; const double F6_44480 = num(c.fn->held_()[1]); const Value y_44490 = c.fn->held_()[2]; const bool engine3_44481 = truthy(c.fn->held_()[3]); const Value G17_44477 = c.fn->held_()[4]; const double down5_44489 = num(c.fn->held_()[5]); const Value show4_44491 = c.fn->held_()[6]; const Value mx_44485 = c.fn->held_()[7]; const double dir_44486 = num(c.fn->held_()[8]); const bool fresh4_44492 = truthy(c.fn->held_()[9]);  Value p_44495 = c[0]; 
(void)({ const Value t87646 = p_44495; ({ const Value t87647[] = {X_44482, Value(F6_44480), Value(function(w6087, "", 1, {y_44490, Value(F6_44480)}, 2))}; invoke(t87646, NM(447), SITE(55764), t87647, uint32_t(3)); }); });
(void)({ const Value t87648 = p_44495; ({ const Value t87649[] = {X_44482, y_44490, Value(function(w6088, "", 1, {Value(engine3_44481), G17_44477, Value(down5_44489)}, 2))}; invoke(t87648, NM(447), SITE(55765), t87649, uint32_t(3)); }); });
if (truthy(show4_44491)) {
(void)({ const Value t87650 = p_44495; ({ const Value t87651[] = {add(mx_44485, Value((dir_44486 * 0.36))), Value((F6_44480 + 1.46)), Value(function(w6090, "", 1, {Value(fresh4_44492)}, 2)), Value(0.0), Value(1.15)}; invoke(t87650, NM(447), SITE(55766), t87651, uint32_t(5)); }); });
}
return undefined;
}
// at 169594
Value w6174(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_44871 = c.fn->held_()[0]; const Value y_44864 = c.fn->held_()[1]; const Value back5_44867 = c.fn->held_()[2]; const Value a2_44861 = c.fn->held_()[3]; const Value q2_44860 = c.fn->held_()[4]; const Value kick_44866 = c.fn->held_()[5]; const Value c2_44856 = c.fn->held_()[6]; const Value G17_44859 = c.fn->held_()[7]; const Value d_44857 = c.fn->held_()[8]; const Value A3_44868 = c.fn->held_()[9]; const Value B13_44869 = c.fn->held_()[10]; const Value f3_44862 = c.fn->held_()[11];  Value t_44875 = c[0]; 
Value m3_44876 = (less(t_44875, D10_44871, 0) ? ({ const Value t88322 = y_44864; ({ const Value t88323[] = {Value(Jmin(num(t_44875), num(back5_44867)))}; invoke(t88322, NM(53), SITE(56204), t88323, uint32_t(1)); }); }) : made(SHAPE(959), {TX(2925), a2_44861, Value(1.0), (less(t_44875, add(D10_44871, Value(1.7)), 0) ? TX(997) : TX(1044)), Value((num(t_44875) - num(D10_44871)))})); Value s2_44877 = ({ Obj* t88324 = object(7); t88324->put(NM(936), get(q2_44860, NM(936), SITE(56205))); t88324->put(NM(7), add(a2_44861, Value(1.0))); t88324->put(NM(139), Value((-1.0))); t88324->put(NM(138), (truthy(({ const Value t88325[] = {t_44875, add(kick_44866, Value(0.2)), add(kick_44866, Value(2.6))}; call(G.on10_5546, undefined, t88325, uint32_t(3)); })) ? get(q2_44860, NM(2322), SITE(56206)) : get(q2_44860, NM(476), SITE(56207)))); t88324->put(NM(147), t_44875); copyInto(t88324, (truthy(get(q2_44860, NM(518), SITE(56210))) ? made(SHAPE(121), {get(q2_44860, NM(518), SITE(56208)), get(q2_44860, NM(165), SITE(56209))}) : Value(0.0))); copyInto(t88324, (truthy(get(q2_44860, NM(697), SITE(56211))) ? made(SHAPE(284), {Value(1.0)}) : Value(0.0))); Value{t88324}; }); Value o_44878 = ({ const Value t88326[] = {q2_44860, c2_44856, t_44875, kick_44866}; call(G.props_5554, undefined, t88326, uint32_t(4)); }); Value z_44879 = ({ const Value t88327[] = {G17_44859, get(d_44857, NM(250), SITE(56212)), t_44875}; call(G.see2_5559, undefined, t88327, uint32_t(3)); });
if (truthy(({ const Value t88329 = ({ const Value t88328[] = {t_44875, A3_44868, D10_44871}; call(G.on10_5546, undefined, t88328, uint32_t(3)); }); !truthy(t88329) ? t88329 : m3_44876; }))) {
(void)({ const double t88330 = 1.0; set(m3_44876, NM(955), Value(t88330), SITE(56213)); t88330; });
}
return made(SHAPE(1041), {made(SHAPE(1042), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_44875) - num(kick_44866))) * 0.06))))}), ({ Arr* t88331 = array(3); spread(t88331, get(o_44878, NM(2243), SITE(56214))); t88331->push(s2_44877); spread(t88331, (truthy(({ const Value t88332 = m3_44876; !truthy(t88332) ? t88332 : Value(!truthy(get(m3_44876, NM(955), SITE(56215)))); })) ? listed({m3_44876}) : Value(array()))); Value{t88331}; }), get(o_44878, NM(562), SITE(56216)), get(z_44879, NM(468), SITE(56217)), ({ Arr* t88333 = array(3); spread(t88333, get(z_44879, NM(499), SITE(56218))); spread(t88333, (truthy(({ const Value t88334[] = {t_44875, A3_44868, B13_44869}; call(G.on10_5546, undefined, t88334, uint32_t(3)); })) ? listed({Value(function(w6175, "", 1, {f3_44862, d_44857}, 2))}) : Value(array()))); spread(t88333, get(o_44878, NM(376), SITE(56219))); Value{t88333}; })});
}
// function 169618
Value w6180(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44883 = c.fn->held_()[0]; const Value t_44895 = c.fn->held_()[1]; const Value in__44893 = c.fn->held_()[2]; const Value d_44882 = c.fn->held_()[3];  Value p_44904 = c[0]; 
return ({ const Value t88383[] = {p_44904, Value(({ double t88385 = (num(get(P15_44883, NM(154), SITE(56259))) - 0.1); (t88385 + (0.3 * num(({ const Value t88384[] = {t_44895, add(in__44893, Value(3.0)), add(in__44893, Value(3.6))}; call(G.S24_5545, undefined, t88384, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t88387 = ({ Value t88386 = listed({listed({TX(4605), TX(4606)}), listed({TX(4607), TX(4608)}), listed({TX(4609), TX(4610)})}); element(t88386, get(d_44882, NM(125), SITE(56260))); }); truthy(t88387) ? t88387 : listed({TX(4609), TX(4610)}); }), Value((-0.12))}; call(G.card2_5551, undefined, t88383, uint32_t(6)); });
}
// start2 169746
Value f6206(Value c2_44992, Value d_44993) { Globals& G = *now_; 
Value a2_44994 = f6134(TX(2787), ({ Obj* t88572 = object(8); copyInto(t88572, c2_44992); t88572->put(NM(936), ({ const Value t88573[] = {get(d_44993, NM(435), SITE(56414))}; call(G.HOST_5532, undefined, t88573, uint32_t(1)); })); t88572->put(NM(435), get(d_44993, NM(435), SITE(56415))); t88572->put(NM(1049), get(d_44993, NM(1049), SITE(56416))); t88572->put(NM(2250), get(d_44993, NM(2250), SITE(56417))); t88572->put(NM(2251), get(d_44993, NM(2251), SITE(56418))); t88572->put(NM(360), Value(1.0)); t88572->put(NM(579), get(d_44993, NM(579), SITE(56419))); Value{t88572}; })); Value said_44995 = Value(object());
return ({ Obj* t88574 = object(4); copyInto(t88574, a2_44994); t88574->put(NM(579), get(d_44993, NM(579), SITE(56420))); t88574->put(NM(261), ({ const Value t88577 = ({ const Value t88575 = get(a2_44994, NM(261), SITE(56421)); ({ const Value t88576[] = {Value(function(w6207, "", 1, {said_44995, d_44993}, 2))}; invoke(t88575, NM(16), SITE(56422), t88576, uint32_t(1)); }); }); ({ const Value t88578[] = {Value(function(w6209, "", 1, {d_44993}, 2))}; invoke(t88577, NM(52), SITE(56423), t88578, uint32_t(1)); }); })); t88574->put(NM(971), Value((num(get(a2_44994, NM(58), SITE(56424))) - 0.05))); Value{t88574}; });
}
// crease 174277
Value f6276(double x_45310, Value y_45311, Value p_45293) { 
return ({ const Value t89175 = p_45293; ({ const Value t89176[] = {listed({listed({Value(x_45310), Value((num(y_45311) - 0.006))}), listed({Value((x_45310 + 0.004)), add(y_45311, Value(0.006))})}), TX(4752), Value(0.0022)}; invoke(t89175, NM(198), SITE(56906), t89176, uint32_t(3)); }); });
}
// vmax 1111
Value f6547(Value D10_46241, Value TOP13_46219, Value bodyOf3_46209) { 
Value own9_46242 = ({ const Value t92485 = element(TOP13_46219, ({ const Value t92484[] = {get(get(D10_46241, NM(957), SITE(60352)), NM(135), SITE(60353))}; call(bodyOf3_46209, undefined, t92484, uint32_t(1)); })); truthy(t92485) ? t92485 : Value(0.0); }); Value v_46243 = ({ const Value t92486 = get(get(D10_46241, NM(957), SITE(60354)), NM(2359), SITE(60355)); truthy(t92486) ? t92486 : Value(200.0); });
return (truthy(({ const Value t92487 = own9_46242; !truthy(t92487) ? t92487 : Value(less(v_46243, Value((num(own9_46242) * 1.02)), 2)); })) ? own9_46242 : Value((std::ceil(((num(v_46243) * 1.12) / 20.0)) * 20.0)));
}
// pick7 1142
Value f6555(Value e_46282, Value t_46283, double n3_46268, Value skip_46264, Value from3_46267) { 
Value l2_46284 = Value(array());
{ double i_46285 = 0.0;
for (; (i_46285 <= n3_46268); (i_46285 = (i_46285 + 1.0))) {
if (((!truthy(({ const Value t92528 = skip_46264; !truthy(t92528) ? t92528 : Value((i_46285 == n3_46268)); })) && less(Value((i_46285 * 10.0)), from3_46267, 3)) && (less(Value((i_46285 * 10.0)), t_46283, 2) ? (Jmod(((i_46285 * 10.0) - num(from3_46267)), num(e_46282)) == 0.0) : (({ double t92529 = ((i_46285 * 10.0) - num(t_46283)); Jmod(t92529, (2.0 * num(e_46282))); }) == 0.0)))) {
(void)({ const Value t92530 = l2_46284; ({ const Value t92531[] = {Value(i_46285)}; invoke(t92530, NM(2), SITE(60380), t92531, uint32_t(1)); }); });
}
} }
return l2_46284;
}
// function 1204
Value w6562(const Call& c) { (void)c;   const Value p_46325 = c.fn->held_()[0];  Value f3_46330 = c[0]; Value i_46331 = c[1]; 
return ({ const Value t92609 = p_46325; ({ const Value t92610[] = {Value(((num(i_46331) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_46330, TX(5224)}; invoke(t92609, NM(2563), SITE(60427), t92610, uint32_t(7)); }); });
}
// back 3017
Value w6710(const Call& c) { (void)c; Value self = c.self;  const Value figured_46227 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value TOP13_46219 = c.fn->held_()[3]; const Value bodyOf3_46209 = c.fn->held_()[4];  Value p_47360 = c[0]; Value S37_47361 = c[1]; Value D10_47362 = c[2]; 
Value W9_47363 = TX(5769); Value st4_47364 = made(SHAPE(1126), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t95328 = p_47360; ({ const Value t95329[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t95330 = p_47360; ({ const Value t95331[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5624), TX(5641), TX(5770)}; invoke(t95330, NM(1092), SITE(61997), t95331, uint32_t(7)); }); }), TX(5679), Value(1.4)}; invoke(t95328, NM(293), SITE(61998), t95329, uint32_t(5)); }); });
(void)({ const Value t95332 = p_47360; ({ const Value t95333[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5213), TX(5203), Value(1.4)}; invoke(t95332, NM(107), SITE(61999), t95333, uint32_t(8)); }); });
(void)({ const Value t95334 = p_47360; ({ const Value t95335[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5205), TX(1592)}; invoke(t95334, NM(107), SITE(62000), t95335, uint32_t(7)); }); });
for (Walk t95336(listed({Value((-106.0)), Value(106.0)})); t95336.next();) { Value x_47365 = t95336.now();
(void)({ const Value t95337 = p_47360; ({ const Value t95338[] = {TX(5771), Value(1.0), x_47365, Value((-74.0)), x_47365, Value(64.0)}; invoke(t95337, NM(48), SITE(62001), t95338, uint32_t(6)); }); });
}
(void)({ const Value t95339 = p_47360; ({ const Value t95340[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(419), TX(5564), Value(0.9)}; invoke(t95339, NM(107), SITE(62002), t95340, uint32_t(8)); }); });
(void)({ const Value t95341[] = {p_47360, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t95342 = get(get(D10_47362, NM(957), SITE(62003)), NM(2359), SITE(62004)); truthy(t95342) ? t95342 : Value(0.0); }), Value(215.0), 1) ? f6547(D10_47362, TOP13_46219, bodyOf3_46209) : Value(220.0)), made(SHAPE(1188), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st4_47364, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_46227, undefined, t95341, uint32_t(6)); });
(void)({ const Value t95343 = p_47360; ({ const Value t95344[] = {get(U2_46208, NM(140), SITE(62005)), Value((-58.0)), Value(40.0), Value(7.4), W9_47363}; invoke(t95343, NM(103), SITE(62006), t95344, uint32_t(5)); }); });
(void)({ const Value t95345 = p_47360; ({ const Value t95346[] = {S37_47361, Value(52.0), made(SHAPE(1152), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_47363, W9_47363, W9_47363}), TX(5554)})}; invoke(t95345, NM(2558), SITE(62007), t95346, uint32_t(3)); }); });
(void)({ const Value t95347 = p_47360; ({ const Value t95348[] = {S37_47361, get(S37_47361, NM(1126), SITE(62008)), get(S37_47361, NM(303), SITE(62009)), Value(50.5), Value(3.4), TX(5772)}; invoke(t95347, NM(929), SITE(62010), t95348, uint32_t(6)); }); });
(void)({ const Value t95349 = p_47360; ({ const Value t95350[] = {S37_47361, Value(37.0), Value(9.4), W9_47363, made(SHAPE(1153), {st4_47364, TX(5773)})}; invoke(t95349, NM(2559), SITE(62011), t95350, uint32_t(5)); }); });
(void)({ const Value t95351 = p_47360; ({ const Value t95352[] = {add(TX(5313), get(S37_47361, NM(2560), SITE(62012))), Value(62.0), Value(40.0), Value(7.4), W9_47363}; invoke(t95351, NM(103), SITE(62013), t95352, uint32_t(5)); }); });
(void)({ const Value t95353 = get(self, NM(1182), SITE(62014)); ({ const Value t95354[] = {Value(function(w6711, "", 2, {clk2_46197, p_47360, W9_47363}, 2))}; invoke(t95353, NM(21), SITE(62015), t95354, uint32_t(1)); }); });
(void)({ const Value t95355 = p_47360; ({ const Value t95356[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4154)}; invoke(t95355, NM(107), SITE(62016), t95356, uint32_t(6)); }); });
(void)({ const Value t95357 = p_47360; ({ const Value t95358[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(5774)}; invoke(t95357, NM(229), SITE(62017), t95358, uint32_t(5)); }); });
return undefined;
}
// Y 3988
double f6755(double i_47643, double T5_47631, Value q2_47638, double ih_47630, Value jit_47621, Value py2_47608, Box* h4_47609) { 
return ({ double t95874 = (T5_47631 + (num(element(q2_47638, ((i_47643 * 2.0) + 1.0))) * ih_47630)); (t95874 + (truthy(jit_47621) ? ({ double t95873 = (std::cos(num(add(Value((i_47643 * 5.1)), py2_47608))) * num(jit_47621)); (t95873 * num(h4_47609->v)); }) : 0.0)); });
}
// steel 4205
Value w6776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47793 = c[0]; Value py2_47794 = c[1]; Value r_47795 = c[2]; 
if (truthy(get(self, NM(341), SITE(62491)))) {
return TX(5483);
}
Value g_47796 = ({ const Value t96099 = get(self, NM(7), SITE(62492)); ({ const Value t96100[] = {px3_47793, Value((num(py2_47794) - num(r_47795))), px3_47793, add(py2_47794, r_47795)}; invoke(t96099, NM(280), SITE(62493), t96100, uint32_t(4)); }); });
(void)({ const Value t96101 = listed({listed({Value(0.0), TX(5425)}), listed({Value(0.5), TX(242)}), listed({Value(1.0), TX(4151)})}); ({ const Value t96102[] = {Value(function(w6777, "", 1, {g_47796}, 2))}; invoke(t96101, NM(21), SITE(62494), t96102, uint32_t(1)); }); });
return g_47796;
}
// crackle 4242
Value w6782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_47830 = c[0]; Value t_47831 = c[1]; Value w_47832 = c[2]; Value h4_47833 = c[3]; Value c2_47834 = c[4]; 
Value x_47835 = get(self, NM(7), SITE(62516));
Box* s2_47836 = box(Value(11.0));

(void)({ const Value t96142 = x_47835; invoke(t96142, NM(31), SITE(62517), nullptr, uint32_t(0)); });
(void)({ const Value t96143 = x_47835; invoke(t96143, NM(305), SITE(62518), nullptr, uint32_t(0)); });
(void)({ const Value t96144 = c2_47834; set(x_47835, NM(25), t96144, SITE(62519)); t96144; });
{ double i_47838 = 0.0;
for (; ({ double t96146 = i_47838; (t96146 < ((num(w_47832) * num(h4_47833)) / 9.0)); }); (i_47838 = (i_47838 + 1.0))) {
(void)({ const Value t96147 = x_47835; ({ const Value t96148[] = {add(l_47830, Value((f6783(s2_47836) * num(w_47832)))), add(t_47831, Value((f6783(s2_47836) * num(h4_47833)))), Value(0.7), Value(0.7)}; invoke(t96147, NM(44), SITE(62520), t96148, uint32_t(4)); }); });
} }
(void)({ const Value t96149 = x_47835; invoke(t96149, NM(38), SITE(62521), nullptr, uint32_t(0)); });
return undefined;
}
// live 4539
Value w6831(const Call& c) { Globals& G = *now_; (void)c;     Value p_48055 = c[0]; Value S37_48056 = c[1]; Value D10_48057 = c[2]; Value v_48058 = c[3]; 
(void)({ const Value t96577 = p_48055; ({ const Value t96578[] = {Value(0.0), Value(0.0), ({ const Value t96579 = p_48055; ({ const Value t96580[] = {S37_48056, get(v_48058, NM(0), SITE(62820))}; invoke(t96579, NM(1411), SITE(62821), t96580, uint32_t(2)); }); }), TX(5223), Value(88.0), Value(6.0), TX(5834), Value(16.0)}; invoke(t96577, NM(579), SITE(62822), t96578, uint32_t(8)); }); });
(void)({ const Value t96581 = p_48055; ({ const Value t96582[] = {Value(0.0), Value(0.0), Value(9.0), TX(5835)}; invoke(t96581, NM(246), SITE(62823), t96582, uint32_t(4)); }); });
(void)({ const Value t96583 = p_48055; ({ const Value t96584[] = {get(v_48058, NM(35), SITE(62824)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t96585 = v_48058; ({ const Value t96586[] = {TX(1621), TX(5832)}; invoke(t96585, NM(254), SITE(62825), t96586, uint32_t(2)); }); }), G.DIN_131}; invoke(t96583, NM(2557), SITE(62826), t96584, uint32_t(6)); }); });
(void)({ const Value t96587[] = {p_48055, get(v_48058, NM(927), SITE(62827)), Value(0.0), Value(72.0), Value(24.0), TX(1621), Value(54.0)}; call(G.num2_137, undefined, t96587, uint32_t(7)); });
(void)({ const Value t96588 = p_48055; ({ const Value t96589[] = {get(v_48058, NM(2566), SITE(62828)), Value(0.0), Value(90.0), Value(8.0), TX(5833)}; invoke(t96588, NM(37), SITE(62829), t96589, uint32_t(5)); }); });
return undefined;
}
// back 4972
Value w6863(const Call& c) { Globals& G = *now_; (void)c;     Value p_48233 = c[0]; Value S37_48234 = c[1]; 
(void)({ const Value t97256 = p_48233; ({ const Value t97257[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(5984), TX(5985), Value(1.4)}; invoke(t97256, NM(293), SITE(63229), t97257, uint32_t(5)); }); });
for (Walk t97258(listed({Value((-1.0)), Value(1.0)})); t97258.next();) { Value m3_48235 = t97258.now();
{
(void)({ const Value t97259 = p_48233; ({ const Value t97260[] = {Value((num(m3_48235) * 84.0)), Value(40.0), Value(50.0), ({ const Value t97261 = p_48233; ({ const Value t97262[] = {Value((num(m3_48235) * 84.0)), Value(40.0), Value(50.0)}; invoke(t97261, NM(1077), SITE(63230), t97262, uint32_t(3)); }); })}; invoke(t97259, NM(246), SITE(63231), t97260, uint32_t(4)); }); });
(void)({ const Value t97263 = p_48233; ({ const Value t97264[] = {Value((num(m3_48235) * 84.0)), Value(40.0), Value(46.0), TX(5986)}; invoke(t97263, NM(246), SITE(63232), t97264, uint32_t(4)); }); });
{ double i_48236 = 0.0;
for (; (i_48236 <= 8.0); (i_48236 = (i_48236 + 1.0))) {
{
Value a2_48237 = ({ const Value t97266[] = {Value((less(m3_48235, Value(0.0), 1) ? (28.0 + (i_48236 * 16.5)) : (332.0 - (i_48236 * 16.5))))}; call(G.clk_101, undefined, t97266, uint32_t(1)); }); double c2_48238 = std::cos(num(a2_48237)); double s2_48239 = std::sin(num(a2_48237));
(void)({ const Value t97267 = p_48233; ({ const Value t97268[] = {TX(5664), Value((truthy(Jmod(i_48236, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_48235) * 84.0) + (c2_48238 * 43.0))), Value((40.0 + (s2_48239 * 43.0))), Value(({ double t97269 = (num(m3_48235) * 84.0); (t97269 + (c2_48238 * (truthy(Jmod(i_48236, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_48239 * (truthy(Jmod(i_48236, 2.0)) ? 38.0 : 35.0))))}; invoke(t97267, NM(48), SITE(63233), t97268, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t97270 = p_48233; ({ const Value t97271[] = {TX(227), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_48233, NM(158), SITE(63234)))))), TX(5664)}; invoke(t97270, NM(396), SITE(63235), t97271, uint32_t(5)); }); });
(void)({ const Value t97272 = p_48233; ({ const Value t97273[] = {get(G.U_21, NM(140), SITE(63236)), Value(80.0), Value(69.0), Value(7.0), TX(5664), made(SHAPE(1158), {Value(1.0), Value(17.0)})}; invoke(t97272, NM(37), SITE(63237), t97273, uint32_t(6)); }); });
(void)({ const Value t97274 = p_48233; ({ const Value t97275[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t97276 = p_48233; ({ const Value t97277[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t97276, NM(1077), SITE(63238), t97277, uint32_t(3)); }); })}; invoke(t97274, NM(246), SITE(63239), t97275, uint32_t(4)); }); });
(void)({ const Value t97278 = p_48233; ({ const Value t97279[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(5987)}; invoke(t97278, NM(246), SITE(63240), t97279, uint32_t(4)); }); });
(void)({ const Value t97280 = p_48233; ({ const Value t97281[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(5988), TX(5986)}; invoke(t97280, NM(712), SITE(63241), t97281, uint32_t(5)); }); });
(void)({ const Value t97282 = p_48233; ({ const Value t97283[] = {S37_48234, get(S37_48234, NM(1126), SITE(63242)), get(S37_48234, NM(303), SITE(63243)), Value(80.0), Value(6.0), TX(5989)}; invoke(t97282, NM(929), SITE(63244), t97283, uint32_t(6)); }); });
(void)({ const Value t97284 = p_48233; ({ const Value t97285[] = {S37_48234, Value(83.0), made(SHAPE(1155), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(5990), TX(5990), TX(5991)})})}; invoke(t97284, NM(2558), SITE(63245), t97285, uint32_t(3)); }); });
(void)({ const Value t97286 = p_48233; ({ const Value t97287[] = {S37_48234, Value(58.0), Value(15.0), TX(5990), made(SHAPE(1153), {({ Obj* t97288 = object(3); copyInto(t97288, G.SANS_130); t97288->put(NM(147), Value(0.16)); t97288->put(NM(2534), Value(0.14)); Value{t97288}; }), TX(5274)})}; invoke(t97286, NM(2559), SITE(63246), t97287, uint32_t(5)); }); });
(void)({ const Value t97289 = p_48233; ({ const Value t97290[] = {add(add(TX(5944), get(S37_48234, NM(2560), SITE(63247))), TX(5129)), Value(0.0), Value(22.0), Value(8.0), TX(5992), made(SHAPE(1100), {Value(1.0)})}; invoke(t97289, NM(103), SITE(63248), t97290, uint32_t(6)); }); });
(void)({ const Value t97291 = p_48233; ({ const Value t97292[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(5993), TX(5994)}; invoke(t97291, NM(284), SITE(63249), t97292, uint32_t(7)); }); });
return undefined;
}
// live 5289
Value w6884(const Call& c) { Globals& G = *now_; (void)c;     Value p_48355 = c[0]; Value S37_48356 = c[1]; Value D10_48357 = c[2]; Value v_48358 = c[3]; 
(void)({ const Value t97773 = p_48355; ({ const Value t97774[] = {get(v_48358, NM(35), SITE(63553)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t97775 = v_48358; ({ const Value t97776[] = {TX(6071), TX(6081)}; invoke(t97775, NM(254), SITE(63554), t97776, uint32_t(2)); }); }), ({ Obj* t97777 = object(2); copyInto(t97777, G.AIR2_135); t97777->put(NM(2510), Value(15.0)); Value{t97777}; })}; invoke(t97773, NM(2557), SITE(63555), t97774, uint32_t(6)); }); });
(void)({ const Value t97778 = p_48355; ({ const Value t97779[] = {get(v_48358, NM(927), SITE(63556)), Value(10.0), Value(58.6), Value(11.0), TX(6071), ({ Obj* t97780 = object(2); copyInto(t97780, G.AIR2_135); t97780->put(NM(2510), Value(34.0)); Value{t97780}; })}; invoke(t97778, NM(2557), SITE(63557), t97779, uint32_t(6)); }); });
(void)({ const Value t97781 = p_48355; ({ const Value t97782[] = {get(v_48358, NM(2566), SITE(63558)), Value(10.0), Value(69.4), Value(5.6), TX(6072), made(SHAPE(1158), {Value(1.0), Value(34.0)})}; invoke(t97781, NM(37), SITE(63559), t97782, uint32_t(6)); }); });
(void)({ const Value t97783 = p_48355; ({ const Value t97784[] = {Value(0.0), Value(0.0), ({ const Value t97785 = p_48355; ({ const Value t97786[] = {S37_48356, get(v_48358, NM(0), SITE(63560))}; invoke(t97785, NM(1411), SITE(63561), t97786, uint32_t(2)); }); }), TX(5298), Value(72.0), Value(7.0), TX(6082), Value(15.0)}; invoke(t97783, NM(579), SITE(63562), t97784, uint32_t(8)); }); });
(void)({ const Value t97787 = p_48355; ({ const Value t97788[] = {Value(0.0), Value(0.0), Value(7.0), TX(6083)}; invoke(t97787, NM(246), SITE(63563), t97788, uint32_t(4)); }); });
(void)({ const Value t97789 = p_48355; ({ const Value t97790[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(6084)}; invoke(t97789, NM(47), SITE(63564), t97790, uint32_t(5)); }); });
return undefined;
}
// function 5720
Value w6918(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_48546 = c.fn->held_()[0]; const Value S37_48547 = c.fn->held_()[1];  Value i_48550 = c[0]; Value f3_48551 = c[1]; 
return ({ const Value t98392 = self; ({ const Value t98393[] = {p_48546, f3_48551, (({ double t98394 = (num(f3_48551) * num(get(S37_48547, NM(303), SITE(63943)))); less(Value(t98394), get(S37_48547, NM(1126), SITE(63944)), 3); }) ? TX(6193) : TX(6194))}; invoke(t98392, NM(1626), SITE(63945), t98393, uint32_t(3)); }); });
}
// on 7284
Value w7090(const Call& c) { Globals& G = *now_; (void)c;     Value p_49324 = c[0]; Value v_49325 = c[1]; Value t_49326 = c[2]; Value c2_49327 = c[3]; Value D10_49328 = c[4]; 

(void)f7091(v_49325, p_49324);
if (truthy(get(D10_49328, NM(119), SITE(65527)))) {
return undefined;
}
double q2_49331 = ({ Value t100287 = get(v_49325, NM(0), SITE(65528)); (num(t100287) / num(get(v_49325, NM(303), SITE(65529)))); }); double R4_49332 = 9.2;
(void)({ const Value t100288 = p_49324; ({ const Value t100289[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6426)}; invoke(t100288, NM(47), SITE(65530), t100289, uint32_t(5)); }); });
(void)({ const Value t100290[] = {p_49324, Value(0.0), Value(0.0), Value((R4_49332 - 0.9)), Value(R4_49332), f7093(({ Value t100291 = get(v_49325, NM(1126), SITE(65531)); (num(t100291) / num(get(v_49325, NM(303), SITE(65532)))); })), f7093(1.0), TX(5565)}; call(G.wedge_181, undefined, t100290, uint32_t(8)); });
{ double i_49342 = 0.0;
for (; ({ double t100293 = i_49342; (t100293 <= (num(get(v_49325, NM(303), SITE(65533))) / 500.0)); }); (i_49342 = (i_49342 + 1.0))) {
{
Value g2_49343 = f7093(({ double t100294 = (i_49342 * 500.0); (t100294 / num(get(v_49325, NM(303), SITE(65534)))); })); double C7_49344 = std::cos(num(g2_49343)); double s3_49345 = std::sin(num(g2_49343)); bool b_49346 = (Jmod(i_49342, 2.0) == 0.0);
(void)({ const Value t100295 = p_49324; ({ const Value t100296[] = {(({ double t100297 = (i_49342 * 500.0); less(Value(t100297), get(v_49325, NM(1126), SITE(65535)), 3); }) ? TX(6407) : TX(5894)), Value((b_49346 ? 0.32 : 0.18)), Value((C7_49344 * R4_49332)), Value((s3_49345 * R4_49332)), Value((C7_49344 * (R4_49332 - (b_49346 ? 1.3 : 0.9)))), Value((s3_49345 * (R4_49332 - (b_49346 ? 1.3 : 0.9))))}; invoke(t100295, NM(48), SITE(65536), t100296, uint32_t(6)); }); });
if (b_49346) {
(void)({ const Value t100298 = p_49324; ({ const Value t100299[] = {Value((i_49342 / 2.0)), Value((C7_49344 * 6.8)), Value((s3_49345 * 6.8)), Value(1.35), (({ double t100300 = (i_49342 * 500.0); less(Value(t100300), get(v_49325, NM(1126), SITE(65537)), 3); }) ? TX(6407) : TX(5894)), G.LEAN_167}; invoke(t100298, NM(2487), SITE(65538), t100299, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t100301 = p_49324; ({ const Value t100302[] = {get(v_49325, NM(35), SITE(65539)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t100303 = get(v_49325, NM(0), SITE(65540)); less(t100303, get(v_49325, NM(1126), SITE(65541)), 1); }) ? TX(5891) : TX(288)), G.LEAN_167}; invoke(t100301, NM(2487), SITE(65542), t100302, uint32_t(6)); }); });
(void)({ const Value t100304 = p_49324; ({ const Value t100305[] = {get(v_49325, NM(927), SITE(65543)), Value(0.0), Value(3.2), Value(2.2), TX(288), G.LEAN_167}; invoke(t100304, NM(2487), SITE(65544), t100305, uint32_t(6)); }); });
(void)({ const Value t100306 = p_49324; ({ const Value t100307[] = {get(G.U_21, NM(140), SITE(65545)), Value(0.0), Value(5.7), Value(1.0), TX(1716)}; invoke(t100306, NM(2602), SITE(65546), t100307, uint32_t(5)); }); });
Value g_49333 = f7093(q2_49331); double C6_49334 = std::cos(num(g_49333)); double s2_49335 = std::sin(num(g_49333));
(void)({ const Value t100308 = p_49324; ({ const Value t100309[] = {TX(5340), Value(0.5), Value((C6_49334 * 4.6)), Value((s2_49335 * 4.6)), Value((C6_49334 * 8.9)), Value((s2_49335 * 8.9))}; invoke(t100308, NM(48), SITE(65547), t100309, uint32_t(6)); }); });
return undefined;
}
// function 7539
Value w7130(const Call& c) { (void)c;     Value c2_49462 = c[0]; 
return Value(equal(get(c2_49462, NM(158), SITE(65819)), TX(5149)));
}
// face5 7587
Value w7139(const Call& c) { (void)c;   const Value x_49473 = c.fn->held_()[0]; const Value X_49493 = c.fn->held_()[1]; const Value Y_49494 = c.fn->held_()[2]; const Value r_49495 = c.fn->held_()[3]; const Value ink_49482 = c.fn->held_()[4]; const Value F6_49498 = c.fn->held_()[5]; const Value tone3_49474 = c.fn->held_()[6]; const Value glow4_49475 = c.fn->held_()[7];  Value a2_49500 = c[0]; Value b_49501 = c[1]; 
Value g_49502 = ({ const Value t100716 = x_49473; ({ const Value t100717[] = {X_49493, Value((num(Y_49494) - (num(r_49495) * 0.3))), Value((num(r_49495) * 0.1)), X_49493, Y_49494, r_49495}; invoke(t100716, NM(42), SITE(65970), t100717, uint32_t(6)); }); });
(void)({ const Value t100718 = g_49502; ({ const Value t100719[] = {Value(0.0), f7138(a2_49500, ({ Value t100721; t100721 = ({ const Value t100722 = F6_49498; if (t100722.none()) goto L100720; element(t100722, 0.0); }); L100720: t100721; }), undefined, tone3_49474, glow4_49475)}; invoke(t100718, NM(43), SITE(65971), t100719, uint32_t(2)); }); });
(void)({ const Value t100723 = g_49502; ({ const Value t100724[] = {Value(1.0), f7138(b_49501, ({ Value t100726; t100726 = ({ const Value t100727 = F6_49498; if (t100727.none()) goto L100725; element(t100727, 1.0); }); L100725: t100726; }), undefined, tone3_49474, glow4_49475)}; invoke(t100723, NM(43), SITE(65972), t100724, uint32_t(2)); }); });
return g_49502;
}
// stop 8151
Value w7204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(126), SITE(66749)))) {
return undefined;
}
Value t_49810 = call(G.now_202, undefined, nullptr, uint32_t(0)); double own9_49811 = (num(t_49810) - num(get(self, NM(1166), SITE(66750))));
(void)({ const Value t101539 = get(self, NM(119), SITE(66751)); ({ const Value t101540[] = {Value(own9_49811)}; invoke(t101539, NM(2), SITE(66752), t101540, uint32_t(1)); }); });
for (Keys t101541(get(self, NM(236), SITE(66753))); t101541.next();) { Value k_49814 = t101541.now();
{
Value e_49815 = ({ const Value t101543 = get(self, NM(560), SITE(66754)); const Value t101544 = k_49814; Value t101542 = element(t101543, t101544); if (!truthy(t101542)) { t101542 = listed({Value(0.0), Value(0.0)}); put(t101543, t101544, t101542); } t101542; });
(void)({ const Value t101545 = e_49815; const Value t101546 = Value(0.0); const Value t101547 = element(t101545, t101546); const Value t101548 = add(t101547, element(get(self, NM(236), SITE(66755)), k_49814)); put(t101545, t101546, t101548); t101548; });
(void)({ const double t101550 = ({ Value t101549 = element(e_49815, 1.0); Jmax(num(t101549), num(element(get(self, NM(236), SITE(66756)), k_49814))); }); put(e_49815, Value(1.0), Value(t101550)); t101550; });
}
}
double up6_49812 = 0.0; Value sh3_49813 = Value(0.0);
{ try {
const Value t101553 = ({ const Value t101552 = self; invoke(t101552, NM(2631), SITE(66757), nullptr, uint32_t(0)); }); needObject(t101553); Value F6_49816 = get(t101553, NM(298), SITE(66758)); Value A3_49817 = get(t101553, NM(1411), SITE(66759)); Value ride6_49818 = get(t101553, NM(1500), SITE(66760)); Value chip3_49819 = (truthy(({ const Value t101560 = ({ Value t101558; t101558 = ({ const Value t101559 = ride6_49818; if (t101559.none()) goto L101557; get(t101559, NM(2451), SITE(66763)); }); L101557: t101558; }); !truthy(t101560) ? t101560 : A3_49817; })) ? get(A3_49817, NM(327), SITE(66761)) : (truthy(({ Value t101555; t101555 = ({ const Value t101556 = F6_49816; if (t101556.none()) goto L101554; get(t101556, NM(2245), SITE(66762)); }); L101554: t101555; })) ? F6_49816 : null));
if (truthy(F6_49816)) {
{
(void)(up6_49812 = ({ Value t101562 = get(get(F6_49816, NM(2660), SITE(66764)), NM(665), SITE(66765)); (num(t101562) - num(({ const Value t101561 = get(self, NM(2661), SITE(66766)); truthy(t101561) ? t101561 : Value(0.0); }))); }));
(void)({ const Value t101563 = get(get(F6_49816, NM(2660), SITE(66767)), NM(665), SITE(66768)); set(self, NM(2661), t101563, SITE(66769)); t101563; });
(void)(sh3_49813 = ({ const Value t101567 = ({ Value t101565; t101565 = ({ const Value t101566 = get(F6_49816, NM(2245), SITE(66770)); if (t101566.none()) goto L101564; get(t101566, NM(2662), SITE(66771)); }); L101564: t101565; }); truthy(t101567) ? t101567 : Value(0.0); }));
}
}
if (truthy(({ const Value t101569 = ({ const Value t101568 = ride6_49818; !truthy(t101568) ? t101568 : Value(less(get(ride6_49818, NM(158), SITE(66772)), Value(1.0), 3)); }); !truthy(t101569) ? t101569 : Value(!truthy(get(ride6_49818, NM(2071), SITE(66773)))); }))) {
{
if ((({ const Value t101570 = self; const Value t101572 = get(t101570, NM(1470), SITE(66774)); const double t101573 = (num(t101572) + 1.0); set(t101570, NM(1470), Value(t101573), SITE(66775)); t101573; }) == 4.0)) {
(void)({ const Value t101574 = self; ({ const Value t101575[] = {TX(3003), made(SHAPE(1249), {(truthy(({ Value t101577; t101577 = ({ const Value t101578 = A3_49817; if (t101578.none()) goto L101576; get(t101578, NM(1718), SITE(66787)); }); L101576: t101577; })) ? listed({get(get(get(A3_49817, NM(1718), SITE(66776)), NM(212), SITE(66777)), NM(192), SITE(66778)), get(get(get(A3_49817, NM(1718), SITE(66779)), NM(651), SITE(66780)), NM(192), SITE(66781)), lengthOf(get(get(A3_49817, NM(1718), SITE(66782)), NM(581), SITE(66783)), SITE(66784)), get(get(A3_49817, NM(1718), SITE(66785)), NM(1868), SITE(66786))}) : Value(0.0)), get(ride6_49818, NM(2187), SITE(66788))})}; invoke(t101574, NM(2090), SITE(66789), t101575, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1470), SITE(66790)))) {
{
if (less(get(self, NM(1470), SITE(66791)), Value(3.0), 1)) {
(void)({ const Value t101579 = self; ({ const Value t101580[] = {TX(702), made(SHAPE(1250), {get(self, NM(1470), SITE(66792))})}; invoke(t101579, NM(2090), SITE(66793), t101580, uint32_t(2)); }); });
}
(void)({ const double t101581 = 0.0; set(self, NM(1470), Value(t101581), SITE(66794)); t101581; });
}
}
}
Value g_49820 = ({ Value t101583; t101583 = ({ const Value t101584 = chip3_49819; if (t101584.none()) goto L101582; get(t101584, NM(251), SITE(66795)); }); L101582: t101583; });
if (truthy(({ const Value t101589 = ({ Value t101586; t101586 = ({ const Value t101587 = g_49820; if (t101587.none()) goto L101585; get(t101587, NM(2664), SITE(66796)); }); L101585: t101586; }); !truthy(t101589) ? t101589 : Value(!truthy(({ const Value t101588 = g_49820; invoke(t101588, NM(2665), SITE(66797), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_49821 = ({ const Value t101590 = g_49820; ({ const Value t101591[] = {get(g_49820, NM(2666), SITE(66798)), Value(0.0)}; invoke(t101590, NM(2664), SITE(66799), t101591, uint32_t(2)); }); });
(void)({ const Value t101592 = g_49820; invoke(t101592, NM(2667), SITE(66800), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(767), SITE(66801))) && ((num(t_49810) - num(({ const Value t101593 = get(self, NM(2668), SITE(66802)); truthy(t101593) ? t101593 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_49822 = box();
(void)({ const bool t101594 = true; set(self, NM(767), Value(t101594), SITE(66803)); t101594; });
(void)({ const Value t101595 = t_49810; set(self, NM(2668), t101595, SITE(66804)); t101595; });
look7_49822->v = Value(function(w7205, "look7", 0, {g_49820, s2_49821, t_49810, Value(reinterpret_cast<uint64_t>(look7_49822), 0), self}, 2));
(void)({ const Value t101596[] = {look7_49822->v, Value(1.0)}; call(global(NM(1060), SITE(66805)), undefined, t101596, uint32_t(2)); });
}
} else {
(void)({ const Value t101597 = made(SHAPE(1251), {g_49820, s2_49821}); set(self, NM(2654), t101597, SITE(66806)); t101597; });
}
}
}
}
 catch (Thrown& t101551) { (void)t101551; 
} }
(void)({ const Value t101598 = self; const Value t101600 = get(t101598, NM(665), SITE(66807)); const Value t101601 = add(t101600, Value(up6_49812)); set(t101598, NM(665), t101601, SITE(66808)); t101601; });
(void)({ const Value t101602 = self; const Value t101604 = get(t101602, NM(2623), SITE(66809)); const Value t101605 = add(t101604, sh3_49813); set(t101602, NM(2623), t101605, SITE(66810)); t101605; });
(void)({ const Value t101618 = ({ const Value t101616 = ({ Arr* t101606 = array(4); t101606->push(Value(Jround(own9_49811))); spread(t101606, ({ const Value t101613 = ({ const Value t101611 = ({ const Value t101609 = ({ const Value t101607 = global(NM(50), SITE(66811)); ({ const Value t101608[] = {get(self, NM(236), SITE(66812))}; invoke(t101607, NM(51), SITE(66813), t101608, uint32_t(1)); }); }); ({ const Value t101610[] = {Value(function(w7206, "", 2, {}, 2))}; invoke(t101609, NM(67), SITE(66814), t101610, uint32_t(1)); }); }); ({ const Value t101612[] = {Value(0.0), Value(2.0)}; invoke(t101611, NM(226), SITE(66815), t101612, uint32_t(2)); }); }); ({ const Value t101614[] = {Value(function(w7207, "", 1, {}, 2))}; invoke(t101613, NM(16), SITE(66816), t101614, uint32_t(1)); }); })); t101606->push(((up6_49812 > 0.0) ? add(TX(835), ({ const Value t101615[] = {Value((up6_49812 / 1000000.0))}; call(G.r1_204, undefined, t101615, uint32_t(1)); })) : TX(2))); t101606->push((truthy(sh3_49813) ? add(TX(6493), sh3_49813) : TX(2))); Value{t101606}; }); ({ const Value t101617[] = {Value(function(w7208, "", 1, {}, 2))}; invoke(t101616, NM(52), SITE(66817), t101617, uint32_t(1)); }); }); set(self, NM(1226), t101618, SITE(66818)); t101618; });
if (({ double t101619 = (num(t_49810) - num(get(self, NM(125), SITE(66819)))); (t101619 > G.EVERY_200); })) {
{
(void)({ const Value t101620 = self; invoke(t101620, NM(48), SITE(66820), nullptr, uint32_t(0)); });
(void)({ const Value t101621 = self; invoke(t101621, NM(2366), SITE(66821), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(2652), SITE(66822)))) {
(void)({ const Value t101622 = self; invoke(t101622, NM(2366), SITE(66823), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// gr 9206
Value w7329(const Call& c) { (void)c;     Value p_50458 = c[0]; 
return ({ const Value t102880 = Value((num(p_50458) * 1.1)); ({ const Value t102881[] = {Value(2.0)}; invoke(t102880, NM(189), SITE(67815), t102881, uint32_t(1)); }); });
}
// burg 11915
Value w7477(const Call& c) { Globals& G = *now_; (void)c;     Value K_51028 = c[0]; Value i_51029 = c[1]; Value T5_51030 = c[2]; 
const Value t103759 = T5_51030; needObject(t103759); Value r_51031 = get(t103759, NM(152), SITE(68499)); double m3_51032 = (Jmax(num(get(T5_51030, NM(250), SITE(68500))), 0.4) * 1.45); double flip4_51033 = (less(({ const Value t103760[] = {Value(1.0)}; call(r_51031, undefined, t103760, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P15_51034 = ({ const Value t103761[] = {K_51028, get(T5_51030, NM(108), SITE(68501)), add(get(T5_51030, NM(8), SITE(68502)), Value(3.0)), Value(m3_51032), get(T5_51030, NM(48), SITE(68503)), Value(flip4_51033)}; call(G.pen_493, undefined, t103761, uint32_t(6)); }); Value stone3_51035 = listed({({ const Value t103762 = T5_51030; ({ const Value t103763[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t103762, NM(255), SITE(68504), t103763, uint32_t(1)); }); }), ({ const Value t103764 = K_51028; ({ const Value t103765[] = {G.WARM5_490, Value((0.32 * num(({ const Value t103766 = get(K_51028, NM(186), SITE(68505)); ({ const Value t103767[] = {({ const Value t103768[] = {Value(8.0)}; call(r_51031, undefined, t103768, uint32_t(1)); })}; invoke(t103766, NM(279), SITE(68506), t103767, uint32_t(1)); }); }))))}; invoke(t103764, NM(248), SITE(68507), t103765, uint32_t(2)); }); })}); Value slate_51036 = (less(get(K_51028, NM(347), SITE(68510)), Value(0.4), 1) ? ({ const Value t103769 = T5_51030; ({ const Value t103770[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t103769, NM(255), SITE(68508), t103770, uint32_t(1)); }); }) : ({ const Value t103771 = T5_51030; ({ const Value t103772[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t103771, NM(255), SITE(68509), t103772, uint32_t(1)); }); }));
(void)({ const double t103773 = 0.8; set(get(K_51028, NM(154), SITE(68511)), NM(177), Value(t103773), SITE(68512)); t103773; });
(void)({ const Value t103774 = P15_51034; ({ const Value t103775[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T5_51030, NM(1313), SITE(68513))}; invoke(t103774, NM(260), SITE(68514), t103775, uint32_t(2)); }); });
(void)({ const Value t103776 = P15_51034; ({ const Value t103777[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone3_51035}; invoke(t103776, NM(260), SITE(68515), t103777, uint32_t(2)); }); });
(void)({ const Value t103778 = P15_51034; ({ const Value t103779[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone3_51035}; invoke(t103778, NM(107), SITE(68516), t103779, uint32_t(5)); }); });
(void)({ const Value t103780 = P15_51034; ({ const Value t103781[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_51036}; invoke(t103780, NM(260), SITE(68517), t103781, uint32_t(2)); }); });
(void)({ const Value t103782 = P15_51034; ({ const Value t103783[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone3_51035}; invoke(t103782, NM(107), SITE(68518), t103783, uint32_t(5)); }); });
(void)({ const Value t103784 = P15_51034; ({ const Value t103785[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_51036}; invoke(t103784, NM(260), SITE(68519), t103785, uint32_t(2)); }); });
(void)({ const Value t103786 = P15_51034; ({ const Value t103787[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone3_51035}; invoke(t103786, NM(107), SITE(68520), t103787, uint32_t(5)); }); });
for (Walk t103788(listed({Value((-9.3)), Value(0.6)})); t103788.next();) { Value a2_51037 = t103788.now();
{
(void)({ const Value t103789 = P15_51034; ({ const Value t103790[] = {a2_51037, Value(29.0), Value(3.2), Value(6.5), stone3_51035}; invoke(t103789, NM(107), SITE(68521), t103790, uint32_t(5)); }); });
(void)({ const Value t103791 = P15_51034; ({ const Value t103792[] = {listed({listed({Value((num(a2_51037) - 0.4)), Value(35.5)}), listed({add(a2_51037, Value(1.6)), Value(42.5)}), listed({add(a2_51037, Value(3.6)), Value(35.5)})}), slate_51036}; invoke(t103791, NM(260), SITE(68522), t103792, uint32_t(2)); }); });
}
}
(void)({ const Value t103793 = P15_51034; ({ const Value t103794[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_51036}; invoke(t103793, NM(260), SITE(68523), t103794, uint32_t(2)); }); });
(void)({ const Value t103795 = P15_51034; ({ const Value t103796[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone3_51035}; invoke(t103795, NM(107), SITE(68524), t103796, uint32_t(5)); }); });
(void)({ const Value t103797 = P15_51034; ({ const Value t103798[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_51036}; invoke(t103797, NM(260), SITE(68525), t103798, uint32_t(2)); }); });
(void)({ Value t103811 = get(K_51028, NM(154), SITE(68535)); ({ const Value t103810 = ({ const Value t103799 = K_51028; ({ const Value t103800[] = {({ const Value t103801 = K_51028; ({ const Value t103802[] = {({ const Value t103803 = K_51028; ({ const Value t103804[] = {({ const Value t103805 = get(K_51028, NM(186), SITE(68526)); ({ const Value t103806[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t103805, NM(282), SITE(68527), t103806, uint32_t(1)); }); }), get(get(K_51028, NM(186), SITE(68528)), NM(78), SITE(68529)), Value(0.4)}; invoke(t103803, NM(249), SITE(68530), t103804, uint32_t(3)); }); }), G.WARM5_490, Value((0.8 * num(({ const Value t103807 = get(K_51028, NM(186), SITE(68531)); ({ const Value t103808[] = {({ const Value t103809[] = {Value(9.0)}; call(r_51031, undefined, t103809, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t103807, NM(126), SITE(68532), t103808, uint32_t(4)); }); }))))}; invoke(t103801, NM(249), SITE(68533), t103802, uint32_t(3)); }); })}; invoke(t103799, NM(248), SITE(68534), t103800, uint32_t(1)); }); }); set(t103811, NM(25), t103810, SITE(68536)); t103810; }); });
for (Walk t103812(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t103812.next();) { const Value t103813 = listOf(t103812.now()); Value a2_51038 = element(t103813, 0.0); Value b_51039 = element(t103813, 1.0);
(void)({ const Value t103814 = get(K_51028, NM(154), SITE(68537)); ({ const Value t103815[] = {({ const Value t103816 = P15_51034; ({ const Value t103817[] = {a2_51038}; invoke(t103816, NM(108), SITE(68538), t103817, uint32_t(1)); }); }), ({ const Value t103818 = P15_51034; ({ const Value t103819[] = {b_51039}; invoke(t103818, NM(256), SITE(68539), t103819, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_51032))), Value(Jmax(1.1, (1.5 * m3_51032)))}; invoke(t103814, NM(44), SITE(68540), t103815, uint32_t(4)); }); });
}
return undefined;
}
// alps 13479
Value w7619(const Call& c) { Globals& G = *now_; (void)c;     Value i_51875 = c[0]; 
return (equal(get(i_51875, NM(116), SITE(69937)), TX(130)) ? TX(2) : ({ const Value t105993 = ({ const Value t105992[] = {i_51875, listed({listed({TX(6577), G.PASS_593}), listed({TX(2152), G.SUNNY_594})})}; call(G.second_601, undefined, t105992, uint32_t(2)); }); truthy(t105993) ? t105993 : TX(2); }));
}
// near 13489
Value w7624(const Call& c) { Globals& G = *now_; (void)c;     Value x_51881 = c[0]; 
return ({ const Value t106021[] = {Value(5.4), Value(7.0), Value((num(add(x_51881, Value(19.0))) / 35.0))}; call(G.mix3_225, undefined, t106021, uint32_t(3)); });
}
// plane 13607
Value w7663(const Call& c) { Globals& G = *now_; (void)c;     Value K_51986 = c[0]; Value i_51987 = c[1]; Value B13_51988 = c[2]; Value T5_51989 = c[3]; Value box10_51990 = c[4]; 
const Value t106237 = K_51986; needObject(t106237); Value L3_51991 = get(t106237, NM(186), SITE(70076)); Value c2_51992 = get(t106237, NM(154), SITE(70077)); Value W9_51993 = G.PLANE_605; Value F6_51994 = ({ const Value t106238[] = {Value(22.0)}; call(box10_51990, undefined, t106238, uint32_t(1)); }); Value P15_51995 = get(T5_51989, NM(663), SITE(70078)); Value ochre_51996 = G.PLASTER_623; Value white2_51997 = listed({Value(250.0), Value(246.0), Value(232.0)});
for (Walk t106239(listed({Value((-1.0)), Value(1.0)})); t106239.next();) { Value e_51998 = t106239.now();
{
(void)({ const Value t106240 = c2_51992; invoke(t106240, NM(174), SITE(70079), nullptr, uint32_t(0)); });
(void)({ const Value t106241 = c2_51992; ({ const Value t106242[] = {({ const Value t106243 = B13_51988; ({ const Value t106244[] = {Value(0.0)}; invoke(t106243, NM(108), SITE(70080), t106244, uint32_t(1)); }); }), ({ const Value t106245 = B13_51988; ({ const Value t106246[] = {get(W9_51993, NM(900), SITE(70081))}; invoke(t106245, NM(256), SITE(70082), t106246, uint32_t(1)); }); })}; invoke(t106241, NM(181), SITE(70083), t106242, uint32_t(2)); }); });
(void)({ const Value t106247 = c2_51992; ({ const Value t106248[] = {({ const Value t106249 = B13_51988; ({ const Value t106250[] = {Value((num(e_51998) * num(get(W9_51993, NM(608), SITE(70084)))))}; invoke(t106249, NM(108), SITE(70085), t106250, uint32_t(1)); }); }), ({ const Value t106251 = B13_51988; ({ const Value t106252[] = {get(W9_51993, NM(900), SITE(70086))}; invoke(t106251, NM(256), SITE(70087), t106252, uint32_t(1)); }); })}; invoke(t106247, NM(180), SITE(70088), t106248, uint32_t(2)); }); });
(void)({ const Value t106253 = c2_51992; ({ const Value t106254[] = {({ const Value t106255 = F6_51994; ({ const Value t106256[] = {Value((num(e_51998) * num(get(W9_51993, NM(608), SITE(70089)))))}; invoke(t106255, NM(108), SITE(70090), t106256, uint32_t(1)); }); }), ({ const Value t106257 = F6_51994; ({ const Value t106258[] = {get(W9_51993, NM(900), SITE(70091))}; invoke(t106257, NM(256), SITE(70092), t106258, uint32_t(1)); }); })}; invoke(t106253, NM(180), SITE(70093), t106254, uint32_t(2)); }); });
(void)({ const Value t106259 = c2_51992; ({ const Value t106260[] = {({ const Value t106261 = F6_51994; ({ const Value t106262[] = {Value(0.0)}; invoke(t106261, NM(108), SITE(70094), t106262, uint32_t(1)); }); }), ({ const Value t106263 = F6_51994; ({ const Value t106264[] = {get(W9_51993, NM(900), SITE(70095))}; invoke(t106263, NM(256), SITE(70096), t106264, uint32_t(1)); }); })}; invoke(t106259, NM(180), SITE(70097), t106260, uint32_t(2)); }); });
(void)({ const Value t106265 = c2_51992; invoke(t106265, NM(179), SITE(70098), nullptr, uint32_t(0)); });
(void)({ const Value t106271 = ({ const Value t106266 = K_51986; ({ const Value t106267[] = {({ const Value t106268 = K_51986; ({ const Value t106269[] = {({ const Value t106270[] = {listed({Value(208.0), Value(200.0), Value(178.0)})}; call(P15_51995, undefined, t106270, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L3_51991, NM(218), SITE(70099)))))}; invoke(t106268, NM(249), SITE(70100), t106269, uint32_t(3)); }); })}; invoke(t106266, NM(248), SITE(70101), t106267, uint32_t(1)); }); }); set(c2_51992, NM(25), t106271, SITE(70102)); t106271; });
(void)({ const Value t106272 = c2_51992; invoke(t106272, NM(176), SITE(70103), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106273 = B13_51988; ({ const Value t106274[] = {listed({listed({Value((-num(get(W9_51993, NM(608), SITE(70104))))), get(W9_51993, NM(900), SITE(70105))}), listed({Value((-num(get(W9_51993, NM(608), SITE(70106))))), ({ Value t106275 = get(W9_51993, NM(900), SITE(70107)); add(t106275, get(W9_51993, NM(547), SITE(70108))); })}), listed({Value((-num(get(W9_51993, NM(6), SITE(70109))))), ({ Value t106276 = get(W9_51993, NM(900), SITE(70110)); add(t106276, get(W9_51993, NM(2710), SITE(70111))); })}), listed({get(W9_51993, NM(6), SITE(70112)), ({ Value t106277 = get(W9_51993, NM(900), SITE(70113)); add(t106277, get(W9_51993, NM(2710), SITE(70114))); })}), listed({get(W9_51993, NM(608), SITE(70115)), ({ Value t106278 = get(W9_51993, NM(900), SITE(70116)); add(t106278, get(W9_51993, NM(547), SITE(70117))); })}), listed({get(W9_51993, NM(608), SITE(70118)), get(W9_51993, NM(900), SITE(70119))})}), ({ const Value t106279[] = {ochre_51996}; call(P15_51995, undefined, t106279, uint32_t(1)); })}; invoke(t106273, NM(293), SITE(70120), t106274, uint32_t(2)); }); });
(void)({ const Value t106280 = B13_51988; ({ const Value t106281[] = {listed({listed({listed({Value(((-num(get(W9_51993, NM(608), SITE(70121)))) + 0.3)), add(get(W9_51993, NM(900), SITE(70122)), Value(0.12))}), listed({Value((num(get(W9_51993, NM(608), SITE(70123))) - 0.3)), add(get(W9_51993, NM(900), SITE(70124)), Value(0.12))})}), listed({listed({Value((-9.0)), add(get(W9_51993, NM(900), SITE(70125)), Value(0.4))}), listed({Value(9.0), add(get(W9_51993, NM(900), SITE(70126)), Value(0.4))})})}), Value(1.6), Value(0.9), ({ const Value t106282[] = {white2_51997}; call(P15_51995, undefined, t106282, uint32_t(1)); })}; invoke(t106280, NM(261), SITE(70127), t106281, uint32_t(4)); }); });
if (less(get(L3_51991, NM(218), SITE(70128)), Value(0.01), 1)) {
{
(void)({ const Value t106285 = ({ const Value t106283 = K_51986; ({ const Value t106284[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L3_51991, NM(218), SITE(70129))))))}; invoke(t106283, NM(248), SITE(70130), t106284, uint32_t(2)); }); }); set(c2_51992, NM(25), t106285, SITE(70131)); t106285; });
{ double e_51999 = (-12.0);
for (; (e_51999 <= 12.0); (void)(e_51999 = (e_51999 + 4.0))) {
(void)({ const Value t106287 = c2_51992; ({ const Value t106288[] = {({ const Value t106289 = B13_51988; ({ const Value t106290[] = {Value(e_51999)}; invoke(t106289, NM(108), SITE(70132), t106290, uint32_t(1)); }); }), ({ const Value t106291 = B13_51988; ({ const Value t106292[] = {Value((num(get(W9_51993, NM(900), SITE(70133))) - 0.06))}; invoke(t106291, NM(256), SITE(70134), t106292, uint32_t(1)); }); }), Value((1.2 * num(get(B13_51988, NM(250), SITE(70135))))), Value(1.6)}; invoke(t106287, NM(44), SITE(70136), t106288, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 14467
Value w7743(const Call& c) { (void)c;   const double peak3_52421 = num(c.fn->held_()[0]);  Value q2_52440 = c[0]; 
return Value(less(element(q2_52440, 0.0), Value(peak3_52421), 1));
}
// waterfall 14568
Value w7758(const Call& c) { Globals& G = *now_; (void)c;     Value K_52513 = c[0]; Value i_52514 = c[1]; Value T5_52515 = c[2]; 
const Value t107708 = K_52513; needObject(t107708); Value c2_52516 = get(t107708, NM(154), SITE(71045)); Value css12_52517 = get(t107708, NM(248), SITE(71046)); Value L3_52518 = get(t107708, NM(186), SITE(71047)); const Value t107709 = T5_52515; needObject(t107709); Value m3_52519 = get(t107709, NM(250), SITE(71048)); Value X_52520 = get(t107709, NM(108), SITE(71049)); Value y_52521 = get(t107709, NM(8), SITE(71050)); Value r_52522 = get(t107709, NM(152), SITE(71051)); double h4_52523 = (44.0 + (40.0 * num(({ const Value t107710[] = {Value(1.0)}; call(r_52522, undefined, t107710, uint32_t(1)); })))); double w_52524 = (85.0 + (55.0 * num(({ const Value t107711[] = {Value(2.0)}; call(r_52522, undefined, t107711, uint32_t(1)); })))); Value foot8_52527 = Value(function(w7761, "foot8", 1, {i_52514, K_52513, Value(w_52524)}, 2)); double n3_52528 = 16.0;
Value wood4_52530 = ({ const Value t107712 = T5_52515; ({ const Value t107713[] = {(less(get(K_52513, NM(347), SITE(71052)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t107712, NM(255), SITE(71053), t107713, uint32_t(1)); }); });
(void)({ const Value t107714 = c2_52516; invoke(t107714, NM(174), SITE(71054), nullptr, uint32_t(0)); });
(void)f7762(Value(function(w7763, "", 1, {i_52514, K_52513, Value(w_52524), Value(h4_52523)}, 2)), 1.0, n3_52528, c2_52516, X_52520, w_52524, m3_52519, y_52521);
(void)f7762(Value(function(w7764, "", 1, {K_52513, i_52514, Value(w_52524)}, 2)), (-1.0), n3_52528, c2_52516, X_52520, w_52524, m3_52519, y_52521);
(void)({ const Value t107715 = c2_52516; invoke(t107715, NM(179), SITE(71055), nullptr, uint32_t(0)); });
(void)({ const Value t107716 = wood4_52530; set(c2_52516, NM(25), t107716, SITE(71056)); t107716; });
(void)({ const Value t107717 = c2_52516; invoke(t107717, NM(176), SITE(71057), nullptr, uint32_t(0)); });
(void)({ const Value t107718 = get(T5_52515, NM(48), SITE(71058)); set(c2_52516, NM(173), t107718, SITE(71059)); t107718; });
(void)({ const double t107719 = 0.7; set(c2_52516, NM(177), Value(t107719), SITE(71060)); t107719; });
(void)({ const Value t107720 = c2_52516; invoke(t107720, NM(31), SITE(71061), nullptr, uint32_t(0)); });
(void)({ const Value t107721 = c2_52516; const Value t107723 = get(t107721, NM(45), SITE(71062)); const double t107724 = (num(t107723) * 0.5); set(t107721, NM(45), Value(t107724), SITE(71063)); t107724; });
(void)({ const Value t107725 = c2_52516; invoke(t107725, NM(178), SITE(71064), nullptr, uint32_t(0)); });
(void)({ const Value t107726 = c2_52516; invoke(t107726, NM(38), SITE(71065), nullptr, uint32_t(0)); });
(void)({ const Value t107727 = c2_52516; invoke(t107727, NM(174), SITE(71066), nullptr, uint32_t(0)); });
(void)f7762(Value(function(w7765, "", 1, {foot8_52527, Value(h4_52523), i_52514, K_52513, Value(w_52524)}, 2)), 1.0, n3_52528, c2_52516, X_52520, w_52524, m3_52519, y_52521);
(void)f7762(foot8_52527, (-1.0), n3_52528, c2_52516, X_52520, w_52524, m3_52519, y_52521);
(void)({ const Value t107728 = c2_52516; invoke(t107728, NM(179), SITE(71067), nullptr, uint32_t(0)); });
(void)({ const Value t107731 = ({ const Value t107729 = T5_52515; ({ const Value t107730[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t107729, NM(255), SITE(71068), t107730, uint32_t(1)); }); }); set(c2_52516, NM(25), t107731, SITE(71069)); t107731; });
(void)({ const Value t107732 = c2_52516; invoke(t107732, NM(176), SITE(71070), nullptr, uint32_t(0)); });
(void)({ const Value t107733 = c2_52516; invoke(t107733, NM(31), SITE(71071), nullptr, uint32_t(0)); });
(void)({ const Value t107734 = c2_52516; invoke(t107734, NM(305), SITE(71072), nullptr, uint32_t(0)); });
(void)({ const Value t107740 = ({ const Value t107735[] = {({ const Value t107736 = K_52513; ({ const Value t107737[] = {({ const Value t107738 = L3_52518; ({ const Value t107739[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t107738, NM(282), SITE(71073), t107739, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t107736, NM(249), SITE(71074), t107737, uint32_t(3)); }); }), Value(0.55)}; call(css12_52517, undefined, t107735, uint32_t(2)); }); set(c2_52516, NM(173), t107740, SITE(71075)); t107740; });
(void)({ const double t107741 = Jmax(0.6, (0.5 * num(m3_52519))); set(c2_52516, NM(177), Value(t107741), SITE(71076)); t107741; });
(void)({ const Value t107742 = TX(86); set(c2_52516, NM(171), t107742, SITE(71077)); t107742; });
(void)({ const Value t107743 = c2_52516; invoke(t107743, NM(174), SITE(71078), nullptr, uint32_t(0)); });
{ double e_52548 = 0.0;
for (; (e_52548 < 26.0); (e_52548 = (e_52548 + 1.0))) {
{
double a2_52549 = ((num(({ const Value t107745[] = {Value(3.0), Value(e_52548)}; call(r_52522, undefined, t107745, uint32_t(2)); })) - 0.5) * 2.0); double b_52550 = ({ double t107747 = f7759(Value(a2_52549), h4_52523, i_52514); (t107747 * (0.3 + (0.7 * num(({ const Value t107746[] = {Value(4.0), Value(e_52548)}; call(r_52522, undefined, t107746, uint32_t(2)); }))))); }); double d_52551 = (6.0 + (12.0 * num(({ const Value t107748[] = {Value(5.0), Value(e_52548)}; call(r_52522, undefined, t107748, uint32_t(2)); }))));
double x_52552 = (a2_52549 * w_52524);
(void)({ const Value t107749 = c2_52516; ({ const Value t107750[] = {add(X_52520, Value((x_52552 * num(m3_52519)))), Value((num(y_52521) - (b_52550 * num(m3_52519))))}; invoke(t107749, NM(181), SITE(71079), t107750, uint32_t(2)); }); });
{ double k_52553 = 1.0;
for (; (k_52553 < 4.0); (k_52553 = (k_52553 + 1.0))) {
{
(void)(x_52552 = ({ double t107753 = x_52552; (t107753 + (2.2 * (num(({ const Value t107752[] = {Value((20.0 + k_52553)), Value(e_52548)}; call(r_52522, undefined, t107752, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t107754 = c2_52516; ({ const Value t107755[] = {add(X_52520, Value((x_52552 * num(m3_52519)))), Value((num(y_52521) - ((b_52550 - ((d_52551 * k_52553) / 3.0)) * num(m3_52519))))}; invoke(t107754, NM(180), SITE(71080), t107755, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t107756 = c2_52516; invoke(t107756, NM(178), SITE(71081), nullptr, uint32_t(0)); });
(void)({ const Value t107758 = ({ const Value t107757[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_52517, undefined, t107757, uint32_t(2)); }); set(c2_52516, NM(25), t107758, SITE(71082)); t107758; });
{ double e_52554 = 0.0;
for (; (e_52554 < 6.0); (e_52554 = (e_52554 + 1.0))) {
{
double a2_52555 = ({ double t107761 = ((-1.0) + (e_52554 / 3.0)); (t107761 + (0.1 * num(({ const Value t107760[] = {Value(30.0), Value(e_52554)}; call(r_52522, undefined, t107760, uint32_t(2)); })))); }); double b_52556 = f7759(Value(a2_52555), h4_52523, i_52514);
(void)({ const Value t107762 = c2_52516; invoke(t107762, NM(174), SITE(71083), nullptr, uint32_t(0)); });
(void)({ const Value t107763 = c2_52516; ({ const Value t107764[] = {add(X_52520, Value(((a2_52555 * w_52524) * num(m3_52519)))), Value((num(y_52521) - (b_52556 * num(m3_52519))))}; invoke(t107763, NM(181), SITE(71084), t107764, uint32_t(2)); }); });
(void)({ const Value t107765 = c2_52516; ({ const Value t107766[] = {add(X_52520, Value((((a2_52555 * w_52524) + 9.0) * num(m3_52519)))), Value((num(y_52521) - ((b_52556 - 7.0) * num(m3_52519))))}; invoke(t107765, NM(180), SITE(71085), t107766, uint32_t(2)); }); });
(void)({ const Value t107767 = c2_52516; ({ const Value t107768[] = {add(X_52520, Value(((((a2_52555 * w_52524) + 6.0) + (8.0 * num(({ const Value t107769[] = {Value(31.0), Value(e_52554)}; call(r_52522, undefined, t107769, uint32_t(2)); })))) * num(m3_52519)))), add(y_52521, Value((2.0 * num(m3_52519))))}; invoke(t107767, NM(180), SITE(71086), t107768, uint32_t(2)); }); });
(void)({ const Value t107770 = c2_52516; ({ const Value t107771[] = {add(X_52520, Value((((a2_52555 * w_52524) - 4.0) * num(m3_52519)))), add(y_52521, Value((2.0 * num(m3_52519))))}; invoke(t107770, NM(180), SITE(71087), t107771, uint32_t(2)); }); });
(void)({ const Value t107772 = c2_52516; invoke(t107772, NM(179), SITE(71088), nullptr, uint32_t(0)); });
(void)({ const Value t107773 = c2_52516; invoke(t107773, NM(176), SITE(71089), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t107774 = c2_52516; invoke(t107774, NM(38), SITE(71090), nullptr, uint32_t(0)); });
if (less(get(K_52513, NM(347), SITE(71091)), Value(0.4), 1)) {
{
Value Q4_52557 = f128(K_52513, T5_52515, undefined); Value l_52558 = Value(array());
{ double e_52559 = 1.0;
for (; (e_52559 < 20.0); (e_52559 = (e_52559 + 1.0))) {
{
double a2_52560 = ((e_52559 / 10.0) - 1.0);
if (({ double t107776 = f7759(Value(a2_52560), h4_52523, i_52514); (t107776 > (f7760(Value(a2_52560), K_52513, i_52514, w_52524) + 9.0)); })) {
(void)({ const Value t107777 = l_52558; ({ const Value t107778[] = {listed({Value((a2_52560 * w_52524)), Value(({ double t107780 = f7759(Value(a2_52560), h4_52523, i_52514); (t107780 + ((11.0 + (7.0 * std::fabs(num(({ const Value t107779[] = {get(i_52514, NM(131), SITE(71092)), Value(9.0), Value((a2_52560 * 9.0))}; call(G.noise_229, undefined, t107779, uint32_t(3)); }))))) * (1.0 - (a2_52560 * a2_52560)))); }))})}; invoke(t107777, NM(2), SITE(71093), t107778, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t107781[] = {K_52513, Q4_52557, l_52558, Value(function(w7766, "", 1, {r_52522}, 2))}; call(G.cap_652, undefined, t107781, uint32_t(4)); });
}
}
Value fir2_52531 = get(get(K_52513, NM(290), SITE(71094)), NM(384), SITE(71095));
(void)({ const Value t107782 = c2_52516; invoke(t107782, NM(174), SITE(71096), nullptr, uint32_t(0)); });
{ double e_52562 = 0.0;
for (; (e_52562 < 15.0); (e_52562 = (e_52562 + 1.0))) {
{
double a2_52563 = ({ double t107785 = ((-1.02) + (e_52562 / 7.0)); (t107785 + (0.08 * num(({ const Value t107784[] = {Value(40.0), Value(e_52562)}; call(r_52522, undefined, t107784, uint32_t(2)); })))); });
if ((std::fabs(((a2_52563 * w_52524) - 3.0)) > 11.0)) {
(void)({ const Value t107786 = K_52513; ({ const Value t107787[] = {c2_52516, element(fir2_52531, Jmod(e_52562, 5.0)), add(X_52520, Value(((a2_52563 * w_52524) * num(m3_52519)))), Value((num(y_52521) - ((f7760(Value(a2_52563), K_52513, i_52514, w_52524) - 0.5) * num(m3_52519)))), Value(((9.0 + (9.0 * num(({ const Value t107788[] = {Value(41.0), Value(e_52562)}; call(r_52522, undefined, t107788, uint32_t(2)); })))) * num(m3_52519)))}; invoke(t107786, NM(293), SITE(71097), t107787, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t107789 = wood4_52530; set(c2_52516, NM(25), t107789, SITE(71098)); t107789; });
(void)({ const Value t107790 = c2_52516; invoke(t107790, NM(176), SITE(71099), nullptr, uint32_t(0)); });
(void)({ const Value t107791 = get(T5_52515, NM(48), SITE(71100)); set(c2_52516, NM(173), t107791, SITE(71101)); t107791; });
(void)({ const double t107792 = 0.6; set(c2_52516, NM(177), Value(t107792), SITE(71102)); t107792; });
(void)({ const Value t107793 = c2_52516; invoke(t107793, NM(31), SITE(71103), nullptr, uint32_t(0)); });
(void)({ const Value t107794 = c2_52516; const Value t107796 = get(t107794, NM(45), SITE(71104)); const double t107797 = (num(t107796) * 0.5); set(t107794, NM(45), Value(t107797), SITE(71105)); t107797; });
(void)({ const Value t107798 = c2_52516; invoke(t107798, NM(178), SITE(71106), nullptr, uint32_t(0)); });
(void)({ const Value t107799 = c2_52516; invoke(t107799, NM(38), SITE(71107), nullptr, uint32_t(0)); });
bool ice_52532 = less(get(K_52513, NM(347), SITE(71108)), Value(0.6), 1); double W9_52533 = Jmax(1.6, (3.4 * num(m3_52519))); Value white2_52534 = ({ const Value t107800[] = {({ const Value t107801 = K_52513; ({ const Value t107802[] = {get(L3_52518, NM(289), SITE(71109)), G.WHITE5_638, Value((0.25 + (0.62 * num(get(L3_52518, NM(278), SITE(71110))))))}; invoke(t107801, NM(249), SITE(71111), t107802, uint32_t(3)); }); }), Value((ice_52532 ? 0.95 : 0.85))}; call(css12_52517, undefined, t107800, uint32_t(2)); }); double H6_52535 = f7759(Value(0.0), h4_52523, i_52514); double k__52536 = (W9_52533 / num(m3_52519));
(void)({ const Value t107803 = white2_52534; set(c2_52516, NM(25), t107803, SITE(71112)); t107803; });
(void)f7767((-1.0), (H6_52535 + 0.5), (H6_52535 * 0.5), (k__52536 * 0.4), (k__52536 * 0.9), c2_52516, X_52520, r_52522, m3_52519, y_52521);
(void)({ const Value t107804 = c2_52516; invoke(t107804, NM(174), SITE(71113), nullptr, uint32_t(0)); });
(void)({ const Value t107805 = c2_52516; ({ const Value t107806[] = {add(X_52520, Value((((-1.0) - (k__52536 * 0.5)) * num(m3_52519)))), Value((num(y_52521) - ((H6_52535 * 0.51) * num(m3_52519))))}; invoke(t107805, NM(181), SITE(71114), t107806, uint32_t(2)); }); });
(void)({ const Value t107807 = c2_52516; ({ const Value t107808[] = {add(X_52520, Value((((-1.0) + (k__52536 * 0.5)) * num(m3_52519)))), Value((num(y_52521) - ((H6_52535 * 0.52) * num(m3_52519))))}; invoke(t107807, NM(180), SITE(71115), t107808, uint32_t(2)); }); });
(void)({ const Value t107809 = c2_52516; ({ const Value t107810[] = {add(X_52520, Value(((3.0 + (k__52536 * 0.4)) * num(m3_52519)))), Value((num(y_52521) - ((H6_52535 * 0.485) * num(m3_52519))))}; invoke(t107809, NM(180), SITE(71116), t107810, uint32_t(2)); }); });
(void)({ const Value t107811 = c2_52516; ({ const Value t107812[] = {add(X_52520, Value(((3.0 + (k__52536 * 0.4)) * num(m3_52519)))), Value((num(y_52521) - ((H6_52535 * 0.44) * num(m3_52519))))}; invoke(t107811, NM(180), SITE(71117), t107812, uint32_t(2)); }); });
(void)({ const Value t107813 = c2_52516; ({ const Value t107814[] = {add(X_52520, Value(((3.0 - (k__52536 * 0.4)) * num(m3_52519)))), Value((num(y_52521) - ((H6_52535 * 0.45) * num(m3_52519))))}; invoke(t107813, NM(180), SITE(71118), t107814, uint32_t(2)); }); });
(void)({ const Value t107815 = c2_52516; invoke(t107815, NM(179), SITE(71119), nullptr, uint32_t(0)); });
(void)({ const Value t107816 = c2_52516; invoke(t107816, NM(176), SITE(71120), nullptr, uint32_t(0)); });
(void)f7767(3.0, (H6_52535 * 0.49), 0.0, (k__52536 * 0.7), (k__52536 * 1.7), c2_52516, X_52520, r_52522, m3_52519, y_52521);
if (!ice_52532) {
{
(void)({ const double t107817 = Jmax(0.6, (0.35 * num(m3_52519))); set(c2_52516, NM(177), Value(t107817), SITE(71121)); t107817; });
(void)({ const Value t107821 = ({ const Value t107818[] = {({ const Value t107819 = K_52513; ({ const Value t107820[] = {get(L3_52518, NM(289), SITE(71122)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t107819, NM(249), SITE(71123), t107820, uint32_t(3)); }); }), Value(0.5)}; call(css12_52517, undefined, t107818, uint32_t(2)); }); set(c2_52516, NM(173), t107821, SITE(71124)); t107821; });
(void)({ const Value t107822 = c2_52516; invoke(t107822, NM(174), SITE(71125), nullptr, uint32_t(0)); });
{ double e_52574 = 0.0;
for (; (e_52574 < 9.0); (e_52574 = (e_52574 + 1.0))) {
{
Value q2_52575 = ({ Value t107824 = get(K_52513, NM(148), SITE(71126)); f60(t107824, 0.5, e_52574, Value(9.0), undefined); }); bool lo_52576 = (Jmod(e_52574, 3.0) == 0.0); double b_52577 = (lo_52576 ? (H6_52535 * (1.0 - (0.46 * num(q2_52575)))) : ((H6_52535 * 0.47) * (1.0 - num(q2_52575)))); double a2_52578 = (lo_52576 ? (-1.0) : (3.0 + ({ double t107826 = ((num(({ const Value t107825[] = {Value(52.0), Value(e_52574)}; call(r_52522, undefined, t107825, uint32_t(2)); })) - 0.5) * k__52536); (t107826 * num(add(Value(0.6), q2_52575))); })));
(void)({ const Value t107827 = c2_52516; ({ const Value t107828[] = {add(X_52520, Value((a2_52578 * num(m3_52519)))), Value((num(y_52521) - (b_52577 * num(m3_52519))))}; invoke(t107827, NM(181), SITE(71127), t107828, uint32_t(2)); }); });
(void)({ const Value t107829 = c2_52516; ({ const Value t107830[] = {add(X_52520, Value((a2_52578 * num(m3_52519)))), Value((num(y_52521) - (Jmax(0.0, (b_52577 - (H6_52535 * 0.06))) * num(m3_52519))))}; invoke(t107829, NM(180), SITE(71128), t107830, uint32_t(2)); }); });
}
} }
(void)({ const Value t107831 = c2_52516; invoke(t107831, NM(178), SITE(71129), nullptr, uint32_t(0)); });
Value mist5_52573 = ({ const Value t107832 = K_52513; ({ const Value t107833[] = {get(L3_52518, NM(289), SITE(71130)), G.WHITE5_638, Value(0.6)}; invoke(t107832, NM(249), SITE(71131), t107833, uint32_t(3)); }); });
{ double e_52579 = 0.0;
for (; (e_52579 < 7.0); (e_52579 = (e_52579 + 1.0))) {
{
Value q2_52580 = ({ Value t107835 = get(K_52513, NM(148), SITE(71132)); f60(t107835, 0.16, e_52579, Value(7.0), undefined); }); Value x_52581 = add(X_52520, Value(((3.0 + ((e_52579 - 3.0) * 2.4)) * num(m3_52519)))); double yy_52582 = (num(y_52521) - ((1.0 + (num(q2_52580) * 11.0)) * num(m3_52519))); double R4_52583 = ((3.0 + (num(q2_52580) * 7.0)) * num(m3_52519));
(void)({ double t107836 = (0.3 * std::sin((M_PI * num(q2_52580)))); f68(c2_52516, x_52581, Value(yy_52582), (R4_52583 * 1.4), mist5_52573, Value(t107836), Value(e_52579)); });
}
} }
}
}
return undefined;
}
// soil 14569
double f7760(Value a2_52539, Value K_52513, Value i_52514, double w_52524) { 
return ({ Value t107843 = ({ const Value t107838 = get(K_52513, NM(78), SITE(71134)); ({ const Value t107839[] = {({ Value t107840 = get(i_52514, NM(77), SITE(71135)); add(t107840, Value((num(a2_52539) * w_52524))); }), get(i_52514, NM(133), SITE(71136))}; invoke(t107838, NM(53), SITE(71137), t107839, uint32_t(2)); }); }); (num(t107843) - num(({ const Value t107841 = get(K_52513, NM(78), SITE(71138)); ({ const Value t107842[] = {get(i_52514, NM(77), SITE(71139)), get(i_52514, NM(133), SITE(71140))}; invoke(t107841, NM(53), SITE(71141), t107842, uint32_t(2)); }); }))); });
}
// panels 16560
Value w7863(const Call& c) { Globals& G = *now_; (void)c;     Value K_53382 = c[0]; Value i_53383 = c[1]; Value T5_53384 = c[2]; 
double n3_53385 = 3.0; Value C6_53386 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_53387 = 0.0;
for (; (e_53387 < n3_53385); (e_53387 = (e_53387 + 1.0))) {
{
Value h4_53388 = ({ Value t110527 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t110527, double(i32((num(({ const Value t110525 = T5_53384; ({ const Value t110526[] = {Value(1.0), Value(e_53387)}; invoke(t110525, NM(152), SITE(73020), t110526, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_53389 = (34.0 + (22.0 * num(({ const Value t110528 = T5_53384; ({ const Value t110529[] = {Value(2.0), Value(e_53387)}; invoke(t110528, NM(152), SITE(73021), t110529, uint32_t(2)); }); })))); Value P15_53390 = f128(K_53382, T5_53384, made(SHAPE(1311), {Value(({ double t110532 = ((e_53387 - (n3_53385 / 2.0)) * 66.0); (t110532 + (6.0 * num(({ const Value t110530 = T5_53384; ({ const Value t110531[] = {Value(3.0), Value(e_53387)}; invoke(t110530, NM(152), SITE(73022), t110531, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_53391 = Jround((num(h4_53388) / 2.8)); double nx_53392 = Jround((w_53389 / 3.0));
(void)({ const Value t110533 = P15_53390; ({ const Value t110534[] = {Value(0.0), Value((-0.4)), Value(w_53389), add(h4_53388, Value(0.4)), element(C6_53386, Jmod(double(i32(({ double t110537 = (num(({ const Value t110535 = T5_53384; ({ const Value t110536[] = {Value(4.0)}; invoke(t110535, NM(152), SITE(73023), t110536, uint32_t(1)); }); })) * 5.0); (t110537 + e_53387); })) | i32(0.0)), 5.0))}; invoke(t110533, NM(107), SITE(73024), t110534, uint32_t(5)); }); });
(void)({ const Value t110538 = P15_53390; ({ const Value t110539[] = {Value((w_53389 - 6.0)), Value((-0.4)), Value(6.0), add(h4_53388, Value(0.4)), element(C6_53386, Jmod(double(i32((({ double t110542 = (num(({ const Value t110540 = T5_53384; ({ const Value t110541[] = {Value(4.0)}; invoke(t110540, NM(152), SITE(73025), t110541, uint32_t(1)); }); })) * 5.0); (t110542 + e_53387); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t110538, NM(107), SITE(73026), t110539, uint32_t(5)); }); });
(void)({ const Value t110543 = P15_53390; ({ const Value t110544[] = {Value(1.0), Value(1.0), Value((nx_53392 - 2.0)), Value(f3_53391), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t110545 = get(i_53383, NM(131), SITE(73027)); add(t110545, Value((e_53387 * 3.0))); })}; invoke(t110543, NM(269), SITE(73028), t110544, uint32_t(9)); }); });
if (less(get(T5_53384, NM(250), SITE(73029)), Value(0.9), 1)) {
{
Value l_53393 = Value(array());
{ double q2_53394 = 1.0;
for (; (q2_53394 < f3_53391); (q2_53394 = (q2_53394 + 1.0))) {
(void)({ const Value t110547 = l_53393; ({ const Value t110548[] = {listed({listed({Value(0.0), Value((q2_53394 * 2.8))}), listed({Value(w_53389), Value((q2_53394 * 2.8))})})}; invoke(t110547, NM(2), SITE(73030), t110548, uint32_t(1)); }); });
} }
(void)({ const Value t110549 = P15_53390; ({ const Value t110550[] = {l_53393, ({ const Value t110551 = K_53382; ({ const Value t110552[] = {G.BLACK2_423, Value(0.16)}; invoke(t110551, NM(248), SITE(73031), t110552, uint32_t(2)); }); }), Value(0.6)}; invoke(t110549, NM(261), SITE(73032), t110550, uint32_t(3)); }); });
{ double q2_53395 = 0.0;
for (; (q2_53395 < f3_53391); (q2_53395 = (q2_53395 + 1.0))) {
{ double u_53396 = 0.0;
for (; (u_53396 < 3.0); (u_53396 = (u_53396 + 1.0))) {
(void)({ const Value t110555 = P15_53390; ({ const Value t110556[] = {Value((w_53389 * (0.12 + (u_53396 * 0.26)))), Value((0.5 + (q2_53395 * 2.8))), Value(3.2), Value(1.0), ({ Value t110559 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t110559, double(i32((num(({ const Value t110557 = T5_53384; ({ const Value t110558[] = {Value(5.0)}; invoke(t110557, NM(152), SITE(73033), t110558, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t110555, NM(107), SITE(73034), t110556, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t110560 = P15_53390; ({ const Value t110561[] = {Value((w_53389 * 0.4)), h4_53388, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t110560, NM(107), SITE(73035), t110561, uint32_t(5)); }); });
(void)({ const Value t110562 = P15_53390; ({ const Value t110563[] = {Value((w_53389 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t110562, NM(107), SITE(73036), t110563, uint32_t(5)); }); });
(void)({ const Value t110564 = P15_53390; ({ const Value t110565[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t110566 = T5_53384; ({ const Value t110567[] = {Value(6.0), Value(e_53387)}; invoke(t110566, NM(152), SITE(73037), t110567, uint32_t(2)); }); }))))), TX(86), Value((e_53387 + 1.0))}; invoke(t110564, NM(276), SITE(73038), t110565, uint32_t(5)); }); });
(void)({ const Value t110568 = P15_53390; ({ const Value t110569[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(86), Value((e_53387 + 3.0))}; invoke(t110568, NM(276), SITE(73039), t110569, uint32_t(5)); }); });
}
} }
return undefined;
}
// logistics 16973
Value w7890(const Call& c) { Globals& G = *now_; (void)c;     Value K_53631 = c[0]; Value i_53632 = c[1]; Value T5_53633 = c[2]; 
Value P15_53634 = f128(K_53631, T5_53633, made(SHAPE(1281), {Value(1.0)})); double W9_53635 = 96.0; Value q2_53636 = ({ Value t111279 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t111279, double(i32((num(({ const Value t111277 = T5_53633; ({ const Value t111278[] = {Value(1.0)}; invoke(t111277, NM(152), SITE(73467), t111278, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t111280 = P15_53634; ({ const Value t111281[] = {Value((-W9_53635)), Value((-0.4)), Value((W9_53635 * 2.0)), Value(12.6), q2_53636}; invoke(t111280, NM(107), SITE(73468), t111281, uint32_t(5)); }); });
(void)({ const Value t111282 = P15_53634; ({ const Value t111283[] = {Value((-W9_53635)), Value(10.4), Value((W9_53635 * 2.0)), Value(1.8), ({ Value t111286 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t111286, double(i32((num(({ const Value t111284 = T5_53633; ({ const Value t111285[] = {Value(2.0)}; invoke(t111284, NM(152), SITE(73469), t111285, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t111282, NM(107), SITE(73470), t111283, uint32_t(6)); }); });
(void)({ const Value t111287 = P15_53634; ({ const Value t111288[] = {({ const Value t111289 = global(NM(169), SITE(73471)); ({ const Value t111290[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w7891, "", 2, {Value(W9_53635)}, 2))}; invoke(t111289, NM(125), SITE(73472), t111290, uint32_t(2)); }); }), ({ const Value t111291 = K_53631; ({ const Value t111292[] = {G.BLACK2_423, Value(0.12)}; invoke(t111291, NM(248), SITE(73473), t111292, uint32_t(2)); }); }), Value(0.6)}; invoke(t111287, NM(261), SITE(73474), t111288, uint32_t(3)); }); });
(void)({ const Value t111293 = P15_53634; ({ const Value t111294[] = {Value((W9_53635 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t111293, NM(107), SITE(73475), t111294, uint32_t(5)); }); });
(void)({ const Value t111295 = P15_53634; ({ const Value t111296[] = {Value((W9_53635 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_53632, NM(131), SITE(73476))}; invoke(t111295, NM(269), SITE(73477), t111296, uint32_t(9)); }); });
{ double e_53640 = 0.0;
for (; (e_53640 < 17.0); (e_53640 = (e_53640 + 1.0))) {
{
double a2_53641 = (((-W9_53635) + 5.0) + (e_53640 * 9.6)); Value open11_53642 = ({ const Value t111298 = T5_53633; ({ const Value t111299[] = {Value(3.0), Value(e_53640)}; invoke(t111298, NM(152), SITE(73478), t111299, uint32_t(2)); }); });
(void)({ const Value t111300 = P15_53634; ({ const Value t111301[] = {Value(a2_53641), Value(0.9), Value(3.4), Value(3.4), (less(open11_53642, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t111300, NM(107), SITE(73479), t111301, uint32_t(5)); }); });
if (less(({ const Value t111302 = T5_53633; ({ const Value t111303[] = {Value(4.0), Value(e_53640)}; invoke(t111302, NM(152), SITE(73480), t111303, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t111304 = P15_53634; ({ const Value t111305[] = {Value((a2_53641 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t111308 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t111308, double(i32((num(({ const Value t111306 = T5_53633; ({ const Value t111307[] = {Value(5.0), Value(e_53640)}; invoke(t111306, NM(152), SITE(73481), t111307, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t111304, NM(107), SITE(73482), t111305, uint32_t(5)); }); });
(void)({ const Value t111309 = P15_53634; ({ const Value t111310[] = {listed({listed({listed({Value((a2_53641 + 0.4)), Value(0.1)}), listed({Value((a2_53641 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_53641 + 3.0)), Value(0.1)}), listed({Value((a2_53641 + 3.0)), Value(1.0)})})}), get(P15_53634, NM(254), SITE(73483)), Value(1.0)}; invoke(t111309, NM(261), SITE(73484), t111310, uint32_t(3)); }); });
}
}
(void)({ const Value t111311 = P15_53634; ({ const Value t111312[] = {Value((a2_53641 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t111311, NM(272), SITE(73485), t111312, uint32_t(5)); }); });
}
} }
Value x_53637 = ({ const Value t111313[] = {K_53631, Value(70.0), Value(3.0), Value((num(({ const Value t111314 = T5_53633; ({ const Value t111315[] = {Value(6.0)}; invoke(t111314, NM(152), SITE(73486), t111315, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t111313, uint32_t(4)); });
(void)({ const Value t111316 = P15_53634; ({ const Value t111317[] = {Value((num(get(x_53637, NM(7), SITE(73487))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t111316, NM(107), SITE(73488), t111317, uint32_t(5)); }); });
(void)({ const Value t111318 = P15_53634; ({ const Value t111319[] = {(less(get(x_53637, NM(139), SITE(73491)), Value(0.0), 1) ? add(get(x_53637, NM(7), SITE(73489)), Value(6.3)) : Value((num(get(x_53637, NM(7), SITE(73490))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t111318, NM(107), SITE(73492), t111319, uint32_t(5)); }); });
return undefined;
}
// function 19785
Value w8119(const Call& c) { (void)c;   const Value r_54823 = c.fn->held_()[0]; const Value a2_54819 = c.fn->held_()[1]; const Value b_54820 = c.fn->held_()[2]; const Value c2_54821 = c.fn->held_()[3]; Box* n3_54822 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_54827 = c[0]; 
return Value(less(f8116(a2_54819, b_54820, c2_54821, n3_54822), p_54827, 0));
}
// row2 20984
Value w8148(const Call& c) { (void)c;     Value a2_54935 = c[0]; Value b_54936 = c[1]; Value n3_54937 = c[2]; Value y_54938 = c[3]; 
return ({ const Value t114334 = global(NM(169), SITE(75311)); ({ const Value t114335[] = {made(SHAPE(12), {n3_54937}), Value(function(w8149, "", 2, {a2_54935, b_54936, n3_54937, y_54938}, 2))}; invoke(t114334, NM(125), SITE(75312), t114335, uint32_t(2)); }); });
}
// far7 22729
double f8257(Value o_55342) { Globals& G = *now_; 
return (truthy(get(o_55342, NM(605), SITE(76381))) ? G.WAIL_931 : G.RANGE_930);
}
// same 22947
Value w8282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55461 = c[0]; Value b_55462 = c[1]; Value limit_55463 = c[2]; 
{ Value x_55464 = a2_55461;
for (; less(x_55464, b_55462, 0); (void)(x_55464 = add(x_55464, Value(40.0)))) {
if (!equal(get(({ const Value t115728 = get(get(self, NM(550), SITE(76706)), NM(105), SITE(76707)); ({ const Value t115729[] = {x_55464}; invoke(t115728, NM(53), SITE(76708), t115729, uint32_t(1)); }); }), NM(486), SITE(76709)), limit_55463)) {
return Value(false);
}
} }
return Value(true);
}
// claim 23727
Value w8359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55883 = c[0]; Value t_55884 = c[1]; Value me_55885 = c[2]; Value W9_55886 = c[3]; 
Value l_55887 = ({ const Value t116669 = self; ({ const Value t116670[] = {o_55883, t_55884, me_55885, W9_55886}; invoke(t116669, NM(74), SITE(77628), t116670, uint32_t(4)); }); }); Value E2_55888 = ({ const Value t116671 = self; ({ const Value t116672[] = {o_55883, W9_55886}; invoke(t116671, NM(1328), SITE(77629), t116672, uint32_t(2)); }); }); Value wrong_55889 = ({ const Value t116673 = l_55887; ({ const Value t116674[] = {Value(function(w8360, "", 1, {o_55883, E2_55888, self}, 2))}; invoke(t116673, NM(52), SITE(77630), t116674, uint32_t(1)); }); });
for (Walk t116675(wrong_55889); t116675.next();) { Value e_55891 = t116675.now();
{
Value rest5_55892 = ({ const Value t116676 = l_55887; ({ const Value t116677[] = {Value(function(w8361, "", 1, {e_55891}, 2))}; invoke(t116676, NM(52), SITE(77631), t116677, uint32_t(1)); }); }); Value r_55893 = ({ const Value t116678 = self; ({ const Value t116679[] = {o_55883, t_55884, me_55885, W9_55886, rest5_55892}; invoke(t116678, NM(370), SITE(77632), t116679, uint32_t(5)); }); });
if (truthy(({ const Value t116681 = ({ const bool t116680 = !truthy(r_55893); t116680 ? Value(t116680) : get(r_55893, NM(2812), SITE(77633)); }); truthy(t116681) ? t116681 : Value(less(get(r_55893, NM(881), SITE(77634)), Value(0.0), 1)); }))) {
continue;
}
Value q2_55894 = get(e_55891, NM(581), SITE(77635)); Value h4_55895 = ({ const Value t116682[] = {o_55883}; call(G.halfOf_957, undefined, t116682, uint32_t(1)); }); Value L3_55896 = ({ const Value t116683 = self; ({ const Value t116684[] = {q2_55894, W9_55886, o_55883}; invoke(t116683, NM(1007), SITE(77636), t116684, uint32_t(3)); }); }); Value u_55897 = ({ Value t116686; t116686 = ({ const Value t116687 = self; const Value t116688 = get(t116687, NM(2488), SITE(77637)); if (t116688.none()) goto L116685; ({ const Value t116689[] = {q2_55894}; call(t116688, t116687, t116689, uint32_t(1)); }); }); L116685: t116686; });
if (truthy(u_55897)) {
(void)({ const Value t116690 = L3_55896; ({ const Value t116691[] = {u_55897}; invoke(t116690, NM(2), SITE(77638), t116691, uint32_t(1)); }); });
}
Value m3_55898 = Value(function(w8362, "m3", 1, {r_55893, o_55883, h4_55895, self}, 2)); Value way3_55900 = ({ const Value t116692 = self; ({ const Value t116693[] = {q2_55894, Value(function(w8364, "", 0, {q2_55894, e_55891, m3_55898, W9_55886, h4_55895, L3_55896, o_55883, self}, 2))}; invoke(t116692, NM(404), SITE(77639), t116693, uint32_t(2)); }); });
if (truthy(({ const Value t116694 = way3_55900; !truthy(t116694) ? t116694 : Value(!less(get(way3_55900, NM(881), SITE(77640)), Value(0.0), 1)); }))) {
return ({ Obj* t116695 = object(4); copyInto(t116695, r_55893); t116695->put(NM(332), q2_55894); t116695->put(NM(522), get(way3_55900, NM(133), SITE(77641))); t116695->put(NM(105), way3_55900); Value{t116695}; });
}
}
}
return null;
}
// step 24534
Value w8424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56290 = c[0]; Value dt_56291 = c[1]; Value lead_56292 = c[2]; Value who4_56293 = c[3]; Value want_56294 = c[4]; 
Value T5_56295 = get(self, NM(550), SITE(78902));
Value c2_56296 = get(o_56290, NM(15), SITE(78903));
if (truthy(c2_56296)) {
{
Value e_56297 = ({ const Value t117851 = self; ({ const Value t117852[] = {c2_56296, get(o_56290, NM(139), SITE(78904))}; invoke(t117851, NM(1297), SITE(78905), t117852, uint32_t(2)); }); });
if (truthy(({ const Value t117862 = ({ const Value t117860 = ({ const Value t117858 = ({ const bool t117857 = !truthy(({ const Value t117853 = get(T5_56295, NM(198), SITE(78906)); ({ const Value t117854[] = {c2_56296}; invoke(t117853, NM(292), SITE(78907), t117854, uint32_t(1)); }); })); t117857 ? Value(t117857) : ({ const Value t117855 = self; ({ const Value t117856[] = {o_56290, e_56297, Value((2.5 + (num(get(e_56297, NM(182), SITE(78908))) * 0.4)))}; invoke(t117855, NM(2809), SITE(78909), t117856, uint32_t(3)); }); }); }); truthy(t117858) ? t117858 : Value((less(get(get(o_56290, NM(581), SITE(78910)), NM(140), SITE(78911)), Value(1.5), 1) && less(get(o_56290, NM(139), SITE(78912)), Value(0.0), 1))); }); truthy(t117860) ? t117860 : Value(({ Value t117859 = get(o_56290, NM(2782), SITE(78913)); !equal(t117859, ({ 0.0; undefined; })); })); }); truthy(t117862) ? t117862 : Value(({ Value t117861 = get(T5_56295, NM(148), SITE(78914)); less(t117861, get(o_56290, NM(989), SITE(78915)), 1); })); }))) {
(void)(c2_56296 = null);
} else {
if (truthy(({ const Value t117863 = self; ({ const Value t117864[] = {o_56290, c2_56296}; invoke(t117863, NM(2026), SITE(78916), t117864, uint32_t(2)); }); }))) {
{
(void)(c2_56296 = null);
(void)({ const Value t117865 = add(get(T5_56295, NM(148), SITE(78917)), Value(1.0)); set(o_56290, NM(2841), t117865, SITE(78918)); t117865; });
({ const Value t117866 = get(self, NM(1867), SITE(78919)); const Value t117868 = get(t117866, NM(1986), SITE(78920)); const double t117869 = (num(t117868) + 1.0); set(t117866, NM(1986), Value(t117869), SITE(78921)); t117869; });
}
}
}
if (!truthy(c2_56296)) {
{
(void)({ const Value t117870 = ({ 0.0; undefined; }); set(o_56290, NM(15), t117870, SITE(78922)); t117870; });
return null;
}
}
return ({ const Value t117873 = ({ const Value t117871 = self; ({ const Value t117872[] = {o_56290, c2_56296}; invoke(t117871, NM(109), SITE(78923), t117872, uint32_t(2)); }); }); set(o_56290, NM(2364), t117873, SITE(78924)); t117873; });
}
}
if (truthy(({ const Value t117888 = ({ const Value t117886 = ({ const Value t117885 = ({ const Value t117883 = ({ const Value t117882 = ({ const Value t117880 = ({ const Value t117878 = ({ const bool t117877 = ((((!truthy(who4_56293) || equal(who4_56293, T5_56295)) || !truthy(({ const Value t117874[] = {who4_56293}; call(G.slow_976, undefined, t117874, uint32_t(1)); }))) || ({ Value t117875 = get(who4_56293, NM(139), SITE(78925)); !equal(t117875, get(o_56290, NM(139), SITE(78926))); })) || less(lead_56292, Value((9.0 + (num(get(o_56290, NM(182), SITE(78927))) * 2.0))), 1)); t117877 ? Value(t117877) : ({ const Value t117876[] = {o_56290}; call(G.slow_976, undefined, t117876, uint32_t(1)); }); }); truthy(t117878) ? t117878 : get(o_56290, NM(537), SITE(78928)); }); truthy(t117880) ? t117880 : Value(({ Value t117879 = get(o_56290, NM(2049), SITE(78929)); !equal(t117879, ({ 0.0; undefined; })); })); }); truthy(t117882) ? t117882 : Value(({ Value t117881 = get(o_56290, NM(2782), SITE(78930)); !equal(t117881, ({ 0.0; undefined; })); })); }); truthy(t117883) ? t117883 : get(o_56290, NM(955), SITE(78931)); }); truthy(t117885) ? t117885 : Value(({ Value t117884 = get(o_56290, NM(2516), SITE(78932)); !equal(t117884, ({ 0.0; undefined; })); })); }); truthy(t117886) ? t117886 : Value(less(get(o_56290, NM(2285), SITE(78933)), Value(0.0), 1)); }); truthy(t117888) ? t117888 : Value(({ Value t117887 = get(o_56290, NM(2841), SITE(78934)); less(t117887, get(T5_56295, NM(148), SITE(78935)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t117889 = self; ({ const Value t117890[] = {o_56290, who4_56293, lead_56292, Value(({ double t117897 = (truthy(get(o_56290, NM(620), SITE(78936))) ? 0.9 : 1.6); Jmin(t117897, (0.8 * ({ Value t117896 = ({ const Value t117891[] = {o_56290}; call(G.drive_899, undefined, t117891, uint32_t(1)); }); (num(t117896) - ({ double t117895 = ({ double t117894 = G.G4_975; (t117894 * num(get(({ const Value t117892 = get(T5_56295, NM(105), SITE(78937)); ({ const Value t117893[] = {get(o_56290, NM(77), SITE(78938))}; invoke(t117892, NM(53), SITE(78939), t117893, uint32_t(1)); }); }), NM(407), SITE(78940)))); }); (t117895 * num(get(o_56290, NM(139), SITE(78941)))); })); }))); })), want_56294}; invoke(t117889, NM(1622), SITE(78942), t117890, uint32_t(5)); }); }))) {
{
(void)({ const Value t117898 = add(get(T5_56295, NM(148), SITE(78943)), Value(0.3)); set(o_56290, NM(2841), t117898, SITE(78944)); t117898; });
return null;
}
}
(void)({ const Value t117899 = who4_56293; set(o_56290, NM(15), t117899, SITE(78945)); t117899; });
(void)({ const Value t117900 = add(get(T5_56295, NM(148), SITE(78946)), Value(25.0)); set(o_56290, NM(989), t117900, SITE(78947)); t117900; });
({ const Value t117901 = get(self, NM(1867), SITE(78948)); const Value t117903 = get(t117901, NM(2839), SITE(78949)); const double t117904 = (num(t117903) + 1.0); set(t117901, NM(2839), Value(t117904), SITE(78950)); t117904; });
return ({ const Value t117907 = ({ const Value t117905 = self; ({ const Value t117906[] = {o_56290, who4_56293}; invoke(t117905, NM(109), SITE(78951), t117906, uint32_t(2)); }); }); set(o_56290, NM(2364), t117907, SITE(78952)); t117907; });
}
// function 24665
Value w8435(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_56321 = c[0]; 
return ({ const bool t118056 = !truthy(element(q2_56321, 3.0)); t118056 ? Value(t118056) : ({ const Value t118053 = q2_56321; const Value t118054 = element(t118053, Value(3.0)); ({ const Value t118055[] = {get(self, NM(966), SITE(79093))}; call(t118054, t118053, t118055, uint32_t(1)); }); }); });
}
// cough 26083
Value w8515(const Call& c) { Globals& G = *now_; (void)c;     Value t_56840 = c[0]; 
double j_56841 = ({ Value t119839 = ({ const Value t119837[] = {Value(0.0), ({ const Value t119838[] = {Value((num(t_56840) * 11.0))}; call(G.sin2_1004, undefined, t119838, uint32_t(1)); })}; call(G.max2_1007, undefined, t119837, uint32_t(2)); }); (num(t119839) * ((Jmod(num(t_56840), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1409), {Value((0.12 + (0.16 * j_56841))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_56841))});
}
// brow 26143
Value w8541(const Call& c) { Globals& G = *now_; (void)c;     Value t_56878 = c[0]; 
Value u_56879 = ({ const Value t119892[] = {t_56878, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_1015, undefined, t119892, uint32_t(4)); });
return made(SHAPE(1424), {({ const Value t119893[] = {G.D3_1017, listed({Value(0.12), Value(0.24)}), u_56879}; call(G.mid2_1016, undefined, t119893, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// golf 26219
Value w8590(const Call& c) { Globals& G = *now_; (void)c;     Value t_56930 = c[0]; 
double u_56931 = Jmod(num(t_56930), 5.0); double a2_56932 = ({ Value t119989 = ({ const Value t119987[] = {Value(u_56931), Value(0.8), Value(1.8)}; call(G.ease2_1014, undefined, t119987, uint32_t(3)); }); (num(t119989) * (1.0 - num(({ const Value t119988[] = {Value(u_56931), Value(2.1), Value(2.3)}; call(G.ease2_1014, undefined, t119988, uint32_t(3)); })))); }); double b_56933 = ({ Value t119992 = ({ const Value t119990[] = {Value(u_56931), Value(2.1), Value(2.5)}; call(G.ease2_1014, undefined, t119990, uint32_t(3)); }); (num(t119992) * (1.0 - num(({ const Value t119991[] = {Value(u_56931), Value(3.6), Value(4.4)}; call(G.ease2_1014, undefined, t119991, uint32_t(3)); })))); });
return made(SHAPE(1417), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_56932)) + (0.25 * b_56933))), Value((((-0.4) + (0.55 * a2_56932)) + (0.6 * b_56933)))}), listed({Value(((0.28 - (0.5 * a2_56932)) + (0.25 * b_56933))), Value((((-0.38) + (0.5 * a2_56932)) + (0.58 * b_56933)))}), Value((0.25 - (0.4 * b_56933)))});
}
// listen 26277
Value w8623(const Call& c) { Globals& G = *now_; (void)c;     Value t_56972 = c[0]; 
return made(SHAPE(1417), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t120052[] = {Value((num(t_56972) * 2.0))}; call(G.sin2_1004, undefined, t120052, uint32_t(1)); })))))});
}
// spines 29520
Value w8660(const Call& c) { Globals& G = *now_; (void)c;     Value from3_57162 = c[0]; Value to_57163 = c[1]; Value n3_57164 = c[2]; Value h4_57165 = c[3]; Value y_57166 = c[4]; 
Value s2_57167 = TX(2);
{ double i_57168 = 0.0;
for (; less(Value(i_57168), n3_57164, 0); (i_57168 = (i_57168 + 1.0))) {
{
double u_57169 = ({ double t120368 = i_57168; (t120368 / (num(n3_57164) - 1.0)); }); Value X_57170 = ({ const Value t120369[] = {from3_57162, to_57163, Value(u_57169)}; call(G.mix3_225, undefined, t120369, uint32_t(3)); }); Value Y_57171 = ({ const Value t120370[] = {X_57170}; call(y_57166, undefined, t120370, uint32_t(1)); }); double H6_57172 = ({ Value t120373 = ({ const Value t120371[] = {Value(u_57169)}; call(h4_57165, undefined, t120371, uint32_t(1)); }); (num(t120373) * (0.8 + (0.4 * num(({ const Value t120372[] = {Value(i_57168), Value(77.0)}; call(G.hash_228, undefined, t120372, uint32_t(2)); }))))); }); double w_57173 = ((num(({ const Value t120374[] = {Value((num(to_57163) - num(from3_57162)))}; call(G.abs3_1082, undefined, t120374, uint32_t(1)); })) / num(n3_57164)) * 0.62);
(void)(s2_57167 = ({ Value t120395 = s2_57167; add(t120395, glue({TX(1694), ({ const Value t120375 = add(X_57170, Value(w_57173)); ({ const Value t120376[] = {Value(4.0)}; invoke(t120375, NM(189), SITE(81356), t120376, uint32_t(1)); }); }), TX(220), ({ const Value t120377 = Value((num(Y_57171) - 0.008)); ({ const Value t120378[] = {Value(4.0)}; invoke(t120377, NM(189), SITE(81357), t120378, uint32_t(1)); }); }), TX(1578), ({ const Value t120379 = add(X_57170, Value(0.002)); ({ const Value t120380[] = {Value(4.0)}; invoke(t120379, NM(189), SITE(81358), t120380, uint32_t(1)); }); }), TX(220), ({ const Value t120381 = add(Y_57171, Value((H6_57172 * 0.6))); ({ const Value t120382[] = {Value(4.0)}; invoke(t120381, NM(189), SITE(81359), t120382, uint32_t(1)); }); }), TX(220), ({ const Value t120383 = Value((num(X_57170) - (H6_57172 * 0.62))); ({ const Value t120384[] = {Value(4.0)}; invoke(t120383, NM(189), SITE(81360), t120384, uint32_t(1)); }); }), TX(220), ({ const Value t120385 = add(Y_57171, Value(H6_57172)); ({ const Value t120386[] = {Value(4.0)}; invoke(t120385, NM(189), SITE(81361), t120386, uint32_t(1)); }); }), TX(1578), ({ const Value t120387 = Value((num(X_57170) - (w_57173 * 0.9))); ({ const Value t120388[] = {Value(4.0)}; invoke(t120387, NM(189), SITE(81362), t120388, uint32_t(1)); }); }), TX(220), ({ const Value t120389 = add(Y_57171, Value((H6_57172 * 0.3))); ({ const Value t120390[] = {Value(4.0)}; invoke(t120389, NM(189), SITE(81363), t120390, uint32_t(1)); }); }), TX(220), ({ const Value t120391 = Value((num(X_57170) - w_57173)); ({ const Value t120392[] = {Value(4.0)}; invoke(t120391, NM(189), SITE(81364), t120392, uint32_t(1)); }); }), TX(220), ({ const Value t120393 = Value((num(Y_57171) - 0.008)); ({ const Value t120394[] = {Value(4.0)}; invoke(t120393, NM(189), SITE(81365), t120394, uint32_t(1)); }); }), TX(3739)})); }));
}
} }
return s2_57167;
}
// macaqueWalk 29871
Value w8669(const Call& c) { (void)c;      
return Value(0.4);
}
// iguana 29871
Value w8670(const Call& c) { (void)c;      
return Value(0.24);
}
// kerb 30430
Value w8713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57380 = c[0]; Value side7_57381 = c[1]; 
Value w_57382 = get(self, NM(4), SITE(81592)); Value c2_57383 = ({ const Value t120734 = w_57382; ({ const Value t120735[] = {X_57380}; invoke(t120734, NM(112), SITE(81593), t120735, uint32_t(1)); }); });
if (truthy(({ const Value t120739 = ({ const Value t120738 = ({ const Value t120737 = ({ const Value t120736 = get(w_57382, NM(117), SITE(81594)); truthy(t120736) ? t120736 : get(self, NM(340), SITE(81595)); }); truthy(t120737) ? t120737 : Value(!truthy(get(get(c2_57383, NM(115), SITE(81596)), NM(124), SITE(81597)))); }); truthy(t120738) ? t120738 : Value(((num(X_57380) - num(get(c2_57383, NM(123), SITE(81598)))) < 420.0)); }); truthy(t120739) ? t120739 : Value(((num(get(c2_57383, NM(75), SITE(81599))) - num(X_57380)) < 420.0)); }))) {
return Value(false);
}
Value q2_57384 = ({ const Value t120740 = w_57382; ({ const Value t120741[] = {X_57380}; invoke(t120740, NM(141), SITE(81600), t120741, uint32_t(1)); }); });
if (less(get(q2_57384, NM(523), SITE(81601)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t120742(({ const Value t120743 = w_57382; ({ const Value t120744[] = {Value((num(X_57380) - 300.0)), add(X_57380, Value(300.0))}; invoke(t120743, NM(74), SITE(81602), t120744, uint32_t(2)); }); })); t120742.next();) { Value i_57385 = t120742.now();
if (((((equal(get(i_57385, NM(56), SITE(81603)), TX(219)) && (std::fabs((num(get(i_57385, NM(77), SITE(81604))) - num(X_57380))) < 55.0)) || ((equal(get(i_57385, NM(56), SITE(81605)), TX(40)) || equal(get(i_57385, NM(56), SITE(81606)), TX(41))) && ({ double t120745 = std::fabs((num(get(i_57385, NM(77), SITE(81607))) - num(X_57380))); less(Value(t120745), add(get(G.STOP_774, NM(125), SITE(81608)), Value(45.0)), 0); }))) || (((equal(get(i_57385, NM(56), SITE(81609)), TX(60)) || equal(get(i_57385, NM(56), SITE(81610)), TX(47))) && less(X_57380, Value((num(get(i_57385, NM(77), SITE(81611))) - 40.0)), 1)) && less(X_57380, add(get(i_57385, NM(75), SITE(81612)), Value(40.0)), 0))) || (((equal(get(i_57385, NM(56), SITE(81613)), TX(194)) && less(get(i_57385, NM(133), SITE(81614)), Value(62.0), 0)) && less(side7_57381, Value(0.0), 0)) && (std::fabs((num(get(i_57385, NM(77), SITE(81615))) - num(X_57380))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// pay 30894
static Sleeper g8786(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_57605 = c[0]; 
Value S37_57606 = get(a2_57605, NM(631), SITE(82050)); Value p_57607 = get(self, NM(236), SITE(82051));
if (!truthy(({ const Value t121279 = get(self, NM(581), SITE(82052)); ({ const Value t121280[] = {a2_57605}; invoke(t121279, NM(292), SITE(82053), t121280, uint32_t(1)); }); }))) {
(void)({ const Value t121281 = get(self, NM(581), SITE(82054)); ({ const Value t121282[] = {a2_57605}; invoke(t121281, NM(2), SITE(82055), t121282, uint32_t(1)); }); });
}
Value at15_57608 = Value((-1.0)); Value t_57609 = Value(0.0);
while ((less(t_57609, Value(50.0), 0) && !truthy(get(self, NM(2871), SITE(82056))))) {
{
Value n3_57611 = ({ const Value t121283 = get(self, NM(581), SITE(82057)); ({ const Value t121284[] = {a2_57605}; invoke(t121283, NM(372), SITE(82058), t121284, uint32_t(1)); }); });
if (less(n3_57611, Value(0.0), 0)) {
break;
}
if (!equal(n3_57611, at15_57608)) {
{
(void)(at15_57608 = n3_57611);
(void)(co_await Each{({ const Value t121285 = a2_57605; ({ const Value t121286[] = {Value(({ Value t121288 = get(p_57607, NM(888), SITE(82059)); (num(t121288) - ({ double t121287 = ((num(get(p_57607, NM(77), SITE(82060))) * 0.72) * num(n3_57611)); (t121287 * (less(n3_57611, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t121289 = get(G.IN_1209, NM(894), SITE(82061)); (num(t121289) - (0.16 * double(i32(num(n3_57611)) & i32(1.0)))); })), made(SHAPE(1465), {Value(true)})}; invoke(t121285, NM(945), SITE(82062), t121286, uint32_t(3)); }); })});
(void)({ const Value t121290 = get(p_57607, NM(77), SITE(82063)); set(a2_57605, NM(139), t121290, SITE(82064)); t121290; });
(void)({ const Value t121293 = (truthy(n3_57611) ? ({ const Value t121291 = S37_57606; ({ const Value t121292[] = {TX(64), TX(997), TX(63)}; invoke(t121291, NM(946), SITE(82065), t121292, uint32_t(3)); }); }) : TX(62)); set(a2_57605, NM(138), t121293, SITE(82066)); t121293; });
}
} else {
if (!truthy(n3_57611)) {
break;
}
}
(void)(t_57609 = ({ Value t121294 = t_57609; add(t121294, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(2871), SITE(82067)))) {
{
(void)({ const Value t121295 = a2_57605; set(self, NM(2870), t121295, SITE(82068)); t121295; });
(void)({ const Value t121296 = get(p_57607, NM(77), SITE(82069)); set(a2_57605, NM(139), t121296, SITE(82070)); t121296; });
(void)(co_await Each{({ const Value t121297 = a2_57605; ({ const Value t121298[] = {TX(62), ({ const Value t121299 = S37_57606; ({ const Value t121300[] = {Value(1.4), Value(3.0)}; invoke(t121299, NM(140), SITE(82071), t121300, uint32_t(2)); }); })}; invoke(t121297, NM(949), SITE(82072), t121298, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t121301 = a2_57605; ({ const Value t121302[] = {TX(202), ({ const Value t121303 = S37_57606; ({ const Value t121304[] = {Value(1.0), Value(2.0)}; invoke(t121303, NM(140), SITE(82073), t121304, uint32_t(2)); }); })}; invoke(t121301, NM(949), SITE(82074), t121302, uint32_t(2)); }); })});
(void)({ const Value t121305 = S37_57606; ({ const Value t121306[] = {TX(6781), Value((-28.0)), a2_57605}; invoke(t121305, NM(930), SITE(82075), t121306, uint32_t(3)); }); });
(void)({ const Value t121308 = add(({ const Value t121307 = get(self, NM(2872), SITE(82076)); truthy(t121307) ? t121307 : Value(0.0); }), Value(1.0)); set(self, NM(2872), t121308, SITE(82077)); t121308; });
(void)(co_await Each{({ const Value t121309 = a2_57605; ({ const Value t121310[] = {TX(511), ({ const Value t121311 = S37_57606; ({ const Value t121312[] = {Value(0.8), Value(1.4)}; invoke(t121311, NM(140), SITE(82078), t121312, uint32_t(2)); }); })}; invoke(t121309, NM(949), SITE(82079), t121310, uint32_t(2)); }); })});
if (truthy(({ const Value t121313 = S37_57606; ({ const Value t121314[] = {Value(0.3)}; invoke(t121313, NM(236), SITE(82080), t121314, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t121315 = a2_57605; ({ const Value t121316[] = {TX(776), Value(1.6)}; invoke(t121315, NM(949), SITE(82081), t121316, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t121317 = null; set(self, NM(2870), t121317, SITE(82082)); t121317; });
(void)({ const Value t121318 = TX(65); set(a2_57605, NM(138), t121318, SITE(82083)); t121318; });
Value i_57610 = ({ const Value t121319 = get(self, NM(581), SITE(82084)); ({ const Value t121320[] = {a2_57605}; invoke(t121319, NM(372), SITE(82085), t121320, uint32_t(1)); }); });
if (less(i_57610, Value(0.0), 3)) {
(void)({ const Value t121321 = get(self, NM(581), SITE(82086)); ({ const Value t121322[] = {i_57610, Value(1.0)}; invoke(t121321, NM(333), SITE(82087), t121322, uint32_t(2)); }); });
}
co_return undefined;
}
Value w8786(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8786(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31478
Value w8814(const Call& c) { (void)c;   const Value B13_57734 = c.fn->held_()[0]; const double t_57751 = num(c.fn->held_()[1]); const double w_57750 = num(c.fn->held_()[2]); const Value P15_57736 = c.fn->held_()[3]; const bool swiss_57754 = truthy(c.fn->held_()[4]); const Value red_57752 = c.fn->held_()[5]; const Value WH_57753 = c.fn->held_()[6];  const Value t121874 = listOf(c[0]); Value x_57756 = element(t121874, 0.0); Value q2_57757 = element(t121874, 1.0); Value n3_57758 = c[1]; 
(void)({ const Value t121875 = B13_57734; ({ const Value t121876[] = {listed({listed({listed({x_57756, Value(0.0)}), listed({x_57756, Value(7.4)})})}), Value(Jmax(1.2, (0.09 * num(get(B13_57734, NM(250), SITE(82429)))))), Value(1.0), listed({Value(206.0), Value(206.0), Value(202.0)})}; invoke(t121875, NM(261), SITE(82430), t121876, uint32_t(4)); }); });

if (swiss_57754) {
{
(void)f8816(0.0, 1.35, 5.9, 7.25, red_57752, B13_57734, x_57756, w_57750, P15_57736, t_57751, n3_57758);
(void)f8816(0.27, 1.08, 6.44, 6.71, WH_57753, B13_57734, x_57756, w_57750, P15_57736, t_57751, n3_57758);
(void)f8816(0.54, 0.81, 6.17, 6.98, WH_57753, B13_57734, x_57756, w_57750, P15_57736, t_57751, n3_57758);
return undefined;
}
}
if (!truthy(q2_57757)) {
{
(void)({ const Value t121877 = listed({listed({Value(92.0), Value(140.0), Value(90.0)}), WH_57753, red_57752}); ({ const Value t121878[] = {Value(function(w8817, "", 2, {B13_57734, x_57756, Value(w_57750), P15_57736, Value(t_57751), n3_57758}, 2))}; invoke(t121877, NM(21), SITE(82431), t121878, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t121879 = q2_57757; ({ const Value t121880[] = {Value(function(w8818, "", 2, {q2_57757, B13_57734, x_57756, Value(w_57750), P15_57736, Value(t_57751), n3_57758}, 2))}; invoke(t121879, NM(21), SITE(82432), t121880, uint32_t(1)); }); });
return undefined;
}
// roofTop 32180
Value w8855(const Call& c) { Globals& G = *now_; (void)c;     Value id_57987 = c[0]; Value i_57988 = c[1]; Value front6_57989 = c[2]; 
Value known4_57990 = (truthy(front6_57989) ? ({ const Value t122585[] = {id_57987, i_57988}; call(G.topAhead_616, undefined, t122585, uint32_t(2)); }) : ({ const Value t122586[] = {id_57987, i_57988}; call(G.topSide_617, undefined, t122586, uint32_t(2)); }));
return ({ const Value t122587 = known4_57990; truthy(t122587) ? t122587 : Value(function(w8856, "", 1, {front6_57989, id_57987, i_57988}, 2)); });
}
// function 35683
Value w8966(const Call& c) { (void)c;   const Value Q4_58384 = c.fn->held_()[0];  Value a2_58392 = c[0]; Value i_58393 = c[1]; 
return ({ const Value t124201 = Value(function(w8967, "", 0, {a2_58392, Q4_58384, i_58393}, 0)); call(t124201, undefined, nullptr, uint32_t(0)); });
}
// function 35724
Value w8972(const Call& c) { (void)c;   const Value from3_58383 = c.fn->held_()[0];  Value a2_58402 = c[0]; 
return ({ const Value t124223 = a2_58402; ({ const Value t124224[] = {Value((equal(from3_58383, TX(12)) ? (-1.0) : 1.0))}; invoke(t124223, NM(951), SITE(84190), t124224, uint32_t(1)); }); });
}
// function 37861
Value w9050(const Call& c) { (void)c;   const Value S37_58605 = c.fn->held_()[0]; const bool walks2_58608 = truthy(c.fn->held_()[1]); const Value to_58615 = c.fn->held_()[2];  Value b_58625 = c[0]; Value i_58626 = c[1]; 
return ({ const Value t125733 = Value(function(w9051, "", 0, {S37_58605, i_58626, b_58625, Value(walks2_58608), to_58615}, 0)); call(t125733, undefined, nullptr, uint32_t(0)); });
}
// quiet 39586
Value w9180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t127451 = ({ const Value t127450 = self; invoke(t127450, NM(2314), SITE(86731), nullptr, uint32_t(0)); }); less(t127451, get(self, NM(103), SITE(86732)), 0); }) && less(({ const Value t127452 = self; invoke(t127452, NM(1303), SITE(86733), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// fits 39675
Value w9194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_59081 = c[0]; 
Value N8_59082 = get(self, NM(966), SITE(86830)); Value P15_59083 = get(self, NM(956), SITE(86831));
return ({ const Value t127594 = ({ const Value t127591 = ({ const Value t127587 = ({ const Value t127586 = ({ const Value t127585 = ({ const Value t127583 = ({ const Value t127580 = ({ const Value t127577 = ({ const Value t127574 = ({ const Value t127572 = ({ const Value t127569 = ({ const bool t127565 = !truthy(get(p_59081, NM(928), SITE(86832))); t127565 ? Value(t127565) : ({ const Value t127563 = get(p_59081, NM(928), SITE(86833)); ({ const Value t127564[] = {get(N8_59082, NM(78), SITE(86834))}; invoke(t127563, NM(292), SITE(86835), t127564, uint32_t(1)); }); }); }); !truthy(t127569) ? t127569 : ({ const bool t127568 = ((!truthy(get(p_59081, NM(317), SITE(86836))) || !truthy(get(self, NM(155), SITE(86837)))) || equal(get(N8_59082, NM(78), SITE(86838)), TX(59))); t127568 ? Value(t127568) : ({ const Value t127566 = get(p_59081, NM(317), SITE(86839)); ({ const Value t127567[] = {get(self, NM(155), SITE(86840))}; invoke(t127566, NM(292), SITE(86841), t127567, uint32_t(1)); }); }); }); }); !truthy(t127572) ? t127572 : Value(((!truthy(get(p_59081, NM(977), SITE(86842))) || !truthy(({ const Value t127570 = get(p_59081, NM(977), SITE(86843)); ({ const Value t127571[] = {get(N8_59082, NM(78), SITE(86844))}; invoke(t127570, NM(292), SITE(86845), t127571, uint32_t(1)); }); }))) || equal(get(N8_59082, NM(78), SITE(86846)), TX(59)))); }); !truthy(t127574) ? t127574 : Value((!truthy(get(p_59081, NM(53), SITE(86847))) || ({ Value t127573 = get(p_59081, NM(53), SITE(86848)); equal(t127573, get(P15_59083, NM(56), SITE(86849))); }))); }); !truthy(t127577) ? t127577 : Value((({ Value t127575 = get(p_59081, NM(129), SITE(86850)); equal(t127575, ({ 0.0; undefined; })); }) || ({ Value t127576 = get(N8_59082, NM(129), SITE(86851)); less(t127576, get(p_59081, NM(129), SITE(86852)), 3); }))); }); !truthy(t127580) ? t127580 : Value((({ Value t127578 = get(p_59081, NM(83), SITE(86853)); equal(t127578, ({ 0.0; undefined; })); }) || ({ Value t127579 = get(N8_59082, NM(129), SITE(86854)); less(t127579, get(p_59081, NM(83), SITE(86855)), 2); }))); }); !truthy(t127583) ? t127583 : Value((({ Value t127581 = get(p_59081, NM(218), SITE(86856)); equal(t127581, ({ 0.0; undefined; })); }) || ({ bool t127582 = less(get(N8_59082, NM(218), SITE(86857)), Value(0.5), 1); equal(Value(t127582), get(p_59081, NM(218), SITE(86858))); }))); }); !truthy(t127585) ? t127585 : ({ const bool t127584 = (less(get(N8_59082, NM(128), SITE(86859)), Value(0.12), 0) && !truthy(get(N8_59082, NM(258), SITE(86860)))); t127584 ? Value(t127584) : get(p_59081, NM(508), SITE(86861)); }); }); !truthy(t127586) ? t127586 : Value((!equal(get(p_59081, NM(508), SITE(86862)), TX(872)) || less(get(N8_59082, NM(128), SITE(86863)), Value(0.12), 3))); }); !truthy(t127587) ? t127587 : Value(!(less(get(N8_59082, NM(1208), SITE(86864)), Value(0.3), 1) && !equal(get(p_59081, NM(152), SITE(86865)), Value(0.0)))); }); !truthy(t127591) ? t127591 : ({ const bool t127590 = !truthy(get(p_59081, NM(934), SITE(86866))); t127590 ? Value(t127590) : ({ const Value t127588 = p_59081; ({ const Value t127589[] = {N8_59082, P15_59083}; invoke(t127588, NM(934), SITE(86867), t127589, uint32_t(2)); }); }); }); }); !truthy(t127594) ? t127594 : ({ const bool t127593 = !equal(get(N8_59082, NM(78), SITE(86868)), TX(59)); t127593 ? Value(t127593) : ({ const Value t127592[] = {p_59081, N8_59082}; call(G.moonFits_1316, undefined, t127592, uint32_t(2)); }); }); });
}
// function 39680
Value w9198(const Call& c) { (void)c;   const Value H6_59086 = c.fn->held_()[0];  Value p_59098 = c[0]; 
return element(H6_59086, get(p_59098, NM(49), SITE(86913)));
}
// P9 40825
Value w9346(const Call& c) { Globals& G = *now_; (void)c;     Value t_59942 = c[0]; 
return (truthy(({ const Value t129415 = t_59942; !truthy(t129415) ? t129415 : Value(G.DOM6_1377); })) ? ({ const Value t129414[] = {t_59942}; construct(global(NM(386), SITE(88137)), t129414, uint32_t(1)); }) : t_59942);
}
// function 40848
Value w9350(const Call& c) { (void)c;     const Value t129464 = listOf(c[0]); Value x_59973 = element(t129464, 0.0); Value y_59974 = element(t129464, 1.0); Value a2_59975 = element(t129464, 2.0); Value b_59976 = element(t129464, 3.0); Value t129465 = element(t129464, 4.0); if (t129465.undef()) t129465 = Value(0.0); Value k_59977 = t129465; 
return glue({TX(1694), x_59973, TX(220), y_59974, TX(1578), add(Value((num(add(x_59973, a2_59975)) / 2.0)), k_59977), TX(220), Value((num(add(y_59974, b_59976)) / 2.0)), TX(220), a2_59975, TX(220), b_59976});
}
// other 43462
Value w9433(const Call& c) { Globals& G = *now_; (void)c;     Value i_60375 = c[0]; Value t130206 = c[1]; if (t130206.undef()) t130206 = Value(0.0); Value id_60376 = t130206; Value t130207 = c[2]; if (t130207.undef()) t130207 = ({ const Value t130208[] = {i_60375}; call(G.worn_1450, undefined, t130208, uint32_t(1)); }); Value not_60377 = t130207; 
Value l_60378 = element(G.PAINTS_1439, i_60375); Value own9_60379 = ({ Value t130210; t130210 = ({ const Value t130211 = element(G.KNOWN2_1453, id_60376); if (t130211.none()) goto L130209; element(t130211, i_60375); }); L130209: t130210; });
if (!looseEqual(own9_60379, null)) {
return element(l_60378, own9_60379);
}
double n3_60380 = ({ double t130213 = std::fabs((({ double t130212 = (num(id_60376) * 7.0); (t130212 + (num(i_60375) * 3.0)); }) + 1.0)); Jmod(t130213, num(lengthOf(l_60378, SITE(88716)))); });
if (equal(element(l_60378, n3_60380), not_60377)) {
(void)(n3_60380 = ({ double t130214 = (n3_60380 + 1.0); Jmod(t130214, num(lengthOf(l_60378, SITE(88717)))); }));
}
return element(l_60378, n3_60380);
}
// function 46696
Value w9486(const Call& c) { (void)c;     Value h4_60555 = c[0]; 
return ({ const Value t130587 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t130588[] = {Value(function(w9487, "", 1, {h4_60555}, 2))}; invoke(t130587, NM(16), SITE(88931), t130588, uint32_t(1)); }); });
}
// blown 48071
Value w9522(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_6499;
}
// creeper 48109
Value w9555(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_1697;
}
// read2 48696
Value w9707(const Call& c) { Globals& G = *now_; (void)c;     Value T5_61150 = c[0]; Value x_61151 = c[1]; Value y_61152 = c[2]; 
(void)(x_61151 = Value((({ Value t131712 = x_61151; (num(t131712) * G.N2_1548); }) + 65536.0)));
(void)(y_61152 = Value((({ Value t131713 = y_61152; (num(t131713) * G.N2_1548); }) + 65536.0)));
double i_61153 = double(i32(num(x_61151)) | i32(0.0)); double j_61154 = double(i32(num(y_61152)) | i32(0.0)); double u_61155 = (num(x_61151) - i_61153); double v_61156 = (num(y_61152) - j_61154); double a2_61157 = double(i32(i_61153) & i32(G.NM2_1549)); double b_61158 = double(i32((i_61153 + 1.0)) & i32(G.NM2_1549)); double c2_61159 = ({ double t131714 = double(i32(j_61154) & i32(G.NM2_1549)); (t131714 * G.N2_1548); }); double d_61160 = ({ double t131715 = double(i32((j_61154 + 1.0)) & i32(G.NM2_1549)); (t131715 * G.N2_1548); }); Value p_61161 = element(T5_61150, (c2_61159 + a2_61157)); Value q2_61162 = element(T5_61150, (d_61160 + a2_61157));
Value l_61163 = add(p_61161, Value(((num(element(T5_61150, (c2_61159 + b_61158))) - num(p_61161)) * u_61155)));
return add(l_61163, Value(((num(add(q2_61162, Value(((num(element(T5_61150, (d_61160 + b_61158))) - num(q2_61162)) * u_61155)))) - num(l_61163)) * v_61156)));
}
// sc 49034
Value w9727(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61337 = c[0]; Value seed2_61338 = c[1]; Value ph_61339 = c[2]; 
Value r_61340 = ({ const Value t132002[] = {seed2_61338, Value(14.0)}; call(G.dice3_1566, undefined, t132002, uint32_t(2)); }); Value l_61341 = Value(array()); double n3_61342 = std::ceil((num(W9_61337) * 1.8)); Value slope2_61343 = ({ const Value t132003[] = {Value((-0.05)), Value(0.05)}; call(r_61340, undefined, t132003, uint32_t(2)); }); Value gap3_61344 = ({ const Value t132004[] = {Value(0.2), Value(0.9)}; call(r_61340, undefined, t132004, uint32_t(2)); });
{ double i_61345 = 0.0;
for (; (i_61345 < n3_61342); (i_61345 = (i_61345 + 1.0))) {
{
double u_61346 = (num(({ double t132007 = i_61345; add(Value(t132007), ({ const Value t132006[] = {Value(0.05), Value(0.95)}; call(r_61340, undefined, t132006, uint32_t(2)); })); })) / n3_61342); double e_61347 = Jpow(std::sin((M_PI * u_61346)), 0.7);
if (((std::fabs((u_61346 - num(gap3_61344))) < 0.05) && less(call(r_61340, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_61348 = ({ double t132009 = (0.3 + ((num(slope2_61343) * (u_61346 - 0.5)) * num(W9_61337))); add(Value(t132009), ({ const Value t132008[] = {Value((-0.07)), Value(0.1)}; call(r_61340, undefined, t132008, uint32_t(2)); })); });
(void)({ const Value t132010 = l_61341; ({ const Value t132011[] = {listed({Value((num(W9_61337) * (0.09 + (0.82 * u_61346)))), y_61348, Value((num(({ const Value t132012[] = {Value(0.3), Value(0.9)}; call(r_61340, undefined, t132012, uint32_t(2)); })) * (0.3 + (0.7 * e_61347)))), ({ const Value t132013[] = {Value(0.0), Value(0.1)}; call(r_61340, undefined, t132013, uint32_t(2)); })})}; invoke(t132010, NM(2), SITE(89426), t132011, uint32_t(1)); }); });
if (less(call(r_61340, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t132014 = l_61341; ({ const Value t132015[] = {listed({Value((num(W9_61337) * (0.12 + (0.76 * u_61346)))), add(y_61348, ({ const Value t132016[] = {Value(0.04), Value(0.2)}; call(r_61340, undefined, t132016, uint32_t(2)); })), Value((num(({ const Value t132017[] = {Value(0.2), Value(0.5)}; call(r_61340, undefined, t132017, uint32_t(2)); })) * e_61347)), ({ const Value t132018[] = {Value(0.02), Value(0.12)}; call(r_61340, undefined, t132018, uint32_t(2)); })})}; invoke(t132014, NM(2), SITE(89427), t132015, uint32_t(1)); }); });
}
}
} }
return ({ const Value t132019[] = {W9_61337, l_61341, seed2_61338, ph_61339, made(SHAPE(1573), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_6465, undefined, t132019, uint32_t(5)); });
}
// puff 52326
Value w9948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62696 = c[0]; Value x_62697 = c[1]; Value y_62698 = c[2]; Value m3_62699 = c[3]; Value d_62700 = c[4]; Value X_62701 = c[5]; Value B13_62702 = c[6]; 
Value p_62703 = ({ const Value t135634 = get(B13_62702, NM(236), SITE(92250)); truthy(t135634) ? t135634 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t135635 = get(self, NM(1071), SITE(92251)); ({ const Value t135636[] = {K_62696, add(x_62697, Value(((num(d_62700) * num(({ Value t135637 = element(p_62703, 0.0); add(t135637, Value((less(get(B13_62702, NM(444), SITE(92252)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_62699)))), Value((num(y_62698) - (num(add(element(p_62703, 1.0), Value(0.12))) * num(m3_62699)))), m3_62699, d_62700, Value((num(X_62701) * 3.1)), Value((less(get(B13_62702, NM(444), SITE(92253)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t135635, NM(2976), SITE(92254), t135636, uint32_t(7)); }); });
return undefined;
}
// function 52423
Value w9958(const Call& c) { (void)c;     Value a2_62797 = c[0]; Value b_62798 = c[1]; 
return add(a2_62797, b_62798);
}
// function 52471
Value w9961(const Call& c) { (void)c;   const Value R4_62767 = c.fn->held_()[0];  Value i_62820 = c[0]; 
return Value((num(element(get(R4_62767, NM(1411), SITE(92499)), i_62820)) - 0.1));
}
// t 53203
Value w10017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_63467 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_63550 = c[0]; Value a2_63551 = c[1]; Value b_63552 = c[2]; Value size2_63553 = c[3]; Value col_63554 = c[4]; Value t137049 = c[5]; if (t137049.undef()) t137049 = TX(11); Value al_63555 = t137049; Value t137050 = c[6]; if (t137050.undef()) t137050 = Value(700.0); Value w_63556 = t137050; 
Value x_63557 = get(self, NM(7), SITE(93425)); double z_63558 = ({ double t137051 = (num(get(self, NM(158), SITE(93426))) * num(size2_63553)); (t137051 * num(get(_Pen_63467->v, NM(133), SITE(93427)))); });
if ((z_63558 < 2.2)) {
{
if ((z_63558 > 1.1)) {
{
double l_63559 = ((num(lengthOf(text2_63550, SITE(93428))) * num(size2_63553)) * 0.4);
(void)({ const Value t137052 = self; ({ const Value t137053[] = {(equal(al_63555, TX(12)) ? a2_63551 : Value((equal(al_63555, TX(9)) ? (num(a2_63551) - l_63559) : (num(a2_63551) - (l_63559 / 2.0))))), add(b_63552, Value((num(size2_63553) * 0.18))), Value(l_63559), Value((num(size2_63553) * 0.3)), col_63554, Value(0.0)}; invoke(t137052, NM(152), SITE(93429), t137053, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t137054 = x_63557; invoke(t137054, NM(31), SITE(93430), nullptr, uint32_t(0)); });
(void)({ const Value t137055 = x_63557; ({ const Value t137056[] = {a2_63551, b_63552}; invoke(t137055, NM(195), SITE(93431), t137056, uint32_t(2)); }); });
(void)({ const Value t137057 = x_63557; ({ const Value t137058[] = {Value((num(size2_63553) / 20.0)), Value(((-num(size2_63553)) / 20.0))}; invoke(t137057, NM(170), SITE(93432), t137058, uint32_t(2)); }); });
(void)({ const Value t137059 = glue({w_63556, TX(7056)}); set(x_63557, NM(24), t137059, SITE(93433)); t137059; });
(void)({ const Value t137060 = al_63555; set(x_63557, NM(28), t137060, SITE(93434)); t137060; });
(void)({ const Value t137061 = col_63554; set(x_63557, NM(25), t137061, SITE(93435)); t137061; });
(void)({ const Value t137062 = x_63557; ({ const Value t137063[] = {text2_63550, Value(0.0), Value(0.0)}; invoke(t137062, NM(29), SITE(93436), t137063, uint32_t(3)); }); });
(void)({ const Value t137064 = x_63557; invoke(t137064, NM(38), SITE(93437), nullptr, uint32_t(0)); });
return undefined;
}
// aero 54096
Value w10124(const Call& c) { (void)c;     Value p_63898 = c[0]; Value G17_63899 = c[1]; Value t138073 = c[2]; if (t138073.undef()) t138073 = Value(0.0); Value pitch_63900 = t138073; Value t138074 = c[3]; if (t138074.undef()) t138074 = Value(0.0); Value j_63901 = t138074; Value t138075 = c[4]; if (t138075.undef()) t138075 = Value(object()); Value o_63902 = t138075; 
return ({ const Value t138076 = p_63898; ({ const Value t138077[] = {Value(0.0), get(G17_63899, NM(152), SITE(93987)), Value(function(w10125, "", 1, {G17_63899, j_63901, o_63902}, 2)), pitch_63900}; invoke(t138076, NM(447), SITE(93988), t138077, uint32_t(4)); }); });
}
// paint 54879
Value w10182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64136 = c[0]; Value kind3_64137 = c[1]; Value s2_64138 = c[2]; 
const Value t138586 = K_64136; needObject(t138586); Value L3_64139 = get(t138586, NM(186), SITE(94334)); Value mixc17_64140 = get(t138586, NM(249), SITE(94335)); Value ground5_64141 = get(t138586, NM(381), SITE(94336)); Value WHITE33_64142 = get(t138586, NM(1051), SITE(94337)); Value BLACK22_64143 = get(t138586, NM(1052), SITE(94338));
(void)({ s2_64138; undefined; });
return (equal(kind3_64137, TX(1795)) ? ({ const Value t138587[] = {get(L3_64139, NM(78), SITE(94339)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L3_64139, NM(278), SITE(94340))))))}; call(mixc17_64140, undefined, t138587, uint32_t(3)); }) : (equal(kind3_64137, TX(354)) ? ({ const Value t138588[] = {ground5_64141, WHITE33_64142, Value(0.12)}; call(mixc17_64140, undefined, t138588, uint32_t(3)); }) : (equal(kind3_64137, TX(1796)) ? ({ const Value t138589[] = {ground5_64141, BLACK22_64143, Value(0.45)}; call(mixc17_64140, undefined, t138589, uint32_t(3)); }) : (equal(kind3_64137, TX(712)) ? ({ const Value t138590[] = {({ const Value t138591 = L3_64139; ({ const Value t138592[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t138591, NM(282), SITE(94341), t138592, uint32_t(1)); }); }), ({ const Value t138593[] = {get(L3_64139, NM(289), SITE(94342)), ground5_64141, Value(0.5)}; call(mixc17_64140, undefined, t138593, uint32_t(3)); }), Value(0.25)}; call(mixc17_64140, undefined, t138590, uint32_t(3)); }) : ({ const Value t138594[] = {ground5_64141, ({ const Value t138595[] = {get(L3_64139, NM(289), SITE(94343)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L3_64139, NM(278), SITE(94344)))))}; call(mixc17_64140, undefined, t138595, uint32_t(3)); }), Value((equal(kind3_64137, TX(1797)) ? 0.5 : 0.46))}; call(mixc17_64140, undefined, t138594, uint32_t(3)); })))));
}
// swing 56135
Value w10233(const Call& c) { Globals& G = *now_; (void)c;     Value sky2_64387 = c[0]; Value view10_64388 = c[1]; 
return ({ Obj* t138998 = object(4); copyInto(t138998, sky2_64387); t138998->put(NM(277), ({ Obj* t138999 = object(3); copyInto(t138999, get(sky2_64387, NM(277), SITE(94540))); t138999->put(NM(1647), get(get(sky2_64387, NM(277), SITE(94541)), NM(342), SITE(94542))); t138999->put(NM(342), add(view10_64388, ({ const Value t139000[] = {Value((num(get(get(sky2_64387, NM(277), SITE(94543)), NM(342), SITE(94544))) - num(view10_64388)))}; call(G.squeeze_1863, undefined, t139000, uint32_t(1)); }))); Value{t138999}; })); t138998->put(NM(340), ({ Obj* t139001 = object(2); copyInto(t139001, get(sky2_64387, NM(340), SITE(94545))); t139001->put(NM(342), add(view10_64388, ({ const Value t139002[] = {Value((num(get(get(sky2_64387, NM(340), SITE(94546)), NM(342), SITE(94547))) - num(view10_64388)))}; call(G.squeeze_1863, undefined, t139002, uint32_t(1)); }))); Value{t139001}; })); t138998->put(NM(531), ({ Value t139004; t139004 = ({ const Value t139005 = get(sky2_64387, NM(531), SITE(94548)); if (t139005.none()) goto L139003; ({ const Value t139006[] = {Value(function(w10234, "", 1, {view10_64388}, 2))}; invoke(t139005, NM(16), SITE(94549), t139006, uint32_t(1)); }); }); L139003: t139004; })); Value{t138998}; });
}
// spread 57110
Value w10317(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_64907 = c[0]; Value i_64908 = c[1]; Value k_64909 = c[2]; 
Value a2_64910 = ({ Value t140087 = ({ double t140085 = (num(i_64908) * 0.6180339887); add(Value(t140085), ({ const Value t140084[] = {seed2_64907, Value(966.0), k_64909}; call(G.hash_228, undefined, t140084, uint32_t(3)); })); }); add(t140087, Value((0.07 * (num(({ const Value t140086[] = {seed2_64907, Value(967.0), i_64908}; call(G.hash_228, undefined, t140086, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_64910) - std::floor(num(a2_64910))));
}
// has 62612
Value w10404(const Call& c) { (void)c;     Value R4_65548 = c[0]; 
return get(R4_65548, NM(1534), SITE(96280));
}
// function 63126
Value w10479(const Call& c) { (void)c;   const Value c2_65833 = c.fn->held_()[0];   
return ({ const Value t142611 = c2_65833; invoke(t142611, NM(176), SITE(96770), nullptr, uint32_t(0)); });
}
// function 63220
Value w10487(const Call& c) { Globals& G = *now_; (void)c;   const Value w_65924 = c.fn->held_()[0]; const double H6_65925 = num(c.fn->held_()[1]); const double rise_65928 = num(c.fn->held_()[2]);  Value e_65939 = c[0]; 
return listed({listed({Value(({ double t142700 = (num(w_65924) / 2.0); (t142700 - (0.75 * std::cos(((num(e_65939) * G.TAU7_420) / 6.0)))); })), Value(((H6_65925 + (rise_65928 * 0.3)) - (0.75 * std::sin(((num(e_65939) * G.TAU7_420) / 6.0)))))}), listed({Value(({ double t142701 = (num(w_65924) / 2.0); (t142701 + (0.75 * std::cos(((num(e_65939) * G.TAU7_420) / 6.0)))); })), Value(((H6_65925 + (rise_65928 * 0.3)) + (0.75 * std::sin(((num(e_65939) * G.TAU7_420) / 6.0)))))})});
}
// species 63487
Value w10510(const Call& c) { (void)c;     Value r_66001 = c[0]; 
return (less(r_66001, Value(0.5), 0) ? listed({TX(109), Value(9.0), Value(18.0)}) : (less(r_66001, Value(0.8), 0) ? listed({TX(1824), Value(9.0), Value(18.0)}) : (less(r_66001, Value(0.9), 0) ? listed({TX(7442), Value(0.9), Value(2.0)}) : listed({TX(114), Value(0.8), Value(2.6)}))));
}
// flagthrower 63857
Value w10550(const Call& c) { Globals& G = *now_; (void)c;     Value K_66171 = c[0]; Value q2_66172 = c[1]; Value T5_66173 = c[2]; 
if (!truthy(({ const Value t143132[] = {K_66171}; call(G.out4_2043, undefined, t143132, uint32_t(1)); }))) {
return undefined;
}
double u_66174 = (Jmod(num(get(K_66171, NM(148), SITE(97127))), 4.2) / 4.2); double up6_66175 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_66174 * 1.3)) * M_PI))))); double t_66176 = (num(get(K_66171, NM(148), SITE(97128))) * 7.0); Value P15_66177 = f128(K_66171, T5_66173, undefined); double s2_66178 = 0.6;
(void)({ const Value t143133[] = {K_66171, q2_66172, Value(0.0), made(SHAPE(1650), {TX(1015), Value(1.0), TX(6684), TX(7458)})}; call(G.one3_2046, undefined, t143133, uint32_t(4)); });

(void)({ const Value t143134 = P15_66177; ({ const Value t143135[] = {listed({f10551((-s2_66178), (-s2_66178), t_66176, up6_66175), f10551(s2_66178, (-s2_66178), t_66176, up6_66175), f10551(s2_66178, s2_66178, t_66176, up6_66175), f10551((-s2_66178), s2_66178, t_66176, up6_66175)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t143134, NM(260), SITE(97129), t143135, uint32_t(2)); }); });
(void)({ const Value t143136 = P15_66177; ({ const Value t143137[] = {listed({f10551((-0.13), (-0.4), t_66176, up6_66175), f10551(0.13, (-0.4), t_66176, up6_66175), f10551(0.13, 0.4, t_66176, up6_66175), f10551((-0.13), 0.4, t_66176, up6_66175)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t143136, NM(260), SITE(97130), t143137, uint32_t(3)); }); });
(void)({ const Value t143138 = P15_66177; ({ const Value t143139[] = {listed({f10551((-0.4), (-0.13), t_66176, up6_66175), f10551(0.4, (-0.13), t_66176, up6_66175), f10551(0.4, 0.13, t_66176, up6_66175), f10551((-0.4), 0.13, t_66176, up6_66175)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t143138, NM(260), SITE(97131), t143139, uint32_t(3)); }); });
{ double e_66182 = 0.0;
for (; (e_66182 < 4.0); (e_66182 = (e_66182 + 1.0))) {
(void)({ const Value t143141[] = {K_66171, q2_66172, Value((4.0 + e_66182)), made(SHAPE(209), {Value((-1.0))}), Value((e_66182 + 1.0))}; call(G.one3_2046, undefined, t143141, uint32_t(5)); });
} }
return undefined;
}
// stick 64617
Value w10630(const Call& c) { (void)c;     Value x02_66493 = c[0]; Value y02_66494 = c[1]; Value x12_66495 = c[2]; Value y12_66496 = c[3]; Value w0_66497 = c[4]; Value t143827 = c[5]; if (t143827.undef()) t143827 = w0_66497; Value w1_66498 = t143827; 
double d_66499 = ({ const double t143829 = ({ double t143828 = (num(x12_66495) - num(x02_66493)); Jhypot(t143828, (num(y12_66496) - num(y02_66494))); }); truthy(t143829) ? t143829 : 1.0; }); double a2_66500 = ((-(num(y12_66496) - num(y02_66494))) / d_66499); double b_66501 = ((num(x12_66495) - num(x02_66493)) / d_66499);
return listed({listed({add(x02_66493, Value((a2_66500 * num(w0_66497)))), add(y02_66494, Value((b_66501 * num(w0_66497))))}), listed({add(x12_66495, Value((a2_66500 * num(w1_66498)))), add(y12_66496, Value((b_66501 * num(w1_66498))))}), listed({Value((num(x12_66495) - (a2_66500 * num(w1_66498)))), Value((num(y12_66496) - (b_66501 * num(w1_66498))))}), listed({Value((num(x02_66493) - (a2_66500 * num(w0_66497)))), Value((num(y02_66494) - (b_66501 * num(w0_66497))))})});
}
// burros 65783
Value w10715(const Call& c) { (void)c;     Value K_67025 = c[0]; Value q2_67026 = c[1]; Value T5_67027 = c[2]; 
(void)({ const Value t145518 = K_67025; ({ const Value t145519[] = {q2_67026, TX(816), made(SHAPE(1274), {Value(double(i32((2.0 + (num(({ const Value t145520 = T5_67027; ({ const Value t145521[] = {Value(1.0)}; invoke(t145520, NM(152), SITE(98591), t145521, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_67026, NM(133), SITE(98592)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(7526), TX(7527)}), listed({TX(819), TX(7528)}), listed({TX(7529), TX(7530)}), listed({TX(7531), TX(7532)})})})}; invoke(t145518, NM(1473), SITE(98593), t145519, uint32_t(3)); }); });
return undefined;
}
// function 70188
Value w11111(const Call& c) { (void)c;   const Value d_69065 = c.fn->held_()[0];  const Value t150377 = listOf(c[0]); Value a2_69066 = element(t150377, 0.0); Value b_69067 = element(t150377, 1.0); 
return listed({Value((num(a2_69066) * num(d_69065))), b_69067});
}
// golfcart 70233
Value w11116(const Call& c) { Globals& G = *now_; (void)c;     Value K_69094 = c[0]; Value q2_69095 = c[1]; Value T5_69096 = c[2]; 
Value g_69097 = ({ const Value t150434[] = {K_69094, Value(60.0), Value(4.2), Value((num(({ const Value t150435 = T5_69096; ({ const Value t150436[] = {Value(1.0)}; invoke(t150435, NM(152), SITE(101599), t150436, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t150434, uint32_t(4)); }); const Value t150440 = listOf(({ const Value t150437 = T5_69096; ({ const Value t150438[] = {({ Value t150439 = get(q2_69095, NM(77), SITE(101600)); add(t150439, get(g_69097, NM(7), SITE(101601))); })}; invoke(t150437, NM(53), SITE(101602), t150438, uint32_t(1)); }); })); Value x_69098 = element(t150440, 0.0); Value y_69099 = element(t150440, 1.0); Value P15_69100 = ({ Value t150442 = ({ Obj* t150441 = object(3); copyInto(t150441, T5_69096); t150441->put(NM(7), x_69098); t150441->put(NM(8), y_69099); Value{t150441}; }); f128(K_69094, t150442, made(SHAPE(209), {get(g_69097, NM(139), SITE(101603))})); });
(void)({ const Value t150443 = T5_69096; ({ const Value t150444[] = {x_69098, y_69099, Value(1.4)}; invoke(t150443, NM(330), SITE(101604), t150444, uint32_t(3)); }); });
(void)({ const Value t150445 = P15_69100; ({ const Value t150446[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t150445, NM(107), SITE(101605), t150446, uint32_t(5)); }); });
(void)({ const Value t150447[] = {K_69094, get(q2_69095, NM(133), SITE(101606)), ({ const Value t150448 = P15_69100; ({ const Value t150449[] = {Value((-0.3))}; invoke(t150448, NM(108), SITE(101607), t150449, uint32_t(1)); }); }), ({ const Value t150450 = P15_69100; ({ const Value t150451[] = {Value(0.36)}; invoke(t150450, NM(256), SITE(101608), t150451, uint32_t(1)); }); }), get(q2_69095, NM(135), SITE(101609)), made(SHAPE(1334), {TX(2243), ({ const Value t150452 = get(g_69097, NM(139), SITE(101610)); truthy(t150452) ? t150452 : Value(1.0); }), Value(1.0), TX(2139)})}; call(G.manAt_2258, undefined, t150447, uint32_t(6)); });
(void)({ const Value t150453 = P15_69100; ({ const Value t150454[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P15_69100, NM(254), SITE(101611)), Value(1.0)}; invoke(t150453, NM(261), SITE(101612), t150454, uint32_t(3)); }); });
(void)({ const Value t150455 = P15_69100; ({ const Value t150456[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t150455, NM(260), SITE(101613), t150456, uint32_t(2)); }); });
(void)({ const Value t150457 = P15_69100; ({ const Value t150458[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P15_69100, NM(254), SITE(101614)), Value(1.0)}; invoke(t150457, NM(261), SITE(101615), t150458, uint32_t(3)); }); });
(void)({ const Value t150459 = P15_69100; ({ const Value t150460[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t150459, NM(107), SITE(101616), t150460, uint32_t(5)); }); });
for (Walk t150461(listed({Value((-0.8)), Value(0.85)})); t150461.next();) { Value a2_69101 = t150461.now();
(void)({ const Value t150462 = P15_69100; ({ const Value t150463[] = {a2_69101, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t150462, NM(246), SITE(101617), t150463, uint32_t(4)); }); });
}
return undefined;
}
// leafpeepers 70357
Value w11130(const Call& c) { Globals& G = *now_; (void)c;     Value K_69160 = c[0]; Value q2_69161 = c[1]; Value T5_69162 = c[2]; 
(void)({ const Value t150635[] = {K_69160, q2_69161, Value((-4.0)), TX(2100), Value(4.8), ({ Value t150636 = G.PAINT2_2261; element(t150636, Jmod(std::fabs(num(get(q2_69161, NM(135), SITE(101714)))), 7.0)); })}; call(G.lying2_2262, undefined, t150635, uint32_t(6)); });
(void)({ const Value t150637[] = {K_69160, q2_69161, Value(0.4), made(SHAPE(235), {TX(665), Value(1.0)})}; call(G.one4_2257, undefined, t150637, uint32_t(4)); });
(void)({ const Value t150638[] = {K_69160, q2_69161, Value(2.0), made(SHAPE(4), {TX(1015), Value(1.0)}), Value(1.0)}; call(G.one4_2257, undefined, t150638, uint32_t(5)); });
(void)({ const Value t150639[] = {K_69160, q2_69161, Value(3.4), made(SHAPE(1733), {Value((-1.0)), TX(664), Value(3.0)}), Value(2.0)}; call(G.one4_2257, undefined, t150639, uint32_t(5)); });
return undefined;
}
// ditchkids 70775
Value w11180(const Call& c) { Globals& G = *now_; (void)c;     Value K_69437 = c[0]; Value q2_69438 = c[1]; Value T5_69439 = c[2]; 
if (!truthy(({ const Value t151287[] = {K_69437}; call(G.out5_2254, undefined, t151287, uint32_t(1)); }))) {
return undefined;
}
Value P15_69440 = f128(K_69437, T5_69439, undefined);
(void)({ const Value t151288 = P15_69440; ({ const Value t151289[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t151290 = K_69437; ({ const Value t151291[] = {({ const Value t151292 = K_69437; ({ const Value t151293[] = {get(get(K_69437, NM(186), SITE(102105)), NM(289), SITE(102106)), get(get(K_69437, NM(186), SITE(102107)), NM(78), SITE(102108)), Value(0.4)}; invoke(t151292, NM(249), SITE(102109), t151293, uint32_t(3)); }); })}; invoke(t151290, NM(248), SITE(102110), t151291, uint32_t(1)); }); }), Value(false)}; invoke(t151288, NM(260), SITE(102111), t151289, uint32_t(3)); }); });
{ double e_69441 = 0.0;
for (; (e_69441 < 2.0); (e_69441 = (e_69441 + 1.0))) {
{
double a2_69442 = ({ double t151296 = ((-1.6) + (e_69441 * 2.6)); (t151296 + (0.5 * std::sin(({ double t151295 = (num(get(K_69437, NM(148), SITE(102112))) * 0.3); (t151295 + e_69441); })))); });
(void)({ const Value t151297 = P15_69440; ({ const Value t151298[] = {Value(a2_69442), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t151297, NM(263), SITE(102113), t151298, uint32_t(5)); }); });
(void)({ const Value t151299 = K_69437; ({ const Value t151300[] = {add(get(q2_69438, NM(77), SITE(102114)), Value(a2_69442)), get(q2_69438, NM(133), SITE(102115)), ({ const Value t151301[] = {K_69437, ({ Value t151302 = get(q2_69438, NM(135), SITE(102116)); add(t151302, Value(e_69441)); }), made(SHAPE(1350), {TX(921), Value((truthy(e_69441) ? (-1.0) : 1.0)), TX(7902)})}; call(G.kids_431, undefined, t151301, uint32_t(3)); })}; invoke(t151299, NM(151), SITE(102117), t151300, uint32_t(3)); }); });
}
} }
(void)({ const Value t151303 = K_69437; ({ const Value t151304[] = {add(get(q2_69438, NM(77), SITE(102118)), Value(4.6)), get(q2_69438, NM(133), SITE(102119)), ({ const Value t151305[] = {K_69437, add(get(q2_69438, NM(135), SITE(102120)), Value(4.0)), made(SHAPE(4), {TX(1015), Value((-1.0))})}; call(G.kids_431, undefined, t151305, uint32_t(3)); })}; invoke(t151303, NM(151), SITE(102121), t151304, uint32_t(3)); }); });
return undefined;
}
// down 70957
Value w11206(const Call& c) { Globals& G = *now_; (void)c;     Value K_69572 = c[0]; Value P15_69573 = c[1]; Value t_69574 = c[2]; Value a2_69575 = c[3]; Value top3_69576 = c[4]; Value h4_69577 = c[5]; Value col_69578 = c[6]; Value t151603 = c[7]; if (t151603.undef()) t151603 = Value(1.0); Value on13_69579 = t151603; 
{ double e_69580 = 0.0;
for (; ({ double t151605 = e_69580; less(Value(t151605), lengthOf(t_69574, SITE(102331)), 0); }); (e_69580 = (e_69580 + 1.0))) {
(void)({ const Value t151606[] = {K_69572, P15_69573, element(t_69574, e_69580), a2_69575, Value((num(top3_69576) - (((e_69580 + 1.0) * num(h4_69577)) * 1.02))), h4_69577, col_69578, on13_69579}; call(G.neonText_2082, undefined, t151606, uint32_t(8)); });
} }
return undefined;
}
// function 71443
Value w11244(const Call& c) { (void)c;   const double a2_69871 = num(c.fn->held_()[0]); const double w_69872 = num(c.fn->held_()[1]);  Value __69874 = c[0]; Value e_69875 = c[1]; 
return listed({listed({Value(a2_69871), Value((3.0 + (num(e_69875) * 0.5)))}), listed({Value((a2_69871 + w_69872)), Value((3.0 + (num(e_69875) * 0.5)))})});
}
// impala 72812
Value w11378(const Call& c) { Globals& G = *now_; (void)c;     Value K_70424 = c[0]; Value q2_70425 = c[1]; Value T5_70426 = c[2]; 
(void)({ Value t153329 = ({ const Value t153328[] = {T5_70426, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2351, undefined, t153328, uint32_t(4)); }); f2712(K_70424, q2_70425, T5_70426, TX(1403), t153329, 22.0, made(SHAPE(1758), {Value(function(w11379, "each", 2, {}, 2))})); });
return undefined;
}
// hens 73051
Value w11428(const Call& c) { (void)c;     Value K_70645 = c[0]; Value q2_70646 = c[1]; Value T5_70647 = c[2]; 
{ double j_70648 = 0.0;
for (; (j_70648 < 5.0); (j_70648 = (j_70648 + 1.0))) {
{
double t_70649 = ({ double t153863 = (num(get(K_70645, NM(148), SITE(103566))) * 0.35); (t153863 + (j_70648 * 1.7)); });
(void)({ const Value t153864 = K_70645; ({ const Value t153865[] = {TX(1084), add(({ Value t153866 = get(q2_70646, NM(77), SITE(103567)); add(t153866, Value((j_70648 * 0.9))); }), Value((std::sin(t_70649) * 0.7))), Value((num(({ Value t153867 = get(q2_70646, NM(133), SITE(103568)); add(t153867, Value((0.5 * Jmod(j_70648, 3.0)))); })) - 0.5)), made(SHAPE(1787), {Value(((std::cos(t_70649) > 0.0) ? 1.0 : (-1.0))), Value((t_70649 * 7.0)), Value(((std::sin(({ double t153868 = (num(get(K_70645, NM(148), SITE(103569))) * 2.0); (t153868 + (j_70648 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t153869 = listed({TX(8046), TX(8047), TX(8048)}); element(t153869, Jmod(j_70648, 3.0)); })})}; invoke(t153864, NM(973), SITE(103570), t153865, uint32_t(4)); }); });
}
} }
return undefined;
}
// onStreet 74635
Value w11562(const Call& c) { (void)c;     Value g_71436 = c[0]; Value t156435 = c[1]; if (t156435.undef()) t156435 = Value(12.0); Value w_71437 = t156435; Value t156436 = c[2]; if (t156436.undef()) t156436 = Value(false); Value always_71438 = t156436; Value t156437 = c[3]; if (t156437.undef()) t156437 = null; Value heap5_71439 = t156437; 
return Value(function(w11563, "", 3, {heap5_71439, w_71437, g_71436, always_71438}, 2));
}
// function 80929
Value w12049(const Call& c) { (void)c;     Value a2_74604 = c[0]; 
return listed({listed({a2_74604, Value(0.0)}), listed({a2_74604, Value(2.5)})});
}
// function 81242
Value w12088(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_74840 = c.fn->held_()[0]; const Value wet7_74841 = c.fn->held_()[1]; const Value most_74842 = c.fn->held_()[2];  Value d_74843 = c[0]; 
return ({ const Value t165966[] = {dry6_74840, wet7_74841, Value((num(({ const Value t165967[] = {d_74843}; call(G.green2_2574, undefined, t165967, uint32_t(1)); })) * num(most_74842)))}; call(G.rgb6_2575, undefined, t165966, uint32_t(3)); });
}
// dry 81926
Value w12131(const Call& c) { Globals& G = *now_; (void)c;     Value d_74974 = c[0]; 
return Value(((0.22 * num(({ const Value t166094[] = {d_74974}; call(G.capeGreen_2594, undefined, t166094, uint32_t(1)); }))) - 0.06));
}
// kinds 82872
Value w12201(const Call& c) { Globals& G = *now_; (void)c;     Value R4_75151 = c[0]; 
return ({ Value t166583 = G.POOL_2621; element(t166583, (equal(get(R4_75151, NM(116), SITE(111477)), TX(39)) ? TX(2) : ({ const Value t166582 = get(R4_75151, NM(116), SITE(111475)); truthy(t166582) ? t166582 : (equal(get(R4_75151, NM(64), SITE(111476)), TX(8215)) ? TX(56) : TX(2)); }))); });
}
// P03 82901
Value w12209(const Call& c) { Globals& G = *now_; (void)c;     Value K_75177 = c[0]; Value T5_75178 = c[1]; Value i_75179 = c[2]; 
(void)({ const double t166634 = 0.9; set(get(K_75177, NM(154), SITE(111496)), NM(177), Value(t166634), SITE(111497)); t166634; });
return ({ const Value t166635[] = {K_75177, get(T5_75178, NM(108), SITE(111498)), add(({ const Value t166636 = K_75177; ({ const Value t166637[] = {({ const Value t166638 = get(K_75177, NM(144), SITE(111499)); ({ const Value t166639[] = {get(i_75179, NM(77), SITE(111500))}; invoke(t166638, NM(40), SITE(111501), t166639, uint32_t(1)); }); }), get(i_75179, NM(133), SITE(111502))}; invoke(t166636, NM(312), SITE(111503), t166637, uint32_t(2)); }); }), Value(1.0)), get(T5_75178, NM(250), SITE(111504)), get(T5_75178, NM(48), SITE(111505))}; call(G.pen5_2427, undefined, t166635, uint32_t(5)); });
}
// walk2 83940
Value w12286(const Call& c) { (void)c;     Value K_75417 = c[0]; Value x_75418 = c[1]; Value z_75419 = c[2]; Value seed2_75420 = c[3]; Value dir_75421 = c[4]; Value u_75422 = c[5]; Value t167075 = c[6]; if (t167075.undef()) t167075 = Value(object()); Value o_75423 = t167075; 
return ({ const Value t167076 = K_75417; ({ const Value t167077[] = {add(x_75418, Value((num(dir_75421) * num(u_75422)))), z_75419, ({ Obj* t167078 = object(4); copyInto(t167078, ({ const Value t167079 = K_75417; ({ const Value t167080[] = {seed2_75420}; invoke(t167079, NM(368), SITE(111741), t167080, uint32_t(1)); }); })); t167078->put(NM(139), dir_75421); t167078->put(NM(136), Value((num(add(Value((num(get(K_75417, NM(148), SITE(111742))) * 1.15)), seed2_75420)) * 4.6))); copyInto(t167078, o_75423); Value{t167078}; })}; invoke(t167076, NM(151), SITE(111743), t167077, uint32_t(3)); }); });
}
// sabal 83967
Value w12290(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75444 = c[0]; 
double lean5_75445 = ((num(({ const Value t167115[] = {s2_75444, Value(1.0)}; call(G.hash_228, undefined, t167115, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_75446 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean5_75445 + 0.02)), Value(0.8)}), listed({Value((lean5_75445 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_75447 = listed({bark2_75446});
{ double i_75449 = 0.0;
for (; (i_75449 < 13.0); (i_75449 = (i_75449 + 1.0))) {
{
Value a2_75450 = ({ Value t167119 = ({ const Value t167117[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_75449 / 12.0))}; call(G.mix3_225, undefined, t167117, uint32_t(3)); }); add(t167119, Value((0.12 * (num(({ const Value t167118[] = {s2_75444, Value(i_75449)}; call(G.hash_228, undefined, t167118, uint32_t(2)); })) - 0.5)))); }); double L3_75451 = (0.17 + (0.05 * num(({ const Value t167120[] = {s2_75444, Value(i_75449), Value(3.0)}; call(G.hash_228, undefined, t167120, uint32_t(3)); })))); double x_75452 = (lean5_75445 + ((std::cos(num(a2_75450)) * L3_75451) * 0.55)); double y_75453 = (0.8 + ((std::sin(num(a2_75450)) * L3_75451) * 0.55)); Value fan3_75454 = listed({listed({Value(lean5_75445), Value(0.8)})});
{ double e_75455 = 0.0;
for (; (e_75455 <= 6.0); (e_75455 = (e_75455 + 1.0))) {
{
Value b_75456 = add(a2_75450, Value(((e_75455 - 3.0) * 0.2))); double r_75457 = (L3_75451 * (truthy(double(i32(e_75455) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t167122 = fan3_75454; ({ const Value t167123[] = {listed({Value((x_75452 + ((std::cos(num(b_75456)) * r_75457) * 0.6))), Value(((y_75453 + ((std::sin(num(b_75456)) * r_75457) * 0.6)) - ((0.02 * std::fabs((e_75455 - 3.0))) * 0.3)))})}; invoke(t167122, NM(2), SITE(111771), t167123, uint32_t(1)); }); });
}
} }
(void)({ const Value t167124 = m3_75447; ({ const Value t167125[] = {fan3_75454}; invoke(t167124, NM(2), SITE(111772), t167125, uint32_t(1)); }); });
}
} }
Value g_75448 = ({ const Value t167126[] = {m3_75447}; call(G.many3_2437, undefined, t167126, uint32_t(1)); });
(void)({ const Value t167127 = bark2_75446; set(g_75448, NM(224), t167127, SITE(111773)); t167127; });
(void)({ const double t167128 = 14.0; set(g_75448, NM(1446), Value(t167128), SITE(111774)); t167128; });
(void)({ const Value t167129 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean5_75445 - 0.02)), Value(0.66)}), listed({Value((lean5_75445 - 0.16)), Value(0.7)}), listed({Value((lean5_75445 - 0.18)), Value(0.86)}), listed({Value(lean5_75445), Value(1.0)}), listed({Value((lean5_75445 + 0.18)), Value(0.87)}), listed({Value((lean5_75445 + 0.16)), Value(0.7)}), listed({Value((lean5_75445 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_75448, NM(352), t167129, SITE(111775)); t167129; });
return g_75448;
}
// seagrape 84090
Value w12307(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167264[] = {Value(5.0), ({ const Value t167265[] = {G.seagrape_2685}; call(G.mid3_2456, undefined, t167265, uint32_t(1)); })}; call(G.set7_2435, undefined, t167264, uint32_t(2)); });
}
// function 84109
Value w12312(const Call& c) { (void)c;     Value c2_75533 = c[0]; Value a2_75534 = c[1]; Value b_75535 = c[2]; Value y_75536 = c[3]; 
(void)({ const Value t167278 = c2_75533; ({ const Value t167279[] = {Value((num(a2_75534) - 0.3)), add(y_75536, Value(0.14))}; invoke(t167278, NM(181), SITE(111811), t167279, uint32_t(2)); }); });
(void)({ const Value t167280 = c2_75533; ({ const Value t167281[] = {Value((num(add(a2_75534, b_75535)) / 2.0)), add(y_75536, Value(0.3)), add(b_75535, Value(0.5)), add(y_75536, Value(0.22))}; invoke(t167280, NM(227), SITE(111812), t167281, uint32_t(4)); }); });
(void)({ const Value t167282 = c2_75533; ({ const Value t167283[] = {Value((num(add(a2_75534, b_75535)) / 2.0)), add(y_75536, Value(0.1)), Value((num(a2_75534) - 0.3)), add(y_75536, Value(0.14))}; invoke(t167282, NM(227), SITE(111813), t167283, uint32_t(4)); }); });
return Value(true);
}
// function 84946
Value w12360(const Call& c) { (void)c;   const Value a2_75919 = c.fn->held_()[0]; const Value w_75920 = c.fn->held_()[1]; const Value h4_75921 = c.fn->held_()[2];  Value __75923 = c[0]; Value e_75924 = c[1]; 
return listed({listed({Value(({ double t168507 = (num(a2_75919) - (num(w_75920) * 0.5)); (t168507 + ((num(e_75924) * num(w_75920)) / 6.0)); })), Value((2.5 * num(h4_75921)))}), listed({Value(({ double t168508 = (num(a2_75919) - (num(w_75920) * 0.16)); (t168508 + (((num(e_75924) * num(w_75920)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_75921)))})});
}
// bigorange 85021
Value w12366(const Call& c) { Globals& G = *now_; (void)c;     Value K_75965 = c[0]; Value i_75966 = c[1]; Value T5_75967 = c[2]; 
Value P15_75968 = ({ const Value t168661[] = {K_75965, i_75966, T5_75967}; call(G.begin_2671, undefined, t168661, uint32_t(3)); }); Value mat5_75969 = ({ const Value t168662[] = {K_75965}; call(G.near6_2424, undefined, t168662, uint32_t(1)); }); const Value t168663 = K_75965; needObject(t168663); Value c2_75970 = get(t168663, NM(154), SITE(112632)); Value L3_75971 = get(t168663, NM(186), SITE(112633)); Value q2_75972 = ({ const Value t168664[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_75969, undefined, t168664, uint32_t(1)); });
(void)({ const Value t168665 = P15_75968; ({ const Value t168666[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t168667[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_75969, undefined, t168667, uint32_t(1)); })}; invoke(t168665, NM(107), SITE(112634), t168666, uint32_t(5)); }); });
(void)({ const Value t168668 = P15_75968; ({ const Value t168669[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t168670[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_75969, undefined, t168670, uint32_t(1)); })}; invoke(t168668, NM(260), SITE(112635), t168669, uint32_t(2)); }); });
(void)({ const Value t168671 = P15_75968; ({ const Value t168672[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t168673 = K_75965; ({ const Value t168674[] = {({ const Value t168675 = K_75965; ({ const Value t168676[] = {({ const Value t168677 = L3_75971; ({ const Value t168678[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t168677, NM(282), SITE(112636), t168678, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_75971, NM(218), SITE(112637)))))}; invoke(t168675, NM(249), SITE(112638), t168676, uint32_t(3)); }); })}; invoke(t168673, NM(248), SITE(112639), t168674, uint32_t(1)); }); })}; invoke(t168671, NM(107), SITE(112640), t168672, uint32_t(5)); }); });
{ double e_75973 = 0.0;
for (; (e_75973 < 9.0); (e_75973 = (e_75973 + 1.0))) {
{ double v_75974 = 0.0;
for (; (v_75974 < 2.0); (v_75974 = (v_75974 + 1.0))) {
(void)({ const Value t168681 = P15_75968; ({ const Value t168682[] = {Value(((-15.4) + (e_75973 * 1.3))), Value((1.15 + (v_75974 * 0.5))), Value(0.24), ({ const Value t168683[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_75969, undefined, t168683, uint32_t(1)); }), Value(false)}; invoke(t168681, NM(246), SITE(112641), t168682, uint32_t(5)); }); });
} }
} }
(void)({ const Value t168684 = P15_75968; ({ const Value t168685[] = {TX(8363), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t168686 = K_75965; ({ const Value t168687[] = {G.WHITE16_2660, Value(0.96)}; invoke(t168686, NM(248), SITE(112642), t168687, uint32_t(2)); }); })}; invoke(t168684, NM(37), SITE(112643), t168685, uint32_t(5)); }); });
(void)({ const Value t168688 = c2_75970; invoke(t168688, NM(174), SITE(112644), nullptr, uint32_t(0)); });
(void)({ const Value t168689 = c2_75970; ({ const Value t168690[] = {({ const Value t168691 = P15_75968; ({ const Value t168692[] = {Value(5.0)}; invoke(t168691, NM(108), SITE(112645), t168692, uint32_t(1)); }); }), ({ const Value t168693 = P15_75968; ({ const Value t168694[] = {Value(5.6)}; invoke(t168693, NM(256), SITE(112646), t168694, uint32_t(1)); }); }), Value((6.2 * num(get(P15_75968, NM(250), SITE(112647))))), Value(0.0), Value(G.TAU43_2659)}; invoke(t168689, NM(190), SITE(112648), t168690, uint32_t(5)); }); });
(void)({ const Value t168695 = c2_75970; invoke(t168695, NM(31), SITE(112649), nullptr, uint32_t(0)); });
(void)({ const Value t168696 = c2_75970; invoke(t168696, NM(305), SITE(112650), nullptr, uint32_t(0)); });
(void)({ const Value t168697 = q2_75972; set(c2_75970, NM(25), t168697, SITE(112651)); t168697; });
(void)({ const Value t168698 = c2_75970; invoke(t168698, NM(176), SITE(112652), nullptr, uint32_t(0)); });
(void)({ const Value t168699 = P15_75968; ({ const Value t168700[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t168701 = K_75965; ({ const Value t168702[] = {({ const Value t168703 = K_75965; ({ const Value t168704[] = {({ const Value t168705 = L3_75971; ({ const Value t168706[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t168705, NM(282), SITE(112653), t168706, uint32_t(1)); }); }), get(L3_75971, NM(78), SITE(112654)), Value(0.05)}; invoke(t168703, NM(249), SITE(112655), t168704, uint32_t(3)); }); }), Value(0.55)}; invoke(t168701, NM(248), SITE(112656), t168702, uint32_t(2)); }); })}; invoke(t168699, NM(246), SITE(112657), t168700, uint32_t(4)); }); });
(void)({ const Value t168707 = P15_75968; ({ const Value t168708[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t168709[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_75969, undefined, t168709, uint32_t(1)); })}; invoke(t168707, NM(107), SITE(112658), t168708, uint32_t(5)); }); });
(void)({ const Value t168710 = c2_75970; invoke(t168710, NM(38), SITE(112659), nullptr, uint32_t(0)); });
(void)({ const Value t168711 = c2_75970; invoke(t168711, NM(174), SITE(112660), nullptr, uint32_t(0)); });
(void)({ const Value t168712 = c2_75970; ({ const Value t168713[] = {({ const Value t168714 = P15_75968; ({ const Value t168715[] = {Value(5.0)}; invoke(t168714, NM(108), SITE(112661), t168715, uint32_t(1)); }); }), ({ const Value t168716 = P15_75968; ({ const Value t168717[] = {Value(5.6)}; invoke(t168716, NM(256), SITE(112662), t168717, uint32_t(1)); }); }), Value((6.2 * num(get(P15_75968, NM(250), SITE(112663))))), Value(0.92), Value(((G.TAU43_2659 / 2.0) - 0.92)), Value(true)}; invoke(t168712, NM(190), SITE(112664), t168713, uint32_t(6)); }); });
(void)({ const Value t168718 = c2_75970; invoke(t168718, NM(178), SITE(112665), nullptr, uint32_t(0)); });
if (less(get(P15_75968, NM(250), SITE(112666)), Value(3.0), 1)) {
{ double e_75975 = 0.0;
for (; (e_75975 < 26.0); (e_75975 = (e_75975 + 1.0))) {
(void)({ const Value t168720 = P15_75968; ({ const Value t168721[] = {Value((5.0 + ({ double t168723 = (5.4 * std::sqrt(num(({ const Value t168722[] = {Value(e_75975), Value(1.0)}; call(G.hash_228, undefined, t168722, uint32_t(2)); })))); (t168723 * std::cos((e_75975 * 2.4))); }))), Value((6.0 + ({ double t168725 = (5.0 * std::sqrt(num(({ const Value t168724[] = {Value(e_75975), Value(1.0)}; call(G.hash_228, undefined, t168724, uint32_t(2)); })))); (t168725 * std::sin((e_75975 * 2.4))); }))), Value(0.09), ({ const Value t168726[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_75969, undefined, t168726, uint32_t(1)); }), Value(false)}; invoke(t168720, NM(246), SITE(112667), t168721, uint32_t(5)); }); });
} }
}
(void)({ const Value t168727 = P15_75968; ({ const Value t168728[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t168729[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_75969, undefined, t168729, uint32_t(1)); })}; invoke(t168727, NM(260), SITE(112668), t168728, uint32_t(2)); }); });
(void)({ const Value t168730 = P15_75968; ({ const Value t168731[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t168732 = K_75965; ({ const Value t168733[] = {({ const Value t168734 = K_75965; ({ const Value t168735[] = {({ const Value t168736 = L3_75971; ({ const Value t168737[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t168736, NM(282), SITE(112669), t168737, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L3_75971, NM(218), SITE(112670)))))}; invoke(t168734, NM(249), SITE(112671), t168735, uint32_t(3)); }); })}; invoke(t168732, NM(248), SITE(112672), t168733, uint32_t(1)); }); })}; invoke(t168730, NM(107), SITE(112673), t168731, uint32_t(5)); }); });
(void)({ const Value t168738 = P15_75968; ({ const Value t168739[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t168740[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_75969, undefined, t168740, uint32_t(1)); })}; invoke(t168738, NM(107), SITE(112674), t168739, uint32_t(5)); }); });
(void)({ const Value t168741 = K_75965; ({ const Value t168742[] = {add(get(i_75966, NM(77), SITE(112675)), Value(4.4)), add(get(i_75966, NM(133), SITE(112676)), Value(0.4)), ({ Obj* t168743 = object(2); copyInto(t168743, ({ const Value t168744 = K_75965; ({ const Value t168745[] = {get(i_75966, NM(131), SITE(112677))}; invoke(t168744, NM(368), SITE(112678), t168745, uint32_t(1)); }); })); t168743->put(NM(139), Value((-1.0))); Value{t168743}; })}; invoke(t168741, NM(151), SITE(112679), t168742, uint32_t(3)); }); });
(void)({ const Value t168746 = K_75965; ({ const Value t168747[] = {add(get(i_75966, NM(77), SITE(112680)), Value(0.6)), Value((num(get(i_75966, NM(133), SITE(112681))) - 1.8)), ({ Obj* t168748 = object(3); copyInto(t168748, ({ const Value t168749 = K_75965; ({ const Value t168750[] = {add(get(i_75966, NM(131), SITE(112682)), Value(3.0))}; invoke(t168749, NM(368), SITE(112683), t168750, uint32_t(1)); }); })); t168748->put(NM(139), Value(1.0)); t168748->put(NM(57), TX(664)); Value{t168748}; })}; invoke(t168746, NM(151), SITE(112684), t168747, uint32_t(3)); }); });
(void)({ const Value t168751 = P15_75968; ({ const Value t168752[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t168753[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_75969, undefined, t168753, uint32_t(1)); })}; invoke(t168751, NM(107), SITE(112685), t168752, uint32_t(5)); }); });
(void)({ const Value t168754 = P15_75968; ({ const Value t168755[] = {TX(8364), Value(5.0), Value(5.25), Value(1.02), ({ const Value t168756 = K_75965; ({ const Value t168757[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t168756, NM(248), SITE(112686), t168757, uint32_t(1)); }); })}; invoke(t168754, NM(37), SITE(112687), t168755, uint32_t(5)); }); });
(void)({ const Value t168758[] = {K_75965, P15_75968, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_2422, NM(71), SITE(112688)), Value(1.3)}; call(G.tube4_2429, undefined, t168758, uint32_t(5)); });
(void)({ const Value t168759[] = {K_75965, i_75966, Value((num(get(i_75966, NM(133), SITE(112689))) - 5.0)), listed({listed({Value((-13.0)), TX(2100), ({ Value t168760 = G.COATS4_2676; element(t168760, Jmod(num(get(i_75966, NM(131), SITE(112690))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(2098), ({ Value t168761 = G.COATS4_2676; element(t168761, Jmod(double(i32(num(get(i_75966, NM(131), SITE(112691)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2674, undefined, t168759, uint32_t(4)); });
(void)({ const Value t168762[] = {K_75965, P15_75968, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM17_2661}; call(G.lampRow_2482, undefined, t168762, uint32_t(4)); });
return undefined;
}
// volley 85409
Value w12393(const Call& c) { Globals& G = *now_; (void)c;     Value K_76202 = c[0]; Value q2_76203 = c[1]; Value T5_76204 = c[2]; 
Value P15_76205 = ({ const Value t169514[] = {K_76202, T5_76204}; call(G.small6_2672, undefined, t169514, uint32_t(2)); }); Value t_76206 = get(K_76202, NM(148), SITE(113117)); double u_76207 = Jmod((num(t_76206) * 0.55), 1.0); double side7_76208 = double(i32(std::floor((num(t_76206) * 0.55))) & i32(1.0)); Value x_76209 = ({ const Value t169515[] = {Value((-3.4)), Value(3.4), Value((truthy(side7_76208) ? (1.0 - u_76207) : u_76207))}; call(G.mix3_225, undefined, t169515, uint32_t(3)); }); double y_76210 = (2.0 + (((5.4 * u_76207) * (1.0 - u_76207)) * 1.6));
(void)({ const Value t169516 = P15_76205; ({ const Value t169517[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t169518 = T5_76204; ({ const Value t169519[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t169518, NM(176), SITE(113118), t169519, uint32_t(1)); }); }), Value(1.4)}; invoke(t169516, NM(261), SITE(113119), t169517, uint32_t(3)); }); });
(void)({ const Value t169520 = P15_76205; ({ const Value t169521[] = {({ Arr* t169522 = array(2); spread(t169522, ({ const Value t169523 = global(NM(169), SITE(113120)); ({ const Value t169524[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12394, "", 2, {}, 2))}; invoke(t169523, NM(125), SITE(113121), t169524, uint32_t(2)); }); })); spread(t169522, ({ const Value t169525 = global(NM(169), SITE(113122)); ({ const Value t169526[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w12395, "", 2, {}, 2))}; invoke(t169525, NM(125), SITE(113123), t169526, uint32_t(2)); }); })); Value{t169522}; }), ({ const Value t169527 = T5_76204; ({ const Value t169528[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t169527, NM(176), SITE(113124), t169528, uint32_t(1)); }); }), Value(0.7)}; invoke(t169520, NM(261), SITE(113125), t169521, uint32_t(3)); }); });
(void)({ const Value t169529 = P15_76205; ({ const Value t169530[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t169531 = T5_76204; ({ const Value t169532[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t169531, NM(176), SITE(113126), t169532, uint32_t(1)); }); }), Value(1.6)}; invoke(t169529, NM(261), SITE(113127), t169530, uint32_t(3)); }); });
for (Walk t169533(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t169533.next();) { const Value t169534 = listOf(t169533.now()); Value a2_76215 = element(t169534, 0.0); Value d_76216 = element(t169534, 1.0);
{
bool hot3_76217 = (std::fabs((num(a2_76215) - num(x_76209))) < 1.6);
(void)({ const Value t169535[] = {K_76202, ({ Value t169536 = add(get(q2_76203, NM(77), SITE(113128)), a2_76215); add(t169536, Value((0.3 * std::sin(num(add(Value((num(t_76206) * 1.3)), a2_76215)))))); }), get(q2_76203, NM(133), SITE(113129)), Value(({ double t169537 = (double(i32((num(a2_76215) * 10.0)) | i32(0.0)) + 80.0); (t169537 + double(i32(num(get(q2_76203, NM(135), SITE(113130)))) & i32(7.0))); })), made(SHAPE(1856), {d_76216, TX(65), (hot3_76217 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_76207)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2678, undefined, t169535, uint32_t(5)); });
}
}
(void)({ const Value t169538 = P15_76205; ({ const Value t169539[] = {x_76209, Value(y_76210), Value(0.15), ({ const Value t169540 = T5_76204; ({ const Value t169541[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t169540, NM(176), SITE(113131), t169541, uint32_t(1)); }); })}; invoke(t169538, NM(246), SITE(113132), t169539, uint32_t(4)); }); });
return undefined;
}
// photographer 85577
Value w12412(const Call& c) { Globals& G = *now_; (void)c;     Value K_76362 = c[0]; Value q2_76363 = c[1]; Value T5_76364 = c[2]; 
(void)({ const Value t169881 = K_76362; ({ const Value t169882[] = {Value((num(get(q2_76363, NM(77), SITE(113374))) - 2.6)), get(q2_76363, NM(133), SITE(113375)), ({ Obj* t169883 = object(3); copyInto(t169883, ({ const Value t169884 = K_76362; ({ const Value t169885[] = {get(q2_76363, NM(135), SITE(113376))}; invoke(t169884, NM(368), SITE(113377), t169885, uint32_t(1)); }); })); t169883->put(NM(57), TX(665)); t169883->put(NM(139), Value(1.0)); Value{t169883}; })}; invoke(t169881, NM(151), SITE(113378), t169882, uint32_t(3)); }); });
(void)({ const Value t169886 = K_76362; ({ const Value t169887[] = {add(get(q2_76363, NM(77), SITE(113379)), Value(1.6)), get(q2_76363, NM(133), SITE(113380)), ({ Obj* t169888 = object(6); copyInto(t169888, ({ const Value t169889 = K_76362; ({ const Value t169890[] = {add(get(q2_76363, NM(135), SITE(113381)), Value(3.0))}; invoke(t169889, NM(368), SITE(113382), t169890, uint32_t(1)); }); })); t169888->put(NM(86), TX(8410)); t169888->put(NM(92), TX(8410)); t169888->put(NM(138), TX(1015)); t169888->put(NM(148), Value((num(get(K_76362, NM(148), SITE(113383))) * 0.3))); t169888->put(NM(139), Value((-1.0))); Value{t169888}; })}; invoke(t169886, NM(151), SITE(113384), t169887, uint32_t(3)); }); });
Value P15_76365 = ({ const Value t169891[] = {K_76362, T5_76364}; call(G.small6_2672, undefined, t169891, uint32_t(2)); });
(void)({ const Value t169892 = P15_76365; ({ const Value t169893[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T5_76364, NM(254), SITE(113385)), Value(1.0)}; invoke(t169892, NM(261), SITE(113386), t169893, uint32_t(3)); }); });
(void)({ const Value t169894 = P15_76365; ({ const Value t169895[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t169896 = T5_76364; ({ const Value t169897[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t169896, NM(176), SITE(113387), t169897, uint32_t(1)); }); })}; invoke(t169894, NM(260), SITE(113388), t169895, uint32_t(2)); }); });
return undefined;
}
// ibis 85815
Value w12443(const Call& c) { (void)c;     Value K_76549 = c[0]; Value q2_76550 = c[1]; Value T5_76551 = c[2]; 
double n3_76552 = (4.0 + double(i32((num(({ const Value t170452 = T5_76551; ({ const Value t170453[] = {Value(1.0)}; invoke(t170452, NM(152), SITE(113779), t170453, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_76553 = (less(({ const Value t170454 = T5_76551; ({ const Value t170455[] = {Value(2.0)}; invoke(t170454, NM(152), SITE(113780), t170455, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_76554 = 0.0;
for (; (j_76554 < n3_76552); (j_76554 = (j_76554 + 1.0))) {
(void)({ const Value t170457 = K_76549; ({ const Value t170458[] = {TX(604), ({ Value t170464 = ({ Value t170461 = ({ Value t170459 = get(q2_76550, NM(77), SITE(113781)); add(t170459, Value(((j_76554 - (n3_76552 / 2.0)) * 0.8))); }); add(t170461, Value(((dir_76553 * 0.3) * std::sin(({ double t170460 = (num(get(K_76549, NM(148), SITE(113782))) * 0.4); (t170460 + j_76554); }))))); }); add(t170464, Value((0.4 * num(({ const Value t170462 = T5_76551; ({ const Value t170463[] = {Value((30.0 + j_76554))}; invoke(t170462, NM(152), SITE(113783), t170463, uint32_t(1)); }); }))))); }), ({ Value t170467 = get(q2_76550, NM(133), SITE(113784)); add(t170467, Value((1.6 * num(({ const Value t170465 = T5_76551; ({ const Value t170466[] = {Value((10.0 + j_76554))}; invoke(t170465, NM(152), SITE(113785), t170466, uint32_t(1)); }); }))))); }), made(SHAPE(1670), {Value(dir_76553), (less(({ const Value t170468 = T5_76551; ({ const Value t170469[] = {Value((20.0 + j_76554))}; invoke(t170468, NM(152), SITE(113786), t170469, uint32_t(1)); }); }), Value(0.8), 0) ? TX(8437) : TX(8438))})}; invoke(t170457, NM(973), SITE(113787), t170458, uint32_t(4)); }); });
} }
return undefined;
}
// roll3 86356
Value w12484(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76758 = c[0]; Value k_76759 = c[1]; Value X_76760 = c[2]; Value z_76761 = c[3]; 
return Value(({ double t171047 = ({ double t171045 = (num(({ const Value t171043[] = {sd_76758, k_76759, Value((num(X_76760) / ((num(z_76761) * 0.42) + 230.0)))}; call(G.noise_229, undefined, t171043, uint32_t(3)); })) * 0.6); (t171045 + (num(({ const Value t171044[] = {sd_76758, add(k_76759, Value(40.0)), Value((num(X_76760) / ((num(z_76761) * 0.15) + 70.0)))}; call(G.noise_229, undefined, t171044, uint32_t(3)); })) * 0.27)); }); (t171047 + (num(({ const Value t171046[] = {sd_76758, add(k_76759, Value(80.0)), Value((num(X_76760) / ((num(z_76761) * 0.05) + 22.0)))}; call(G.noise_229, undefined, t171046, uint32_t(3)); })) * 0.13)); }));
}
// starisle 86970
Value w12505(const Call& c) { Globals& G = *now_; (void)c;     Value K_76869 = c[0]; Value i_76870 = c[1]; Value T5_76871 = c[2]; 
Value P15_76872 = ({ const Value t171198[] = {K_76869, i_76870, T5_76871}; call(G.float_2673, undefined, t171198, uint32_t(3)); }); const Value t171199 = T5_76871; needObject(t171199); Value r_76873 = get(t171199, NM(152), SITE(114240)); Value mat5_76874 = get(t171199, NM(255), SITE(114241)); Value g_76875 = ({ const Value t171200[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_76874, undefined, t171200, uint32_t(1)); });
(void)({ const Value t171201 = P15_76872; ({ const Value t171202[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t171203[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_76874, undefined, t171203, uint32_t(1)); })}; invoke(t171201, NM(107), SITE(114242), t171202, uint32_t(5)); }); });
(void)({ const Value t171204 = P15_76872; ({ const Value t171205[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_76875, Value(false)}; invoke(t171204, NM(260), SITE(114243), t171205, uint32_t(3)); }); });
{ double e_76876 = 0.0;
for (; (e_76876 < 5.0); (e_76876 = (e_76876 + 1.0))) {
{
double a2_76877 = ((-76.0) + (e_76876 * 31.5)); double k_76878 = Jmod(num(({ Value t171207 = get(i_76870, NM(131), SITE(114244)); add(t171207, Value((e_76876 * 3.0))); })), 4.0); Value wall5_76879 = ({ const Value t171208[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_76878)}; call(mat5_76874, undefined, t171208, uint32_t(1)); }); Value tile_76880 = ({ const Value t171209[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_76874, undefined, t171209, uint32_t(1)); });
if ((k_76878 == 3.0)) {
{
(void)({ const Value t171210 = P15_76872; ({ const Value t171211[] = {Value(a2_76877), Value(2.0), Value(20.0), Value(4.0), wall5_76879}; invoke(t171210, NM(107), SITE(114245), t171211, uint32_t(5)); }); });
(void)({ const Value t171212 = P15_76872; ({ const Value t171213[] = {Value((a2_76877 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall5_76879}; invoke(t171212, NM(107), SITE(114246), t171213, uint32_t(5)); }); });
(void)({ const Value t171214 = P15_76872; ({ const Value t171215[] = {Value((a2_76877 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t171216[] = {K_76869, ({ const Value t171217[] = {Value(e_76876)}; call(r_76873, undefined, t171217, uint32_t(1)); })}; call(G.glass_2743, undefined, t171216, uint32_t(2)); })}; invoke(t171214, NM(107), SITE(114247), t171215, uint32_t(5)); }); });
(void)({ const Value t171218 = P15_76872; ({ const Value t171219[] = {Value((a2_76877 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t171220[] = {K_76869, ({ const Value t171221[] = {Value((e_76876 + 9.0))}; call(r_76873, undefined, t171221, uint32_t(1)); })}; call(G.glass_2743, undefined, t171220, uint32_t(2)); })}; invoke(t171218, NM(107), SITE(114248), t171219, uint32_t(5)); }); });
(void)({ const Value t171222 = P15_76872; ({ const Value t171223[] = {Value((a2_76877 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t171224[] = {G.CREAM5_2734}; call(mat5_76874, undefined, t171224, uint32_t(1)); })}; invoke(t171222, NM(107), SITE(114249), t171223, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t171225 = P15_76872; ({ const Value t171226[] = {Value(a2_76877), Value(2.0), Value(21.0), Value(6.4), wall5_76879}; invoke(t171225, NM(107), SITE(114250), t171226, uint32_t(5)); }); });
(void)({ const Value t171227 = P15_76872; ({ const Value t171228[] = {listed({listed({Value((a2_76877 - 1.0)), Value(8.2)}), listed({Value((a2_76877 + 3.0)), Value(11.0)}), listed({Value((a2_76877 + 18.0)), Value(11.0)}), listed({Value((a2_76877 + 22.0)), Value(8.2)})}), ((k_76878 == 1.0) ? tile_76880 : ({ const Value t171229[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_76874, undefined, t171229, uint32_t(1)); }))}; invoke(t171227, NM(260), SITE(114251), t171228, uint32_t(2)); }); });
if ((k_76878 < 2.0)) {
{
(void)({ const Value t171230 = P15_76872; ({ const Value t171231[] = {Value((a2_76877 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall5_76879}; invoke(t171230, NM(107), SITE(114252), t171231, uint32_t(5)); }); });
(void)({ const Value t171232 = P15_76872; ({ const Value t171233[] = {listed({listed({Value((a2_76877 + 13.4)), Value(13.0)}), listed({Value((a2_76877 + 16.0)), Value(15.0)}), listed({Value((a2_76877 + 18.6)), Value(13.0)})}), tile_76880}; invoke(t171232, NM(260), SITE(114253), t171233, uint32_t(2)); }); });
}
}
(void)({ const Value t171234[] = {K_76869, P15_76872, Value((a2_76877 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t171235 = get(i_76870, NM(131), SITE(114254)); add(t171235, Value(e_76876)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_2744, undefined, t171234, uint32_t(12)); });
}
}
for (Walk t171236(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t171236.next();) { const Value t171237 = listOf(t171236.now()); Value x_76881 = element(t171237, 0.0); Value h4_76882 = element(t171237, 1.0);
(void)({ Value t171241 = add(Value(a2_76877), x_76881); Value t171242 = add(h4_76882, Value((3.0 * num(({ const Value t171238[] = {add(Value((e_76876 * 5.0)), x_76881)}; call(r_76873, undefined, t171238, uint32_t(1)); }))))); double t171243 = double(i32(num(add(({ Value t171239 = get(i_76870, NM(131), SITE(114255)); add(t171239, Value((e_76876 * 7.0))); }), x_76881))) | i32(0.0)); Value t171244 = ({ const Value t171240[] = {G.LEAF2_2731}; call(mat5_76874, undefined, t171240, uint32_t(1)); }); f3015(K_76869, P15_76872, t171241, t171242, Value(t171243), t171244, (equal(x_76881, Value(24.0)) ? TX(2091) : TX(2090))); });
}
(void)({ const Value t171245 = P15_76872; ({ const Value t171246[] = {Value((a2_76877 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t171247[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_76874, undefined, t171247, uint32_t(1)); })}; invoke(t171245, NM(107), SITE(114256), t171246, uint32_t(5)); }); });
if (less(({ const Value t171248[] = {Value((40.0 + e_76876))}; call(r_76873, undefined, t171248, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q4_76883 = ({ const Value t171249[] = {K_76869, ({ const Value t171250 = K_76869; ({ const Value t171251[] = {add(add(get(i_76870, NM(77), SITE(114257)), Value(a2_76877)), Value(8.0)), Value((num(get(i_76870, NM(133), SITE(114258))) - 8.0))}; invoke(t171250, NM(311), SITE(114259), t171251, uint32_t(2)); }); }), ({ const Value t171252 = K_76869; ({ const Value t171253[] = {Value((0.08 * std::sin(num(({ Value t171254 = get(K_76869, NM(148), SITE(114260)); add(t171254, Value(e_76876)); }))))), Value((num(get(i_76870, NM(133), SITE(114261))) - 8.0))}; invoke(t171252, NM(312), SITE(114262), t171253, uint32_t(2)); }); }), Value(({ Value t171256 = get(K_76869, NM(196), SITE(114263)); (num(t171256) / num(({ double t171255 = (num(get(i_76870, NM(133), SITE(114264))) - 8.0); add(Value(t171255), get(K_76869, NM(300), SITE(114265))); }))); })), get(P15_76872, NM(254), SITE(114266))}; call(G.pen5_2427, undefined, t171249, uint32_t(5)); });
(void)({ const Value t171257[] = {K_76869, Q4_76883, Value(0.0), Value(11.0), ({ const Value t171258[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_76874, undefined, t171258, uint32_t(1)); }), made(SHAPE(515), {Value(1.1)})}; call(G.boat2_2658, undefined, t171257, uint32_t(6)); });
(void)({ const Value t171259 = Q4_76883; ({ const Value t171260[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t171261[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_76874, undefined, t171261, uint32_t(1)); })}; invoke(t171259, NM(260), SITE(114267), t171260, uint32_t(2)); }); });
(void)({ const Value t171262 = Q4_76883; ({ const Value t171263[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t171264[] = {K_76869, Value(0.4)}; call(G.glass_2743, undefined, t171264, uint32_t(2)); })}; invoke(t171262, NM(107), SITE(114268), t171263, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t171265[] = {K_76869, P15_76872, ({ const Value t171266 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t171267[] = {Value(function(w12506, "", 1, {}, 2))}; invoke(t171266, NM(16), SITE(114269), t171267, uint32_t(1)); }); }), G.WARM18_2728}; call(G.lampRow_2482, undefined, t171265, uint32_t(4)); });
return undefined;
}
// function 87603
Value w12557(const Call& c) { (void)c;     Value __77303 = c[0]; Value k_77304 = c[1]; 
return listed({Value(((-7.6) + (num(k_77304) * 0.66))), Value((truthy(double(i32(num(k_77304)) & i32(1.0))) ? 2.66 : 2.9))});
}
// yellowbridge 87645
Value w12565(const Call& c) { Globals& G = *now_; (void)c;     Value K_77337 = c[0]; Value i_77338 = c[1]; Value T5_77339 = c[2]; 
Value z_77340 = get(i_77338, NM(133), SITE(115066)); double m3_77341 = ({ Value t172754 = get(K_77337, NM(196), SITE(115067)); (num(t172754) / num(add(z_77340, get(K_77337, NM(300), SITE(115068))))); }); Value P15_77342 = ({ const Value t172755[] = {K_77337, ({ const Value t172756 = K_77337; ({ const Value t172757[] = {get(i_77338, NM(77), SITE(115069)), z_77340}; invoke(t172756, NM(311), SITE(115070), t172757, uint32_t(2)); }); }), ({ const Value t172758 = K_77337; ({ const Value t172759[] = {Value(0.0), z_77340}; invoke(t172758, NM(312), SITE(115071), t172759, uint32_t(2)); }); }), Value(m3_77341), get(T5_77339, NM(48), SITE(115072))}; call(G.pen5_2427, undefined, t172755, uint32_t(5)); }); const Value t172760 = T5_77339; needObject(t172760); Value mat5_77343 = get(t172760, NM(255), SITE(115073)); Value con_77344 = ({ const Value t172761[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_77343, undefined, t172761, uint32_t(1)); }); double E2_77346 = 3400.0; double x02_77347 = Jmax((-E2_77346), ((({ Value t172764 = get(get(K_77337, NM(107), SITE(115074)), NM(7), SITE(115075)); (num(t172764) - num(({ const Value t172762 = P15_77342; ({ const Value t172763[] = {Value(0.0)}; invoke(t172762, NM(108), SITE(115076), t172763, uint32_t(1)); }); }))); }) / m3_77341) - 60.0)); double x12_77348 = Jmin(E2_77346, ((({ Value t172767 = get(K_77337, NM(315), SITE(115077)); (num(t172767) - num(({ const Value t172765 = P15_77342; ({ const Value t172766[] = {Value(0.0)}; invoke(t172765, NM(108), SITE(115078), t172766, uint32_t(1)); }); }))); }) / m3_77341) + 60.0));
if ((x12_77348 <= x02_77347)) {
return undefined;
}
(void)({ const double t172768 = 0.7; set(get(K_77337, NM(154), SITE(115079)), NM(177), Value(t172768), SITE(115080)); t172768; });
Value l_77349 = Value(array());
{ double e_77352 = 0.0;
for (; (e_77352 <= 60.0); (e_77352 = (e_77352 + 1.0))) {
{
Value x_77353 = ({ const Value t172770[] = {Value(x02_77347), Value(x12_77348), Value((e_77352 / 60.0))}; call(G.mix3_225, undefined, t172770, uint32_t(3)); });
(void)({ const Value t172771 = l_77349; ({ const Value t172772[] = {listed({x_77353, Value(f12566(x_77353))})}; invoke(t172771, NM(2), SITE(115081), t172772, uint32_t(1)); }); });
}
} }
(void)({ const Value t172773 = P15_77342; ({ const Value t172774[] = {({ const Value t172779 = ({ const Value t172777 = ({ const Value t172775 = global(NM(169), SITE(115082)); ({ const Value t172776[] = {made(SHAPE(12), {Value((std::floor(((x12_77348 - x02_77347) / 42.0)) + 1.0))}), Value(function(w12567, "", 2, {Value(x02_77347)}, 2))}; invoke(t172775, NM(125), SITE(115083), t172776, uint32_t(2)); }); }); ({ const Value t172778[] = {Value(function(w12568, "", 1, {Value(x12_77348)}, 2))}; invoke(t172777, NM(52), SITE(115084), t172778, uint32_t(1)); }); }); ({ const Value t172780[] = {Value(function(w12569, "", 1, {}, 2))}; invoke(t172779, NM(16), SITE(115085), t172780, uint32_t(1)); }); }), con_77344, Value(Jmax(1.0, (4.0 * m3_77341)))}; invoke(t172773, NM(261), SITE(115086), t172774, uint32_t(3)); }); });
(void)({ const Value t172781 = P15_77342; ({ const Value t172782[] = {({ Arr* t172783 = array(2); spread(t172783, ({ const Value t172784 = l_77349; ({ const Value t172785[] = {Value(function(w12570, "", 1, {}, 2))}; invoke(t172784, NM(16), SITE(115087), t172785, uint32_t(1)); }); })); spread(t172783, ({ const Value t172788 = ({ const Value t172787 = ({ const Value t172786 = l_77349; invoke(t172786, NM(226), SITE(115088), nullptr, uint32_t(0)); }); invoke(t172787, NM(216), SITE(115089), nullptr, uint32_t(0)); }); ({ const Value t172789[] = {Value(function(w12571, "", 1, {}, 2))}; invoke(t172788, NM(16), SITE(115090), t172789, uint32_t(1)); }); })); Value{t172783}; }), con_77344, Value(false)}; invoke(t172781, NM(260), SITE(115091), t172782, uint32_t(3)); }); });
(void)({ const Value t172790 = P15_77342; ({ const Value t172791[] = {listed({({ const Value t172792 = l_77349; ({ const Value t172793[] = {Value(function(w12572, "", 1, {}, 2))}; invoke(t172792, NM(16), SITE(115092), t172793, uint32_t(1)); }); })}), ({ const Value t172794[] = {K_77337, Value(0.25)}; call(G.dark2_2737, undefined, t172794, uint32_t(2)); }), Value(1.0)}; invoke(t172790, NM(261), SITE(115093), t172791, uint32_t(3)); }); });
for (Walk t172795(listed({Value((-1.0)), Value(1.0)})); t172795.next();) { Value d_77364 = t172795.now();
{
double x_77365 = (num(d_77364) * 183.0);
(void)({ const Value t172796 = P15_77342; ({ const Value t172797[] = {Value((x_77365 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_77344, Value(false)}; invoke(t172796, NM(107), SITE(115094), t172797, uint32_t(6)); }); });
(void)({ const Value t172798 = P15_77342; ({ const Value t172799[] = {listed({listed({Value((x_77365 - 3.6)), Value(0.0)}), listed({Value((x_77365 - 2.0)), Value(131.0)}), listed({Value((x_77365 + 2.0)), Value(131.0)}), listed({Value((x_77365 + 3.6)), Value(0.0)})}), con_77344, Value((m3_77341 > 0.5))}; invoke(t172798, NM(260), SITE(115095), t172799, uint32_t(3)); }); });
Value f3_77366 = Value(array());
{ double e_77367 = 1.0;
for (; (e_77367 <= 21.0); (e_77367 = (e_77367 + 1.0))) {
(void)({ const Value t172801 = f3_77366; ({ const Value t172802[] = {listed({listed({Value(x_77365), Value((76.0 + (e_77367 * 2.3)))}), listed({Value((x_77365 - (e_77367 * 8.2))), Value(59.0)})}), listed({listed({Value(x_77365), Value((76.0 + (e_77367 * 2.3)))}), listed({Value((x_77365 + (e_77367 * 8.2))), Value(59.0)})})}; invoke(t172801, NM(2), SITE(115096), t172802, uint32_t(2)); }); });
} }
(void)({ const Value t172803 = P15_77342; ({ const Value t172804[] = {f3_77366, ({ const Value t172805 = K_77337; ({ const Value t172806[] = {({ const Value t172807 = K_77337; ({ const Value t172808[] = {({ const Value t172809 = K_77337; ({ const Value t172810[] = {({ const Value t172811 = K_77337; ({ const Value t172812[] = {z_77340, ({ const Value t172813 = get(K_77337, NM(186), SITE(115097)); ({ const Value t172814[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t172813, NM(282), SITE(115098), t172814, uint32_t(1)); }); })}; invoke(t172811, NM(299), SITE(115099), t172812, uint32_t(2)); }); }), get(get(K_77337, NM(186), SITE(115100)), NM(78), SITE(115101)), Value((0.4 * (1.0 - num(get(get(K_77337, NM(186), SITE(115102)), NM(278), SITE(115103))))))}; invoke(t172809, NM(249), SITE(115104), t172810, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K_77337, NM(186), SITE(115105)), NM(218), SITE(115106)))))}; invoke(t172807, NM(249), SITE(115107), t172808, uint32_t(3)); }); })}; invoke(t172805, NM(248), SITE(115108), t172806, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_77341)))}; invoke(t172803, NM(261), SITE(115109), t172804, uint32_t(3)); }); });
if (less(get(get(K_77337, NM(186), SITE(115110)), NM(218), SITE(115111)), Value(0.01), 1)) {
(void)({ const Value t172815[] = {K_77337, ({ const Value t172816 = P15_77342; ({ const Value t172817[] = {Value(x_77365)}; invoke(t172816, NM(108), SITE(115112), t172817, uint32_t(1)); }); }), ({ const Value t172818 = P15_77342; ({ const Value t172819[] = {Value(96.0)}; invoke(t172818, NM(256), SITE(115113), t172819, uint32_t(1)); }); }), Value((60.0 * m3_77341)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K_77337, NM(186), SITE(115114)), NM(218), SITE(115115)))))}; call(G.glow3_2428, undefined, t172815, uint32_t(6)); });
}
for (Walk t172820(listed({Value((-34.0)), Value(34.0)})); t172820.next();) { Value e_77368 = t172820.now();
(void)({ const Value t172821 = P15_77342; ({ const Value t172822[] = {Value((num(add(Value(x_77365), e_77368)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_77344, Value(false)}; invoke(t172821, NM(107), SITE(115116), t172822, uint32_t(6)); }); });
}
}
}
(void)({ const Value t172823[] = {K_77337, P15_77342, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED14_2730}; call(G.lampRow_2482, undefined, t172823, uint32_t(4)); });
(void)({ const Value t172824[] = {K_77337, P15_77342, ({ const Value t172827 = ({ const Value t172825 = global(NM(169), SITE(115117)); ({ const Value t172826[] = {made(SHAPE(12), {Value(Jmin(90.0, std::floor(((x12_77348 - x02_77347) / 45.0))))}), Value(function(w12573, "", 2, {Value(x02_77347)}, 2))}; invoke(t172825, NM(125), SITE(115118), t172826, uint32_t(2)); }); }); ({ const Value t172828[] = {Value(function(w12574, "", 1, {}, 2))}; invoke(t172827, NM(16), SITE(115119), t172828, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_2482, undefined, t172824, uint32_t(6)); });
{ double e_77372 = 0.0;
for (; (e_77372 < 7.0); (e_77372 = (e_77372 + 1.0))) {
{
double u_77373 = (Jmod((Jmod(({ double t172831 = ({ Value t172830 = get(K_77337, NM(148), SITE(115120)); (num(t172830) * (truthy(double(i32(e_77372) & i32(1.0))) ? 26.0 : (-26.0))); }); (t172831 + (e_77372 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_77373 > x02_77347) && (u_77373 < x12_77348))) {
{
(void)({ Value t172837 = get(K_77337, NM(154), SITE(115124)); ({ const Value t172836 = (less(get(get(K_77337, NM(186), SITE(115122)), NM(218), SITE(115123)), Value(0.4), 1) ? ({ const Value t172832 = K_77337; ({ const Value t172833[] = {(truthy(double(i32(e_77372) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t172832, NM(248), SITE(115121), t172833, uint32_t(2)); }); }) : ({ const Value t172834[] = {({ Value t172835 = G.SHADE_2667; element(t172835, Jmod(e_77372, 6.0)); })}; call(mat5_77343, undefined, t172834, uint32_t(1)); })); set(t172837, NM(25), t172836, SITE(115125)); t172836; }); });
(void)({ const Value t172838 = get(K_77337, NM(154), SITE(115126)); ({ const Value t172839[] = {({ const Value t172840 = P15_77342; ({ const Value t172841[] = {Value(u_77373)}; invoke(t172840, NM(108), SITE(115127), t172841, uint32_t(1)); }); }), ({ const Value t172842 = P15_77342; ({ const Value t172843[] = {Value((f12566(Value(u_77373)) + 4.6))}; invoke(t172842, NM(256), SITE(115128), t172843, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_77341))), Value(Jmax(1.2, (2.4 * m3_77341)))}; invoke(t172838, NM(44), SITE(115129), t172839, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// tippedhouse 88008
Value w12603(const Call& c) { Globals& G = *now_; (void)c;     Value K_77600 = c[0]; Value i_77601 = c[1]; Value T5_77602 = c[2]; 
Value P15_77603 = ({ const Value t173655[] = {K_77600, T5_77602}; call(G.P04_2735, undefined, t173655, uint32_t(2)); }); const Value t173656 = T5_77602; needObject(t173656); Value mat5_77604 = get(t173656, NM(255), SITE(115539)); Value r_77605 = get(t173656, NM(152), SITE(115540)); Value w_77606 = ({ const Value t173657[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_77604, undefined, t173657, uint32_t(1)); }); Value g_77607 = ({ const Value t173658[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_77604, undefined, t173658, uint32_t(1)); }); Value br_77608 = ({ const Value t173659[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_77604, undefined, t173659, uint32_t(1)); });
(void)({ const Value t173660 = P15_77603; ({ const Value t173661[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_77608}; invoke(t173660, NM(260), SITE(115541), t173661, uint32_t(2)); }); });

(void)({ const Value t173662 = P15_77603; ({ const Value t173663[] = {f12605(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_77606}; invoke(t173662, NM(260), SITE(115542), t173663, uint32_t(2)); }); });
(void)({ const Value t173664 = P15_77603; ({ const Value t173665[] = {f12605(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_77606}; invoke(t173664, NM(260), SITE(115543), t173665, uint32_t(2)); }); });
(void)({ const Value t173666 = P15_77603; ({ const Value t173667[] = {({ const Value t173668 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t173669[] = {Value(function(w12607, "", 1, {}, 2))}; invoke(t173668, NM(16), SITE(115544), t173669, uint32_t(1)); }); }), w_77606, Value(Jmax(2.0, (0.9 * num(get(P15_77603, NM(250), SITE(115545))))))}; invoke(t173666, NM(261), SITE(115546), t173667, uint32_t(3)); }); });
(void)({ const Value t173670 = P15_77603; ({ const Value t173671[] = {({ const Value t173672 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t173673[] = {Value(function(w12608, "", 1, {}, 2))}; invoke(t173672, NM(16), SITE(115547), t173673, uint32_t(1)); }); }), g_77607, Value(1.0)}; invoke(t173670, NM(261), SITE(115548), t173671, uint32_t(3)); }); });
{ double f3_77618 = 0.0;
for (; (f3_77618 < 3.0); (f3_77618 = (f3_77618 + 1.0))) {
for (Walk t173675(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t173675.next();) { Value x_77619 = t173675.now();
(void)({ const Value t173676 = P15_77603; ({ const Value t173677[] = {f12605(listed({listed({Value((num(x_77619) - 0.9)), Value((1.6 + (f3_77618 * 4.0)))}), listed({add(x_77619, Value(0.9)), Value((1.6 + (f3_77618 * 4.0)))}), listed({add(x_77619, Value(0.9)), Value((4.0 + (f3_77618 * 4.0)))}), listed({Value((num(x_77619) - 0.9)), Value((4.0 + (f3_77618 * 4.0)))})})), ({ const Value t173678[] = {K_77600, ({ const Value t173679[] = {get(i_77601, NM(131), SITE(115549)), Value(f3_77618), x_77619}; call(G.hash_228, undefined, t173679, uint32_t(3)); })}; call(G.pane3_2426, undefined, t173678, uint32_t(2)); })}; invoke(t173676, NM(260), SITE(115550), t173677, uint32_t(2)); }); });
}
} }
(void)({ const Value t173680 = P15_77603; ({ const Value t173681[] = {f12605(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_77607}; invoke(t173680, NM(260), SITE(115551), t173681, uint32_t(2)); }); });
(void)({ const Value t173682 = P15_77603; ({ const Value t173683[] = {f12605(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t173684[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_77604, undefined, t173684, uint32_t(1)); })}; invoke(t173682, NM(260), SITE(115552), t173683, uint32_t(2)); }); });
(void)({ const Value t173685 = P15_77603; ({ const Value t173686[] = {listed({f12605(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f12605(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t173687[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_77604, undefined, t173687, uint32_t(1)); }), Value(1.4)}; invoke(t173685, NM(261), SITE(115553), t173686, uint32_t(3)); }); });
(void)({ const Value t173688 = P15_77603; ({ const Value t173689[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t173690[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_77604, undefined, t173690, uint32_t(1)); })}; invoke(t173688, NM(107), SITE(115554), t173689, uint32_t(5)); }); });
(void)({ const Value t173691 = P15_77603; ({ const Value t173692[] = {({ Value t173693 = listed({TX(8475), TX(8476)}); element(t173693, double(i32(num(get(i_77601, NM(131), SITE(115555)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t173694[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_77604, undefined, t173694, uint32_t(1)); })}; invoke(t173691, NM(37), SITE(115556), t173692, uint32_t(5)); }); });
(void)({ const Value t173695[] = {K_77600, P15_77603, ({ Value t173696 = listed({TX(8475), TX(8476)}); element(t173696, double(i32(num(get(i_77601, NM(131), SITE(115557)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_2422, NM(924), SITE(115558)), Value((less(get(get(K_77600, NM(186), SITE(115559)), NM(218), SITE(115560)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2430, undefined, t173695, uint32_t(8)); });
if (less(get(get(K_77600, NM(186), SITE(115561)), NM(218), SITE(115562)), Value(0.01), 1)) {
(void)({ const Value t173697[] = {K_77600, ({ const Value t173698 = P15_77603; ({ const Value t173699[] = {Value(0.0)}; invoke(t173698, NM(108), SITE(115563), t173699, uint32_t(1)); }); }), ({ const Value t173700 = P15_77603; ({ const Value t173701[] = {Value(9.0)}; invoke(t173700, NM(256), SITE(115564), t173701, uint32_t(1)); }); }), Value((22.0 * num(get(P15_77603, NM(250), SITE(115565))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K_77600, NM(186), SITE(115566)), NM(218), SITE(115567)))))}; call(G.glow3_2428, undefined, t173697, uint32_t(6)); });
}
{ double e_77620 = 0.0;
for (; (e_77620 < 4.0); (e_77620 = (e_77620 + 1.0))) {
(void)({ const Value t173703 = K_77600; ({ const Value t173704[] = {Value(({ double t173705 = (num(get(i_77601, NM(77), SITE(115568))) - 20.0); (t173705 + (e_77620 * 2.2)); })), Value((num(get(i_77601, NM(133), SITE(115569))) - 2.0)), ({ Obj* t173706 = object(5); copyInto(t173706, ({ const Value t173707 = K_77600; ({ const Value t173708[] = {({ Value t173709 = get(i_77601, NM(131), SITE(115570)); add(t173709, Value(e_77620)); })}; invoke(t173707, NM(368), SITE(115571), t173708, uint32_t(1)); }); })); t173706->put(NM(158), Value((truthy(double(i32(e_77620) & i32(1.0))) ? 0.7 : 1.0))); t173706->put(NM(138), ((e_77620 == 2.0) ? TX(1015) : TX(65))); t173706->put(NM(139), Value(1.0)); t173706->put(NM(57), ((e_77620 == 0.0) ? TX(665) : ({ 0.0; undefined; }))); Value{t173706}; })}; invoke(t173703, NM(151), SITE(115572), t173704, uint32_t(3)); }); });
} }
for (Walk t173710(listed({Value(22.0), Value(28.0)})); t173710.next();) { Value x_77621 = t173710.now();
(void)({ double t173713 = (9.0 + (3.0 * num(({ const Value t173711[] = {x_77621}; call(r_77605, undefined, t173711, uint32_t(1)); })))); double t173714 = double(i32(num(add(get(i_77601, NM(131), SITE(115573)), x_77621))) & i32(1023.0)); f3015(K_77600, P15_77603, x_77621, Value(t173713), Value(t173714), ({ const Value t173712[] = {G.LEAF2_2731}; call(mat5_77604, undefined, t173712, uint32_t(1)); }), undefined); });
}
return undefined;
}
// area 90191
Value w12802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_78343 = c[0]; Value v_78344 = c[1]; Value t175326 = c[2]; if (t175326.undef()) t175326 = Value(0.34); Value s2_78345 = t175326; 
(void)({ const Value t175327 = self; ({ const Value t175328[] = {l_78343}; invoke(t175327, NM(259), SITE(116585), t175328, uint32_t(1)); }); });
(void)({ const Value t175329 = get(self, NM(154), SITE(116586)); invoke(t175329, NM(179), SITE(116587), nullptr, uint32_t(0)); });
if (truthy(v_78344)) {
{
(void)({ Value t175335 = get(self, NM(154), SITE(116591)); ({ const Value t175334 = (!truthy(({ const Value t175332 = global(NM(169), SITE(116589)); ({ const Value t175333[] = {v_78344}; invoke(t175332, NM(1492), SITE(116590), t175333, uint32_t(1)); }); })) ? v_78344 : ({ const Value t175330 = self; ({ const Value t175331[] = {v_78344}; invoke(t175330, NM(581), SITE(116588), t175331, uint32_t(1)); }); })); set(t175335, NM(25), t175334, SITE(116592)); t175334; }); });
(void)({ const Value t175336 = get(self, NM(154), SITE(116593)); invoke(t175336, NM(176), SITE(116594), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_78345)) {
{
(void)({ const Value t175337 = self; ({ const Value t175338[] = {(equal(s2_78345, Value(true)) ? Value(0.34) : s2_78345)}; invoke(t175337, NM(254), SITE(116595), t175338, uint32_t(1)); }); });
(void)({ const Value t175339 = get(self, NM(154), SITE(116596)); invoke(t175339, NM(178), SITE(116597), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tank 90523
Value w12837(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78547 = c[0]; Value w_78548 = c[1]; Value h4_78549 = c[2]; Value sd_78550 = c[3]; 
double n3_78551 = (2.0 + Jmod(num(sd_78550), 2.0)); double W9_78552 = (num(w_78548) / n3_78551);
{ double i_78553 = 0.0;
for (; (i_78553 < n3_78551); (i_78553 = (i_78553 + 1.0))) {
{
double x_78554 = ({ double t175701 = ((-num(w_78548)) / 2.0); (t175701 + (W9_78552 * (i_78553 + 0.5))); }); double H6_78555 = (num(h4_78549) * (0.7 + (0.3 * num(({ const Value t175702[] = {sd_78550, Value(i_78553)}; call(G.hash_228, undefined, t175702, uint32_t(2)); }))))); Value q2_78556 = ({ Value t175703 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t175703, Jmod(num(add(sd_78550, Value(i_78553))), 3.0)); }); double R4_78557 = (W9_78552 * 0.44);
(void)({ const Value t175704 = B13_78547; ({ const Value t175705[] = {listed({listed({Value((x_78554 - R4_78557)), Value(0.0)}), listed({Value((x_78554 - R4_78557)), Value((H6_78555 - (R4_78557 * 0.5)))}), listed({Value((x_78554 - R4_78557)), Value(H6_78555), Value(x_78554), Value(H6_78555)}), listed({Value((x_78554 + R4_78557)), Value(H6_78555), Value((x_78554 + R4_78557)), Value((H6_78555 - (R4_78557 * 0.5)))}), listed({Value((x_78554 + R4_78557)), Value(0.0)})}), q2_78556}; invoke(t175704, NM(260), SITE(116769), t175705, uint32_t(2)); }); });
(void)({ const Value t175706 = B13_78547; ({ const Value t175707[] = {Value((x_78554 - R4_78557)), Value(0.0), Value((2.0 * R4_78557)), Value((H6_78555 - (R4_78557 * 0.3))), Value(0.4)}; invoke(t175706, NM(15), SITE(116770), t175707, uint32_t(5)); }); });
{ double y_78558 = (H6_78555 * 0.2);
for (; (y_78558 < (H6_78555 * 0.9)); (void)(y_78558 = (y_78558 + (H6_78555 * 0.22)))) {
(void)({ const Value t175709 = B13_78547; ({ const Value t175710[] = {listed({listed({Value((x_78554 - R4_78557)), Value(y_78558)}), listed({Value((x_78554 + R4_78557)), Value(y_78558)})}), null, Value(0.0), Value(0.5)}; invoke(t175709, NM(48), SITE(116771), t175710, uint32_t(4)); }); });
} }
(void)({ const Value t175711 = B13_78547; ({ const Value t175712[] = {listed({listed({Value(((x_78554 + R4_78557) + 0.6)), Value(0.0)}), listed({Value(((x_78554 + R4_78557) + 0.6)), Value((H6_78555 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t175711, NM(48), SITE(116772), t175712, uint32_t(3)); }); });
(void)({ const Value t175713 = B13_78547; ({ const Value t175714[] = {Value((x_78554 - (R4_78557 * 0.7))), Value((H6_78555 * 0.52)), Value((R4_78557 * 1.4)), Value((H6_78555 * 0.07)), (truthy(Jmod(num(sd_78550), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t175713, NM(107), SITE(116773), t175714, uint32_t(6)); }); });
}
} }
(void)({ const Value t175715 = B13_78547; ({ const Value t175716[] = {listed({listed({Value(((-num(w_78548)) / 2.0)), Value((num(h4_78549) * 0.3))}), listed({Value((num(w_78548) / 2.0)), Value((num(h4_78549) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t175715, NM(48), SITE(116774), t175716, uint32_t(3)); }); });
return undefined;
}
// basalt 90605
Value w12844(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78615 = c[0]; Value w_78616 = c[1]; Value h4_78617 = c[2]; Value sd_78618 = c[3]; 
double x_78619 = ((-num(w_78616)) / 2.0); double i_78620 = 0.0;
while (({ double t175838 = x_78619; (t175838 < (num(w_78616) / 2.0)); })) {
{
double W9_78621 = (2.0 + (1.6 * num(({ const Value t175839[] = {sd_78618, Value(1.0), Value(i_78620)}; call(G.hash_228, undefined, t175839, uint32_t(3)); })))); double H6_78622 = ({ double t175842 = (num(h4_78617) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t175840[] = {sd_78618, Value(2.0), Value((x_78619 / 11.0))}; call(G.noise_229, undefined, t175840, uint32_t(3)); }))))))); (t175842 + (1.4 * num(({ const Value t175841[] = {sd_78618, Value(3.0), Value(i_78620)}; call(G.hash_228, undefined, t175841, uint32_t(3)); })))); }); Value q2_78623 = ({ const Value t175843[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t175844[] = {sd_78618, Value(4.0), Value(i_78620)}; call(G.hash_228, undefined, t175844, uint32_t(3)); })}; call(G.mixc3_2874, undefined, t175843, uint32_t(3)); });
(void)({ const Value t175845 = B13_78615; ({ const Value t175846[] = {Value(x_78619), Value((-1.0)), Value((W9_78621 * 0.62)), Value((H6_78622 + 1.0)), q2_78623, Value(0.0)}; invoke(t175845, NM(107), SITE(116816), t175846, uint32_t(6)); }); });
(void)({ const Value t175847 = B13_78615; ({ const Value t175848[] = {Value((x_78619 + (W9_78621 * 0.62))), Value((-1.0)), Value((W9_78621 * 0.38)), Value((H6_78622 + 0.6)), ({ const Value t175849[] = {q2_78623, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc3_2874, undefined, t175849, uint32_t(3)); }), Value(0.0)}; invoke(t175847, NM(107), SITE(116817), t175848, uint32_t(6)); }); });
(void)({ const Value t175850 = B13_78615; ({ const Value t175851[] = {listed({listed({Value(x_78619), Value(H6_78622)}), listed({Value((x_78619 + (W9_78621 * 0.3))), Value((H6_78622 + 0.7))}), listed({Value((x_78619 + (W9_78621 * 0.8))), Value((H6_78622 + 0.6))}), listed({Value((x_78619 + W9_78621)), Value((H6_78622 - 0.3))}), listed({Value((x_78619 + (W9_78621 * 0.62))), Value((H6_78622 - 0.1))})}), ({ const Value t175852[] = {q2_78623, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc3_2874, undefined, t175852, uint32_t(3)); }), Value(0.0)}; invoke(t175850, NM(260), SITE(116818), t175851, uint32_t(3)); }); });
(void)(x_78619 = (x_78619 + W9_78621));
(i_78620 = (i_78620 + 1.0));
}
}
return undefined;
}
// campus 90879
Value w12874(const Call& c) { (void)c;     Value r_78808 = c[0]; 
return Value((9.0 + (4.0 * num(r_78808))));
}
// r 91848
Value f12973(double i_79144, Value sd_79139) { Globals& G = *now_; 
return ({ const Value t177020[] = {sd_79139, Value(80.0), Value(i_79144)}; call(G.hash_228, undefined, t177020, uint32_t(3)); });
}
// lampPost 91948
Value w12980(const Call& c) { Globals& G = *now_; (void)c;     Value K_79165 = c[0]; Value X_79166 = c[1]; Value z_79167 = c[2]; Value o_79168 = c[3]; 
const Value t177086 = K_79165; needObject(t177086); Value c2_79169 = get(t177086, NM(154), SITE(117519)); Value f3_79170 = get(t177086, NM(196), SITE(117520)); Value dz_79171 = get(t177086, NM(300), SITE(117521)); Value L3_79172 = get(t177086, NM(186), SITE(117522)); double m3_79173 = (num(f3_79170) / num(add(z_79167, dz_79171))); Value x_79174 = ({ const Value t177087 = K_79165; ({ const Value t177088[] = {X_79166, z_79167}; invoke(t177087, NM(311), SITE(117523), t177088, uint32_t(2)); }); }); Value y_79175 = ({ const Value t177089 = K_79165; ({ const Value t177090[] = {({ const Value t177091 = get(K_79165, NM(144), SITE(117524)); ({ const Value t177092[] = {X_79166}; invoke(t177091, NM(40), SITE(117525), t177092, uint32_t(1)); }); }), z_79167}; invoke(t177089, NM(312), SITE(117526), t177090, uint32_t(2)); }); }); Value n3_79176 = ({ const Value t177093[] = {Value((num(get(L3_79172, NM(218), SITE(117527))) * 1.1))}; call(G.clamp4_224, undefined, t177093, uint32_t(1)); }); Value st4_79177 = ({ const Value t177094 = K_79165; ({ const Value t177095[] = {({ const Value t177096 = K_79165; ({ const Value t177097[] = {({ const Value t177098 = L3_79172; ({ const Value t177099[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t177098, NM(282), SITE(117528), t177099, uint32_t(1)); }); }), get(L3_79172, NM(78), SITE(117529)), Value(0.2)}; invoke(t177096, NM(249), SITE(117530), t177097, uint32_t(3)); }); })}; invoke(t177094, NM(248), SITE(117531), t177095, uint32_t(1)); }); });
if ((less(x_79174, Value((num(get(get(K_79165, NM(107), SITE(117532)), NM(7), SITE(117533))) - 90.0)), 0) || less(x_79174, add(get(K_79165, NM(315), SITE(117534)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t177100 = st4_79177; set(c2_79169, NM(173), t177100, SITE(117535)); t177100; });
(void)({ const double t177101 = Jmax(1.2, (0.14 * m3_79173)); set(c2_79169, NM(177), Value(t177101), SITE(117536)); t177101; });
(void)({ const Value t177102 = c2_79169; invoke(t177102, NM(174), SITE(117537), nullptr, uint32_t(0)); });
(void)({ const Value t177103 = c2_79169; ({ const Value t177104[] = {x_79174, y_79175}; invoke(t177103, NM(181), SITE(117538), t177104, uint32_t(2)); }); });
(void)({ const Value t177105 = c2_79169; ({ const Value t177106[] = {x_79174, Value((num(y_79175) - (5.4 * m3_79173)))}; invoke(t177105, NM(180), SITE(117539), t177106, uint32_t(2)); }); });
(void)({ const Value t177107 = c2_79169; ({ const Value t177108[] = {x_79174, Value((num(y_79175) - (6.6 * m3_79173))), add(x_79174, Value((1.7 * m3_79173))), Value((num(y_79175) - (6.6 * m3_79173)))}; invoke(t177107, NM(227), SITE(117540), t177108, uint32_t(4)); }); });
(void)({ const Value t177109 = c2_79169; invoke(t177109, NM(178), SITE(117541), nullptr, uint32_t(0)); });
(void)({ const Value t177116 = ({ const Value t177110 = K_79165; ({ const Value t177111[] = {({ const Value t177112 = K_79165; ({ const Value t177113[] = {({ const Value t177114 = L3_79172; ({ const Value t177115[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t177114, NM(282), SITE(117542), t177115, uint32_t(1)); }); }), get(o_79168, NM(188), SITE(117543)), Value((0.3 + (0.7 * num(n3_79176))))}; invoke(t177112, NM(249), SITE(117544), t177113, uint32_t(3)); }); })}; invoke(t177110, NM(248), SITE(117545), t177111, uint32_t(1)); }); }); set(c2_79169, NM(25), t177116, SITE(117546)); t177116; });
(void)({ const Value t177117 = c2_79169; ({ const Value t177118[] = {add(x_79174, Value((0.5 * m3_79173))), Value((num(y_79175) - (6.7 * m3_79173))), Value((1.5 * m3_79173)), Value(Jmax(1.6, (0.18 * m3_79173)))}; invoke(t177117, NM(44), SITE(117547), t177118, uint32_t(4)); }); });
if (less(n3_79176, Value(0.02), 1)) {
{
(void)({ const Value t177119[] = {K_79165, add(x_79174, Value((1.2 * m3_79173))), Value((num(y_79175) - (6.5 * m3_79173))), Value((4.2 * m3_79173)), get(o_79168, NM(188), SITE(117548)), Value((0.6 * num(n3_79176)))}; call(G.glow3_2428, undefined, t177119, uint32_t(6)); });
(void)({ const Value t177120 = c2_79169; invoke(t177120, NM(31), SITE(117549), nullptr, uint32_t(0)); });
(void)({ const Value t177121 = c2_79169; ({ const Value t177122[] = {Value(0.0), y_79175}; invoke(t177121, NM(195), SITE(117550), t177122, uint32_t(2)); }); });
(void)({ const Value t177123 = c2_79169; ({ const Value t177124[] = {Value(1.0), Value(0.2)}; invoke(t177123, NM(170), SITE(117551), t177124, uint32_t(2)); }); });
(void)({ const Value t177125 = c2_79169; ({ const Value t177126[] = {Value(0.0), Value((-num(y_79175)))}; invoke(t177125, NM(195), SITE(117552), t177126, uint32_t(2)); }); });
(void)({ const Value t177127[] = {K_79165, add(x_79174, Value((1.2 * m3_79173))), y_79175, Value((8.0 * m3_79173)), get(o_79168, NM(188), SITE(117553)), Value((0.34 * num(n3_79176)))}; call(G.glow3_2428, undefined, t177127, uint32_t(6)); });
(void)({ const Value t177128 = c2_79169; invoke(t177128, NM(38), SITE(117554), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// more 92192
Value w12984(const Call& c) { (void)c;     Value K_79184 = c[0]; Value Q4_79185 = c[1]; Value U2_79186 = c[2]; 
return f3230(K_79184, Q4_79185, 52.0, U2_79186);
}
// function 94370
Value w13081(const Call& c) { Globals& G = *now_; (void)c;   const Value k_79506 = c.fn->held_()[0]; const double wm_79508 = num(c.fn->held_()[1]); const double hm_79507 = num(c.fn->held_()[2]); Box* e_79501 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B13_79509 = c[0]; 
return ({ const Value t177802 = G.TOWER2_2892; const Value t177803 = element(t177802, k_79506); ({ const Value t177804[] = {B13_79509, Value(wm_79508), Value(hm_79507), Value((11.0 + Jmod(num(e_79501->v), 5.0)))}; call(t177803, t177802, t177804, uint32_t(4)); }); });
}
// L_ 95873
Value f13179(Value u_80137, Value A3_80132, Value B13_80133) { Globals& G = *now_; 
return listed({({ const Value t179675[] = {element(A3_80132, 0.0), element(B13_80133, 0.0), u_80137}; call(G.mix3_225, undefined, t179675, uint32_t(3)); }), Value(({ Value t179678 = add(({ const Value t179676[] = {element(A3_80132, 1.0), element(B13_80133, 1.0), u_80137}; call(G.mix3_225, undefined, t179676, uint32_t(3)); }), Value(1.0)); (num(t179678) - ({ double t179677 = (20.0 * num(u_80137)); (t179677 * (1.0 - num(u_80137))); })); }))});
}
// samples 96087
Value w13199(const Call& c) { Globals& G = *now_; (void)c;     Value K_80290 = c[0]; Value q2_80291 = c[1]; Value T5_80292 = c[2]; 
Value P15_80293 = ({ const Value t180042[] = {K_80290, T5_80292}; call(G.small8_3093, undefined, t180042, uint32_t(2)); }); Value f3_80294 = get(T5_80292, NM(176), SITE(119281));
(void)({ const Value t180043 = T5_80292; ({ const Value t180044[] = {get(T5_80292, NM(7), SITE(119282)), get(T5_80292, NM(8), SITE(119283)), Value(1.0)}; invoke(t180043, NM(330), SITE(119284), t180044, uint32_t(3)); }); });
(void)({ const Value t180045 = P15_80293; ({ const Value t180046[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t180047[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_80294, undefined, t180047, uint32_t(1)); })}; invoke(t180045, NM(107), SITE(119285), t180046, uint32_t(5)); }); });
(void)({ const Value t180048 = P15_80293; ({ const Value t180049[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t180048, NM(261), SITE(119286), t180049, uint32_t(1)); }); });
(void)({ const Value t180050 = P15_80293; ({ const Value t180051[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t180052[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_80294, undefined, t180052, uint32_t(1)); })}; invoke(t180050, NM(501), SITE(119287), t180051, uint32_t(2)); }); });
(void)({ const Value t180053[] = {K_80290, get(q2_80291, NM(77), SITE(119288)), get(q2_80291, NM(133), SITE(119289)), made(SHAPE(1940), {Value(1.0), TX(666), Value((-0.24)), ({ Value t180054 = G.HUE2_3101; element(t180054, double(i32(num(get(q2_80291, NM(135), SITE(119290)))) & i32(3.0))); })})}; call(G.who_3102, undefined, t180053, uint32_t(4)); });
if (less(({ const Value t180055 = q2_80291; ({ const Value t180056[] = {Value(2.0)}; invoke(t180055, NM(152), SITE(119291), t180056, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t180057[] = {K_80290, add(get(q2_80291, NM(77), SITE(119292)), Value(5.0)), get(q2_80291, NM(133), SITE(119293)), made(SHAPE(1331), {Value((-1.0)), TX(1015)})}; call(G.who_3102, undefined, t180057, uint32_t(4)); });
}
return undefined;
}
// ajisai 96556
Value w13234(const Call& c) { Globals& G = *now_; (void)c;     Value d_80430 = c[0]; 
return ({ const Value t180306[] = {d_80430, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_3149, undefined, t180306, uint32_t(5)); });
}
// function 97445
Value w13325(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_80899 = c.fn->held_()[0];  Value K2_80907 = c[0]; 
return ({ const Value t181148[] = {K2_80907, ({ const Value t181149 = P15_80899; ({ const Value t181150[] = {Value(0.0)}; invoke(t181149, NM(108), SITE(119789), t181150, uint32_t(1)); }); }), ({ const Value t181151 = P15_80899; ({ const Value t181152[] = {Value(0.0)}; invoke(t181151, NM(256), SITE(119790), t181152, uint32_t(1)); }); }), get(P15_80899, NM(250), SITE(119791)), get(P15_80899, NM(254), SITE(119792))}; call(G.pen6_3148, undefined, t181148, uint32_t(5)); });
}
// function 98126
Value w13357(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81065 = c.fn->held_()[0]; const Value P15_81066 = c.fn->held_()[1]; const Value G17_81069 = c.fn->held_()[2]; const double n3_81072 = num(c.fn->held_()[3]); const Value X_81070 = c.fn->held_()[4];   
return ({ const Value t181364[] = {K_81065, P15_81066, Value((num(G17_81069) * 0.5)), Value((num(G17_81069) * 0.5)), Value((n3_81072 + 1.0)), X_81070}; call(G.townhouse2_3242, undefined, t181364, uint32_t(6)); });
}
// function 100310
Value w13458(const Call& c) { (void)c;   const double w_81786 = num(c.fn->held_()[0]);  Value __81791 = c[0]; Value e_81792 = c[1]; 
return listed({listed({Value((((-w_81786) / 2.0) + ((num(e_81792) * w_81786) / 5.0))), Value(4.1)}), listed({Value((((-w_81786) / 2.0) + ((num(e_81792) * w_81786) / 5.0))), Value(7.1)})});
}
// monkeybath 100422
Value w13470(const Call& c) { Globals& G = *now_; (void)c;     Value K_81869 = c[0]; Value i_81870 = c[1]; Value T5_81871 = c[2]; 
Value P15_81872 = ({ const Value t183516[] = {K_81869, T5_81871}; call(G.at7_3264, undefined, t183516, uint32_t(2)); }); Value f3_81873 = ({ const Value t183517[] = {K_81869}; call(G.near6_2424, undefined, t183517, uint32_t(1)); }); Value s2_81874 = get(i_81870, NM(131), SITE(121008));
{ double e_81875 = 0.0;
for (; (e_81875 < 9.0); (e_81875 = (e_81875 + 1.0))) {
(void)({ const Value t183519 = P15_81872; ({ const Value t183520[] = {({ const Value t183521[] = {add(s2_81874, Value(e_81875)), Value(((-6.0) + (e_81875 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_81875 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_2441, undefined, t183521, uint32_t(7)); }), ({ const Value t183522[] = {(truthy(({ const bool t183523 = less(get(K_81869, NM(347), SITE(121009)), Value(0.4), 1); !t183523 ? Value(t183523) : Value(double(i32(e_81875) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_81873, undefined, t183522, uint32_t(1)); })}; invoke(t183519, NM(260), SITE(121010), t183520, uint32_t(2)); }); });
} }
(void)({ const Value t183524 = P15_81872; ({ const Value t183525[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t183526 = K_81869; ({ const Value t183527[] = {({ const Value t183528 = K_81869; ({ const Value t183529[] = {get(get(K_81869, NM(186), SITE(121011)), NM(289), SITE(121012)), ({ const Value t183530 = get(K_81869, NM(186), SITE(121013)); ({ const Value t183531[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t183530, NM(282), SITE(121014), t183531, uint32_t(1)); }); }), Value(0.5)}; invoke(t183528, NM(249), SITE(121015), t183529, uint32_t(3)); }); })}; invoke(t183526, NM(248), SITE(121016), t183527, uint32_t(1)); }); }), Value(false)}; invoke(t183524, NM(260), SITE(121017), t183525, uint32_t(3)); }); });
{ double e_81876 = 0.0;
for (; (e_81876 < 6.0); (e_81876 = (e_81876 + 1.0))) {
{
double a2_81877 = ((-4.0) + (e_81876 * 1.7));
if ((Jmod(e_81876, 3.0) < 2.0)) {
{
(void)({ const Value t183533 = P15_81872; ({ const Value t183534[] = {Value(a2_81877), Value(0.5), Value(0.26), ({ const Value t183535[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_81873, undefined, t183535, uint32_t(1)); })}; invoke(t183533, NM(246), SITE(121018), t183534, uint32_t(4)); }); });
(void)({ const Value t183536 = P15_81872; ({ const Value t183537[] = {Value((a2_81877 + 0.06)), Value(0.5), Value(0.15), ({ const Value t183538[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_81873, undefined, t183538, uint32_t(1)); }), Value(false)}; invoke(t183536, NM(246), SITE(121019), t183537, uint32_t(5)); }); });
}
} else {
(void)({ const Value t183539 = K_81869; ({ const Value t183540[] = {TX(621), add(get(i_81870, NM(77), SITE(121020)), Value(a2_81877)), get(i_81870, NM(133), SITE(121021)), made(SHAPE(1961), {Value((truthy(double(i32(e_81876) & i32(1.0))) ? 1.0 : (-1.0))), TX(8726), TX(8727)})}; invoke(t183539, NM(973), SITE(121022), t183540, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t183541[] = {K_81869, P15_81872, Value((-5.2)), Value(6.2), Value((-0.62)), s2_81874, Value(9.0)}; call(G.rim_3287, undefined, t183541, uint32_t(7)); });
{ double e_81878 = 0.0;
for (; (e_81878 < 3.0); (e_81878 = (e_81878 + 1.0))) {
(void)({ const Value t183543[] = {K_81869, P15_81872, Value(((-3.0) + (e_81878 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_81874, Value(e_81878))}; call(G.steam_3206, undefined, t183543, uint32_t(8)); });
} }
(void)({ const Value t183544[] = {K_81869, P15_81872, listed({listed({Value((-9.0)), Value(9.0), TX(2335)}), listed({Value(9.0), Value(13.0), TX(2372)}), listed({Value(12.0), Value(11.0), TX(2372)})}), s2_81874}; call(G.trees_3269, undefined, t183544, uint32_t(4)); });
return undefined;
}
// ring2 100800
Value w13502(const Call& c) { Globals& G = *now_; (void)c;     Value K_82073 = c[0]; Value P15_82074 = c[1]; Value a2_82075 = c[2]; Value b_82076 = c[3]; Value n3_82077 = c[4]; Value t183974 = c[5]; if (t183974.undef()) t183974 = Value(0.3); Value r_82078 = t183974; 
(void)({ const Value t183975 = P15_82074; ({ const Value t183976[] = {a2_82075, b_82076, r_82078, ({ const Value t183978 = ({ const Value t183977[] = {K_82073}; call(G.near6_2424, undefined, t183977, uint32_t(1)); }); ({ const Value t183979[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t183978, undefined, t183979, uint32_t(1)); }); })}; invoke(t183975, NM(246), SITE(121243), t183976, uint32_t(4)); }); });
(void)({ const Value t183980 = P15_82074; ({ const Value t183981[] = {a2_82075, b_82076, Value((num(r_82078) * 0.76)), ({ const Value t183983 = ({ const Value t183982[] = {K_82073}; call(G.near6_2424, undefined, t183982, uint32_t(1)); }); ({ const Value t183984[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t183983, undefined, t183984, uint32_t(1)); }); }), Value(false)}; invoke(t183980, NM(246), SITE(121244), t183981, uint32_t(5)); }); });
(void)({ const Value t183985 = P15_82074; ({ const Value t183986[] = {Value(toStr(n3_82077)), a2_82075, Value((num(b_82076) - (num(r_82078) * 0.36))), Value((num(r_82078) * 0.98)), ({ const Value t183988 = ({ const Value t183987[] = {K_82073}; call(G.near6_2424, undefined, t183987, uint32_t(1)); }); ({ const Value t183989[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t183988, undefined, t183989, uint32_t(1)); }); })}; invoke(t183985, NM(37), SITE(121245), t183986, uint32_t(5)); }); });
return undefined;
}
// truckshow 101426
Value w13572(const Call& c) { Globals& G = *now_; (void)c;     Value K_82528 = c[0]; Value q2_82529 = c[1]; Value T5_82530 = c[2]; 
Value H6_82531 = get(get(K_82528, NM(144), SITE(122055)), NM(40), SITE(122056)); Value P15_82532 = get(get(get(get(K_82528, NM(144), SITE(122057)), NM(78), SITE(122058)), NM(613), SITE(122059)), NM(282), SITE(122060));
{ double e_82533 = 0.0;
for (; (e_82533 < 1.0); (e_82533 = (e_82533 + 1.0))) {
(void)({ const Value t185399 = K_82528; ({ const Value t185400[] = {made(SHAPE(503), {TX(8788), add(Value(40.0), ({ const Value t185401[] = {get(q2_82529, NM(135), SITE(122061)), Value(60.0)}; call(G.mod2_3211, undefined, t185401, uint32_t(2)); })), ({ Value t185402 = get(q2_82529, NM(77), SITE(122062)); add(t185402, Value((e_82533 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P15_82532, ({ const Value t185403[] = {get(q2_82529, NM(135), SITE(122063)), lengthOf(P15_82532, SITE(122064))}; call(G.mod2_3211, undefined, t185403, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_82529, NM(133), SITE(122065)), H6_82531}; invoke(t185399, NM(1501), SITE(122066), t185400, uint32_t(3)); }); });
} }
return undefined;
}
// species 102713
Value w13684(const Call& c) { (void)c;     Value r_83077 = c[0]; 
return (less(r_83077, Value(0.5), 0) ? listed({TX(2372), Value(12.0), Value(22.0)}) : (less(r_83077, Value(0.7), 0) ? listed({TX(2335), Value(5.0), Value(8.0)}) : (less(r_83077, Value(0.86), 0) ? listed({TX(2355), Value(5.0), Value(8.0)}) : listed({TX(2398), Value(3.0), Value(5.0)}))));
}
// tools 103164
Value w13717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83186 = c[0]; Value f3_83187 = c[1]; Value t186860 = c[2]; if (t186860.undef()) t186860 = Value(900.0); Value w_83188 = t186860; Value t186861 = c[3]; if (t186861.undef()) t186861 = Value(3.0); Value scale_83189 = t186861; 
(void)({ const Value t186862 = get(self, NM(116), SITE(122890)); invoke(t186862, NM(31), SITE(122891), nullptr, uint32_t(0)); });
{ Finally fin_186863([&] {
(void)({ const Value t186864 = get(self, NM(116), SITE(122892)); invoke(t186864, NM(38), SITE(122893), nullptr, uint32_t(0)); });
});
{
return ({ const Value t186865 = self; ({ const Value t186866[] = {get(self, NM(116), SITE(122894)), w_83188, Value(300.0), made(SHAPE(1973), {s2_83186, scale_83189}), f3_83187}; invoke(t186865, NM(2065), SITE(122895), t186866, uint32_t(5)); }); });
}
}
}
// plain_ 103427
Value f13751(Value o_83371, Value W9_83366) { 
return ({ const Value t187174 = o_83371; ({ const Value t187175[] = {Value(function(w13752, "", 2, {W9_83366}, 2))}; invoke(t187174, NM(16), SITE(123179), t187175, uint32_t(1)); }); });
}
// wet7 105413
bool f13869(Value z_83992, double a2_83985, Value b_83986, Value c2_83983) { 
{ double X_83993 = a2_83985;
for (; less(Value(X_83993), b_83986, 2); (void)(X_83993 = (X_83993 + 150.0))) {
{
Value p_83994 = ({ Obj* t188140 = object(2); t188140->put(NM(77), Value(X_83993)); copyInto(t188140, ({ const Value t188141 = get(c2_83983, NM(147), SITE(123691)); ({ const Value t188142[] = {Value(X_83993), Value(object())}; invoke(t188141, NM(1009), SITE(123692), t188142, uint32_t(2)); }); })); Value{t188140}; }); Value h4_83995 = ({ const Value t188143 = c2_83983; ({ const Value t188144[] = {Value(X_83993), z_83992}; invoke(t188143, NM(12), SITE(123693), t188144, uint32_t(2)); }); });
(void)({ p_83994; undefined; });
if (!equal(({ const Value t188145 = c2_83983; ({ const Value t188146[] = {Value(X_83993), z_83992, h4_83995}; invoke(t188145, NM(1497), SITE(123694), t188146, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// function 106554
Value w13924(const Call& c) { Globals& G = *now_; (void)c;     Value a2_84330 = c[0]; Value q2_84331 = c[1]; 
return add(add(a2_84330, ({ const Value t188537 = element(G.NARROW_3575, q2_84331); !t188537.none() ? t188537 : Value(4.0); })), Value(1.4));
}
// function 109517
Value w14145(const Call& c) { (void)c;   const Value s2_85641 = c.fn->held_()[0];  Value i_85642 = c[0]; 
return Value((less(s2_85641, Value((num(get(i_85642, NM(77), SITE(125691))) - 6.0)), 1) && less(s2_85641, add(get(i_85642, NM(75), SITE(125692)), Value(6.0)), 0)));
}
// function 109864
Value w14220(const Call& c) { (void)c;     Value f3_85989 = c[0]; 
return add(get(f3_85989, NM(1703), SITE(126060)), Value(1.4));
}
// Q4 110087
Value f14264(Value x02_86283, Value x12_86284, double y02_86285, double y12_86286, Value col_86287, Value L3_86205, Value pt_86207, Value p_86280, Value s2_86281) { Globals& G = *now_; 
return ({ const Value t192756 = L3_86205; ({ const Value t192757[] = {({ const Value t192758[] = {p_86280, x02_86283, Value(y02_86285)}; call(pt_86207, undefined, t192758, uint32_t(3)); }), ({ const Value t192759[] = {p_86280, x12_86284, Value(y02_86285)}; call(pt_86207, undefined, t192759, uint32_t(3)); }), ({ const Value t192760[] = {p_86280, x12_86284, Value(y12_86286)}; call(pt_86207, undefined, t192760, uint32_t(3)); }), ({ const Value t192761[] = {p_86280, x02_86283, Value(y12_86286)}; call(pt_86207, undefined, t192761, uint32_t(3)); }), ({ const Value t192762[] = {col_86287, s2_86281}; call(G.dim10_3650, undefined, t192762, uint32_t(2)); }), Value(18.0)}; invoke(t192756, NM(1650), SITE(126237), t192757, uint32_t(6)); }); });
}
// function 110310
Value w14332(const Call& c) { (void)c;   const Value o_86612 = c.fn->held_()[0];  Value f3_86622 = c[0]; 
return add(({ const Value t193162[] = {f3_86622}; call(o_86612, undefined, t193162, uint32_t(1)); }), Value(0.7));
}
// function 110323
Value w14342(const Call& c) { (void)c;   const Value o_86637 = c.fn->held_()[0]; const Value e_86645 = c.fn->held_()[1];  Value f3_86648 = c[0]; 
return add(({ const Value t193194[] = {f3_86648}; call(o_86637, undefined, t193194, uint32_t(1)); }), e_86645);
}
// middle2 111187
Value w14447(const Call& c) { Globals& G = *now_; (void)c;     Value p_87191 = c[0]; 
double a2_87192 = 0.0; double x_87193 = 0.0;
{ double i_87194 = 0.0; double j_87195 = (num(lengthOf(p_87191, SITE(127245))) - 1.0);
for (; ({ double t193952 = i_87194; less(Value(t193952), lengthOf(p_87191, SITE(127246)), 0); }); (void)(j_87195 = ({ const double t193950 = i_87194; i_87194 = (t193950 + 1.0); t193950; }))) {
{
double k_87196 = ({ double t193955 = ({ Value t193953 = element(element(p_87191, j_87195), 0.0); (num(t193953) * num(element(element(p_87191, i_87194), 1.0))); }); (t193955 - ({ Value t193954 = element(element(p_87191, i_87194), 0.0); (num(t193954) * num(element(element(p_87191, j_87195), 1.0))); })); });
(void)(a2_87192 = (a2_87192 + k_87196));
(void)(x_87193 = ({ double t193957 = x_87193; (t193957 + (num(({ Value t193956 = element(element(p_87191, j_87195), 0.0); add(t193956, element(element(p_87191, i_87194), 0.0)); })) * k_87196)); }));
}
} }
return (less(({ const Value t193959[] = {Value(a2_87192)}; call(G.abs10_3670, undefined, t193959, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_87191, 0.0), 0.0) : Value(({ double t193958 = (x_87193 / 3.0); (t193958 / a2_87192); })));
}
// h4 112517
double f14519(double k_87346, Value n3_87343) { 
double s2_87347 = (std::sin(((num(n3_87343) * 12.9898) + (k_87346 * 78.233))) * 43758.5453);
return (s2_87347 - std::floor(s2_87347));
}
// go 112979
Value w14536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_87466 = c[0]; 
Value A3_87467 = get(self, NM(1801), SITE(127611)); Value h4_87468 = ({ const Value t194576 = get(self, NM(127), SITE(127612)); !t194576.none() ? t194576 : Value(0.0); }); Value l_87469 = ({ const Value t194581 = ({ const Value t194577 = A3_87467; ({ const Value t194578[] = {Value(function(w14537, "", 1, {which_87466}, 2))}; invoke(t194577, NM(370), SITE(127613), t194578, uint32_t(1)); }); }); truthy(t194581) ? t194581 : ((equal(get(self, NM(956), SITE(127618)), TX(204)) && (less(h4_87468, Value(16.3), 1) && less(h4_87468, Value(17.2), 0))) ? element(A3_87467, 0.0) : element(A3_87467, (equal(get(self, NM(140), SITE(127617)), Value(0.0)) ? 0.0 : double(i32(({ Value t194580 = ({ const Value t194579[] = {get(self, NM(131), SITE(127614)), Value(71.0), get(self, NM(140), SITE(127615))}; call(G.hash_228, undefined, t194579, uint32_t(3)); }); (num(t194580) * num(lengthOf(A3_87467, SITE(127616)))); })) | i32(0.0))))); });
({ const Value t194582 = self; const Value t194584 = get(t194582, NM(140), SITE(127619)); const double t194585 = (num(t194584) + 1.0); set(t194582, NM(140), Value(t194585), SITE(127620)); t194585; });
(void)({ const Value t194589 = ({ Obj* t194586 = object(5); copyInto(t194586, l_87469); t194586->put(NM(147), Value(0.0)); t194586->put(NM(125), ({ const Value t194588 = ({ Value t194587 = get(self, NM(2603), SITE(127621)); element(t194587, get(l_87469, NM(64), SITE(127622))); }); truthy(t194588) ? t194588 : Value(1.0); })); t194586->put(NM(879), Value(false)); t194586->put(NM(1050), Value(0.0)); Value{t194586}; }); set(self, NM(2032), t194589, SITE(127623)); t194589; });
(void)({ const Value t194590 = get(self, NM(1244), SITE(127624)); ({ const Value t194591[] = {TX(5058)}; invoke(t194590, NM(2), SITE(127625), t194591, uint32_t(1)); }); });
return l_87469;
}
// function 115752
Value w14843(const Call& c) { (void)c;     Value p2_88961 = c[0]; 
return get(p2_88961, NM(215), SITE(130799));
}
// at15 116142
Value f14886(Value o3_89382, Value y_89383, Value p_89375, Value out10_89334) { Globals& G = *now_; 
return listed({({ Value t198456 = get(p_89375, NM(7), SITE(131396)); add(t198456, Value(({ Value t198455 = get(p_89375, NM(154), SITE(131397)); (num(t198455) * num((o3_89382 = ({ const Value t198454[] = {p_89375, o3_89382}; call(G.bow2_3387, undefined, t198454, uint32_t(2)); })))); }))); }), add(Value(({ Value t198457 = get(p_89375, NM(215), SITE(131398)); (num(t198457) - num(get(out10_89334, NM(8), SITE(131399)))); })), y_89383), ({ Value t198459 = get(p_89375, NM(133), SITE(131400)); add(t198459, Value(({ Value t198458 = get(p_89375, NM(140), SITE(131401)); (num(t198458) * num(o3_89382)); }))); })});
}
// function 116853
Value w14968(const Call& c) { (void)c;   const Value r_89760 = c.fn->held_()[0]; Box* l_89759 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_89762 = c.fn->held_()[2];  Value __89764 = c[0]; Value i_89765 = c[1]; 
double a2_89766 = Jmax(0.0, (num(i_89765) - num(r_89760))); double b_89767 = ({ Value t199526 = lengthOf(l_89759->v, SITE(132431)); Jmin(num(t199526), num(add(add(i_89765, r_89760), Value(1.0)))); });
return Value((({ Value t199527 = element(s2_89762, b_89767); (num(t199527) - num(element(s2_89762, a2_89766))); }) / (b_89767 - a2_89766)));
}
// nose 119281
Value w15082(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90105 = c[0]; 
Value o_90106 = ({ const Value t200749[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3902, undefined, t200749, uint32_t(7)); });
(void)({ const Value t200750 = P15_90105; ({ const Value t200751[] = {o_90106, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.25), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t200750, NM(251), SITE(132802), t200751, uint32_t(4)); }); });
(void)({ const Value t200752 = P15_90105; ({ const Value t200753[] = {({ const Value t200754[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx_3900, undefined, t200754, uint32_t(4)); }), TX(2607), Value(0.8)}; invoke(t200752, NM(196), SITE(132803), t200753, uint32_t(3)); }); });
(void)({ const Value t200755 = P15_90105; ({ const Value t200756[] = {({ const Value t200757[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx_3900, undefined, t200757, uint32_t(5)); }), TX(1477), Value(0.5)}; invoke(t200755, NM(196), SITE(132804), t200756, uint32_t(3)); }); });
(void)({ const Value t200758[] = {P15_90105, ({ const Value t200759[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx_3900, undefined, t200759, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one6_3943, undefined, t200758, uint32_t(5)); });
(void)({ Value t200760 = listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}); f4855(P15_90105, t200760, TX(9), made(SHAPE(2102), {Value(143.0), Value(31.0), Value(0.8)})); });
(void)({ const Value t200761 = P15_90105; ({ const Value t200762[] = {({ const Value t200763[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3902, undefined, t200763, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t200761, NM(251), SITE(132805), t200762, uint32_t(4)); }); });
(void)f4835(P15_90105, ({ const Value t200764[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3899, undefined, t200764, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t200765 = P15_90105; ({ const Value t200766[] = {TX(1905), ({ const Value t200767[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx_3900, undefined, t200767, uint32_t(5)); })}; invoke(t200765, NM(272), SITE(132806), t200766, uint32_t(2)); }); });
(void)({ const Value t200768[] = {P15_90105, ({ const Value t200769[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan2_3902, undefined, t200769, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole2_3925, undefined, t200768, uint32_t(4)); });
(void)({ const Value t200770[] = {P15_90105, Value(34.0), Value(53.0), TX(2577), Value(73.0), Value(64.0)}; call(G.bump2_7049, undefined, t200770, uint32_t(6)); });
(void)({ const Value t200771 = P15_90105; ({ const Value t200772[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t200771, NM(600), SITE(132807), t200772, uint32_t(4)); }); });
(void)({ const Value t200773 = P15_90105; ({ const Value t200774[] = {({ const Value t200775[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx_3900, undefined, t200775, uint32_t(5)); }), G.KEI_3919}; invoke(t200773, NM(196), SITE(132808), t200774, uint32_t(2)); }); });
return undefined;
}
// back 119548
Value w15099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90137 = c[0]; 
(void)({ const Value t201055[] = {P15_90137, ({ const Value t201056[] = {Value(142.0), Value(78.0), Value(204.0), Value(70.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3902, undefined, t201056, uint32_t(7)); }), Value(function(w15100, "", 0, {P15_90137}, 2))}; call(G.inside10_3907, undefined, t201055, uint32_t(3)); });
(void)({ const Value t201057[] = {P15_90137, TX(9035)}; call(G.line5_3923, undefined, t201057, uint32_t(2)); });
(void)({ const Value t201058[] = {P15_90137, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(9036), Value(true), Value(2.0), TX(8926)}; call(G.lam_7046, undefined, t201058, uint32_t(6)); });
(void)({ const Value t201059 = P15_90137; ({ const Value t201060[] = {({ const Value t201061[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx_3900, undefined, t201061, uint32_t(5)); }), TX(1476)}; invoke(t201059, NM(196), SITE(132884), t201060, uint32_t(2)); }); });
(void)({ const Value t201062 = P15_90137; ({ const Value t201063[] = {TX(1475), ({ const Value t201064[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx_3900, undefined, t201064, uint32_t(5)); })}; invoke(t201062, NM(272), SITE(132885), t201063, uint32_t(2)); }); });
(void)({ const Value t201065 = P15_90137; ({ const Value t201066[] = {({ const Value t201067[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx_3900, undefined, t201067, uint32_t(5)); }), TX(8926)}; invoke(t201065, NM(121), SITE(132886), t201066, uint32_t(2)); }); });
return undefined;
}
// function 119933
Value w15133(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90207 = c.fn->held_()[0];   
for (Walk t201579(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t201579.next();) { Value x_90209 = t201579.now();
(void)({ const Value t201580 = P15_90207; ({ const Value t201581[] = {({ const Value t201582[] = {Value((num(x_90209) - 15.0)), Value(120.0), add(x_90209, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx_3900, undefined, t201582, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t201580, NM(196), SITE(133035), t201581, uint32_t(3)); }); });
}
(void)({ const Value t201583 = P15_90207; ({ const Value t201584[] = {({ const Value t201585[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx_3900, undefined, t201585, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t201583, NM(196), SITE(133036), t201584, uint32_t(3)); }); });
return undefined;
}
// face 119977
Value w15138(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90215 = c[0]; 
(void)({ const Value t201620 = P15_90215; ({ const Value t201621[] = {({ const Value t201622[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3900, undefined, t201622, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t201620, NM(196), SITE(133046), t201621, uint32_t(3)); }); });
return undefined;
}
// nose 120096
Value w15148(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90230 = c[0]; 
(void)({ Value t201743 = ({ const Value t201742[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_3899, undefined, t201742, uint32_t(4)); }); f4835(P15_90230, t201743, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t201744 = P15_90230; ({ const Value t201745[] = {TX(1905), ({ const Value t201746[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx_3900, undefined, t201746, uint32_t(5)); })}; invoke(t201744, NM(272), SITE(133078), t201745, uint32_t(2)); }); });
(void)({ const Value t201747 = P15_90230; ({ const Value t201748[] = {({ const Value t201749[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx_3900, undefined, t201749, uint32_t(5)); }), Value(0.6), TX(2550), Value(0.6)}; invoke(t201747, NM(198), SITE(133079), t201748, uint32_t(4)); }); });
(void)({ const Value t201750[] = {P15_90230, ({ const Value t201751[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx_3900, undefined, t201751, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_3925, undefined, t201750, uint32_t(4)); });
(void)({ const Value t201752[] = {P15_90230, Value(38.0)}; call(G.keip_3971, undefined, t201752, uint32_t(2)); });
return undefined;
}
// first 120371
Value w15169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90282 = c[0]; 
(void)({ const Value t201955 = P15_90282; ({ const Value t201956[] = {TX(9080), Value(2.6), TX(2594), Value(1.0)}; invoke(t201955, NM(198), SITE(133128), t201956, uint32_t(4)); }); });
(void)({ const Value t201957 = P15_90282; ({ const Value t201958[] = {TX(9081), Value(1.6), TX(2594), Value(1.0)}; invoke(t201957, NM(198), SITE(133129), t201958, uint32_t(4)); }); });
(void)({ const Value t201959 = P15_90282; ({ const Value t201960[] = {({ const Value t201961[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx_3900, undefined, t201961, uint32_t(4)); }), TX(2555)}; invoke(t201959, NM(121), SITE(133130), t201960, uint32_t(2)); }); });
return undefined;
}
// lid 120935
Value w15207(const Call& c) { (void)c;     Value P15_90372 = c[0]; 
for (Walk t202455(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t202455.next();) { const Value t202456 = listOf(t202455.now()); Value a2_90373 = element(t202456, 0.0); Value b_90374 = element(t202456, 1.0);
{
(void)({ const Value t202457 = P15_90372; ({ const Value t202458[] = {glue({TX(9114), add(a2_90373, Value(9.0)), TX(9115), Value((num(a2_90373) - 6.0)), TX(9116), add(a2_90373, Value(20.0)), TX(9117), add(b_90374, Value(3.0))}), Value(6.0), TX(2607), Value(0.85)}; invoke(t202457, NM(198), SITE(133287), t202458, uint32_t(4)); }); });
(void)({ const Value t202459 = P15_90372; ({ const Value t202460[] = {glue({TX(9114), add(a2_90373, Value(6.0)), TX(9115), Value((num(a2_90373) - 9.0)), TX(9116), add(a2_90373, Value(17.0)), TX(9117), b_90374}), Value(1.0), TX(1477), Value(0.3)}; invoke(t202459, NM(198), SITE(133288), t202460, uint32_t(4)); }); });
}
}
return undefined;
}
// face 121540
Value w15258(const Call& c) { (void)c;     Value P15_90499 = c[0]; 
(void)({ const Value t203127 = P15_90499; ({ const Value t203128[] = {TX(9152), TX(2607), Value(0.92)}; invoke(t203127, NM(196), SITE(133500), t203128, uint32_t(3)); }); });
(void)({ const Value t203129 = P15_90499; ({ const Value t203130[] = {TX(9153), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t203129, NM(196), SITE(133501), t203130, uint32_t(3)); }); });
return undefined;
}
// function 121697
Value w15267(const Call& c) { (void)c;   const Value draw4_90520 = c.fn->held_()[0];  Value P15_90521 = c[0]; 
Value o_90522 = get(P15_90521, NM(137), SITE(133559));
(void)({ const Value t203309 = ({ Obj* t203308 = object(2); copyInto(t203308, o_90522); t203308->put(NM(569), Value(true)); Value{t203308}; }); set(P15_90521, NM(137), t203309, SITE(133560)); t203309; });
(void)({ const Value t203310[] = {P15_90521}; call(draw4_90520, undefined, t203310, uint32_t(1)); });
(void)({ const Value t203311 = o_90522; set(P15_90521, NM(137), t203311, SITE(133561)); t203311; });
return undefined;
}
// bonnet 123232
Value w15390(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90854 = c[0]; 
Value d_90855 = ({ const Value t205253[] = {TX(9341)}; call(G.s_4029, undefined, t205253, uint32_t(1)); });
(void)({ const Value t205254 = P15_90854; ({ const Value t205255[] = {d_90855}; invoke(t205254, NM(196), SITE(134196), t205255, uint32_t(1)); }); });
(void)({ const Value t205256 = P15_90854; ({ const Value t205257[] = {d_90855, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1470), Value(0.6)}), listed({Value(0.6), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t205256, NM(251), SITE(134197), t205257, uint32_t(4)); }); });
(void)({ const Value t205258 = P15_90854; ({ const Value t205259[] = {({ const Value t205260[] = {TX(9342)}; call(G.s_4029, undefined, t205260, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t205258, NM(198), SITE(134198), t205259, uint32_t(4)); }); });
(void)({ const Value t205261 = P15_90854; ({ const Value t205262[] = {({ const Value t205263[] = {TX(9343)}; call(G.s_4029, undefined, t205263, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t205261, NM(198), SITE(134199), t205262, uint32_t(4)); }); });
return undefined;
}
// dash 124653
Value w15433(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91189 = c[0]; 
Value R4_91190 = ({ const Value t208250[] = {TX(9954)}; call(G.m_4030, undefined, t208250, uint32_t(1)); });
(void)({ const Value t208251 = P15_91189; ({ const Value t208252[] = {({ const Value t208253[] = {TX(9955)}; call(G.s_4029, undefined, t208253, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t208251, NM(196), SITE(135237), t208252, uint32_t(3)); }); });
(void)({ const Value t208254 = P15_91189; ({ const Value t208255[] = {({ const Value t208256[] = {TX(9956)}; call(G.s_4029, undefined, t208256, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t208254, NM(198), SITE(135238), t208255, uint32_t(4)); }); });
(void)({ const Value t208257 = P15_91189; ({ const Value t208258[] = {R4_91190}; invoke(t208257, NM(196), SITE(135239), t208258, uint32_t(1)); }); });
(void)({ const Value t208259 = P15_91189; ({ const Value t208260[] = {R4_91190, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(0.85), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t208259, NM(251), SITE(135240), t208260, uint32_t(4)); }); });
for (Walk t208261(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t208261.next();) { const Value t208262 = listOf(t208261.now()); Value x_91192 = element(t208262, 0.0); Value y_91193 = element(t208262, 1.0);
(void)({ const Value t208263 = P15_91189; ({ const Value t208264[] = {({ const Value t208265[] = {x_91192, y_91193, Value(0.6)}; call(G.ring4_4032, undefined, t208265, uint32_t(3)); }), TX(2594)}; invoke(t208263, NM(196), SITE(135241), t208264, uint32_t(2)); }); });
}
Value I2_91191 = ({ const Value t208266[] = {TX(9957)}; call(G.m_4030, undefined, t208266, uint32_t(1)); });
(void)({ const Value t208267 = P15_91189; ({ const Value t208268[] = {I2_91191, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t208267, NM(196), SITE(135242), t208268, uint32_t(2)); }); });
(void)({ const Value t208269 = P15_91189; ({ const Value t208270[] = {I2_91191, Value(1.2), TX(1477), Value(0.8)}; invoke(t208269, NM(198), SITE(135243), t208270, uint32_t(4)); }); });
(void)({ const Value t208271 = P15_91189; ({ const Value t208272[] = {I2_91191, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t208271, NM(251), SITE(135244), t208272, uint32_t(4)); }); });
(void)({ const Value t208273 = P15_91189; ({ const Value t208274[] = {({ const Value t208275[] = {TX(9958)}; call(G.m_4030, undefined, t208275, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t208273, NM(196), SITE(135245), t208274, uint32_t(2)); }); });
(void)({ const Value t208276 = P15_91189; ({ const Value t208277[] = {({ const Value t208278[] = {TX(9958)}; call(G.m_4030, undefined, t208278, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t208276, NM(198), SITE(135246), t208277, uint32_t(4)); }); });
return undefined;
}
// front 128445
Value w15601(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92118 = c[0]; 
Value D10_92119 = ({ const Value t215547[] = {G.F24_4124}; call(G.sym_4105, undefined, t215547, uint32_t(1)); });
(void)({ const Value t215548 = P15_92118; ({ const Value t215549[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t215548, NM(568), SITE(137763), t215549, uint32_t(3)); }); });
(void)({ const Value t215550[] = {P15_92118, Value(124.0), Value(14.0), Value(37.0)}; call(G.under9_4111, undefined, t215550, uint32_t(4)); });
(void)({ const Value t215551 = P15_92118; ({ const Value t215552[] = {D10_92119}; invoke(t215551, NM(196), SITE(137764), t215552, uint32_t(1)); }); });
(void)({ const Value t215553[] = {P15_92118, D10_92119, Value(89.0), Value(35.0), Value(131.4)}; call(G.round11_4109, undefined, t215553, uint32_t(5)); });
Value W9_92120 = TX(11344);
(void)({ const Value t215554[] = {P15_92118, W9_92120, TX(11345), Value(93.0), Value(125.0), listed({listed({Value(32.0), Value(104.0), Value(24.0), Value(12.0)})})}; call(G.pane6_4112, undefined, t215554, uint32_t(6)); });
(void)({ const Value t215555 = P15_92118; ({ const Value t215556[] = {W9_92120, Value(1.0), TX(2594), Value(0.95)}; invoke(t215555, NM(198), SITE(137765), t215556, uint32_t(4)); }); });
(void)({ const Value t215557 = P15_92118; ({ const Value t215558[] = {W9_92120, Value(0.3), TX(2550), Value(0.4)}; invoke(t215557, NM(198), SITE(137766), t215558, uint32_t(4)); }); });
(void)({ const Value t215559 = P15_92118; ({ const Value t215560[] = {({ const Value t215561[] = {Value(0.0), Value(118.0), Value(19.0), Value(4.4), Value(1.2)}; call(G.box7_4108, undefined, t215561, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t215559, NM(196), SITE(137767), t215560, uint32_t(3)); }); });
(void)({ const Value t215562 = P15_92118; ({ const Value t215563[] = {TX(11346), Value(0.8), TX(2594), Value(0.9)}; invoke(t215562, NM(198), SITE(137768), t215563, uint32_t(4)); }); });
(void)({ const Value t215564 = P15_92118; ({ const Value t215565[] = {TX(11347), Value(0.8), TX(2594), Value(0.9)}; invoke(t215564, NM(198), SITE(137769), t215565, uint32_t(4)); }); });
Value N8_92121 = TX(11348);
(void)({ const Value t215566 = P15_92118; ({ const Value t215567[] = {N8_92121, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(1409), Value(0.75)}), listed({Value(0.4), TX(1409), Value(0.35)}), listed({Value(1.0), TX(1470), Value(0.25)})})}; invoke(t215566, NM(251), SITE(137770), t215567, uint32_t(4)); }); });
(void)({ const Value t215568 = P15_92118; ({ const Value t215569[] = {TX(11349), Value(0.5), TX(2550), Value(0.85)}; invoke(t215568, NM(1847), SITE(137771), t215569, uint32_t(4)); }); });
(void)({ const Value t215570 = P15_92118; ({ const Value t215571[] = {TX(11350), Value(0.6), TX(1470), Value(0.4)}; invoke(t215570, NM(198), SITE(137772), t215571, uint32_t(4)); }); });
(void)({ const Value t215572 = P15_92118; ({ const Value t215573[] = {TX(11351), Value(1.4), TX(1470), Value(0.22)}; invoke(t215572, NM(1847), SITE(137773), t215573, uint32_t(4)); }); });

(void)({ const Value t215574 = P15_92118; ({ const Value t215575[] = {f15602((-0.2)), TX(1476)}; invoke(t215574, NM(196), SITE(137774), t215575, uint32_t(2)); }); });
(void)({ const Value t215576 = P15_92118; ({ const Value t215577[] = {f15602((-0.3)), Value(0.4), TX(2550), Value(0.8)}; invoke(t215576, NM(198), SITE(137775), t215577, uint32_t(4)); }); });
(void)({ const Value t215578 = P15_92118; ({ const Value t215579[] = {f15602(1.3), TX(1499)}; invoke(t215578, NM(196), SITE(137776), t215579, uint32_t(2)); }); });
(void)({ const Value t215580 = P15_92118; ({ const Value t215581[] = {f15602(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.55)})})}; invoke(t215580, NM(251), SITE(137777), t215581, uint32_t(4)); }); });
Value q2_92123 = ({ const Value t215582[] = {TX(11352)}; call(G.sym_4105, undefined, t215582, uint32_t(1)); });
(void)({ const Value t215583 = P15_92118; ({ const Value t215584[] = {q2_92123, TX(1477)}; invoke(t215583, NM(196), SITE(137778), t215584, uint32_t(2)); }); });
(void)({ const Value t215585 = P15_92118; ({ const Value t215586[] = {q2_92123, Value(0.5), TX(2577), Value(0.8)}; invoke(t215585, NM(198), SITE(137779), t215586, uint32_t(4)); }); });
{ double x_92127 = 1.6;
for (; (x_92127 < 56.0); (void)(x_92127 = (x_92127 + 2.4))) {
(void)({ const Value t215588 = P15_92118; ({ const Value t215589[] = {glue({TX(1694), Value(x_92127), TX(1), Value(((x_92127 > 47.0) ? (59.4 + ((x_92127 - 47.0) * 0.45)) : 58.9)), TX(2547), Value(x_92127), TX(1), Value((76.6 - (x_92127 * 0.035)))}), Value(0.28), TX(2577), Value(0.5)}; invoke(t215588, NM(1847), SITE(137780), t215589, uint32_t(4)); }); });
} }
{ double y_92128 = 60.4;
for (; (y_92128 < 75.0); (void)(y_92128 = (y_92128 + 2.1))) {
(void)({ const Value t215591 = P15_92118; ({ const Value t215592[] = {glue({TX(1694), Value((-(51.0 + ((y_92128 - 60.0) * 0.5)))), TX(1), Value(y_92128), TX(2547), Value((51.0 + ((y_92128 - 60.0) * 0.5))), TX(1), Value(y_92128)}), Value(0.28), TX(2577), Value(0.5)}; invoke(t215591, NM(198), SITE(137781), t215592, uint32_t(4)); }); });
} }
(void)({ const Value t215593 = P15_92118; ({ const Value t215594[] = {TX(11353), TX(2594)}; invoke(t215593, NM(121), SITE(137782), t215594, uint32_t(2)); }); });
Value C6_92124 = ({ const Value t215595[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box7_4108, undefined, t215595, uint32_t(5)); });
(void)({ const Value t215596 = P15_92118; ({ const Value t215597[] = {C6_92124, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t215596, NM(196), SITE(137783), t215597, uint32_t(2)); }); });
(void)({ const Value t215598 = P15_92118; ({ const Value t215599[] = {C6_92124, Value(0.8), TX(1476), Value(0.95)}; invoke(t215598, NM(198), SITE(137784), t215599, uint32_t(4)); }); });
(void)({ const Value t215600 = P15_92118; ({ const Value t215601[] = {({ const Value t215602[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_4108, undefined, t215602, uint32_t(5)); }), TX(1477)}; invoke(t215600, NM(196), SITE(137785), t215601, uint32_t(2)); }); });
(void)({ const Value t215603 = P15_92118; ({ const Value t215604[] = {({ const Value t215605[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_4108, undefined, t215605, uint32_t(5)); }), Value(0.4), TX(2594), Value(0.8)}; invoke(t215603, NM(198), SITE(137786), t215604, uint32_t(4)); }); });
(void)({ const Value t215606 = P15_92118; ({ const Value t215607[] = {({ const Value t215608[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_4107, undefined, t215608, uint32_t(3)); }), TX(1477)}; invoke(t215606, NM(121), SITE(137787), t215607, uint32_t(2)); }); });
(void)({ const Value t215609 = P15_92118; ({ const Value t215610[] = {({ const Value t215611[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_4107, undefined, t215611, uint32_t(3)); }), TX(1476)}; invoke(t215609, NM(121), SITE(137788), t215610, uint32_t(2)); }); });
(void)({ const Value t215612 = P15_92118; ({ const Value t215613[] = {TX(8928), ({ const Value t215614[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_4107, undefined, t215614, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t215612, NM(272), SITE(137789), t215613, uint32_t(3)); }); });
{ double x_92129 = 43.0;
for (; (x_92129 < 52.0); (void)(x_92129 = (x_92129 + 1.6))) {
(void)({ const Value t215616 = P15_92118; ({ const Value t215617[] = {glue({TX(1694), Value(x_92129), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_92129 - 47.0), 2.0))))), TX(2547), Value(x_92129), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_92129 - 47.0), 2.0)))))}), Value(0.25), TX(2577), Value(0.6)}; invoke(t215616, NM(1847), SITE(137790), t215617, uint32_t(4)); }); });
} }
(void)({ const Value t215618 = P15_92118; ({ const Value t215619[] = {({ const Value t215620[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_4107, undefined, t215620, uint32_t(4)); }), TX(1470), Value(0.6)}; invoke(t215618, NM(121), SITE(137791), t215619, uint32_t(3)); }); });
(void)({ const Value t215621 = P15_92118; ({ const Value t215622[] = {({ const Value t215623[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_4107, undefined, t215623, uint32_t(4)); }), TX(1477), Value(0.85)}; invoke(t215621, NM(121), SITE(137792), t215622, uint32_t(3)); }); });
(void)({ const Value t215624 = P15_92118; ({ const Value t215625[] = {({ const Value t215626[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_4107, undefined, t215626, uint32_t(3)); }), TX(1476)}; invoke(t215624, NM(121), SITE(137793), t215625, uint32_t(2)); }); });
(void)({ const Value t215627 = P15_92118; ({ const Value t215628[] = {({ const Value t215629[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_4107, undefined, t215629, uint32_t(3)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t215627, NM(1847), SITE(137794), t215628, uint32_t(4)); }); });
(void)({ const Value t215630 = P15_92118; ({ const Value t215631[] = {({ const Value t215632[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_4107, undefined, t215632, uint32_t(3)); }), TX(2577)}; invoke(t215630, NM(121), SITE(137795), t215631, uint32_t(2)); }); });
(void)({ const Value t215633 = P15_92118; ({ const Value t215634[] = {TX(202), ({ const Value t215635[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_4107, undefined, t215635, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t215633, NM(272), SITE(137796), t215634, uint32_t(3)); }); });
{ double x_92130 = 70.6;
for (; (x_92130 < 83.0); (void)(x_92130 = (x_92130 + 2.0))) {
(void)({ const Value t215637 = P15_92118; ({ const Value t215638[] = {glue({TX(1694), Value(x_92130), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_92130 - 76.2), 2.0))))), TX(2547), Value(x_92130), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_92130 - 76.2), 2.0)))))}), Value(0.25), TX(2577), Value(0.55)}; invoke(t215637, NM(1847), SITE(137797), t215638, uint32_t(4)); }); });
} }
(void)({ const Value t215639 = P15_92118; ({ const Value t215640[] = {TX(11354), Value(0.5), TX(1470), Value(0.5)}; invoke(t215639, NM(1847), SITE(137798), t215640, uint32_t(4)); }); });
(void)({ const Value t215641 = P15_92118; ({ const Value t215642[] = {({ const Value t215643[] = {TX(11355)}; call(G.sym_4105, undefined, t215643, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.6)})})}; invoke(t215641, NM(251), SITE(137799), t215642, uint32_t(4)); }); });
(void)({ const Value t215644 = P15_92118; ({ const Value t215645[] = {({ const Value t215646[] = {TX(11356)}; call(G.sym_4105, undefined, t215646, uint32_t(1)); }), TX(1477), Value(0.7)}; invoke(t215644, NM(196), SITE(137800), t215645, uint32_t(3)); }); });
(void)({ const Value t215647 = P15_92118; ({ const Value t215648[] = {({ const Value t215649[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_4107, undefined, t215649, uint32_t(4)); }), TX(1477)}; invoke(t215647, NM(121), SITE(137801), t215648, uint32_t(2)); }); });
(void)({ const Value t215650 = P15_92118; ({ const Value t215651[] = {TX(1905), ({ const Value t215652[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_4107, undefined, t215652, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t215650, NM(272), SITE(137802), t215651, uint32_t(3)); }); });
(void)({ const Value t215653 = P15_92118; ({ const Value t215654[] = {TX(11357), TX(2555)}; invoke(t215653, NM(121), SITE(137803), t215654, uint32_t(2)); }); });
(void)({ const Value t215655 = P15_92118; ({ const Value t215656[] = {TX(11358), Value(0.5), TX(2577), Value(0.8)}; invoke(t215655, NM(1847), SITE(137804), t215656, uint32_t(4)); }); });
Value M7_92125 = ({ const Value t215657[] = {TX(11359)}; call(G.sym_4105, undefined, t215657, uint32_t(1)); });
(void)({ const Value t215658 = P15_92118; ({ const Value t215659[] = {M7_92125, TX(1476)}; invoke(t215658, NM(196), SITE(137805), t215659, uint32_t(2)); }); });
(void)({ const Value t215660 = P15_92118; ({ const Value t215661[] = {M7_92125, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(2550), Value(0.7)}), listed({Value(0.14), TX(2577), Value(0.5)}), listed({Value(0.3), TX(1628), Value(0.4)}), listed({Value(0.42), TX(2550), Value(0.35)}), listed({Value(0.52), TX(1628), Value(0.7)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t215660, NM(251), SITE(137806), t215661, uint32_t(4)); }); });
(void)({ const Value t215662 = P15_92118; ({ const Value t215663[] = {M7_92125, Value(0.4), TX(2550), Value(0.8)}; invoke(t215662, NM(198), SITE(137807), t215663, uint32_t(4)); }); });
(void)({ const Value t215664 = P15_92118; ({ const Value t215665[] = {TX(11360), Value(0.4), TX(1628), Value(0.8)}; invoke(t215664, NM(1847), SITE(137808), t215665, uint32_t(4)); }); });
return undefined;
}
// rear 130805
Value w15707(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92725 = c[0]; 
(void)({ const Value t219649 = P15_92725; ({ const Value t219650[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t219649, NM(568), SITE(139369), t219650, uint32_t(3)); }); });
(void)({ const Value t219651 = P15_92725; ({ const Value t219652[] = {TX(12154), TX(1477)}; invoke(t219651, NM(196), SITE(139370), t219652, uint32_t(2)); }); });
Value s2_92726 = TX(12155);
(void)({ const Value t219653 = P15_92725; ({ const Value t219654[] = {s2_92726, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t219653, NM(196), SITE(139371), t219654, uint32_t(2)); }); });
(void)({ const Value t219655 = P15_92725; ({ const Value t219656[] = {s2_92726, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.7)})})}; invoke(t219655, NM(251), SITE(139372), t219656, uint32_t(4)); }); });
(void)({ const Value t219657 = P15_92725; ({ const Value t219658[] = {s2_92726, Value(0.4), TX(1477), Value(0.8)}; invoke(t219657, NM(198), SITE(139373), t219658, uint32_t(4)); }); });
Value half5_92727 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_92728 = ({ Arr* t219659 = array(7); t219659->push(listed({Value(0.0), Value(27.4)})); t219659->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t219659->push(listed({Value(35.6), Value(30.8)})); t219659->push(listed({Value(42.0), Value(33.4)})); t219659->push(listed({Value(47.6), Value(31.2)})); t219659->push(listed({Value(50.0), Value(27.0)})); spread(t219659, half5_92727); Value{t219659}; });
(void)({ const Value t219660[] = {P15_92725, ({ const Value t219661[] = {o_92728}; call(G.hull5_4137, undefined, t219661, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(2128), {Value(0.5), Value(0.4)})}; call(G.shell3_4141, undefined, t219660, uint32_t(5)); });
(void)({ const Value t219662[] = {P15_92725, TX(12156), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.5), TX(1409), Value(0.28)}), listed({Value(0.78), TX(1470), Value(0.12)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; call(G.side4_4145, undefined, t219662, uint32_t(5)); });
(void)({ const Value t219663 = P15_92725; ({ const Value t219664[] = {TX(12157), Value(0.5), TX(1409), Value(0.25)}; invoke(t219663, NM(198), SITE(139374), t219664, uint32_t(4)); }); });
Value g_92729 = ({ const Value t219665[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_4137, undefined, t219665, uint32_t(1)); });
(void)({ const Value t219666 = P15_92725; ({ const Value t219667[] = {g_92729, TX(1477)}; invoke(t219666, NM(196), SITE(139375), t219667, uint32_t(2)); }); });
Value q2_92730 = ({ const Value t219668[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_4137, undefined, t219668, uint32_t(1)); });
(void)({ const Value t219669 = P15_92725; ({ const Value t219670[] = {q2_92730, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t219669, NM(251), SITE(139376), t219670, uint32_t(4)); }); });
(void)({ const Value t219671 = P15_92725; ({ const Value t219672[] = {({ const Value t219673[] = {Value(12.0), Value(103.4), Value(22.0), Value(11.0), Value(4.0)}; call(G.rr_4139, undefined, t219673, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t219671, NM(121), SITE(139377), t219672, uint32_t(3)); }); });
{ double y_92734 = 105.0;
for (; (y_92734 < 123.0); (void)(y_92734 = (y_92734 + 1.7))) {
(void)({ const Value t219675 = P15_92725; ({ const Value t219676[] = {glue({TX(9441), Value(y_92734), TX(12158), Value(y_92734)}), Value(0.15), TX(1477), Value(0.4)}; invoke(t219675, NM(198), SITE(139378), t219676, uint32_t(4)); }); });
} }
(void)({ const Value t219677 = P15_92725; ({ const Value t219678[] = {TX(12159), TX(1477)}; invoke(t219677, NM(196), SITE(139379), t219678, uint32_t(2)); }); });
(void)({ const Value t219679 = P15_92725; ({ const Value t219680[] = {TX(12160), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t219679, NM(198), SITE(139380), t219680, uint32_t(4)); }); });
(void)({ const Value t219681 = P15_92725; ({ const Value t219682[] = {({ const Value t219683[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_4139, undefined, t219683, uint32_t(5)); }), TX(1477)}; invoke(t219681, NM(196), SITE(139381), t219682, uint32_t(2)); }); });
(void)({ const Value t219684 = P15_92725; ({ const Value t219685[] = {TX(12161), Value(0.45), TX(2550), Value(0.7)}; invoke(t219684, NM(1847), SITE(139382), t219685, uint32_t(4)); }); });
(void)({ const Value t219686 = P15_92725; ({ const Value t219687[] = {({ const Value t219688[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_4137, undefined, t219688, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(1470), Value(0.25)}), listed({Value(0.6), TX(1409), Value(0.15)}), listed({Value(0.75), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t219686, NM(251), SITE(139383), t219687, uint32_t(4)); }); });
(void)({ const Value t219689 = P15_92725; ({ const Value t219690[] = {TX(12162), Value(0.4), TX(1470), Value(0.5)}; invoke(t219689, NM(198), SITE(139384), t219690, uint32_t(4)); }); });
(void)({ const Value t219691 = P15_92725; ({ const Value t219692[] = {TX(12163), Value(0.9), TX(1477), Value(0.85)}; invoke(t219691, NM(198), SITE(139385), t219692, uint32_t(4)); }); });
(void)({ const Value t219693 = P15_92725; ({ const Value t219694[] = {TX(12164), Value(0.6), TX(1477), Value(0.8)}; invoke(t219693, NM(1847), SITE(139386), t219694, uint32_t(4)); }); });
Value t_92731 = TX(12165);
(void)({ const Value t219695 = P15_92725; ({ const Value t219696[] = {t_92731, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t219695, NM(121), SITE(139387), t219696, uint32_t(2)); }); });
(void)({ const Value t219697 = P15_92725; ({ const Value t219698[] = {TX(46), TX(12166), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t219697, NM(272), SITE(139388), t219698, uint32_t(3)); }); });
(void)({ const Value t219699 = P15_92725; ({ const Value t219700[] = {TX(182), TX(12167), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t219699, NM(272), SITE(139389), t219700, uint32_t(3)); }); });
(void)({ const Value t219701 = P15_92725; ({ const Value t219702[] = {TX(182), TX(12168), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t219701, NM(272), SITE(139390), t219702, uint32_t(3)); }); });
if (!truthy(({ const Value t219703[] = {P15_92725, TX(182)}; call(G.on2_4143, undefined, t219703, uint32_t(2)); }))) {
{
(void)({ const Value t219704 = P15_92725; ({ const Value t219705[] = {TX(12166), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t219704, NM(1848), SITE(139391), t219705, uint32_t(4)); }); });
}
}
{ double i_92735 = 0.0;
for (; (i_92735 < 6.0); (i_92735 = (i_92735 + 1.0))) {
(void)({ const Value t219707 = P15_92725; ({ const Value t219708[] = {glue({TX(1694), Value((56.0 + (i_92735 * 1.6))), TX(1), Value((82.0 + (i_92735 * 1.7))), TX(2571), Value((60.0 + i_92735)), TX(1), Value((83.0 + (i_92735 * 1.4))), TX(220), Value((64.0 + (i_92735 * 0.4))), TX(1), Value((83.4 + (i_92735 * 1.3))), TX(220), Value((70.0 - (i_92735 * 0.3))), TX(1), Value((82.6 + (i_92735 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t219707, NM(1847), SITE(139392), t219708, uint32_t(4)); }); });
} }
(void)({ const Value t219709 = P15_92725; ({ const Value t219710[] = {t_92731, Value(0.4), TX(1477), Value(0.7)}; invoke(t219709, NM(1847), SITE(139393), t219710, uint32_t(4)); }); });
Value r_92732 = TX(12169);
(void)({ const Value t219711 = P15_92725; ({ const Value t219712[] = {r_92732, TX(1470), Value(0.55)}; invoke(t219711, NM(121), SITE(139394), t219712, uint32_t(3)); }); });
(void)({ const Value t219713 = P15_92725; ({ const Value t219714[] = {TX(12170), TX(1477)}; invoke(t219713, NM(121), SITE(139395), t219714, uint32_t(2)); }); });
(void)({ const Value t219715 = P15_92725; ({ const Value t219716[] = {TX(2569), TX(12171), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t219715, NM(272), SITE(139396), t219716, uint32_t(3)); }); });
(void)({ const Value t219717 = P15_92725; ({ const Value t219718[] = {TX(1905), TX(12172), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t219717, NM(272), SITE(139397), t219718, uint32_t(3)); }); });
for (Walk t219719(listed({Value(44.0), Value(47.2)})); t219719.next();) { Value x_92736 = t219719.now();
(void)({ const Value t219720 = P15_92725; ({ const Value t219721[] = {glue({TX(1694), x_92736, TX(12173), x_92736, TX(12174)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t219720, NM(1847), SITE(139398), t219721, uint32_t(4)); }); });
}
Value f3_92733 = TX(12175);
(void)({ const Value t219722 = P15_92725; ({ const Value t219723[] = {f3_92733, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(1409), Value(0.7)}), listed({Value(0.2), TX(1470), Value(0.15)}), listed({Value(0.7), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1816), Value(0.9)})})}; invoke(t219722, NM(251), SITE(139399), t219723, uint32_t(4)); }); });
(void)({ const Value t219724 = P15_92725; ({ const Value t219725[] = {f3_92733, Value(0.4), TX(2550), Value(0.6)}; invoke(t219724, NM(198), SITE(139400), t219725, uint32_t(4)); }); });
(void)({ const Value t219726 = P15_92725; ({ const Value t219727[] = {({ const Value t219728[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_4139, undefined, t219728, uint32_t(5)); }), TX(1477)}; invoke(t219726, NM(196), SITE(139401), t219727, uint32_t(2)); }); });
(void)({ const Value t219729 = P15_92725; ({ const Value t219730[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t219729, NM(600), SITE(139402), t219730, uint32_t(4)); }); });
(void)({ const Value t219731 = P15_92725; ({ const Value t219732[] = {TX(12176), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t219731, NM(121), SITE(139403), t219732, uint32_t(2)); }); });
(void)({ const Value t219733 = P15_92725; ({ const Value t219734[] = {TX(12177), Value(0.5), TX(2550), Value(0.8)}; invoke(t219733, NM(1847), SITE(139404), t219734, uint32_t(4)); }); });
(void)({ const Value t219735 = P15_92725; ({ const Value t219736[] = {({ const Value t219737[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_4140, undefined, t219737, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t219735, NM(121), SITE(139405), t219736, uint32_t(2)); }); });
(void)({ const Value t219738 = P15_92725; ({ const Value t219739[] = {({ const Value t219740[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_4140, undefined, t219740, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t219738, NM(121), SITE(139406), t219739, uint32_t(2)); }); });
(void)({ const Value t219741 = P15_92725; ({ const Value t219742[] = {({ const Value t219743[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_4140, undefined, t219743, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.45)})})}; invoke(t219741, NM(1848), SITE(139407), t219742, uint32_t(4)); }); });
(void)({ const Value t219744 = P15_92725; ({ const Value t219745[] = {({ const Value t219746[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_4140, undefined, t219746, uint32_t(3)); }), TX(1477)}; invoke(t219744, NM(121), SITE(139408), t219745, uint32_t(2)); }); });
(void)({ const Value t219747 = P15_92725; ({ const Value t219748[] = {({ const Value t219749[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_4140, undefined, t219749, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t219747, NM(1847), SITE(139409), t219748, uint32_t(4)); }); });
(void)({ const Value t219750 = P15_92725; ({ const Value t219751[] = {TX(12178), Value(0.35), TX(2550), Value(0.4)}; invoke(t219750, NM(1847), SITE(139410), t219751, uint32_t(4)); }); });
return undefined;
}
// oct 131042
Value w15721(const Call& c) { (void)c;     Value x_92797 = c[0]; Value y_92798 = c[1]; Value w_92799 = c[2]; Value h4_92800 = c[3]; Value c2_92801 = c[4]; 
return glue({TX(1694), add(Value((num(x_92797) - (num(w_92799) / 2.0))), c2_92801), TX(1), Value((num(y_92798) - (num(h4_92800) / 2.0))), TX(2551), Value((num(w_92799) - (2.0 * num(c2_92801)))), TX(2597), c2_92801, TX(1), c2_92801, TX(2552), Value((num(h4_92800) - (2.0 * num(c2_92801)))), TX(2597), Value((-num(c2_92801))), TX(1), c2_92801, TX(2551), Value(((2.0 * num(c2_92801)) - num(w_92799))), TX(2597), Value((-num(c2_92801))), TX(1), Value((-num(c2_92801))), TX(2552), Value(((2.0 * num(c2_92801)) - num(h4_92800))), TX(2548)});
}
// draw 132840
Value w15781(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93306 = c[0]; 
Value c2_93307 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t223159[] = {P15_93306, Value(3.0), Value(24.0)}; call(G.stalks_4068, undefined, t223159, uint32_t(3)); });
for (Walk t223160(listed({Value((-1.0)), Value(1.0)})); t223160.next();) { Value k_93309 = t223160.now();
{
(void)({ const Value t223161[] = {P15_93306, listed({listed({Value((num(k_93309) * 3.0)), Value(0.0)}), listed({Value((num(k_93309) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_93307}; call(G.spoke2_4066, undefined, t223161, uint32_t(5)); });
(void)({ const Value t223162 = P15_93306; ({ const Value t223163[] = {glue({TX(1694), Value((num(k_93309) * 7.0)), TX(12856), Value((num(k_93309) * 15.0)), TX(12857)}), Value(0.5), TX(1628), Value(0.35)}; invoke(t223162, NM(198), SITE(140730), t223163, uint32_t(4)); }); });
}
}
(void)({ const Value t223164[] = {P15_93306, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_93307}; call(G.spoke2_4066, undefined, t223164, uint32_t(5)); });
(void)({ const Value t223165[] = {P15_93306, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim2_4065, undefined, t223165, uint32_t(4)); });
Value h4_93308 = ({ const Value t223166[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov2_4058, undefined, t223166, uint32_t(3)); });
(void)({ const Value t223167 = P15_93306; ({ const Value t223168[] = {h4_93308, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t223167, NM(251), SITE(140731), t223168, uint32_t(4)); }); });
(void)({ const Value t223169 = P15_93306; ({ const Value t223170[] = {({ const Value t223171[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_4058, undefined, t223171, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t223169, NM(251), SITE(140732), t223170, uint32_t(4)); }); });
(void)({ const Value t223172 = P15_93306; ({ const Value t223173[] = {h4_93308, Value(0.35), TX(1477), Value(0.7)}; invoke(t223172, NM(198), SITE(140733), t223173, uint32_t(4)); }); });
(void)({ const Value t223174 = P15_93306; ({ const Value t223175[] = {({ const Value t223176[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_4058, undefined, t223176, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t223174, NM(198), SITE(140734), t223175, uint32_t(4)); }); });
return undefined;
}
// draw 133358
Value w15803(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93389 = c[0]; 
(void)({ const Value t224236[] = {P15_93389, Value(3.8), Value(25.0)}; call(G.stalks_4068, undefined, t224236, uint32_t(3)); });
Value c2_93390 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t224237(listed({Value((-1.0)), Value(1.0)})); t224237.next();) { Value k_93392 = t224237.now();
{
(void)({ const Value t224238[] = {P15_93389, listed({listed({Value((num(k_93392) * 6.0)), Value(2.6)}), listed({Value((num(k_93392) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_93390}; call(G.spoke2_4066, undefined, t224238, uint32_t(5)); });
(void)({ const Value t224239[] = {P15_93389, listed({listed({Value((num(k_93392) * 6.0)), Value((-5.0))}), listed({Value((num(k_93392) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_93390}; call(G.spoke2_4066, undefined, t224239, uint32_t(5)); });
}
}
(void)({ const Value t224240[] = {P15_93389, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_4065, undefined, t224240, uint32_t(4)); });
Value h4_93391 = ({ const Value t224241[] = {TX(13074)}; call(G.half2_4054, undefined, t224241, uint32_t(1)); });
(void)({ const Value t224242 = P15_93389; ({ const Value t224243[] = {h4_93391, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t224242, NM(251), SITE(141097), t224243, uint32_t(4)); }); });
(void)({ const Value t224244 = P15_93389; ({ const Value t224245[] = {h4_93391, Value(0.45), TX(1477), Value(0.8)}; invoke(t224244, NM(198), SITE(141098), t224245, uint32_t(4)); }); });
(void)({ const Value t224246 = P15_93389; ({ const Value t224247[] = {({ const Value t224248[] = {TX(13075)}; call(G.arch2_4055, undefined, t224248, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.55)}; invoke(t224246, NM(198), SITE(141099), t224247, uint32_t(4)); }); });
return undefined;
}
// row7 134606
Value f15858(Value n3_93762, double w_93763, Value col_93764, double a2_93765, double e_93766, double y02_93748, double y12_93749, Value P15_93743, Value L3_93752, Value pts3_93744) { Globals& G = *now_; 
{ double i_93767 = 1.0;
for (; less(Value(i_93767), n3_93762, 2); (i_93767 = (i_93767 + 1.0))) {
{
double y_93768 = ((y02_93748 + (((y12_93749 - y02_93748) * (i_93767 - 0.5)) / num(n3_93762))) + e_93766); Value c2_93769 = f15857(y_93768, pts3_93744);
if (truthy(({ const Value t226639 = c2_93769; !truthy(t226639) ? t226639 : Value((({ Value t226638 = element(c2_93769, 1.0); (num(t226638) - num(element(c2_93769, 0.0))); }) > (w_93763 * 2.0))); }))) {
(void)({ const Value t226640 = P15_93743; const Value t226641 = element(t226640, L3_93752); ({ const Value t226642[] = {glue({TX(1694), ({ const Value t226643[] = {add(element(c2_93769, 0.0), Value((w_93763 / 2.0)))}; call(G.N5_4224, undefined, t226643, uint32_t(1)); }), TX(1), ({ const Value t226644[] = {Value(y_93768)}; call(G.N5_4224, undefined, t226644, uint32_t(1)); }), TX(2547), ({ const Value t226645[] = {Value((num(element(c2_93769, 1.0)) - (w_93763 / 2.0)))}; call(G.N5_4224, undefined, t226645, uint32_t(1)); }), TX(1), ({ const Value t226646[] = {Value(y_93768)}; call(G.N5_4224, undefined, t226646, uint32_t(1)); })}), Value(w_93763), col_93764, Value(a2_93765)}; call(t226641, t226640, t226642, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// key7 135209
Value f15941(Value p_94177) { 
return ({ const Value t227534 = ({ const Value t227532 = p_94177; ({ const Value t227533[] = {Value(function(w15942, "", 1, {}, 2))}; invoke(t227532, NM(16), SITE(142114), t227533, uint32_t(1)); }); }); invoke(t227534, NM(17), SITE(142115), nullptr, uint32_t(0)); });
}
// function 135215
Value w15944(const Call& c) { Globals& G = *now_; (void)c;     Value a2_94187 = c[0]; Value b_94188 = c[1]; 
return ({ const Value t227536[] = {a2_94187, b_94188}; call(G.add9_4247, undefined, t227536, uint32_t(2)); });
}
// car 135761
Value w16027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_94484 = c[0]; Value spec2_94485 = c[1]; 
Value q2_94486 = ({ const Value t228149 = get(self, NM(1417), SITE(142678)); ({ const Value t228150[] = {key7_94484}; invoke(t228149, NM(191), SITE(142679), t228150, uint32_t(1)); }); });
if (!truthy(q2_94486)) {
{
(void)({ const Value t228151 = get(self, NM(1417), SITE(142680)); ({ const Value t228152[] = {key7_94484, (q2_94486 = made(SHAPE(2177), {null}))}; invoke(t228151, NM(194), SITE(142681), t228152, uint32_t(2)); }); });
Value m3_94487 = ({ Obj* t228153 = object(2); t228153->put(NM(208), key7_94484); copyInto(t228153, spec2_94485); Value{t228153}; });
if (truthy(get(self, NM(158), SITE(142682)))) {
(void)({ const Value t228154 = get(self, NM(158), SITE(142683)); ({ const Value t228155[] = {made(SHAPE(2178), {m3_94487})}; invoke(t228154, NM(2632), SITE(142684), t228155, uint32_t(1)); }); });
} else {
(void)({ const Value t228156 = get(self, NM(250), SITE(142685)); ({ const Value t228157[] = {m3_94487}; invoke(t228156, NM(957), SITE(142686), t228157, uint32_t(1)); }); });
}
}
}
(void)({ Value t228160 = q2_94486; ({ const Value t228159 = ({ const Value t228158 = global(NM(1058), SITE(142687)); invoke(t228158, NM(966), SITE(142688), nullptr, uint32_t(0)); }); set(t228160, NM(1154), t228159, SITE(142689)); t228159; }); });
return get(q2_94486, NM(560), SITE(142690));
}
// far 136386
Value w16103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_94835 = c[0]; Value wide4_94836 = c[1]; Value O2_94837 = c[2]; 
Value gl_94838 = get(self, NM(327), SITE(143374)); Value N8_94839 = get(get(get(self, NM(1411), SITE(143375)), NM(1718), SITE(143376)), NM(212), SITE(143377));
(void)({ const Value t228948 = gl_94838; ({ const Value t228949[] = {TX(8616), made(SHAPE(455), {Value(0.0)})}; invoke(t228948, NM(625), SITE(143378), t228949, uint32_t(2)); }); });
Box* was_94840 = box(null);

for (Walk t228950(({ const Value t228952 = ({ Arr* t228951 = array(1); spread(t228951, wide4_94836); Value{t228951}; }); ({ const Value t228953[] = {Value(function(w16105, "", 2, {}, 2))}; invoke(t228952, NM(67), SITE(143379), t228953, uint32_t(1)); }); })); t228950.next();) { Value q2_94846 = t228950.now();
{ Value n3_94847 = lengthOf(get(q2_94846, NM(456), SITE(143380)), SITE(143381));
for (; truthy(({ const double t228955 = num(n3_94847); n3_94847 = Value((t228955 - 1.0)); t228955; })); ) {
{
Value i_94848 = ({ Value t228956 = get(q2_94846, NM(456), SITE(143382)); element(t228956, n3_94847); });
if ((!truthy(({ Value t228958; t228958 = ({ const Value t228959 = i_94848; if (t228959.none()) goto L228957; get(t228959, NM(250), SITE(143383)); }); L228957: t228958; })) || !equal(get(get(i_94848, NM(250), SITE(143384)), NM(56), SITE(143385)), TX(8616)))) {
continue;
}
Value f3_94849 = ({ const Value t228960 = N8_94839; ({ const Value t228961[] = {Value(std::floor(({ Value t228962 = get(i_94848, NM(108), SITE(143386)); (num(t228962) / G.CHUNK_3647); })))}; invoke(t228960, NM(191), SITE(143387), t228961, uint32_t(1)); }); });
if (truthy(({ Value t228964; t228964 = ({ const Value t228966 = ({ const Value t228965 = f3_94849; if (t228965.none()) goto L228963; get(t228965, NM(456), SITE(143388)); }); ({ const Value t228967[] = {Value(function(w16106, "", 1, {}, 2))}; invoke(t228966, NM(55), SITE(143389), t228967, uint32_t(1)); }); }); L228963: t228964; }))) {
continue;
}
(void)f16104(q2_94846, i_94848, was_94840, gl_94838, O2_94837);
}
} }
}
for (Walk t228968(near13_94835); t228968.next();) { Value q2_94851 = t228968.now();
for (Walk t228969(get(q2_94851, NM(456), SITE(143390))); t228969.next();) { Value i_94852 = t228969.now();
if (truthy(({ const Value t228974 = ({ const Value t228973 = ({ Value t228971; t228971 = ({ const Value t228972 = i_94852; if (t228972.none()) goto L228970; get(t228972, NM(250), SITE(143391)); }); L228970: t228971; }); !truthy(t228973) ? t228973 : get(i_94852, NM(147), SITE(143392)); }); !truthy(t228974) ? t228974 : Value(equal(get(get(i_94852, NM(250), SITE(143393)), NM(56), SITE(143394)), TX(8616))); }))) {
(void)f16104(q2_94851, i_94852, was_94840, gl_94838, O2_94837);
}
}
}
(void)({ const Value t228975 = self; invoke(t228975, NM(1609), SITE(143395), nullptr, uint32_t(0)); });
return undefined;
}
// feet2 137432
Value w16170(const Call& c) { Globals& G = *now_; (void)c;     Value A3_95351 = c[0]; Value R4_95352 = c[1]; 
Value F6_95353 = ({ Value t230284; t230284 = ({ const Value t230286 = ({ const Value t230285 = get(get(A3_95351, NM(1007), SITE(144449)), NM(872), SITE(144450)); if (t230285.none()) goto L230283; get(t230285, NM(236), SITE(144451)); }); if (t230286.none()) goto L230283; get(t230286, NM(1751), SITE(144452)); }); L230283: t230284; }); double k_95354 = (0.46 * std::sqrt(num(({ const Value t230287 = get(R4_95352, NM(314), SITE(144453)); truthy(t230287) ? t230287 : Value(1.0); }))));
(void)({ Value t230291 = G.FEET2_4347; ({ const double t230290 = ({ Value t230289 = G.FEET2_4347; ({ const double t230288 = (truthy(get(R4_95352, NM(629), SITE(144454))) ? 0.0 : 0.75); put(t230289, Value(2.0), Value(t230288)); t230288; }); }); put(t230291, Value(0.0), Value(t230290)); t230290; }); });
(void)({ Value t230295 = G.FEET2_4347; ({ const double t230294 = ({ Value t230293 = G.FEET2_4347; ({ const double t230292 = (truthy(get(R4_95352, NM(629), SITE(144455))) ? 0.06 : 0.1); put(t230293, Value(3.0), Value(t230292)); t230292; }); }); put(t230295, Value(1.0), Value(t230294)); t230294; }); });
if (truthy(({ const Value t230297 = ({ const Value t230296 = get(R4_95352, NM(629), SITE(144456)); truthy(t230296) ? t230296 : Value(!truthy(F6_95353)); }); truthy(t230297) ? t230297 : Value(!truthy(lengthOf(F6_95353, SITE(144457)))); }))) {
return G.FEET2_4347;
}
Value a2_95355 = element(F6_95353, 0.0); Value b_95356 = element(F6_95353, 0.0);
for (Walk t230298(F6_95353); t230298.next();) { Value q2_95357 = t230298.now();
{
if (({ Value t230299 = element(q2_95357, 0.0); less(t230299, element(a2_95355, 0.0), 0); })) {
(void)(a2_95355 = q2_95357);
}
if (({ Value t230300 = element(q2_95357, 0.0); less(t230300, element(b_95356, 0.0), 1); })) {
(void)(b_95356 = q2_95357);
}
}
}
(void)({ Value t230302 = G.FEET2_4347; ({ const Value t230301 = element(a2_95355, 1.0); put(t230302, Value(0.0), t230301); t230301; }); });
(void)({ Value t230304 = G.FEET2_4347; ({ const double t230303 = (num(element(a2_95355, 2.0)) * k_95354); put(t230304, Value(1.0), Value(t230303)); t230303; }); });
(void)({ Value t230306 = G.FEET2_4347; ({ const Value t230305 = element(b_95356, 1.0); put(t230306, Value(2.0), t230305); t230305; }); });
(void)({ Value t230308 = G.FEET2_4347; ({ const double t230307 = (num(element(b_95356, 2.0)) * k_95354); put(t230308, Value(3.0), Value(t230307)); t230307; }); });
return G.FEET2_4347;
}
// constructor 138479
Value w16246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_95788 = c[0]; Value opt_95789 = c[1]; 
(void)({ const Value t231401 = ({ const Value t231400[] = {world_95788}; call(G.leftHand_3393, undefined, t231400, uint32_t(1)); }); set(self, NM(12), t231401, SITE(145425)); t231401; });
(void)({ const Value t231408 = ({ const Value t231402 = G.GL2_4327; ({ const Value t231403[] = {Value(!truthy(({ const bool t231407 = equal(get(get(world_95788, NM(78), SITE(145426)), NM(49), SITE(145427)), TX(59)); t231407 ? Value(t231407) : ({ Value t231405; t231405 = ({ const Value t231406 = opt_95789; if (t231406.none()) goto L231404; get(t231406, NM(1330), SITE(145428)); }); L231404: t231405; }); })))}; invoke(t231402, NM(1072), SITE(145429), t231403, uint32_t(1)); }); }); set(self, NM(327), t231408, SITE(145430)); t231408; });
(void)({ const Value t231409 = get(get(self, NM(327), SITE(145431)), NM(661), SITE(145432)); set(self, NM(661), t231409, SITE(145433)); t231409; });
(void)({ const Value t231410 = world_95788; set(self, NM(4), t231410, SITE(145434)); t231410; });
(void)({ const Value t231412 = ({ const Value t231411[] = {world_95788}; construct(G.Track_3385, t231411, uint32_t(1)); }); set(self, NM(1459), t231412, SITE(145435)); t231412; });
(void)({ const Value t231414 = ({ const Value t231413[] = {get(self, NM(327), SITE(145436)), world_95788, opt_95789}; construct(G.Mirror_4272, t231413, uint32_t(3)); }); set(self, NM(1718), t231414, SITE(145437)); t231414; });
(void)({ const Value t231418 = ({ Value t231417 = get(self, NM(1718), SITE(145438)); ({ const Value t231416 = ({ const Value t231415[] = {Value(function(w16247, "", 1, {self}, 2))}; construct(G.Sky_3873, t231415, uint32_t(1)); }); set(t231417, NM(336), t231416, SITE(145439)); t231416; }); }); set(self, NM(336), t231418, SITE(145440)); t231418; });
(void)({ Value t231420 = get(self, NM(336), SITE(145443)); ({ const bool t231419 = !!truthy(get(get(self, NM(1718), SITE(145441)), NM(158), SITE(145442))); set(t231420, NM(1347), Value(t231419), SITE(145444)); t231419; }); });
(void)({ const double t231421 = 0.0; set(self, NM(140), Value(t231421), SITE(145445)); t231421; });
(void)({ const double t231422 = 0.0; set(self, NM(1297), Value(t231422), SITE(145446)); t231422; });
(void)({ const Value t231423 = construct(G.Others_4373, nullptr, uint32_t(0)); set(self, NM(1007), t231423, SITE(145447)); t231423; });
(void)({ const Value t231425 = ({ const Value t231424[] = {get(self, NM(327), SITE(145448))}; construct(G.Fall_4379, t231424, uint32_t(1)); }); set(self, NM(1710), t231425, SITE(145449)); t231425; });
(void)({ const Value t231426 = construct(G.Clouds_4380, nullptr, uint32_t(0)); set(self, NM(2926), t231426, SITE(145450)); t231426; });
(void)({ const Value t231428 = ({ const Value t231427[] = {get(self, NM(327), SITE(145451))}; construct(G.Herd_4293, t231427, uint32_t(1)); }); set(self, NM(1473), t231428, SITE(145452)); t231428; });
(void)({ const Value t231430 = ({ const Value t231429[] = {get(self, NM(327), SITE(145453))}; construct(G.Folk_4309, t231429, uint32_t(1)); }); set(self, NM(151), t231430, SITE(145454)); t231430; });
(void)({ const Value t231432 = ((equal(get(get(world_95788, NM(78), SITE(145455)), NM(49), SITE(145456)), TX(59)) && !truthy(get(world_95788, NM(117), SITE(145457)))) ? ({ const Value t231431[] = {self}; construct(G.MoonView_4300, t231431, uint32_t(1)); }) : null); set(self, NM(340), t231432, SITE(145458)); t231432; });
(void)({ const Value t231433 = construct(G.Yard_4316, nullptr, uint32_t(0)); set(self, NM(1441), t231433, SITE(145459)); t231433; });
(void)({ const Value t231434 = construct(G.Alive_3611, nullptr, uint32_t(0)); set(self, NM(2156), t231434, SITE(145460)); t231434; });
(void)({ const Value t231436 = ({ const Value t231435[] = {G.Heap_3859}; construct(G.Trains_3522, t231435, uint32_t(1)); }); set(self, NM(3366), t231436, SITE(145461)); t231436; });
(void)({ const Value t231438 = ({ const Value t231437[] = {get(self, NM(327), SITE(145462))}; construct(G.SunMap_4332, t231437, uint32_t(1)); }); set(self, NM(277), t231438, SITE(145463)); t231438; });
(void)({ const Value t231440 = ({ const Value t231439[] = {Value(48000.0)}; construct(global(NM(528), SITE(145464)), t231439, uint32_t(1)); }); set(self, NM(3378), t231440, SITE(145465)); t231440; });
(void)({ const Value t231442 = ({ const Value t231441[] = {Value(16384.0)}; construct(global(NM(528), SITE(145466)), t231441, uint32_t(1)); }); set(self, NM(3379), t231442, SITE(145467)); t231442; });
(void)({ const Value t231443 = null; set(self, NM(632), t231443, SITE(145468)); t231443; });
(void)({ const Value t231448 = ({ const Value t231446 = ({ const Value t231444 = global(NM(5), SITE(145469)); ({ const Value t231445[] = {TX(18)}; invoke(t231444, NM(39), SITE(145470), t231445, uint32_t(1)); }); }); ({ const Value t231447[] = {TX(19)}; invoke(t231446, NM(41), SITE(145471), t231447, uint32_t(1)); }); }); set(self, NM(3331), t231448, SITE(145472)); t231448; });
(void)({ const double t231449 = 64.0; set(get(get(self, NM(3331), SITE(145473)), NM(1523), SITE(145474)), NM(27), Value(t231449), SITE(145475)); t231449; });
(void)({ const double t231450 = 64.0; set(get(get(self, NM(3331), SITE(145476)), NM(1523), SITE(145477)), NM(40), Value(t231450), SITE(145478)); t231450; });
return self;
}
// function 139338
Value w16336(const Call& c) { (void)c;     Value a2_96320 = c[0]; Value b_96321 = c[1]; 
return Value(({ Value t233132 = element(a2_96320, 0.0); (num(t233132) - num(element(b_96321, 0.0))); }));
}
// function 139611
Value w16391(const Call& c) { (void)c;   const double low9_96616 = num(c.fn->held_()[0]);  Value p_96627 = c[0]; 
return Value(less(element(p_96627, 1.0), Value(low9_96616), 0));
}
// door 140171
Value w16423(const Call& c) { (void)c;     Value D10_96726 = c[0]; 
Value I2_96727 = TX(13661);
(void)({ const Value t234309 = D10_96726; ({ const Value t234310[] = {I2_96727, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t234309, NM(196), SITE(147609), t234310, uint32_t(2)); }); });
(void)({ const Value t234311 = D10_96726; ({ const Value t234312[] = {I2_96727, listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t234311, NM(251), SITE(147610), t234312, uint32_t(2)); }); });
(void)({ const Value t234313 = D10_96726; ({ const Value t234314[] = {I2_96727, Value(0.45), TX(1477), Value(0.8)}; invoke(t234313, NM(47), SITE(147611), t234314, uint32_t(4)); }); });
(void)({ const Value t234315 = D10_96726; ({ const Value t234316[] = {TX(13662), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t234315, NM(196), SITE(147612), t234316, uint32_t(2)); }); });
for (Walk t234317(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t234317.next();) { const Value t234318 = listOf(t234317.now()); Value b_96728 = element(t234318, 0.0); Value h4_96729 = element(t234318, 1.0);
{
(void)({ const Value t234319 = D10_96726; ({ const Value t234320[] = {({ const Value t234321 = D10_96726; ({ const Value t234322[] = {b_96728, h4_96729, add(b_96728, Value(2.6)), add(h4_96729, Value(3.0)), Value(0.5)}; invoke(t234321, NM(107), SITE(147613), t234322, uint32_t(5)); }); }), TX(1477)}; invoke(t234319, NM(196), SITE(147614), t234320, uint32_t(2)); }); });
(void)({ const Value t234323 = D10_96726; ({ const Value t234324[] = {({ const Value t234325 = D10_96726; ({ const Value t234326[] = {b_96728, h4_96729, add(b_96728, Value(2.6)), add(h4_96729, Value(3.0)), Value(0.5)}; invoke(t234325, NM(107), SITE(147615), t234326, uint32_t(5)); }); }), Value(0.25), TX(2577), Value(0.6)}; invoke(t234323, NM(47), SITE(147616), t234324, uint32_t(4)); }); });
}
}
(void)({ const Value t234327 = D10_96726; ({ const Value t234328[] = {({ const Value t234329 = D10_96726; ({ const Value t234330[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t234329, NM(107), SITE(147617), t234330, uint32_t(5)); }); }), TX(2594)}; invoke(t234327, NM(196), SITE(147618), t234328, uint32_t(2)); }); });
(void)({ const Value t234331 = D10_96726; ({ const Value t234332[] = {({ const Value t234333 = D10_96726; ({ const Value t234334[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t234333, NM(107), SITE(147619), t234334, uint32_t(5)); }); }), TX(1477)}; invoke(t234331, NM(196), SITE(147620), t234332, uint32_t(2)); }); });
(void)({ const Value t234335 = D10_96726; ({ const Value t234336[] = {({ const Value t234337 = D10_96726; ({ const Value t234338[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t234337, NM(107), SITE(147621), t234338, uint32_t(5)); }); }), TX(1476), Value(0.85), Value(1.0)}; invoke(t234335, NM(196), SITE(147622), t234336, uint32_t(4)); }); });
(void)({ const Value t234339 = D10_96726; ({ const Value t234340[] = {TX(13663), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t234339, NM(198), SITE(147623), t234340, uint32_t(5)); }); });
(void)({ const Value t234341 = D10_96726; ({ const Value t234342[] = {TX(13664), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t234341, NM(196), SITE(147624), t234342, uint32_t(4)); }); });
return undefined;
}
// door 140993
Value w16472(const Call& c) { (void)c;     Value D10_96883 = c[0]; Value P15_96884 = c[1]; 
Value K_96885 = ({ const Value t235329 = D10_96883; ({ const Value t235330[] = {TX(13812)}; invoke(t235329, NM(236), SITE(148093), t235330, uint32_t(1)); }); });
(void)({ const Value t235331 = get(D10_96883, NM(3433), SITE(148094)); ({ const Value t235332[] = {K_96885, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t235331, NM(196), SITE(148095), t235332, uint32_t(2)); }); });
(void)({ const Value t235333 = get(D10_96883, NM(3433), SITE(148096)); ({ const Value t235334[] = {K_96885, Value(0.3), TX(1477), Value(0.6)}; invoke(t235333, NM(198), SITE(148097), t235334, uint32_t(4)); }); });
(void)({ const Value t235335 = get(D10_96883, NM(3433), SITE(148098)); ({ const Value t235336[] = {({ const Value t235337 = D10_96883; ({ const Value t235338[] = {TX(13813)}; invoke(t235337, NM(236), SITE(148099), t235338, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t235335, NM(196), SITE(148100), t235336, uint32_t(2)); }); });
(void)({ const Value t235339 = D10_96883; ({ const Value t235340[] = {made(SHAPE(2226), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(86), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t235339, NM(1127), SITE(148101), t235340, uint32_t(1)); }); });
(void)({ const Value t235341 = P15_96884; ({ const Value t235342[] = {({ const Value t235343 = D10_96883; ({ const Value t235344[] = {TX(13814), Value(false)}; invoke(t235343, NM(236), SITE(148102), t235344, uint32_t(2)); }); }), Value(0.5), TX(1477), Value(0.5)}; invoke(t235341, NM(198), SITE(148103), t235342, uint32_t(4)); }); });
{ Box* u_96887 = box(Value(46.0));
for (bool t235345 = false;; t235345 = true) { if (t235345) { u_96887 = box(u_96887->v); (void)(u_96887->v = add(u_96887->v, Value(4.0)));
 } if (!less(u_96887->v, Value(104.0), 0)) break;
(void)({ const Value t235346 = P15_96884; ({ const Value t235347[] = {({ const Value t235348 = D10_96883; ({ const Value t235349[] = {({ const Value t235352 = ({ const Value t235350 = D10_96883; ({ const Value t235351[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t235350, NM(15), SITE(148104), t235351, uint32_t(3)); }); }); ({ const Value t235353[] = {Value(function(w16473, "", 1, {Value(reinterpret_cast<uint64_t>(u_96887), 0)}, 2))}; invoke(t235352, NM(16), SITE(148105), t235353, uint32_t(1)); }); })}; invoke(t235348, NM(236), SITE(148106), t235349, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t235346, NM(196), SITE(148107), t235347, uint32_t(3)); }); });
} }
Value C6_96886 = ({ const Value t235354 = D10_96883; ({ const Value t235355[] = {TX(13815)}; invoke(t235354, NM(236), SITE(148108), t235355, uint32_t(1)); }); });
(void)({ const Value t235356 = P15_96884; ({ const Value t235357[] = {C6_96886, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t235356, NM(196), SITE(148109), t235357, uint32_t(2)); }); });
(void)({ const Value t235358 = P15_96884; ({ const Value t235359[] = {C6_96886, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.6), TX(1477), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t235358, NM(251), SITE(148110), t235359, uint32_t(4)); }); });
(void)({ const Value t235360 = P15_96884; ({ const Value t235361[] = {C6_96886, Value(0.4), TX(1477), Value(0.8)}; invoke(t235360, NM(198), SITE(148111), t235361, uint32_t(4)); }); });
return undefined;
}
// sheet6 141148
Value w16480(const Call& c) { (void)c;      
return ({ const Value t235512 = global(NM(5), SITE(148195)); ({ const Value t235513[] = {TX(18)}; invoke(t235512, NM(39), SITE(148196), t235513, uint32_t(1)); }); });
}
// leaves 143234
Value w16666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_97693 = c[0]; Value t_97694 = c[1]; 
if (!truthy(get(self, NM(438), SITE(149877)))) {
return undefined;
}
Value g_97695 = get(self, NM(3211), SITE(149878)); Value X_97696 = get(self, NM(237), SITE(149879)); Value c2_97697 = get(self, NM(2037), SITE(149880)); Value hot3_97698 = ({ const Value t237551 = ({ const Value t237549 = self; ({ const Value t237550[] = {t_97694}; invoke(t237549, NM(3511), SITE(149881), t237550, uint32_t(1)); }); }); truthy(t237551) ? t237551 : Value(less(get(t_97694, NM(1232), SITE(149882)), Value(0.02), 1)); }); double w_97699 = (truthy(hot3_97698) ? 1.35 : (truthy(({ const Value t237552 = c2_97697; !truthy(t237552) ? t237552 : Value(equal(get(c2_97697, NM(2003), SITE(149883)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_97701 = get(self, NM(886), SITE(149884)); bool wing3_97702 = equal(get(get(self, NM(154), SITE(149885)), NM(951), SITE(149886)), TX(1469)); const Value t237555 = listOf((wing3_97702 ? ({ const Value t237553 = self; ({ const Value t237554[] = {element(get(self, NM(567), SITE(149887)), 0.0), element(get(self, NM(567), SITE(149888)), 1.0)}; invoke(t237553, NM(669), SITE(149889), t237554, uint32_t(2)); }); }) : get(self, NM(567), SITE(149890)))); Value sx_97703 = element(t237555, 0.0); Value sy_97704 = element(t237555, 1.0); Value how_97705 = (truthy(({ const Value t237561 = ({ const Value t237560 = ({ const Value t237559 = ({ const bool t237558 = equal(get(get(self, NM(154), SITE(149893)), NM(951), SITE(149894)), TX(2537)); !t237558 ? Value(t237558) : ({ const Value t237556 = G.LOOSE_4520; ({ const Value t237557[] = {get(self, NM(135), SITE(149895))}; invoke(t237556, NM(57), SITE(149896), t237557, uint32_t(1)); }); }); }); !truthy(t237559) ? t237559 : Value(less(get(self, NM(438), SITE(149897)), Value(1.0), 1)); }); !truthy(t237560) ? t237560 : Value(!truthy(c2_97697)); }); !truthy(t237561) ? t237561 : Value(less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(730) : get(get(self, NM(154), SITE(149891)), NM(951), SITE(149892))); Value q2_97706 = Value(array()); Value F6_97707 = listed({Value(0.0), Value(G.AN_4523), Value(0.0)}); Value loose3_97708 = ({ const Value t237568 = ({ const Value t237567 = ({ const Value t237566 = ({ const Value t237565 = ({ const Value t237564 = ({ const Value t237562 = G.LOOSE_4520; ({ const Value t237563[] = {get(self, NM(135), SITE(149898))}; invoke(t237562, NM(57), SITE(149899), t237563, uint32_t(1)); }); }); !truthy(t237564) ? t237564 : Value(less(get(self, NM(438), SITE(149900)), Value(1.0), 1)); }); !truthy(t237565) ? t237565 : Value(!truthy(c2_97697)); }); !truthy(t237566) ? t237566 : Value(!truthy(hot3_97698)); }); !truthy(t237567) ? t237567 : Value(!equal(how_97705, TX(2537))); }); !truthy(t237568) ? t237568 : Value(!!truthy(get(self, NM(877), SITE(149901)))); }); bool jam_97709 = (equal(how_97705, TX(2297)) || (((!!truthy(c2_97697) && equal(get(c2_97697, NM(2003), SITE(149902)), Value(2.0))) && (equal(how_97705, TX(2537)) || equal(how_97705, TX(730)))) && less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far7_97710 = (equal(how_97705, TX(2537)) && !jam_97709);
Value a2_97711 = ({ const Value t237569 = self; ({ const Value t237570[] = {add(X_97696, sx_97703), Value((((equal(how_97705, TX(13551)) || equal(how_97705, TX(1469))) || far7_97710) ? 0.0 : 1.0))}; invoke(t237569, NM(1131), SITE(149903), t237570, uint32_t(2)); }); });
(void)({ const bool t237571 = false; set(get(self, NM(2455), SITE(149904)), NM(1131), Value(t237571), SITE(149905)); t237571; });
double floor9_97712 = Jmax(0.1, (num(sy_97704) - 0.34));
if (equal(how_97705, TX(3931))) {
(void)({ const Value t237572 = q2_97706; ({ const Value t237573[] = {({ const Value t237574[] = {X_97696, listed({({ const Value t237575[] = {Value(0.0), sx_97703, sy_97704, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_97704) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_97704) - 0.06)), Value(20.0)}), TX(8063), TX(8063), Value(0.0)}; call(G.key3_4549, undefined, t237575, uint32_t(10)); }), ({ const Value t237576[] = {Value(f16667(0.5, w_97699)), add(sx_97703, Value(0.05)), add(sy_97704, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(13837), TX(13837), Value(0.0)}; call(G.key3_4549, undefined, t237576, uint32_t(10)); }), ({ const Value t237577[] = {Value(f16667(1.1, w_97699)), add(sx_97703, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(13835), TX(13835), Value(20.0)}; call(G.key3_4549, undefined, t237577, uint32_t(10)); }), ({ const Value t237578[] = {Value(f16667(1.7, w_97699)), add(sx_97703, Value(0.1)), Value((G.STAND2_4527 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2153), TX(2153), Value(60.0)}; call(G.key3_4549, undefined, t237578, uint32_t(10)); }), ({ const Value t237579[] = {Value(f16667(2.05, w_97699)), add(sx_97703, Value(0.04)), Value((G.STAND2_4527 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(2788), TX(2788), Value(90.0)}; call(G.key3_4549, undefined, t237579, uint32_t(10)); }), ({ const Value t237580[] = {Value(f16667(2.4, w_97699)), sx_97703, Value(G.STAND2_4527), Value(0.0), Value(5.0), F6_97707, F6_97707, TX(2153), TX(2153), Value(90.0)}; call(G.key3_4549, undefined, t237580, uint32_t(10)); })}), Value(true)}; call(G.clip_4564, undefined, t237574, uint32_t(3)); })}; invoke(t237572, NM(2), SITE(149906), t237573, uint32_t(1)); }); });
} else {
if (equal(how_97705, TX(13551))) {
{
double fl_97714 = Jmax(0.08, (num(sy_97704) - 0.22)); Value e_97715 = get(get(self, NM(154), SITE(149907)), NM(13), SITE(149908)); Value st4_97716 = add(sx_97703, Value(0.3));
(void)({ const Value t237581 = q2_97706; ({ const Value t237582[] = {({ const Value t237583[] = {X_97696, listed({({ const Value t237584[] = {Value(0.0), sx_97703, sy_97704, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_97714 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_97714 + 0.14)), Value(20.0)}), TX(8063), TX(8063), Value(0.0), Value(0.0)}; call(G.key3_4549, undefined, t237584, uint32_t(11)); }), ({ const Value t237585[] = {Value(f16667(0.8, w_97699)), add(sx_97703, Value(0.08)), add(sy_97704, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_97714 + G.AN_4523)), Value(0.0)}), listed({Value(0.36), Value((fl_97714 + G.AN_4523)), Value(0.0)}), TX(13837), TX(13837), Value(0.0), Value(0.0)}; call(G.key3_4549, undefined, t237585, uint32_t(11)); }), ({ const Value t237586[] = {Value(f16667(1.5, w_97699)), add(sx_97703, Value(0.25)), Value((fl_97714 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_97714 + G.AN_4523)), Value(0.0)}), listed({Value(0.08), Value((fl_97714 + G.AN_4523)), Value(0.0)}), TX(13835), TX(13835), Value(0.0), Value(0.0)}; call(G.key3_4549, undefined, t237586, uint32_t(11)); }), ({ const Value t237587[] = {Value(f16667(2.0, w_97699)), add(sx_97703, Value(0.29)), Value((fl_97714 + G.STAND2_4527)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_97714 + G.AN_4523)), Value(0.0)}), listed({Value(0.0), Value((fl_97714 + G.AN_4523)), Value(0.0)}), TX(2153), TX(2153), Value(20.0), Value(0.0)}; call(G.key3_4549, undefined, t237587, uint32_t(11)); }), ({ const Value t237588[] = {Value(f16667(2.6, w_97699)), add(sx_97703, Value(0.26)), add(e_97715, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_97715) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_97715) - 0.2)), Value(0.0)}), TX(13837), TX(13837), Value(88.0)}; call(G.key3_4549, undefined, t237588, uint32_t(10)); }), ({ const Value t237589[] = {Value(f16667(3.1, w_97699)), st4_97716, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_4523), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(702), TX(702), Value(90.0)}; call(G.key3_4549, undefined, t237589, uint32_t(10)); }), ({ const Value t237590[] = {Value(f16667(3.7, w_97699)), st4_97716, Value(G.STAND2_4527), Value(0.0), Value(4.0), F6_97707, F6_97707, TX(2153), TX(2153), Value(90.0)}; call(G.key3_4549, undefined, t237590, uint32_t(10)); })}), Value(true)}; call(G.clip_4564, undefined, t237583, uint32_t(3)); })}; invoke(t237581, NM(2), SITE(149909), t237582, uint32_t(1)); }); });
}
} else {
if ((equal(how_97705, TX(2617)) || equal(how_97705, TX(1469)))) {
{
const Value t237594 = listOf((wing3_97702 ? ({ const Value t237591 = self; ({ const Value t237592[] = {Value((num(element(d_97701, 0.0)) - 0.35)), element(d_97701, 2.0)}; invoke(t237591, NM(669), SITE(149910), t237592, uint32_t(2)); }); }) : listed({Value((num(({ Value t237593 = element(d_97701, 0.0); add(t237593, element(d_97701, 1.0)); })) / 2.0)), element(d_97701, 2.0)}))); Value wx_97717 = element(t237594, 0.0); Value wy_97718 = element(t237594, 1.0); Value f3_97719 = wy_97718; double n3_97720 = Jmax(1.0, Jround(((num(f3_97719) - 0.1) / 0.4))); Value x_97721 = wx_97717; Value k0_97722 = (equal(how_97705, TX(1469)) ? listed({({ const Value t237595[] = {Value(0.0), sx_97703, add(sy_97704, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_97719, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_97719, Value(0.1)), Value(0.0)}), TX(8063), TX(8063), Value(0.0), Value(0.0)}; call(G.key3_4549, undefined, t237595, uint32_t(11)); }), ({ const Value t237596[] = {Value(f16667(0.7, w_97699)), sx_97703, add(sy_97704, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_97719, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_97719, Value(0.1)), Value(0.0)}), TX(2249), TX(2249), Value(0.0), Value(0.0)}; call(G.key3_4549, undefined, t237596, uint32_t(11)); }), ({ const Value t237597[] = {Value(f16667(1.5, w_97699)), Value((num(sx_97703) - 0.05)), add(add(f3_97719, Value(G.STAND2_4527)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_97719, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_97719, Value(0.19)), Value(0.0)}), TX(13835), TX(13835), Value(0.0), Value(0.0)}; call(G.key3_4549, undefined, t237597, uint32_t(11)); }), ({ const Value t237598[] = {Value(f16667(2.1, w_97699)), Value((num(sx_97703) - 0.1)), add(add(f3_97719, Value(G.STAND2_4527)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_97719, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_97719, Value(0.32)), Value(0.0)}), TX(2153), TX(2153), Value(60.0), Value(0.0)}; call(G.key3_4549, undefined, t237598, uint32_t(11)); }), ({ const Value t237599[] = {Value(f16667(2.7, w_97699)), Value((num(sx_97703) - 0.12)), Value((num(add(f3_97719, Value(G.STAND2_4527))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_97719, Value(G.AN_4523)), Value(0.0)}), listed({Value(0.05), add(f3_97719, Value(G.AN_4523)), Value(0.0)}), TX(2788), TX(2788), Value(90.0), Value(1.0)}; call(G.key3_4549, undefined, t237599, uint32_t(11)); }), ({ const Value t237600[] = {Value(f16667(3.4, w_97699)), x_97721, Value((num(add(f3_97719, Value(G.STAND2_4527))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_97719, Value(G.AN_4523)), Value(0.0)}), listed({Value(0.0), add(f3_97719, Value(G.AN_4523)), Value(0.0)}), TX(2788), TX(2788), Value(180.0), Value(1.0)}; call(G.key3_4549, undefined, t237600, uint32_t(11)); }), ({ const Value t237601[] = {Value(f16667(3.9, w_97699)), x_97721, Value((num(add(f3_97719, Value(G.STAND2_4527))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_97719, Value(G.AN_4523)), Value(0.0)}), listed({Value(0.0), add(f3_97719, Value(G.AN_4523)), Value(0.0)}), TX(2788), TX(2788), Value(268.0), Value(1.0)}; call(G.key3_4549, undefined, t237601, uint32_t(11)); })}) : listed({({ const Value t237602[] = {Value(0.0), sx_97703, sy_97704, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_97719, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_97719, Value(0.1)), Value(0.0)}), TX(8063), TX(8063), Value(0.0)}; call(G.key3_4549, undefined, t237602, uint32_t(10)); }), ({ const Value t237603[] = {Value(f16667(0.8, w_97699)), add(sx_97703, Value(0.05)), sy_97704, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_97719, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_97719, Value(0.1)), Value(0.0)}), TX(730), TX(730), Value(45.0)}; call(G.key3_4549, undefined, t237603, uint32_t(10)); }), ({ const Value t237604[] = {Value(f16667(1.5, w_97699)), x_97721, add(f3_97719, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_97719, Value(G.AN_4523)), Value(0.0)}), listed({Value(0.06), add(f3_97719, Value(G.AN_4523)), Value(0.0)}), TX(2249), TX(2788), Value(180.0)}; call(G.key3_4549, undefined, t237604, uint32_t(10)); }), ({ const Value t237605[] = {Value(f16667(2.0, w_97699)), x_97721, Value((num(add(f3_97719, Value(G.STAND2_4527))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_97719, Value(G.AN_4523)), Value(0.0)}), listed({Value(0.0), add(f3_97719, Value(G.AN_4523)), Value(0.0)}), TX(2249), TX(2249), Value(268.0)}; call(G.key3_4549, undefined, t237605, uint32_t(10)); })}));
double tt_97723 = (equal(how_97705, TX(1469)) ? 3.9 : 2.0);
{ double i_97724 = 1.0;
for (; (i_97724 <= n3_97720); (i_97724 = (i_97724 + 1.0))) {
{
double y_97725 = (num(f3_97719) * (1.0 - (i_97724 / n3_97720))); double yy_97726 = (num(f3_97719) * (1.0 - ((i_97724 - 1.0) / n3_97720))); Value dn_97727 = listed({Value(0.0), Value((y_97725 + G.AN_4523)), Value((-8.0))}); Value st4_97728 = listed({Value(0.12), Value((yy_97726 + G.AN_4523)), Value((-8.0))}); double o_97729 = Jmod(i_97724, 2.0);
(void)(tt_97723 = (tt_97723 + 0.42));
(void)({ const Value t237607 = k0_97722; ({ const Value t237608[] = {({ const Value t237609[] = {Value(f16667(tt_97723, w_97699)), x_97721, Value(((y_97725 + G.STAND2_4527) - 0.1)), Value(9.0), Value(18.0), (truthy(o_97729) ? dn_97727 : st4_97728), (truthy(o_97729) ? st4_97728 : dn_97727), (truthy(o_97729) ? TX(2249) : TX(825)), (truthy(o_97729) ? TX(825) : TX(2249)), Value(270.0)}; call(G.key3_4549, undefined, t237609, uint32_t(10)); })}; invoke(t237607, NM(2), SITE(149911), t237608, uint32_t(1)); }); });
(void)(tt_97723 = (tt_97723 + 0.32));
(void)({ const Value t237610 = k0_97722; ({ const Value t237611[] = {({ const Value t237612[] = {Value(f16667(tt_97723, w_97699)), x_97721, Value(((y_97725 + G.STAND2_4527) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_97725 + G.AN_4523)), Value(0.0)}), listed({Value(0.0), Value((y_97725 + G.AN_4523)), Value(0.0)}), TX(2249), TX(2249), Value(270.0)}; call(G.key3_4549, undefined, t237612, uint32_t(10)); })}; invoke(t237610, NM(2), SITE(149912), t237611, uint32_t(1)); }); });
}
} }
(void)({ const Value t237613 = k0_97722; ({ const Value t237614[] = {({ const Value t237615[] = {Value(f16667((tt_97723 + 0.5), w_97699)), x_97721, Value(G.STAND2_4527), Value(0.0), Value(4.0), F6_97707, F6_97707, TX(2153), TX(2153), Value(270.0)}; call(G.key3_4549, undefined, t237615, uint32_t(10)); })}; invoke(t237613, NM(2), SITE(149913), t237614, uint32_t(1)); }); });
(void)({ const Value t237616 = q2_97706; ({ const Value t237617[] = {({ const Value t237618[] = {X_97696, k0_97722, Value(true)}; call(G.clip_4564, undefined, t237618, uint32_t(3)); }), ({ const Value t237619[] = {Value(180.0), Value(0.5)}; call(G.turn4_4561, undefined, t237619, uint32_t(2)); })}; invoke(t237616, NM(2), SITE(149914), t237617, uint32_t(2)); }); });
if (equal(how_97705, TX(2617))) {
(void)({ const double t237620 = 1.0; set(self, NM(3485), Value(t237620), SITE(149915)); t237620; });
} else {
(void)({ const bool t237621 = true; set(self, NM(388), Value(t237621), SITE(149916)); t237621; });
}
(void)({ const double t237622 = 0.25; set(a2_97711, NM(3470), Value(t237622), SITE(149917)); t237622; });
}
} else {
if (equal(how_97705, TX(1279))) {
{
Value S37_97730 = sy_97704; Value x_97731 = sx_97703; Value l_97732 = get(get(self, NM(154), SITE(149918)), NM(669), SITE(149919)); Value W9_97733 = get(get(self, NM(154), SITE(149920)), NM(213), SITE(149921));
(void)({ const Value t237623 = q2_97706; ({ const Value t237624[] = {({ const Value t237625[] = {X_97696, listed({({ const Value t237626[] = {Value(0.0), x_97731, S37_97730, l_97732, Value(((-num(l_97732)) * 0.4)), listed({Value(0.2), Value((num(S37_97730) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_97730) - 0.53)), Value((-10.0))}), W9_97733, W9_97733, Value(0.0)}; call(G.key3_4549, undefined, t237626, uint32_t(10)); }), ({ const Value t237627[] = {Value(0.6), add(x_97731, Value(0.06)), S37_97730, Value((num(l_97732) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_4523), Value((-10.0))}), listed({Value(0.08), Value(G.AN_4523), Value((-10.0))}), TX(8063), TX(8063), Value(0.0)}; call(G.key3_4549, undefined, t237627, uint32_t(10)); }), ({ const Value t237628[] = {Value(1.2), add(x_97731, Value(0.1)), Value(({ double t237629 = G.STAND2_4527; Jmax(t237629, num(add(S37_97730, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_4523), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_4523 + 0.1)), Value((-30.0))}), TX(8063), TX(13837), Value(0.0)}; call(G.key3_4549, undefined, t237628, uint32_t(10)); }), ({ const Value t237630[] = {Value(1.75), add(x_97731, Value(0.08)), Value((G.STAND2_4527 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_4523), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(8063), TX(13837), Value(0.0)}; call(G.key3_4549, undefined, t237630, uint32_t(10)); }), ({ const Value t237631[] = {Value(2.25), add(x_97731, Value(0.04)), Value((G.STAND2_4527 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_4523), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(8063), TX(2153), Value(0.0)}; call(G.key3_4549, undefined, t237631, uint32_t(10)); }), ({ const Value t237632[] = {Value(2.7), add(x_97731, Value(0.02)), Value(G.STAND2_4527), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_4523), Value(0.0)}), F6_97707, TX(2153), TX(2153), Value(0.0)}; call(G.key3_4549, undefined, t237632, uint32_t(10)); })}), Value(true)}; call(G.clip_4564, undefined, t237625, uint32_t(3)); })}; invoke(t237623, NM(2), SITE(149922), t237624, uint32_t(1)); }); });
}
} else {
if (jam_97709) {
{
double y_97734 = ({ Value t237633 = element(d_97701, 3.0); (num(t237633) - (equal(how_97705, TX(2297)) ? 0.18 : 0.3)); }); double m3_97735 = ((num(({ Value t237634 = element(d_97701, 0.0); add(t237634, element(d_97701, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t237635 = q2_97706; ({ const Value t237636[] = {({ const Value t237637[] = {TX(65), Value(0.7)}; call(G.act_4562, undefined, t237637, uint32_t(2)); }), ({ const Value t237638[] = {X_97696, listed({({ const Value t237639[] = {Value(0.0), Value(m3_97735), Value(y_97734), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_97734 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_97734 + 0.04)), Value(60.0)}), TX(13837), TX(13837), Value(90.0)}; call(G.key3_4549, undefined, t237639, uint32_t(10)); }), ({ const Value t237640[] = {Value(f16667(0.6, w_97699)), Value(m3_97735), Value((y_97734 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_97734 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_97734 - 0.18)), Value(20.0)}), TX(13837), TX(13837), Value(90.0)}; call(G.key3_4549, undefined, t237640, uint32_t(10)); }), ({ const Value t237641[] = {Value(f16667(1.3, w_97699)), Value(m3_97735), Value((y_97734 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_97734 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_97734 - 0.48))), Value(0.0)}), TX(13837), TX(13837), Value(90.0)}; call(G.key3_4549, undefined, t237641, uint32_t(10)); }), ({ const Value t237642[] = {Value(f16667(1.75, w_97699)), Value(m3_97735), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_4523), Value(0.0)}), listed({Value(0.02), Value(G.AN_4523), Value(0.0)}), TX(2788), TX(2788), Value(90.0)}; call(G.key3_4549, undefined, t237642, uint32_t(10)); }), ({ const Value t237643[] = {Value(f16667(2.4, w_97699)), Value(m3_97735), Value(G.STAND2_4527), Value(0.0), Value(4.0), F6_97707, F6_97707, TX(2153), TX(2153), Value(90.0)}; call(G.key3_4549, undefined, t237643, uint32_t(10)); })}), Value(true)}; call(G.clip_4564, undefined, t237638, uint32_t(3)); })}; invoke(t237635, NM(2), SITE(149923), t237636, uint32_t(2)); }); });
(void)({ const double t237644 = 0.7; set(a2_97711, NM(881), Value(t237644), SITE(149924)); t237644; });
(void)({ const double t237645 = 0.35; set(a2_97711, NM(3470), Value(t237645), SITE(149925)); t237645; });
}
} else {
{
double f3_97736 = (far7_97710 ? (-90.0) : 90.0); double L3_97737 = (far7_97710 ? 0.0 : 1.0); Value x_97738 = add(element(d_97701, 0.0), Value(0.42)); Value fe_97739 = listed({Value(0.62), Value(floor9_97712), Value(20.0)}); Value fr_97740 = listed({Value(0.56), Value(floor9_97712), Value(20.0)});
(void)({ const Value t237646 = q2_97706; ({ const Value t237647[] = {({ const Value t237648[] = {X_97696, listed({({ const Value t237649[] = {Value(0.0), sx_97703, sy_97704, Value((-16.0)), Value(6.0), fe_97739, fr_97740, TX(8063), TX(8063), Value(0.0), Value(L3_97737)}; call(G.key3_4549, undefined, t237649, uint32_t(11)); }), ({ const Value t237650[] = {Value(f16667(0.6, w_97699)), sx_97703, sy_97704, Value((-10.0)), Value(4.0), fe_97739, fr_97740, TX(8063), TX(730), Value((f3_97736 * 0.17)), Value(L3_97737)}; call(G.key3_4549, undefined, t237650, uint32_t(11)); }), ({ const Value t237651[] = {Value(f16667(1.3, w_97699)), add(sx_97703, Value(0.04)), sy_97704, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_4523 + 0.02)), Value(0.0)}), TX(730), TX(730), Value((f3_97736 * 0.9)), Value(L3_97737)}; call(G.key3_4549, undefined, t237651, uint32_t(11)); }), ({ const Value t237652[] = {Value(f16667(1.9, w_97699)), ({ const Value t237653[] = {sx_97703, x_97738, Value(0.4)}; call(G.mix13_4506, undefined, t237653, uint32_t(3)); }), add(sy_97704, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_4523), Value(0.0)}), listed({Value(0.32), Value(G.AN_4523), Value(0.0)}), TX(13834), TX(13837), Value(f3_97736), Value(L3_97737)}; call(G.key3_4549, undefined, t237652, uint32_t(11)); }), ({ const Value t237654[] = {Value(f16667(2.45, w_97699)), x_97738, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_4523), Value(0.0)}), listed({Value(0.1), Value(G.AN_4523), Value(0.0)}), TX(13834), TX(2788), Value(f3_97736), Value(L3_97737)}; call(G.key3_4549, undefined, t237654, uint32_t(11)); }), ({ const Value t237655[] = {Value(f16667(3.0, w_97699)), x_97738, Value(G.STAND2_4527), Value(0.0), Value(4.0), F6_97707, F6_97707, TX(2153), TX(2153), Value(f3_97736), Value(L3_97737)}; call(G.key3_4549, undefined, t237655, uint32_t(11)); })}), Value(true)}; call(G.clip_4564, undefined, t237648, uint32_t(3)); })}; invoke(t237646, NM(2), SITE(149926), t237647, uint32_t(1)); }); });
(void)({ const double t237656 = f16667(1.25, w_97699); set(a2_97711, NM(1009), Value(t237656), SITE(149927)); t237656; });
if (!far7_97710) {
(void)({ const double t237657 = 1.0; set(self, NM(3485), Value(t237657), SITE(149928)); t237657; });
} else {
{
Value end_97741 = (truthy(({ const Value t237658 = c2_97697; truthy(t237658) ? t237658 : Value(less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_97695, NM(563), SITE(149929))) - 0.55)) : add(get(g_97695, NM(561), SITE(149930)), Value(0.55)));
(void)({ const Value t237659 = q2_97706; ({ const Value t237660[] = {({ const Value t237661[] = {Value(function(w16668, "", 1, {}, 2))}; call(G.call2_4563, undefined, t237661, uint32_t(1)); }), (truthy(hot3_97698) ? ({ const Value t237662[] = {add(X_97696, end_97741), Value(3.2)}; call(G.run5_4560, undefined, t237662, uint32_t(2)); }) : ({ const Value t237663[] = {add(X_97696, end_97741)}; call(G.walk3_4558, undefined, t237663, uint32_t(1)); })), ({ const Value t237664[] = {Value(function(w16669, "", 1, {}, 2))}; call(G.call2_4563, undefined, t237664, uint32_t(1)); })}; invoke(t237659, NM(2), SITE(149931), t237660, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_97708)) {
{
(void)({ const bool t237665 = true; set(self, NM(1434), Value(t237665), SITE(149932)); t237665; });
(void)({ const Value t237666 = q2_97706; ({ const Value t237667[] = {({ const Value t237668[] = {TX(65), Value(0.5)}; call(G.act_4562, undefined, t237668, uint32_t(2)); }), ({ const Value t237669[] = {TX(200), Value(1.3)}; call(G.act_4562, undefined, t237669, uint32_t(2)); }), ({ const Value t237670[] = {(less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13842) : TX(1044)), Value(1.5)}; call(G.act_4562, undefined, t237670, uint32_t(2)); })}; invoke(t237666, NM(2), SITE(149933), t237667, uint32_t(3)); }); });
}
}
(void)({ const Value t237671 = a2_97711; ({ const Value t237672[] = {({ Arr* t237673 = array(2); spread(t237673, q2_97706); spread(t237673, ({ const Value t237674 = self; ({ const Value t237675[] = {why_97693, t_97694, hot3_97698}; invoke(t237674, NM(1351), SITE(149934), t237675, uint32_t(3)); }); })); Value{t237673}; })}; invoke(t237671, NM(3513), SITE(149935), t237672, uint32_t(1)); }); });
if (truthy(hot3_97698)) {
(void)({ const Value t237676 = self; ({ const Value t237677[] = {X_97696}; invoke(t237676, NM(3514), SITE(149936), t237677, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t237679 = ({ const Value t237678 = c2_97697; !truthy(t237678) ? t237678 : Value(equal(get(c2_97697, NM(2003), SITE(149937)), Value(2.0))); }); !truthy(t237679) ? t237679 : Value(less(get(self, NM(438), SITE(149938)), Value(1.0), 1)); }))) {
(void)({ const Value t237680 = self; ({ const Value t237681[] = {X_97696, Value(true)}; invoke(t237680, NM(3514), SITE(149939), t237681, uint32_t(2)); }); });
}
}
return undefined;
}
// follow 144829
Value w16768(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_98499 = c[0]; Value along3_98500 = c[1]; Value dt_98501 = c[2]; 
Value c2_98502 = get(f3_98499, NM(2037), SITE(152019)); Value p_98503 = get(self, NM(236), SITE(152020)); Value C6_98504 = get(self, NM(154), SITE(152021)); Value ps_98505 = get(f3_98499, NM(2455), SITE(152022)); bool bike2_98506 = equal(get(C6_98504, NM(56), SITE(152023)), TX(1279));
(void)({ const Value t240120 = f3_98499; set(self, NM(527), t240120, SITE(152024)); t240120; });
(void)({ const Value t240122 = ({ const Value t240121 = get(f3_98499, NM(1232), SITE(152025)); truthy(t240121) ? t240121 : Value(0.0); }); set(self, NM(1232), t240122, SITE(152026)); t240122; });
(void)({ const Value t240123 = global(NM(50), SITE(152027)); ({ const Value t240124[] = {p_98503, G.REST2_4589}; invoke(t240123, NM(443), SITE(152028), t240124, uint32_t(2)); }); });
if (truthy(c2_98502)) {
{
if (!equal(get(self, NM(56), SITE(152029)), TX(2679))) {
{
(void)({ const Value t240125 = TX(2679); set(self, NM(56), t240125, SITE(152030)); t240125; });
(void)({ const Value t240126 = get(c2_98502, NM(131), SITE(152031)); set(self, NM(131), t240126, SITE(152032)); t240126; });
(void)({ const double t240127 = (less(get(f3_98499, NM(1151), SITE(152034)), Value(0.0), 1) ? (less(element(get(c2_98502, NM(131), SITE(152033)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1151), Value(t240127), SITE(152035)); t240127; });
}
}
if ((less(get(f3_98499, NM(1151), SITE(152036)), Value(0.0), 1) && !truthy(get(self, NM(1151), SITE(152037))))) {
(void)({ const double t240128 = (less(element(get(c2_98502, NM(131), SITE(152038)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1151), Value(t240128), SITE(152039)); t240128; });
}
(void)({ const Value t240129 = get(c2_98502, NM(147), SITE(152040)); set(self, NM(147), t240129, SITE(152041)); t240129; });
(void)({ const Value t240130 = get(c2_98502, NM(1330), SITE(152042)); set(self, NM(1330), t240130, SITE(152043)); t240130; });
(void)({ const Value t240131 = c2_98502; set(self, NM(1109), t240131, SITE(152044)); t240131; });
(void)({ const Value t240132 = along3_98500; set(p_98503, NM(383), t240132, SITE(152045)); t240132; });
(void)({ const Value t240134 = ({ const Value t240133 = get(c2_98502, NM(196), SITE(152046)); truthy(t240133) ? t240133 : Value(0.0); }); set(p_98503, NM(1882), t240134, SITE(152047)); t240134; });
(void)({ const Value t240135 = self; ({ const Value t240136[] = {p_98503, get(c2_98502, NM(147), SITE(152048)), get(c2_98502, NM(1330), SITE(152049)), Value((-num(get(ps_98505, NM(675), SITE(152050))))), ({ const Value t240137 = get(ps_98505, NM(3474), SITE(152051)); truthy(t240137) ? t240137 : Value(0.0); }), ({ const Value t240138 = get(c2_98502, NM(2946), SITE(152052)); truthy(t240138) ? t240138 : Value(0.0); })}; invoke(t240135, NM(662), SITE(152053), t240136, uint32_t(6)); }); });
(void)({ const bool t240140 = (truthy(({ const bool t240139 = bike2_98506; !t240139 ? Value(t240139) : get(c2_98502, NM(2003), SITE(152058)); })) ? less(get(c2_98502, NM(147), SITE(152054)), Value(1.5), 1) : (less(lengthOf(get(f3_98499, NM(155), SITE(152055)), SITE(152056)), Value(0.0), 1) || less(get(c2_98502, NM(147), SITE(152057)), Value(3.2), 1))); set(self, NM(499), Value(t240140), SITE(152059)); t240140; });
return undefined;
}
}
(void)({ const Value t240141 = null; set(self, NM(1109), t240141, SITE(152060)); t240141; });
Value w_98507 = ({ const Value t240142 = get(ps_98505, NM(1116), SITE(152061)); truthy(t240142) ? t240142 : Value(0.0); });
if (less(w_98507, Value(0.003), 1)) {
(void)({ const Value t240143 = self; ({ const Value t240144[] = {p_98503, w_98507, get(C6_98504, NM(582), SITE(152062))}; invoke(t240143, NM(669), SITE(152063), t240144, uint32_t(3)); }); });
}
if (truthy(({ const Value t240145 = get(f3_98499, NM(2126), SITE(152064)); !truthy(t240145) ? t240145 : Value(less(get(f3_98499, NM(182), SITE(152065)), Value(2.0), 1)); }))) {
{
Value b_98509 = get(f3_98499, NM(2126), SITE(152066)); double a2_98510 = ({ double t240147 = (0.055 * num(({ const Value t240146[] = {Value((num(get(f3_98499, NM(182), SITE(152067))) / 28.0))}; call(G.clamp20_4581, undefined, t240146, uint32_t(1)); }))); (t240147 * std::exp(((-num(get(b_98509, NM(147), SITE(152068)))) * 1.0))); }); double q2_98511 = (({ Value t240148 = get(b_98509, NM(147), SITE(152069)); (num(t240148) * G.TAU64_4584); }) * 1.05);
(void)({ const double t240149 = (a2_98510 * std::sin(q2_98511)); set(p_98503, NM(632), Value(t240149), SITE(152070)); t240149; });
(void)({ const double t240150 = ((((-1.9) * a2_98510) * std::sin((q2_98511 - 0.9))) - (((1.9 * a2_98510) * std::sin(0.9)) * std::exp(((-num(get(b_98509, NM(147), SITE(152071)))) * 3.0)))); set(p_98503, NM(109), Value(t240150), SITE(152072)); t240150; });
(void)({ const double t240152 = ((num(({ const Value t240151 = get(ps_98505, NM(3475), SITE(152073)); truthy(t240151) ? t240151 : Value(0.0); })) * 0.5) + ((a2_98510 * 0.5) * std::sin((q2_98511 + 0.6)))); set(p_98503, NM(553), Value(t240152), SITE(152074)); t240152; });
(void)({ const Value t240153 = p_98503; const Value t240155 = get(t240153, NM(665), SITE(152075)); const double t240156 = (num(t240155) - (num(({ const Value t240157 = get(ps_98505, NM(3475), SITE(152076)); truthy(t240157) ? t240157 : Value(0.0); })) * 0.5)); set(t240153, NM(665), Value(t240156), SITE(152077)); t240156; });
(void)({ const Value t240158 = TX(6832); set(self, NM(56), t240158, SITE(152078)); t240158; });
(void)({ const Value t240159 = get(b_98509, NM(147), SITE(152079)); set(self, NM(147), t240159, SITE(152080)); t240159; });
}
} else {
{
(void)({ const Value t240160 = (truthy(get(f3_98499, NM(2076), SITE(152082))) ? TX(1165) : (truthy(get(f3_98499, NM(107), SITE(152081))) ? TX(13884) : TX(2))); set(self, NM(56), t240160, SITE(152083)); t240160; });
(void)({ const Value t240161 = (truthy(get(f3_98499, NM(2076), SITE(152089))) ? get(get(f3_98499, NM(2076), SITE(152084)), NM(147), SITE(152085)) : (truthy(get(f3_98499, NM(107), SITE(152088))) ? get(get(f3_98499, NM(107), SITE(152086)), NM(147), SITE(152087)) : Value((-1.0)))); set(self, NM(147), t240161, SITE(152090)); t240161; });
}
}
Value M7_98508 = ({ const Value t240163 = self; Value t240162 = get(t240163, NM(1639), SITE(152091)); if (!truthy(t240162)) { t240162 = construct(G.Loose_3752, nullptr, uint32_t(0)); set(t240163, NM(1639), t240162, SITE(152092)); } t240162; });
if (truthy(({ const Value t240167 = ({ const Value t240166 = ({ const Value t240165 = ({ const Value t240164 = get(f3_98499, NM(107), SITE(152093)); !truthy(t240164) ? t240164 : Value(equal(get(get(f3_98499, NM(107), SITE(152094)), NM(1047), SITE(152095)), Value(2.0))); }); !truthy(t240165) ? t240165 : Value(!truthy(get(get(f3_98499, NM(107), SITE(152096)), NM(3507), SITE(152097)))); }); !truthy(t240166) ? t240166 : Value(less(get(get(f3_98499, NM(107), SITE(152098)), NM(147), SITE(152099)), Value(3.0), 0)); }); !truthy(t240167) ? t240167 : Value(less(get(f3_98499, NM(182), SITE(152100)), Value(1.5), 1)); }))) {
{ Value i_98512 = ({ const Value t240169 = M7_98508; ({ const Value t240170[] = {Value(0.0), Value((60.0 * num(({ const Value t240171[] = {Value((num(get(f3_98499, NM(182), SITE(152101))) / 20.0))}; call(G.clamp20_4581, undefined, t240171, uint32_t(1)); })))), dt_98501}; invoke(t240169, NM(2848), SITE(152102), t240170, uint32_t(3)); }); });
for (; truthy(({ const double t240172 = num(i_98512); i_98512 = Value((t240172 - 1.0)); t240172; })); ) {
(void)({ const Value t240173 = M7_98508; ({ const Value t240174[] = {Value(({ double t240177 = (num(get(f3_98499, NM(237), SITE(152103))) - 0.2); (t240177 - (num(({ const Value t240175[] = {({ Value t240176 = get(M7_98508, NM(3208), SITE(152104)); add(t240176, i_98512); })}; call(G.rand_4587, undefined, t240175, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t240180 = get(f3_98499, NM(182), SITE(152105)); (num(t240180) * (0.55 + (0.4 * num(({ const Value t240178[] = {({ double t240179 = (num(get(M7_98508, NM(3208), SITE(152106))) * 3.0); add(Value(t240179), i_98512); })}; call(G.rand_4587, undefined, t240178, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t240181[] = {({ double t240182 = (num(get(M7_98508, NM(3208), SITE(152107))) * 7.0); add(Value(t240182), i_98512); })}; call(G.rand_4587, undefined, t240181, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t240183[] = {({ double t240184 = (num(get(M7_98508, NM(3208), SITE(152108))) * 5.0); add(Value(t240184), i_98512); })}; call(G.rand_4587, undefined, t240183, uint32_t(1)); })))))}; invoke(t240173, NM(3216), SITE(152109), t240174, uint32_t(5)); }); });
} }
}
(void)({ const double t240185 = 0.0; set(M7_98508, NM(288), Value(t240185), SITE(152110)); t240185; });
(void)({ const Value t240186 = get(f3_98499, NM(3211), SITE(152111)); set(M7_98508, NM(3211), t240186, SITE(152112)); t240186; });
(void)({ const Value t240187 = M7_98508; ({ const Value t240188[] = {dt_98501}; invoke(t240187, NM(2553), SITE(152113), t240188, uint32_t(1)); }); });
(void)({ const double t240189 = 0.0; set(self, NM(1330), Value(t240189), SITE(152114)); t240189; });
(void)({ const bool t240190 = false; set(self, NM(499), Value(t240190), SITE(152115)); t240190; });
return undefined;
}
// three 145813
Value w16854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t241557; t241557 = ({ const Value t241558 = get(self, NM(3580), SITE(153417)); if (t241558.none()) goto L241556; get(t241558, NM(1747), SITE(153418)); }); L241556: t241557; })));
}
// broken 145866
Value w16861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99109 = c[0]; Value rival_99110 = c[1]; Value dt_99111 = c[2]; Value s2_99112 = c[3]; 
Value sc_99113 = get(self, NM(2044), SITE(153490)); Value a2_99114 = ({ Value t241613 = G.ART_1497; element(t241613, get(self, NM(56), SITE(153491))); }); Value g_99115 = get(sc_99113, NM(3211), SITE(153492)); Value W9_99116 = ({ const Value t241615 = self; Value t241614 = get(t241615, NM(1466), SITE(153493)); if (!truthy(t241614)) { t241614 = construct(get(self, NM(3583), SITE(153495)), nullptr, uint32_t(0)); set(t241615, NM(1466), t241614, SITE(153494)); } t241614; }); Value l_99117 = Value(array());
if (truthy(({ const Value t241616 = get(sc_99113, NM(438), SITE(153496)); !truthy(t241616) ? t241616 : g_99115; }))) {
{
Value coat3_99128 = get(({ const Value t241617[] = {get(self, NM(56), SITE(153497))}; call(G.worn_1450, undefined, t241617, uint32_t(1)); }), NM(154), SITE(153498)); Value k_99129 = add(add(get(self, NM(56), SITE(153499)), TX(529)), coat3_99128);
if (!equal(({ Value t241619; t241619 = ({ const Value t241620 = get(W9_99116, NM(154), SITE(153500)); if (t241620.none()) goto L241618; get(t241620, NM(49), SITE(153501)); }); L241618: t241619; }), k_99129)) {
(void)({ const Value t241621 = W9_99116; ({ const Value t241622[] = {({ Obj* t241623 = object(2); copyInto(t241623, ({ Value t241624 = get(self, NM(56), SITE(153502)); Value t241625 = get(sc_99113, NM(56), SITE(153503)); f16862(t241624, t241625, get(sc_99113, NM(411), SITE(153504)), coat3_99128, k_99129); })); t241623->put(NM(1972), Value(({ Value t241627 = get(get(sc_99113, NM(154), SITE(153505)), NM(1972), SITE(153506)); (num(t241627) - (num(({ Value t241626 = get(g_99115, NM(561), SITE(153507)); add(t241626, get(g_99115, NM(563), SITE(153508))); })) / 2.0)); }))); Value{t241623}; })}; invoke(t241621, NM(957), SITE(153509), t241622, uint32_t(1)); }); });
}
(void)({ const Value t241628 = W9_99116; ({ const Value t241629[] = {sc_99113, Value(({ Value t241634 = ({ Value t241631 = get(sc_99113, NM(237), SITE(153510)); add(t241631, Value((num(({ Value t241630 = get(g_99115, NM(561), SITE(153511)); add(t241630, get(g_99115, NM(563), SITE(153512))); })) / 2.0))); }); (num(t241634) - ({ Value t241633 = ({ const Value t241632 = get(t_99109, NM(1798), SITE(153513)); truthy(t241632) ? t241632 : Value(0.0); }); (num(t241633) - (num(lengthOf(a2_99114, SITE(153514))) / 2.0)); })); })), dt_99111}; invoke(t241628, NM(2516), SITE(153515), t241629, uint32_t(3)); }); });
(void)({ const Value t241635 = l_99117; ({ const Value t241636[] = {listed({W9_99116, made(SHAPE(2288), {s2_99112, Value(0.0)})})}; invoke(t241635, NM(2), SITE(153516), t241636, uint32_t(1)); }); });
}
}
Value V4_99119 = ({ const Value t241638 = self; Value t241637 = get(t241638, NM(3585), SITE(153517)); if (!truthy(t241637)) { t241637 = construct(get(self, NM(3583), SITE(153519)), nullptr, uint32_t(0)); set(t241638, NM(3585), t241637, SITE(153518)); } t241637; });
if (truthy(({ const Value t241642 = ({ const Value t241640 = rival_99110; !truthy(t241640) ? t241640 : Value(({ Value t241639 = get(rival_99110, NM(1986), SITE(153520)); !equal(t241639, ({ 0.0; undefined; })); })); }); !truthy(t241642) ? t241642 : Value(({ Value t241641 = get(rival_99110, NM(1798), SITE(153521)); less(t241641, get(rival_99110, NM(1986), SITE(153522)), 3); })); }))) {
{
Value i_99130 = get(rival_99110, NM(56), SITE(153523)); Value A3_99131 = element(G.ART_1497, i_99130); Value k_99132 = add(i_99130, get(rival_99110, NM(64), SITE(153524)));
if (!equal(({ Value t241644; t241644 = ({ const Value t241645 = get(V4_99119, NM(154), SITE(153525)); if (t241645.none()) goto L241643; get(t241645, NM(49), SITE(153526)); }); L241643: t241644; }), k_99132)) {
(void)({ const Value t241646 = V4_99119; ({ const Value t241647[] = {({ Obj* t241648 = object(2); copyInto(t241648, ({ Value t241652 = (equal(i_99130, Value(5.0)) ? TX(8910) : (less(lengthOf(A3_99131, SITE(153527)), Value(2.6), 0) ? TX(1279) : TX(2570))); f16862(i_99130, t241652, Value(2000.0), ({ Value t241650; t241650 = ({ const Value t241651 = get(rival_99110, NM(1049), SITE(153528)); if (t241651.none()) goto L241649; get(t241651, NM(154), SITE(153529)); }); L241649: t241650; }), k_99132); })); t241648->put(NM(1972), Value((num(lengthOf(A3_99131, SITE(153530))) * 0.22))); Value{t241648}; })}; invoke(t241646, NM(957), SITE(153531), t241647, uint32_t(1)); }); });
}
Value v_99133 = ({ const Value t241656 = ({ Value t241654; t241654 = ({ const Value t241655 = get(self, NM(3586), SITE(153532)); if (t241655.none()) goto L241653; get(t241655, NM(182), SITE(153533)); }); L241653: t241654; }); truthy(t241656) ? t241656 : Value(0.0); });
if (!truthy(get(V4_99119, NM(126), SITE(153534)))) {
{
(void)({ const Value t241657 = V4_99119; ({ const Value t241658[] = {made(SHAPE(2289), {TX(1165), Value(Jmax(20.0, (num(v_99133) * 3.6))), add(i_99130, Value(1.0))})}; invoke(t241657, NM(959), SITE(153535), t241658, uint32_t(1)); }); });
(void)({ const double t241660 = ({ Value t241659 = get(rival_99110, NM(1798), SITE(153536)); (num(t241659) - (num(lengthOf(A3_99131, SITE(153537))) / 2.0)); }); set(V4_99119, NM(125), Value(t241660), SITE(153538)); t241660; });
}
}
(void)({ const Value t241661 = V4_99119; ({ const Value t241662[] = {Value(({ double t241664 = ({ Value t241663 = get(rival_99110, NM(1798), SITE(153539)); (num(t241663) - (num(lengthOf(A3_99131, SITE(153540))) / 2.0)); }); (t241664 - num(get(V4_99119, NM(125), SITE(153541)))); })), v_99133}; invoke(t241661, NM(500), SITE(153542), t241662, uint32_t(2)); }); });
(void)({ const Value t241665 = V4_99119; ({ const Value t241666[] = {dt_99111}; invoke(t241665, NM(413), SITE(153543), t241666, uint32_t(1)); }); });
(void)({ const Value t241667 = V4_99119; set(rival_99110, NM(1466), t241667, SITE(153544)); t241667; });
(void)({ const Value t241668 = l_99117; ({ const Value t241669[] = {listed({V4_99119, made(SHAPE(2288), {add(s2_99112, get(V4_99119, NM(125), SITE(153545))), Value((-3.7))})})}; invoke(t241668, NM(2), SITE(153546), t241669, uint32_t(1)); }); });
}
} else {
if (truthy(get(V4_99119, NM(126), SITE(153547)))) {
(void)({ const Value t241670 = V4_99119; invoke(t241670, NM(193), SITE(153548), nullptr, uint32_t(0)); });
}
}
return l_99117;
}
// said 146213
Value w16875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99271 = c[0]; Value rival_99272 = c[1]; 
if (!truthy(rival_99272)) {
return Value(0.0);
}
(void)({ const Value t242344 = ({ const Value t242343[] = {Value(14.0)}; call(G.F_31, undefined, t242343, uint32_t(1)); }); set(x_99271, NM(24), t242344, SITE(154213)); t242344; });
return get(({ const Value t242345 = x_99271; ({ const Value t242346[] = {glue({TX(13914), get(rival_99272, NM(64), SITE(154214))})}; invoke(t242345, NM(26), SITE(154215), t242346, uint32_t(1)); }); }), NM(27), SITE(154216));
}
// set 147298
Value w17008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243361 = c[0]; if (t243361.undef()) t243361 = Value(object()); const Value t243362 = t243361; needObject(t243362); Value volume_99625 = get(t243362, NM(2377), SITE(155242)); Value level2_99626 = get(t243362, NM(438), SITE(155243)); Value t243363 = get(t243362, NM(3639), SITE(155244)); if (t243363.undef()) t243363 = ({ Value t243365; t243365 = ({ const Value t243366 = element(G.LEVEL8_4685, level2_99626); if (t243366.none()) goto L243364; get(t243366, NM(3639), SITE(155245)); }); L243364: t243365; }); Value involved_99627 = t243363; Value t243367 = get(t243362, NM(1071), SITE(155246)); if (t243367.undef()) t243367 = ({ Value t243369; t243369 = ({ const Value t243370 = element(G.LEVEL8_4685, level2_99626); if (t243370.none()) goto L243368; get(t243370, NM(1071), SITE(155247)); }); L243368: t243369; }); Value wild3_99628 = t243367; Value mic_99629 = get(t243362, NM(755), SITE(155248)); 
if (!looseEqual(volume_99625, null)) {
(void)({ const Value t243372 = ({ const Value t243371[] = {Value(num(volume_99625)), Value(0.0), Value(1.5)}; call(G.lim2_4682, undefined, t243371, uint32_t(3)); }); set(self, NM(2377), t243372, SITE(155249)); t243372; });
}
if (!looseEqual(involved_99627, null)) {
(void)({ const Value t243374 = ({ const Value t243373[] = {Value(num(involved_99627))}; call(G.lim2_4682, undefined, t243373, uint32_t(1)); }); set(self, NM(3639), t243374, SITE(155250)); t243374; });
}
if (!looseEqual(wild3_99628, null)) {
(void)({ const Value t243376 = ({ const Value t243375[] = {Value(num(wild3_99628))}; call(G.lim2_4682, undefined, t243375, uint32_t(1)); }); set(self, NM(1071), t243376, SITE(155251)); t243376; });
}
if (!looseEqual(mic_99629, null)) {
(void)({ const double t243377 = double(i32(num(mic_99629)) | i32(0.0)); set(self, NM(755), Value(t243377), SITE(155252)); t243377; });
}
if (!truthy(({ const Value t243378 = self; invoke(t243378, NM(3653), SITE(155253), nullptr, uint32_t(0)); }))) {
(void)({ const Value t243379 = self; invoke(t243379, NM(2425), SITE(155254), nullptr, uint32_t(0)); });
}
return undefined;
}
// chatter 147817
Value w17041(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99719 = c[0]; 
Value n3_99720 = get(self, NM(966), SITE(155841)); Value W9_99721 = get(self, NM(1071), SITE(155842)); Value S37_99722 = get(self, NM(3640), SITE(155843));
if (truthy(({ const Value t244024 = ({ const Value t244023 = ({ const Value t244022 = ({ const bool t244021 = less(get(t_99719, NM(2335), SITE(155844)), Value(0.0), 1); t244021 ? Value(t244021) : lengthOf(get(self, NM(1382), SITE(155845)), SITE(155846)); }); truthy(t244022) ? t244022 : lengthOf(get(self, NM(463), SITE(155847)), SITE(155848)); }); truthy(t244023) ? t244023 : Value(less(get(self, NM(3644), SITE(155849)), Value(0.2), 1)); }); truthy(t244024) ? t244024 : get(self, NM(2193), SITE(155850)); }))) {
{
(void)({ const Value t244025 = add(get(self, NM(147), SITE(155851)), Value(2.0)); set(self, NM(3650), t244025, SITE(155852)); t244025; });
return undefined;
}
}
double step4_99723 = ({ double t244028 = ({ double t244027 = (9.0 + (16.0 * num(({ const Value t244026 = self; invoke(t244026, NM(1295), SITE(155853), nullptr, uint32_t(0)); })))); (t244027 / num(add(Value(0.35), get(self, NM(3639), SITE(155854))))); }); (t244028 * (1.0 + (num(get(n3_99720, NM(3651), SITE(155855))) * 0.55))); });
(void)({ const Value t244029 = add(get(self, NM(147), SITE(155856)), Value(step4_99723)); set(self, NM(3650), t244029, SITE(155857)); t244029; });
if (({ Value t244030 = get(n3_99720, NM(3651), SITE(155858)); less(t244030, Value((2.0 + (5.0 * num(get(self, NM(3639), SITE(155859)))))), 1); })) {
return undefined;
}
if (((((less(W9_99721, Value(0.5), 3) && (({ Value t244031 = get(self, NM(147), SITE(155860)); (num(t244031) - num(get(n3_99720, NM(3652), SITE(155861)))); }) > 55.0)) && !truthy(get(get(n3_99720, NM(2388), SITE(155862)), NM(975), SITE(155863)))) && (({ Value t244032 = get(self, NM(351), SITE(155864)); (num(t244032) - num(get(get(self, NM(2809), SITE(155865)), NM(3649), SITE(155866)))); }) > 3.0)) && less(S37_99722, Value(1.0), 1))) {
{
(void)({ const double t244033 = 1.0; set(get(n3_99720, NM(2388), SITE(155867)), NM(975), Value(t244033), SITE(155868)); t244033; });
(void)({ Value t244035 = get(self, NM(2809), SITE(155870)); ({ const Value t244034 = get(self, NM(351), SITE(155869)); set(t244035, NM(3649), t244034, SITE(155871)); t244034; }); });
({ const Value t244036 = n3_99720; const Value t244038 = get(t244036, NM(3651), SITE(155872)); const double t244039 = (num(t244038) + 1.0); set(t244036, NM(3651), Value(t244039), SITE(155873)); t244039; });
return ({ const Value t244040 = self; ({ const Value t244041[] = {Value(0.0), TX(14101), made(SHAPE(2316), {Value(0.3)})}; invoke(t244040, NM(919), SITE(155874), t244041, uint32_t(3)); }); });
}
}
Value bag2_99724 = listed({TX(14093), TX(14093), TX(776), TX(776), TX(14108), TX(1000), TX(554), TX(1030)});
if (less(W9_99721, Value(0.3), 1)) {
(void)({ const Value t244042 = bag2_99724; ({ const Value t244043[] = {TX(1274), TX(14090), TX(836)}; invoke(t244042, NM(2), SITE(155875), t244043, uint32_t(3)); }); });
}
if (less(W9_99721, Value(0.6), 1)) {
(void)({ const Value t244044 = bag2_99724; ({ const Value t244045[] = {TX(358), TX(14103), TX(1274)}; invoke(t244044, NM(2), SITE(155876), t244045, uint32_t(3)); }); });
}
({ const Value t244046 = n3_99720; const Value t244048 = get(t244046, NM(3651), SITE(155877)); const double t244049 = (num(t244048) + 1.0); set(t244046, NM(3651), Value(t244049), SITE(155878)); t244049; });
(void)({ const Value t244050 = self; ({ const Value t244051[] = {Value(0.0), element(bag2_99724, double(i32(({ Value t244053 = ({ const Value t244052 = self; invoke(t244052, NM(1295), SITE(155879), nullptr, uint32_t(0)); }); (num(t244053) * num(lengthOf(bag2_99724, SITE(155880)))); })) | i32(0.0))), made(SHAPE(2326), {Value(0.0), Value(true)})}; invoke(t244050, NM(919), SITE(155881), t244051, uint32_t(3)); }); });
return undefined;
}
// react 147856
Value w17046(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_99737 = c[0]; Value g_99738 = c[1]; Value o_99739 = c[2]; 
if (((less(get(self, NM(3639), SITE(155904)), Value(0.15), 0) && less(pri_99737, Value(3.0), 0)) && ({ Value t244083 = ({ const Value t244082 = self; invoke(t244082, NM(1295), SITE(155905), nullptr, uint32_t(0)); }); less(t244083, Value((num(get(self, NM(3639), SITE(155906))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t244084 = self; ({ const Value t244085[] = {pri_99737, g_99738, o_99739}; invoke(t244084, NM(919), SITE(155907), t244085, uint32_t(3)); }); });
}
// function 148000
Value w17077(const Call& c) { (void)c;     Value r_99838 = c[0]; 
return ({ const Value t244436 = r_99838; invoke(t244436, NM(1242), SITE(156241), nullptr, uint32_t(0)); });
}
// wet4 148478
Value w17289(const Call& c) { (void)c;     Value e_100132 = c[0]; 
return Value((truthy(get(e_100132, NM(1351), SITE(157275))) ? 1.0 : 0.0));
}
// function 148484
Value w17298(const Call& c) { Globals& G = *now_; (void)c;     Value e_100141 = c[0]; 
return Value(({ double t246223 = ({ double t246220 = ({ Value t246218 = ({ const Value t246215[] = {e_100141, TX(1923), TX(7368)}; call(G.at13_4690, undefined, t246215, uint32_t(3)); }); (num(t246218) * num(({ const Value t246216 = e_100141; ({ const Value t246217[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t246216, NM(411), SITE(157304), t246217, uint32_t(3)); }); }))); }); (t246220 * num(({ const Value t246219[] = {get(e_100141, NM(129), SITE(157305)), Value(23.0), Value(27.0)}; call(G.up3_4688, undefined, t246219, uint32_t(3)); }))); }); (t246223 * num(({ const Value t246221 = e_100141; ({ const Value t246222[] = {Value(16.0), Value(28.0)}; invoke(t246221, NM(394), SITE(157306), t246222, uint32_t(2)); }); }))); }));
}
// function 148490
Value w17303(const Call& c) { (void)c;     Value e_100146 = c[0]; 
return Value(((equal(get(e_100146, NM(435), SITE(157325)), TX(178)) || equal(get(e_100146, NM(435), SITE(157326)), TX(1834))) ? 1.0 : (equal(get(e_100146, NM(435), SITE(157324)), TX(1464)) ? 0.5 : (equal(get(e_100146, NM(435), SITE(157323)), TX(693)) ? 0.8 : (truthy(get(e_100146, NM(435), SITE(157322))) ? 0.3 : 0.0)))));
}
// function 148618
Value w17372(const Call& c) { (void)c;     Value e_100223 = c[0]; 
return Value(({ double t246593 = ({ double t246591 = (equal(get(e_100223, NM(78), SITE(157490)), TX(33)) ? (1.6 * double(equal(get(e_100223, NM(393), SITE(157489)), TX(56)))) : 1.0); (t246591 * num(({ const Value t246589 = e_100223; ({ const Value t246590[] = {Value(1800.0)}; invoke(t246589, NM(212), SITE(157491), t246590, uint32_t(1)); }); }))); }); (t246593 * ({ double t246592 = (num(get(e_100223, NM(3724), SITE(157492))) * 1.8); (t246592 + (0.22 * num(get(e_100223, NM(278), SITE(157493))))); })); }));
}
// function 148655
Value w17406(const Call& c) { (void)c;     Value e_100257 = c[0]; 
return Value((({ double t246815 = ({ double t246814 = ({ Value t246811 = ({ const bool t246809 = equal(get(e_100257, NM(393), SITE(157609)), TX(14137)); t246809 ? Value(t246809) : Value((0.8 * double(equal(get(e_100257, NM(393), SITE(157610)), TX(14152))))); }); (num(t246811) * ({ double t246810 = (num(get(e_100257, NM(3725), SITE(157611))) * 2.2); (t246810 + (0.5 * num(get(e_100257, NM(341), SITE(157612))))); })); }); (t246814 * num(({ const Value t246812 = e_100257; ({ const Value t246813[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t246812, NM(411), SITE(157613), t246813, uint32_t(3)); }); }))); }); (t246815 * double(less(get(e_100257, NM(129), SITE(157614)), Value(14.0), 1))); }) * 1.6));
}
// function 148658
Value w17409(const Call& c) { (void)c;     Value e_100260 = c[0]; 
return Value(({ Value t246834 = ({ double t246830 = (0.25 * num(({ const Value t246826 = e_100260; ({ const Value t246827[] = {TX(204), TX(1849), TX(56)}; invoke(t246826, NM(53), SITE(157619), t246827, uint32_t(3)); }); }))); add(Value(t246830), ({ const Value t246828 = e_100260; ({ const Value t246829[] = {Value(1500.0)}; invoke(t246828, NM(212), SITE(157620), t246829, uint32_t(1)); }); })); }); (num(t246834) * ({ double t246833 = ({ double t246831 = (num(get(e_100260, NM(3724), SITE(157621))) * 1.8); (t246831 + (0.35 * num(get(e_100260, NM(278), SITE(157622))))); }); (t246833 + ({ double t246832 = (equal(get(e_100260, NM(78), SITE(157623)), TX(2447)) ? 0.4 : 0.12); (t246832 * num(get(e_100260, NM(341), SITE(157624)))); })); })); }));
}
// warm 149448
Value w17570(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L3_100669 = c[0]; 
return ({ const Value t248596 = self; ({ const Value t248597[] = {L3_100669}; invoke(t248596, NM(526), SITE(159108), t248597, uint32_t(1)); }); });
}
// function 149579
Value w17586(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_100733 = c.fn->held_()[0]; const Value what_100727 = c.fn->held_()[1];  Value k2_100739 = c[0]; 
return Value((less(lengthOf(all6_100733, SITE(159365)), Value(2.0), 0) || !equal(k2_100739, ({ Value t248896; t248896 = ({ const Value t248897 = get(self, NM(1952), SITE(159366)); if (t248897.none()) goto L248895; element(t248897, what_100727); }); L248895: t248896; }))));
}
// G17 150361
Value f17661(Value n4_101057, double v_101058, double s2_101059, Value a2_101044) { if (missing(s2_101059)) s2_101059 = 0.5; 
return ({ const Value t250069 = get(n4_101057, NM(657), SITE(160522)); ({ const Value t250070[] = {Value(v_101058), a2_101044, Value(s2_101059)}; invoke(t250069, NM(3688), SITE(160523), t250070, uint32_t(3)); }); });
}
// function 150597
Value w17690(const Call& c) { (void)c;   const double t_101172 = num(c.fn->held_()[0]);  Value q3_101174 = c[0]; 
return Value(less(get(q3_101174, NM(53), SITE(160809)), Value(t_101172), 2));
}
// function 150832
Value w17722(const Call& c) { (void)c;   const Value H6_101267 = c.fn->held_()[0];  Value a2_101277 = c[0]; Value b_101278 = c[1]; 
return Value(({ Value t250700 = element(H6_101267, get(a2_101277, NM(49), SITE(161119))); (num(t250700) - num(element(H6_101267, get(b_101278, NM(49), SITE(161120))))); }));
}
// function 151118
Value w17807(const Call& c) { (void)c;     Value l_101510 = c[0]; 
return ({ const Value t251349 = l_101510; ({ const Value t251350[] = {Value(function(w17808, "", 1, {}, 2))}; invoke(t251349, NM(16), SITE(161572), t251350, uint32_t(1)); }); });
}
// at 152507
Value w17914(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_102052 = c.fn->held_()[0]; const Value height_102056 = c.fn->held_()[1]; const Value a2_102055 = c.fn->held_()[2]; const Value s2_102053 = c.fn->held_()[3]; const Value H6_102054 = c.fn->held_()[4];  Value X_102062 = c[0]; Value t_102063 = c[1]; 
Value o_102064 = ({ Obj* t253178 = object(9); copyInto(t253178, ({ const Value t253179 = w_102052; ({ const Value t253180[] = {X_102062, t_102063}; invoke(t253179, NM(53), SITE(163127), t253180, uint32_t(2)); }); })); t253178->put(NM(40), f17908(X_102062, s2_102053, H6_102054, w_102052)); t253178->put(NM(407), Value(0.0)); t253178->put(NM(454), Value(0.0)); t253178->put(NM(501), Value(0.0)); t253178->put(NM(427), a2_102055); t253178->put(NM(471), null); t253178->put(NM(505), null); t253178->put(NM(124), null); Value{t253178}; }); Value h4_102065 = get(self, NM(145), SITE(163128));
if (truthy(h4_102065)) {
{
for (Keys t253181(h4_102065); t253181.next();) { Value k_102066 = t253181.now();
if (!truthy(({ const Value t253182 = G.PLACE4_4786; ({ const Value t253183[] = {k_102066}; invoke(t253182, NM(57), SITE(163129), t253183, uint32_t(1)); }); }))) {
(void)({ const Value t253184 = element(h4_102065, k_102066); put(o_102064, k_102066, t253184); t253184; });
}
}
}
}
return o_102064;
}
// function 152626
Value w17928(const Call& c) { (void)c;   const double g_102150 = num(c.fn->held_()[0]); const Value L3_102148 = c.fn->held_()[1]; const Value q2_102147 = c.fn->held_()[2];  Value v_102153 = c[0]; Value i_102154 = c[1]; 
return Value((1.1 * ({ double t253420 = (num(v_102153) * (1.0 - (0.6 * g_102150))); (t253420 + (({ double t253419 = (g_102150 * num(element(get(L3_102148, NM(289), SITE(163371)), i_102154))); (t253419 * num(element(q2_102147, i_102154))); }) / 230.0)); })));
}
// place 152828
Value w17953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_102318 = c[0]; Value finish2_102319 = c[1]; Value m3_102320 = c[2]; 
Value K_102321 = get(self, NM(1016), SITE(163639)); const Value t253751 = K_102321; needObject(t253751); Value c2_102322 = get(t253751, NM(154), SITE(163640)); Value box10_102323 = get(t253751, NM(107), SITE(163641)); Value right_102324 = get(t253751, NM(315), SITE(163642)); Value L3_102325 = get(t253751, NM(186), SITE(163643)); Value here3_102326 = get(t253751, NM(145), SITE(163644)); Value s2_102327 = get(t253751, NM(77), SITE(163645)); Value lit7_102328 = get(t253751, NM(219), SITE(163646)); Value yh_102329 = get(t253751, NM(642), SITE(163647)); Value S37_102330 = get(t253751, NM(1789), SITE(163648)); Value snow2_102331 = get(t253751, NM(258), SITE(163649)); double lift6_102332 = (num(foot8_102318) - num(yh_102329)); Value x02_102333 = ({ Value t253753 = get(box10_102323, NM(7), SITE(163650)); add(t253753, Value(({ Value t253752 = get(box10_102323, NM(4), SITE(163651)); (num(t253752) * num(get(K_102321, NM(53), SITE(163652)))); }))); }); Value sc_102334 = Value(function(w17954, "sc", 1, {m3_102320}, 2)); Value PX_102335 = Value(function(w17955, "PX", 2, {x02_102333, s2_102327, sc_102334, m3_102320}, 2)); Value PY_102336 = Value(function(w17956, "PY", 2, {foot8_102318, Value(lift6_102332), sc_102334, m3_102320}, 2)); Value hz_102337 = Value(function(w17957, "hz", 1, {here3_102326}, 2)); Value cover3_102338 = get(K_102321, NM(347), SITE(163653)); Value now4_102339 = get(self, NM(148), SITE(163654)); double warm16_102340 = (truthy(get(S37_102330, NM(341), SITE(163655))) ? 0.58 : 0.46);
Value q8_102341 = Value(function(w17958, "q8", 1, {}, 2)); Value key7_102342 = ({ Value t253763 = add(({ Value t253762 = add(({ Value t253761 = add(({ Value t253760 = add(({ const Value t253759 = ({ const Value t253757 = ({ Arr* t253754 = array(2); spread(t253754, ({ const Value t253755 = L3_102325; ({ const Value t253756[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t253755, NM(282), SITE(163656), t253756, uint32_t(1)); }); })); spread(t253754, get(L3_102325, NM(289), SITE(163657))); Value{t253754}; }); ({ const Value t253758[] = {q8_102341}; invoke(t253757, NM(16), SITE(163658), t253758, uint32_t(1)); }); }); invoke(t253759, NM(17), SITE(163659), nullptr, uint32_t(0)); }), TX(529)); add(t253760, Value(Jround((num(lit7_102328) * 12.0)))); }), TX(529)); add(t253761, Value(Jround((num(cover3_102338) * 10.0)))); }), TX(529)); add(t253762, Value(Jround((num(f17957(Value(0.0), here3_102326)) * 30.0)))); }), TX(529)); add(t253763, Value(Jround((num(f17957(Value(60.0), here3_102326)) * 30.0)))); });
if ((!equal(get(self, NM(3841), SITE(163660)), key7_102342) || !equal(get(self, NM(3842), SITE(163661)), S37_102330))) {
{
(void)({ const Value t253764 = key7_102342; set(self, NM(3841), t253764, SITE(163662)); t253764; });
(void)({ const Value t253765 = S37_102330; set(self, NM(3842), t253765, SITE(163663)); t253765; });
(void)({ const Value t253766 = construct(global(NM(412), SITE(163664)), nullptr, uint32_t(0)); set(self, NM(3843), t253766, SITE(163665)); t253766; });
}
}
Value I2_102343 = get(self, NM(3843), SITE(163666));
(void)({ const Value t253767 = made(SHAPE(2445), {PX_102335, PY_102336, sc_102334, m3_102320, foot8_102318, hz_102337}); set(self, NM(663), t253767, SITE(163667)); t253767; });
if (truthy(get(S37_102330, NM(264), SITE(163668)))) {
(void)({ const Value t253768 = self; ({ const Value t253769[] = {PX_102335, PY_102336, m3_102320, foot8_102318}; invoke(t253768, NM(3844), SITE(163669), t253769, uint32_t(4)); }); });
}
{
Value wide4_102374 = ({ const Value t253770 = get(S37_102330, NM(314), SITE(163670)); truthy(t253770) ? t253770 : Value(12.1); }); double y12_102375 = f17956(Value(0.0), wide4_102374, foot8_102318, lift6_102332, sc_102334, m3_102320); Value g_102376 = ({ const Value t253771 = c2_102322; ({ const Value t253772[] = {Value(0.0), Value(y12_102375), Value(0.0), foot8_102318}; invoke(t253771, NM(280), SITE(163671), t253772, uint32_t(4)); }); });
(void)({ const Value t253773 = g_102376; ({ const Value t253774[] = {Value(0.0), f17961(wide4_102374, L3_102325, S37_102330, lit7_102328, cover3_102338, snow2_102331, hz_102337, here3_102326)}; invoke(t253773, NM(43), SITE(163672), t253774, uint32_t(2)); }); });
(void)({ const Value t253775 = g_102376; ({ const Value t253776[] = {Value(1.0), f17961(Value(0.0), L3_102325, S37_102330, lit7_102328, cover3_102338, snow2_102331, hz_102337, here3_102326)}; invoke(t253775, NM(43), SITE(163673), t253776, uint32_t(2)); }); });
(void)({ const Value t253777 = g_102376; set(c2_102322, NM(25), t253777, SITE(163674)); t253777; });
(void)({ const Value t253778 = c2_102322; ({ const Value t253779[] = {get(box10_102323, NM(7), SITE(163675)), Value(y12_102375), get(box10_102323, NM(4), SITE(163676)), Value(((num(foot8_102318) - y12_102375) + 1.0))}; invoke(t253778, NM(44), SITE(163677), t253779, uint32_t(4)); }); });
}
double far7_102346 = f17954(Value(60.0), m3_102320); double n0_102347 = (std::floor(({ double t253780 = (num(s2_102327) - ((num(x02_102333) - num(get(box10_102323, NM(7), SITE(163678)))) / far7_102346)); (t253780 / G.G11_3567); })) - 1.0); double n1_102348 = std::ceil(({ Value t253781 = add(s2_102327, Value(((num(right_102324) - num(x02_102333)) / far7_102346))); (num(t253781) / G.G11_3567); })); Value P15_102349 = Value(array());
{ double n3_102380 = n0_102347;
for (; (n3_102380 <= n1_102348); (n3_102380 = (n3_102380 + 1.0))) {
{
Value q2_102381 = ({ const Value t253783 = self; ({ const Value t253784[] = {Value(n3_102380), finish2_102319}; invoke(t253783, NM(1828), SITE(163679), t253784, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_102381, NM(198), SITE(163680)), SITE(163681)))) {
(void)({ const Value t253785 = P15_102349; ({ const Value t253786[] = {q2_102381}; invoke(t253785, NM(2), SITE(163682), t253786, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t253789 = ({ const Value t253787 = P15_102349; ({ const Value t253788[] = {Value(function(w17962, "", 1, {}, 2))}; invoke(t253787, NM(490), SITE(163683), t253788, uint32_t(1)); }); }); set(self, NM(126), t253789, SITE(163684)); t253789; });
(void)({ const Value t253790 = Value(function(w17963, "", 3, {I2_102343, hz_102337, L3_102325, lit7_102328, Value(warm16_102340), cover3_102338, snow2_102331, here3_102326}, 2)); set(self, NM(299), t253790, SITE(163685)); t253790; });
double thin2_102350 = (0.65 + (0.4 * num(({ const Value t253791[] = {Value(((16.0 - num(m3_102320)) / 7.0))}; call(G.clamp4_224, undefined, t253791, uint32_t(1)); })))); Value at15_102351 = ({ const Value t253792 = P15_102349; ({ const Value t253793[] = {Value(function(w17964, "", 0, {}, 2))}; invoke(t253792, NM(16), SITE(163686), t253793, uint32_t(1)); }); }); Value fk_102352 = ({ const Value t253794 = P15_102349; ({ const Value t253795[] = {Value(function(w17965, "", 0, {}, 2))}; invoke(t253794, NM(16), SITE(163687), t253795, uint32_t(1)); }); }); double w_102353 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t253797 = (1.1 * num(m3_102320)); (t253797 * num(({ const Value t253796 = get(global(NM(2237), SITE(163688)), NM(1141), SITE(163689)); truthy(t253796) ? t253796 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__102354 = Value(function(w17966, "q_", 1, {}, 2)); double li_102355 = (Jround((num(lit7_102328) * 10.0)) / 10.0); Value sheet10_102356 = (truthy(({ const Value t253807 = P15_102349; ({ const Value t253808[] = {Value(function(w17967, "", 1, {}, 2))}; invoke(t253807, NM(55), SITE(163697), t253808, uint32_t(1)); }); })) ? ({ Value t253805 = Value(function(w17968, "", 1, {L3_102325, Value(warm16_102340), Value(li_102355), hz_102337, here3_102326}, 2)); Value t253806 = ({ const Value t253798 = global(NM(2645), SITE(163690)); ({ const Value t253799[] = {listed({Value(w_102353), ({ const Value t253800 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t253801[] = {Value(function(w17969, "", 1, {L3_102325, q__102354}, 2))}; invoke(t253800, NM(16), SITE(163691), t253801, uint32_t(1)); }); }), ({ const Value t253802 = get(L3_102325, NM(289), SITE(163692)); ({ const Value t253803[] = {q__102354}; invoke(t253802, NM(16), SITE(163693), t253803, uint32_t(1)); }); }), Value(li_102355), ({ const Value t253804 = get(S37_102330, NM(341), SITE(163694)); truthy(t253804) ? t253804 : Value(0.0); })})}; invoke(t253798, NM(2646), SITE(163695), t253799, uint32_t(1)); }); }); f4079(t253805, t253806, w_102353, get(S37_102330, NM(151), SITE(163696))); }) : null); Value hop2_102357 = ({ const Value t253809[] = {({ const Value t253810 = get(self, NM(1133), SITE(163698)); truthy(t253810) ? t253810 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_227, undefined, t253809, uint32_t(3)); });
for (Walk t253811(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t253811.next();) { Value to_102390 = t253811.now();
{ double j_102391 = 0.0;
for (; ({ double t253813 = j_102391; less(Value(t253813), lengthOf(P15_102349, SITE(163699)), 0); }); (j_102391 = (j_102391 + 1.0))) {
{
Value l_102392 = get(element(P15_102349, j_102391), NM(198), SITE(163700)); Value F6_102393 = get(element(P15_102349, j_102391), NM(151), SITE(163701));
Value i_102394 = element(at15_102351, j_102391); Value e_102395 = element(fk_102352, j_102391); Value col_102396 = null; bool open11_102397 = false;
{ for (; ; ) {
{
Value f3_102398 = element(l_102392, i_102394); Value q2_102399 = element(F6_102393, e_102395); bool a1_102400 = (!equal(f3_102398, ({ 0.0; undefined; })) && less(get(f3_102398, NM(232), SITE(163702)), to_102390, 3)); bool b1_102401 = (!equal(q2_102399, ({ 0.0; undefined; })) && less(element(q2_102399, 1.0), to_102390, 3));
if ((!a1_102400 && !b1_102401)) {
break;
}
if ((a1_102400 && !(b1_102401 && ({ Value t253815 = element(q2_102399, 1.0); less(t253815, get(f3_102398, NM(232), SITE(163703)), 1); })))) {
{
(i_102394 = Value((num(i_102394) + 1.0)));
Value p_102416 = get(f3_102398, NM(236), SITE(163704)); double z_102417 = f17954(get(f3_102398, NM(232), SITE(163705)), m3_102320);
if ((({ Value t253816 = get(f3_102398, NM(238), SITE(163706)); !equal(t253816, ({ 0.0; undefined; })); }) && (({ Value t253817 = add(x02_102333, Value(((num(get(f3_102398, NM(238), SITE(163707))) - num(s2_102327)) * z_102417))); less(t253817, Value((num(get(box10_102323, NM(7), SITE(163708))) - 40.0)), 0); }) || ({ Value t253818 = add(x02_102333, Value(((num(get(f3_102398, NM(237), SITE(163709))) - num(s2_102327)) * z_102417))); less(t253818, add(right_102324, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t253819 = get(f3_102398, NM(2293), SITE(163710)); equal(t253819, ({ 0.0; undefined; })); })) {
{
const Value t253820 = listOf(p_102416); Value p0_102427 = element(t253820, 0.0); Value p1_102428 = element(t253820, 1.0); Value p2_102429 = element(t253820, 2.0); Value p3_102430 = element(t253820, 3.0);
(void)({ const double t253824 = (({ Value t253821 = element(p0_102427, 0.0); Value t253822 = element(p1_102428, 0.0); Value t253823 = element(p2_102429, 0.0); Jmax(Jmax(Jmax(num(t253821), num(t253822)), num(t253823)), num(element(p3_102430, 0.0))); }) + 1.0); set(f3_102398, NM(238), Value(t253824), SITE(163711)); t253824; });
(void)({ const double t253828 = (({ Value t253825 = element(p0_102427, 0.0); Value t253826 = element(p1_102428, 0.0); Value t253827 = element(p2_102429, 0.0); Jmin(Jmin(Jmin(num(t253825), num(t253826)), num(t253827)), num(element(p3_102430, 0.0))); }) - 1.0); set(f3_102398, NM(237), Value(t253828), SITE(163712)); t253828; });
(void)({ const double t253830 = (({ Value t253829 = get(f3_102398, NM(238), SITE(163713)); (num(t253829) - num(get(f3_102398, NM(237), SITE(163714)))); }) - 2.0); set(f3_102398, NM(2293), Value(t253830), SITE(163715)); t253830; });
(void)({ const double t253838 = ({ double t253837 = ({ Value t253831 = element(p0_102427, 1.0); Value t253832 = element(p1_102428, 1.0); Value t253833 = element(p2_102429, 1.0); Jmax(Jmax(Jmax(num(t253831), num(t253832)), num(t253833)), num(element(p3_102430, 1.0))); }); (t253837 - ({ Value t253834 = element(p0_102427, 1.0); Value t253835 = element(p1_102428, 1.0); Value t253836 = element(p2_102429, 1.0); Jmin(Jmin(Jmin(num(t253834), num(t253835)), num(t253836)), num(element(p3_102430, 1.0))); })); }); set(f3_102398, NM(3845), Value(t253838), SITE(163716)); t253838; });
(void)({ const bool t253842 = ((({ Value t253839 = element(p0_102427, 2.0); equal(t253839, element(p1_102428, 2.0)); }) && ({ Value t253840 = element(p1_102428, 2.0); equal(t253840, element(p2_102429, 2.0)); })) && ({ Value t253841 = element(p2_102429, 2.0); equal(t253841, element(p3_102430, 2.0)); })); set(f3_102398, NM(667), Value(t253842), SITE(163717)); t253842; });
}
}
if (truthy(({ const Value t253845 = ({ const Value t253843 = get(f3_102398, NM(667), SITE(163718)); !truthy(t253843) ? t253843 : Value((((num(get(f3_102398, NM(2293), SITE(163719))) * z_102417) < thin2_102350) || ((num(get(f3_102398, NM(3845), SITE(163720))) * z_102417) < thin2_102350))); }); truthy(t253845) ? t253845 : Value(((num(({ Value t253844 = get(f3_102398, NM(2293), SITE(163721)); add(t253844, get(f3_102398, NM(3845), SITE(163722))); })) * z_102417) < (1.85 * thin2_102350))); }))) {
continue;
}
Value a2_102418 = ({ Value t253846 = element(element(p_102416, 0.0), 0.0); f17955(t253846, element(element(p_102416, 0.0), 2.0), x02_102333, s2_102327, sc_102334, m3_102320); }); Value b_102419 = ({ Value t253847 = element(element(p_102416, 1.0), 0.0); f17955(t253847, element(element(p_102416, 1.0), 2.0), x02_102333, s2_102327, sc_102334, m3_102320); }); Value g_102420 = ({ Value t253848 = element(element(p_102416, 2.0), 0.0); f17955(t253848, element(element(p_102416, 2.0), 2.0), x02_102333, s2_102327, sc_102334, m3_102320); }); Value h5_102421 = ({ Value t253849 = element(element(p_102416, 3.0), 0.0); f17955(t253849, element(element(p_102416, 3.0), 2.0), x02_102333, s2_102327, sc_102334, m3_102320); });
if ((((((less(a2_102418, get(box10_102323, NM(7), SITE(163723)), 0) && less(b_102419, get(box10_102323, NM(7), SITE(163724)), 0)) && less(g_102420, get(box10_102323, NM(7), SITE(163725)), 0)) && less(h5_102421, get(box10_102323, NM(7), SITE(163726)), 0)) || (((less(a2_102418, right_102324, 1) && less(b_102419, right_102324, 1)) && less(g_102420, right_102324, 1)) && less(h5_102421, right_102324, 1))) || (({ double t253851 = ({ double t253850 = std::fabs((num(a2_102418) - num(b_102419))); (t253850 + std::fabs((num(b_102419) - num(g_102420)))); }); (t253851 + std::fabs((num(g_102420) - num(h5_102421)))); }) < 0.3))) {
continue;
}
Value k_102422 = ({ Value t253852 = get(f3_102398, NM(154), SITE(163727)); double t253853 = f17960(get(f3_102398, NM(232), SITE(163728))); Value t253854 = get(f3_102398, NM(158), SITE(163729)); f17959(t253852, t253853, t253854, get(f3_102398, NM(147), SITE(163730)), I2_102343, hz_102337, L3_102325, lit7_102328, warm16_102340, cover3_102338, snow2_102331, here3_102326); });
if (!equal(k_102422, col_102396)) {
{
if (open11_102397) {
(void)({ const Value t253855 = c2_102322; invoke(t253855, NM(176), SITE(163731), nullptr, uint32_t(0)); });
}
(void)({ const Value t253856 = (col_102396 = k_102422); set(c2_102322, NM(25), t253856, SITE(163732)); t253856; });
(void)({ const Value t253857 = c2_102322; invoke(t253857, NM(174), SITE(163733), nullptr, uint32_t(0)); });
(void)(open11_102397 = true);
}
}
if (truthy(get(f3_102398, NM(137), SITE(163734)))) {
{
double r_102431 = ((num(b_102419) - num(a2_102418)) / 2.0); double y2_102432 = ({ double t253859 = (num(({ Value t253858 = element(element(p_102416, 0.0), 1.0); add(t253858, element(element(p_102416, 2.0), 1.0)); })) / 2.0); f17956(Value(t253859), get(f3_102398, NM(232), SITE(163735)), foot8_102318, lift6_102332, sc_102334, m3_102320); });
(void)({ const Value t253860 = c2_102322; ({ const Value t253861[] = {b_102419, Value(y2_102432)}; invoke(t253860, NM(181), SITE(163736), t253861, uint32_t(2)); }); });
(void)({ const Value t253862 = c2_102322; ({ const Value t253863[] = {add(a2_102418, Value(r_102431)), Value(y2_102432), Value(Jmax(0.3, r_102431)), Value(0.0), Value(G.TAU67_4779)}; invoke(t253862, NM(190), SITE(163737), t253863, uint32_t(5)); }); });
continue;
}
}
double ya_102423 = ({ Value t253864 = element(element(p_102416, 0.0), 1.0); f17956(t253864, element(element(p_102416, 0.0), 2.0), foot8_102318, lift6_102332, sc_102334, m3_102320); }); double yb_102424 = ({ Value t253865 = element(element(p_102416, 1.0), 1.0); f17956(t253865, element(element(p_102416, 1.0), 2.0), foot8_102318, lift6_102332, sc_102334, m3_102320); }); double yg_102425 = ({ Value t253866 = element(element(p_102416, 2.0), 1.0); f17956(t253866, element(element(p_102416, 2.0), 2.0), foot8_102318, lift6_102332, sc_102334, m3_102320); }); double yh2_102426 = ({ Value t253867 = element(element(p_102416, 3.0), 1.0); f17956(t253867, element(element(p_102416, 3.0), 2.0), foot8_102318, lift6_102332, sc_102334, m3_102320); });
(void)({ const Value t253868[] = {c2_102322, a2_102418, Value(ya_102423), b_102419, Value(yb_102424), g_102420, Value(yg_102425), h5_102421, Value(yh2_102426)}; call(G.four2_4790, undefined, t253868, uint32_t(9)); });
continue;
}
}
(e_102395 = Value((num(e_102395) + 1.0)));
const Value t253869 = listOf(q2_102399); Value X_102402 = element(t253869, 0.0); Value d_102403 = element(t253869, 1.0); Value y_102404 = element(t253869, 2.0); Value who4_102405 = element(t253869, 3.0); Value die2_102406 = element(t253869, 4.0); Value h4_102407 = element(t253869, 5.0); Value sit2_102408 = element(t253869, 6.0); Value a__102409 = ({ const Value t253870[] = {Value(({ Value t253871 = get(self, NM(2875), SITE(163738)); (num(t253871) - (num(h4_102407) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_227, undefined, t253870, uint32_t(3)); }); Value x_102410 = f17955(X_102402, d_102403, x02_102333, s2_102327, sc_102334, m3_102320);
if (((less(a__102409, Value(0.02), 2) || less(x_102410, Value((num(get(box10_102323, NM(7), SITE(163739))) - 20.0)), 0)) || less(x_102410, add(right_102324, Value(20.0)), 1))) {
continue;
}
if (open11_102397) {
{
(void)({ const Value t253872 = c2_102322; invoke(t253872, NM(176), SITE(163740), nullptr, uint32_t(0)); });
(void)(open11_102397 = false);
(void)(col_102396 = null);
}
}
double fr_102411 = f4078(now4_102339, die2_102406, ({ const Value t253873 = get(self, NM(1133), SITE(163741)); truthy(t253873) ? t253873 : Value(0.0); })); double u_102412 = f17954(d_102403, m3_102320); double up6_102413 = (truthy(fr_102411) ? ({ double t253874 = ((std::fabs(std::sin(num(add(Value((num(now4_102339) * (3.0 + (2.0 * num(h4_102407))))), X_102402)))) * 0.1) * num(hop2_102357)); (t253874 - (truthy(sit2_102408) ? 0.0 : (num(y_102404) * 0.8))); }) : 0.0); double W1_102414 = ((1.1 * u_102412) * num(a__102409)); double y12_102415 = f17956(add((truthy(sit2_102408) ? Value((num(y_102404) - 0.46)) : y_102404), Value(up6_102413)), d_102403, foot8_102318, lift6_102332, sc_102334, m3_102320);
(void)({ const Value t253875 = c2_102322; ({ const Value t253876[] = {sheet10_102356, Value((num(who4_102405) * w_102353)), Value(((fr_102411 * 2.0) * w_102353)), Value(w_102353), Value((2.0 * w_102353)), Value((num(x_102410) - (W1_102414 / 2.0))), Value((y12_102415 - (2.0 * W1_102414))), Value(W1_102414), Value((2.0 * W1_102414))}; invoke(t253875, NM(46), SITE(163742), t253876, uint32_t(9)); }); });
}
} }
if (open11_102397) {
(void)({ const Value t253877 = c2_102322; invoke(t253877, NM(176), SITE(163743), nullptr, uint32_t(0)); });
}
(void)({ double t253879 = j_102391; ({ const Value t253878 = i_102394; put(at15_102351, Value(t253879), t253878); t253878; }); });
(void)({ double t253881 = j_102391; ({ const Value t253880 = e_102395; put(fk_102352, Value(t253881), t253880); t253880; }); });
}
} }
}
if (truthy(({ Value t253883; t253883 = ({ const Value t253884 = get(self, NM(1065), SITE(163744)); if (t253884.none()) goto L253882; get(t253884, NM(1801), SITE(163745)); }); L253882: t253883; }))) {
(void)({ const Value t253885 = self; ({ const Value t253886[] = {c2_102322, Value(1.0)}; invoke(t253885, NM(1519), SITE(163746), t253886, uint32_t(2)); }); });
}
for (Walk t253887(P15_102349); t253887.next();) { Value q2_102433 = t253887.now();
for (Walk t253888(get(q2_102433, NM(1806), SITE(163747))); t253888.next();) { Value e_102434 = t253888.now();
{
Value x_102435 = ({ Value t253889 = get(e_102434, NM(108), SITE(163748)); f17955(t253889, get(e_102434, NM(232), SITE(163749)), x02_102333, s2_102327, sc_102334, m3_102320); });
if ((less(x_102435, Value((num(get(box10_102323, NM(7), SITE(163750))) - 90.0)), 0) || less(x_102435, add(right_102324, Value(90.0)), 1))) {
continue;
}
for (Walk t253890(({ const Value t253892[] = {e_102434, now4_102339, ({ const Value t253893 = get(here3_102326, NM(288), SITE(163751)); truthy(t253893) ? t253893 : Value(0.0); })}; call(G.puffs3_3590, undefined, t253892, uint32_t(3)); })); t253890.next();) { const Value t253891 = listOf(t253890.now()); Value dx_102436 = element(t253891, 0.0); Value y_102437 = element(t253891, 1.0); Value r_102438 = element(t253891, 2.0); Value a2_102439 = element(t253891, 3.0);
(void)({ Value t253897 = add(x_102435, Value((num(dx_102436) * f17954(get(e_102434, NM(232), SITE(163752)), m3_102320)))); double t253898 = f17956(y_102437, get(e_102434, NM(232), SITE(163753)), foot8_102318, lift6_102332, sc_102334, m3_102320); double t253899 = (num(r_102438) * f17954(get(e_102434, NM(232), SITE(163754)), m3_102320)); double t253900 = (num(r_102438) * f17954(get(e_102434, NM(232), SITE(163755)), m3_102320)); f1813(c2_102322, t253897, Value(t253898), Value(t253899), Value(t253900), ({ const Value t253894[] = {({ const Value t253895 = L3_102325; ({ const Value t253896[] = {get(e_102434, NM(154), SITE(163756))}; invoke(t253895, NM(282), SITE(163757), t253896, uint32_t(1)); }); }), get(e_102434, NM(154), SITE(163758)), Value((0.1 * num(lit7_102328)))}; call(G.mixc2_1814, undefined, t253894, uint32_t(3)); }), a2_102439); });
}
}
}
}
(void)({ const Value t253901 = Value(array()); set(self, NM(3840), t253901, SITE(163759)); t253901; });
(void)({ const Value t253902 = Value(array()); set(self, NM(526), t253902, SITE(163760)); t253902; });
for (Walk t253903(P15_102349); t253903.next();) { Value q2_102440 = t253903.now();
for (Walk t253904(get(q2_102440, NM(273), SITE(163761))); t253904.next();) { Value e_102441 = t253904.now();
{
Value x_102442 = ({ Value t253905 = get(e_102441, NM(108), SITE(163762)); f17955(t253905, get(e_102441, NM(232), SITE(163763)), x02_102333, s2_102327, sc_102334, m3_102320); });
if ((less(x_102442, Value((num(get(box10_102323, NM(7), SITE(163764))) - 40.0)), 1) && less(x_102442, add(right_102324, Value(40.0)), 0))) {
(void)({ const Value t253906 = (truthy(get(e_102441, NM(87), SITE(163767))) ? get(self, NM(526), SITE(163765)) : get(self, NM(3840), SITE(163766))); ({ const Value t253907[] = {listed({x_102442, Value(({ Value t253908 = get(e_102441, NM(8), SITE(163768)); f17956(t253908, get(e_102441, NM(232), SITE(163769)), foot8_102318, lift6_102332, sc_102334, m3_102320); })), e_102441})}; invoke(t253906, NM(2), SITE(163770), t253907, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S37_102330, NM(264), SITE(163771)))) {
{
for (Walk t253909(get(self, NM(3840), SITE(163772))); t253909.next();) { const Value t253910 = listOf(t253909.now()); Value x_102443 = element(t253910, 0.0); Value y_102444 = element(t253910, 1.0); Value e_102445 = element(t253910, 2.0);
if (truthy(({ Value t253912; t253912 = ({ const Value t253913 = get(e_102445, NM(1639), SITE(163773)); if (t253913.none()) goto L253911; get(t253913, NM(281), SITE(163774)); }); L253911: t253912; }))) {
{
double d_102446 = (num(m3_102320) * 0.5);
(void)({ const Value t253915 = ({ const Value t253914[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_1813, undefined, t253914, uint32_t(1)); }); set(c2_102322, NM(25), t253915, SITE(163775)); t253915; });
(void)({ const Value t253916 = c2_102322; ({ const Value t253917[] = {Value((num(x_102443) - (1.5 * num(m3_102320)))), Value((num(y_102444) - (0.06 * num(m3_102320)))), Value((3.0 * num(m3_102320))), Value(Jmax(1.2, (0.1 * num(m3_102320))))}; invoke(t253916, NM(44), SITE(163776), t253917, uint32_t(4)); }); });
(void)({ double t253920 = (2.4 * num(m3_102320)); f1813(c2_102322, x_102443, y_102444, Value(t253920), Value(d_102446), ({ const Value t253918 = get(e_102445, NM(154), SITE(163777)); ({ const Value t253919[] = {Value(function(w17970, "", 1, {}, 2))}; invoke(t253918, NM(16), SITE(163778), t253919, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit7_102328, Value(0.04), 1)) {
for (Walk t253921(get(self, NM(526), SITE(163779))); t253921.next();) { const Value t253922 = listOf(t253921.now()); Value x_102448 = element(t253922, 0.0); Value y_102449 = element(t253922, 1.0); Value e_102450 = element(t253922, 2.0);
(void)({ double t253925 = ((num(get(e_102450, NM(152), SITE(163780))) * num(m3_102320)) * 1.1); double t253926 = ((num(get(e_102450, NM(152), SITE(163781))) * num(m3_102320)) * 0.7); Value t253927 = ({ const Value t253923 = get(e_102450, NM(154), SITE(163782)); ({ const Value t253924[] = {Value(function(w17971, "", 1, {}, 2))}; invoke(t253923, NM(16), SITE(163783), t253924, uint32_t(1)); }); }); f1813(c2_102322, x_102448, y_102449, Value(t253925), Value(t253926), t253927, Value((((0.34 * num(get(e_102450, NM(120), SITE(163784)))) * num(lit7_102328)) * 2.0))); });
}
}
return undefined;
}
// still 156023
Value w18290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t258156 = Value(array()); set(self, NM(1876), t258156, SITE(168167)); t258156; });
if (truthy(({ const Value t258157 = element(get(self, NM(2139), SITE(168168)), 0.0); truthy(t258157) ? t258157 : element(get(self, NM(2139), SITE(168169)), 1.0); }))) {
{
(void)({ const double t258158 = 0.0; set(self, NM(158), Value(t258158), SITE(168170)); t258158; });
(void)({ const Value t258159 = self; ({ const Value t258160[] = {Value(0.0), Value(0.0)}; invoke(t258159, NM(2366), SITE(168171), t258160, uint32_t(2)); }); });
}
}
return undefined;
}
// then 157389
Value w18498(const Call& c) { (void)c;     Value x_104082 = c[0]; Value k_104083 = c[1]; 
return ({ Arr* t258412 = array(2); spread(t258412, (equal(k_104083, TX(2243)) ? listed({listed({TX(2), TX(15304), TX(15305)})}) : listed({listed({TX(2), TX(15288)}), listed({TX(2499), TX(15306), TX(15307)})}))); t258412->push(listed({TX(2), TX(15308)})); Value{t258412}; });
}
// lines 157409
Value w18504(const Call& c) { (void)c;      
return listed({listed({TX(2497), TX(15312), TX(15313)}), listed({TX(2), TX(15314)}), listed({TX(2497), TX(15315), TX(1409)})});
}
// with 157428
Value w18510(const Call& c) { (void)c;      
return made(SHAPE(2507), {TX(15327)});
}
// lines 157508
Value w18533(const Call& c) { (void)c;     Value x_104126 = c[0]; 
Value e_104127 = get(get(get(x_104126, NM(77), SITE(168565)), NM(2039), SITE(168566)), NM(75), SITE(168567));
return (equal(e_104127, TX(3009)) ? ({ Arr* t258453 = array(5); t258453->push(listed({TX(2499), TX(15444), TX(184)})); t258453->push(listed({TX(1446), TX(2822)})); t258453->push(listed({TX(2), TX(15445)})); t258453->push(listed({TX(2499), TX(15446), TX(184)})); spread(t258453, (truthy(get(get(x_104126, NM(196), SITE(168568)), NM(2057), SITE(168569))) ? listed({listed({TX(2499), TX(15447), TX(184)})}) : Value(array()))); Value{t258453}; }) : (equal(e_104127, TX(3010)) ? listed({listed({TX(2499), TX(15448), TX(184)}), listed({TX(1446), TX(15449)}), listed({TX(2), TX(15450)}), listed({TX(2499), TX(15451), TX(184)})}) : listed({listed({TX(2499), TX(15452), TX(13853)}), listed({TX(2499), TX(15453), TX(13853)}), listed({TX(1446), TX(4615)}), listed({TX(2), TX(15454)})})));
}
// he 158089
Value w18636(const Call& c) { (void)c;     Value r_104267 = c[0]; 
return (equal(get(r_104267, NM(3950), SITE(168713)), TX(1400)) ? TX(15540) : TX(15541));
}
// function 158167
Value w18651(const Call& c) { Globals& G = *now_; (void)c;   const Value part2_104289 = c.fn->held_()[0];  Value m3_104290 = c[0]; Value x_104291 = c[1]; 
return (equal(get(({ Value t258659 = G.FAULTS_4950; element(t258659, get(x_104291, NM(196), SITE(168743))); }), NM(1828), SITE(168744)), part2_104289) ? Value((num(m3_104290) * ({ Value t258658 = get(({ Value t258656 = G.FAULTS_4950; element(t258656, get(x_104291, NM(196), SITE(168740))); }), NM(150), SITE(168741)); Jpow(num(t258658), num(({ const Value t258657 = get(x_104291, NM(251), SITE(168742)); !t258657.none() ? t258657 : Value(1.0); }))); }))) : m3_104290);
}
// lastRuns 158234
Value w18672(const Call& c) { (void)c;     Value car3_104338 = c[0]; Value t258737 = c[1]; if (t258737.undef()) t258737 = Value(2.0); Value dist_104339 = t258737; Value t258738 = c[2]; if (t258738.undef()) t258738 = TX(2); Value ground5_104340 = t258738; 
return ({ const Value t258743 = ({ const Value t258741 = ({ const Value t258739 = get(car3_104338, NM(1969), SITE(168805)); ({ const Value t258740[] = {Value(function(w18673, "", 1, {dist_104339, ground5_104340, car3_104338}, 2))}; invoke(t258739, NM(52), SITE(168806), t258740, uint32_t(1)); }); }); ({ const Value t258742[] = {Value((-5.0))}; invoke(t258741, NM(226), SITE(168807), t258742, uint32_t(1)); }); }); ({ const Value t258744[] = {Value(function(w18674, "", 1, {}, 2))}; invoke(t258743, NM(16), SITE(168808), t258744, uint32_t(1)); }); });
}
// dealer 158376
Value w18716(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104423 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t258902[] = {car3_104423}; call(G.told3_5054, undefined, t258902, uint32_t(1)); })))));
}
// fuelPrice 158411
Value w18728(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104443 = c[0]; Value land2_104444 = c[1]; 
Value d_104445 = ({ Value t258952 = ({ const Value t258946[] = {s2_104443}; call(G.stamp2_5031, undefined, t258946, uint32_t(1)); }); add(t258952, Value((num(({ const Value t258949 = ({ const Value t258947 = global(NM(50), SITE(168948)); ({ const Value t258948[] = {G.LAND2_5062}; invoke(t258947, NM(458), SITE(168949), t258948, uint32_t(1)); }); }); ({ const Value t258950[] = {({ const Value t258951[] = {land2_104444}; call(G.landOf3_5064, undefined, t258951, uint32_t(1)); })}; invoke(t258949, NM(372), SITE(168950), t258950, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t258953[] = {Value(({ Value t258957 = get(({ Value t258955 = G.LAND2_5062; element(t258955, ({ const Value t258954[] = {land2_104444}; call(G.landOf3_5064, undefined, t258954, uint32_t(1)); })); }), NM(457), SITE(168951)); (num(t258957) * ({ double t258956 = (1.0 + (0.05 * std::sin((num(d_104445) * 0.9)))); (t258956 + (0.03 * std::sin((num(d_104445) * 2.7)))); })); }))}; call(G.r2_4914, undefined, t258953, uint32_t(1)); });
}
// title 158805
Value w18793(const Call& c) { (void)c;      
return TX(15592);
}
// text 158810
Value w18801(const Call& c) { (void)c;      
return TX(15599);
}
// base9 160879
Value w19031(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105014 = c[0]; 
return ({ Arr* t260672 = array(3); t260672->push(listed({TX(3696), ({ const Value t260673[] = {get(s2_105014, NM(1942), SITE(170336))}; call(G.money_4917, undefined, t260673, uint32_t(1)); })})); t260672->push(listed({TX(2895), Value(toStr(get(s2_105014, NM(2013), SITE(170337))))})); spread(t260672, (truthy(get(s2_105014, NM(2015), SITE(170340))) ? listed({listed({TX(15909), ({ const Value t260674[] = {get(get(s2_105014, NM(2015), SITE(170338)), NM(12), SITE(170339))}; call(G.money_4917, undefined, t260674, uint32_t(1)); })})}) : Value(array()))); Value{t260672}; });
}
// par 161083
Value w19172(const Call& c) { Globals& G = *now_; (void)c;     Value i_105286 = c[0]; 
return element(get(element(G.T4_4933, i_105286), NM(1914), SITE(171727)), 2.0);
}
// set8 161364
Value f19225(double k_105416, Value v_105417, Value host4_105413) { 
return ({ const Value t262439 = host4_105413; ({ const Value t262440[] = {TX(2777), made(SHAPE(1090), {Value(k_105416), v_105417})}; invoke(t262439, NM(2366), SITE(172237), t262440, uint32_t(2)); }); });
}
// function 162011
Value w19270(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105503 = c.fn->held_()[0]; const Value B13_105505 = c.fn->held_()[1]; const Value on13_105504 = c.fn->held_()[2];  Value m3_105506 = c[0]; Value n3_105507 = c[1]; 
return ({ const Value t262647 = get(c2_105503, NM(236), SITE(172517)); ({ const Value t262648[] = {({ const Value t262649 = c2_105503; ({ const Value t262650[] = {m3_105506}; invoke(t262649, NM(108), SITE(172518), t262650, uint32_t(1)); }); }), Value((num(B13_105505) - ({ double t262651 = (G.HIGH5_5208 - 0.34); (t262651 * num(get(get(c2_105503, NM(549), SITE(172519)), NM(158), SITE(172520)))); }))), Value(function(w19271, "", 1, {on13_105504, n3_105507}, 2))}; invoke(t262647, NM(53), SITE(172521), t262648, uint32_t(3)); }); });
}
// function 162022
Value w19272(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105511 = c[0]; 
Value d_105512 = ({ const Value t262663[] = {({ const Value t262664 = get(get(c2_105511, NM(77), SITE(172527)), NM(127), SITE(172528)); !t262664.none() ? t262664 : Value(14.0); })}; call(G.dayOf4_5201, undefined, t262663, uint32_t(1)); });
if (truthy(({ const bool t262665 = less(d_105512, Value(0.5), 0); t262665 ? Value(t262665) : get(get(c2_105511, NM(77), SITE(172529)), NM(508), SITE(172530)); }))) {
return undefined;
}
Value x_105513 = get(c2_105511, NM(7), SITE(172531)); Value w_105514 = get(get(get(c2_105511, NM(663), SITE(172532)), NM(53), SITE(172533)), NM(2237), SITE(172534)); Value X02_105515 = ({ const Value t262666 = c2_105511; ({ const Value t262667[] = {add(get(w_105514, NM(7), SITE(172535)), Value(0.1))}; invoke(t262666, NM(108), SITE(172536), t262667, uint32_t(1)); }); }); Value X12_105516 = ({ const Value t262668 = c2_105511; ({ const Value t262669[] = {({ Value t262670 = get(w_105514, NM(7), SITE(172537)); add(t262670, get(w_105514, NM(4), SITE(172538))); })}; invoke(t262668, NM(108), SITE(172539), t262669, uint32_t(1)); }); }); double Y_105517 = ({ Value t262673 = get(get(c2_105511, NM(549), SITE(172540)), NM(113), SITE(172541)); (num(t262673) - ({ Value t262672 = ({ Value t262671 = get(w_105514, NM(8), SITE(172542)); add(t262671, get(w_105514, NM(197), SITE(172543))); }); (num(t262672) * num(get(get(c2_105511, NM(549), SITE(172544)), NM(158), SITE(172545)))); })); }); Value k_105518 = get(get(c2_105511, NM(549), SITE(172546)), NM(158), SITE(172547));
(void)({ const Value t262674 = glue({TX(16399), Value((0.1 * num(d_105512))), TX(21)}); set(x_105513, NM(25), t262674, SITE(172548)); t262674; });
(void)({ const Value t262675 = x_105513; invoke(t262675, NM(174), SITE(172549), nullptr, uint32_t(0)); });
(void)({ const Value t262676 = x_105513; ({ const Value t262677[] = {X02_105515, Value(Y_105517)}; invoke(t262676, NM(181), SITE(172550), t262677, uint32_t(2)); }); });
(void)({ const Value t262678 = x_105513; ({ const Value t262679[] = {X12_105516, Value(Y_105517)}; invoke(t262678, NM(180), SITE(172551), t262679, uint32_t(2)); }); });
(void)({ const Value t262680 = x_105513; ({ const Value t262681[] = {add(X12_105516, Value((1.5 * num(k_105518)))), get(get(c2_105511, NM(549), SITE(172552)), NM(8), SITE(172553))}; invoke(t262680, NM(180), SITE(172554), t262681, uint32_t(2)); }); });
(void)({ const Value t262682 = x_105513; ({ const Value t262683[] = {add(X02_105515, Value((1.1 * num(k_105518)))), get(get(c2_105511, NM(549), SITE(172555)), NM(8), SITE(172556))}; invoke(t262682, NM(180), SITE(172557), t262683, uint32_t(2)); }); });
(void)({ const Value t262684 = x_105513; invoke(t262684, NM(179), SITE(172558), nullptr, uint32_t(0)); });
(void)({ const Value t262685 = x_105513; invoke(t262685, NM(176), SITE(172559), nullptr, uint32_t(0)); });
{ double n3_105519 = 0.0;
for (; (n3_105519 < 16.0); (n3_105519 = (n3_105519 + 1.0))) {
{
const Value t262688 = listOf(({ Value t262687 = get(c2_105511, NM(147), SITE(172560)); f61(t262687, Value(0.024), Value(n3_105519), Value(13.0)); })); Value u_105520 = element(t262688, 0.0); Value r_105521 = element(t262688, 1.0); Value a2_105522 = ({ Value t262692 = ({ const Value t262689[] = {X02_105515, add(X12_105516, Value((1.2 * num(k_105518)))), ({ const Value t262690[] = {Value(1.0)}; call(r_105521, undefined, t262690, uint32_t(1)); })}; call(G.mix17_5204, undefined, t262689, uint32_t(3)); }); add(t262692, Value(((std::sin(({ double t262691 = (num(get(c2_105511, NM(147), SITE(172561))) * 0.3); (t262691 + n3_105519); })) * 0.06) * num(k_105518)))); });
(void)({ const Value t262693 = glue({TX(16400), Value((0.5 * std::sin((num(u_105520) * M_PI)))), TX(21)}); set(x_105513, NM(25), t262693, SITE(172562)); t262693; });
(void)({ const Value t262694 = x_105513; ({ const Value t262695[] = {a2_105522, ({ const Value t262696[] = {Value(Y_105517), get(get(c2_105511, NM(549), SITE(172563)), NM(8), SITE(172564)), u_105520}; call(G.mix17_5204, undefined, t262696, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t262694, NM(44), SITE(172565), t262695, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 162320
Value w19326(const Call& c) { (void)c;     Value p_105679 = c[0]; 
return element(p_105679, 0.0);
}
// function 163390
Value w19462(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_105964 = c.fn->held_()[0]; const Value G17_105963 = c.fn->held_()[1];  Value p2_105970 = c[0]; 
(void)({ const Value t263849 = p2_105970; ({ const Value t263850[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t263849, NM(330), SITE(173504), t263850, uint32_t(3)); }); });
(void)({ const Value t263851[] = {p2_105970, add(up6_105964, get(G17_105963, NM(557), SITE(173505)))}; call(G.boxstand_1693, undefined, t263851, uint32_t(2)); });
return undefined;
}
// function 163530
Value w19493(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106038 = c.fn->held_()[0];  Value p2_106040 = c[0]; 
return ({ const Value t264002[] = {p2_106040, get(c2_106038, NM(147), SITE(173645)), made(SHAPE(901), {get(get(c2_106038, NM(77), SITE(173646)), NM(2240), SITE(173647)), get(get(c2_106038, NM(77), SITE(173648)), NM(2240), SITE(173649))})}; call(G.cat2_5290, undefined, t264002, uint32_t(3)); });
}
// function 165392
Value w19774(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106654 = c[0]; 
const Value t265704 = c2_106654; needObject(t265704); Value P15_106655 = get(t265704, NM(663), SITE(174938)); Value x_106656 = add(get(get(get(P15_106655, NM(53), SITE(174939)), NM(893), SITE(174940)), NM(7), SITE(174941)), Value(0.9)); Value w_106657 = ({ const Value t265705[] = {TX(2925), get(P15_106655, NM(465), SITE(174942)), made(SHAPE(929), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5242, t265705, uint32_t(3)); });
(void)({ const Value t265708 = ({ const Value t265706 = w_106657; ({ const Value t265707[] = {x_106656, Value(1.0)}; invoke(t265706, NM(945), SITE(174943), t265707, uint32_t(2)); }); }); ({ const Value t265709[] = {Value(1.0)}; invoke(t265708, NM(674), SITE(174944), t265709, uint32_t(1)); }); });
Value t0_106658 = get(w_106657, NM(147), SITE(174945));
(void)({ const Value t265718 = ({ const Value t265716 = ({ const Value t265714 = ({ const Value t265712 = ({ const Value t265710 = w_106657; ({ const Value t265711[] = {TX(835), Value(3.2), made(SHAPE(2661), {TX(826), made(SHAPE(970), {listed({Value(0.12), Value(0.34)})})})}; invoke(t265710, NM(949), SITE(174946), t265711, uint32_t(3)); }); }); ({ const Value t265713[] = {TX(65), Value(0.8)}; invoke(t265712, NM(949), SITE(174947), t265713, uint32_t(2)); }); }); ({ const Value t265715[] = {TX(807), Value(1.8), made(SHAPE(921), {made(SHAPE(945), {Value((-0.3))})})}; invoke(t265714, NM(949), SITE(174948), t265715, uint32_t(3)); }); }); ({ const Value t265717[] = {get(P15_106655, NM(465), SITE(174949)), Value(1.0)}; invoke(t265716, NM(945), SITE(174950), t265717, uint32_t(2)); }); }); invoke(t265718, NM(75), SITE(174951), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_106657, NM(147), SITE(174952)), Value(array()), Value(array()), Value(function(w19775, "at", 1, {w_106657}, 2))});
}
// function 165441
Value w19794(const Call& c) { (void)c;      
return Value(1.0);
}
// function 165671
Value w19820(const Call& c) { (void)c;     Value p4_106761 = c[0]; 
return ({ const Value t266094 = p4_106761; ({ const Value t266095[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(4037)}; invoke(t266094, NM(152), SITE(175156), t266095, uint32_t(5)); }); });
}
// function 165759
Value w19836(const Call& c) { (void)c;     Value p2_106796 = c[0]; 
return ({ const Value t266185 = p2_106796; ({ const Value t266186[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4496), Value(0.0)}; invoke(t266185, NM(236), SITE(175220), t266186, uint32_t(3)); }); });
}
// function 165818
Value w19844(const Call& c) { (void)c;     Value c2_106825 = c[0]; 
const Value t266266 = c2_106825; needObject(t266266); Value V4_106826 = get(t266266, NM(549), SITE(175277)); Value P15_106827 = get(t266266, NM(663), SITE(175278));
{ Box* n3_106828 = box(Value(0.0));
for (bool t266267 = false;; t266267 = true) { if (t266267) { n3_106828 = box(n3_106828->v); (n3_106828->v = Value((num(n3_106828->v) + 1.0)));
 } if (!less(n3_106828->v, Value(7.0), 0)) break;
{
Value a2_106829 = ({ Value t266269 = ({ Value t266268 = add(get(P15_106827, NM(12), SITE(175279)), Value(0.5)); add(t266268, Value((num(n3_106828->v) * 1.05))); }); add(t266269, Value((0.2 * std::sin((num(n3_106828->v) * 7.0))))); }); double j_106830 = (truthy(({ const Value t266270 = get(get(c2_106825, NM(77), SITE(175280)), NM(116), SITE(175281)); !truthy(t266270) ? t266270 : Value(Jmod(num(n3_106828->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t266271 = get(c2_106825, NM(236), SITE(175282)); ({ const Value t266272[] = {({ const Value t266273 = c2_106825; ({ const Value t266274[] = {a2_106829}; invoke(t266273, NM(108), SITE(175283), t266274, uint32_t(1)); }); }), Value(({ Value t266277 = get(V4_106826, NM(113), SITE(175284)); (num(t266277) - ({ double t266276 = (0.62 + (0.05 * std::sin(num(({ double t266275 = (num(get(c2_106825, NM(147), SITE(175285))) * 2.0); add(Value(t266275), n3_106828->v); }))))); (t266276 * num(get(V4_106826, NM(158), SITE(175286)))); })); })), Value(function(w19845, "", 1, {Value(reinterpret_cast<uint64_t>(n3_106828), 0)}, 2))}; invoke(t266271, NM(53), SITE(175287), t266272, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 165826
Value w19846(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106832 = c[0]; 
return ({ const Value t266289[] = {p2_106832, Value(0.8)}; call(G.shadesOn_5408, undefined, t266289, uint32_t(2)); });
}
// loader 165931
Value w19859(const Call& c) { Globals& G = *now_; (void)c;     Value p_106891 = c[0]; Value t_106892 = c[1]; Value u_106893 = c[2]; Value load_106894 = c[3]; Value t266433 = c[4]; if (t266433.undef()) t266433 = Value(function(w19860, "what", 1, {}, 2)); Value what_106895 = t266433; 
double hy2_106897 = (0.5 + (num(u_106893) * 1.5)); Value lamp8_106898 = TX(7222);
(void)({ const Value t266434 = p_106891; ({ const Value t266435[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t266434, NM(330), SITE(175375), t266435, uint32_t(3)); }); });
(void)({ const Value t266436 = p_106891; ({ const Value t266437[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_106897 + 0.22))})}), TX(16836), Value(0.13)}; invoke(t266436, NM(270), SITE(175376), t266437, uint32_t(3)); }); });
(void)({ const Value t266438 = p_106891; ({ const Value t266439[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t266440[] = {Value(1.15), Value((hy2_106897 + 0.22)), Value(0.5)}; call(G.mix25_5396, undefined, t266440, uint32_t(3)); })) - 0.06))})}), TX(4205), Value(0.07)}; invoke(t266438, NM(270), SITE(175377), t266439, uint32_t(3)); }); });
(void)({ const Value t266441 = p_106891; ({ const Value t266442[] = {Value((-1.5)), Value((hy2_106897 + 0.1)), Value(0.32), Value(0.3), TX(16837)}; invoke(t266441, NM(152), SITE(175378), t266442, uint32_t(5)); }); });
for (Walk t266443(listed({Value(0.0)})); t266443.next();) { Value a2_106899 = t266443.now();
(void)({ const Value t266444 = p_106891; ({ const Value t266445[] = {listed({listed({Value((-1.45)), Value((hy2_106897 + 0.1))}), listed({Value((-2.35)), Value((hy2_106897 + 0.02))}), listed({Value((-2.35)), Value((hy2_106897 - 0.03))}), listed({Value((-1.45)), Value((hy2_106897 - 0.03))})}), TX(1687)}; invoke(t266444, NM(236), SITE(175379), t266445, uint32_t(2)); }); });
}
if (truthy(load_106894)) {
(void)({ const Value t266446 = p_106891; ({ const Value t266447[] = {Value((-1.95)), Value((hy2_106897 - 0.02)), Value(function(w19861, "", 1, {what_106895, t_106892}, 2))}; invoke(t266446, NM(447), SITE(175380), t266447, uint32_t(3)); }); });
}
(void)({ const Value t266448 = p_106891; ({ const Value t266449[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(16838), G.INK14_5400, Value(0.06)}; invoke(t266448, NM(152), SITE(175381), t266449, uint32_t(7)); }); });
(void)({ const Value t266450 = p_106891; ({ const Value t266451[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(233), Value(0.07)}; invoke(t266450, NM(152), SITE(175382), t266451, uint32_t(7)); }); });
(void)({ const Value t266452 = p_106891; ({ const Value t266453[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(16839), G.INK14_5400, Value(0.02)}; invoke(t266452, NM(236), SITE(175383), t266453, uint32_t(4)); }); });
(void)({ const Value t266454 = p_106891; ({ const Value t266455[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(16838), G.INK14_5400, Value(0.03)}; invoke(t266454, NM(152), SITE(175384), t266455, uint32_t(7)); }); });
(void)({ const Value t266456 = p_106891; ({ const Value t266457[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(233), Value(0.06)}; invoke(t266456, NM(270), SITE(175385), t266457, uint32_t(3)); }); });
(void)({ const Value t266458 = p_106891; ({ const Value t266459[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_106898}; invoke(t266458, NM(137), SITE(175386), t266459, uint32_t(4)); }); });
(void)({ const Value t266460 = p_106891; ({ const Value t266461[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t266460, NM(329), SITE(175387), t266461, uint32_t(5)); }); });
for (Walk t266462(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t266462.next();) { const Value t266463 = listOf(t266462.now()); Value x_106902 = element(t266463, 0.0); Value r_106903 = element(t266463, 1.0);
(void)({ const Value t266464 = p_106891; ({ const Value t266465[] = {x_106902, r_106903, Value(function(w19863, "", 1, {r_106903, t_106892}, 2))}; invoke(t266464, NM(447), SITE(175388), t266465, uint32_t(3)); }); });
}
return undefined;
}
// play 165990
Value w19883(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106958 = c[0]; 
const Value t266581 = c2_106958; needObject(t266581); Value P15_106959 = get(t266581, NM(663), SITE(175445)); double a2_106960 = ({ Value t266582 = add(get(P15_106959, NM(152), SITE(175446)), Value(0.35)); Jmin(num(t266582), (num(get(P15_106959, NM(315), SITE(175447))) - 2.0)); }); Value z_106961 = ({ const Value t266583[] = {TX(2840), Value((a2_106960 + 1.5))}; construct(G.Way2_5242, t266583, uint32_t(2)); });
(void)({ const Value t266590 = ({ const Value t266588 = ({ const Value t266586 = ({ const Value t266584 = z_106961; ({ const Value t266585[] = {Value((-1.0))}; invoke(t266584, NM(674), SITE(175448), t266585, uint32_t(1)); }); }); ({ const Value t266587[] = {TX(837), Value(3.2)}; invoke(t266586, NM(949), SITE(175449), t266587, uint32_t(2)); }); }); ({ const Value t266589[] = {add(get(P15_106959, NM(315), SITE(175450)), Value(0.6)), Value(1.0)}; invoke(t266588, NM(945), SITE(175451), t266589, uint32_t(2)); }); }); ({ const Value t266591[] = {Value(1.0)}; invoke(t266590, NM(75), SITE(175452), t266591, uint32_t(1)); }); });
return made(SHAPE(958), {Value(6.0), listed({Value((a2_106960 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(2840), TX(16841)})}), Value(array()), Value(function(w19884, "at", 1, {Value(a2_106960), z_106961}, 2))});
}
// gearbox 167151
Value w19956(const Call& c) { (void)c;     Value c2_107153 = c[0]; 
return f6084(c2_107153, TX(2773));
}
// function 167499
Value w19975(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107180 = c.fn->held_()[0]; const bool run9_107183 = truthy(c.fn->held_()[1]);  Value p2_107186 = c[0]; 
(void)({ const Value t266915 = p2_107186; ({ const Value t266916[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t266915, NM(330), SITE(175659), t266916, uint32_t(3)); }); });
(void)({ const Value t266917[] = {p2_107186, made(SHAPE(2678), {t_107180, Value(run9_107183), Value(less(t_107180, Value(6.9), 1))})}; call(G.mouse_1734, undefined, t266917, uint32_t(2)); });
return undefined;
}
// function 167692
Value w20030(const Call& c) { (void)c;   const Value m3_107347 = c.fn->held_()[0]; const Value r_107337 = c.fn->held_()[1]; const Value G17_107336 = c.fn->held_()[2]; const Value c2_107334 = c.fn->held_()[3];  Value p_107349 = c[0]; 
Value x_107350 = ({ Value t267337 = get(m3_107347, NM(7), SITE(176006)); add(t267337, Value(({ Value t267336 = ({ const Value t267335 = get(m3_107347, NM(139), SITE(176007)); truthy(t267335) ? t267335 : Value(1.0); }); (num(t267336) * num(add(r_107337, Value(0.24)))); }))); });
(void)({ const Value t267338 = p_107349; ({ const Value t267339[] = {x_107350, Value(0.0), Value(function(w20031, "", 1, {}, 2))}; invoke(t267338, NM(447), SITE(176008), t267339, uint32_t(3)); }); });
(void)({ const Value t267340 = p_107349; ({ const Value t267341[] = {x_107350, r_107337, Value(function(w20032, "", 1, {G17_107336, x_107350, r_107337, c2_107334}, 2))}; invoke(t267340, NM(447), SITE(176009), t267341, uint32_t(3)); }); });
return undefined;
}
// tone2 167944
Value w20102(const Call& c) { Globals& G = *now_; (void)c;     Value room8_107502 = c[0]; 
return get(({ const Value t267679 = ({ const Value t267678 = element(G.ROOMS4_5503, room8_107502); truthy(t267678) ? t267678 : ({ Value t267677 = G.ROOMS4_5503; element(t267677, element(G.SAME2_5501, room8_107502)); }); }); truthy(t267679) ? t267679 : get(G.ROOMS4_5503, NM(1441), SITE(176277)); }), NM(299), SITE(176278));
}
// turn 168092
Value w20117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_107561 = c[0]; Value db5_107562 = c[1]; Value t_107563 = c[2]; Value len2_107564 = c[3]; 
if (!truthy(get(p_107561, NM(3712), SITE(176478)))) {
return undefined;
}
Value d_107565 = ({ const Value t267906 = self; invoke(t267906, NM(1295), SITE(176479), nullptr, uint32_t(0)); });
(void)({ const Value t267907 = p_107561; ({ const Value t267908[] = {Value((num(db5_107562) - (5.0 * num(d_107565)))), t_107563}; invoke(t267907, NM(3711), SITE(176480), t267908, uint32_t(2)); }); });
{ Value q2_107566 = add(Value(0.5), ({ const Value t267912 = self; invoke(t267912, NM(1295), SITE(176482), nullptr, uint32_t(0)); }));
for (; less(q2_107566, len2_107564, 0); (void)(q2_107566 = ({ Value t267910 = q2_107566; add(t267910, Value((0.8 + (1.2 * num(({ const Value t267909 = self; invoke(t267909, NM(1295), SITE(176481), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_107567 = (less(({ const Value t267914 = self; invoke(t267914, NM(1295), SITE(176484), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_107565 : ({ const Value t267913 = self; invoke(t267913, NM(1295), SITE(176483), nullptr, uint32_t(0)); }));
(void)({ const Value t267915 = p_107561; ({ const Value t267916[] = {Value((num(db5_107562) - (5.0 * num(d_107565)))), add(t_107563, q2_107566)}; invoke(t267915, NM(3712), SITE(176485), t267916, uint32_t(2)); }); });
(void)({ const Value t267917 = p_107561; ({ const Value t267918[] = {Value((num(db5_107562) - (5.0 * num(w_107567)))), add(add(t_107563, q2_107566), Value(0.3))}; invoke(t267917, NM(3712), SITE(176486), t267918, uint32_t(2)); }); });
(void)(d_107565 = w_107567);
}
} }
return undefined;
}
// function 168268
Value w20129(const Call& c) { (void)c;   const Value k_107586 = c.fn->held_()[0];  Value q2_107588 = c[0]; 
return ({ const bool t267993 = equal(q2_107588, k_107586); t267993 ? Value(t267993) : ({ const Value t267992 = ({ const Value t267986 = q2_107588; ({ const Value t267987[] = {k_107586}; invoke(t267986, NM(369), SITE(176556), t267987, uint32_t(1)); }); }); !truthy(t267992) ? t267992 : ({ const Value t267988 = regex(TX(14209), ""); ({ const Value t267989[] = {({ const Value t267990 = q2_107588; ({ const Value t267991[] = {lengthOf(k_107586, SITE(176557))}; invoke(t267990, NM(226), SITE(176558), t267991, uint32_t(1)); }); })}; invoke(t267988, NM(225), SITE(176559), t267989, uint32_t(1)); }); }); }); });
}
// touch2 168926
Value w20228(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_107856 = c.fn->held_()[0];  Value id_107859 = c[0]; 
Value u_107860 = element(get(self, NM(1349), SITE(177717)), id_107859);
return Value((truthy(u_107860) ? (num(t_107856) - num(get(u_107860, NM(53), SITE(177718)))) : 99.0));
}
// function 169202
Value w20276(const Call& c) { (void)c;     Value p2_108047 = c[0]; 
for (Walk t269672(listed({Value(0.03), Value(0.022), Value(0.014)})); t269672.next();) { Value r_108048 = t269672.now();
(void)({ const Value t269673 = p2_108047; ({ const Value t269674[] = {Value(0.0), Value(0.0), Value((num(r_108048) * 0.72)), r_108048, Value(0.0), TX(16955), Value(0.006)}; invoke(t269673, NM(231), SITE(178240), t269674, uint32_t(7)); }); });
}
return undefined;
}
// tone3 170634
Value f20513(Value q2_108778, Value G17_108764) { 
return glue({TX(2448), ({ const Value t271439 = q2_108778; ({ const Value t271440[] = {Value(function(w20514, "", 2, {G17_108764}, 2))}; invoke(t271439, NM(16), SITE(179484), t271440, uint32_t(1)); }); }), TX(21)});
}
// function 171837
Value w20667(const Call& c) { (void)c;   const Value keep4_109439 = c.fn->held_()[0];  Value q2_109448 = c[0]; 
return ({ const Value t273227 = keep4_109439; ({ const Value t273228[] = {q2_109448}; invoke(t273227, NM(57), SITE(180953), t273228, uint32_t(1)); }); });
}
// last2 171905
Value w20668(const Call& c) { (void)c;     Value l_109449 = c[0]; Value t_109450 = c[1]; 
Value q2_109451 = element(l_109449, 0.0);
for (Walk t273229(l_109449); t273229.next();) { Value e_109452 = t273229.now();
if (less(element(e_109452, 0.0), t_109450, 2)) {
(void)(q2_109451 = e_109452);
}
}
return q2_109451;
}
// grip 172280
Value w20723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109629 = c[0]; Value a2_109630 = c[1]; 
if (((({ double t273803 = (num(get(a2_109630, NM(8), SITE(181414))) - 0.156); (t273803 > G.TOP11_5689); }) || ({ Value t273804 = get(a2_109630, NM(7), SITE(181415)); less(t273804, Value((G.TIN5_5688 - 0.1)), 0); })) || ({ Value t273805 = get(a2_109630, NM(7), SITE(181416)); less(t273805, Value((G.TIN5_5688 + 0.1)), 1); }))) {
(void)({ const Value t273806 = self; ({ const Value t273807[] = {p_109629, a2_109630}; invoke(t273806, NM(1470), SITE(181417), t273807, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_109630, NM(518), SITE(181418)))), TX(1805))) {
{
(void)({ const Value t273808 = get(p_109629, NM(7), SITE(181419)); invoke(t273808, NM(31), SITE(181420), nullptr, uint32_t(0)); });
(void)({ const Value t273809 = get(p_109629, NM(7), SITE(181421)); invoke(t273809, NM(174), SITE(181422), nullptr, uint32_t(0)); });
(void)({ const Value t273810 = get(p_109629, NM(7), SITE(181423)); ({ const Value t273811[] = {Value((-1.0)), Value((G.TOP11_5689 + 0.004)), Value(4.0), Value(1.0)}; invoke(t273810, NM(229), SITE(181424), t273811, uint32_t(4)); }); });
(void)({ const Value t273812 = get(p_109629, NM(7), SITE(181425)); invoke(t273812, NM(305), SITE(181426), nullptr, uint32_t(0)); });
(void)({ const Value t273813 = self; ({ const Value t273814[] = {p_109629, a2_109630}; invoke(t273813, NM(1470), SITE(181427), t273814, uint32_t(2)); }); });
(void)({ const Value t273815 = get(p_109629, NM(7), SITE(181428)); invoke(t273815, NM(38), SITE(181429), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 173090
Value w20828(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110108 = c[0]; 
return ({ const Value t274928 = p3_110108; ({ const Value t274929[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(4037), G.INK21_5726, Value(0.0), Value(0.004)}; invoke(t274928, NM(152), SITE(181982), t274929, uint32_t(8)); }); });
}
// function 173503
Value w20896(const Call& c) { (void)c;     Value p2_110287 = c[0]; 
(void)({ const Value t275369 = p2_110287; ({ const Value t275370[] = {TX(17601), TX(7104), Value(0.0)}; invoke(t275369, NM(232), SITE(182170), t275370, uint32_t(3)); }); });
{ double i_110288 = 0.0;
for (; (i_110288 < 7.0); (i_110288 = (i_110288 + 1.0))) {
(void)({ const Value t275372 = p2_110287; ({ const Value t275373[] = {listed({listed({Value(((-0.13) + (i_110288 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_110288 * 0.043))), Value(0.028)})}), TX(17600), Value(0.009)}; invoke(t275372, NM(198), SITE(182171), t275373, uint32_t(3)); }); });
} }
return undefined;
}
// function 173507
Value w20897(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110289 = c[0]; 
(void)({ const Value t275374 = p2_110289; ({ const Value t275375[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t275374, NM(330), SITE(182172), t275375, uint32_t(4)); }); });
(void)({ const Value t275376 = p2_110289; ({ const Value t275377[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(16740), G.INK21_5726, Value(0.003), Value(0.003)}; invoke(t275376, NM(152), SITE(182173), t275377, uint32_t(8)); }); });
(void)({ const Value t275378 = p2_110289; ({ const Value t275379[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4159), G.INK21_5726, Value(0.003), Value(0.003)}; invoke(t275378, NM(152), SITE(182174), t275379, uint32_t(8)); }); });
(void)({ const Value t275380 = p2_110289; ({ const Value t275381[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17602), Value(0.0)}; invoke(t275380, NM(152), SITE(182175), t275381, uint32_t(6)); }); });
{ double i_110290 = 0.0;
for (; (i_110290 < 5.0); (i_110290 = (i_110290 + 1.0))) {
(void)({ const Value t275383 = p2_110289; ({ const Value t275384[] = {Value((0.12 + (0.05 * num(({ const Value t275385[] = {Value(1.0), Value(i_110290)}; call(G.hash_228, undefined, t275385, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t275386[] = {Value(2.0), Value(i_110290)}; call(G.hash_228, undefined, t275386, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4155), Value(0.0)}; invoke(t275383, NM(152), SITE(182176), t275384, uint32_t(6)); }); });
} }
return undefined;
}
// school 173670
Value w20927(const Call& c) { (void)c;     Value q2_110352 = c[0]; 
return made(SHAPE(2813), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(17638), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14179), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(989), Value((-13.0)), Value(0.6)})}), Value(function(w20928, "back", 3, {}, 2)), Value(function(w20930, "live", 2, {}, 2))});
}
// at15 174464
Value f21026(double u_110698, Value x02_110690, Value x12_110692, Value y02_110691, Value y12_110693, Value sag_110694) { Globals& G = *now_; 
return listed({({ const Value t276407[] = {x02_110690, x12_110692, Value(u_110698)}; call(G.mix39_5783, undefined, t276407, uint32_t(3)); }), Value(({ Value t276409 = ({ const Value t276408[] = {y02_110691, y12_110693, Value(u_110698)}; call(G.mix39_5783, undefined, t276408, uint32_t(3)); }); (num(t276409) - (((num(sag_110694) * 4.0) * u_110698) * (1.0 - u_110698))); }))});
}
// back 174871
Value w21100(const Call& c) { Globals& G = *now_; (void)c;     Value p_110911 = c[0]; Value w_110912 = c[1]; Value h4_110913 = c[2]; 
(void)({ const Value t277019[] = {p_110911, w_110912, h4_110913, made(SHAPE(2836), {listed({TX(4770), TX(17870)}), listed({TX(17871), TX(17872)}), TX(17873), TX(17874), Value(0.7), Value(0.2)})}; call(G.strip3_5818, undefined, t277019, uint32_t(4)); });
(void)({ const Value t277020[] = {p_110911, Value(4.5), Value(0.42)}; call(G.eye3_5795, undefined, t277020, uint32_t(3)); });
(void)({ const Value t277021[] = {p_110911, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_5796, undefined, t277021, uint32_t(4)); });
(void)({ const Value t277022[] = {p_110911, w_110912, Value((-0.42)), TX(17822), TX(17823), Value(30.0)}; call(G.grass2_5789, undefined, t277022, uint32_t(6)); });
return undefined;
}
// bus 175037
Value w21132(const Call& c) { (void)c;      
return made(SHAPE(1074), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4444), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4444), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4634), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w21133, "back", 3, {}, 2)), Value(function(w21137, "live", 3, {}, 2)), Value(function(w21138, "over", 1, {}, 2))});
}
// over 175200
Value w21157(const Call& c) { (void)c;     Value p_111038 = c[0]; 
return ({ const Value t277461 = p_111038; ({ const Value t277462[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t277461, NM(329), SITE(183142), t277462, uint32_t(5)); }); });
}
// link 175670
Value w21226(const Call& c) { (void)c;     Value p_111224 = c[0]; Value w_111225 = c[1]; Value h4_111226 = c[2]; Value t278013 = c[3]; if (t278013.undef()) t278013 = TX(18040); Value c2_111227 = t278013; 
(void)({ const Value t278014 = c2_111227; set(get(p_111224, NM(7), SITE(183382)), NM(173), t278014, SITE(183383)); t278014; });
(void)({ Value t278018 = get(p_111224, NM(7), SITE(183385)); ({ const Value t278017 = ({ const Value t278015 = p_111224; ({ const Value t278016[] = {Value(0.006)}; invoke(t278015, NM(4), SITE(183384), t278016, uint32_t(1)); }); }); set(t278018, NM(177), t278017, SITE(183386)); t278017; }); });
(void)({ const Value t278019 = get(p_111224, NM(7), SITE(183387)); invoke(t278019, NM(174), SITE(183388), nullptr, uint32_t(0)); });
{ double a2_111228 = (-num(h4_111226));
for (; ({ double t278021 = a2_111228; less(Value(t278021), add(w_111225, h4_111226), 0); }); (void)(a2_111228 = (a2_111228 + 0.135))) {
{
(void)({ const Value t278022 = get(p_111224, NM(7), SITE(183389)); ({ const Value t278023[] = {Value(a2_111228), Value(0.0)}; invoke(t278022, NM(181), SITE(183390), t278023, uint32_t(2)); }); });
(void)({ const Value t278024 = get(p_111224, NM(7), SITE(183391)); ({ const Value t278025[] = {add(Value(a2_111228), h4_111226), h4_111226}; invoke(t278024, NM(180), SITE(183392), t278025, uint32_t(2)); }); });
(void)({ const Value t278026 = get(p_111224, NM(7), SITE(183393)); ({ const Value t278027[] = {add(Value(a2_111228), h4_111226), Value(0.0)}; invoke(t278026, NM(181), SITE(183394), t278027, uint32_t(2)); }); });
(void)({ const Value t278028 = get(p_111224, NM(7), SITE(183395)); ({ const Value t278029[] = {Value(a2_111228), h4_111226}; invoke(t278028, NM(180), SITE(183396), t278029, uint32_t(2)); }); });
}
} }
(void)({ const Value t278030 = get(p_111224, NM(7), SITE(183397)); invoke(t278030, NM(178), SITE(183398), nullptr, uint32_t(0)); });
return undefined;
}
// live 176302
Value w21364(const Call& c) { Globals& G = *now_; (void)c;     Value p_111663 = c[0]; Value t_111664 = c[1]; Value q3_111665 = c[2]; 
double y_111666 = ((num(get(q3_111665, NM(215), SITE(183883))) / 2.0) - 0.15); Value u_111667 = ({ const Value t279073[] = {q3_111665, t_111664, Value(0.6), Value(0.5)}; call(G.since_5829, undefined, t279073, uint32_t(4)); }); Value v_111668 = ({ const Value t279074[] = {q3_111665, t_111664, Value(1.4), Value(1.2)}; call(G.since_5829, undefined, t279074, uint32_t(4)); });
(void)({ const Value t279075 = p_111663; ({ const Value t279076[] = {Value(0.13), Value(y_111666), Value(function(w21365, "", 1, {u_111667, v_111668}, 2)), Value(0.03)}; invoke(t279075, NM(447), SITE(183884), t279076, uint32_t(4)); }); });
(void)f6273(p_111663, TX(4753), Value(0.02), Value((y_111666 + 0.08)), Value(0.15), 0.8, get(G.CUFF_5833, NM(58), SITE(183885)));
(void)({ double t279079 = ((y_111666 + 0.16) + (0.004 * num(({ const Value t279077[] = {t_111664}; call(G.sin11_5784, undefined, t279077, uint32_t(1)); })))); f6273(p_111663, TX(4753), Value(0.53), Value(t279079), Value(0.1), 0.75, ({ Obj* t279078 = object(2); copyInto(t279078, get(G.CUFF_5833, NM(4094), SITE(183886))); t279078->put(NM(139), Value((-1.0))); Value{t279078}; })); });
return undefined;
}
// function 177376
Value w21548(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112081 = c[0]; 
return ({ const Value t280664 = self; ({ const Value t280665[] = {c2_112081}; invoke(t280664, NM(1404), SITE(185450), t280665, uint32_t(1)); }); });
}
// function 177476
Value w21598(const Call& c) { (void)c;   const Value main_112166 = c.fn->held_()[0]; const Value home2_112169 = c.fn->held_()[1];  Value c2_112190 = c[0]; 
return Value((!equal(c2_112190, main_112166) && !equal(c2_112190, home2_112169)));
}
// dress8 177826
Value w21700(const Call& c) { Globals& G = *now_; (void)c;      
Value own9_112404 = ({ const Value t281709 = G.store4_4638; ({ const Value t281710[] = {TX(133), Value(object())}; invoke(t281709, NM(191), SITE(186483), t281710, uint32_t(2)); }); });
for (Walk t281711(({ Arr* t281712 = array(2); spread(t281712, G.cars5_5875); spread(t281712, G.swaps_5874); Value{t281712}; })); t281711.next();) { Value c2_112405 = t281711.now();
(void)({ const Value t281713[] = {get(c2_112405, NM(135), SITE(186484)), (({ Value t281726 = ({ Value t281724; t281724 = get(({ const Value t281725 = get(G.S36_5897, NM(1826), SITE(186493)); if (t281725.none()) goto L281723; get(t281725, NM(957), SITE(186494)); }), NM(135), SITE(186495)); L281723: t281724; }); equal(t281726, get(c2_112405, NM(135), SITE(186496))); }) ? ({ const Value t281714 = get(get(get(G.S36_5897, NM(1826), SITE(186485)), NM(957), SITE(186486)), NM(1049), SITE(186487)); !t281714.none() ? t281714 : Value(0.0); }) : ({ const Value t281722 = ({ const Value t281720 = element(own9_112404, get(c2_112405, NM(135), SITE(186488))); !t281720.none() ? t281720 : (less(get(c2_112405, NM(135), SITE(186491)), Value(0.0), 0) ? ({ Value t281716; t281716 = ({ const Value t281719 = ({ const Value t281717 = call(G.built2_5876, undefined, nullptr, uint32_t(0)); ({ const Value t281718[] = {Value(function(w21701, "", 1, {c2_112405}, 2))}; invoke(t281717, NM(370), SITE(186489), t281718, uint32_t(1)); }); }); if (t281719.none()) goto L281715; get(t281719, NM(1049), SITE(186490)); }); L281715: t281716; }) : null); }); !t281722.none() ? t281722 : ({ const Value t281721[] = {get(c2_112405, NM(135), SITE(186492))}; call(G.first_1447, undefined, t281721, uint32_t(1)); }); }))}; call(G.wear4_1449, undefined, t281713, uint32_t(2)); });
}
return undefined;
}
// ended 178356
Value w21736(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5897, NM(337), SITE(186777)), TX(38)) && equal(get(G.S36_5897, NM(1047), SITE(186778)), TX(38))) && !!truthy(({ Value t282052; t282052 = ({ const Value t282053 = get(G.S36_5897, NM(351), SITE(186779)); if (t282053.none()) goto L282051; get(t282053, NM(344), SITE(186780)); }); L282051: t282052; }))));
}
// function 179249
Value w21863(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_6073, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6063, undefined, nullptr, uint32_t(0));
return undefined;
}
// tiltNow 179400
static Sleeper g21882(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_112591 = get(G.tilt_6092, NM(538), SITE(187536)); Value now4_112592 = (co_await Wait{({ const Value t282786 = G.tilt_6092; ({ const Value t282787[] = {Value(!!truthy(get(get(G.S36_5897, NM(2408), SITE(187537)), NM(1054), SITE(187538))))}; invoke(t282786, NM(194), SITE(187539), t282787, uint32_t(1)); }); })});
if (truthy(({ const Value t282789 = ({ const bool t282788 = !equal(now4_112592, was_112591); !t282788 ? Value(t282788) : element(G.TILTED_6090, now4_112592); }); !truthy(t282789) ? t282789 : G.sheet9_6094; }))) {
{
(void)({ const Value t282790 = G.shown2_6099; ({ const Value t282791[] = {TX(18703)}; invoke(t282790, NM(247), SITE(187540), t282791, uint32_t(1)); }); });
(void)({ const Value t282792[] = {(equal(now4_112592, TX(2828)) ? TX(18704) : TX(18705)), TX(5008), Value(4000.0)}; call(G.say4_7355, undefined, t282792, uint32_t(3)); });
}
}
if (equal(G.sheet9_6094, TX(18706))) {
(void)f6341(G.sheet9_6094, Value(true));
}
co_return undefined;
}
Value w21882(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21882(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flatWay 179420
Value w21886(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(187555)), Value(520.0), 2));
}
// function 179463
Value w21918(const Call& c) { Globals& G = *now_; (void)c;     const Value t283015 = listOf(c[0]); Value k_112646 = element(t283015, 0.0); Value n3_112647 = element(t283015, 1.0); 
return (equal(k_112646, TX(789)) ? ({ const Value t283017 = ({ const Value t283016[] = {k_112646, n3_112647, element(get(G.S36_5897, NM(615), SITE(187772)), k_112646), Value(1.0)}; call(G.slide3_6110, undefined, t283016, uint32_t(4)); }); ({ const Value t283018[] = {regex(TX(18876), ""), glue({TX(18877), Value((truthy(get(get(G.S36_5897, NM(615), SITE(187775)), NM(2379), SITE(187776))) ? std::log2(num(get(get(G.S36_5897, NM(615), SITE(187773)), NM(2379), SITE(187774)))) : (-1.1))), TX(18293)})}; invoke(t283017, NM(1561), SITE(187777), t283018, uint32_t(2)); }); }) : ({ const Value t283019[] = {k_112646, n3_112647, element(get(G.S36_5897, NM(615), SITE(187778)), k_112646), Value(1.6)}; call(G.slide3_6110, undefined, t283019, uint32_t(4)); }));
}
// function 180196
Value w22089(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_6020, undefined, nullptr, uint32_t(0));
}
// state 180960
Value w22133(const Call& c) { Globals& G = *now_; (void)c;      
Value w_112854 = (equal(get(G.S36_5897, NM(1047), SITE(188650)), TX(38)) ? get(G.strip4_5889, NM(144), SITE(188648)) : get(G.tour_6143, NM(144), SITE(188649))); Value x_112855 = get(G.tour_6143, NM(2293), SITE(188651));
return made(SHAPE(2968), {get(G.S36_5897, NM(337), SITE(188652)), (equal(get(G.S36_5897, NM(1047), SITE(188658)), TX(2832)) ? (truthy(({ const Value t283994 = get(G.tour_6143, NM(1747), SITE(188653)); !truthy(t283994) ? t283994 : ({ Value t283992; t283992 = ({ const Value t283993 = get(G.tour_6143, NM(1500), SITE(188654)); if (t283993.none()) goto L283991; get(t283993, NM(2451), SITE(188655)); }); L283991: t283992; }); })) ? TX(19156) : TX(19157)) : (truthy(({ Value t283996; t283996 = ({ const Value t283997 = get(G.strip4_5889, NM(1500), SITE(188656)); if (t283997.none()) goto L283995; get(t283997, NM(2451), SITE(188657)); }); L283995: t283996; })) ? TX(19156) : TX(19157))), get(G.S36_5897, NM(755), SITE(188659)), ({ Value t283999; t283999 = ({ const Value t284001 = ({ const Value t284000 = w_112854; if (t284000.none()) goto L283998; get(t284000, NM(78), SITE(188660)); }); if (t284001.none()) goto L283998; get(t284001, NM(49), SITE(188661)); }); L283998: t283999; }), ({ Value t284003; t284003 = ({ const Value t284004 = get(G.tour_6143, NM(144), SITE(188662)); if (t284004.none()) goto L284002; get(t284004, NM(131), SITE(188663)); }); L284002: t284003; }), Value(Jround(num(get(G.tour_6143, NM(1798), SITE(188664))))), Value((Jround((num(({ const Value t284005 = get(G.tour_6143, NM(127), SITE(188665)); truthy(t284005) ? t284005 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t284007; t284007 = ({ const Value t284008 = x_112855; if (t284008.none()) goto L284006; get(t284008, NM(966), SITE(188666)); }); L284006: t284007; }), Value(Jround(num(({ const Value t284009 = get(get(G.host3_5878, NM(966), SITE(188667)), NM(1883), SITE(188668)); truthy(t284009) ? t284009 : Value(0.0); })))), get(G.S36_5897, NM(135), SITE(188669)), get(G.HUD_63, NM(233), SITE(188670)), Value((truthy(get(G.pad2_6168, NM(126), SITE(188671))) ? 1.0 : 0.0)), Value((truthy(({ const Value t284010 = get(G.body2_5871, NM(18), SITE(188672)); ({ const Value t284011[] = {TX(4926)}; invoke(t284010, NM(2393), SITE(188673), t284011, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t284012 = get(G.host3_5878, NM(2468), SITE(188674)); truthy(t284012) ? t284012 : Value(0.0); })) * 100.0))), get(G.host3_5878, NM(900), SITE(188675)), get(get(G.S36_5897, NM(2335), SITE(188676)), NM(2335), SITE(188677))});
}
// function 181072
Value w22141(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_5897, NM(2385), SITE(188716)))) {
return undefined;
}
Value h4_112867 = get(global(NM(5), SITE(188717)), NM(979), SITE(188718));
if (truthy(h4_112867)) {
{
(void)call(G.keepTank_5919, undefined, nullptr, uint32_t(0));
(void)({ const Value t284040[] = {Value(0.0)}; call(G.setGas_5955, undefined, t284040, uint32_t(1)); });
(void)({ const Value t284041[] = {Value(0.0)}; call(G.setBrake_5956, undefined, t284041, uint32_t(1)); });
(void)call(G.aUp_6036, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6057, undefined, nullptr, uint32_t(0));
(void)({ const Value t284042[] = {G.keyT_6026}; call(global(NM(1240), SITE(188719)), undefined, t284042, uint32_t(1)); });
(void)(G.keyT_6026 = Value(0.0));
if (truthy(({ const Value t284043 = G.cranking_6039; !truthy(t284043) ? t284043 : Value(!truthy(call(G.easy_6050, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t284044[] = {Value(false)}; call(G.crank6_6040, undefined, t284044, uint32_t(1)); });
}
(void)({ const Value t284045[] = {Value(false)}; call(G.horn2_6013, undefined, t284045, uint32_t(1)); });
(void)call(G.lampUp_6020, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_112867)) {
(void)({ const Value t284046 = G.rum_6167; invoke(t284046, NM(541), SITE(188720), nullptr, uint32_t(0)); });
}
(void)({ const Value t284047 = G.host3_5878; ({ const Value t284048[] = {({ const Value t284049 = h4_112867; truthy(t284049) ? t284049 : Value(!!truthy(G.hello_6091)); })}; invoke(t284047, NM(1471), SITE(188721), t284048, uint32_t(1)); }); });
if (truthy(({ const bool t284050 = !truthy(h4_112867); !t284050 ? Value(t284050) : call(G.stands4_5998, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6005, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)w22, "roadshape.js:68 function"},
{(const void*)w58, "townfolk.js:76 function"},
{(const void*)w59, "townfolk.js:77 function"},
{(const void*)w102, "leafwork.js:36 function"},
{(const void*)f231, "germanydom.js:98 mast"},
{(const void*)f258, "alpsview.js:168 fronts"}, {(const void*)w258, "alpsview.js:168 fronts"},
{(const void*)f386, "road.js:31 near13"},
{(const void*)w400, "road.js:43 function"},
{(const void*)f471, "roadlean.js:38 follow"},
{(const void*)f525, "roadsolid.js:9 steer"},
{(const void*)w572, "figure.js:174 function"},
{(const void*)w671, "figure.js:215 surf"},
{(const void*)f757, "wildkin.js:119 legs"},
{(const void*)f780, "roadyard.js:32 drive2"},
{(const void*)w869, "roadstop.js:52 r"},
{(const void*)g1071, "stationlocal.js:128 function"}, {(const void*)w1071, "stationlocal.js:128 function"},
{(const void*)g1130, "stationlocal.js:164 function"}, {(const void*)w1130, "stationlocal.js:164 function"},
{(const void*)g1188, "stationwild.js:32 function"}, {(const void*)w1188, "stationwild.js:32 function"},
{(const void*)g1224, "stationwild.js:51 function"}, {(const void*)w1224, "stationwild.js:51 function"},
{(const void*)g1309, "stationrest.js:54 function"}, {(const void*)w1309, "stationrest.js:54 function"},
{(const void*)g1383, "stationmoonrest.js:30 function"}, {(const void*)w1383, "stationmoonrest.js:30 function"},
{(const void*)w1407, "stationmoonrest.js:41 function"},
{(const void*)f1655, "carart.js:1241 spokes"},
{(const void*)f1693, "carart.js:1360 crown3"},
{(const void*)f1700, "carart.js:1367 coatOf2"},
{(const void*)w1731, "carart.js:1436 function"},
{(const void*)f1801, "weather.js:225 liveAt"},
{(const void*)w1805, "weather.js:234 function"},
{(const void*)f1861, "roadcut.js:35 at15"},
{(const void*)f1904, "roadpaint.js:30 trace3"},
{(const void*)f2057, "roadview.js:362 notch"},
{(const void*)w2108, "roadview.js:432 under_"},
{(const void*)w2115, "roadview.js:440 function"},
{(const void*)f2151, "roadview.js:507 put7"},
{(const void*)f2178, "roadview.js:545 w2"},
{(const void*)f2224, "roadview.js:663 flush2"},
{(const void*)f2255, "roadview.js:696 base10"},
{(const void*)f2272, "roadview.js:738 pump"},
{(const void*)w2398, "roadview.js:328 function"},
{(const void*)w2419, "roadview.js:712 function"},
{(const void*)w2467, "alpsvillage.js:34 function"},
{(const void*)f2478, "alpsland.js:45 Yb"}, {(const void*)w2478, "alpsland.js:45 Yb"},
{(const void*)w2494, "alpsland.js:81 function"},
{(const void*)w2528, "nevadaview.js:126 function"},
{(const void*)w2770, "stalls.js:27 function"},
{(const void*)w2843, "asiaview.js:145 function"},
{(const void*)w2932, "asiaplaces.js:135 function"},
{(const void*)w2984, "africaplaces.js:115 function"},
{(const void*)w3108, "moonlock.js:42 has"},
{(const void*)f3149, "mooncity.js:31 r"},
{(const void*)f3170, "mooncity.js:62 look3"},
{(const void*)f3182, "mooncity.js:79 r"},
{(const void*)w3206, "mooncity.js:108 function"},
{(const void*)f3298, "mooncity.js:199 P15"},
{(const void*)w3332, "mooncity.js:247 css"},
{(const void*)f3362, "moonsky.js:71 guests"},
{(const void*)w3412, "mooncars.js:30 function"},
{(const void*)w3491, "japankit.js:143 function"},
{(const void*)w3500, "japankit.js:158 function"},
{(const void*)f3502, "japankit.js:164 dice5"},
{(const void*)w3632, "japantokyo.js:222 function"},
{(const void*)w3682, "japansights.js:43 function"},
{(const void*)w3728, "japanroad.js:7 centre"},
{(const void*)f3767, "coarse.js:44 towers2"},
{(const void*)f3944, "earth.js:87 G17"}, {(const void*)w3944, "earth.js:87 G17"},
{(const void*)w3948, "earth.js:88 function"},
{(const void*)f4073, "fans.js:35 P15"},
{(const void*)f4110, "sites.js:329 deep4"},
{(const void*)f4338, "houses.js:13 of3"},
{(const void*)f4396, "loose.js:32 hash3"},
{(const void*)f4513, "lines.js:17 up6"},
{(const void*)f4537, "tokyo.js:41 ok2"},
{(const void*)w4581, "wetland.js:27 function"},
{(const void*)w4637, "solid.js:10 function"},
{(const void*)f4667, "solid.js:37 X"},
{(const void*)w4734, "solid.js:76 function"},
{(const void*)f4990, "scene.js:215 person4"}, {(const void*)w4990, "scene.js:215 person4"},
{(const void*)w5050, "ground.js:41 function"},
{(const void*)f5111, "builder.js:90 put8"},
{(const void*)f5154, "builder.js:18 hands2"},
{(const void*)w5190, "builder.js:69 ok"},
{(const void*)w5210, "story.js:524 standing2"},
{(const void*)w5237, "story.js:537 function"},
{(const void*)w5337, "career.js:466 function"},
{(const void*)f5348, "career.js:532 finish"},
{(const void*)w5365, "career.js:690 function"},
{(const void*)w5607, "shopunder.js:19 function"},
{(const void*)w5637, "shopunder.js:49 function"},
{(const void*)w5708, "shopollie.js:144 function"},
{(const void*)w5758, "shopdrive.js:51 function"},
{(const void*)w5780, "shophome.js:56 function"},
{(const void*)w5827, "shophome.js:111 function"},
{(const void*)w5830, "shophome.js:116 function"},
{(const void*)w5938, "shopshed.js:233 function"},
{(const void*)w5955, "shopshed.js:254 function"},
{(const void*)f6019, "shoppaint.js:25 paint3"},
{(const void*)w6070, "shopacts.js:54 at"},
{(const void*)w6086, "shopacts.js:76 function"},
{(const void*)w6174, "shopdeal.js:66 at"},
{(const void*)w6180, "shopdeal.js:77 function"},
{(const void*)f6206, "shopbig.js:12 start2"},
{(const void*)f6276, "storynear.js:89 crease"},
{(const void*)f6547, "dials2.js:9 vmax"},
{(const void*)f6555, "dials2.js:16 pick7"},
{(const void*)w6562, "dials2.js:29 function"},
{(const void*)w6710, "dials2.js:406 back"},
{(const void*)f6755, "dials.js:51 Y"},
{(const void*)w6776, "dials.js:87 steel"},
{(const void*)w6782, "dials.js:95 crackle"},
{(const void*)w6831, "dials.js:162 live"},
{(const void*)w6863, "dials.js:248 back"},
{(const void*)w6884, "dials.js:305 live"},
{(const void*)w6918, "dials.js:379 function"},
{(const void*)w7090, "clocks.js:150 on"},
{(const void*)w7130, "clocks.js:231 function"},
{(const void*)w7139, "clocks.js:244 face5"},
{(const void*)w7204, "report.js:32 stop"},
{(const void*)w7329, "peoples.js:19 gr"},
{(const void*)w7477, "germanyview.js:37 burg"},
{(const void*)w7619, "pumproofs.js:24 alps"},
{(const void*)w7624, "pumproofs.js:28 near"},
{(const void*)w7663, "pumproofs.js:72 plane"},
{(const void*)w7743, "alpsview.js:61 function"},
{(const void*)w7758, "alpsview.js:77 waterfall"},
{(const void*)f7760, "alpsview.js:78 soil"},
{(const void*)w7863, "germanysights.js:90 panels"},
{(const void*)w7890, "germanysights.js:133 logistics"},
{(const void*)w8119, "road.js:7 function"},
{(const void*)w8148, "roadfine.js:44 row2"},
{(const void*)f8257, "roadfast.js:76 far7"},
{(const void*)w8282, "roadclose.js:43 same"},
{(const void*)w8359, "roadroom.js:66 claim"},
{(const void*)w8424, "roadround.js:31 step"},
{(const void*)w8435, "traffic.js:26 function"},
{(const void*)w8515, "figure.js:28 cough"},
{(const void*)w8541, "figure.js:55 brow"},
{(const void*)w8590, "figure.js:104 golf"},
{(const void*)w8623, "figure.js:138 listen"},
{(const void*)w8660, "wildkin.js:90 spines"},
{(const void*)w8669, "wildkin.js:139 macaqueWalk"},
{(const void*)w8670, "wildkin.js:139 iguana"},
{(const void*)w8713, "roadside.js:64 kerb"},
{(const void*)g8786, "stationroom.js:33 pay"}, {(const void*)w8786, "stationroom.js:33 pay"},
{(const void*)w8814, "stationkinds.js:57 function"},
{(const void*)w8855, "roadstop.js:92 roofTop"},
{(const void*)w8966, "stationrest.js:30 function"},
{(const void*)w8972, "stationrest.js:32 function"},
{(const void*)w9050, "stationplays.js:112 function"},
{(const void*)w9180, "stationlife.js:152 quiet"},
{(const void*)w9194, "stationlife.js:175 fits"},
{(const void*)w9198, "stationlife.js:177 function"},
{(const void*)w9346, "africabeasts.js:5 P9"},
{(const void*)w9350, "africabeasts.js:10 function"},
{(const void*)w9433, "paint.js:102 other"},
{(const void*)w9486, "carart.js:1330 function"},
{(const void*)w9522, "shopwrecks.js:1 blown"},
{(const void*)w9555, "shopthings.js:1 creeper"},
{(const void*)w9707, "cloudpaint.js:18 read2"},
{(const void*)w9727, "cloudpaint.js:123 sc"},
{(const void*)w9948, "weatherview.js:59 puff"},
{(const void*)w9958, "weatherview.js:78 function"},
{(const void*)w9961, "weatherview.js:83 function"},
{(const void*)w10017, "shopthings.js:34 t"},
{(const void*)w10124, "shopwrecks.js:77 aero"},
{(const void*)w10182, "roaddust.js:49 paint"},
{(const void*)w10233, "light.js:194 swing"},
{(const void*)w10317, "roadview.js:178 spread"},
{(const void*)w10404, "alpsvillage.js:16 has"},
{(const void*)w10479, "alpsland.js:37 function"},
{(const void*)w10487, "alpsland.js:65 function"},
{(const void*)w10510, "alpsregions.js:28 species"},
{(const void*)w10550, "alpslittles.js:47 flagthrower"},
{(const void*)w10630, "nevadaview.js:28 stick"},
{(const void*)w10715, "nevadaview.js:264 burros"},
{(const void*)w11111, "nevadalittles.js:93 function"},
{(const void*)w11116, "nevadalittles.js:99 golfcart"},
{(const void*)w11130, "nevadalittles.js:114 leafpeepers"},
{(const void*)w11180, "nevadalittles.js:172 ditchkids"},
{(const void*)w11206, "nevadacity.js:13 down"},
{(const void*)w11244, "nevadacity.js:101 function"},
{(const void*)w11378, "africalittles.js:37 impala"},
{(const void*)w11428, "africalittles.js:69 hens"},
{(const void*)w11562, "stalls.js:14 onStreet"},
{(const void*)w12049, "africaplaces.js:188 function"},
{(const void*)w12088, "africa.js:8 function"},
{(const void*)w12131, "africa.js:111 dry"},
{(const void*)w12201, "asiabazaar.js:54 kinds"},
{(const void*)w12209, "asiabazaar.js:63 P03"},
{(const void*)w12286, "floridaview.js:15 walk2"},
{(const void*)w12290, "floridaview.js:21 sabal"},
{(const void*)w12307, "floridaview.js:31 seagrape"},
{(const void*)w12312, "floridaview.js:48 function"},
{(const void*)w12360, "floridaview.js:185 function"},
{(const void*)w12366, "floridaview.js:193 bigorange"},
{(const void*)w12393, "floridaview.js:229 volley"},
{(const void*)w12412, "floridaview.js:247 photographer"},
{(const void*)w12443, "floridaview.js:280 ibis"},
{(const void*)w12484, "floridaplaces.js:20 roll3"},
{(const void*)w12505, "floridaplaces.js:145 starisle"},
{(const void*)w12557, "floridaplaces.js:202 function"},
{(const void*)w12565, "floridaplaces.js:209 yellowbridge"},
{(const void*)w12603, "floridaplaces.js:240 tippedhouse"},
{(const void*)w12802, "moonstamp.js:15 area"},
{(const void*)w12837, "moonstamp.js:72 tank"},
{(const void*)w12844, "moonstamp.js:80 basalt"},
{(const void*)w12874, "moontown.js:46 campus"},
{(const void*)f12973, "mooncity.js:76 r"},
{(const void*)w12980, "mooncity.js:91 lampPost"},
{(const void*)w12984, "mooncity.js:123 more"},
{(const void*)w13081, "moonsights.js:11 function"},
{(const void*)f13179, "dreamview.js:122 L_"},
{(const void*)w13199, "dreamview.js:157 samples"},
{(const void*)w13234, "japankit.js:15 ajisai"},
{(const void*)w13325, "japantokyo.js:18 function"},
{(const void*)w13357, "japantokyo.js:156 function"},
{(const void*)w13458, "japanplaces.js:74 function"},
{(const void*)w13470, "japanplaces.js:84 monkeybath"},
{(const void*)w13502, "japanlittles.js:29 ring2"},
{(const void*)w13572, "japanlittles.js:106 truckshow"},
{(const void*)w13684, "japan.js:80 species"},
{(const void*)w13717, "stamps.js:17 tools"},
{(const void*)f13751, "stamps.js:57 plain_"},
{(const void*)f13869, "rails.js:19 wet7"},
{(const void*)w13924, "sites.js:16 function"},
{(const void*)w14145, "close.js:23 function"},
{(const void*)w14220, "moon.js:74 function"},
{(const void*)f14264, "moon.js:117 Q4"},
{(const void*)w14332, "moon.js:157 function"},
{(const void*)w14342, "moon.js:158 function"},
{(const void*)w14447, "form3.js:71 middle2"},
{(const void*)f14519, "loose.js:23 h4"},
{(const void*)w14536, "cast.js:17 go"},
{(const void*)w14843, "scene.js:315 function"},
{(const void*)f14886, "scene.js:389 at15"},
{(const void*)w14968, "skin.js:6 function"},
{(const void*)w15082, "traffic.js:223 nose"},
{(const void*)w15099, "traffic.js:253 back"},
{(const void*)w15133, "traffic.js:289 function"},
{(const void*)w15138, "traffic.js:293 face"},
{(const void*)w15148, "traffic.js:313 nose"},
{(const void*)w15169, "traffic.js:360 first"},
{(const void*)w15207, "traffic.js:430 lid"},
{(const void*)w15258, "traffic.js:509 face"},
{(const void*)w15267, "traffic.js:528 function"},
{(const void*)w15390, "eight.js:79 bonnet"},
{(const void*)w15433, "eight.js:565 dash"},
{(const void*)w15601, "street.js:286 front"},
{(const void*)w15707, "icons.js:664 rear"},
{(const void*)w15721, "cars3.js:14 oct"},
{(const void*)w15781, "cars2.js:76 draw"},
{(const void*)w15803, "cars2.js:261 draw"},
{(const void*)f15858, "hoods.js:18 row7"},
{(const void*)f15941, "out.js:17 key7"},
{(const void*)w15944, "out.js:17 function"},
{(const void*)w16027, "mirror.js:19 car"},
{(const void*)w16103, "moonview.js:59 far"},
{(const void*)w16170, "marks.js:9 feet2"},
{(const void*)w16246, "view.js:7 constructor"},
{(const void*)w16336, "view.js:151 function"},
{(const void*)w16391, "room.js:68 function"},
{(const void*)w16423, "eight.js:9 door"},
{(const void*)w16472, "cars2.js:38 door"},
{(const void*)w16480, "cab.js:6 sheet6"},
{(const void*)w16666, "scene.js:360 leaves"},
{(const void*)w16768, "crash.js:18 follow"},
{(const void*)w16854, "strip.js:19 three"},
{(const void*)w16861, "strip.js:27 broken"},
{(const void*)w16875, "strip.js:77 said"},
{(const void*)w17008, "crowd.js:44 set"},
{(const void*)w17041, "crowd.js:195 chatter"},
{(const void*)w17046, "crowd.js:211 react"},
{(const void*)w17077, "crowd.js:256 function"},
{(const void*)w17289, "surroundlife.js:197 wet4"},
{(const void*)w17298, "surroundlife.js:200 function"},
{(const void*)w17303, "surroundlife.js:203 function"},
{(const void*)w17372, "surround.js:70 function"},
{(const void*)w17406, "surround.js:106 function"},
{(const void*)w17409, "surround.js:109 function"},
{(const void*)w17570, "station.js:37 warm"},
{(const void*)w17586, "station.js:76 function"},
{(const void*)f17661, "station.js:217 G17"},
{(const void*)w17690, "radio.js:38 function"},
{(const void*)w17722, "announcer.js:48 function"},
{(const void*)w17807, "announcer.js:126 function"},
{(const void*)w17914, "venue.js:54 at"},
{(const void*)w17928, "venue.js:88 function"},
{(const void*)w17953, "venue.js:120 place"},
{(const void*)w18290, "rumble.js:12 still"},
{(const void*)w18498, "story.js:360 then"},
{(const void*)w18504, "story.js:367 lines"},
{(const void*)w18510, "story.js:376 with"},
{(const void*)w18533, "story.js:419 lines"},
{(const void*)w18636, "career.js:170 he"},
{(const void*)w18651, "career.js:202 function"},
{(const void*)w18672, "career.js:238 lastRuns"},
{(const void*)w18716, "career.js:315 dealer"},
{(const void*)w18728, "career.js:340 fuelPrice"},
{(const void*)w18793, "career.js:490 title"},
{(const void*)w18801, "career.js:492 text"},
{(const void*)w19031, "career.js:956 base9"},
{(const void*)w19172, "career.js:1052 par"},
{(const void*)f19225, "careerrun.js:85 set8"},
{(const void*)w19270, "shoprudy.js:63 function"},
{(const void*)w19272, "shoprudy.js:64 function"},
{(const void*)w19326, "shopcar.js:40 function"},
{(const void*)w19462, "shopollie.js:85 function"},
{(const void*)w19493, "shopollie.js:109 function"},
{(const void*)w19774, "shophome.js:137 function"},
{(const void*)w19794, "shophome.js:146 function"},
{(const void*)w19820, "shopshed.js:52 function"},
{(const void*)w19836, "shopshed.js:58 function"},
{(const void*)w19844, "shopshed.js:72 function"},
{(const void*)w19846, "shopshed.js:72 function"},
{(const void*)w19859, "shopshed.js:94 loader"},
{(const void*)w19883, "shopshed.js:111 play"},
{(const void*)w19956, "shopacts.js:170 gearbox"},
{(const void*)w19975, "shoplife.js:20 function"},
{(const void*)w20030, "shoplife.js:36 function"},
{(const void*)w20102, "shopvoice.js:29 tone2"},
{(const void*)w20117, "shopvoice.js:64 turn"},
{(const void*)w20129, "shopsound.js:18 function"},
{(const void*)w20228, "shop.js:72 touch2"},
{(const void*)w20276, "shop.js:116 function"},
{(const void*)f20513, "firstplaces.js:122 tone3"},
{(const void*)w20667, "tin.js:16 function"},
{(const void*)w20668, "tin.js:35 last2"},
{(const void*)w20723, "tin.js:116 grip"},
{(const void*)w20828, "weekcard.js:95 function"},
{(const void*)w20896, "weekcard.js:143 function"},
{(const void*)w20897, "weekcard.js:143 function"},
{(const void*)w20927, "weekcard.js:163 school"},
{(const void*)f21026, "storyart.js:37 at15"},
{(const void*)w21100, "storyart.js:95 back"},
{(const void*)w21132, "storyart.js:112 bus"},
{(const void*)w21157, "storyart.js:123 over"},
{(const void*)w21226, "storyart.js:164 link"},
{(const void*)w21364, "storyart.js:216 live"},
{(const void*)w21548, "careerview.js:157 function"},
{(const void*)w21598, "careerview.js:203 function"},
{(const void*)w21700, "main.js:56 dress8"},
{(const void*)w21736, "main.js:171 ended"},
{(const void*)w21863, "main.js:320 function"},
{(const void*)g21882, "main.js:347 tiltNow"}, {(const void*)w21882, "main.js:347 tiltNow"},
{(const void*)w21886, "main.js:354 flatWay"},
{(const void*)w21918, "main.js:375 function"},
{(const void*)w22089, "main.js:502 function"},
{(const void*)w22133, "main.js:657 state"},
{(const void*)w22141, "main.js:670 function"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
