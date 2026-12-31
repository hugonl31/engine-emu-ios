#include "game.hpp"
// speak 262
Value f2(Value spot6_7534, Value el2_7535) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot6_7534; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot6_7534; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_7536 = (truthy(spot6_7534) ? glue({get(spot6_7534, NM(7), SITE(11)), TX(1), get(spot6_7534, NM(4), SITE(12)), TX(1), get(spot6_7534, NM(8), SITE(13)), TX(1), get(spot6_7534, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_7536, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_7536);
Value B13_7537 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r_7538 = ({ const Value t25 = spot6_7534; !truthy(t25) ? t25 : ({ const Value t24 = el2_7535; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_7539 = (truthy(spot6_7534) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r_7538, NM(12), SITE(21)))); }); (t27 - num(get(spot6_7534, NM(7), SITE(22)))); }); (t28 - num(get(spot6_7534, NM(4), SITE(23)))); })), get(spot6_7534, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r_7538, NM(13), SITE(26)))); }); (t30 - num(get(spot6_7534, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot6_7534, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot6_7534, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_7539, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_7539);
(void)({ const Value t35 = get(B13_7537, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot6_7534))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot6_7534)) {
(void)({ const Value t39 = ({ const Value t37 = k_7539; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B13_7537}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// quick 616
Value f6(Value x_7561, Value t_7562, double v_7563, Value unit3_7564, Value l_7565, double y_7566, Value hot3_7567) { Globals& G = *now_; 
(void)({ const double t65 = 8.0; set(G.EYE_104, NM(34), Value(t65), SITE(55)); t65; });
Value soft9_7568 = call(G.pastel_105, undefined, nullptr, uint32_t(0));
(void)({ const Value t66 = x_7561; invoke(t66, NM(35), SITE(56), nullptr, uint32_t(0)); });
(void)({ const Value t67 = (less(get(G.EYE_104, NM(36), SITE(57)), Value(0.5), 1) ? TX(15) : TX(16)); set(x_7561, NM(37), t67, SITE(58)); t67; });
(void)({ const double t68 = 6.0; set(x_7561, NM(25), Value(t68), SITE(59)); t68; });
(void)({ Value t70 = (equal(get(t_7562, NM(38), SITE(62)), Value((-1.0))) ? TX(17) : (!truthy(get(t_7562, NM(38), SITE(61))) ? TX(18) : get(t_7562, NM(38), SITE(60)))); Value t71 = add(l_7565, Value(9.0)); Value t72 = ({ const Value t69[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t69, uint32_t(2)); }); f4(x_7561, t70, t71, Value(y_7566), t72, (truthy(hot3_7567) ? get(G.C_30, NM(32), SITE(63)) : soft9_7568), TX(11)); });
(void)({ Value t74 = add(l_7565, Value(86.0)); Value t75 = ({ const Value t73[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t73, uint32_t(2)); }); f4(x_7561, Value(v_7563), t74, Value(y_7566), t75, get(G.C_30, NM(39), SITE(64)), undefined); });
(void)({ const Value t77 = ({ const Value t76[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t76, uint32_t(2)); }); set(x_7561, NM(26), t77, SITE(65)); t77; });
(void)({ const Value t78 = soft9_7568; set(x_7561, NM(27), t78, SITE(66)); t78; });
(void)({ const Value t79 = TX(13); set(x_7561, NM(31), t79, SITE(67)); t79; });
(void)({ const Value t80[] = {x_7561, unit3_7564, add(l_7565, Value(90.0)), Value(y_7566)}; call(G.ink_50, undefined, t80, uint32_t(4)); });
(void)({ const Value t81 = x_7561; invoke(t81, NM(40), SITE(68), nullptr, uint32_t(0)); });
return undefined;
}
// shift 11103
Value w143(const Call& c) { (void)c;   Box* ox_8510 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8515 = c[0]; Value f3_8516 = c[1]; 
(void)(ox_8510->v = add(ox_8510->v, a2_8515));
(void)call(f3_8516, undefined, nullptr, uint32_t(0));
(void)(ox_8510->v = Value((num(ox_8510->v) - num(a2_8515))));
return undefined;
}
// mast 13811
Value f242(Value K_9388, Value P15_9389, Value a2_9390, double H6_9391, double on13_9392) { 
(void)({ const Value t2998 = P15_9389; ({ const Value t2999[] = {listed({listed({Value((num(a2_9390) - 2.6)), Value((-1.0))}), listed({Value((num(a2_9390) - 1.6)), Value(H6_9391)})}), listed({listed({add(a2_9390, Value(2.6)), Value((-1.0))}), listed({add(a2_9390, Value(1.6)), Value(H6_9391)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P15_9389, NM(264), SITE(1947))))))}; invoke(t2998, NM(285), SITE(1948), t2999, uint32_t(5)); }); });
(void)({ const Value t3000 = P15_9389; ({ const Value t3001[] = {listed({listed({listed({Value((num(a2_9390) - 2.6)), Value((-1.0))}), listed({Value((num(a2_9390) - 1.6)), Value(H6_9391)})}), listed({listed({add(a2_9390, Value(2.6)), Value((-1.0))}), listed({add(a2_9390, Value(1.6)), Value(H6_9391)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P15_9389, NM(264), SITE(1949))))))}; invoke(t3000, NM(275), SITE(1950), t3001, uint32_t(3)); }); });
(void)({ const Value t3002 = P15_9389; ({ const Value t3003[] = {Value((num(a2_9390) - 5.0)), Value(H6_9391), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t3002, NM(112), SITE(1951), t3003, uint32_t(5)); }); });
if ((on13_9392 > 0.02)) {
{
(void)({ const Value t3004 = P15_9389; ({ const Value t3005[] = {Value((num(a2_9390) - 4.6)), Value((H6_9391 + 0.4)), Value(9.2), Value(4.2), ({ const Value t3006 = K_9388; ({ const Value t3007[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on13_9392))}; invoke(t3006, NM(262), SITE(1952), t3007, uint32_t(2)); }); }), Value(false)}; invoke(t3004, NM(112), SITE(1953), t3005, uint32_t(6)); }); });
Value c2_9393 = get(K_9388, NM(159), SITE(1954)); double r_9394 = (26.0 * num(get(P15_9389, NM(264), SITE(1955)))); Value x_9395 = ({ const Value t3008 = P15_9389; ({ const Value t3009[] = {a2_9390}; invoke(t3008, NM(113), SITE(1956), t3009, uint32_t(1)); }); }); Value y_9396 = ({ const Value t3010 = P15_9389; ({ const Value t3011[] = {Value((H6_9391 + 2.5))}; invoke(t3010, NM(270), SITE(1957), t3011, uint32_t(1)); }); }); Value g_9397 = ({ const Value t3012 = c2_9393; ({ const Value t3013[] = {x_9395, y_9396, Value(0.0), x_9395, y_9396, Value(r_9394)}; invoke(t3012, NM(44), SITE(1958), t3013, uint32_t(6)); }); });
(void)({ const Value t3014 = g_9397; ({ const Value t3015[] = {Value(0.0), ({ const Value t3016 = K_9388; ({ const Value t3017[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on13_9392))}; invoke(t3016, NM(262), SITE(1959), t3017, uint32_t(2)); }); })}; invoke(t3014, NM(45), SITE(1960), t3015, uint32_t(2)); }); });
(void)({ const Value t3018 = g_9397; ({ const Value t3019[] = {Value(0.25), ({ const Value t3020 = K_9388; ({ const Value t3021[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on13_9392))}; invoke(t3020, NM(262), SITE(1961), t3021, uint32_t(2)); }); })}; invoke(t3018, NM(45), SITE(1962), t3019, uint32_t(2)); }); });
(void)({ const Value t3022 = g_9397; ({ const Value t3023[] = {Value(0.6), ({ const Value t3024 = K_9388; ({ const Value t3025[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on13_9392))}; invoke(t3024, NM(262), SITE(1963), t3025, uint32_t(2)); }); })}; invoke(t3022, NM(45), SITE(1964), t3023, uint32_t(2)); }); });
(void)({ const Value t3026 = g_9397; ({ const Value t3027[] = {Value(1.0), ({ const Value t3028 = K_9388; ({ const Value t3029[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t3028, NM(262), SITE(1965), t3029, uint32_t(2)); }); })}; invoke(t3026, NM(45), SITE(1966), t3027, uint32_t(2)); }); });
(void)({ const Value t3030 = g_9397; set(c2_9393, NM(27), t3030, SITE(1967)); t3030; });
(void)({ const Value t3031 = c2_9393; ({ const Value t3032[] = {Value((num(x_9395) - r_9394)), Value((num(y_9396) - r_9394)), Value((2.0 * r_9394)), Value((2.0 * r_9394))}; invoke(t3031, NM(46), SITE(1968), t3032, uint32_t(4)); }); });
}
}
return undefined;
}
// prev 20354
Value f407(Value c2_10487, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028) { 
return (truthy(get(c2_10487, NM(140), SITE(3441))) ? ({ Value t5367 = f399(get(c2_10487, NM(381), SITE(3437)), journeys9_10038, JOURNEYS_10032, seed2_10028); element(t5367, (num(get(c2_10487, NM(140), SITE(3438))) - 1.0)); }) : ({ const Value t5368 = f399(Value((num(get(c2_10487, NM(381), SITE(3439))) - 1.0)), journeys9_10038, JOURNEYS_10032, seed2_10028); ({ const Value t5369[] = {Value((-1.0))}; invoke(t5368, NM(54), SITE(3440), t5369, uint32_t(1)); }); }));
}
// of3 20871
Value f451(Value s2_10616, Value f3_10617, Box* blend4_10073, Box* REG_10031, Box* find2_10069, Box* EDGE6_10072, Box* here3_10068, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028, Box* N8_10046, Box* chapters_10040, Box* build9_10064) { Globals& G = *now_; 
const Value t5559 = listOf(f439(s2_10616, find2_10069, EDGE6_10072, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064)); Value a2_10618 = element(t5559, 0.0); Value b_10619 = element(t5559, 1.0); Value t_10620 = element(t5559, 2.0);
return (truthy(t_10620) ? ({ const Value t5560[] = {({ const Value t5561[] = {element(REG_10031->v, a2_10618), a2_10618}; call(f3_10617, undefined, t5561, uint32_t(2)); }), ({ const Value t5562[] = {element(REG_10031->v, b_10619), b_10619}; call(f3_10617, undefined, t5562, uint32_t(2)); }), t_10620}; call(G.mix3_256, undefined, t5560, uint32_t(3)); }) : ({ const Value t5563[] = {element(REG_10031->v, a2_10618), a2_10618}; call(f3_10617, undefined, t5563, uint32_t(2)); }));
}
Value w451(const Call& c) { (void)c; Box* blend4_10073 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE6_10072 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f451(c[0], c[1], blend4_10073, REG_10031, find2_10069, EDGE6_10072, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064)); }
// tempAt 20879
double f456(Value s2_10627, Value h4_10628, Value t_10629, Value w_10630, Box* day0_10036, Box* of3_10083, Box* land2_10030, Box* blend4_10073, Box* REG_10031, Box* find2_10069, Box* EDGE6_10072, Box* here3_10068, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028, Box* N8_10046, Box* chapters_10040, Box* build9_10064) { Globals& G = *now_; 
double day17_10631 = Jmod(num(add(day0_10036->v, Value((num(t_10629) / 24.0)))), 365.0); Value dry6_10632 = f451(s2_10627, Value(function(w457, "", 1, {}, 2)), blend4_10073, REG_10031, find2_10069, EDGE6_10072, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064); Value warm16_10633 = f451(s2_10627, Value(function(w458, "", 1, {}, 2)), blend4_10073, REG_10031, find2_10069, EDGE6_10072, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064); Value sea_10634 = f451(s2_10627, Value(function(w459, "", 1, {}, 2)), blend4_10073, REG_10031, find2_10069, EDGE6_10072, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064); Value clim_10635 = ({ const Value t5584 = get(land2_10030->v, NM(536), SITE(3627)); truthy(t5584) ? t5584 : listed({Value(9.0), Value(9.5)}); });
double season5_10636 = ({ Value t5588 = element(clim_10635, 0.0); (num(t5588) - ({ double t5587 = ({ Value t5585 = element(clim_10635, 1.0); (num(t5585) * std::cos(((((day17_10631 - 20.0) / 365.0) * 2.0) * G.PI2_796))); }); (t5587 * num(({ const Value t5586[] = {Value(1.0), Value(0.65), sea_10634}; call(G.mix3_256, undefined, t5586, uint32_t(3)); }))); })); }); double daily_10637 = ({ double t5594 = ({ double t5593 = ({ double t5591 = (-std::cos(({ double t5589 = (((Jmod(num(t_10629), 24.0) - 3.0) / 24.0) * 2.0); (t5589 * G.PI2_796); }))); (t5591 * num(({ const Value t5590[] = {Value(4.5), Value(9.0), dry6_10632}; call(G.mix3_256, undefined, t5590, uint32_t(3)); }))); }); (t5593 * num(({ const Value t5592[] = {Value(1.0), Value(0.55), sea_10634}; call(G.mix3_256, undefined, t5592, uint32_t(3)); }))); }); (t5594 * (1.0 - (0.6 * num(get(w_10630, NM(206), SITE(3628)))))); });
double T5_10638 = ({ double t5596 = ({ Value t5595 = add(add(Value(season5_10636), warm16_10633), Value(daily_10637)); (num(t5595) - (0.0065 * num(h4_10628))); }); (t5596 - (2.5 * num(get(w_10630, NM(133), SITE(3629))))); });
return ((T5_10638 > 3.0) ? (T5_10638 - ((0.8 * (T5_10638 - 3.0)) * num(({ const Value t5597[] = {h4_10628, Value((num(({ const Value t5598[] = {land2_10030->v, Value(day17_10631)}; call(G.snowAt_808, undefined, t5598, uint32_t(2)); })) - 160.0)), add(({ const Value t5599[] = {land2_10030->v, Value(day17_10631)}; call(G.snowAt_808, undefined, t5599, uint32_t(2)); }), Value(120.0))}; call(G.ease_258, undefined, t5597, uint32_t(3)); })))) : T5_10638);
}
// z 20969
Value w473(const Call& c) { Globals& G = *now_; (void)c;   const Value across3_10076 = c.fn->held_()[0]; Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_10030 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10685 = c[0]; Value at16_10686 = c[1]; Value t5633 = c[2]; if (t5633.undef()) t5633 = Value(1.0); Value dir_10687 = t5633; 
return ({ const Value t5634[] = {f442(s2_10685, find2_10069, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064, land2_10030, REG_10031), at16_10686, dir_10687}; call(G.zOf_271, undefined, t5634, uint32_t(3)); });
}
// at15 22035
Value f530(Value x_11194, Value s2_11174, Value dir_11175, Value mid5_11178) { 
return add(s2_11174, Value((num(dir_11175) * (num(x_11194) - num(mid5_11178)))));
}
// book 27834
Value w657(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value it_11925 = c.fn->held_()[2]; const Value area5_11918 = c.fn->held_()[3];   
return ({ double t8658 = (num(x_11923) - 0.02); f618(Value(t8658), Value((num(y_11924) - 0.04)), 0.14, 0.18, it_11925, undefined, area5_11918); });
}
// hammer 27892
Value w673(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value line8_11916 = c.fn->held_()[3]; const Value c2_11912 = c.fn->held_()[4]; const Value w_11913 = c.fn->held_()[5];   
(void)({ Value t8713 = listed({listed({Value((num(x_11923) - 0.02)), Value((num(y_11924) - 0.04))}), listed({add(x_11923, Value(0.16)), add(y_11924, Value(0.2))})}); f619(t8713, 0.03, ({ const Value t8712[] = {TX(489)}; call(tint4_11915, undefined, t8712, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ Value t8715 = listed({listed({add(x_11923, Value(0.1)), add(y_11924, Value(0.23))}), listed({add(x_11923, Value(0.22)), add(y_11924, Value(0.14))})}); f619(t8715, 0.07, ({ const Value t8714[] = {TX(90)}; call(tint4_11915, undefined, t8714, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
return undefined;
}
// function 34341
Value w1022(const Call& c) { (void)c;     Value a2_14010 = c[0]; 
return ({ const Value t15494 = a2_14010; ({ const Value t15495[] = {TX(768), Value(5.0), made(SHAPE(119), {TX(908)})}; invoke(t15494, NM(962), SITE(9915), t15495, uint32_t(3)); }); });
}
// function 34638
Value w1070(const Call& c) { (void)c;     Value S38_14109 = c[0]; 
return ({ Obj* t16122 = object(5); copyInto(t16122, ({ const Value t16123 = S38_14109; ({ const Value t16124[] = {({ const Value t16125 = S38_14109; ({ const Value t16126[] = {TX(40), TX(765)}; invoke(t16125, NM(959), SITE(10350), t16126, uint32_t(2)); }); })}; invoke(t16123, NM(949), SITE(10351), t16124, uint32_t(1)); }); })); t16122->put(NM(711), Value(1.0)); t16122->put(NM(103), Value(2.0)); t16122->put(NM(104), TX(1112)); t16122->put(NM(93), Value(1.0)); Value{t16122}; });
}
// function 34847
static Sleeper g1110(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14184 = c[0]; 
Value s2_14185 = ({ const Value t16545 = S37_14184; ({ const Value t16546[] = {Value((-1.0)), Value(1.0)}; invoke(t16545, NM(959), SITE(10654), t16546, uint32_t(2)); }); }); Value h4_14186 = ({ const Value t16547 = S37_14184; ({ const Value t16548[] = {TX(1132), null, made(SHAPE(225), {(less(s2_14185, Value(0.0), 1) ? Value((num(element(get(S37_14184, NM(347), SITE(10655)), 0.0)) - 1.0)) : add(element(get(S37_14184, NM(347), SITE(10656)), 1.0), Value(1.0))), get(S37_14184, NM(138), SITE(10657))})}; invoke(t16547, NM(961), SITE(10658), t16548, uint32_t(3)); }); }); Value l_14187 = listed({h4_14186});
(void)({ const Value t16549 = s2_14185; set(h4_14186, NM(144), t16549, SITE(10659)); t16549; });
{ double i_14188 = 0.0;
for (; (i_14188 < 5.0); (i_14188 = (i_14188 + 1.0))) {
(void)({ const Value t16551 = l_14187; ({ const Value t16552[] = {({ const Value t16553 = S37_14184; ({ const Value t16554[] = {TX(1132), null, made(SHAPE(234), {Value(({ Value t16555 = get(h4_14186, NM(7), SITE(10660)); (num(t16555) - (num(s2_14185) * (0.5 + (i_14188 * 0.28)))); })), Value((num(get(S37_14184, NM(138), SITE(10661))) - 0.03)), Value(0.24), TX(629)})}; invoke(t16553, NM(961), SITE(10662), t16554, uint32_t(3)); }); })}; invoke(t16551, NM(2), SITE(10663), t16552, uint32_t(1)); }); });
} }
if (truthy(({ const Value t16556 = S37_14184; ({ const Value t16557[] = {Value(0.5)}; invoke(t16556, NM(253), SITE(10664), t16557, uint32_t(1)); }); }))) {
(void)({ const Value t16558 = S37_14184; ({ const Value t16559[] = {TX(1142), Value((-22.0)), h4_14186}; invoke(t16558, NM(943), SITE(10665), t16559, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t16560 = S37_14184; ({ Arr* t16561 = array(1); spread(t16561, ({ const Value t16562 = l_14187; ({ const Value t16563[] = {Value(function(w1111, "", 2, {S37_14184, s2_14185}, 2))}; invoke(t16562, NM(16), SITE(10666), t16563, uint32_t(1)); }); })); const Value t16561r = invoke(t16560, NM(299), SITE(10667), t16561->a, uint32_t(t16561->n)); keep(t16561); t16561r; }); })});
{ double i_14191 = 0.0;
for (; (i_14191 < 4.0); (i_14191 = (i_14191 + 1.0))) {
{
(void)({ const Value t16565 = l_14187; ({ const Value t16566[] = {Value(function(w1112, "", 1, {S37_14184}, 2))}; invoke(t16565, NM(21), SITE(10668), t16566, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16567 = S37_14184; ({ const Value t16568[] = {({ const Value t16569 = S37_14184; ({ const Value t16570[] = {Value(1.5), Value(3.0)}; invoke(t16569, NM(145), SITE(10669), t16570, uint32_t(2)); }); })}; invoke(t16567, NM(894), SITE(10670), t16568, uint32_t(1)); }); })});
}
} }
(void)({ const Value t16571 = l_14187; ({ const Value t16572[] = {Value(function(w1113, "", 1, {}, 2))}; invoke(t16571, NM(21), SITE(10671), t16572, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16573 = S37_14184; ({ Arr* t16574 = array(1); spread(t16574, ({ const Value t16575 = l_14187; ({ const Value t16576[] = {Value(function(w1114, "", 1, {s2_14185, S37_14184}, 2))}; invoke(t16575, NM(16), SITE(10672), t16576, uint32_t(1)); }); })); const Value t16574r = invoke(t16573, NM(299), SITE(10673), t16574->a, uint32_t(t16574->n)); keep(t16574); t16574r; }); })});
co_return undefined;
}
Value w1110(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1110(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35175
static Sleeper g1170(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14310 = c[0]; 
const Value t17332 = listOf(({ const Value t17329[] = {S37_14310, ({ const Value t17330 = S37_14310; ({ const Value t17331[] = {TX(40), TX(991), TX(766)}; invoke(t17330, NM(959), SITE(11176), t17331, uint32_t(3)); }); }), Value(2.0)}; call(G.group2_1348, undefined, t17329, uint32_t(3)); })); Value a2_14311 = element(t17332, 0.0); Value b_14312 = element(t17332, 1.0);
(void)(co_await Each{({ const Value t17333 = S37_14310; ({ const Value t17334[] = {({ const Value t17335 = a2_14311; ({ const Value t17336[] = {add(get(S37_14310, NM(7), SITE(11177)), Value(0.5)), get(S37_14310, NM(138), SITE(11178))}; invoke(t17335, NM(958), SITE(11179), t17336, uint32_t(2)); }); }), ({ const Value t17337 = b_14312; ({ const Value t17338[] = {Value((num(get(S37_14310, NM(7), SITE(11180))) - 0.5)), get(S37_14310, NM(138), SITE(11181))}; invoke(t17337, NM(958), SITE(11182), t17338, uint32_t(2)); }); })}; invoke(t17333, NM(299), SITE(11183), t17334, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17339 = a2_14311; ({ const Value t17340[] = {TX(565), Value(2.4)}; invoke(t17339, NM(962), SITE(11184), t17340, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17341 = S37_14310; ({ const Value t17342[] = {({ const Value t17343 = a2_14311; ({ const Value t17344[] = {TX(714), Value(5.0)}; invoke(t17343, NM(962), SITE(11185), t17344, uint32_t(2)); }); }), ({ const Value t17345 = b_14312; ({ const Value t17346[] = {TX(69), Value(5.0)}; invoke(t17345, NM(962), SITE(11186), t17346, uint32_t(2)); }); })}; invoke(t17341, NM(299), SITE(11187), t17342, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17347 = S37_14310; ({ const Value t17348[] = {({ const Value t17349 = a2_14311; ({ const Value t17350[] = {TX(69), Value(2.0)}; invoke(t17349, NM(962), SITE(11188), t17350, uint32_t(2)); }); }), ({ const Value t17351 = b_14312; ({ const Value t17352[] = {TX(1013), Value(1.7)}; invoke(t17351, NM(962), SITE(11189), t17352, uint32_t(2)); }); })}; invoke(t17347, NM(299), SITE(11190), t17348, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17353[] = {S37_14310, a2_14311, b_14312, Value(10.0)}; call(G.chat_6537, undefined, t17353, uint32_t(4)); })});
(void)(co_await Each{({ const Value t17354 = S37_14310; ({ const Value t17355[] = {({ const Value t17356 = a2_14311; ({ const Value t17357[] = {Value(1.0)}; invoke(t17356, NM(964), SITE(11191), t17357, uint32_t(1)); }); }), ({ const Value t17358 = b_14312; ({ const Value t17359[] = {Value(1.0)}; invoke(t17358, NM(964), SITE(11192), t17359, uint32_t(1)); }); })}; invoke(t17354, NM(299), SITE(11193), t17355, uint32_t(2)); }); })});
co_return undefined;
}
Value w1170(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1170(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35683
Value w1229(const Call& c) { (void)c;   const Value S37_14454 = c.fn->held_()[0];  Value i_14459 = c[0]; 
return ({ const Value t18474 = S37_14454; ({ const Value t18475[] = {TX(1238), null, made(SHAPE(212), {Value(({ double t18476 = (num(element(get(S37_14454, NM(347), SITE(11936)), 0.0)) - 1.0); (t18476 - (num(i_14459) * 0.8)); })), Value((num(get(S37_14454, NM(138), SITE(11937))) - 0.06)), Value((truthy(i_14459) ? 0.75 : 1.0))})}; invoke(t18474, NM(961), SITE(11938), t18475, uint32_t(3)); }); });
}
// function 35696
Value w1233(const Call& c) { (void)c;     Value r_14464 = c[0]; 
return Value(({ const double t18493 = 0.0; set(r_14464, NM(804), Value(t18493), SITE(11949)); t18493; }));
}
// lob 37221
static Sleeper g1405(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14885 = c[0]; Value p_14886 = c[1]; Value x12_14887 = c[2]; Value up1_14888 = c[3]; Value high4_14889 = c[4]; 
Value x02_14890 = get(p_14886, NM(7), SITE(14009)); Value u0_14891 = ({ const Value t21567 = get(p_14886, NM(679), SITE(14010)); truthy(t21567) ? t21567 : Value(0.0); }); double g_14892 = 1.62; double T1_14893 = std::sqrt(((2.0 * num(high4_14889)) / g_14892)); double T22_14894 = std::sqrt(((2.0 * (num(add(high4_14889, u0_14891)) - num(up1_14888))) / g_14892)); double T5_14895 = (T1_14893 + T22_14894); double v_14896 = (g_14892 * T1_14893);
double t_14897 = 0.0;
while ((t_14897 < T5_14895)) {
{
(void)(t_14897 = Jmin(T5_14895, num(({ double t21568 = t_14897; add(Value(t21568), (co_await Rest{undefined})); }))));
(void)({ const Value t21570 = add(x02_14890, Value((({ double t21569 = (num(x12_14887) - num(x02_14890)); (t21569 * t_14897); }) / T5_14895))); set(p_14886, NM(7), t21570, SITE(14011)); t21570; });
(void)({ const double t21574 = ({ Value t21573 = (less(up1_14888, u0_14891, 0) ? up1_14888 : Value(0.0)); Jmax(num(t21573), ({ Value t21572 = add(u0_14891, Value((v_14896 * t_14897))); (num(t21572) - ({ double t21571 = ((g_14892 / 2.0) * t_14897); (t21571 * t_14897); })); })); }); set(p_14886, NM(679), Value(t21574), SITE(14012)); t21574; });
}
}
(void)({ const Value t21575 = up1_14888; set(p_14886, NM(679), t21575, SITE(14013)); t21575; });
co_return Value(T5_14895);
}
Value w1405(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1405(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37464
static Sleeper g1430(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14985 = c[0]; 
Value a2_14986 = ({ const Value t22109 = S37_14985; ({ const Value t22110[] = {({ const Value t22111 = S37_14985; ({ const Value t22112[] = {TX(815), TX(40), TX(766), TX(1048)}; invoke(t22111, NM(959), SITE(14345), t22112, uint32_t(4)); }); }), TX(13)}; invoke(t22109, NM(960), SITE(14346), t22110, uint32_t(2)); }); }); Value b_14987 = ({ const Value t22113 = S37_14985; ({ const Value t22114[] = {({ const Value t22115 = S37_14985; ({ const Value t22116[] = {TX(991), TX(766)}; invoke(t22115, NM(959), SITE(14347), t22116, uint32_t(2)); }); }), TX(13)}; invoke(t22113, NM(960), SITE(14348), t22114, uint32_t(2)); }); });
(void)({ const Value t22118 = ({ const Value t22117 = ({ 0.0; undefined; }); set(b_14987, NM(58), t22117, SITE(14349)); t22117; }); set(a2_14986, NM(58), t22118, SITE(14350)); t22118; });
(void)({ const Value t22119 = b_14987; const Value t22121 = get(t22119, NM(7), SITE(14351)); const double t22122 = (num(t22121) - 1.0); set(t22119, NM(7), Value(t22122), SITE(14352)); t22122; });
(void)({ const Value t22123 = S37_14985; ({ const Value t22124[] = {({ const Value t22125 = b_14987; ({ const Value t22126[] = {Value((G.SCOPE_1325 + 1.7)), Value(26.8), G.slow2_1360}; invoke(t22125, NM(958), SITE(14353), t22126, uint32_t(3)); }); })}; invoke(t22123, NM(342), SITE(14354), t22124, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22127 = a2_14986; ({ const Value t22128[] = {Value((G.SCOPE_1325 - 0.55)), Value(27.35), G.slow2_1360}; invoke(t22127, NM(958), SITE(14355), t22128, uint32_t(3)); }); })});
(void)({ const double t22129 = 1.0; set(a2_14986, NM(144), Value(t22129), SITE(14356)); t22129; });
(void)(co_await Each{({ const Value t22130 = a2_14986; ({ const Value t22131[] = {TX(1064), ({ const Value t22132 = S37_14985; ({ const Value t22133[] = {Value(9.0), Value(16.0)}; invoke(t22132, NM(145), SITE(14357), t22133, uint32_t(2)); }); })}; invoke(t22130, NM(962), SITE(14358), t22131, uint32_t(2)); }); })});
(void)({ const double t22134 = (-1.0); set(b_14987, NM(144), Value(t22134), SITE(14359)); t22134; });
(void)(co_await Each{({ const Value t22135 = S37_14985; ({ const Value t22136[] = {({ const Value t22137 = a2_14986; ({ const Value t22138[] = {TX(565), Value(2.6)}; invoke(t22137, NM(962), SITE(14360), t22138, uint32_t(2)); }); }), ({ const Value t22139 = b_14987; ({ const Value t22140[] = {TX(776), Value(2.6)}; invoke(t22139, NM(962), SITE(14361), t22140, uint32_t(2)); }); })}; invoke(t22135, NM(299), SITE(14362), t22136, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22141 = a2_14986; ({ const Value t22142[] = {Value((G.SCOPE_1325 + 0.9)), Value(26.4), G.slow2_1360}; invoke(t22141, NM(958), SITE(14363), t22142, uint32_t(3)); }); })});
(void)({ const Value t22143 = S37_14985; ({ const Value t22144[] = {({ const Value t22145 = a2_14986; ({ const Value t22146[] = {Value((G.SCOPE_1325 + 2.2)), Value(26.6), G.slow2_1360}; invoke(t22145, NM(958), SITE(14364), t22146, uint32_t(3)); }); })}; invoke(t22143, NM(342), SITE(14365), t22144, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22147 = b_14987; ({ const Value t22148[] = {Value((G.SCOPE_1325 - 0.55)), Value(27.3), G.slow2_1360}; invoke(t22147, NM(958), SITE(14366), t22148, uint32_t(3)); }); })});
(void)({ const double t22149 = 1.0; set(b_14987, NM(144), Value(t22149), SITE(14367)); t22149; });
(void)({ const double t22150 = 1.0; set(a2_14986, NM(144), Value(t22150), SITE(14368)); t22150; });
(void)(co_await Each{({ const Value t22151 = S37_14985; ({ const Value t22152[] = {({ const Value t22153 = b_14987; ({ const Value t22154[] = {TX(1064), ({ const Value t22155 = S37_14985; ({ const Value t22156[] = {Value(7.0), Value(12.0)}; invoke(t22155, NM(145), SITE(14369), t22156, uint32_t(2)); }); })}; invoke(t22153, NM(962), SITE(14370), t22154, uint32_t(2)); }); }), ({ const Value t22157 = a2_14986; ({ const Value t22158[] = {TX(69), Value(8.0)}; invoke(t22157, NM(962), SITE(14371), t22158, uint32_t(2)); }); })}; invoke(t22151, NM(299), SITE(14372), t22152, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22159 = S37_14985; ({ const Value t22160[] = {({ const Value t22161 = a2_14986; ({ const Value t22162[] = {Value((G.SCOPE_1325 + 4.8)), Value(26.4), G.slow2_1360}; invoke(t22161, NM(958), SITE(14373), t22162, uint32_t(3)); }); }), ({ const Value t22163 = b_14987; ({ const Value t22164[] = {Value((G.SCOPE_1325 + 3.9)), Value(26.5), G.slow2_1360}; invoke(t22163, NM(958), SITE(14374), t22164, uint32_t(3)); }); })}; invoke(t22159, NM(299), SITE(14375), t22160, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22165[] = {S37_14985, a2_14986, b_14987, ({ const Value t22166 = S37_14985; ({ const Value t22167[] = {Value(8.0), Value(14.0)}; invoke(t22166, NM(145), SITE(14376), t22167, uint32_t(2)); }); })}; call(G.chat_6537, undefined, t22165, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22168 = S37_14985; ({ const Value t22169[] = {({ const Value t22170 = a2_14986; ({ const Value t22171[] = {TX(776), Value(3.0), made(SHAPE(210), {Value(1.0)})}; invoke(t22170, NM(962), SITE(14377), t22171, uint32_t(3)); }); }), ({ const Value t22172 = b_14987; ({ const Value t22173[] = {TX(565), Value(3.0), made(SHAPE(210), {Value(1.0)})}; invoke(t22172, NM(962), SITE(14378), t22173, uint32_t(3)); }); })}; invoke(t22168, NM(299), SITE(14379), t22169, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22174 = S37_14985; ({ const Value t22175[] = {({ const Value t22176 = a2_14986; ({ const Value t22177[] = {Value(1.0), G.slow2_1360}; invoke(t22176, NM(964), SITE(14380), t22177, uint32_t(2)); }); }), ({ const Value t22178 = b_14987; ({ const Value t22179[] = {Value(1.0), G.slow2_1360}; invoke(t22178, NM(964), SITE(14381), t22179, uint32_t(2)); }); })}; invoke(t22174, NM(299), SITE(14382), t22175, uint32_t(2)); }); })});
co_return undefined;
}
Value w1430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37556
Value w1446(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_15019 = c.fn->held_()[0];  Value a2_15021 = c[0]; Value i_15022 = c[1]; 
return ({ const Value t22398 = a2_15021; ({ const Value t22399[] = {Value(({ double t22400 = (num(get(S37_15019, NM(7), SITE(14517))) - 1.5); (t22400 + (num(i_15022) * 1.5)); })), get(S37_15019, NM(138), SITE(14518)), G.slow2_1360}; invoke(t22398, NM(958), SITE(14519), t22399, uint32_t(3)); }); });
}
// function 39290
static Sleeper g1514(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15254 = c[0]; 
const Value t23824 = listOf(({ const Value t23823[] = {S37_15254, listed({TX(1048), TX(815)}), Value(2.0)}; call(G.group5_1379, undefined, t23823, uint32_t(3)); })); Value a2_15255 = element(t23824, 0.0); Value b_15256 = element(t23824, 1.0);
(void)(co_await Each{({ const Value t23825 = S37_15254; ({ const Value t23826[] = {({ const Value t23827 = a2_15255; ({ const Value t23828[] = {Value((num(get(S37_15254, NM(7), SITE(15474))) - 2.4)), get(S37_15254, NM(138), SITE(15475))}; invoke(t23827, NM(958), SITE(15476), t23828, uint32_t(2)); }); }), ({ const Value t23829 = b_15256; ({ const Value t23830[] = {add(get(S37_15254, NM(7), SITE(15477)), Value(2.4)), get(S37_15254, NM(138), SITE(15478))}; invoke(t23829, NM(958), SITE(15479), t23830, uint32_t(2)); }); })}; invoke(t23825, NM(299), SITE(15480), t23826, uint32_t(2)); }); })});
(void)({ const double t23831 = 1.0; set(a2_15255, NM(144), Value(t23831), SITE(15481)); t23831; });
(void)({ const double t23832 = (-1.0); set(b_15256, NM(144), Value(t23832), SITE(15482)); t23832; });
Value p_15257 = ({ const Value t23833 = S37_15254; ({ const Value t23834[] = {TX(1430), add(get(a2_15255, NM(7), SITE(15483)), Value(0.3)), get(S37_15254, NM(138), SITE(15484)), made(SHAPE(273), {Value(0.9)})}; invoke(t23833, NM(967), SITE(15485), t23834, uint32_t(4)); }); });
Value from3_15258 = a2_15255; Value to_15259 = b_15256;
{ double i_15260 = 0.0;
for (; ({ double t23838 = i_15260; less(Value(t23838), ({ const Value t23836 = S37_15254; ({ const Value t23837[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t23836, NM(959), SITE(15486), t23837, uint32_t(3)); }); }), 0); }); (i_15260 = (i_15260 + 1.0))) {
{
(void)({ const Value t23839 = get(from3_15258, NM(144), SITE(15487)); set(p_15257, NM(144), t23839, SITE(15488)); t23839; });
(void)(co_await Each{({ const Value t23840 = from3_15258; ({ const Value t23841[] = {TX(1039), Value(0.5)}; invoke(t23840, NM(962), SITE(15489), t23841, uint32_t(2)); }); })});
Value x02_15261 = ({ Value t23842 = get(from3_15258, NM(7), SITE(15490)); add(t23842, Value((0.3 * num(get(from3_15258, NM(144), SITE(15491)))))); }); double x12_15262 = ({ Value t23843 = get(to_15259, NM(7), SITE(15492)); (num(t23843) - (0.3 * num(get(from3_15258, NM(144), SITE(15493))))); }); double T5_15263 = 5.0;
double t_15264 = 0.0;
while ((t_15264 < 1.0)) {
{
(void)(t_15264 = Jmin(1.0, ({ double t23844 = t_15264; (t23844 + (num((co_await Rest{undefined})) / T5_15263)); })));
(void)({ const Value t23846 = add(x02_15261, Value(({ double t23845 = (x12_15262 - num(x02_15261)); (t23845 * t_15264); }))); set(p_15257, NM(7), t23846, SITE(15494)); t23846; });
(void)({ const double t23849 = ({ double t23848 = (0.9 + ({ double t23847 = (2.6 * t_15264); (t23847 * (1.0 - t_15264)); })); (t23848 + (0.12 * std::sin((t_15264 * 9.0)))); }); set(p_15257, NM(679), Value(t23849), SITE(15495)); t23849; });
}
}
(void)(co_await Each{({ const Value t23850 = to_15259; ({ const Value t23851[] = {TX(1136), Value(0.6)}; invoke(t23850, NM(962), SITE(15496), t23851, uint32_t(2)); }); })});
(void)({ const Value t23852 = listed({to_15259, from3_15258}); const Value t23853 = listOf(t23852); from3_15258 = element(t23853, 0.0); to_15259 = element(t23853, 1.0); t23852; });
}
} }
(void)({ const Value t23854 = S37_15254; ({ const Value t23855[] = {TX(1062), Value((-18.0)), a2_15255}; invoke(t23854, NM(943), SITE(15497), t23855, uint32_t(3)); }); });
(void)({ const bool t23856 = true; set(p_15257, NM(968), Value(t23856), SITE(15498)); t23856; });
(void)(co_await Each{({ const Value t23857 = S37_15254; ({ const Value t23858[] = {({ const Value t23859 = a2_15255; ({ const Value t23860[] = {Value(1.0), made(SHAPE(219), {Value(true)})}; invoke(t23859, NM(964), SITE(15499), t23860, uint32_t(2)); }); }), ({ const Value t23861 = b_15256; ({ const Value t23862[] = {Value(1.0), made(SHAPE(219), {Value(true)})}; invoke(t23861, NM(964), SITE(15500), t23862, uint32_t(2)); }); })}; invoke(t23857, NM(299), SITE(15501), t23858, uint32_t(2)); }); })});
co_return undefined;
}
Value w1514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39407
static Sleeper g1537(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15309 = c.fn->held_()[0]; const Value a2_15310 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24114 = S37_15309; ({ const Value t24115[] = {Value(1.0)}; invoke(t24114, NM(894), SITE(15667), t24115, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24116 = a2_15310; ({ const Value t24117[] = {Value((-1.0)), made(SHAPE(219), {Value(true)})}; invoke(t24116, NM(964), SITE(15668), t24117, uint32_t(2)); }); })});
co_return undefined;
}
Value w1537(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1537(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39654
Value w1564(const Call& c) { (void)c;   const Value last4_15444 = c.fn->held_()[0];  Value q2_15470 = c[0]; 
return Value(((num(q2_15470) * num(last4_15444)) > 0.0));
}
// function 40781
Value w1575(const Call& c) { (void)c;     Value e_15506 = c[0]; 
return ({ const Value t24568 = ({ const Value t24566 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_15506))))); ({ const Value t24567[] = {Value(16.0)}; invoke(t24566, NM(1027), SITE(16023), t24567, uint32_t(1)); }); }); ({ const Value t24569[] = {Value(2.0), TX(10)}; invoke(t24568, NM(1028), SITE(16024), t24569, uint32_t(2)); }); });
}
// grade 48065
Value f1758(double r0_16931, double r12_16932, Value L3_16933, Value ctx_16713, Value tone3_16731) { 
Value g_16934 = ({ const Value t27904 = ctx_16713; ({ const Value t27905[] = {Value(0.0), Value(0.0), Value(r0_16931), Value(0.0), Value(0.0), Value(r12_16932)}; invoke(t27904, NM(44), SITE(18544), t27905, uint32_t(6)); }); });
for (Walk t27906(L3_16933); t27906.next();) { const Value t27907 = listOf(t27906.now()); Value t_16935 = element(t27907, 0.0); Value h4_16936 = element(t27907, 1.0);
(void)({ const Value t27908 = g_16934; ({ const Value t27909[] = {t_16935, ({ const Value t27910[] = {h4_16936}; call(tone3_16731, undefined, t27910, uint32_t(1)); })}; invoke(t27908, NM(45), SITE(18545), t27909, uint32_t(2)); }); });
}
return g_16934;
}
// still12 51092
double f1819(Value X_17811, Value z_17812, Value kind3_17813, Value calm2_17795, Value stay_17785) { Globals& G = *now_; 
double k_17814 = 1.0;
for (Walk t29928(calm2_17795); t29928.next();) { const Value t29929 = listOf(t29928.now()); Value x_17815 = element(t29929, 0.0); Value half5_17816 = element(t29929, 1.0); Value Z6_17817 = element(t29929, 2.0); Value on13_17818 = element(t29929, 3.0);
(void)(k_17814 = ({ double t29934 = k_17814; (t29934 * (1.0 - ({ double t29933 = ({ double t29931 = (num(on13_17818) * ((equal(kind3_17813, TX(1697)) && !truthy(({ const Value t29930 = stay_17785; !truthy(t29930) ? t29930 : Value(less(z_17812, Value((num(Z6_17817) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t29931 * std::exp((-Jpow(((num(X_17811) - num(x_17815)) / num(half5_17816)), 4.0)))); }); (t29933 * num((truthy(stay_17785) ? Value(1.0) : ({ const Value t29932[] = {z_17812, Value((num(Z6_17817) * 0.22)), Value((num(Z6_17817) * 0.42))}; call(G.ease_258, undefined, t29932, uint32_t(3)); })))); }))); }));
}
return k_17814;
}
// top3 51282
double f1835(Value X_18053, double G17_18036, double zz_18034, Value H6_18015, Value z_18018, Value eye4_18037, Value land2_18031) { Globals& G = *now_; 
double u_18054 = (num(X_18053) / G17_18036); double i_18055 = std::floor(u_18054); double t_18056 = (u_18054 - i_18055); double k2_18057 = ((t_18056 * t_18056) * (3.0 - (2.0 * t_18056)));
return ({ Value t30217 = ({ Value t30214 = add(add(({ const Value t30212[] = {f1834(i_18055, z_18018, H6_18015, land2_18031, G17_18036, zz_18034), f1834((i_18055 + 1.0), z_18018, H6_18015, land2_18031, G17_18036, zz_18034), Value(k2_18057)}; call(G.mix3_256, undefined, t30212, uint32_t(3)); }), Value(34.0)), Value((zz_18034 * 0.008))); add(t30214, Value(((6.0 + (zz_18034 * 0.0012)) * num(({ const Value t30213[] = {get(H6_18015, NM(136), SITE(19826)), Value(3450.0), Value((num(X_18053) / 900.0)), z_18018}; call(G.noise_260, undefined, t30213, uint32_t(4)); }))))); }); Jmin(num(t30217), ({ double t30216 = ((num(eye4_18037) - 5.0) - (zz_18034 * 0.0035)); (t30216 + (400.0 * num(({ const Value t30215[] = {Value(zz_18034), Value(1100.0), Value(2600.0)}; call(G.ease_258, undefined, t30215, uint32_t(3)); })))); })); });
}
// function 54847
Value w1868(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18226 = c[0]; 
return ({ const Value t30606[] = {p2_18226, Value(0.04)}; call(G.spud_1818, undefined, t30606, uint32_t(2)); });
}
// thick 55257
double f1895(Value X_18370, Value sd_18314, Box* e_18368) { Globals& G = *now_; 
return Jmax(0.0, ({ double t31128 = (0.08 + (0.24 * num(({ const Value t31124[] = {sd_18314, Value((1094.0 + double(i32(num(e_18368->v)) & i32(3.0)))), Value(({ double t31125 = (num(X_18370) / 5.5); (t31125 + (num(e_18368->v) * 2.0)); }))}; call(G.noise_260, undefined, t31124, uint32_t(3)); })))); (t31128 + (0.05 * num(({ const Value t31126[] = {sd_18314, Value(1098.0), ({ double t31127 = (num(X_18370) / 0.9); add(Value(t31127), e_18368->v); })}; call(G.noise_260, undefined, t31126, uint32_t(3)); })))); }));
}
// function 55389
Value w1906(const Call& c) { (void)c;   const Value c2_18293 = c.fn->held_()[0];  Value p_18478 = c[0]; Value i_18479 = c[1]; 
return ({ const Value t31193 = c2_18293; const Value t31194 = element(t31193, (truthy(i_18479) ? TX(116) : TX(117))); ({ const Value t31195[] = {element(p_18478, 0.0), Value((({ Value t31196 = element(p_18478, 1.0); (num(t31196) - num(element(p_18478, 2.0))); }) - 1.0))}; call(t31194, t31193, t31195, uint32_t(2)); }); });
}
// share8 56797
double f2046(double s2_19457, double k_19458) { 
return (s2_19457 / (s2_19457 + k_19458));
}
// halo2 57205
Value f2065(Value K_19671, Value x_19672, double y_19673, double r_19674, Value col_19675, double a2_19676) { 
(void)(a2_19676 = ({ double t33174 = a2_19676; (t33174 * num(get(K_19671, NM(1041), SITE(21390)))); }));
if (((a2_19676 < 0.012) || (r_19674 < 2.0))) {
return undefined;
}
const Value t33175 = K_19671; needObject(t33175); Value c2_19677 = get(t33175, NM(159), SITE(21391)); Value css12_19678 = get(t33175, NM(262), SITE(21392)); Value g_19679 = ({ const Value t33176 = c2_19677; ({ const Value t33177[] = {x_19672, Value(y_19673), Value(0.0), x_19672, Value(y_19673), Value(r_19674)}; invoke(t33176, NM(44), SITE(21393), t33177, uint32_t(6)); }); });
(void)({ const Value t33178 = g_19679; ({ const Value t33179[] = {Value(0.0), ({ const Value t33180[] = {col_19675, Value(a2_19676)}; call(css12_19678, undefined, t33180, uint32_t(2)); })}; invoke(t33178, NM(45), SITE(21394), t33179, uint32_t(2)); }); });
(void)({ const Value t33181 = g_19679; ({ const Value t33182[] = {Value(0.16), ({ const Value t33183[] = {col_19675, Value((a2_19676 * 0.52))}; call(css12_19678, undefined, t33183, uint32_t(2)); })}; invoke(t33181, NM(45), SITE(21395), t33182, uint32_t(2)); }); });
(void)({ const Value t33184 = g_19679; ({ const Value t33185[] = {Value(0.45), ({ const Value t33186[] = {col_19675, Value((a2_19676 * 0.16))}; call(css12_19678, undefined, t33186, uint32_t(2)); })}; invoke(t33184, NM(45), SITE(21396), t33185, uint32_t(2)); }); });
(void)({ const Value t33187 = g_19679; ({ const Value t33188[] = {Value(1.0), ({ const Value t33189[] = {col_19675, Value(0.0)}; call(css12_19678, undefined, t33189, uint32_t(2)); })}; invoke(t33187, NM(45), SITE(21397), t33188, uint32_t(2)); }); });
(void)({ const Value t33190 = g_19679; set(c2_19677, NM(27), t33190, SITE(21398)); t33190; });
(void)({ const Value t33191 = c2_19677; ({ const Value t33192[] = {Value((num(x_19672) - r_19674)), Value((y_19673 - r_19674)), Value((r_19674 * 2.0)), Value((r_19674 * 2.0))}; invoke(t33191, NM(46), SITE(21399), t33192, uint32_t(4)); }); });
return undefined;
}
// foam 59378
double f2143(double i_20586, Value world_19757, double n3_20561, double i0_20564, Box* time_19770, Value z_20562) { Globals& G = *now_; 
return ({ Value t35876 = ({ const Value t35872[] = {Value(({ double t35874 = (0.35 + (0.9 * num(({ const Value t35873[] = {get(world_19757, NM(136), SITE(23095)), Value((759.0 + n3_20561)), Value(((i0_20564 + i_20586) * 0.83))}; call(G.noise_260, undefined, t35873, uint32_t(3)); })))); (t35874 + (0.35 * std::sin(((num(time_19770->v) * 0.8) + ((i0_20564 + i_20586) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_255, undefined, t35872, uint32_t(3)); }); (num(t35876) * num(({ const Value t35875[] = {Value((1500.0 / num(z_20562))), Value(0.5), Value(1.5)}; call(G.clamp4_255, undefined, t35875, uint32_t(3)); }))); });
}
// function 59603
Value w2168(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36255 = c2_19755->v; invoke(t36255, NM(181), SITE(23298), nullptr, uint32_t(0)); });
}
// function 59946
Value w2196(const Call& c) { (void)c;   const double k2_20916 = num(c.fn->held_()[0]);  Value w2_20969 = c[0]; 
return element(get(w2_20969, NM(224), SITE(23624)), k2_20916);
}
// W9 60007
double f2204(double y_21028) { 
return (3.4 - ((2.7 * y_21028) / 30.0));
}
// function 60127
Value w2215(const Call& c) { (void)c;   const Value lit7_21050 = c.fn->held_()[0]; Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_21041 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_21040 = num(c.fn->held_()[3]); Box* y_21042 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_21043 = c.fn->held_()[6]; Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_21044 = num(c.fn->held_()[8]); const Value i_21039 = c.fn->held_()[9];  const Value t37569 = listOf(c[0]); Value a2_21089 = element(t37569, 0.0); Value b_21090 = element(t37569, 1.0); Value j_21091 = c[1]; 
(void)({ Value t37571 = c2_19755->v; ({ const Value t37570 = f2210(Value(0.9), j_21091, L3_19812, r_21043, win3_19834, haze2_21044, i_21039); set(t37571, NM(27), t37570, SITE(24075)); t37570; }); });
(void)({ const Value t37572 = c2_19755->v; ({ const Value t37573[] = {({ Value t37574 = X_21041->v; add(t37574, Value(((num(a2_21089) * 1.2) * m3_21040))); }), Value(({ Value t37575 = y_21042->v; (num(t37575) - ((num(b_21090) * 1.2) * m3_21040)); })), Value(1.3), Value(1.6)}; invoke(t37572, NM(46), SITE(24076), t37573, uint32_t(4)); }); });
return undefined;
}
// at15 60595
Value f2230(Value X2_21259, Box* PX_19791, Value z_21245, Box* PY_19792, Value world_19757, Box* land2_19773, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785) { 
return listed({f2357(X2_21259, z_21245, carX_19786, s2_19778, f3_19776, dz_19768), Value((less(z_21245, Value(52.0), 0) ? f2358(({ const Value t37950 = world_19757; ({ const Value t37951[] = {X2_21259}; invoke(t37950, NM(42), SITE(24287), t37951, uint32_t(1)); }); }), z_21245, yh_19788, H0_19785, f3_19776, dz_19768) : (f2358(({ const Value t37952 = land2_19773->v; ({ const Value t37953[] = {X2_21259, z_21245}; invoke(t37952, NM(54), SITE(24288), t37953, uint32_t(2)); }); }), z_21245, yh_19788, H0_19785, f3_19776, dz_19768) + 1.0)))});
}
Value w2230(const Call& c) { (void)c; Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21245 = c.fn->held_()[1]; Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_19757 = c.fn->held_()[3]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2230(c[0], PX_19791, z_21245, PY_19792, world_19757, land2_19773, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785)); }
// shines 61854
Value f2327(Value q2_21913, Value T_2_21898, Box* L3_19812, Value z_21881, Box* airy2_19853, Value st4_19758, Box* here3_19783, double kin5_21885, Box* tone3_19855, Value o_21880, Box* ground5_19848) { Globals& G = *now_; 
Value b_21914 = f2323(q2_21913, L3_19812, z_21881, airy2_19853, st4_19758, here3_19783); Value l_21915 = listed({made(SHAPE(431), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t39584[] = {({ const Value t39585[] = {b_21914, f2323(f2322(TX(342), kin5_21885, tone3_19855, z_21881, L3_19812, o_21880, ground5_19848, airy2_19853, st4_19758, here3_19783), L3_19812, z_21881, airy2_19853, st4_19758, here3_19783), Value(0.55)}; call(G.mixc2_1876, undefined, t39585, uint32_t(3)); })}; call(G.css2_1875, undefined, t39584, uint32_t(1)); })})});
if (truthy(T_2_21898)) {
(void)({ const Value t39586 = l_21915; ({ const Value t39587[] = {made(SHAPE(432), {get(T_2_21898, NM(7), SITE(25308)), get(T_2_21898, NM(8), SITE(25309)), get(T_2_21898, NM(163), SITE(25310)), ({ const Value t39588[] = {({ const Value t39589[] = {b_21914, ({ const Value t39590[] = {get(T_2_21898, NM(159), SITE(25311))}; call(G.hex3_1874, undefined, t39590, uint32_t(1)); }), Value(0.55)}; call(G.mixc2_1876, undefined, t39589, uint32_t(3)); })}; call(G.css2_1875, undefined, t39588, uint32_t(1)); })})}; invoke(t39586, NM(2), SITE(25312), t39587, uint32_t(1)); }); });
}
return l_21915;
}
// coastOf 58142
Value f2397(double X_22279, Box* s2_19778, Box* coasts_19869) { 
if (less(Value(X_22279), s2_19778->v, 1)) {
{
{ Value i_22280 = lengthOf(get(coasts_19869->v, NM(203), SITE(25689)), SITE(25690));
for (; truthy(({ const double t40325 = num(i_22280); i_22280 = Value((t40325 - 1.0)); t40325; })); ) {
if (less(({ Value t40326 = get(coasts_19869->v, NM(203), SITE(25691)); element(t40326, i_22280); }), Value(X_22279), 0)) {
return (less(({ Value t40328 = get(coasts_19869->v, NM(203), SITE(25693)); element(t40328, i_22280); }), s2_19778->v, 1) ? ({ Value t40327 = get(coasts_19869->v, NM(203), SITE(25692)); element(t40327, i_22280); }) : null);
}
} }
}
} else {
for (Walk t40329(get(coasts_19869->v, NM(203), SITE(25694))); t40329.next();) { Value q2_22281 = t40329.now();
if (less(q2_22281, Value(X_22279), 1)) {
return (less(q2_22281, s2_19778->v, 0) ? q2_22281 : null);
}
}
}
return null;
}
// function 62403
Value w2476(const Call& c) { (void)c;   Box* WX_19813 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_20018 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_20017 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_20006 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_20005 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ3_20007 = c.fn->held_()[6]; Box* T5_20003 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_19823 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_19758 = c.fn->held_()[10]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box10_19756 = c.fn->held_()[19]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_19757 = c.fn->held_()[21]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t40784 = WX_19813->v; ({ const Value t40785[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), made(SHAPE(439), {myX_20018->v, carY_20017->v, me_20006->v, zMe_20005->v, len2_19774->v, laneZ3_20007, get(T5_20003->v, NM(203), SITE(26021)), Value(Jmax(num(lampK_19822->v), num(highK_19823->v)))})}; invoke(t40784, NM(386), SITE(26022), t40785, uint32_t(2)); }); });
}
// line8 62439
Value f2483(Value l_22721, Value c2_22702, Value x_22706, double a2_22711, Value b_22712, Value w_22708, double base10_22727, Box* lo_22722, double span7_22726, Value h4_22709, Value air_22724) { 
return ({ const Value t41047 = l_22721; ({ const Value t41048[] = {Value(function(w2484, "", 2, {c2_22702, x_22706, Value(a2_22711), b_22712, w_22708, Value(base10_22727), Value(reinterpret_cast<uint64_t>(lo_22722), 0), Value(span7_22726), h4_22709, air_22724}, 2))}; invoke(t41047, NM(21), SITE(26255), t41048, uint32_t(1)); }); });
}
// function 62480
Value w2494(const Call& c) { (void)c;   const Value q2_22793 = c.fn->held_()[0]; const Value st4_22705 = c.fn->held_()[1]; const double past_22744 = num(c.fn->held_()[2]); const double own9_22743 = num(c.fn->held_()[3]); const double per_22732 = num(c.fn->held_()[4]);  Value o_22794 = c[0]; 
return Value((((equal(o_22794, q2_22793) || !truthy(get(get(o_22794, NM(152), SITE(26278)), NM(131), SITE(26279)))) || (({ Value t41071 = get(st4_22705, NM(78), SITE(26280)); (num(t41071) - num(get(o_22794, NM(78), SITE(26281)))); }) > past_22744)) || !(({ Value t41072 = get(o_22794, NM(78), SITE(26282)); less(t41072, get(q2_22793, NM(78), SITE(26283)), 0); }) ? f2490(o_22794, q2_22793, own9_22743, past_22744, per_22732) : f2490(q2_22793, o_22794, own9_22743, past_22744, per_22732))));
}
// long5 64078
Value f2520(double a2_22938, double w2_22939, double H6_22940, double R4_22941, Value wall5_22942, Value roof5_22943, Value walls2_22917, Value dim15_22912, Value css12_22906, Value mixc17_22907, Value K_22900, Value o_22904, Value L3_22908, Value c2_22905, Value X_22914, Value Yb_22915, Value x_22901, Value m3_22903, Value y_22902) { 
(void)({ const Value t41381 = walls2_22917; ({ const Value t41382[] = {listed({Value(a2_22938), Value(w2_22939), Value(H6_22940), Value(0.0)})}; invoke(t41381, NM(2), SITE(26469), t41382, uint32_t(1)); }); });
(void)({ Value t41383 = listed({listed({Value(a2_22938), Value(0.0)}), listed({Value(a2_22938), Value(H6_22940)}), listed({Value((a2_22938 + w2_22939)), Value(H6_22940)}), listed({Value((a2_22938 + w2_22939)), Value(0.0)})}); f2518(t41383, f2514(wall5_22942, css12_22906, mixc17_22907, K_22900, o_22904, L3_22908), c2_22905, X_22914, Yb_22915, x_22901, m3_22903, y_22902); });
(void)({ Value t41384 = listed({listed({Value((a2_22938 - 0.6)), Value((H6_22940 - 0.1))}), listed({Value((a2_22938 + 1.4)), Value((H6_22940 + R4_22941))}), listed({Value(((a2_22938 + w2_22939) - 1.4)), Value((H6_22940 + R4_22941))}), listed({Value(((a2_22938 + w2_22939) + 0.6)), Value((H6_22940 - 0.1))})}); f2518(t41384, f2515(roof5_22943, K_22900, dim15_22912, css12_22906, mixc17_22907, o_22904, L3_22908), c2_22905, X_22914, Yb_22915, x_22901, m3_22903, y_22902); });
return undefined;
}
// wash2 65986
Value f2570(Value K_23268, Value Y_23269, Value i0_23270, Value N8_23271, Value x02_23272, Value dx_23273, Value SP_23274) { Globals& G = *now_; 
const Value t42016 = K_23268; needObject(t42016); Value c2_23275 = get(t42016, NM(159), SITE(26903)); Value css12_23276 = get(t42016, NM(262), SITE(26904)); Value mixc17_23277 = get(t42016, NM(263), SITE(26905)); Value L3_23278 = get(t42016, NM(191), SITE(26906)); Value busy3_23279 = ({ const Value t42017 = get(K_23268, NM(217), SITE(26907)); ({ const Value t42018[] = {Value(function(w2571, "", 1, {}, 2))}; invoke(t42017, NM(53), SITE(26908), t42018, uint32_t(1)); }); }); Value sd_23281 = get(get(K_23268, NM(149), SITE(26909)), NM(136), SITE(26910)); double z_23282 = 62.0; double m3_23283 = ({ Value t42019 = get(K_23268, NM(201), SITE(26911)); (num(t42019) / num(add(Value(z_23282), get(K_23268, NM(313), SITE(26912))))); }); Value wet7_23284 = ({ const Value t42020[] = {get(get(K_23268, NM(150), SITE(26913)), NM(519), SITE(26914)), Value(0.45), Value(0.9)}; call(G.ease_258, undefined, t42020, uint32_t(3)); }); Value top3_23285 = Value(array()); Value low9_23286 = Value(array());
{ double i_23303 = 0.0;
for (; less(Value(i_23303), N8_23271, 0); (i_23303 = (i_23303 + 1.0))) {
{
double X_23304 = (num(add(i0_23270, Value(i_23303))) * num(dx_23273)); double on13_23305 = ({ Value t42024 = ({ const Value t42022[] = {({ const Value t42023[] = {sd_23281, Value(1810.0), Value((X_23304 / 900.0))}; call(G.noise_260, undefined, t42023, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_258, undefined, t42022, uint32_t(3)); }); (num(t42024) * num(f2572(X_23304, busy3_23279))); });
if ((on13_23305 < 0.05)) {
{
(void)f2574(top3_23285, c2_23275, low9_23286, css12_23276, K_23268, z_23282, L3_23278, mixc17_23277, wet7_23284, sd_23281, m3_23283);
continue;
}
}
Value x_23306 = add(x02_23272, Value((i_23303 * num(SP_23274)))); Value y_23307 = ({ Value t42026 = element(Y_23269, i_23303); add(t42026, Value(((1.4 + (1.3 * num(({ const Value t42025[] = {sd_23281, Value(1811.0), Value((X_23304 / 46.0))}; call(G.noise_260, undefined, t42025, uint32_t(3)); })))) * m3_23283))); }); double w_23308 = ((((2.2 + (1.2 * num(({ const Value t42027[] = {sd_23281, Value(1813.0), Value((X_23304 / 31.0))}; call(G.noise_260, undefined, t42027, uint32_t(3)); })))) * m3_23283) * 0.62) * on13_23305);
(void)({ const Value t42028 = top3_23285; ({ const Value t42029[] = {listed({x_23306, y_23307, Value(X_23304), Value(on13_23305)})}; invoke(t42028, NM(2), SITE(26915), t42029, uint32_t(1)); }); });
(void)({ const Value t42030 = low9_23286; ({ const Value t42031[] = {listed({x_23306, add(add(y_23307, Value(w_23308)), Value(((0.5 * m3_23283) * on13_23305)))})}; invoke(t42030, NM(2), SITE(26916), t42031, uint32_t(1)); }); });
}
} }
(void)f2574(top3_23285, c2_23275, low9_23286, css12_23276, K_23268, z_23282, L3_23278, mixc17_23277, wet7_23284, sd_23281, m3_23283);
return undefined;
}
// function 66005
Value w2578(const Call& c) { (void)c;   const Value c2_23275 = c.fn->held_()[0];  Value p_23300 = c[0]; Value i_23301 = c[1]; 
return ({ const Value t42093 = c2_23275; const Value t42094 = element(t42093, (truthy(i_23301) ? TX(116) : TX(117))); ({ const Value t42095[] = {element(p_23300, 0.0), element(p_23300, 1.0)}; call(t42094, t42093, t42095, uint32_t(2)); }); });
}
// granite 67531
Value f2616(Value K_23604, Value n3_23605, Value z_23606, Value i0_23607, Value N8_23608, Value x02_23609, Value dx_23610) { Globals& G = *now_; 
const Value t42744 = K_23604; needObject(t42744); Value c2_23611 = get(t42744, NM(159), SITE(27331)); Value css12_23612 = get(t42744, NM(262), SITE(27332)); Value mixc17_23613 = get(t42744, NM(263), SITE(27333)); Value L3_23614 = get(t42744, NM(191), SITE(27334)); Value sd_23615 = get(get(K_23604, NM(149), SITE(27335)), NM(136), SITE(27336)); double G17_23616 = (num(z_23606) * 0.34); double m3_23617 = ({ Value t42745 = get(K_23604, NM(201), SITE(27337)); (num(t42745) / num(add(z_23606, get(K_23604, NM(313), SITE(27338))))); }); Value on13_23618 = ({ const Value t42746[] = {K_23604, TX(1990)}; call(G.share2_2210, undefined, t42746, uint32_t(2)); }); double a2_23619 = (std::floor(((num(i0_23607) * num(dx_23610)) / G17_23616)) - 1.0); double b_23620 = (std::ceil(((num(add(i0_23607, N8_23608)) * num(dx_23610)) / G17_23616)) + 1.0); Value base10_23621 = ({ const Value t42747 = K_23604; ({ const Value t42748[] = {z_23606, ({ const Value t42749 = K_23604; ({ const Value t42750[] = {({ const Value t42751 = L3_23614; ({ const Value t42752[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t42751, NM(296), SITE(27339), t42752, uint32_t(1)); }); }), Value(0.5)}; invoke(t42749, NM(309), SITE(27340), t42750, uint32_t(2)); }); })}; invoke(t42747, NM(312), SITE(27341), t42748, uint32_t(2)); }); }); Value dark5_23622 = ({ const Value t42753[] = {base10_23621, get(L3_23614, NM(79), SITE(27342)), Value(0.45)}; call(mixc17_23613, undefined, t42753, uint32_t(3)); }); Value sun_23623 = ({ const Value t42754[] = {K_23604}; call(G.sunSide_2170, undefined, t42754, uint32_t(1)); });
{ Box* g_23624 = box(Value(a2_23619));
for (bool t42755 = false;; t42755 = true) { if (t42755) { g_23624 = box(g_23624->v); (g_23624->v = Value((num(g_23624->v) + 1.0)));
 } if (!less(g_23624->v, Value(b_23620), 2)) break;
{

if (less(f2617(0.0, sd_23615, g_23624, n3_23605), Value(0.5), 1)) {
continue;
}
double X_23626 = (num(({ Value t42756 = add(g_23624->v, Value(0.2)); add(t42756, Value((0.6 * num(f2617(1.0, sd_23615, g_23624, n3_23605))))); })) * G17_23616);
if (less(({ const Value t42757[] = {Value(X_23626)}; call(on13_23618, undefined, t42757, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_23627 = add(({ const Value t42758 = K_23604; ({ const Value t42759[] = {({ const Value t42760 = get(K_23604, NM(79), SITE(27343)); ({ const Value t42761[] = {Value(X_23626), z_23606}; invoke(t42760, NM(54), SITE(27344), t42761, uint32_t(2)); }); }), z_23606}; invoke(t42758, NM(323), SITE(27345), t42759, uint32_t(2)); }); }), Value(2.0)); Value x_23628 = ({ const Value t42762 = K_23604; ({ const Value t42763[] = {Value(X_23626), z_23606}; invoke(t42762, NM(322), SITE(27346), t42763, uint32_t(2)); }); }); double w_23629 = ((num(z_23606) * (0.07 + (0.1 * num(f2617(2.0, sd_23615, g_23624, n3_23605))))) * m3_23617); double h4_23630 = (w_23629 * (0.24 + (0.3 * num(f2617(3.0, sd_23615, g_23624, n3_23605))))); double k_23631 = 9.0;
if (((({ Value t42764 = add(x_23628, Value(w_23629)); less(t42764, get(get(K_23604, NM(112), SITE(27347)), NM(7), SITE(27348)), 0); }) || ({ double t42765 = (num(x_23628) - w_23629); less(Value(t42765), get(K_23604, NM(326), SITE(27349)), 1); })) || (w_23629 < 5.0))) {
continue;
}
Value l_23632 = Value(array());
{ double e_23634 = 0.0;
for (; (e_23634 < k_23631); (e_23634 = (e_23634 + 1.0))) {
{
double u_23635 = ((((e_23634 + 0.5) / k_23631) * 2.0) - 1.0); double up6_23636 = (std::sqrt((1.0 - (u_23635 * u_23635))) * (0.5 + (0.5 * num(({ const Value t42767[] = {sd_23615, g_23624->v, Value(e_23634), n3_23605}; call(G.hash_259, undefined, t42767, uint32_t(4)); })))));
{ double q2_23637 = 0.0;
for (; (q2_23637 < 2.0); (q2_23637 = (q2_23637 + 1.0))) {
(void)({ const Value t42769 = l_23632; ({ const Value t42770[] = {listed({add(x_23628, Value(((u_23635 * w_23629) * 0.9))), Value((num(y02_23627) - ((h4_23630 * up6_23636) * (truthy(q2_23637) ? 0.42 : 0.86)))), Value((w_23629 * (0.13 + (0.1 * num(({ const Value t42771[] = {sd_23615, g_23624->v, Value(({ double t42772 = e_23634; (t42772 + (20.0 * q2_23637)); }))}; call(G.hash_259, undefined, t42771, uint32_t(3)); })))))), Value((h4_23630 * (0.2 + (0.16 * num(({ const Value t42773[] = {sd_23615, g_23624->v, Value(({ double t42774 = (e_23634 + 50.0); (t42774 + q2_23637); }))}; call(G.hash_259, undefined, t42773, uint32_t(3)); }))))))})}; invoke(t42769, NM(2), SITE(27350), t42770, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t42775 = l_23632; ({ const Value t42776[] = {Value(function(w2618, "", 2, {}, 2))}; invoke(t42775, NM(68), SITE(27351), t42776, uint32_t(1)); }); });
for (Walk t42777(l_23632); t42777.next();) { const Value t42778 = listOf(t42777.now()); Value cx_23640 = element(t42778, 0.0); Value cy_23641 = element(t42778, 1.0); Value rx_23642 = element(t42778, 2.0); Value ry_23643 = element(t42778, 3.0);
{
(void)({ const Value t42779 = c2_23611; invoke(t42779, NM(179), SITE(27352), nullptr, uint32_t(0)); });
(void)({ const Value t42780 = c2_23611; ({ const Value t42781[] = {cx_23640, cy_23641, rx_23642, ry_23643, Value(0.0), Value(0.0), Value(G.TAU7_457)}; invoke(t42780, NM(180), SITE(27353), t42781, uint32_t(7)); }); });
(void)({ const Value t42782 = c2_23611; ({ const Value t42783[] = {Value((num(cx_23640) - num(rx_23642))), cy_23641, Value((2.0 * num(rx_23642))), Value(Jmax(0.0, (num(y02_23627) - num(cy_23641))))}; invoke(t42782, NM(244), SITE(27354), t42783, uint32_t(4)); }); });
(void)({ const Value t42785 = ({ const Value t42784[] = {base10_23621}; call(css12_23612, undefined, t42784, uint32_t(1)); }); set(c2_23611, NM(27), t42785, SITE(27355)); t42785; });
(void)({ const Value t42786 = c2_23611; invoke(t42786, NM(181), SITE(27356), nullptr, uint32_t(0)); });
(void)({ const Value t42787 = c2_23611; invoke(t42787, NM(179), SITE(27357), nullptr, uint32_t(0)); });
(void)({ const Value t42788 = c2_23611; ({ const Value t42789[] = {Value((num(cx_23640) - ((num(sun_23623) * num(rx_23642)) * 0.3))), add(cy_23641, Value((num(ry_23643) * 0.28))), Value((num(rx_23642) * 0.7)), Value((num(ry_23643) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU7_457)}; invoke(t42788, NM(180), SITE(27358), t42789, uint32_t(7)); }); });
(void)({ const Value t42791 = ({ const Value t42790[] = {dark5_23622, Value(0.42)}; call(css12_23612, undefined, t42790, uint32_t(2)); }); set(c2_23611, NM(27), t42791, SITE(27359)); t42791; });
(void)({ const Value t42792 = c2_23611; invoke(t42792, NM(181), SITE(27360), nullptr, uint32_t(0)); });
if (less(rx_23642, Value(6.0), 1)) {
{
(void)({ const Value t42793 = c2_23611; invoke(t42793, NM(179), SITE(27361), nullptr, uint32_t(0)); });
(void)({ const Value t42794 = c2_23611; ({ const Value t42795[] = {cx_23640, cy_23641, rx_23642, ry_23643, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t42794, NM(180), SITE(27362), t42795, uint32_t(7)); }); });
(void)({ const Value t42798 = ({ const Value t42796[] = {({ const Value t42797[] = {base10_23621, G.BLACK2_460, Value(0.5)}; call(mixc17_23613, undefined, t42797, uint32_t(3)); }), Value(0.45)}; call(css12_23612, undefined, t42796, uint32_t(2)); }); set(c2_23611, NM(178), t42798, SITE(27363)); t42798; });
(void)({ const double t42799 = 0.8; set(c2_23611, NM(182), Value(t42799), SITE(27364)); t42799; });
(void)({ const Value t42800 = c2_23611; invoke(t42800, NM(183), SITE(27365), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// block4 79398
Value f2960(Value K_26194, Value P15_26195, Value r_26196, Value mat5_26197, double i_26198, double W9_26199, double X_26200) { Globals& G = *now_; 
const Value t48312 = K_26194; needObject(t48312); Value L3_26201 = get(t48312, NM(191), SITE(30620)); Value c2_26202 = get(t48312, NM(159), SITE(30621)); Value u_26203 = ({ const Value t48313[] = {Value(1.0)}; call(r_26196, undefined, t48313, uint32_t(1)); }); bool big3_26204 = less(get(P15_26195, NM(264), SITE(30622)), Value(4.0), 1);


if (less(u_26203, Value(0.3), 0)) {
{
double fl_26234 = (7.0 + double(i32((num(({ const Value t48314[] = {Value(2.0)}; call(r_26196, undefined, t48314, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_26235 = 3.05; double top3_26236 = (3.8 + (fl_26234 * h4_26235)); double w_26237 = (17.0 + (5.0 * num(({ const Value t48315[] = {Value(3.0)}; call(r_26196, undefined, t48315, uint32_t(1)); })))); double n3_26238 = (4.0 + double(i32((num(({ const Value t48316[] = {Value(4.0)}; call(r_26196, undefined, t48316, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall5_26239 = ({ const Value t48317[] = {({ Value t48319 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t48319, double(i32((num(({ const Value t48318[] = {Value(5.0)}; call(r_26196, undefined, t48318, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26197, undefined, t48317, uint32_t(1)); }); Value rim4_26240 = ({ const Value t48320[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_26197, undefined, t48320, uint32_t(1)); });
(void)({ const Value t48321 = P15_26195; ({ const Value t48322[] = {Value(1.0), Value(0.0), Value(w_26237), Value(top3_26236), wall5_26239}; invoke(t48321, NM(112), SITE(30623), t48322, uint32_t(5)); }); });
(void)f2962(1.0, w_26237, MISSING, i_26198, P15_26195, K_26194, L3_26201, big3_26204, X_26200);
(void)f2961(1.0, 3.8, w_26237, (fl_26234 * h4_26235), n3_26238, fl_26234, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_26198, c2_26202, P15_26195, K_26194, L3_26201);
Value l_26241 = Value(array()); Value ac_26242 = Value(array());
{ double e_26243 = 0.0;
for (; (e_26243 < fl_26234); (e_26243 = (e_26243 + 1.0))) {
{ double k_26244 = 0.0;
for (; (k_26244 < n3_26238); (k_26244 = (k_26244 + 1.0))) {
{
double a2_26245 = (1.0 + ((w_26237 * (k_26244 + 0.08)) / n3_26238)); double y_26246 = (3.8 + (e_26243 * h4_26235));
(void)({ const Value t48325 = l_26241; ({ const Value t48326[] = {listed({listed({Value(a2_26245), Value((y_26246 + 1.0))}), listed({Value((a2_26245 + ((w_26237 / n3_26238) * 0.84))), Value((y_26246 + 1.0))})}), listed({listed({Value(a2_26245), Value((y_26246 + 0.1))}), listed({Value((a2_26245 + ((w_26237 / n3_26238) * 0.84))), Value((y_26246 + 0.1))})})}; invoke(t48325, NM(2), SITE(30624), t48326, uint32_t(2)); }); });
if (less(({ const Value t48327[] = {Value(i_26198), Value(e_26243), Value((k_26244 + 20.0))}; call(G.hash_259, undefined, t48327, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t48328 = ac_26242; ({ const Value t48329[] = {listed({Value((a2_26245 + ((w_26237 / n3_26238) * 0.7))), Value((y_26246 + 0.12))})}; invoke(t48328, NM(2), SITE(30625), t48329, uint32_t(1)); }); });
}
if ((big3_26204 && less(({ const Value t48330[] = {Value(i_26198), Value(e_26243), Value((k_26244 + 40.0))}; call(G.hash_259, undefined, t48330, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t48331 = P15_26195; ({ const Value t48332[] = {Value((a2_26245 + 0.3)), Value((y_26246 + 0.3)), Value(1.2), Value(0.8), ({ const Value t48333[] = {({ Value t48335 = G.FRUIT3_2550; element(t48335, Jmod(({ double t48334 = e_26243; (t48334 + k_26244); }), 5.0)); })}; call(mat5_26197, undefined, t48333, uint32_t(1)); }), Value(false)}; invoke(t48331, NM(112), SITE(30626), t48332, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t48336 = P15_26195; ({ const Value t48337[] = {l_26241, rim4_26240, Value(1.0)}; invoke(t48336, NM(275), SITE(30627), t48337, uint32_t(3)); }); });
(void)({ const Value t48338 = c2_26202; invoke(t48338, NM(179), SITE(30628), nullptr, uint32_t(0)); });
for (Walk t48339(ac_26242); t48339.next();) { const Value t48340 = listOf(t48339.now()); Value a2_26247 = element(t48340, 0.0); Value y_26248 = element(t48340, 1.0);
(void)({ const Value t48341 = c2_26202; ({ const Value t48342[] = {({ const Value t48343 = P15_26195; ({ const Value t48344[] = {a2_26247}; invoke(t48343, NM(113), SITE(30629), t48344, uint32_t(1)); }); }), ({ const Value t48345 = P15_26195; ({ const Value t48346[] = {add(y_26248, Value(0.6))}; invoke(t48345, NM(270), SITE(30630), t48346, uint32_t(1)); }); }), Value((0.85 * num(get(P15_26195, NM(264), SITE(30631))))), Value((0.6 * num(get(P15_26195, NM(264), SITE(30632)))))}; invoke(t48341, NM(244), SITE(30633), t48342, uint32_t(4)); }); });
}
(void)({ const Value t48348 = ({ const Value t48347[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_26197, undefined, t48347, uint32_t(1)); }); set(c2_26202, NM(27), t48348, SITE(30634)); t48348; });
(void)({ const Value t48349 = c2_26202; invoke(t48349, NM(181), SITE(30635), nullptr, uint32_t(0)); });
(void)({ const Value t48350 = P15_26195; ({ const Value t48351[] = {Value(2.4), Value(top3_26236), Value(3.0), Value(2.2), ({ const Value t48352[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_26197, undefined, t48352, uint32_t(1)); })}; invoke(t48350, NM(112), SITE(30636), t48351, uint32_t(5)); }); });
(void)({ const Value t48353 = P15_26195; ({ const Value t48354[] = {Value((w_26237 - 3.4)), Value(top3_26236), Value(2.4), Value(1.4), wall5_26239}; invoke(t48353, NM(112), SITE(30637), t48354, uint32_t(5)); }); });
if (less(({ const Value t48355[] = {Value(6.0)}; call(r_26196, undefined, t48355, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t48356 = P15_26195; ({ const Value t48357[] = {listed({listed({listed({Value((w_26237 - 2.0)), Value((top3_26236 + 1.4))}), listed({Value((w_26237 - 2.0)), Value((top3_26236 + 6.0))})})}), ({ const Value t48358[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_26197, undefined, t48358, uint32_t(1)); }), Value(1.2)}; invoke(t48356, NM(275), SITE(30638), t48357, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_26203, Value(0.52), 0)) {
{
double fl_26249 = (15.0 + double(i32((num(({ const Value t48359[] = {Value(2.0)}; call(r_26196, undefined, t48359, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top3_26250 = (7.0 + (fl_26249 * 3.6)); double w_26251 = (16.0 + (4.0 * num(({ const Value t48360[] = {Value(3.0)}; call(r_26196, undefined, t48360, uint32_t(1)); })))); double a2_26252 = (2.0 + (2.0 * num(({ const Value t48361[] = {Value(4.0)}; call(r_26196, undefined, t48361, uint32_t(1)); })))); Value glass3_26253 = ({ const Value t48362[] = {({ Value t48364 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t48364, double(i32((num(({ const Value t48363[] = {Value(5.0)}; call(r_26196, undefined, t48363, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26197, undefined, t48362, uint32_t(1)); }); Value q2_26254 = ({ Value t48367 = G.NEON3_2487; element(t48367, ({ Value t48366 = G.COLS3_2488; element(t48366, double(i32((num(({ const Value t48365[] = {Value(7.0)}; call(r_26196, undefined, t48365, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t48368 = P15_26195; ({ const Value t48369[] = {Value((a2_26252 - 1.6)), Value(0.0), Value((w_26251 + 3.2)), Value(7.0), ({ const Value t48370[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_26197, undefined, t48370, uint32_t(1)); })}; invoke(t48368, NM(112), SITE(30639), t48369, uint32_t(5)); }); });
(void)f2962((a2_26252 - 1.4), (w_26251 + 2.8), 4.4, i_26198, P15_26195, K_26194, L3_26201, big3_26204, X_26200);
(void)({ const Value t48371 = P15_26195; ({ const Value t48372[] = {Value(a2_26252), Value(7.0), Value(w_26251), Value((top3_26250 - 7.0)), glass3_26253}; invoke(t48371, NM(112), SITE(30640), t48372, uint32_t(5)); }); });
(void)f2961(a2_26252, 7.0, w_26251, (top3_26250 - 7.0), 6.0, fl_26249, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_26198, c2_26202, P15_26195, K_26194, L3_26201);
(void)({ const Value t48373 = P15_26195; ({ const Value t48374[] = {({ const Value t48375 = global(NM(174), SITE(30641)); ({ const Value t48376[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w2963, "", 2, {Value(a2_26252), Value(w_26251), Value(top3_26250)}, 2))}; invoke(t48375, NM(130), SITE(30642), t48376, uint32_t(2)); }); }), ({ const Value t48377 = K_26194; ({ const Value t48378[] = {get(K_26194, NM(49), SITE(30643)), Value(0.28)}; invoke(t48377, NM(262), SITE(30644), t48378, uint32_t(2)); }); }), Value(0.7)}; invoke(t48373, NM(275), SITE(30645), t48374, uint32_t(3)); }); });
if (less(({ const Value t48379[] = {Value(6.0)}; call(r_26196, undefined, t48379, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t48380 = P15_26195; ({ const Value t48381[] = {listed({listed({Value(a2_26252), Value(top3_26250)}), listed({Value(a2_26252), Value((top3_26250 + 7.0))}), listed({Value((a2_26252 + (w_26251 * 0.6))), Value(top3_26250)})}), glass3_26253}; invoke(t48380, NM(274), SITE(30646), t48381, uint32_t(2)); }); });
} else {
(void)({ const Value t48382 = P15_26195; ({ const Value t48383[] = {Value((a2_26252 + (w_26251 * 0.2))), Value(top3_26250), Value((w_26251 * 0.6)), Value(5.0), glass3_26253}; invoke(t48382, NM(112), SITE(30647), t48383, uint32_t(5)); }); });
}
(void)({ const Value t48384[] = {K_26194, P15_26195, listed({listed({listed({Value(a2_26252), Value(7.0)}), listed({Value(a2_26252), Value(top3_26250)}), listed({Value((a2_26252 + w_26251)), Value(top3_26250)}), listed({Value((a2_26252 + w_26251)), Value(7.0)})})}), q2_26254, Value(1.4)}; call(G.tube4_2494, undefined, t48384, uint32_t(5)); });
if (less(get(L3_26201, NM(223), SITE(30648)), Value(0.01), 1)) {
{
(void)({ const Value t48387 = ({ const Value t48385 = K_26194; ({ const Value t48386[] = {G.RED12_2567, get(L3_26201, NM(223), SITE(30649))}; invoke(t48385, NM(262), SITE(30650), t48386, uint32_t(2)); }); }); set(c2_26202, NM(27), t48387, SITE(30651)); t48387; });
(void)({ const Value t48388 = c2_26202; ({ const Value t48389[] = {Value((num(({ const Value t48390 = P15_26195; ({ const Value t48391[] = {Value((a2_26252 + (w_26251 / 2.0)))}; invoke(t48390, NM(113), SITE(30652), t48391, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t48392 = P15_26195; ({ const Value t48393[] = {Value((top3_26250 + 7.4))}; invoke(t48392, NM(270), SITE(30653), t48393, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t48388, NM(46), SITE(30654), t48389, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_26203, Value(0.66), 0)) {
{
double top3_26257 = 21.0; Value wall5_26258 = ({ const Value t48394[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_26197, undefined, t48394, uint32_t(1)); });
(void)({ const Value t48395 = P15_26195; ({ const Value t48396[] = {Value(0.0), Value(0.0), Value((W9_26199 - 2.0)), Value(top3_26257), wall5_26258}; invoke(t48395, NM(112), SITE(30655), t48396, uint32_t(5)); }); });
(void)f2961(12.0, 5.4, (W9_26199 - 15.0), (top3_26257 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_26198, c2_26202, P15_26195, K_26194, L3_26201);
(void)({ const Value t48397 = P15_26195; ({ const Value t48398[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t48399[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_26197, undefined, t48399, uint32_t(1)); })}; invoke(t48397, NM(112), SITE(30656), t48398, uint32_t(5)); }); });
(void)({ const Value t48400[] = {K_26194, P15_26195, Value(function(w2964, "", 2, {Value(i_26198)}, 2))}; call(G.alive_1929, undefined, t48400, uint32_t(3)); });
(void)f2962(0.0, (W9_26199 - 2.0), 4.6, i_26198, P15_26195, K_26194, L3_26201, big3_26204, X_26200);
(void)({ const Value t48401 = P15_26195; ({ const Value t48402[] = {Value((-0.2)), Value(top3_26257), Value((W9_26199 - 1.6)), Value(0.7), ({ const Value t48403[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_26197, undefined, t48403, uint32_t(1)); })}; invoke(t48401, NM(112), SITE(30657), t48402, uint32_t(5)); }); });
for (Walk t48404(listed({Value(2.0), Value(9.0), Value(16.0)})); t48404.next();) { Value a2_26272 = t48404.now();
(void)({ const Value t48405[] = {K_26194, P15_26195, a2_26272, Value(7.5), Value((2.0 + double(i32(num(a2_26272)) & i32(3.0)))), ({ const Value t48406[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_26197, undefined, t48406, uint32_t(1)); })}; call(G.plant4_2542, undefined, t48405, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_26203, Value(0.94), 0)) {
{
{ Box* e_26273 = box(Value(0.0));
for (bool t48407 = false;; t48407 = true) { if (t48407) { e_26273 = box(e_26273->v); (e_26273->v = Value((num(e_26273->v) + 1.0)));
 } if (!less(e_26273->v, Value(4.0), 0)) break;
{
double G17_26274 = 5.2; Value rr2_26275 = Value(function(w2965, "rr2", 1, {K_26194, Value(i_26198), Value(reinterpret_cast<uint64_t>(e_26273), 0)}, 2));
if (less(f2965(Value(0.0), K_26194, i_26198, e_26273), Value(0.95), 1)) {
continue;
}
(void)({ Value t48413 = ({ const Value t48408[] = {K_26194, ({ const Value t48409 = P15_26195; ({ const Value t48410[] = {Value(((num(e_26273->v) * G17_26274) + 0.4))}; invoke(t48409, NM(113), SITE(30658), t48410, uint32_t(1)); }); }), ({ const Value t48411 = P15_26195; ({ const Value t48412[] = {Value(0.0)}; invoke(t48411, NM(270), SITE(30659), t48412, uint32_t(1)); }); }), get(P15_26195, NM(264), SITE(30660)), get(P15_26195, NM(268), SITE(30661))}; call(G.pen5_2492, undefined, t48408, uint32_t(5)); }); Value t48414 = add(Value((i_26198 * 5.0)), e_26273->v); f2921(K_26194, t48413, rr2_26275, mat5_26197, t48414, G17_26274, Value(((X_26200 + (num(e_26273->v) * G17_26274)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t48415[] = {Value(8.0)}; call(r_26196, undefined, t48415, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t48416 = P15_26195; ({ const Value t48417[] = {Value(2.0), Value(0.0), Value((W9_26199 - 5.0)), Value(1.1), ({ const Value t48418[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_26197, undefined, t48418, uint32_t(1)); })}; invoke(t48416, NM(112), SITE(30662), t48417, uint32_t(5)); }); });
(void)({ const Value t48419[] = {K_26194, P15_26195, Value(3.0), Value(12.0), Value(3.0), ({ const Value t48420[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_26197, undefined, t48420, uint32_t(1)); })}; call(G.plant4_2542, undefined, t48419, uint32_t(6)); });
(void)({ const Value t48421 = P15_26195; ({ const Value t48422[] = {({ const Value t48423[] = {Value(double(i32(i_26198) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_2506, undefined, t48423, uint32_t(7)); }), ({ const Value t48424[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_26197, undefined, t48424, uint32_t(1)); })}; invoke(t48421, NM(274), SITE(30663), t48422, uint32_t(2)); }); });
(void)({ const Value t48425 = P15_26195; ({ const Value t48426[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t48427[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_26197, undefined, t48427, uint32_t(1)); })}; invoke(t48425, NM(274), SITE(30664), t48426, uint32_t(2)); }); });
(void)({ const Value t48428 = P15_26195; ({ const Value t48429[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t48430[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_26197, undefined, t48430, uint32_t(1)); })}; invoke(t48428, NM(112), SITE(30665), t48429, uint32_t(5)); }); });
(void)({ const Value t48431 = P15_26195; ({ const Value t48432[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t48433[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_26197, undefined, t48433, uint32_t(1)); })}; invoke(t48431, NM(512), SITE(30666), t48432, uint32_t(2)); }); });
(void)({ const Value t48434[] = {K_26194, P15_26195, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_2487, NM(24), SITE(30667)), Value(1.0), Value(1.6)}; call(G.lampRow_2548, undefined, t48434, uint32_t(6)); });
}
} else {
{
double fl_26277 = (8.0 + double(i32((num(({ const Value t48435[] = {Value(9.0)}; call(r_26196, undefined, t48435, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t48436 = P15_26195; ({ const Value t48437[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_26277 * 3.3)), ({ const Value t48438[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_26197, undefined, t48438, uint32_t(1)); })}; invoke(t48436, NM(112), SITE(30668), t48437, uint32_t(5)); }); });
(void)({ const Value t48439 = P15_26195; ({ const Value t48440[] = {({ const Value t48443 = ({ const Value t48441 = global(NM(174), SITE(30669)); ({ const Value t48442[] = {made(SHAPE(12), {Value(fl_26277)}), Value(function(w2966, "", 2, {}, 2))}; invoke(t48441, NM(130), SITE(30670), t48442, uint32_t(2)); }); }); ({ const Value t48444[] = {({ const Value t48445 = global(NM(174), SITE(30671)); ({ const Value t48446[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w2967, "", 2, {Value(fl_26277)}, 2))}; invoke(t48445, NM(130), SITE(30672), t48446, uint32_t(2)); }); })}; invoke(t48443, NM(412), SITE(30673), t48444, uint32_t(1)); }); }), ({ const Value t48447[] = {K_26194, Value(0.28)}; call(G.shade5_2569, undefined, t48447, uint32_t(2)); }), Value(0.7)}; invoke(t48439, NM(275), SITE(30674), t48440, uint32_t(3)); }); });
(void)({ const Value t48448 = P15_26195; ({ const Value t48449[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_26277 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_26277 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_26277 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_26277 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_26277 * 3.3) + 11.0))})})}), ({ const Value t48450[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_26197, undefined, t48450, uint32_t(1)); }), Value(1.6)}; invoke(t48448, NM(275), SITE(30675), t48449, uint32_t(3)); }); });
if (less(get(L3_26201, NM(223), SITE(30676)), Value(0.01), 1)) {
(void)({ const Value t48451[] = {K_26194, P15_26195, listed({listed({Value(22.0), Value(((fl_26277 * 3.3) + 14.0))})}), G.RED12_2567, Value(1.0), Value(1.0)}; call(G.lampRow_2548, undefined, t48451, uint32_t(6)); });
}
}
}
return undefined;
}
// function 87061
Value w3087(const Call& c) { (void)c;   const double y_27367 = num(c.fn->held_()[0]); const double w_27348 = num(c.fn->held_()[1]);  Value x_27371 = c[0]; 
return listed({listed({listed({x_27371, Value((y_27367 + 2.3))}), listed({add(x_27371, Value(0.5)), Value((y_27367 + 2.8))})}), listed({listed({add(x_27371, Value(((w_27348 + 1.0) / 4.0))), Value((y_27367 + 2.3))}), listed({Value((num(add(x_27371, Value(((w_27348 + 1.0) / 4.0)))) - 0.5)), Value((y_27367 + 2.8))})})});
}
// function 94923
Value w3416(const Call& c) { Globals& G = *now_; (void)c;   Box* i_29824 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_29826 = c[0]; 
return ({ const Value t56439[] = {B13_29826, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_29824->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_3091, undefined, t56439, uint32_t(4)); });
}
// function 95042
Value w3424(const Call& c) { (void)c;   const Value K_29886 = c.fn->held_()[0]; const Value q2_29890 = c.fn->held_()[1]; const Value S37_29891 = c.fn->held_()[2]; Box* k_29892 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3434(K_29886, q2_29890, S37_29891, num(k_29892->v));
}
// function 98196
Value w3541(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_30763 = c.fn->held_()[0];  Value e_30764 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_30763, Value(((num(e_30764) * G.TAU54_3203) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_30763, Value(((num(e_30764) * G.TAU54_3203) / 3.0))))))))})});
}
// villa_ 99101
Value f3630(Value K_31416, Value P15_31417, Value a2_31418, Value w_31419, Value s2_31420, Value X_31421) { Globals& G = *now_; 
const Value t60065 = K_31416; needObject(t60065); Value L3_31422 = get(t60065, NM(191), SITE(37495)); Value f3_31423 = ({ const Value t60066[] = {K_31416}; call(G.near6_2489, undefined, t60066, uint32_t(1)); }); double b_31425 = (num(w_31419) * 0.62); Value ti_31426 = ({ Value t60067 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t60067, double(i32((num(f3631(1.0, s2_31420)) * 4.0)) | i32(0.0))); }); Value tile_31427 = ({ const Value t60068[] = {({ Value t60069 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t60069, double(i32((num(f3631(2.0, s2_31420)) * 4.0)) | i32(0.0))); })}; call(f3_31423, undefined, t60068, uint32_t(1)); }); Value x_31428 = ({ Value t60071 = add(a2_31418, Value(0.5)); add(t60071, Value(({ double t60070 = ((num(w_31419) - b_31425) - 1.0); (t60070 * (less(f3631(3.0, s2_31420), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_31429 = 2.9;
(void)({ const Value t60072[] = {K_31416, P15_31417, X_31421, x_31428, Value(b_31425), Value(5.7), Value(G.FZ_3277), Value(8.0), ({ const Value t60073[] = {({ const Value t60074 = ti_31426; ({ const Value t60075[] = {Value(function(w3632, "", 1, {}, 2))}; invoke(t60074, NM(16), SITE(37496), t60075, uint32_t(1)); }); })}; call(f3_31423, undefined, t60073, uint32_t(1)); })}; call(G.flank2_3285, undefined, t60072, uint32_t(9)); });
(void)({ const Value t60076 = P15_31417; ({ const Value t60077[] = {x_31428, Value(0.0), Value(b_31425), Value(5.7), ({ const Value t60078[] = {ti_31426}; call(f3_31423, undefined, t60078, uint32_t(1)); })}; invoke(t60076, NM(112), SITE(37497), t60077, uint32_t(5)); }); });
(void)({ const Value t60079 = P15_31417; ({ const Value t60080[] = {Value((num(x_31428) - 0.6)), Value((y_31429 - 0.1)), Value((b_31425 + 1.2)), Value(0.2), ({ const Value t60081[] = {({ const Value t60082 = ti_31426; ({ const Value t60083[] = {Value(function(w3633, "", 1, {}, 2))}; invoke(t60082, NM(16), SITE(37498), t60083, uint32_t(1)); }); })}; call(f3_31423, undefined, t60081, uint32_t(1)); })}; invoke(t60079, NM(112), SITE(37499), t60080, uint32_t(5)); }); });
(void)({ const Value t60084 = P15_31417; ({ const Value t60085[] = {listed({listed({Value((num(x_31428) - 0.8)), Value(y_31429)}), listed({Value((num(x_31428) - 0.1)), Value((y_31429 + 0.7))}), listed({add(add(x_31428, Value(b_31425)), Value(0.1)), Value((y_31429 + 0.7))}), listed({add(add(x_31428, Value(b_31425)), Value(0.8)), Value(y_31429)})}), tile_31427}; invoke(t60084, NM(274), SITE(37500), t60085, uint32_t(2)); }); });
(void)({ const Value t60086[] = {K_31416, P15_31417, add(x_31428, Value(0.5)), Value(0.2), Value((b_31425 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_31420, made(SHAPE(558), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_3231, undefined, t60086, uint32_t(10)); });
(void)({ const Value t60087[] = {K_31416, P15_31417, add(x_31428, Value(0.5)), Value(3.4), Value((b_31425 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_31420, Value(1.0)), made(SHAPE(558), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_3231, undefined, t60087, uint32_t(10)); });
(void)({ const Value t60088 = P15_31417; ({ const Value t60089[] = {add(x_31428, Value((b_31425 * 0.3))), Value((y_31429 + 0.7)), Value((b_31425 * 0.6)), Value(0.8), ({ const Value t60090[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_31423, undefined, t60090, uint32_t(1)); })}; invoke(t60088, NM(112), SITE(37501), t60089, uint32_t(5)); }); });
if (((less(get(get(K_31416, NM(150), SITE(37502)), NM(133), SITE(37503)), Value(0.05), 0) && less(get(L3_31422, NM(292), SITE(37504)), Value(0.4), 1)) && less(f3631(4.0, s2_31420), Value(0.6), 0))) {
{
(void)({ const Value t60091 = P15_31417; ({ const Value t60092[] = {add(x_31428, Value((b_31425 * 0.36))), Value((y_31429 + 0.8)), Value(1.4), Value(1.0), ({ const Value t60093[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_31423, undefined, t60093, uint32_t(1)); }), Value(false)}; invoke(t60091, NM(112), SITE(37505), t60092, uint32_t(6)); }); });
(void)({ const Value t60094 = P15_31417; ({ const Value t60095[] = {add(add(x_31428, Value((b_31425 * 0.36))), Value(1.6)), Value((y_31429 + 0.8)), Value(1.4), Value(1.0), ({ const Value t60096[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_31423, undefined, t60096, uint32_t(1)); }), Value(false)}; invoke(t60094, NM(112), SITE(37506), t60095, uint32_t(6)); }); });
}
}
(void)({ const Value t60097[] = {K_31416, P15_31417, add(x_31428, Value((b_31425 / 2.0))), Value(b_31425), Value(5.6), Value(2.1), tile_31427, made(SHAPE(564), {(less(f3631(5.0, s2_31420), Value(0.6), 0) ? TX(195) : TX(190)), Value(0.8), Value(0.5)})}; call(G.roof2_3233, undefined, t60097, uint32_t(8)); });
Value cx_31430 = (less(f3631(3.0, s2_31420), Value(0.5), 0) ? add(a2_31418, Value(((num(w_31419) - b_31425) / 2.0))) : add(({ Value t60098 = add(a2_31418, Value(b_31425)); add(t60098, Value(((num(w_31419) - b_31425) / 2.0))); }), Value(0.3)));
if (less(f3631(6.0, s2_31420), Value(0.6), 0)) {
{
(void)({ const Value t60099 = K_31416; ({ const Value t60100[] = {made(SHAPE(503), {(less(f3631(7.0, s2_31420), Value(0.5), 0) ? TX(2335) : TX(2336)), s2_31420, add(X_31421, cx_31430), Value((less(f3631(8.0, s2_31420), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t60101 = get(get(get(get(K_31416, NM(149), SITE(37507)), NM(79), SITE(37508)), NM(627), SITE(37509)), NM(296), SITE(37510)); element(t60101, double(i32((num(f3631(9.0, s2_31420)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3277 - 0.4)), Value(function(w3634, "", 1, {K_31416}, 2))}; invoke(t60099, NM(1510), SITE(37511), t60100, uint32_t(3)); }); });
(void)({ const Value t60102 = P15_31417; ({ const Value t60103[] = {listed({listed({listed({Value((num(cx_31430) - 1.7)), Value(0.0)}), listed({Value((num(cx_31430) - 1.7)), Value(2.3)}), listed({add(cx_31430, Value(1.9)), Value(2.5)})})}), ({ const Value t60104[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_31423, undefined, t60104, uint32_t(1)); }), Value(1.6)}; invoke(t60102, NM(275), SITE(37512), t60103, uint32_t(3)); }); });
}
} else {
(void)({ const Value t60105[] = {K_31416, P15_31417, cx_31430, Value(4.6), TX(2337), ({ const Value t60106[] = {s2_31420, Value(6.0)}; call(G.mod2_3278, undefined, t60106, uint32_t(2)); })}; call(G.grow2_3265, undefined, t60105, uint32_t(6)); });
}
Value l_31431 = ({ const Value t60107[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_31423, undefined, t60107, uint32_t(1)); });
(void)({ const Value t60108 = P15_31417; ({ const Value t60109[] = {Value((num(a2_31418) - 0.2)), Value(0.0), Value((num(w_31419) * 0.4)), Value(1.2), l_31431}; invoke(t60108, NM(112), SITE(37513), t60109, uint32_t(5)); }); });
(void)({ const Value t60110 = P15_31417; ({ const Value t60111[] = {listed({listed({listed({Value((num(a2_31418) - 0.2)), Value(0.4)}), listed({Value(({ double t60112 = (num(a2_31418) - 0.2); (t60112 + (num(w_31419) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_31418) - 0.2)), Value(0.8)}), listed({Value(({ double t60113 = (num(a2_31418) - 0.2); (t60113 + (num(w_31419) * 0.4)); })), Value(0.8)})})}), ({ const Value t60114[] = {K_31416, Value(0.16)}; call(G.shade7_3232, undefined, t60114, uint32_t(2)); }), Value(0.6)}; invoke(t60110, NM(275), SITE(37514), t60111, uint32_t(3)); }); });
{ double e_31436 = 0.0;
for (; (e_31436 < 3.0); (e_31436 = (e_31436 + 1.0))) {
(void)({ const Value t60116 = P15_31417; ({ const Value t60117[] = {({ const Value t60118[] = {Value(({ double t60119 = (num(s2_31420) * 5.0); (t60119 + e_31436); })), ({ Value t60120 = add(a2_31418, Value(0.5)); add(t60120, Value((e_31436 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_2506, undefined, t60118, uint32_t(7)); }), ({ const Value t60121[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_31423, undefined, t60121, uint32_t(1)); }), Value(false)}; invoke(t60116, NM(274), SITE(37515), t60117, uint32_t(3)); }); });
} }
return undefined;
}
Value w3630(const Call& c) { (void)c;  return Value(f3630(c[0], c[1], c[2], c[3], c[4], c[5])); }
// landmark2 99542
Value f3684(Value K_31777) { Globals& G = *now_; 
Value q2_31778 = ({ const Value t60936[] = {K_31777, get(K_31777, NM(78), SITE(37942))}; call(G.lookAt2_3281, undefined, t60936, uint32_t(2)); });
if ((((!truthy(q2_31778) || !equal(get(q2_31778, NM(121), SITE(37943)), TX(411))) || (std::fabs(({ Value t60937 = get(q2_31778, NM(594), SITE(37944)); (num(t60937) - num(get(K_31777, NM(78), SITE(37945)))); })) > 70.0)) || !truthy(G.hall2_3317))) {
return undefined;
}
(void)({ const Value t60938[] = {K_31777, get(q2_31778, NM(594), SITE(37946))}; call(G.hall2_3317, undefined, t60938, uint32_t(2)); });
return undefined;
}
// strollers 101764
Value f3781(Value K_32564) { Globals& G = *now_; 
Value t_32565 = ({ const Value t63264[] = {K_32564}; call(G.hourOf_3213, undefined, t63264, uint32_t(1)); }); double G17_32566 = 3.6; const Value t63265 = K_32564; needObject(t63265); Value c2_32567 = get(t63265, NM(159), SITE(39062)); Value world_32568 = get(t63265, NM(149), SITE(39063)); Value d_32569 = ({ const Value t63266[] = {K_32564}; call(G.dayOf2_3212, undefined, t63266, uint32_t(1)); }); bool dress9_32570 = less(get(get(K_32564, NM(150), SITE(39064)), NM(133), SITE(39065)), Value(0.1), 0);
double any2_32571 = 0.0;
for (Walk t63267(listed({get(K_32564, NM(147), SITE(39066)), get(K_32564, NM(78), SITE(39067)), get(K_32564, NM(148), SITE(39068))})); t63267.next();) { Value X_32572 = t63267.now();
if (truthy(({ Value t63272 = G.CROWD_3386; element(t63272, ({ Value t63269; t63269 = ({ const Value t63271 = ({ const Value t63270[] = {K_32564, X_32572}; call(G.lookAt2_3281, undefined, t63270, uint32_t(2)); }); if (t63271.none()) goto L63268; get(t63271, NM(121), SITE(39069)); }); L63268: t63269; })); }))) {
(void)(any2_32571 = 1.0);
}
}
if (!truthy(any2_32571)) {
return undefined;
}
{ double row7_32573 = 0.0;
for (; (row7_32573 < 3.0); (row7_32573 = (row7_32573 + 1.0))) {
{ double i_32574 = std::floor(((num(get(K_32564, NM(147), SITE(39070))) - 26.0) / G17_32566)); double e_32575 = std::ceil((num(add(get(K_32564, NM(148), SITE(39071)), Value(26.0))) / G17_32566));
for (; (i_32574 <= e_32575); (i_32574 = (i_32574 + 1.0))) {
{
double s2_32576 = ({ double t63275 = (i_32574 * 3.0); (t63275 + row7_32573); }); Value h4_32577 = ({ const Value t63276[] = {Value(s2_32576), Value(71.0)}; call(G.hash_259, undefined, t63276, uint32_t(2)); }); double X02_32578 = (num(({ double t63278 = i_32574; add(Value(t63278), ({ const Value t63277[] = {Value(s2_32576), Value(72.0)}; call(G.hash_259, undefined, t63277, uint32_t(2)); })); })) * G17_32566); Value look7_32579 = ({ Value t63280; t63280 = ({ const Value t63282 = ({ const Value t63281[] = {K_32564, Value(X02_32578)}; call(G.lookAt2_3281, undefined, t63281, uint32_t(2)); }); if (t63282.none()) goto L63279; get(t63282, NM(121), SITE(39072)); }); L63279: t63280; }); Value n3_32580 = element(G.CROWD_3386, look7_32579);
if (!truthy(n3_32580)) {
continue;
}
Value on13_32581 = ({ const Value t63283[] = {Value((((({ double t63288 = (num(n3_32580) * num(({ const Value t63285 = ({ const Value t63284 = element(G.BUSY_3388, look7_32579); truthy(t63284) ? t63284 : G.DAYTIME_3389; }); ({ const Value t63286[] = {t_32565}; call(t63285, undefined, t63286, uint32_t(1)); }); }))); (t63288 * (1.0 - (0.45 * num(({ const Value t63287[] = {Value((num(get(get(K_32564, NM(150), SITE(39073)), NM(133), SITE(39074))) * 2.0))}; call(G.clamp4_255, undefined, t63287, uint32_t(1)); }))))); }) * 0.62) - num(h4_32577)) * 45.0))}; call(G.clamp4_255, undefined, t63283, uint32_t(1)); });
if ((((((less(on13_32581, Value(0.02), 0) || less(({ const Value t63289 = world_32568; ({ const Value t63290[] = {Value((X02_32578 - 24.0))}; invoke(t63289, NM(427), SITE(39075), t63290, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t63291 = world_32568; ({ const Value t63292[] = {Value(X02_32578)}; invoke(t63291, NM(427), SITE(39076), t63292, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t63293 = world_32568; ({ const Value t63294[] = {Value((X02_32578 + 24.0))}; invoke(t63293, NM(427), SITE(39077), t63294, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t63296; t63296 = ({ const Value t63298 = ({ const Value t63297[] = {K_32564, Value((X02_32578 - 25.0))}; call(G.lookAt2_3281, undefined, t63297, uint32_t(2)); }); if (t63298.none()) goto L63295; get(t63298, NM(121), SITE(39078)); }); L63295: t63296; }))) || !truthy(({ Value t63300; t63300 = ({ const Value t63302 = ({ const Value t63301[] = {K_32564, Value((X02_32578 + 25.0))}; call(G.lookAt2_3281, undefined, t63301, uint32_t(2)); }); if (t63302.none()) goto L63299; get(t63302, NM(121), SITE(39079)); }); L63299: t63300; })))) {
continue;
}
double dir_32582 = (less(({ const Value t63303[] = {Value(s2_32576), Value(73.0)}; call(G.hash_259, undefined, t63303, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still12_32583 = less(({ const Value t63304[] = {Value(s2_32576), Value(74.0)}; call(G.hash_259, undefined, t63304, uint32_t(2)); }), Value(0.14), 0); const Value t63308 = listOf((still12_32583 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t63305[] = {get(K_32564, NM(153), SITE(39080)), Value((0.8 + (0.75 * num(({ const Value t63306[] = {Value(s2_32576), Value(75.0)}; call(G.hash_259, undefined, t63306, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t63307[] = {Value(s2_32576), Value(76.0)}; call(G.hash_259, undefined, t63307, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3275, undefined, t63305, uint32_t(5)); }))); Value u_32584 = element(t63308, 0.0); Value a2_32585 = element(t63308, 1.0);
if (((num(a2_32585) * num(on13_32581)) < 0.03)) {
continue;
}
Value g_32586 = get(c2_32567, NM(30), SITE(39081)); double z_32587 = ({ double t63310 = (46.2 - (row7_32573 * 1.35)); (t63310 + (0.5 * num(({ const Value t63309[] = {Value(s2_32576), Value(77.0)}; call(G.hash_259, undefined, t63309, uint32_t(2)); })))); }); double X_32588 = (X02_32578 + (dir_32582 * num(u_32584))); bool pair3_32589 = (!still12_32583 && less(({ const Value t63311[] = {Value(s2_32576), Value(78.0)}; call(G.hash_259, undefined, t63311, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t63312 = ((num(g_32586) * num(a2_32585)) * num(on13_32581)); set(c2_32567, NM(30), Value(t63312), SITE(39082)); t63312; });

if (pair3_32589) {
(void)f3782((X_32588 - (dir_32582 * 0.75)), (s2_32576 + 50021.0), still12_32583, u_32584, look7_32579, dress9_32570, t_32565, K_32564, z_32587, d_32569, dir_32582);
}
(void)f3782(X_32588, s2_32576, still12_32583, u_32584, look7_32579, dress9_32570, t_32565, K_32564, z_32587, d_32569, dir_32582);
(void)({ const Value t63313 = g_32586; set(c2_32567, NM(30), t63313, SITE(39083)); t63313; });
}
} }
} }
return undefined;
}
// pick7 104743
Value f3827(Value l_32955, Value u_32956) { 
return element(l_32955, double(i32((num(u_32956) * num(lengthOf(l_32955, SITE(39387))))) | i32(0.0)));
}
// h4 104751
Value f3830(double e_32993, Value sd_32951, double k_32965) { Globals& G = *now_; 
return ({ const Value t63900[] = {sd_32951, Value((763.0 + e_32993)), Value(k_32965)}; call(G.hash_259, undefined, t63900, uint32_t(3)); });
}
// function 105039
Value w3871(const Call& c) { (void)c;   Box* s2_33378 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33397 = c[0]; 
return Value((({ Value t64563 = s2_33378->v; less(t64563, get(q2_33397, NM(78), SITE(39768)), 1); }) && ({ Value t64564 = s2_33378->v; less(t64564, get(q2_33397, NM(76), SITE(39769)), 0); })));
}
// put7 105198
Value f3899(Value X_33611, Value z_33612, Value side7_33613, Value sc_33592, Value out10_33594) { Globals& G = *now_; 
Value p_33614 = ({ const Value t64894 = sc_33592; ({ const Value t64895[] = {X_33611, out10_33594}; invoke(t64894, NM(193), SITE(39972), t64895, uint32_t(2)); }); }); Value e_33615 = (less(side7_33613, Value(0.0), 0) ? get(p_33614, NM(1698), SITE(39973)) : get(p_33614, NM(1714), SITE(39974))); double o_33616 = Jmax(num(e_33615), (less(side7_33613, Value(0.0), 0) ? (num(z_33612) - 30.0) : (num(add(e_33615, z_33612)) - 35.6))); Value l_33617 = ({ const Value t64896[] = {p_33614, Value((num(side7_33613) * o_33616))}; call(G.bow2_3457, undefined, t64896, uint32_t(2)); });
return made(SHAPE(603), {({ Value t64897 = get(p_33614, NM(7), SITE(39975)); add(t64897, Value((num(get(p_33614, NM(159), SITE(39976))) * num(l_33617)))); }), ({ Value t64898 = get(p_33614, NM(138), SITE(39977)); add(t64898, Value((num(get(p_33614, NM(145), SITE(39978))) * num(l_33617)))); }), ({ const Value t64899 = sc_33592; ({ const Value t64900[] = {p_33614, side7_33613, Value(o_33616), X_33611}; invoke(t64899, NM(1204), SITE(39979), t64900, uint32_t(4)); }); })});
}
// function 105423
Value w3925(const Call& c) { (void)c;   const Value l_33816 = c.fn->held_()[0]; const Value A3_33815 = c.fn->held_()[1]; const Value i_33817 = c.fn->held_()[2]; const Value N8_33727 = c.fn->held_()[3];  Value v_33818 = c[0]; Value j_33819 = c[1]; 
return ((less(j_33819, Value(4.0), 0) || less(j_33819, Value((num(lengthOf(l_33816, SITE(40303))) - 4.0)), 3)) ? v_33818 : Value(f3922(A3_33815, i_33817, j_33819, N8_33727)));
}
// function 105484
Value w3940(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33873 = c.fn->held_()[0];  Value e_33890 = c[0]; 
return ({ const Value t65498 = get(e_33890, NM(1029), SITE(40473)); Value t65497 = get(t65498, NM(560), SITE(40471)); if (t65497.none()) { t65497 = ({ const Value t65499[] = {({ const Value t65500 = sc_33873; ({ const Value t65501[] = {({ const Value t65502[] = {get(get(e_33890, NM(1029), SITE(40474)), NM(159), SITE(40475)), get(get(e_33890, NM(1029), SITE(40476)), NM(364), SITE(40477)), Value(0.42)}; call(G.mixc6_3517, undefined, t65502, uint32_t(3)); }), Value(0.9)}; invoke(t65500, NM(309), SITE(40478), t65501, uint32_t(2)); }); }), get(get(e_33890, NM(1029), SITE(40479)), NM(590), SITE(40480))}; call(G.dim3_3518, undefined, t65499, uint32_t(2)); }); set(t65498, NM(560), t65497, SITE(40472)); } t65497; });
}
// fan3 105587
Value f3986(Value q2_33995, double kind3_33996, Value c2_33997, Value s2_33998, Value sh3_33999, Value o_33978, Value L3_33975) { 
{ double i_34000 = 1.0;
for (; ({ double t65620 = (i_34000 + 1.0); less(Value(t65620), lengthOf(q2_33995, SITE(40670)), 0); }); (i_34000 = (i_34000 + 1.0))) {
for (Walk t65621(listed({element(q2_33995, 0.0), element(q2_33995, i_34000), element(q2_33995, (i_34000 + 1.0))})); t65621.next();) { Value e_34001 = t65621.now();
{
Value w_34002 = ({ const Value t65622 = o_33978; ({ const Value t65623[] = {e_34001}; invoke(t65622, NM(813), SITE(40671), t65623, uint32_t(1)); }); });
(void)({ const Value t65624 = L3_33975; ({ const Value t65625[] = {get(e_34001, NM(253), SITE(40672)), ({ const Value t65626[] = {e_34001}; call(c2_33997, undefined, t65626, uint32_t(1)); }), Value(kind3_33996), element(w_34002, 0.0), element(w_34002, 1.0), (truthy(s2_33998) ? ({ const Value t65627[] = {e_34001}; call(s2_33998, undefined, t65627, uint32_t(1)); }) : null), (truthy(s2_33998) ? ({ const Value t65628[] = {e_34001}; call(sh3_33999, undefined, t65628, uint32_t(1)); }) : Value(0.0))}; invoke(t65624, NM(476), SITE(40673), t65625, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// wet7 106872
double f4056(double y_34562, Value B13_34528) { Globals& G = *now_; 
return (less(get(B13_34528, NM(1741), SITE(41224)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t66578[] = {Value(y_34562), Value(0.0), Value(1.6)}; call(G.ease_258, undefined, t66578, uint32_t(3)); }))))));
}
// p0 106949
Value f4065(Value e_34638, Value side7_34633, Value w_34527, Value C6_34529, Value sc_34521, Value m3_34525, Value dir_34526, Value out10_34523) { Globals& G = *now_; 
Value p_34639 = f4054(e_34638, C6_34529, sc_34521, m3_34525, dir_34526, out10_34523); Value g_34640 = (less(side7_34633, Value(0.0), 0) ? get(p_34639, NM(1698), SITE(41237)) : get(p_34639, NM(1699), SITE(41238))); Value d_34641 = ({ const Value t66671[] = {e_34638}; call(G.wing_3613, undefined, t66671, uint32_t(1)); }); double h4_34642 = ({ double t66675 = Jmax((-0.1), ({ Value t66673 = ({ Value t66672 = get(p_34639, NM(78), SITE(41239)); f4049(w_34527, t66672, d_34641, get(p_34639, NM(220), SITE(41240)), side7_34633); }); (num(t66673) - num(get(p_34639, NM(220), SITE(41241)))); })); (t66675 + (0.3 * num(({ const Value t66674[] = {e_34638, Value((-G.RUN3_3604)), Value((-13.0))}; call(G.ease_258, undefined, t66674, uint32_t(3)); })))); });
return made(SHAPE(609), {p_34639, Value((num(side7_34633) * num(add(g_34640, d_34641)))), Value(Jmin(h4_34642, (G.TOP5_3605 + 0.75)))});
}
// function 107131
Value w4093(const Call& c) { (void)c;     Value u_34861 = c[0]; 
return u_34861;
}
// function 112333
Value w4272(const Call& c) { (void)c;     Value s2_36318 = c[0]; Value i_36319 = c[1]; 
return i_36319;
}
// function 112793
Value w4358(const Call& c) { Globals& G = *now_; (void)c;   const Value x_36713 = c.fn->held_()[0]; const double b_36726 = num(c.fn->held_()[1]); const double h4_36727 = num(c.fn->held_()[2]);  Value q2_36728 = c[0]; 
return Value(((((less(({ const Value t70151[] = {Value((num(get(q2_36728, NM(7), SITE(43503))) - num(x_36713)))}; call(G.abs10_3766, undefined, t70151, uint32_t(1)); }), Value(1.5), 0) && less(Value(b_36726), get(q2_36728, NM(126), SITE(43504)), 1)) && less(Value(b_36726), ({ Value t70152 = get(q2_36728, NM(126), SITE(43505)); add(t70152, get(q2_36728, NM(4), SITE(43506))); }), 0)) && less(Value(h4_36727), get(q2_36728, NM(8), SITE(43507)), 1)) && less(Value(h4_36727), ({ Value t70153 = get(q2_36728, NM(8), SITE(43508)); add(t70153, get(q2_36728, NM(202), SITE(43509))); }), 0)));
}
// barrier 114748
Value f4540(Value A3_37851, Value st4_37852) { Globals& G = *now_; 
Value m3_37853 = get(get(A3_37851, NM(4), SITE(44914)), NM(122), SITE(44915)); Value E2_37854 = get(m3_37853, NM(76), SITE(44916)); Value H6_37855 = ({ const Value t72146 = A3_37851; Value t72145 = get(t72146, NM(1814), SITE(44917)); if (!truthy(t72145)) { t72145 = ({ const Value t72147[] = {Value(900.0)}; construct(G.Heap_3962, t72147, uint32_t(1)); }); set(t72146, NM(1814), t72145, SITE(44918)); } t72145; }); Value W9_37856 = get(st4_37852, NM(1475), SITE(44919)); Value c2_37857 = ({ Value t72149; t72149 = ({ const Value t72150 = W9_37856; if (t72150.none()) goto L72148; get(t72150, NM(1120), SITE(44920)); }); L72148: t72149; }); Value was_37858 = ({ const Value t72151 = get(A3_37851, NM(1815), SITE(44921)); truthy(t72151) ? t72151 : TX(2); }); Value key7_37859 = (truthy(c2_37857) ? ({ const Value t72152 = get(W9_37856, NM(152), SITE(44922)); ({ const Value t72153[] = {Value(3.0)}; invoke(t72152, NM(194), SITE(44923), t72153, uint32_t(1)); }); }) : TX(2576));
if ((({ Value t72154 = add(get(m3_37853, NM(78), SITE(44924)), E2_37854); (num(t72154) - num(get(st4_37852, NM(78), SITE(44925)))); }) > 1500.0)) {
{
(void)({ const Value t72155 = null; set(A3_37851, NM(1816), t72155, SITE(44926)); t72155; });
return undefined;
}
}
Value p_37860 = ({ const Value t72156 = get(A3_37851, NM(1468), SITE(44927)); ({ const Value t72157[] = {add(get(m3_37853, NM(78), SITE(44928)), E2_37854), Value(object())}; invoke(t72156, NM(54), SITE(44929), t72157, uint32_t(2)); }); }); Value e_37861 = get(A3_37851, NM(846), SITE(44930)); double ca_37862 = std::cos(num(get(p_37860, NM(125), SITE(44931)))); double sa_37863 = std::sin(num(get(p_37860, NM(125), SITE(44932))));
if (!equal(was_37858, key7_37859)) {
{
(void)({ const Value t72158 = key7_37859; set(A3_37851, NM(1815), t72158, SITE(44933)); t72158; });
(void)({ const double t72159 = 0.0; set(H6_37855, NM(145), Value(t72159), SITE(44934)); t72159; });
Value mid5_37864 = ({ const Value t72163 = ({ Value t72161; t72161 = get(({ const Value t72162 = W9_37856; if (t72162.none()) goto L72160; get(t72162, NM(253), SITE(44935)); }), NM(114), SITE(44936)); L72160: t72161; }); truthy(t72163) ? t72163 : Value(0.0); }); Value give_37865 = (truthy(c2_37857) ? ({ const Value t72164[] = {c2_37857, get(W9_37856, NM(152), SITE(44937))}; call(G.wallAt_3848, undefined, t72164, uint32_t(2)); }) : Value(0.0)); double soft9_37866 = (truthy(c2_37857) ? Jmax(num(give_37865), (({ Value t72165 = get(c2_37857, NM(299), SITE(44938)); Jmin(num(t72165), num(get(c2_37857, NM(266), SITE(44939)))); }) + 0.1)) : 0.0);

{ double i_37888 = 0.0;
for (; (i_37888 < 44.0); (i_37888 = (i_37888 + 1.0))) {
{
double o_37889 = ({ double t72167 = G.EL2_3870; (t72167 + (i_37888 * 0.235)); }); Value q2_37890 = (truthy(double(i32(double(i32(i_37888) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED17_3891 : G.WHITE29_3892);
(void)f4544(0.0, 0.0, Value(o_37889), Value((o_37889 + 0.235)), 0.0, 1.15, q2_37890, give_37865, undefined, H6_37855, mid5_37864, ca_37862, sa_37863);
(void)({ Value t72169 = f4542(G.WHITE29_3892, 0.8); f4544(0.0, 0.8, Value(o_37889), Value((o_37889 + 0.235)), 1.15, 1.15, t72169, give_37865, Value(({ double t72168 = (num(give_37865) * 0.6); Jmax(t72168, (num(give_37865) - 0.55)); })), H6_37855, mid5_37864, ca_37862, sa_37863); });
}
} }
{ double r_37891 = 0.0;
for (; (r_37891 < 3.0); (r_37891 = (r_37891 + 1.0))) {
{ double i_37892 = 0.0;
for (; (i_37892 < 17.0); (i_37892 = (i_37892 + 1.0))) {
{
double o_37893 = ({ double t72172 = (G.EL2_3870 + 0.05); (t72172 + (i_37892 * 0.605)); }); double lean5_37894 = (truthy(c2_37857) ? ((0.05 * std::sin(({ double t72173 = (i_37892 * 3.1); (t72173 + (r_37891 * 2.3)); }))) * Jmin(1.0, soft9_37866)) : 0.0); double d_37895 = Jmin((soft9_37866 + 0.45), num(add(give_37865, Value(0.55))));
for (Walk t72174(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t72174.next();) { const Value t72175 = listOf(t72174.now()); Value a2_37896 = element(t72175, 0.0); Value b_37897 = element(t72175, 1.0); Value k_37898 = element(t72175, 2.0);
(void)({ Value t72178 = add(Value(o_37893), a2_37896); Value t72179 = add(Value(o_37893), b_37897); double t72180 = ((r_37891 * 0.27) + 0.01); double t72181 = ((r_37891 * 0.27) + 0.25); Value t72182 = ({ Value t72177 = G.DARK9_3890; f4542(t72177, (num(k_37898) * (1.0 + (0.12 * double(i32(({ double t72176 = i_37892; (t72176 + r_37891); })) & i32(1.0)))))); }); f4544((-0.7), (-0.7), t72178, t72179, t72180, t72181, t72182, Value((truthy(c2_37857) ? (d_37895 + lean5_37894) : 0.0)), undefined, H6_37855, mid5_37864, ca_37862, sa_37863); });
}
}
} }
} }
{ double i_37899 = 0.0;
for (; (i_37899 < 17.0); (i_37899 = (i_37899 + 1.0))) {
(void)({ double t72186 = ({ double t72184 = (G.EL2_3870 + 0.05); (t72184 + (i_37899 * 0.605)); }); double t72187 = ({ double t72185 = (G.EL2_3870 + 0.59); (t72185 + (i_37899 * 0.605)); }); Value t72188 = f4542(G.DARK9_3890, 1.3); f4544((-0.7), 0.0, Value(t72186), Value(t72187), 0.8, 0.8, t72188, Value((truthy(c2_37857) ? Jmin((soft9_37866 + 0.45), num(add(give_37865, Value(0.55)))) : 0.0)), give_37865, H6_37855, mid5_37864, ca_37862, sa_37863); });
} }
}
}
(void)({ const Value t72189 = get(A3_37851, NM(338), SITE(44940)); ({ const Value t72190[] = {TX(1854)}; invoke(t72189, NM(639), SITE(44941), t72190, uint32_t(1)); }); });
(void)({ const Value t72191 = p_37860; set(A3_37851, NM(1816), t72191, SITE(44942)); t72191; });
(void)({ const Value t72192 = get(A3_37851, NM(338), SITE(44943)); ({ const Value t72193[] = {TX(2577), Value(1.0)}; invoke(t72192, NM(199), SITE(44944), t72193, uint32_t(2)); }); });
(void)f4546(A3_37851);
return undefined;
}
Value w4540(const Call& c) { (void)c;  return Value(f4540(c[0], c[1])); }
// function 118594
Value w4709(const Call& c) { (void)c;   const Value n3_38892 = c.fn->held_()[0]; const Value K_38870 = c.fn->held_()[1]; const double back5_38872 = num(c.fn->held_()[2]);  Value w_38893 = c[0]; 
return made(SHAPE(681), {Value(((num(({ Value t73604 = (truthy(n3_38892) ? element(get(element(get(K_38870, NM(574), SITE(45889)), 0.0), NM(462), SITE(45890)), 0.0) : Value(0.0)); add(t73604, element(w_38893, 0.0)); })) * 100.0) - back5_38872)), Value((num(element(w_38893, 1.0)) * 100.0))});
}
// tile 118729
Value f4737(double q2_39035, double r_39036, Value f3_39037, Value lit7_39038, Value n3_39039, double tw_38983, double sideY_38982, double th2_38984, Value c2_38986, Value E2_38967, Value body3_38968, Value cut3_38989, double kE_38985, Box* more7_38971, Value ink2_38972, Value note2_38991, Value wheels2_38993, Value wheelsF_38994, Value pipes_38995) { Globals& G = *now_; 
double x_39040 = (q2_39035 * tw_38983); double y_39041 = (sideY_38982 + (r_39036 * th2_38984));
(void)({ const Value t74586 = c2_38986; invoke(t74586, NM(35), SITE(46439), nullptr, uint32_t(0)); });
(void)({ const Value t74587 = c2_38986; ({ const Value t74588[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t74587, NM(567), SITE(46440), t74588, uint32_t(6)); }); });
(void)({ const Value t74589 = c2_38986; invoke(t74589, NM(179), SITE(46441), nullptr, uint32_t(0)); });
(void)({ const Value t74590 = c2_38986; ({ const Value t74591[] = {Value(x_39040), Value(y_39041), Value(tw_38983), Value(th2_38984)}; invoke(t74590, NM(244), SITE(46442), t74591, uint32_t(4)); }); });
(void)({ const Value t74592 = c2_38986; invoke(t74592, NM(316), SITE(46443), nullptr, uint32_t(0)); });
if (!truthy(get(E2_38967, NM(681), SITE(46444)))) {
{
(void)({ const Value t74596 = ({ const Value t74593[] = {({ const Value t74594 = body3_38968; ({ const Value t74595[] = {Value(function(w4738, "", 1, {}, 2))}; invoke(t74594, NM(16), SITE(46445), t74595, uint32_t(1)); }); })}; call(G.css5_3994, undefined, t74593, uint32_t(1)); }); set(c2_38986, NM(27), t74596, SITE(46446)); t74596; });
if (!truthy(cut3_38989)) {
(void)({ const Value t74597 = c2_38986; ({ const Value t74598[] = {Value(x_39040), Value(y_39041), Value(tw_38983), Value(th2_38984)}; invoke(t74597, NM(46), SITE(46447), t74598, uint32_t(4)); }); });
} else {
{
(void)({ const Value t74599 = c2_38986; invoke(t74599, NM(179), SITE(46448), nullptr, uint32_t(0)); });
Value s2_39046 = get(E2_38967, NM(1854), SITE(46449)); Value l_39047 = ({ Arr* t74600 = array(2); t74600->push(listed({add(element(element(s2_39046, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_39046, 0.0), 1.0)) - 3.0))})); spread(t74600, ({ const Value t74601 = s2_39046; ({ const Value t74602[] = {Value(function(w4741, "", 2, {s2_39046}, 2))}; invoke(t74601, NM(16), SITE(46450), t74602, uint32_t(1)); }); })); Value{t74600}; });
(void)({ const Value t74603 = l_39047; ({ const Value t74604[] = {Value(function(w4742, "", 2, {c2_38986, Value(x_39040), Value(tw_38983), Value(kE_38985), Value(y_39041), Value(th2_38984)}, 2))}; invoke(t74603, NM(21), SITE(46451), t74604, uint32_t(1)); }); });
for (Walk t74605(({ const Value t74608 = ({ const Value t74607 = l_39047; invoke(t74607, NM(231), SITE(46452), nullptr, uint32_t(0)); }); invoke(t74608, NM(221), SITE(46453), nullptr, uint32_t(0)); })); t74605.next();) { const Value t74606 = listOf(t74605.now()); Value a2_39056 = element(t74606, 0.0); Value b_39057 = element(t74606, 1.0);
(void)({ const Value t74609 = c2_38986; ({ const Value t74610[] = {Value(f4739(Value((-num(a2_39056))), x_39040, tw_38983, kE_38985)), Value(f4740(b_39057, y_39041, th2_38984, kE_38985))}; invoke(t74609, NM(185), SITE(46454), t74610, uint32_t(2)); }); });
}
(void)({ const Value t74611 = c2_38986; invoke(t74611, NM(184), SITE(46455), nullptr, uint32_t(0)); });
(void)({ const Value t74612 = c2_38986; invoke(t74612, NM(181), SITE(46456), nullptr, uint32_t(0)); });
(void)({ const Value t74613 = c2_38986; invoke(t74613, NM(179), SITE(46457), nullptr, uint32_t(0)); });
(void)({ const Value t74614 = c2_38986; ({ const Value t74615[] = {Value(x_39040), Value(y_39041), Value(tw_38983), Value(th2_38984)}; invoke(t74614, NM(244), SITE(46458), t74615, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t74616 = c2_38986; ({ const Value t74617[] = {Value(kE_38985), Value(0.0), Value(0.0), Value((-kE_38985)), Value((x_39040 + (tw_38983 / 2.0))), Value(((y_39041 + th2_38984) - 2.0))}; invoke(t74616, NM(567), SITE(46459), t74617, uint32_t(6)); }); });
Value P15_39042 = ({ const Value t74618[] = {c2_38986, ({ Obj* t74619 = object(7); copyInto(t74619, more7_38971->v); t74619->put(NM(6), body3_38968); t74619->put(NM(1097), ink2_38972); t74619->put(NM(224), lit7_39038); t74619->put(NM(506), n3_39039); t74619->put(NM(1019), Value(1.0)); t74619->put(NM(577), Value((r_39036 == 0.0))); Value{t74619}; })}; construct(G.Pen3_3989, t74618, uint32_t(2)); });
if (truthy(n3_39039)) {
{
Value o_39058 = ({ const Value t74620 = get(P15_39042, NM(582), SITE(46460)); ({ const Value t74621[] = {P15_39042}; invoke(t74620, NM(1862), SITE(46461), t74621, uint32_t(1)); }); }); Value l_39059 = (equal(n3_39039, note2_38991) ? wheels2_38993 : wheelsF_38994);
(void)({ const Value t74622 = Value(function(w4743, "", 0, {l_39059, o_39058}, 2)); set(P15_39042, NM(582), t74622, SITE(46462)); t74622; });
if (equal(n3_39039, note2_38991)) {
{
Value t_39061 = ({ const Value t74623 = get(P15_39042, NM(786), SITE(46463)); ({ const Value t74624[] = {P15_39042}; invoke(t74623, NM(1862), SITE(46464), t74624, uint32_t(1)); }); });
(void)({ const Value t74625 = Value(function(w4744, "", 3, {pipes_38995, t_39061}, 2)); set(P15_39042, NM(786), t74625, SITE(46465)); t74625; });
}
}
}
}
(void)({ const Value t74626 = f3_39037; ({ const Value t74627[] = {E2_38967, P15_39042}; invoke(t74626, NM(236), SITE(46466), t74627, uint32_t(2)); }); });
(void)({ const Value t74628 = c2_38986; invoke(t74628, NM(40), SITE(46467), nullptr, uint32_t(0)); });
return undefined;
}
// function 119008
Value w4786(const Call& c) { (void)c;   const double kS_38981 = num(c.fn->held_()[0]); const double S37_38973 = num(c.fn->held_()[1]); const double sideY_38982 = num(c.fn->held_()[2]); const double TT_38975 = num(c.fn->held_()[3]);  Value p_39328 = c[0]; 
return ({ Value t74883 = element(p_39328, 2.0); f4762(t74883, element(p_39328, 1.0), kS_38981, S37_38973, sideY_38982, TT_38975); });
}
// function 119483
Value w4887(const Call& c) { (void)c;     Value q2_39926 = c[0]; 
return Value(equal(get(q2_39926, NM(57), SITE(46724)), TX(2608)));
}
// longnose 122574
Value f4948(Value P15_40188, Value col_40189, Value o_40190) { Globals& G = *now_; if (missing(o_40190)) o_40190 = Value(object()); 
Value top3_40191 = ({ const Value t76044 = get(o_40190, NM(13), SITE(47091)); !t76044.none() ? t76044 : Value(300.0); });
(void)({ const Value t76045 = P15_40188; ({ const Value t76046[] = {({ const Value t76047[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx2_4003, undefined, t76047, uint32_t(5)); }), TX(1523)}; invoke(t76045, NM(126), SITE(47092), t76046, uint32_t(2)); }); });
(void)({ const Value t76048 = P15_40188; ({ const Value t76049[] = {({ const Value t76050[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx2_4003, undefined, t76050, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(263), Value(0.25)}), listed({Value(0.7), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t76048, NM(1869), SITE(47093), t76049, uint32_t(4)); }); });
(void)({ const Value t76051 = P15_40188; ({ const Value t76052[] = {({ const Value t76053[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx2_4003, undefined, t76053, uint32_t(5)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t76051, NM(569), SITE(47094), t76052, uint32_t(4)); }); });
for (Walk t76054(listed({Value(168.0), Value(208.0)})); t76054.next();) { Value y_40199 = t76054.now();
(void)({ const Value t76055 = P15_40188; ({ const Value t76056[] = {glue({TX(2626), y_40199, TX(2627), y_40199}), Value(1.6), TX(242), Value(0.5)}; invoke(t76055, NM(569), SITE(47095), t76056, uint32_t(4)); }); });
}
Value c2_40192 = ({ const Value t76057[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top3_40191) - 10.0)), Value(12.0)}), listed({Value(70.0), top3_40191, Value(8.0)}), listed({Value((-70.0)), top3_40191, Value(8.0)}), listed({Value((-86.0)), Value((num(top3_40191) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_4002, undefined, t76057, uint32_t(8)); });
(void)({ const Value t76058 = P15_40188; ({ const Value t76059[] = {c2_40192, col_40189}; invoke(t76058, NM(201), SITE(47096), t76059, uint32_t(2)); }); });
(void)({ const Value t76060 = P15_40188; ({ const Value t76061[] = {c2_40192, Value(120.0), top3_40191, listed({listed({Value(0.0), G.SH_4011, Value(0.4)}), listed({Value(0.4), G.SH_4011, Value(0.0)}), listed({Value(0.85), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t76060, NM(265), SITE(47097), t76061, uint32_t(4)); }); });
(void)({ const Value t76062 = P15_40188; ({ const Value t76063[] = {c2_40192, Value(0.6), TX(2589), Value(0.6)}; invoke(t76062, NM(203), SITE(47098), t76063, uint32_t(4)); }); });
(void)({ Value t76065 = listed({Value(236.0), Value(82.0), Value((num(top3_40191) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f4927(P15_40188, t76065, TX(13), made(SHAPE(703), {({ const Value t76064[] = {Value(236.0), Value((num(top3_40191) - 22.0)), Value(0.5)}; call(G.I_4001, undefined, t76064, uint32_t(3)); }), Value(42.0), Value(0.95), Value(0.0), Value(2.4)})); });
(void)({ const Value t76066 = P15_40188; ({ const Value t76067[] = {glue({TX(2628), Value((num(top3_40191) - 21.0))}), Value(4.0), col_40189, Value(1.0)}; invoke(t76066, NM(203), SITE(47099), t76067, uint32_t(4)); }); });
(void)({ const Value t76068 = P15_40188; ({ const Value t76069[] = {TX(2629), Value(1.1), TX(242), Value(0.9)}; invoke(t76068, NM(569), SITE(47100), t76069, uint32_t(4)); }); });
Value v_40193 = ({ const Value t76070[] = {Value((num(top3_40191) - 30.0)), Value(84.0), Value((num(top3_40191) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan2_4005, undefined, t76070, uint32_t(7)); });
(void)({ const Value t76071 = P15_40188; ({ const Value t76072[] = {v_40193, TX(1523)}; invoke(t76071, NM(201), SITE(47101), t76072, uint32_t(2)); }); });
(void)({ const Value t76073 = P15_40188; ({ const Value t76074[] = {v_40193, Value((num(top3_40191) - 30.0)), Value((num(top3_40191) - 13.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(263), Value(0.3)}), listed({Value(0.7), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t76073, NM(265), SITE(47102), t76074, uint32_t(4)); }); });
for (Walk t76075(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t76075.next();) { Value x_40200 = t76075.now();
(void)({ const Value t76076 = P15_40188; ({ const Value t76077[] = {({ const Value t76078[] = {Value((num(x_40200) - 4.0)), Value((num(top3_40191) - 1.0)), add(x_40200, Value(4.0)), add(top3_40191, Value(5.0)), Value(2.0)}; call(G.bx2_4003, undefined, t76078, uint32_t(5)); }), TX(1525)}; invoke(t76076, NM(201), SITE(47103), t76077, uint32_t(2)); }); });
}
Value f3_40194 = ({ const Value t76079[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_4002, undefined, t76079, uint32_t(6)); });
(void)({ const Value t76080 = P15_40188; ({ const Value t76081[] = {f3_40194, col_40189}; invoke(t76080, NM(126), SITE(47104), t76081, uint32_t(2)); }); });
(void)({ const Value t76082 = P15_40188; ({ const Value t76083[] = {f3_40194, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_4011, Value(0.6)}), listed({Value(0.4), G.SH_4011, Value(0.1)}), listed({Value(0.8), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.24)})})}; invoke(t76082, NM(1869), SITE(47105), t76083, uint32_t(4)); }); });
(void)({ const Value t76084 = P15_40188; ({ const Value t76085[] = {f3_40194, Value(0.6), TX(2589), Value(0.7)}; invoke(t76084, NM(569), SITE(47106), t76085, uint32_t(4)); }); });
Value h4_40195 = ({ const Value t76086[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_4005, undefined, t76086, uint32_t(7)); });
(void)({ const Value t76087 = P15_40188; ({ const Value t76088[] = {h4_40195, col_40189}; invoke(t76087, NM(201), SITE(47107), t76088, uint32_t(2)); }); });
(void)({ const Value t76089 = P15_40188; ({ const Value t76090[] = {h4_40195, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_4011, Value(0.45)}), listed({Value(0.2), G.SH_4011, Value(0.0)}), listed({Value(0.8), G.SH_4011, Value(0.0)}), listed({Value(1.0), G.SH_4011, Value(0.45)})})}; invoke(t76089, NM(1868), SITE(47108), t76090, uint32_t(4)); }); });
(void)({ const Value t76091 = P15_40188; ({ const Value t76092[] = {h4_40195, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.28)})})}; invoke(t76091, NM(265), SITE(47109), t76092, uint32_t(4)); }); });
(void)({ const Value t76093 = P15_40188; ({ const Value t76094[] = {h4_40195, Value(0.6), TX(2589), Value(0.7)}; invoke(t76093, NM(203), SITE(47110), t76094, uint32_t(4)); }); });
Value g_40196 = ({ const Value t76095[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan2_4005, undefined, t76095, uint32_t(7)); });
(void)({ const Value t76096 = P15_40188; ({ const Value t76097[] = {g_40196, TX(1523)}; invoke(t76096, NM(201), SITE(47111), t76097, uint32_t(2)); }); });
(void)({ const Value t76098[] = {P15_40188, ({ const Value t76099[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan2_4005, undefined, t76099, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole2_4028, undefined, t76098, uint32_t(4)); });
{ double x_40201 = 4.0;
for (; (x_40201 < 42.0); (void)(x_40201 = (x_40201 + 5.0))) {
(void)({ const Value t76101 = P15_40188; ({ const Value t76102[] = {glue({TX(260), Value(x_40201), TX(2630), ({ const Value t76103[] = {Value((x_40201 * 0.84))}; call(G.N4_4000, undefined, t76103, uint32_t(1)); }), TX(2631)}), Value(1.5), TX(2632), Value(0.8)}; invoke(t76101, NM(569), SITE(47112), t76102, uint32_t(4)); }); });
} }
(void)({ const Value t76104 = P15_40188; ({ const Value t76105[] = {g_40196, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t76104, NM(265), SITE(47113), t76105, uint32_t(4)); }); });
(void)({ const Value t76106 = P15_40188; ({ const Value t76107[] = {g_40196, Value(0.8), TX(242), Value(0.6)}; invoke(t76106, NM(203), SITE(47114), t76107, uint32_t(4)); }); });
(void)({ const Value t76108 = P15_40188; ({ const Value t76109[] = {({ const Value t76110[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx2_4003, undefined, t76110, uint32_t(5)); }), TX(1523)}; invoke(t76108, NM(126), SITE(47115), t76109, uint32_t(2)); }); });
(void)({ const Value t76111 = P15_40188; ({ const Value t76112[] = {({ const Value t76113[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx2_4003, undefined, t76113, uint32_t(5)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t76111, NM(569), SITE(47116), t76112, uint32_t(4)); }); });
(void)({ const Value t76114 = P15_40188; ({ const Value t76115[] = {TX(212), ({ const Value t76116[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx2_4003, undefined, t76116, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t76114, NM(286), SITE(47117), t76115, uint32_t(3)); }); });
(void)({ const Value t76117 = P15_40188; ({ const Value t76118[] = {TX(1946), ({ const Value t76119[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx2_4003, undefined, t76119, uint32_t(5)); })}; invoke(t76117, NM(286), SITE(47118), t76118, uint32_t(2)); }); });
Value b_40197 = ({ const Value t76120[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_4002, undefined, t76120, uint32_t(4)); });
(void)({ const Value t76121 = P15_40188; ({ const Value t76122[] = {b_40197, TX(1523)}; invoke(t76121, NM(201), SITE(47119), t76122, uint32_t(2)); }); });
(void)({ const Value t76123 = P15_40188; ({ const Value t76124[] = {b_40197, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.35), TX(242), Value(0.15)}), listed({Value(0.55), TX(263), Value(0.5)}), listed({Value(0.72), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.55)})})}; invoke(t76123, NM(265), SITE(47120), t76124, uint32_t(4)); }); });
(void)({ const Value t76125 = P15_40188; ({ const Value t76126[] = {b_40197, Value(0.8), TX(242), Value(0.6)}; invoke(t76125, NM(203), SITE(47121), t76126, uint32_t(4)); }); });
(void)({ const Value t76127 = P15_40188; ({ const Value t76128[] = {({ const Value t76129[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov2_4004, undefined, t76129, uint32_t(3)); }), TX(242)}; invoke(t76127, NM(126), SITE(47122), t76128, uint32_t(2)); }); });
(void)f4919(P15_40188, 74.0, 62.0, 4.6);
(void)({ const Value t76130 = P15_40188; ({ const Value t76131[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t76130, NM(614), SITE(47123), t76131, uint32_t(4)); }); });
for (Walk t76132(listed({Value(28.0)})); t76132.next();) { Value x_40202 = t76132.now();
(void)({ const Value t76133 = P15_40188; ({ const Value t76134[] = {({ const Value t76135[] = {Value((num(x_40202) - 5.0)), Value(46.0), add(x_40202, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx2_4003, undefined, t76135, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t76133, NM(126), SITE(47124), t76134, uint32_t(3)); }); });
}
(void)({ const Value t76136 = P15_40188; ({ const Value t76137[] = {TX(2633), Value(1.8), TX(1523), Value(1.0)}; invoke(t76136, NM(569), SITE(47125), t76137, uint32_t(4)); }); });
Value m3_40198 = ({ const Value t76138[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx2_4003, undefined, t76138, uint32_t(5)); });
(void)({ const Value t76139 = P15_40188; ({ const Value t76140[] = {m3_40198, TX(1523)}; invoke(t76139, NM(126), SITE(47126), t76140, uint32_t(2)); }); });
(void)({ const Value t76141 = P15_40188; ({ const Value t76142[] = {m3_40198, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(263), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t76141, NM(1869), SITE(47127), t76142, uint32_t(4)); }); });
(void)({ const Value t76143 = P15_40188; ({ const Value t76144[] = {m3_40198, Value(0.5), TX(242), Value(0.6)}; invoke(t76143, NM(569), SITE(47128), t76144, uint32_t(4)); }); });
return undefined;
}
// d 124556
double f4965(Value a2_40278, Value b_40279) { 
return ({ const double t76399 = ({ double t76398 = ({ Value t76396 = get(b_40279, NM(7), SITE(47233)); (num(t76396) - num(get(a2_40278, NM(7), SITE(47234)))); }); Jhypot(t76398, ({ Value t76397 = get(b_40279, NM(8), SITE(47235)); (num(t76397) - num(get(a2_40278, NM(8), SITE(47236)))); })); }); truthy(t76399) ? t76399 : 0.000001; });
}
// at15 136852
Value f4969(double u_40327, double v_40328, double S37_40324, double C6_40325) { 
return glue({({ const Value t76519 = Value(((30.0 + (S37_40324 * u_40327)) + (C6_40325 * v_40328))); ({ const Value t76520[] = {Value(1.0)}; invoke(t76519, NM(194), SITE(47290), t76520, uint32_t(1)); }); }), TX(1), ({ const Value t76521 = Value((((-13.0) + (C6_40325 * u_40327)) - (S37_40324 * v_40328))); ({ const Value t76522[] = {Value(1.0)}; invoke(t76521, NM(194), SITE(47291), t76522, uint32_t(1)); }); })});
}
// most 137447
double f4982(Value l_40404, Value pad3_40405, Value room8_40393) { 
return Jmax(1.0, ({ Value t76598 = lengthOf(l_40404, SITE(47364)); Jmin(num(t76598), std::floor(({ Value t76597 = add(room8_40393, Value(6.0)); (num(t76597) / num(add(add(({ const Value t76593 = global(NM(14), SITE(47365)); ({ Arr* t76594 = array(1); spread(t76594, ({ const Value t76595 = l_40404; ({ const Value t76596[] = {Value(function(w4983, "", 1, {}, 2))}; invoke(t76595, NM(16), SITE(47366), t76596, uint32_t(1)); }); })); const Value t76594r = invoke(t76593, NM(250), SITE(47367), t76594->a, uint32_t(t76594->n)); keep(t76594); t76594r; }); }), pad3_40405), Value(6.0)))); }))); }));
}
// show2 139781
Value f5026(Value x_40738, Value glasses2_40739, Value R4_40740, Value B13_40741, double turn6_40742) { Globals& G = *now_; if (missing(turn6_40742)) turn6_40742 = 1.0; 
if ((!truthy(R4_40740) || !truthy(B13_40741))) {
return undefined;
}
double hand7_40743 = (num(get(R4_40740, NM(593), SITE(47809))) * turn6_40742); Value road6_40744 = (truthy(get(B13_40741, NM(457), SITE(47813))) ? ({ const Value t77200 = ({ Value t77198; t77198 = ({ const Value t77199 = get(R4_40740, NM(1900), SITE(47810)); if (t77199.none()) goto L77197; get(t77199, NM(438), SITE(47811)); }); L77197: t77198; }); truthy(t77200) ? t77200 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B13_40741, NM(438), SITE(47812))); Value white2_40745 = ({ const Value t77201 = get(R4_40740, NM(296), SITE(47814)); !truthy(t77201) ? t77201 : (truthy(get(B13_40741, NM(457), SITE(47816))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R4_40740, NM(296), SITE(47815))); }); Value run9_40746 = ({ const Value t77202[] = {get(R4_40740, NM(187), SITE(47817)), Value(22.0), Value(60.0)}; call(G.ease_258, undefined, t77202, uint32_t(3)); });
for (Walk t77203(glasses2_40739); t77203.next();) { Value G17_40747 = t77203.now();
{
double F6_40748 = ({ Value t77204 = get(G17_40747, NM(4), SITE(47818)); (num(t77204) * (truthy(get(G17_40747, NM(1812), SITE(47819))) ? 1.05 : 1.25)); }); double h4_40749 = (truthy(get(G17_40747, NM(1812), SITE(47820))) ? 1.2 : 1.05); double off3_40750 = ({ double t77205 = (num(get(G17_40747, NM(114), SITE(47821))) * turn6_40742); (t77205 * (truthy(get(G17_40747, NM(1812), SITE(47822))) ? 0.42 : 0.98)); }); Value X_40751 = Value(function(w5027, "X", 2, {G17_40747, Value(F6_40748), Value(hand7_40743), R4_40740, Value(off3_40750)}, 2)); Value Y_40752 = Value(function(w5028, "Y", 1, {G17_40747, Value(F6_40748), R4_40740, Value(h4_40749)}, 2));
(void)({ const Value t77206 = x_40738; invoke(t77206, NM(35), SITE(47823), nullptr, uint32_t(0)); });
(void)({ const Value t77207 = x_40738; ({ const Value t77208[] = {({ const Value t77210 = G17_40747; Value t77209 = get(t77210, NM(273), SITE(47824)); if (!truthy(t77209)) { t77209 = ({ const Value t77211[] = {G17_40747}; call(G.glassOf_4508, undefined, t77211, uint32_t(1)); }); set(t77210, NM(273), t77209, SITE(47825)); } t77209; })}; invoke(t77207, NM(316), SITE(47826), t77208, uint32_t(1)); }); });
if (truthy(get(G17_40747, NM(1121), SITE(47827)))) {
(void)({ const Value t77212 = x_40738; ({ const Value t77213[] = {({ const Value t77215 = G17_40747; Value t77214 = get(t77215, NM(990), SITE(47828)); if (!truthy(t77214)) { t77214 = ({ const Value t77216[] = {add(TX(2685), get(G17_40747, NM(1121), SITE(47830)))}; construct(global(NM(396), SITE(47831)), t77216, uint32_t(1)); }); set(t77215, NM(990), t77214, SITE(47829)); } t77214; }), TX(284)}; invoke(t77212, NM(316), SITE(47832), t77213, uint32_t(2)); }); });
}
if (!truthy(get(B13_40741, NM(457), SITE(47833)))) {
{
(void)({ const Value t77218 = ({ const Value t77217[] = {get(B13_40741, NM(79), SITE(47834))}; call(G.css6_4509, undefined, t77217, uint32_t(1)); }); set(x_40738, NM(27), t77218, SITE(47835)); t77218; });
(void)({ const Value t77219 = x_40738; invoke(t77219, NM(179), SITE(47836), nullptr, uint32_t(0)); });
{ double i_40756 = 0.0;
for (; ({ double t77221 = i_40756; less(Value(t77221), lengthOf(G.AT3_4489, SITE(47837)), 0); }); (i_40756 = (i_40756 + 1.0))) {
(void)({ const Value t77222 = x_40738; const Value t77223 = element(t77222, (truthy(i_40756) ? TX(116) : TX(117))); ({ const Value t77224[] = {({ Value t77226 = add(element(get(R4_40740, NM(110), SITE(47838)), 0.0), Value(40.0)); f5027(t77226, ({ Value t77225 = G.AT3_4489; element(t77225, i_40756); }), G17_40747, F6_40748, hand7_40743, R4_40740, off3_40750); }), f5028(({ Value t77227 = G.AT3_4489; element(t77227, i_40756); }), G17_40747, F6_40748, R4_40740, h4_40749)}; call(t77223, t77222, t77224, uint32_t(2)); }); });
} }
{ Value i_40757 = lengthOf(G.AT3_4489, SITE(47839));
for (; truthy(({ const double t77229 = num(i_40757); i_40757 = Value((t77229 - 1.0)); t77229; })); ) {
(void)({ const Value t77230 = x_40738; ({ const Value t77231[] = {({ double t77233 = (num(element(get(R4_40740, NM(110), SITE(47840)), 1.0)) - 40.0); f5027(Value(t77233), ({ Value t77232 = G.AT3_4489; element(t77232, i_40757); }), G17_40747, F6_40748, hand7_40743, R4_40740, off3_40750); }), f5028(({ Value t77234 = G.AT3_4489; element(t77234, i_40757); }), G17_40747, F6_40748, R4_40740, h4_40749)}; invoke(t77230, NM(185), SITE(47841), t77231, uint32_t(2)); }); });
} }
(void)({ const Value t77235 = x_40738; invoke(t77235, NM(184), SITE(47842), nullptr, uint32_t(0)); });
(void)({ const Value t77236 = x_40738; invoke(t77236, NM(181), SITE(47843), nullptr, uint32_t(0)); });
(void)({ const Value t77237[] = {x_40738, R4_40740, X_40751, Y_40752, Value(F6_40748)}; call(G.sides_4511, undefined, t77237, uint32_t(5)); });
}
}
if (truthy(({ const Value t77238 = get(B13_40741, NM(457), SITE(47844)); !truthy(t77238) ? t77238 : get(R4_40740, NM(1900), SITE(47845)); }))) {
(void)f5021(x_40738, R4_40740, X_40751, Y_40752, F6_40748, G17_40747);
}
(void)({ const Value t77242 = ({ const Value t77239[] = {({ const Value t77240 = road6_40744; ({ const Value t77241[] = {Value(function(w5029, "", 1, {}, 2))}; invoke(t77240, NM(16), SITE(47846), t77241, uint32_t(1)); }); })}; call(G.css6_4509, undefined, t77239, uint32_t(1)); }); set(x_40738, NM(27), t77242, SITE(47847)); t77242; });
(void)({ const Value t77243 = x_40738; invoke(t77243, NM(179), SITE(47848), nullptr, uint32_t(0)); });
{ double i_40759 = 0.0;
for (; ({ double t77245 = i_40759; less(Value(t77245), lengthOf(G.AT3_4489, SITE(47849)), 0); }); (i_40759 = (i_40759 + 1.0))) {
(void)({ const Value t77246 = x_40738; const Value t77247 = element(t77246, (truthy(i_40759) ? TX(116) : TX(117))); ({ const Value t77248[] = {({ Value t77250 = element(get(R4_40740, NM(110), SITE(47850)), 0.0); f5027(t77250, ({ Value t77249 = G.AT3_4489; element(t77249, i_40759); }), G17_40747, F6_40748, hand7_40743, R4_40740, off3_40750); }), f5028(({ Value t77251 = G.AT3_4489; element(t77251, i_40759); }), G17_40747, F6_40748, R4_40740, h4_40749)}; call(t77247, t77246, t77248, uint32_t(2)); }); });
} }
{ Value i_40760 = lengthOf(G.AT3_4489, SITE(47851));
for (; truthy(({ const double t77253 = num(i_40760); i_40760 = Value((t77253 - 1.0)); t77253; })); ) {
(void)({ const Value t77254 = x_40738; ({ const Value t77255[] = {({ Value t77257 = element(get(R4_40740, NM(110), SITE(47852)), 1.0); f5027(t77257, ({ Value t77256 = G.AT3_4489; element(t77256, i_40760); }), G17_40747, F6_40748, hand7_40743, R4_40740, off3_40750); }), f5028(({ Value t77258 = G.AT3_4489; element(t77258, i_40760); }), G17_40747, F6_40748, R4_40740, h4_40749)}; invoke(t77254, NM(185), SITE(47853), t77255, uint32_t(2)); }); });
} }
(void)({ const Value t77259 = x_40738; invoke(t77259, NM(184), SITE(47854), nullptr, uint32_t(0)); });
(void)({ const Value t77260 = x_40738; invoke(t77260, NM(181), SITE(47855), nullptr, uint32_t(0)); });
{ double k_40761 = 0.0;
for (; truthy(({ const bool t77262 = (k_40761 < 3.0); !t77262 ? Value(t77262) : lengthOf(get(R4_40740, NM(1053), SITE(47856)), SITE(47857)); })); (k_40761 = (k_40761 + 1.0))) {
{
bool any2_40762 = false;
(void)({ const Value t77263 = x_40738; invoke(t77263, NM(179), SITE(47858), nullptr, uint32_t(0)); });
for (Walk t77264(get(R4_40740, NM(1053), SITE(47859))); t77264.next();) { const Value t77265 = listOf(t77264.now()); Value a2_40763 = element(t77265, 0.0); Value l_40764 = element(t77265, 1.0); Value b_40765 = element(t77265, 2.0); Value r_40766 = element(t77265, 3.0); Value h5_40767 = element(t77265, 4.0); Value d_40768 = element(t77265, 5.0);
{
if (({ double t77266 = (less(d_40768, Value(0.62), 1) ? 2.0 : (less(d_40768, Value(0.3), 1) ? 1.0 : 0.0)); !(t77266 == k_40761); })) {
continue;
}
double p_40769 = Jmax(2.2, num(a2_40763)); double q2_40770 = Jmax(2.2, num(b_40765));
if ((std::fabs((p_40769 - q2_40770)) < 0.05)) {
continue;
}
Value lp_40772 = f5030(p_40769, l_40764, r_40766, a2_40763, b_40765); Value lq_40773 = f5030(q2_40770, l_40764, r_40766, a2_40763, b_40765); double hp_40774 = Jmax(num(h5_40767), (p_40769 * 0.012)); double hq_40775 = Jmax(num(h5_40767), (q2_40770 * 0.012));
(void)({ const Value t77267 = x_40738; ({ const Value t77268[] = {f5027(Value((num(lp_40772) - hp_40774)), Value(p_40769), G17_40747, F6_40748, hand7_40743, R4_40740, off3_40750), f5028(Value(p_40769), G17_40747, F6_40748, R4_40740, h4_40749)}; invoke(t77267, NM(186), SITE(47860), t77268, uint32_t(2)); }); });
(void)({ const Value t77269 = x_40738; ({ const Value t77270[] = {f5027(add(lp_40772, Value(hp_40774)), Value(p_40769), G17_40747, F6_40748, hand7_40743, R4_40740, off3_40750), f5028(Value(p_40769), G17_40747, F6_40748, R4_40740, h4_40749)}; invoke(t77269, NM(185), SITE(47861), t77270, uint32_t(2)); }); });
(void)({ const Value t77271 = x_40738; ({ const Value t77272[] = {f5027(add(lq_40773, Value(hq_40775)), Value(q2_40770), G17_40747, F6_40748, hand7_40743, R4_40740, off3_40750), f5028(Value(q2_40770), G17_40747, F6_40748, R4_40740, h4_40749)}; invoke(t77271, NM(185), SITE(47862), t77272, uint32_t(2)); }); });
(void)({ const Value t77273 = x_40738; ({ const Value t77274[] = {f5027(Value((num(lq_40773) - hq_40775)), Value(q2_40770), G17_40747, F6_40748, hand7_40743, R4_40740, off3_40750), f5028(Value(q2_40770), G17_40747, F6_40748, R4_40740, h4_40749)}; invoke(t77273, NM(185), SITE(47863), t77274, uint32_t(2)); }); });
(void)({ const Value t77275 = x_40738; invoke(t77275, NM(184), SITE(47864), nullptr, uint32_t(0)); });
(void)(any2_40762 = true);
}
}
if (any2_40762) {
{
(void)({ const Value t77278 = ({ const Value t77276[] = {listed({Value(18.0), Value(18.0), Value(20.0)}), ({ Value t77277 = listed({Value(0.18), Value(0.36), Value(0.58)}); element(t77277, k_40761); })}; call(G.css6_4509, undefined, t77276, uint32_t(2)); }); set(x_40738, NM(27), t77278, SITE(47865)); t77278; });
(void)({ const Value t77279 = x_40738; invoke(t77279, NM(181), SITE(47866), nullptr, uint32_t(0)); });
}
}
}
} }
if (truthy(white2_40745)) {
{

const Value t77280 = listOf(get(R4_40740, NM(995), SITE(47867))); Value on13_40778 = element(t77280, 0.0); Value gap3_40779 = element(t77280, 1.0); Value all6_40780 = add(on13_40778, gap3_40779); double ph_40781 = Jmod(num(add(Value(Jmod(num(get(R4_40740, NM(78), SITE(47868))), num(all6_40780))), all6_40780)), num(all6_40780));
(void)({ const Value t77282 = ({ const Value t77281[] = {white2_40745, Value(0.82)}; call(G.css6_4509, undefined, t77281, uint32_t(2)); }); set(x_40738, NM(27), t77282, SITE(47869)); t77282; });
(void)({ const Value t77283 = x_40738; invoke(t77283, NM(179), SITE(47870), nullptr, uint32_t(0)); });
{ double i_40792 = 0.0;
for (; ({ double t77285 = i_40792; less(Value(t77285), lengthOf(get(R4_40740, NM(879), SITE(47871)), SITE(47872)), 0); }); (void)(i_40792 = (i_40792 + 3.0))) {
if (!truthy(({ Value t77286 = get(R4_40740, NM(879), SITE(47873)); element(t77286, (i_40792 + 2.0)); }))) {
(void)({ Value t77289 = ({ Value t77287 = get(R4_40740, NM(879), SITE(47874)); element(t77287, i_40792); }); f5031(t77289, ({ Value t77288 = get(R4_40740, NM(879), SITE(47875)); element(t77288, (i_40792 + 1.0)); }), 2.2, Value(60.0), Y_40752, x_40738, X_40751, G17_40747, F6_40748, R4_40740, h4_40749, hand7_40743, off3_40750); });
}
} }
if (less(run9_40746, Value(0.98), 0)) {
{
{ double i_40793 = 0.0;
for (; ({ double t77291 = i_40793; less(Value(t77291), lengthOf(get(R4_40740, NM(879), SITE(47876)), SITE(47877)), 0); }); (void)(i_40793 = (i_40793 + 3.0))) {
if (truthy(({ Value t77292 = get(R4_40740, NM(879), SITE(47878)); element(t77292, (i_40793 + 2.0)); }))) {
{
{ Value d_40794 = Value((ph_40781 - num(on13_40778)));
for (; less(d_40794, Value(48.0), 0); (void)(d_40794 = add(d_40794, all6_40780))) {
if (less(add(d_40794, on13_40778), Value(2.3), 1)) {
(void)({ Value t77296 = ({ Value t77294 = get(R4_40740, NM(879), SITE(47879)); element(t77294, i_40793); }); double t77297 = (num(({ Value t77295 = get(R4_40740, NM(879), SITE(47880)); element(t77295, (i_40793 + 1.0)); })) * 1.1); double t77298 = Jmax(2.2, num(d_40794)); f5031(t77296, Value(t77297), t77298, add(d_40794, on13_40778), Y_40752, x_40738, X_40751, G17_40747, F6_40748, R4_40740, h4_40749, hand7_40743, off3_40750); });
}
} }
}
}
} }
}
}
(void)({ const Value t77299 = x_40738; invoke(t77299, NM(181), SITE(47881), nullptr, uint32_t(0)); });
if (less(run9_40746, Value(0.02), 1)) {
{
(void)({ const Value t77301 = ({ const Value t77300[] = {white2_40745, Value((0.4 * num(run9_40746)))}; call(G.css6_4509, undefined, t77300, uint32_t(2)); }); set(x_40738, NM(27), t77301, SITE(47882)); t77301; });
(void)({ const Value t77302 = x_40738; invoke(t77302, NM(179), SITE(47883), nullptr, uint32_t(0)); });
{ double i_40795 = 0.0;
for (; ({ double t77304 = i_40795; less(Value(t77304), lengthOf(get(R4_40740, NM(879), SITE(47884)), SITE(47885)), 0); }); (void)(i_40795 = (i_40795 + 3.0))) {
if (truthy(({ Value t77305 = get(R4_40740, NM(879), SITE(47886)); element(t77305, (i_40795 + 2.0)); }))) {
(void)({ Value t77308 = ({ Value t77306 = get(R4_40740, NM(879), SITE(47887)); element(t77306, i_40795); }); f5031(t77308, ({ Value t77307 = get(R4_40740, NM(879), SITE(47888)); element(t77307, (i_40795 + 1.0)); }), 2.2, Value(60.0), Y_40752, x_40738, X_40751, G17_40747, F6_40748, R4_40740, h4_40749, hand7_40743, off3_40750); });
}
} }
(void)({ const Value t77309 = x_40738; invoke(t77309, NM(181), SITE(47889), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t77310(get(R4_40740, NM(1427), SITE(47890))); t77310.next();) { Value o_40796 = t77310.now();
{
Value cx_40797 = ({ Value t77311 = get(o_40796, NM(7), SITE(47891)); f5027(t77311, get(o_40796, NM(247), SITE(47892)), G17_40747, F6_40748, hand7_40743, R4_40740, off3_40750); }); Value y_40798 = f5028(get(o_40796, NM(247), SITE(47893)), G17_40747, F6_40748, R4_40740, h4_40749); double k_40799 = (F6_40748 / num(get(o_40796, NM(247), SITE(47894)))); double W9_40800 = (num(get(o_40796, NM(4), SITE(47895))) * k_40799); double H6_40801 = (num(get(o_40796, NM(202), SITE(47896))) * k_40799);
if ((({ Value t77313 = add(cx_40797, Value(W9_40800)); less(t77313, Value(({ Value t77312 = get(G17_40747, NM(7), SITE(47897)); (num(t77312) - (num(get(G17_40747, NM(4), SITE(47898))) * 1.4)); })), 0); }) || ({ double t77315 = (num(cx_40797) - W9_40800); less(Value(t77315), ({ Value t77314 = get(G17_40747, NM(7), SITE(47899)); add(t77314, Value((num(get(G17_40747, NM(4), SITE(47900))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_40796, NM(815), SITE(47901)))) {
{
(void)({ const Value t77317 = ({ const Value t77316[] = {get(R4_40740, NM(913), SITE(47902))}; call(G.css6_4509, undefined, t77316, uint32_t(1)); }); set(x_40738, NM(27), t77317, SITE(47903)); t77317; });
(void)({ const Value t77318 = x_40738; ({ const Value t77319[] = {Value((num(cx_40797) - (W9_40800 * 0.3))), y_40798, Value((W9_40800 * 0.6)), Value((H6_40801 * 0.45))}; invoke(t77318, NM(46), SITE(47904), t77319, uint32_t(4)); }); });
(void)({ const Value t77321 = ({ const Value t77320[] = {get(o_40796, NM(159), SITE(47905))}; call(G.css6_4509, undefined, t77320, uint32_t(1)); }); set(x_40738, NM(27), t77321, SITE(47906)); t77321; });
(void)({ const Value t77322 = x_40738; ({ const Value t77323[] = {Value((num(cx_40797) - W9_40800)), add(y_40798, Value((H6_40801 * 0.32))), Value((2.0 * W9_40800)), Value((H6_40801 * 0.5))}; invoke(t77322, NM(46), SITE(47907), t77323, uint32_t(4)); }); });
(void)({ const Value t77325 = ({ const Value t77324[] = {get(R4_40740, NM(913), SITE(47908))}; call(G.css6_4509, undefined, t77324, uint32_t(1)); }); set(x_40738, NM(27), t77325, SITE(47909)); t77325; });
(void)({ const Value t77326 = x_40738; invoke(t77326, NM(179), SITE(47910), nullptr, uint32_t(0)); });
(void)({ const Value t77327 = x_40738; ({ const Value t77328[] = {cx_40797, add(y_40798, Value((H6_40801 * 0.9))), Value((H6_40801 * 0.1)), Value(0.0), Value(7.0)}; invoke(t77327, NM(195), SITE(47911), t77328, uint32_t(5)); }); });
(void)({ const Value t77329 = x_40738; invoke(t77329, NM(181), SITE(47912), nullptr, uint32_t(0)); });
}
} else {
{
bool big3_40806 = less(get(o_40796, NM(202), SITE(47913)), Value(2.0), 1);
(void)({ const Value t77331 = ({ const Value t77330[] = {get(R4_40740, NM(913), SITE(47914))}; call(G.css6_4509, undefined, t77330, uint32_t(1)); }); set(x_40738, NM(27), t77331, SITE(47915)); t77331; });
(void)({ const Value t77332 = x_40738; ({ const Value t77333[] = {Value((num(cx_40797) - (W9_40800 * 0.92))), y_40798, Value((W9_40800 * 1.84)), Value((H6_40801 * 0.2))}; invoke(t77332, NM(46), SITE(47916), t77333, uint32_t(4)); }); });
(void)({ const Value t77335 = ({ const Value t77334[] = {get(o_40796, NM(159), SITE(47917))}; call(G.css6_4509, undefined, t77334, uint32_t(1)); }); set(x_40738, NM(27), t77335, SITE(47918)); t77335; });
double s2_40807 = (big3_40806 ? 0.98 : 0.76); double r4_40808 = (big3_40806 ? 0.5 : 0.56);
(void)({ const Value t77336 = x_40738; invoke(t77336, NM(179), SITE(47919), nullptr, uint32_t(0)); });
(void)({ const Value t77337 = x_40738; ({ const Value t77338[] = {Value((num(cx_40797) - W9_40800)), add(y_40798, Value((H6_40801 * 0.13)))}; invoke(t77337, NM(186), SITE(47920), t77338, uint32_t(2)); }); });
(void)({ const Value t77339 = x_40738; ({ const Value t77340[] = {Value((num(cx_40797) - W9_40800)), add(y_40798, Value((H6_40801 * r4_40808)))}; invoke(t77339, NM(185), SITE(47921), t77340, uint32_t(2)); }); });
(void)({ const Value t77341 = x_40738; ({ const Value t77342[] = {Value((num(cx_40797) - (W9_40800 * s2_40807))), add(y_40798, Value((H6_40801 * 0.96)))}; invoke(t77341, NM(185), SITE(47922), t77342, uint32_t(2)); }); });
(void)({ const Value t77343 = x_40738; ({ const Value t77344[] = {Value((num(cx_40797) - ((W9_40800 * s2_40807) * 0.9))), add(y_40798, Value(H6_40801))}; invoke(t77343, NM(185), SITE(47923), t77344, uint32_t(2)); }); });
(void)({ const Value t77345 = x_40738; ({ const Value t77346[] = {add(cx_40797, Value(((W9_40800 * s2_40807) * 0.9))), add(y_40798, Value(H6_40801))}; invoke(t77345, NM(185), SITE(47924), t77346, uint32_t(2)); }); });
(void)({ const Value t77347 = x_40738; ({ const Value t77348[] = {add(cx_40797, Value((W9_40800 * s2_40807))), add(y_40798, Value((H6_40801 * 0.96)))}; invoke(t77347, NM(185), SITE(47925), t77348, uint32_t(2)); }); });
(void)({ const Value t77349 = x_40738; ({ const Value t77350[] = {add(cx_40797, Value(W9_40800)), add(y_40798, Value((H6_40801 * r4_40808)))}; invoke(t77349, NM(185), SITE(47926), t77350, uint32_t(2)); }); });
(void)({ const Value t77351 = x_40738; ({ const Value t77352[] = {add(cx_40797, Value(W9_40800)), add(y_40798, Value((H6_40801 * 0.13)))}; invoke(t77351, NM(185), SITE(47927), t77352, uint32_t(2)); }); });
(void)({ const Value t77353 = x_40738; invoke(t77353, NM(184), SITE(47928), nullptr, uint32_t(0)); });
(void)({ const Value t77354 = x_40738; invoke(t77354, NM(181), SITE(47929), nullptr, uint32_t(0)); });
(void)({ const Value t77356 = ({ const Value t77355[] = {get(R4_40740, NM(295), SITE(47930))}; call(G.css6_4509, undefined, t77355, uint32_t(1)); }); set(x_40738, NM(27), t77356, SITE(47931)); t77356; });
double t_40809 = (big3_40806 ? 0.86 : 0.93); double e_40810 = (truthy(({ const bool t77357 = big3_40806; !t77357 ? Value(t77357) : get(o_40796, NM(533), SITE(47932)); })) ? 0.5 : r4_40808);
(void)({ const Value t77358 = x_40738; invoke(t77358, NM(179), SITE(47933), nullptr, uint32_t(0)); });
(void)({ const Value t77359 = x_40738; ({ const Value t77360[] = {Value((num(cx_40797) - (W9_40800 * 0.9))), add(y_40798, Value((H6_40801 * e_40810)))}; invoke(t77359, NM(186), SITE(47934), t77360, uint32_t(2)); }); });
(void)({ const Value t77361 = x_40738; ({ const Value t77362[] = {Value((num(cx_40797) - ((W9_40800 * s2_40807) * 0.88))), add(y_40798, Value((H6_40801 * t_40809)))}; invoke(t77361, NM(185), SITE(47935), t77362, uint32_t(2)); }); });
(void)({ const Value t77363 = x_40738; ({ const Value t77364[] = {add(cx_40797, Value(((W9_40800 * s2_40807) * 0.88))), add(y_40798, Value((H6_40801 * t_40809)))}; invoke(t77363, NM(185), SITE(47936), t77364, uint32_t(2)); }); });
(void)({ const Value t77365 = x_40738; ({ const Value t77366[] = {add(cx_40797, Value((W9_40800 * 0.9))), add(y_40798, Value((H6_40801 * e_40810)))}; invoke(t77365, NM(185), SITE(47937), t77366, uint32_t(2)); }); });
(void)({ const Value t77367 = x_40738; invoke(t77367, NM(184), SITE(47938), nullptr, uint32_t(0)); });
(void)({ const Value t77368 = x_40738; invoke(t77368, NM(181), SITE(47939), nullptr, uint32_t(0)); });
}
}
bool lit7_40802 = less(get(R4_40740, NM(223), SITE(47940)), Value(0.12), 1); double r_40803 = Jmax(0.1, ((truthy(get(o_40796, NM(533), SITE(47941))) ? 0.12 : 0.1) * k_40799)); Value yl_40804 = add(y_40798, Value(((truthy(get(o_40796, NM(815), SITE(47943))) ? 0.62 : (less(get(o_40796, NM(202), SITE(47942)), Value(2.8), 1) ? 0.28 : 0.42)) * H6_40801))); Value spots_40805 = (truthy(get(o_40796, NM(815), SITE(47944))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t77369(spots_40805); t77369.next();) { Value u_40811 = t77369.now();
{
if ((truthy(get(o_40796, NM(533), SITE(47946))) ? lit7_40802 : (lit7_40802 || less(get(o_40796, NM(578), SITE(47945)), Value(0.1), 1)))) {
{
Value c2_40812 = (truthy(get(o_40796, NM(533), SITE(47947))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t77371 = ({ const Value t77370[] = {c2_40812, Value(0.22)}; call(G.css6_4509, undefined, t77370, uint32_t(2)); }); set(x_40738, NM(27), t77371, SITE(47948)); t77371; });
(void)({ const Value t77372 = x_40738; invoke(t77372, NM(179), SITE(47949), nullptr, uint32_t(0)); });
(void)({ const Value t77373 = x_40738; ({ const Value t77374[] = {add(cx_40797, Value((num(u_40811) * W9_40800))), yl_40804, Value((r_40803 * (truthy(get(o_40796, NM(533), SITE(47950))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t77373, NM(195), SITE(47951), t77374, uint32_t(5)); }); });
(void)({ const Value t77375 = x_40738; invoke(t77375, NM(181), SITE(47952), nullptr, uint32_t(0)); });
(void)({ const Value t77377 = ({ const Value t77376[] = {c2_40812, Value(0.95)}; call(G.css6_4509, undefined, t77376, uint32_t(2)); }); set(x_40738, NM(27), t77377, SITE(47953)); t77377; });
}
} else {
(void)({ const Value t77380 = ({ const Value t77378[] = {(truthy(get(o_40796, NM(533), SITE(47955))) ? ({ const Value t77379 = get(R4_40740, NM(296), SITE(47954)); truthy(t77379) ? t77379 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4509, undefined, t77378, uint32_t(1)); }); set(x_40738, NM(27), t77380, SITE(47956)); t77380; });
}
(void)({ const Value t77381 = x_40738; invoke(t77381, NM(179), SITE(47957), nullptr, uint32_t(0)); });
(void)({ const Value t77382 = x_40738; ({ const Value t77383[] = {add(cx_40797, Value((num(u_40811) * W9_40800))), yl_40804, Value(r_40803), Value(0.0), Value(7.0)}; invoke(t77382, NM(195), SITE(47958), t77383, uint32_t(5)); }); });
(void)({ const Value t77384 = x_40738; invoke(t77384, NM(181), SITE(47959), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_40796, NM(1899), SITE(47960)))) {
{
(void)({ const Value t77385 = TX(2686); set(x_40738, NM(27), t77385, SITE(47961)); t77385; });
(void)({ const Value t77386 = x_40738; invoke(t77386, NM(179), SITE(47962), nullptr, uint32_t(0)); });
(void)({ const Value t77387 = x_40738; ({ const Value t77388[] = {add(cx_40797, Value(({ double t77389 = ((((less(get(o_40796, NM(1899), SITE(47963)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_40743) * W9_40800) * 0.92); (t77389 * (truthy(get(o_40796, NM(533), SITE(47964))) ? 1.0 : (-1.0))); }))), yl_40804, Value((r_40803 * 1.1)), Value(0.0), Value(7.0)}; invoke(t77387, NM(195), SITE(47965), t77388, uint32_t(5)); }); });
(void)({ const Value t77390 = x_40738; invoke(t77390, NM(181), SITE(47966), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t77391 = x_40738; invoke(t77391, NM(40), SITE(47967), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 158278
Value w5248(const Call& c) { (void)c;   const Value c2_41978 = c.fn->held_()[0];  Value x2_41983 = c[0]; 
return Value(!truthy(({ const Value t79827 = get(get(c2_41978, NM(477), SITE(49843)), NM(898), SITE(49844)); ({ const Value t79828[] = {get(x2_41983, NM(50), SITE(49845))}; invoke(t79827, NM(305), SITE(49846), t79828, uint32_t(1)); }); })));
}
// keeps 159671
Value w5318(const Call& c) { (void)c;   Box* n3_42054 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_42053 = c.fn->held_()[1];  Value s2_42190 = c[0]; Value id_42191 = c[1]; 
return Value(((equal(id_42191, TX(3043)) && (f5302(s2_42190, D10_42053) > 2.0)) && ({ double t80265 = f5302(s2_42190, D10_42053); less(Value(t80265), add(({ const Value t80264 = ({ Value t80262; t80262 = ({ const Value t80263 = get(get(s2_42190, NM(2060), SITE(50276)), NM(473), SITE(50277)); if (t80263.none()) goto L80261; get(t80263, NM(2071), SITE(50278)); }); L80261: t80262; }); !t80264.none() ? t80264 : Value(11.0); }), Value(1.0)), 0); })));
}
// function 159778
Value w5326(const Call& c) { (void)c;     Value d_42202 = c[0]; 
return ({ const Value t80336 = get(d_42202, NM(1351), SITE(50351)); truthy(t80336) ? t80336 : Value(0.3); });
}
// standings 160148
Value f5349(Value s2_42319, Value cls_42320) { 
Value l_42321 = ({ const Value t80641 = ({ const Value t80639 = global(NM(51), SITE(50583)); ({ const Value t80640[] = {element(get(s2_42319, NM(2107), SITE(50584)), cls_42320)}; invoke(t80639, NM(52), SITE(50585), t80640, uint32_t(1)); }); }); ({ const Value t80642[] = {Value(function(w5350, "", 1, {s2_42319}, 2))}; invoke(t80641, NM(16), SITE(50586), t80642, uint32_t(1)); }); });
return ({ const Value t80643 = l_42321; ({ const Value t80644[] = {Value(function(w5351, "", 2, {}, 2))}; invoke(t80643, NM(68), SITE(50587), t80644, uint32_t(1)); }); });
}
// function 160281
Value w5367(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42355 = c.fn->held_()[0];  Value i2_42371 = c[0]; 
return Value(({ Value t80812 = get(element(G.CARS4_5039, i2_42371), NM(2024), SITE(50699)); less(t80812, Value(Jmin(3.0, num(add(({ const Value t80811[] = {s2_42355}; call(G.tier_5198, undefined, t80811, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// function 161790
Value w5451(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_42637 = c.fn->held_()[0]; const Value s2_42632 = c.fn->held_()[1];  Value id_42661 = c[0]; 
return ({ const Value t81917 = ({ const Value t81913 = get(q2_42637, NM(1427), SITE(51717)); ({ const Value t81914[] = {get(element(G.RIVALS_5092, id_42661), NM(140), SITE(51718))}; invoke(t81913, NM(305), SITE(51719), t81914, uint32_t(1)); }); }); !truthy(t81917) ? t81917 : Value(({ Value t81916 = get(element(get(s2_42632, NM(2027), SITE(51720)), id_42661), NM(964), SITE(51721)); less(t81916, ({ const Value t81915[] = {s2_42632}; call(G.stamp2_5142, undefined, t81915, uint32_t(1)); }), 2); })); });
}
// function 162643
Value w5548(const Call& c) { (void)c;     Value x_42998 = c[0]; 
return element(x_42998, 1.0);
}
// function 164678
Value w5707(const Call& c) { (void)c;   const Value c2_43545 = c.fn->held_()[0];  const Value t84693 = listOf(c[0]); Value t_43573 = element(t84693, 0.0); Value q2_43574 = element(t84693, 2.0); 
return listed({t_43573, ({ const Value t84694 = get(c2_43545, NM(1391), SITE(54151)); truthy(t84694) ? t84694 : get(c2_43545, NM(949), SITE(54152)); }), q2_43574});
}
// function 165019
Value w5730(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43602 = c.fn->held_()[0];  Value p2_43665 = c[0]; 
(void)({ const Value t84911 = p2_43665; ({ const Value t84912[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(4076)}; invoke(t84911, NM(157), SITE(54270), t84912, uint32_t(5)); }); });
{ double r_43666 = 0.0;
for (; (r_43666 < 4.0); (r_43666 = (r_43666 + 1.0))) {
{ double c2_43667 = 0.0;
for (; (c2_43667 < 6.0); (c2_43667 = (c2_43667 + 1.0))) {
{
double n3_43668 = ({ double t84915 = (r_43666 * 6.0); (t84915 + c2_43667); }); double a2_43669 = (0.01 + (c2_43667 * 0.198)); double b_43670 = (0.5 - (r_43666 * 0.163)); bool out10_43671 = equal(Value(n3_43668), ({ const Value t84916 = get(s2_43602, NM(398), SITE(54271)); !t84916.none() ? t84916 : Value(9.0); }));
(void)({ const Value t84917 = p2_43665; ({ const Value t84918[] = {Value(a2_43669), Value(b_43670), Value(0.186), Value(0.15), ({ const Value t84919 = p2_43665; ({ const Value t84920[] = {Value(0.0), Value(b_43670), Value(0.0), Value((b_43670 + 0.15)), listed({Value(0.0), TX(4077)}), listed({Value(1.0), TX(4078)})}; invoke(t84919, NM(265), SITE(54272), t84920, uint32_t(6)); }); })}; invoke(t84917, NM(157), SITE(54273), t84918, uint32_t(5)); }); });
(void)({ const Value t84921 = p2_43665; ({ const Value t84922[] = {Value((a2_43669 + 0.025)), Value((b_43670 + 0.075)), Value(0.136), Value(0.048), TX(4079), TX(4080), Value(0.005)}; invoke(t84921, NM(157), SITE(54274), t84922, uint32_t(7)); }); });
(void)({ const Value t84923 = p2_43665; ({ const Value t84924[] = {element(G.LABEL_5404, n3_43668), Value((a2_43669 + 0.093)), Value((b_43670 + 0.087)), Value((less(lengthOf(element(G.LABEL_5404, n3_43668), SITE(54275)), Value(8.0), 1) ? 0.024 : 0.031)), TX(4081)}; invoke(t84923, NM(152), SITE(54276), t84924, uint32_t(5)); }); });
(void)({ const Value t84925 = p2_43665; ({ const Value t84926[] = {Value((a2_43669 + 0.093)), Value((b_43670 + 0.035)), Value(0.012), G.BRASS_5386}; invoke(t84925, NM(142), SITE(54277), t84926, uint32_t(4)); }); });
if (out10_43671) {
{
(void)({ const Value t84927 = p2_43665; ({ const Value t84928[] = {Value((a2_43669 - 0.006)), Value((b_43670 - 0.012)), Value(0.198), Value(0.03), TX(4082)}; invoke(t84927, NM(157), SITE(54278), t84928, uint32_t(5)); }); });
(void)({ const Value t84929 = p2_43665; ({ const Value t84930[] = {Value(a2_43669), Value((b_43670 + 0.138)), Value(0.186), Value(0.02), TX(4083), Value(0.0)}; invoke(t84929, NM(157), SITE(54279), t84930, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// garden2 165224
Value f5748(Value p_43709, double w_43710, double h4_43711, Value s2_43712, Value t_43713) { Globals& G = *now_; 
Value d_43714 = ({ const Value t85079[] = {({ const Value t85080 = get(s2_43712, NM(132), SITE(54345)); !t85080.none() ? t85080 : Value(14.0); })}; call(G.dayOf4_5312, undefined, t85079, uint32_t(1)); }); Value wet7_43715 = ({ const Value t85081 = get(s2_43712, NM(519), SITE(54346)); truthy(t85081) ? t85081 : Value(0.0); }); Value up6_43717 = ({ const Value t85082[] = {({ const Value t85083[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_43714}; call(G.mixc15_5413, undefined, t85083, uint32_t(3)); }), ({ const Value t85084 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t85085[] = {Value(function(w5751, "", 1, {d_43714}, 2))}; invoke(t85084, NM(16), SITE(54347), t85085, uint32_t(1)); }); }), Value((truthy(wet7_43715) ? 0.7 : 0.0))}; call(G.mixc15_5413, undefined, t85082, uint32_t(3)); }); Value lo_43718 = ({ const Value t85086[] = {({ const Value t85087[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_43714}; call(G.mixc15_5413, undefined, t85087, uint32_t(3)); }), ({ const Value t85088 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t85089[] = {Value(function(w5752, "", 1, {d_43714}, 2))}; invoke(t85088, NM(16), SITE(54348), t85089, uint32_t(1)); }); }), Value((truthy(wet7_43715) ? 0.7 : 0.0))}; call(G.mixc15_5413, undefined, t85086, uint32_t(3)); }); Value z_43719 = get(s2_43712, NM(1380), SITE(54349));
(void)({ const Value t85090 = p_43709; ({ const Value t85091[] = {Value(0.0), Value(0.0), Value(w_43710), Value(h4_43711), Value(function(w5753, "", 1, {Value(w_43710), Value(h4_43711), lo_43718, up6_43717, wet7_43715, z_43719, t_43713, s2_43712, d_43714}, 2))}; invoke(t85090, NM(316), SITE(54350), t85091, uint32_t(5)); }); });
for (Walk t85092(listed({Value(1.0), Value(2.0)})); t85092.next();) { Value a2_43747 = t85092.now();
(void)({ const Value t85093 = p_43709; ({ const Value t85094[] = {Value((((w_43710 * num(a2_43747)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_43711), TX(4111), Value(0.0)}; invoke(t85093, NM(157), SITE(54351), t85094, uint32_t(6)); }); });
}
for (Walk t85095(listed({Value(1.0), Value(2.0), Value(3.0)})); t85095.next();) { Value b_43748 = t85095.now();
(void)({ const Value t85096 = p_43709; ({ const Value t85097[] = {Value(0.0), Value(({ double t85098 = ((h4_43711 * num(b_43748)) / 4.0); (t85098 - (equal(b_43748, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_43710), Value((equal(b_43748, Value(2.0)) ? 0.04 : 0.022)), TX(4111), Value(0.0)}; invoke(t85096, NM(157), SITE(54352), t85097, uint32_t(6)); }); });
}
(void)({ const Value t85099 = p_43709; ({ const Value t85100[] = {listed({listed({Value(0.05), Value((h4_43711 * 0.95))}), listed({Value(0.16), Value((h4_43711 * 0.6))})}), TX(4138), Value(0.04)}; invoke(t85099, NM(203), SITE(54353), t85100, uint32_t(3)); }); });
return undefined;
}
// function 165471
Value w5763(const Call& c) { (void)c;     Value p2_43768 = c[0]; 
(void)({ const Value t85210 = p2_43768; ({ const Value t85211[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4155)}; invoke(t85210, NM(157), SITE(54427), t85211, uint32_t(5)); }); });
(void)({ const Value t85212 = p2_43768; ({ const Value t85213[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4156), Value(0.006)}; invoke(t85212, NM(203), SITE(54428), t85213, uint32_t(3)); }); });
(void)({ const Value t85214 = p2_43768; ({ const Value t85215[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4149), Value(0.0)}; invoke(t85214, NM(157), SITE(54429), t85215, uint32_t(6)); }); });
(void)({ const Value t85216 = p2_43768; ({ const Value t85217[] = {TX(4157), Value(0.11), Value(0.02), Value(0.017), TX(4081)}; invoke(t85216, NM(152), SITE(54430), t85217, uint32_t(5)); }); });
return undefined;
}
// function 165477
Value w5764(const Call& c) { (void)c;     Value p2_43769 = c[0]; 
(void)({ const Value t85218 = p2_43769; ({ const Value t85219[] = {Value(0.06), Value(0.02), Value(function(w5765, "", 1, {}, 2)), Value((-0.5))}; invoke(t85218, NM(457), SITE(54431), t85219, uint32_t(4)); }); });
return undefined;
}
// function 166599
Value w5840(const Call& c) { (void)c;     Value p3_44073 = c[0]; 
(void)({ const Value t86227 = p3_44073; ({ const Value t86228[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1763), Value(1.0), Value(0.03)}; invoke(t86227, NM(157), SITE(54951), t86228, uint32_t(7)); }); });
for (Walk t86229(listed({Value(0.1), Value(0.36)})); t86229.next();) { Value a2_44074 = t86229.now();
(void)({ const Value t86230 = p3_44073; ({ const Value t86231[] = {a2_44074, Value(0.0), Value(0.04), Value(0.36), TX(4304), Value(0.0)}; invoke(t86230, NM(157), SITE(54952), t86231, uint32_t(6)); }); });
}
(void)({ const Value t86232 = p3_44073; ({ const Value t86233[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4304), Value(0.02)}; invoke(t86232, NM(195), SITE(54953), t86233, uint32_t(7)); }); });
(void)({ const Value t86234 = p3_44073; ({ const Value t86235[] = {TX(4305), Value(0.25), Value(0.2), Value(0.05), TX(4306)}; invoke(t86234, NM(152), SITE(54954), t86235, uint32_t(5)); }); });
(void)({ const Value t86236 = p3_44073; ({ const Value t86237[] = {TX(4307), Value(0.25), Value(0.13), Value(0.038), TX(4306)}; invoke(t86236, NM(152), SITE(54955), t86237, uint32_t(5)); }); });
return undefined;
}
// function 166617
Value w5842(const Call& c) { (void)c;   const Value w_44043 = c.fn->held_()[0]; const Value k_44040 = c.fn->held_()[1]; const Value X_44041 = c.fn->held_()[2]; const Value P15_44037 = c.fn->held_()[3];  Value p2_44078 = c[0]; 
double L3_44079 = (num(w_44043) / num(k_44040));
(void)({ const Value t86245 = p2_44078; ({ const Value t86246[] = {Value(0.0), Value(0.0), Value(L3_44079), Value(0.13), TX(3901)}; invoke(t86245, NM(157), SITE(54959), t86246, uint32_t(5)); }); });
(void)({ const Value t86247 = p2_44078; ({ const Value t86248[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L3_44079), Value(0.015)})}), TX(4309), Value(0.01)}; invoke(t86247, NM(203), SITE(54960), t86248, uint32_t(3)); }); });
{ double a2_44080 = (Jmod((num(({ const Value t86250[] = {get(P15_44037, NM(159), SITE(54961))}; call(X_44041, undefined, t86250, uint32_t(1)); })) / num(k_44040)), 1.2) - 1.2);
for (; (a2_44080 < L3_44079); (void)(a2_44080 = (a2_44080 + 1.2))) {
(void)({ const Value t86251 = p2_44078; ({ const Value t86252[] = {Value(a2_44080), Value((-0.02)), Value(0.07), Value(0.15), TX(4310)}; invoke(t86251, NM(157), SITE(54962), t86252, uint32_t(5)); }); });
} }
return undefined;
}
// sh3 166678
Value f5848(Value p2_44091) { 
(void)({ const Value t86266 = p2_44091; ({ const Value t86267[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4316)}; invoke(t86266, NM(157), SITE(54972), t86267, uint32_t(5)); }); });
for (Walk t86268(listed({Value(0.12), Value(1.52)})); t86268.next();) { Value a2_44092 = t86268.now();
{
(void)({ const Value t86269 = p2_44091; ({ const Value t86270[] = {listed({listed({a2_44092, Value(0.0)}), listed({a2_44092, Value((-0.14))})}), TX(1730), Value(0.016)}; invoke(t86269, NM(203), SITE(54973), t86270, uint32_t(3)); }); });
(void)({ const Value t86271 = p2_44091; ({ const Value t86272[] = {listed({listed({a2_44092, Value((-0.13))}), listed({add(a2_44092, Value(0.1)), Value(0.0)})}), TX(1730), Value(0.01)}; invoke(t86271, NM(203), SITE(54974), t86272, uint32_t(3)); }); });
}
}
return undefined;
}
Value w5848(const Call& c) { (void)c;  return Value(f5848(c[0])); }
// function 166838
Value w5889(const Call& c) { (void)c;     Value p2_44155 = c[0]; 
return ({ const Value t86507 = p2_44155; ({ const Value t86508[] = {Value(0.0), Value(0.0), Value(function(w5890, "", 1, {}, 2))}; invoke(t86507, NM(457), SITE(55089), t86508, uint32_t(3)); }); });
}
// at 168258
Value w6050(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44629 = c.fn->held_()[0]; const Value G17_44630 = c.fn->held_()[1]; const double hit2_44631 = num(c.fn->held_()[2]); const Value d_44635 = c.fn->held_()[3];  Value t_44639 = c[0]; 
double dx_44640 = f6047(t_44639, hit2_44631); Value a2_44641 = ({ Value t87517 = listed({listed({Value(0.0), add(get(P15_44629, NM(326), SITE(55721)), Value(0.4)), TX(70)}), listed({Value(3.0), add(get(P15_44629, NM(326), SITE(55722)), Value(0.4)), TX(70)}), listed({Value(5.4), add(get(G17_44630, NM(575), SITE(55723)), Value(0.85)), TX(856)}), listed({Value(8.0), add(get(G17_44630, NM(575), SITE(55724)), Value(0.85)), TX(1030)})}); f5674(t_44639, TX(2705), t87517, made(SHAPE(210), {Value((-1.0))})); }); Value b_44642 = ({ Value t87518 = listed({listed({Value(0.0), add(get(P15_44629, NM(326), SITE(55725)), Value(1.1)), TX(70)}), listed({Value(3.4), add(get(P15_44629, NM(326), SITE(55726)), Value(1.1)), TX(70)}), listed({Value(6.2), add(get(G17_44630, NM(575), SITE(55727)), Value(1.45)), TX(4442)})}); f5674(t_44639, TX(4497), t87518, made(SHAPE(210), {Value((-1.0))})); }); Value r_44643 = ({ Value t87519 = listed({listed({Value(0.0), Value((num(get(P15_44629, NM(12), SITE(55728))) - 0.6)), TX(70)}), listed({Value(5.8), Value((num(get(P15_44629, NM(12), SITE(55729))) - 0.6)), TX(70)}), listed({Value(7.2), Value((num(get(G17_44630, NM(577), SITE(55730))) - 1.35)), TX(856)})}); f5674(t_44639, TX(2859), t87519, made(SHAPE(210), {Value(1.0)})); }); double q2_44644 = (1.0 - std::exp(((-Jmax(0.0, (num(t_44639) - hit2_44631))) * 2.4)));
Value w_44645 = ({ const Value t87520[] = {Value(((num(t_44639) - hit2_44631) / 0.9))}; call(G.clamp40_5508, undefined, t87520, uint32_t(1)); });
return made(SHAPE(967), {made(SHAPE(973), {Value(dx_44640), Value(({ double t87521 = ((-0.09) * num(w_44645)); (t87521 * (1.0 - num(w_44645))); })), Value((dx_44640 / 0.4)), Value((dx_44640 / 0.4)), Value(0.0), Value(false), Value((less(t_44639, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t87524 = listed({({ const Value t87522 = d_44635; ({ const Value t87523[] = {t_44639}; invoke(t87522, NM(54), SITE(55731), t87523, uint32_t(1)); }); }), a2_44641, b_44642, r_44643}); ({ const Value t87525[] = {Value(function(w6051, "", 1, {P15_44629}, 2))}; invoke(t87524, NM(53), SITE(55732), t87525, uint32_t(1)); }); }), listed({Value(function(w6052, "", 1, {P15_44629, t_44639, Value(hit2_44631)}, 2))}), listed({Value(function(w6053, "", 1, {P15_44629, t_44639, Value(dx_44640), G17_44630, Value(hit2_44631), Value(q2_44644)}, 2))}), Value(function(w6056, "fx", 2, {Value(hit2_44631), t_44639}, 2))});
}
// function 168463
Value w6096(const Call& c) { (void)c;     Value p2_44807 = c[0]; 
return ({ const Value t87842 = p2_44807; ({ const Value t87843[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(429), Value(0.6)}; invoke(t87842, NM(157), SITE(55956), t87843, uint32_t(6)); }); });
}
// function 168476
Value w6098(const Call& c) { Globals& G = *now_; (void)c;     Value v_44814 = c[0]; 
return Value(double(i32(num(({ const Value t87844[] = {v_44814, Value(255.0), Value(0.55)}; call(G.mix26_5554, undefined, t87844, uint32_t(3)); }))) | i32(0.0)));
}
// bottle 168820
Value f6174(Value c2_45120) { Globals& G = *now_; 
const Value t88402 = c2_45120; needObject(t88402); Value G17_45121 = get(t88402, NM(451), SITE(56253)); Value x02_45122 = add(element(get(G17_45121, NM(899), SITE(56254)), 0.0), Value(0.12)); double sx_45123 = ({ Value t88403 = add(element(get(G17_45121, NM(899), SITE(56255)), 0.0), Value(0.78)); Jmin(num(t88403), (num(element(get(G17_45121, NM(899), SITE(56256)), 1.0)) - 0.28)); }); Value y_45124 = add(get(G17_45121, NM(571), SITE(56257)), Value(0.1));
return made(SHAPE(891), {TX(4591), listed({Value(sx_45123), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_45120, NM(949), SITE(56258)), TX(4591)})}), ({ Arr* t88404 = array(4); t88404->push(listed({Value(0.06), TX(1230)})); t88404->push(listed({Value(1.36), TX(4018), Value((-7.0))})); spread(t88404, ({ const Value t88405[] = {({ const Value t88406[] = {Value(1.62), Value(3.2)}; call(G.backs2_5348, undefined, t88406, uint32_t(2)); }), TX(4013)}; call(G.cue_5352, undefined, t88405, uint32_t(2)); })); t88404->push(listed({Value(3.83), TX(1169)})); Value{t88404}; }), Value(function(w6175, "at", 1, {x02_45122, Value(sx_45123), y_45124, c2_45120}, 0))});
}
// function 171269
Value w6236(const Call& c) { (void)c;     Value q2_45414 = c[0]; 
return ({ const Value t88933 = ({ Arr* t88930 = array(1); spread(t88930, ({ const Value t88931 = Value(toStr(q2_45414)); ({ const Value t88932[] = {regex(TX(4634), "g")}; invoke(t88931, NM(2341), SITE(56614), t88932, uint32_t(1)); }); })); Value{t88930}; }); ({ const Value t88934[] = {Value(function(w6237, "", 1, {}, 2))}; invoke(t88933, NM(16), SITE(56615), t88934, uint32_t(1)); }); });
}
// function 171420
Value w6247(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_45448 = c.fn->held_()[0]; const Value d_45443 = c.fn->held_()[1];  Value p_45466 = c[0]; 
return ({ const Value t89018[] = {p_45466, f3_45448, get(d_45443, NM(264), SITE(56679))}; call(G.tread2_5661, undefined, t89018, uint32_t(3)); });
}
// at 171601
Value w6293(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45627 = c.fn->held_()[0]; const double t1_45629 = num(c.fn->held_()[1]); const double off3_45631 = num(c.fn->held_()[2]); const double up6_45630 = num(c.fn->held_()[3]); const bool first3_45626 = truthy(c.fn->held_()[4]); const Value hx7_45634 = c.fn->held_()[5]; const double h4_45628 = num(c.fn->held_()[6]); const Value shots_45633 = c.fn->held_()[7]; const Value d_45623 = c.fn->held_()[8]; const Value P15_45624 = c.fn->held_()[9];  Value t_45637 = c[0]; 
Value y_45638 = made(SHAPE(965), {TX(2963), a2_45627, Value(1.0), TX(70), t_45637}); Value o_45639 = ({ Value t89310 = listed({listed({Value(0.0), add(a2_45627, Value(0.86)), TX(70)}), listed({Value((t1_45629 + 1.1)), add(a2_45627, Value(0.86)), TX(1078)}), listed({Value((off3_45631 + 0.5)), add(a2_45627, Value(0.86)), TX(70)})}); f5674(t_45637, TX(4502), t89310, made(SHAPE(210), {Value((-1.0))})); }); Value f3_45640 = made(SHAPE(1064), {TX(4507), add(a2_45627, Value(1.36)), Value((-1.0)), TX(714), TX(718), t_45637}); Value u_45641 = ({ const Value t89311[] = {t_45637, Value(t1_45629), Value((t1_45629 + 0.9))}; call(G.S35_5682, undefined, t89311, uint32_t(3)); }); double w_45642 = ({ Value t89314 = ({ const Value t89312[] = {t_45637, Value(up6_45630), Value((up6_45630 + 0.6))}; call(G.S35_5682, undefined, t89312, uint32_t(3)); }); (num(t89314) * (1.0 - num(({ const Value t89313[] = {t_45637, Value((off3_45631 + 0.9)), Value((off3_45631 + 1.5))}; call(G.S35_5682, undefined, t89313, uint32_t(3)); })))); }); Value Y_45643 = ({ const Value t89315[] = {Value(0.98), Value((first3_45626 ? 1.62 : 1.66)), Value(w_45642)}; call(G.mix31_5679, undefined, t89315, uint32_t(3)); }); Value X_45644 = ({ const Value t89316[] = {Value((num(add(a2_45627, Value(0.86))) - 0.42)), Value((num(hx7_45634) - (0.1 * w_45642))), u_45641}; call(G.mix31_5679, undefined, t89316, uint32_t(3)); });
if (less(t_45637, Value((t1_45629 + 1.0)), 0)) {
(void)({ Value t89317 = add(X_45644, Value(0.06)); f5675(o_45639, t89317, Value(1.02), made(SHAPE(899), {Value(1.0)})); });
}
if (less(t_45637, Value((t1_45629 - 0.3)), 1)) {
(void)({ double t89318 = (num(X_45644) - 0.05); Value t89319 = add(Y_45643, Value(0.06)); f5675(y_45638, Value(t89318), t89319, made(SHAPE(899), {Value(1.0)})); });
}
if (less(t_45637, Value((off3_45631 + 0.5)), 1)) {
(void)({ const Value t89321 = ({ Obj* t89320 = object(2); copyInto(t89320, get(y_45638, NM(677), SITE(56921))); t89320->put(NM(648), Value(0.35)); Value{t89320}; }); set(y_45638, NM(677), t89321, SITE(56922)); t89321; });
}
if (less(t_45637, Value((off3_45631 + 1.4)), 1)) {
(void)({ const Value t89322 = TX(70); set(y_45638, NM(143), t89322, SITE(56923)); t89322; });
}
double v_45645 = (num(t_45637) - off3_45631); Value lx2_45646 = add(X_45644, Value((0.5 * num(({ const Value t89323[] = {Value(v_45645), Value(0.0), Value(0.9)}; call(G.clamp46_5678, undefined, t89323, uint32_t(3)); }))))); double g_45647 = Jmax(0.0, v_45645); Value y02_45648 = add(Y_45643, Value((0.86 * h4_45628))); Value lit7_45649 = ({ const Value t89324 = shots_45633; ({ const Value t89325[] = {Value(function(w6294, "", 1, {t_45637}, 2))}; invoke(t89324, NM(56), SITE(56924), t89325, uint32_t(1)); }); }); double fall3_45650 = (num(y02_45648) - ((4.9 * g_45647) * g_45647)); double land2_45651 = std::sqrt((num(y02_45648) / 4.9)); double ly2_45652 = ((g_45647 < land2_45651) ? fall3_45650 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t89326[] = {Value(((g_45647 - land2_45651) / 0.34))}; call(G.clamp46_5678, undefined, t89326, uint32_t(1)); })) * M_PI))))); bool open11_45653 = less(t_45637, Value(off3_45631), 1);
return made(SHAPE(1065), {made(SHAPE(874), {Value(false)}), made(SHAPE(1066), {lit7_45649}), ({ Arr* t89327 = array(4); spread(t89327, (first3_45626 ? Value(array()) : listed({made(SHAPE(1055), {TX(2969), Value((num(a2_45627) - 0.5)), Value(1.0), (less(t_45637, Value((off3_45631 + 0.6)), 0) ? TX(1078) : TX(1045)), t_45637, Value(1.0)}), made(SHAPE(1055), {TX(2967), add(a2_45627, Value(0.42)), Value(1.0), (less(t_45637, Value((off3_45631 + 0.4)), 0) ? TX(885) : TX(1092)), t_45637, Value(1.0)})}))); t89327->push(f3_45640); t89327->push(o_45639); t89327->push(y_45638); Value{t89327}; }), made(SHAPE(1063), {get(d_45623, NM(2128), SITE(56925)), Value((first3_45626 ? 0.0 : (less(t_45637, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w6295, "", 1, {X_45644, Y_45643, Value(h4_45628), Value(open11_45653), Value(first3_45626), Value(g_45647), Value(land2_45651), Value(ly2_45652), t_45637, P15_45624}, 2))}), Value(function(w6299, "fx", 2, {t_45637, shots_45633}, 2))});
}
// roomy 686
Value w6549(const Call& c) { (void)c;      
return ({ const Value t92536 = get(get(global(NM(5), SITE(60265)), NM(6), SITE(60266)), NM(18), SITE(60267)); ({ const Value t92537[] = {TX(4899)}; invoke(t92536, NM(2413), SITE(60268), t92537, uint32_t(1)); }); });
}
// kmh 1400
double f6667(Value r_47024, Value k_47025) { Globals& G = *now_; 
return ({ double t93669 = ((((num(r_47024) * M_PI) / 30.0) / num(k_47025)) * 3.6); (t93669 * num(get(G.U_21, NM(163), SITE(61277)))); });
}
// function 2147
Value w6729(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_47429 = c.fn->held_()[0]; const Value N8_47434 = c.fn->held_()[1];  Value f3_47438 = c[0]; Value i_47439 = c[1]; 
return ({ const Value t94740 = p_47429; ({ const Value t94741[] = {element(element(get(self, NM(1192), SITE(61908)), i_47439), 0.0), element(element(get(self, NM(1192), SITE(61909)), i_47439), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_47438, N8_47434}; invoke(t94740, NM(2586), SITE(61910), t94741, uint32_t(7)); }); });
}
// back 3009
Value w6802(const Call& c) { (void)c; Value self = c.self;  const Value figured_47065 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value TOP13_47057 = c.fn->held_()[3]; const Value bodyOf3_47047 = c.fn->held_()[4];  Value p_47966 = c[0]; Value S37_47967 = c[1]; Value D10_47968 = c[2]; 
Value W9_47969 = TX(5761); Value st4_47970 = made(SHAPE(1135), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t96018 = p_47966; ({ const Value t96019[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t96020 = p_47966; ({ const Value t96021[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5762), TX(5628), TX(5703)}; invoke(t96020, NM(1103), SITE(62654), t96021, uint32_t(7)); }); }), TX(5632), Value(1.4)}; invoke(t96018, NM(306), SITE(62655), t96019, uint32_t(5)); }); });
(void)({ const Value t96022 = get(p_47966, NM(7), SITE(62656)); ({ const Value t96023[] = {listed({Value(3.0), Value(2.4)})}; invoke(t96022, NM(1163), SITE(62657), t96023, uint32_t(1)); }); });
(void)({ const Value t96024 = TX(5763); set(get(p_47966, NM(7), SITE(62658)), NM(178), t96024, SITE(62659)); t96024; });
(void)({ const double t96025 = 0.8; set(get(p_47966, NM(7), SITE(62660)), NM(182), Value(t96025), SITE(62661)); t96025; });
(void)({ const Value t96026 = get(p_47966, NM(7), SITE(62662)); ({ const Value t96027[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t96026, NM(388), SITE(62663), t96027, uint32_t(4)); }); });
(void)({ const Value t96028 = get(p_47966, NM(7), SITE(62664)); ({ const Value t96029[] = {Value(array())}; invoke(t96028, NM(1163), SITE(62665), t96029, uint32_t(1)); }); });
(void)({ const Value t96030 = p_47966; ({ const Value t96031[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5270), TX(5764), Value(1.0)}; invoke(t96030, NM(112), SITE(62666), t96031, uint32_t(8)); }); });
for (Walk t96032(({ Arr* t96034 = array(3); t96034->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t96034->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t96034, ({ const Value t96035 = get(self, NM(1192), SITE(62667)); ({ const Value t96036[] = {Value(function(w6803, "", 1, {}, 2))}; invoke(t96035, NM(16), SITE(62668), t96036, uint32_t(1)); }); })); Value{t96034}; })); t96032.next();) { const Value t96033 = listOf(t96032.now()); Value x_47972 = element(t96033, 0.0); Value y_47973 = element(t96033, 1.0); Value r_47974 = element(t96033, 2.0);
{
(void)({ const Value t96037 = p_47966; ({ const Value t96038[] = {x_47972, y_47973, r_47974, Value(1.4), TX(5765)}; invoke(t96037, NM(48), SITE(62669), t96038, uint32_t(5)); }); });
(void)({ const Value t96039 = p_47966; ({ const Value t96040[] = {x_47972, y_47973, Value((num(r_47974) - 1.0)), TX(5515)}; invoke(t96039, NM(261), SITE(62670), t96040, uint32_t(4)); }); });
}
}
(void)({ const Value t96041 = p_47966; ({ const Value t96042[] = {S37_47967, Value((num(get(S37_47967, NM(24), SITE(62671))) - 500.0)), get(S37_47967, NM(24), SITE(62672)), Value(50.4), Value(4.0), TX(5766)}; invoke(t96041, NM(942), SITE(62673), t96042, uint32_t(6)); }); });
(void)({ const Value t96043 = p_47966; ({ const Value t96044[] = {S37_47967, get(S37_47967, NM(24), SITE(62674)), get(S37_47967, NM(250), SITE(62675)), Value(50.4), Value(4.0), TX(5693)}; invoke(t96043, NM(942), SITE(62676), t96044, uint32_t(6)); }); });
(void)({ const Value t96045 = p_47966; ({ const Value t96046[] = {S37_47967, Value(53.0), made(SHAPE(1188), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_47969, W9_47969, TX(5757)}), Value(5.0), TX(5537)})}; invoke(t96045, NM(2581), SITE(62677), t96046, uint32_t(3)); }); });
(void)({ const Value t96047 = p_47966; ({ const Value t96048[] = {S37_47967, Value(36.0), Value(8.4), W9_47969, made(SHAPE(1162), {({ Obj* t96049 = object(2); copyInto(t96049, st4_47970); t96049->put(NM(4), Value(0.6)); Value{t96049}; }), TX(5537)})}; invoke(t96047, NM(2582), SITE(62678), t96048, uint32_t(5)); }); });
(void)({ const Value t96050 = p_47966; ({ const Value t96051[] = {add(add(TX(5277), get(S37_47967, NM(2583), SITE(62679))), TX(5767)), Value(57.0), Value(32.0), Value(6.0), TX(5692), made(SHAPE(1165), {Value(40.0)})}; invoke(t96050, NM(108), SITE(62680), t96051, uint32_t(6)); }); });
(void)({ const Value t96052[] = {p_47966, Value((-57.0)), Value(14.0), Value(53.0), f6673(D10_47968, TOP13_47057, bodyOf3_47047), made(SHAPE(1187), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st4_47970, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_47065, undefined, t96052, uint32_t(6)); });
(void)({ const Value t96053 = p_47966; ({ const Value t96054[] = {get(U2_47046, NM(145), SITE(62681)), Value((-57.0)), Value(32.0), Value(6.4), TX(5692)}; invoke(t96053, NM(108), SITE(62682), t96054, uint32_t(5)); }); });
for (Walk t96055(({ const Value t96058 = get(self, NM(1192), SITE(62683)); invoke(t96058, NM(52), SITE(62684), nullptr, uint32_t(0)); })); t96055.next();) { const Value t96056 = listOf(t96055.now()); Value i_47975 = element(t96056, 0.0); const Value t96057 = listOf(element(t96056, 1.0)); Value X_47976 = element(t96057, 0.0); Value y_47977 = element(t96057, 1.0); Value n3_47978 = element(t96057, 2.0); Value a2_47979 = element(t96057, 3.0); Value b_47980 = element(t96057, 4.0); Value r_47981 = element(t96057, 5.0);
{
double f3_47982 = (num(r_47981) / 26.0);
{ double k_47983 = 0.0;
for (; (k_47983 <= 8.0); (k_47983 = (k_47983 + 1.0))) {
{
Value w_47984 = ({ const Value t96060[] = {Value(((-120.0) + (30.0 * k_47983)))}; call(clk2_47035, undefined, t96060, uint32_t(1)); }); double c2_47985 = std::cos(num(w_47984)); double s2_47986 = std::sin(num(w_47984)); bool q2_47987 = (Jmod(k_47983, 4.0) == 0.0);
(void)({ const Value t96061 = p_47966; ({ const Value t96062[] = {(((equal(i_47975, Value(1.0)) || equal(i_47975, Value(3.0))) ? (k_47983 == 8.0) : (k_47983 == 0.0)) ? TX(5696) : W9_47969), Value((q2_47987 ? 1.9 : 1.0)), add(X_47976, Value((c2_47985 * num(r_47981)))), add(y_47977, Value((s2_47986 * num(r_47981)))), add(X_47976, Value(((c2_47985 * (q2_47987 ? 20.0 : 22.6)) * f3_47982))), add(y_47977, Value(((s2_47986 * (q2_47987 ? 20.0 : 22.6)) * f3_47982)))}; invoke(t96061, NM(49), SITE(62685), t96062, uint32_t(6)); }); });
}
} }
if (equal(a2_47979, TX(1981))) {
{
(void)({ const Value t96063 = p_47966; ({ const Value t96064[] = {a2_47979, Value((num(X_47976) - 13.6)), add(y_47977, Value(11.0)), Value(7.0), W9_47969, made(SHAPE(123), {Value(5.0)})}; invoke(t96063, NM(108), SITE(62686), t96064, uint32_t(6)); }); });
(void)({ const Value t96065 = p_47966; ({ const Value t96066[] = {b_47980, add(X_47976, Value(13.6)), add(y_47977, Value(11.0)), Value(7.0), W9_47969, made(SHAPE(123), {Value(5.0)})}; invoke(t96065, NM(108), SITE(62687), t96066, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t96067 = p_47966; ({ const Value t96068[] = {a2_47979, Value((num(X_47976) - (13.6 * f3_47982))), add(y_47977, Value((14.0 * f3_47982))), Value(6.0), W9_47969, made(SHAPE(1179), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_47982))})}; invoke(t96067, NM(2580), SITE(62688), t96068, uint32_t(6)); }); });
(void)({ const Value t96069 = p_47966; ({ const Value t96070[] = {b_47980, add(X_47976, Value((13.6 * f3_47982))), add(y_47977, Value((14.0 * f3_47982))), Value(6.0), W9_47969, made(SHAPE(1179), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_47982))})}; invoke(t96069, NM(2580), SITE(62689), t96070, uint32_t(6)); }); });
}
}
(void)({ const Value t96071 = p_47966; ({ const Value t96072[] = {({ const Value t96073 = n3_47978; truthy(t96073) ? t96073 : TX(3918); }), X_47976, add(y_47977, Value((21.5 * f3_47982))), Value(5.0), TX(5692), made(SHAPE(1178), {Value(22.0), Value(4.0)})}; invoke(t96071, NM(108), SITE(62690), t96072, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3018
Value w6803(const Call& c) { (void)c;     Value q2_47971 = c[0]; 
return listed({element(q2_47971, 0.0), element(q2_47971, 1.0), add(element(q2_47971, 5.0), Value(2.0))});
}
// back 3357
Value w6836(const Call& c) { (void)c; Value self = c.self;  const Value figured_47065 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value TOP13_47057 = c.fn->held_()[3]; const Value bodyOf3_47047 = c.fn->held_()[4];  Value p_48198 = c[0]; Value S37_48199 = c[1]; Value D10_48200 = c[2]; 
Value W9_48201 = TX(5826); Value st4_48202 = made(SHAPE(1135), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t96557 = p_48198; ({ const Value t96558[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t96559 = p_48198; ({ const Value t96560[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5681), TX(5698), TX(5827)}; invoke(t96559, NM(1103), SITE(62957), t96560, uint32_t(7)); }); }), TX(5736), Value(1.4)}; invoke(t96557, NM(306), SITE(62958), t96558, uint32_t(5)); }); });
(void)({ const Value t96561 = p_48198; ({ const Value t96562[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5270), TX(5260), Value(1.4)}; invoke(t96561, NM(112), SITE(62959), t96562, uint32_t(8)); }); });
(void)({ const Value t96563 = p_48198; ({ const Value t96564[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5262), TX(1637)}; invoke(t96563, NM(112), SITE(62960), t96564, uint32_t(7)); }); });
for (Walk t96565(listed({Value((-106.0)), Value(106.0)})); t96565.next();) { Value x_48203 = t96565.now();
(void)({ const Value t96566 = p_48198; ({ const Value t96567[] = {TX(5828), Value(1.0), x_48203, Value((-74.0)), x_48203, Value(64.0)}; invoke(t96566, NM(49), SITE(62961), t96567, uint32_t(6)); }); });
}
(void)({ const Value t96568 = p_48198; ({ const Value t96569[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(473), TX(5621), Value(0.9)}; invoke(t96568, NM(112), SITE(62962), t96569, uint32_t(8)); }); });
(void)({ const Value t96570[] = {p_48198, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t96571 = get(get(D10_48200, NM(970), SITE(62963)), NM(2380), SITE(62964)); truthy(t96571) ? t96571 : Value(0.0); }), Value(215.0), 1) ? f6673(D10_48200, TOP13_47057, bodyOf3_47047) : Value(220.0)), made(SHAPE(1197), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st4_48202, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_47065, undefined, t96570, uint32_t(6)); });
(void)({ const Value t96572 = p_48198; ({ const Value t96573[] = {get(U2_47046, NM(145), SITE(62965)), Value((-58.0)), Value(40.0), Value(7.4), W9_48201}; invoke(t96572, NM(108), SITE(62966), t96573, uint32_t(5)); }); });
(void)({ const Value t96574 = p_48198; ({ const Value t96575[] = {S37_48199, Value(52.0), made(SHAPE(1161), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_48201, W9_48201, W9_48201}), TX(5611)})}; invoke(t96574, NM(2581), SITE(62967), t96575, uint32_t(3)); }); });
(void)({ const Value t96576 = p_48198; ({ const Value t96577[] = {S37_48199, get(S37_48199, NM(24), SITE(62968)), get(S37_48199, NM(250), SITE(62969)), Value(50.5), Value(3.4), TX(5829)}; invoke(t96576, NM(942), SITE(62970), t96577, uint32_t(6)); }); });
(void)({ const Value t96578 = p_48198; ({ const Value t96579[] = {S37_48199, Value(37.0), Value(9.4), W9_48201, made(SHAPE(1162), {st4_48202, TX(5830)})}; invoke(t96578, NM(2582), SITE(62971), t96579, uint32_t(5)); }); });
(void)({ const Value t96580 = p_48198; ({ const Value t96581[] = {add(TX(5370), get(S37_48199, NM(2583), SITE(62972))), Value(62.0), Value(40.0), Value(7.4), W9_48201}; invoke(t96580, NM(108), SITE(62973), t96581, uint32_t(5)); }); });
(void)({ const Value t96582 = get(self, NM(1192), SITE(62974)); ({ const Value t96583[] = {Value(function(w6837, "", 2, {clk2_47035, p_48198, W9_48201}, 2))}; invoke(t96582, NM(21), SITE(62975), t96583, uint32_t(1)); }); });
(void)({ const Value t96584 = p_48198; ({ const Value t96585[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4192)}; invoke(t96584, NM(112), SITE(62976), t96585, uint32_t(6)); }); });
(void)({ const Value t96586 = p_48198; ({ const Value t96587[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(5831)}; invoke(t96586, NM(244), SITE(62977), t96587, uint32_t(5)); }); });
return undefined;
}
// function 3387
Value w6840(const Call& c) { (void)c;   const Value p_48211 = c.fn->held_()[0];  const Value t96632 = listOf(c[0]); Value c2_48222 = element(t96632, 0.0); Value on13_48223 = element(t96632, 1.0); Value i_48224 = c[1]; 
(void)({ const Value t96633 = p_48211; ({ const Value t96634[] = {Value((-6.0)), Value(((-64.0) + (num(i_48224) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_48223) ? c2_48222 : TX(325))}; invoke(t96633, NM(112), SITE(63005), t96634, uint32_t(6)); }); });
return undefined;
}
// Y 4328
double f6881(double i_48481, double T5_48469, Value q2_48476, double ih_48468, Value jit_48459, Value py2_48446, Box* h4_48447) { 
return ({ double t97103 = (T5_48469 + (num(element(q2_48476, ((i_48481 * 2.0) + 1.0))) * ih_48468)); (t97103 + (truthy(jit_48459) ? ({ double t97102 = (std::cos(num(add(Value((i_48481 * 5.1)), py2_48446))) * num(jit_48459)); (t97102 * num(h4_48447->v)); }) : 0.0)); });
}
// A 4670
Value w6913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48699 = c[0]; Value v_48700 = c[1]; 
(void)(v_48700 = ({ const Value t97474[] = {v_48700, Value(((-num(get(S37_48699, NM(250), SITE(63542)))) * 0.012)), Value((num(get(S37_48699, NM(250), SITE(63543))) * 1.012))}; call(G.clamp2_127, undefined, t97474, uint32_t(3)); }));
if (truthy(get(S37_48699, NM(464), SITE(63544)))) {
{
Value b_48701 = get(S37_48699, NM(464), SITE(63545));
{ double i_48702 = 1.0;
for (; ({ double t97476 = i_48702; less(Value(t97476), lengthOf(b_48701, SITE(63546)), 0); }); (i_48702 = (i_48702 + 1.0))) {
if ((({ Value t97477 = v_48700; less(t97477, element(element(b_48701, i_48702), 0.0), 2); }) || ({ double t97478 = i_48702; (t97478 == (num(lengthOf(b_48701, SITE(63547))) - 1.0)); }))) {
return ({ const Value t97479[] = {({ Value t97485 = element(element(b_48701, (i_48702 - 1.0)), 1.0); add(t97485, Value(({ double t97484 = ({ double t97482 = ({ Value t97480 = element(element(b_48701, i_48702), 1.0); (num(t97480) - num(element(element(b_48701, (i_48702 - 1.0)), 1.0))); }); (t97482 * ({ Value t97481 = v_48700; (num(t97481) - num(element(element(b_48701, (i_48702 - 1.0)), 0.0))); })); }); (t97484 / ({ Value t97483 = element(element(b_48701, i_48702), 0.0); (num(t97483) - num(element(element(b_48701, (i_48702 - 1.0)), 0.0))); })); }))); })}; call(G.clk_128, undefined, t97479, uint32_t(1)); });
}
} }
}
}
return ({ const Value t97486[] = {({ Value t97490 = get(S37_48699, NM(2577), SITE(63548)); add(t97490, Value(({ double t97489 = ({ double t97488 = ({ Value t97487 = get(S37_48699, NM(2578), SITE(63549)); (num(t97487) - num(get(S37_48699, NM(2577), SITE(63550)))); }); (t97488 * num(v_48700)); }); (t97489 / num(get(S37_48699, NM(250), SITE(63551)))); }))); })}; call(G.clk_128, undefined, t97486, uint32_t(1)); });
}
// lin 4813
Value w6942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_48860 = c[0]; Value y02_48861 = c[1]; Value x12_48862 = c[2]; Value y12_48863 = c[3]; Value s2_48864 = restArgs(c, 4); 
Value g_48865 = ({ Arr* t97741 = array(5); t97741->push(x02_48860); t97741->push(y02_48861); t97741->push(x12_48862); t97741->push(y12_48863); spread(t97741, s2_48864); const Value t97741r = call(superGet(HOMECLASS, NM(1103), false, self), self, t97741->a, uint32_t(t97741->n)); keep(t97741); t97741r; });
Value h4_48866 = ({ const Value t97742[] = {element(s2_48864, 0.0)}; call(G.hue_140, undefined, t97742, uint32_t(1)); });
if (truthy(({ const Value t97743 = self; ({ const Value t97744[] = {element(s2_48864, 0.0)}; invoke(t97743, NM(1655), SITE(63723), t97744, uint32_t(1)); }); }))) {
(void)({ const Value t97745 = g_48865; set(self, NM(2605), t97745, SITE(63724)); t97745; });
} else {
if ((less(get(h4_48866, NM(203), SITE(63725)), Value(0.9), 1) && (({ Value t97746 = get(h4_48866, NM(157), SITE(63726)); (num(t97746) - num(get(h4_48866, NM(126), SITE(63727)))); }) > 6.0))) {
(void)({ const Value t97747 = g_48865; set(self, NM(743), t97747, SITE(63728)); t97747; });
}
}
return g_48865;
}
// max 5647
Value w7011(const Call& c) { (void)c;     Value r_49197 = c[0]; 
return Value((less(r_49197, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// function 7835
Value w7232(const Call& c) { (void)c;     Value c2_50260 = c[0]; 
return ({ const Value t101731 = ({ const Value t101730 = get(c2_50260, NM(2038), SITE(66723)); truthy(t101730) ? t101730 : get(c2_50260, NM(918), SITE(66724)); }); !truthy(t101731) ? t101731 : Value(!truthy(get(c2_50260, NM(582), SITE(66725)))); });
}
// paint 7975
Value w7268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50367 = c[0]; const Value t101941 = c[1]; needObject(t101941); Value tone3_50368 = get(t101941, NM(312), SITE(66965)); Value t101942 = get(t101941, NM(239), SITE(66966)); if (t101942.undef()) t101942 = Value(0.0); Value glow4_50369 = t101942; Value t101943 = get(t101941, NM(131), SITE(66967)); if (t101943.undef()) t101943 = Value(1.0); Value on13_50370 = t101943; Value kc_50371 = get(t101941, NM(2622), SITE(66968)); Value k_50372 = get(t101941, NM(163), SITE(66969)); Value hid_50373 = get(t101941, NM(1783), SITE(66970)); 
Value p_50374 = get(self, NM(253), SITE(66971));
(void)({ const Value t101944 = x_50367; set(p_50374, NM(7), t101944, SITE(66972)); t101944; });
(void)({ const Value t101945 = k_50372; set(p_50374, NM(163), t101945, SITE(66973)); t101945; });
(void)({ const Value t101946 = kc_50371; set(p_50374, NM(2622), t101946, SITE(66974)); t101946; });
(void)({ const Value t101947 = self; invoke(t101947, NM(903), SITE(66975), nullptr, uint32_t(0)); });
Value ink2_50376 = Value(function(w7271, "ink2", 3, {tone3_50368, glow4_50369}, 2));
(void)({ const Value t101948 = Value(array()); set(self, NM(1235), t101948, SITE(66976)); t101948; });
for (Walk t101949(get(self, NM(191), SITE(66977))); t101949.next();) { Value c2_50386 = t101949.now();
{
if (truthy(({ Value t101951; t101951 = ({ const Value t101952 = hid_50373; if (t101952.none()) goto L101950; ({ const Value t101953[] = {c2_50386}; call(t101952, undefined, t101953, uint32_t(1)); }); }); L101950: t101951; }))) {
continue;
}
if (truthy(get(c2_50386, NM(582), SITE(66978)))) {
{
(void)({ const Value t101957 = listed({f7271(({ const Value t101954 = get(c2_50386, NM(892), SITE(66979)); truthy(t101954) ? t101954 : TX(286); }), undefined, undefined, tone3_50368, glow4_50369), ({ Value t101956 = ({ const Value t101955 = get(c2_50386, NM(385), SITE(66980)); truthy(t101955) ? t101955 : TX(286); }); f7271(t101956, get(c2_50386, NM(385), SITE(66981)), undefined, tone3_50368, glow4_50369); })}); set(c2_50386, NM(1220), t101957, SITE(66982)); t101957; });
continue;
}
}
const Value t101958 = c2_50386; needObject(t101958); Value X_50387 = get(t101958, NM(7), SITE(66983)); Value Y_50388 = get(t101958, NM(270), SITE(66984)); Value r_50389 = get(t101958, NM(157), SITE(66985)); Value I2_50390 = ({ const Value t101960 = ({ Value t101959 = get(c2_50386, NM(268), SITE(66986)); f7271(t101959, get(c2_50386, NM(145), SITE(66987)), undefined, tone3_50368, glow4_50369); }); set(c2_50386, NM(2579), t101960, SITE(66988)); t101960; }); Value N8_50391 = ({ const Value t101961 = get(c2_50386, NM(145), SITE(66989)); truthy(t101961) ? t101961 : (truthy(get(c2_50386, NM(2628), SITE(66991))) ? null : get(c2_50386, NM(268), SITE(66990))); }); Value F6_50392 = get(c2_50386, NM(2628), SITE(66992));
(void)({ const Value t101965 = listed({({ Value t101963 = get(c2_50386, NM(2629), SITE(66993)); f7271(t101963, (truthy(glow4_50369) ? ({ const Value t101962 = get(c2_50386, NM(2630), SITE(66994)); truthy(t101962) ? t101962 : get(c2_50386, NM(2629), SITE(66995)); }) : null), undefined, tone3_50368, glow4_50369); }), f7271((truthy(({ const Value t101964 = get(c2_50386, NM(2628), SITE(66996)); truthy(t101964) ? t101964 : Value(equal(get(c2_50386, NM(2629), SITE(66997)), TX(5515))); })) ? TX(322) : TX(4201)), undefined, undefined, tone3_50368, glow4_50369), I2_50390}); set(c2_50386, NM(1220), t101965, SITE(66998)); t101965; });
Value face5_50393 = Value(function(w7272, "face5", 2, {x_50367, X_50387, Y_50388, r_50389, ink2_50376, F6_50392, tone3_50368, glow4_50369}, 2));
if (equal(get(c2_50386, NM(163), SITE(66999)), TX(6485))) {
{
if (truthy(get(c2_50386, NM(295), SITE(67000)))) {
(void)({ const Value t101967 = (less(glow4_50369, Value(0.02), 1) ? ({ Value t101966 = element(get(c2_50386, NM(295), SITE(67001)), 0.0); f7271(t101966, element(get(c2_50386, NM(295), SITE(67002)), 1.0), undefined, tone3_50368, glow4_50369); }) : Value(0.0)); set(c2_50386, NM(576), t101967, SITE(67003)); t101967; });
}
if (!equal(get(c2_50386, NM(385), SITE(67004)), Value(0.0))) {
{
(void)({ const Value t101968 = p_50374; ({ const Value t101969[] = {Value((num(X_50387) - (num(get(c2_50386, NM(4), SITE(67005))) / 2.0))), Value((num(Y_50388) - (num(get(c2_50386, NM(202), SITE(67006))) / 2.0))), get(c2_50386, NM(4), SITE(67007)), get(c2_50386, NM(202), SITE(67008)), Value(0.5), (truthy(get(c2_50386, NM(385), SITE(67013))) ? (truthy(on13_50370) ? ({ Value t101971 = get(c2_50386, NM(385), SITE(67009)); f7271(t101971, ({ const Value t101970 = get(c2_50386, NM(2631), SITE(67010)); truthy(t101970) ? t101970 : get(c2_50386, NM(385), SITE(67011)); }), undefined, tone3_50368, glow4_50369); }) : f7271(get(c2_50386, NM(892), SITE(67012)), undefined, undefined, tone3_50368, glow4_50369)) : f7271(TX(5952), undefined, undefined, tone3_50368, glow4_50369))}; invoke(t101968, NM(112), SITE(67014), t101969, uint32_t(6)); }); });
(void)({ Value t101973 = get(p_50374, NM(7), SITE(67015)); ({ const Value t101972 = f7271(TX(6487), undefined, undefined, tone3_50368, glow4_50369); set(t101973, NM(178), t101972, SITE(67016)); t101972; }); });
(void)({ const double t101974 = 0.15; set(get(p_50374, NM(7), SITE(67017)), NM(182), Value(t101974), SITE(67018)); t101974; });
(void)({ const Value t101975 = get(p_50374, NM(7), SITE(67019)); invoke(t101975, NM(183), SITE(67020), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_50386, NM(163), SITE(67021)), TX(6486))) {
{
(void)({ const Value t101976 = self; ({ const Value t101977[] = {p_50374, c2_50386, ink2_50376, on13_50370}; invoke(t101976, NM(2605), SITE(67022), t101977, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_50386, NM(112), SITE(67023)))) {
{
(void)({ const Value t101978 = p_50374; ({ const Value t101979[] = {Value((num(X_50387) - (num(element(get(c2_50386, NM(112), SITE(67024)), 0.0)) / 2.0))), Value((num(Y_50388) - (num(element(get(c2_50386, NM(112), SITE(67025)), 1.0)) / 2.0))), element(get(c2_50386, NM(112), SITE(67026)), 0.0), element(get(c2_50386, NM(112), SITE(67027)), 1.0), Value(0.5), ({ Value t101983 = element(get(c2_50386, NM(159), SITE(67028)), 1.0); f7271(t101983, ({ Value t101981; t101981 = ({ const Value t101982 = F6_50392; if (t101982.none()) goto L101980; element(t101982, 1.0); }); L101980: t101981; }), undefined, tone3_50368, glow4_50369); })}; invoke(t101978, NM(112), SITE(67029), t101979, uint32_t(6)); }); });
(void)({ const Value t101984 = f7271(TX(5657), undefined, undefined, tone3_50368, glow4_50369); set(x_50367, NM(178), t101984, SITE(67030)); t101984; });
(void)({ const double t101985 = 0.15; set(x_50367, NM(182), Value(t101985), SITE(67031)); t101985; });
(void)({ const Value t101986 = x_50367; invoke(t101986, NM(183), SITE(67032), nullptr, uint32_t(0)); });
(void)({ const Value t101987 = x_50367; invoke(t101987, NM(35), SITE(67033), nullptr, uint32_t(0)); });
(void)({ const Value t101988 = p_50374; ({ const Value t101989[] = {listed({Value((num(X_50387) - (num(element(get(c2_50386, NM(112), SITE(67034)), 0.0)) / 2.0))), Value((num(Y_50388) - (num(element(get(c2_50386, NM(112), SITE(67035)), 1.0)) / 2.0))), add(X_50387, Value((num(element(get(c2_50386, NM(112), SITE(67036)), 0.0)) / 2.0))), Value((num(Y_50388) - (num(element(get(c2_50386, NM(112), SITE(67037)), 1.0)) / 2.0))), add(X_50387, Value((num(element(get(c2_50386, NM(112), SITE(67038)), 0.0)) / 2.0))), add(Y_50388, Value((num(element(get(c2_50386, NM(112), SITE(67039)), 1.0)) / 2.0))), Value((num(X_50387) - (num(element(get(c2_50386, NM(112), SITE(67040)), 0.0)) / 2.0))), add(Y_50388, Value((num(element(get(c2_50386, NM(112), SITE(67041)), 1.0)) / 2.0)))})}; invoke(t101988, NM(273), SITE(67042), t101989, uint32_t(1)); }); });
(void)({ const Value t101990 = x_50367; invoke(t101990, NM(316), SITE(67043), nullptr, uint32_t(0)); });
(void)({ const Value t101991 = self; ({ const Value t101992[] = {p_50374, c2_50386, ink2_50376}; invoke(t101991, NM(175), SITE(67044), t101992, uint32_t(3)); }); });
(void)({ const Value t101993 = x_50367; invoke(t101993, NM(40), SITE(67045), nullptr, uint32_t(0)); });
if (((num(kc_50371) * num(element(get(c2_50386, NM(112), SITE(67046)), 1.0))) > 15.0)) {
(void)({ const Value t101994 = self; ({ const Value t101995[] = {p_50374, c2_50386, ink2_50376}; invoke(t101994, NM(502), SITE(67047), t101995, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_50386, NM(304), SITE(67048))) && !truthy(get(c2_50386, NM(1204), SITE(67049))))) {
{
if (equal(get(c2_50386, NM(226), SITE(67050)), TX(1523))) {
{
Value g_50397 = ({ const Value t101996 = x_50367; ({ const Value t101997[] = {Value((num(X_50387) - (num(r_50389) * 0.6))), Value((num(Y_50388) - num(r_50389))), add(X_50387, Value((num(r_50389) * 0.6))), add(Y_50388, r_50389)}; invoke(t101996, NM(294), SITE(67051), t101997, uint32_t(4)); }); });
(void)({ const Value t101998 = listed({listed({Value(0.0), TX(6488)}), listed({Value(0.24), TX(5600)}), listed({Value(0.45), TX(5666)}), listed({Value(0.6), TX(6075)}), listed({Value(0.8), TX(6489)}), listed({Value(1.0), TX(6490)})}); ({ const Value t101999[] = {Value(function(w7273, "", 1, {g_50397, ink2_50376, tone3_50368, glow4_50369}, 2))}; invoke(t101998, NM(21), SITE(67052), t101999, uint32_t(1)); }); });
(void)({ const Value t102000 = p_50374; ({ const Value t102001[] = {X_50387, Y_50388, Value((num(r_50389) * 1.12)), g_50397}; invoke(t102000, NM(261), SITE(67053), t102001, uint32_t(4)); }); });
(void)({ const Value t102002 = p_50374; ({ const Value t102003[] = {X_50387, Y_50388, Value((num(r_50389) * 1.02)), f7271(TX(5287), undefined, undefined, tone3_50368, glow4_50369)}; invoke(t102002, NM(261), SITE(67054), t102003, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_50386, NM(226), SITE(67055)), TX(2615)) || equal(get(c2_50386, NM(226), SITE(67056)), TX(6491)))) {
{
Value g_50400 = ({ const Value t102004 = x_50367; ({ const Value t102005[] = {X_50387, Value((num(Y_50388) - num(r_50389))), X_50387, add(Y_50388, r_50389)}; invoke(t102004, NM(294), SITE(67057), t102005, uint32_t(4)); }); });
(void)({ const Value t102006 = listed({listed({Value(0.0), TX(6492)}), listed({Value(0.5), TX(5267)}), listed({Value(1.0), TX(6493)})}); ({ const Value t102007[] = {Value(function(w7274, "", 1, {g_50400, ink2_50376, tone3_50368, glow4_50369}, 2))}; invoke(t102006, NM(21), SITE(67058), t102007, uint32_t(1)); }); });
(void)({ const Value t102008 = p_50374; ({ const Value t102009[] = {X_50387, Y_50388, Value((num(r_50389) * (equal(get(c2_50386, NM(226), SITE(67059)), TX(6491)) ? 1.045 : 1.07))), g_50400}; invoke(t102008, NM(261), SITE(67060), t102009, uint32_t(4)); }); });
(void)({ const Value t102010 = p_50374; ({ const Value t102011[] = {X_50387, Y_50388, Value((num(r_50389) * 0.995)), f7271(TX(5270), undefined, undefined, tone3_50368, glow4_50369)}; invoke(t102010, NM(261), SITE(67061), t102011, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_50386, NM(226), SITE(67062)), TX(242))) {
{
(void)({ const Value t102012 = p_50374; ({ const Value t102013[] = {X_50387, Y_50388, Value((num(r_50389) * 1.06)), f7271(TX(5270), undefined, undefined, tone3_50368, glow4_50369)}; invoke(t102012, NM(261), SITE(67063), t102013, uint32_t(4)); }); });
(void)({ const Value t102014 = p_50374; ({ const Value t102015[] = {X_50387, Y_50388, Value((num(r_50389) * 1.045)), Value((num(r_50389) * 0.025)), f7271(TX(5463), undefined, undefined, tone3_50368, glow4_50369)}; invoke(t102014, NM(48), SITE(67064), t102015, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_50386, NM(226), SITE(67065)), TX(6494))) {
{
(void)({ const Value t102016 = p_50374; ({ const Value t102017[] = {X_50387, Y_50388, Value((num(r_50389) * 1.05)), f7271(TX(5270), undefined, undefined, tone3_50368, glow4_50369)}; invoke(t102016, NM(261), SITE(67066), t102017, uint32_t(4)); }); });
(void)({ const Value t102018 = p_50374; ({ const Value t102019[] = {X_50387, Y_50388, Value((num(r_50389) * 1.03)), Value(({ double t102020 = (num(r_50389) * 0.03); Jmax(t102020, (0.8 / num(kc_50371))); })), f7271(TX(6495), undefined, undefined, tone3_50368, glow4_50369)}; invoke(t102018, NM(48), SITE(67067), t102019, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t102021 = p_50374; ({ const Value t102022[] = {X_50387, Y_50388, r_50389, ({ Arr* t102023 = array(1); spread(t102023, get(c2_50386, NM(159), SITE(67068))); const Value t102023r = call(face5_50393, undefined, t102023->a, uint32_t(t102023->n)); keep(t102023); t102023r; })}; invoke(t102021, NM(261), SITE(67069), t102022, uint32_t(4)); }); });
if (equal(get(c2_50386, NM(226), SITE(67070)), TX(607))) {
(void)({ const Value t102024 = p_50374; ({ const Value t102025[] = {X_50387, Y_50388, r_50389, Value(Jmax(0.14, (0.7 / num(kc_50371)))), f7271(TX(6496), undefined, undefined, tone3_50368, glow4_50369)}; invoke(t102024, NM(48), SITE(67071), t102025, uint32_t(5)); }); });
}
if (truthy(get(c2_50386, NM(370), SITE(67072)))) {
{
(void)({ const Value t102026 = x_50367; invoke(t102026, NM(35), SITE(67073), nullptr, uint32_t(0)); });
(void)({ const Value t102027 = x_50367; invoke(t102027, NM(179), SITE(67074), nullptr, uint32_t(0)); });
(void)({ const Value t102028 = x_50367; ({ const Value t102029[] = {X_50387, Y_50388, Value((num(r_50389) * 0.97)), Value(0.0), Value(G.TAU3_178)}; invoke(t102028, NM(195), SITE(67075), t102029, uint32_t(5)); }); });
(void)({ const Value t102030 = x_50367; invoke(t102030, NM(316), SITE(67076), nullptr, uint32_t(0)); });
(void)({ const Value t102031 = p_50374; ({ const Value t102032[] = {Value((num(X_50387) - num(r_50389))), add(Y_50388, Value((num(r_50389) * 0.25))), Value((2.0 * num(r_50389))), r_50389, f7271(get(c2_50386, NM(370), SITE(67077)), undefined, undefined, tone3_50368, glow4_50369)}; invoke(t102031, NM(244), SITE(67078), t102032, uint32_t(5)); }); });
(void)({ const Value t102033 = x_50367; invoke(t102033, NM(40), SITE(67079), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_50386, NM(163), SITE(67080)), TX(5180))) {
{
{ double i_50404 = 0.0;
for (; (i_50404 < 12.0); (i_50404 = (i_50404 + 1.0))) {
{
double a2_50405 = (({ double t102035 = i_50404; (t102035 * G.TAU3_178); }) / 12.0); double C6_50406 = std::cos(a2_50405); double s2_50407 = std::sin(a2_50405); double w_50408 = ({ double t102036 = (num(r_50389) * (truthy(Jmod(i_50404, 3.0)) ? 0.035 : 0.06)); Jmax(t102036, (0.7 / num(kc_50371))); });
(void)({ const Value t102037 = p_50374; ({ const Value t102038[] = {I2_50390, Value(w_50408), add(X_50387, Value(((C6_50406 * num(r_50389)) * 0.92))), add(Y_50388, Value(((s2_50407 * num(r_50389)) * 0.92))), add(X_50387, Value(({ double t102039 = (C6_50406 * num(r_50389)); (t102039 * (truthy(Jmod(i_50404, 3.0)) ? 0.8 : 0.72)); }))), add(Y_50388, Value(({ double t102040 = (s2_50407 * num(r_50389)); (t102040 * (truthy(Jmod(i_50404, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t102037, NM(49), SITE(67081), t102038, uint32_t(6)); }); });
}
} }
double h4_50403 = (5.2 / num(kc_50371));
if ((h4_50403 < (num(r_50389) * 0.34))) {
for (Walk t102041(listed({listed({TX(6497), Value((-90.0))}), listed({TX(6498), Value(0.0)}), listed({TX(5253), Value(90.0)}), listed({TX(14), Value(180.0)})})); t102041.next();) { const Value t102042 = listOf(t102041.now()); Value s2_50409 = element(t102042, 0.0); Value a2_50410 = element(t102042, 1.0);
(void)({ const Value t102043 = self; ({ const Value t102044[] = {p_50374, s2_50409, add(X_50387, Value(({ double t102045 = std::cos(((num(a2_50410) * M_PI) / 180.0)); (t102045 * ((num(r_50389) * 0.7) - (h4_50403 * 0.55))); }))), add(Y_50388, Value(({ double t102046 = std::sin(((num(a2_50410) * M_PI) / 180.0)); (t102046 * ((num(r_50389) * 0.7) - (h4_50403 * 0.55))); }))), Value(h4_50403), I2_50390, get(c2_50386, NM(151), SITE(67082))}; invoke(t102043, NM(1808), SITE(67083), t102044, uint32_t(7)); }); });
}
}
(void)({ const Value t102047 = self; ({ const Value t102048[] = {x_50367, c2_50386}; invoke(t102047, NM(479), SITE(67084), t102048, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_50386, NM(163), SITE(67085)), TX(749))) {
continue;
}
if (truthy(get(c2_50386, NM(2038), SITE(67086)))) {
(void)({ const Value t102049 = self; ({ const Value t102050[] = {p_50374, c2_50386, ink2_50376, on13_50370}; invoke(t102049, NM(2130), SITE(67087), t102050, uint32_t(4)); }); });
} else {
{
(void)({ const Value t102051 = self; ({ const Value t102052[] = {p_50374, c2_50386, ink2_50376}; invoke(t102051, NM(175), SITE(67088), t102052, uint32_t(3)); }); });
(void)({ const Value t102053 = self; ({ const Value t102054[] = {p_50374, c2_50386, ink2_50376}; invoke(t102053, NM(502), SITE(67089), t102054, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_50386, NM(304), SITE(67090))) && !truthy(get(c2_50386, NM(1204), SITE(67091)))) && !equal(get(c2_50386, NM(226), SITE(67092)), TX(607)))) {
(void)({ const Value t102055 = self; ({ const Value t102056[] = {x_50367, c2_50386}; invoke(t102055, NM(479), SITE(67093), t102056, uint32_t(2)); }); });
}
}
}
return undefined;
}
// line 9346
Value w7425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_51097 = c[0]; Value css12_51098 = c[1]; Value x_51099 = c[2]; Value y_51100 = c[3]; Value l_51101 = c[4]; Value col_51102 = c[5]; Value a2_51103 = c[6]; Value w_51104 = c[7]; 
Value g_51105 = ({ const Value t103829 = c2_51097; ({ const Value t103830[] = {x_51099, Value(0.0), add(x_51099, l_51101), Value(0.0)}; invoke(t103829, NM(294), SITE(68648), t103830, uint32_t(4)); }); });
(void)({ const Value t103831 = g_51105; ({ const Value t103832[] = {Value(0.0), ({ const Value t103833[] = {col_51102, a2_51103}; call(css12_51098, undefined, t103833, uint32_t(2)); })}; invoke(t103831, NM(45), SITE(68649), t103832, uint32_t(2)); }); });
(void)({ const Value t103834 = g_51105; ({ const Value t103835[] = {Value(0.35), ({ const Value t103836[] = {col_51102, Value((num(a2_51103) * 0.42))}; call(css12_51098, undefined, t103836, uint32_t(2)); })}; invoke(t103834, NM(45), SITE(68650), t103835, uint32_t(2)); }); });
(void)({ const Value t103837 = g_51105; ({ const Value t103838[] = {Value(1.0), ({ const Value t103839[] = {col_51102, Value(0.0)}; call(css12_51098, undefined, t103839, uint32_t(2)); })}; invoke(t103837, NM(45), SITE(68651), t103838, uint32_t(2)); }); });
(void)({ const Value t103840 = g_51105; set(c2_51097, NM(27), t103840, SITE(68652)); t103840; });
(void)({ const Value t103841 = c2_51097; invoke(t103841, NM(179), SITE(68653), nullptr, uint32_t(0)); });
(void)({ const Value t103842 = c2_51097; ({ const Value t103843[] = {x_51099, Value((num(y_51100) - (num(w_51104) / 2.0)))}; invoke(t103842, NM(186), SITE(68654), t103843, uint32_t(2)); }); });
(void)({ const Value t103844 = c2_51097; ({ const Value t103845[] = {add(x_51099, l_51101), Value((num(y_51100) - (num(w_51104) * 0.2)))}; invoke(t103844, NM(185), SITE(68655), t103845, uint32_t(2)); }); });
(void)({ const Value t103846 = c2_51097; ({ const Value t103847[] = {add(x_51099, l_51101), add(y_51100, Value((num(w_51104) * 0.2)))}; invoke(t103846, NM(185), SITE(68656), t103847, uint32_t(2)); }); });
(void)({ const Value t103848 = c2_51097; ({ const Value t103849[] = {x_51099, add(y_51100, Value((num(w_51104) / 2.0)))}; invoke(t103848, NM(185), SITE(68657), t103849, uint32_t(2)); }); });
(void)({ const Value t103850 = c2_51097; invoke(t103850, NM(181), SITE(68658), nullptr, uint32_t(0)); });
return undefined;
}
// sa 9645
Value w7462(const Call& c) { Globals& G = *now_; (void)c;     Value p_51354 = c[0]; 
return ({ const Value t104226[] = {Value((Jround((num(p_51354) * 43.6)) * 10.0)), TX(231)}; call(G.dots_338, undefined, t104226, uint32_t(2)); });
}
// function 9861
Value w7480(const Call& c) { (void)c;   const Value K_51408 = c.fn->held_()[0]; const Value X_51409 = c.fn->held_()[1]; const Value X2_51410 = c.fn->held_()[2];  Value t_51411 = c[0]; 
if (truthy(({ const bool t104301 = !equal(get(t_51411, NM(57), SITE(69008)), TX(61)); t104301 ? Value(t104301) : get(t_51411, NM(124), SITE(69009)); }))) {
return Value(false);
}
const Value t104302 = listOf(f32(get(K_51408, NM(149), SITE(69010)), t_51411)); Value a2_51412 = element(t104302, 0.0); Value b_51413 = element(t104302, 1.0);
return Value((less(X_51409, a2_51412, 1) && less(X2_51410, b_51413, 0)));
}
// say 10355
Value w7508(const Call& c) { (void)c;     Value l_51515 = c[0]; 
return Value(function(w7509, "", 1, {l_51515}, 2));
}
// draw 13138
Value w7674(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52351 = c[0]; Value r_52352 = c[1]; Value s2_52353 = c[2]; 
(void)({ const Value t106282 = P15_52351; ({ const Value t106283[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_549}; invoke(t106282, NM(284), SITE(70347), t106283, uint32_t(5)); }); });
(void)({ const Value t106284 = P15_52351; ({ const Value t106285[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t106286 = P15_52351; ({ const Value t106287[] = {G.COPPER_551}; invoke(t106286, NM(278), SITE(70348), t106287, uint32_t(1)); }); })}; invoke(t106284, NM(274), SITE(70349), t106285, uint32_t(2)); }); });
(void)({ const Value t106288 = P15_52351; ({ const Value t106289[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_52353, made(SHAPE(451), {Value(1.0), Value(0.3)})}; invoke(t106288, NM(283), SITE(70350), t106289, uint32_t(10)); }); });
(void)({ const Value t106290 = P15_52351; ({ const Value t106291[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_549}; invoke(t106290, NM(284), SITE(70351), t106291, uint32_t(5)); }); });
(void)({ const Value t106292 = P15_52351; ({ const Value t106293[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_52353, Value(1.0)), made(SHAPE(451), {Value(1.0), Value(0.3)})}; invoke(t106292, NM(283), SITE(70352), t106293, uint32_t(10)); }); });
Value l_52354 = Value(array());
{ double e_52355 = 0.0;
for (; (e_52355 <= 10.0); (e_52355 = (e_52355 + 1.0))) {
{
double t_52356 = (M_PI * (1.0 - (e_52355 / 10.0)));
(void)({ const Value t106295 = l_52354; ({ const Value t106296[] = {listed({Value((20.0 + (12.5 * std::cos(t_52356)))), Value((24.3 + (7.6 * std::sin(t_52356))))})}; invoke(t106295, NM(2), SITE(70353), t106296, uint32_t(1)); }); });
}
} }
(void)({ const Value t106297 = P15_52351; ({ const Value t106298[] = {l_52354, ({ const Value t106299 = P15_52351; ({ const Value t106300[] = {G.COPPER_551}; invoke(t106299, NM(278), SITE(70354), t106300, uint32_t(1)); }); })}; invoke(t106297, NM(274), SITE(70355), t106298, uint32_t(2)); }); });
(void)({ const Value t106301 = P15_52351; ({ const Value t106302[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_549}; invoke(t106301, NM(112), SITE(70356), t106302, uint32_t(5)); }); });
(void)({ const Value t106303[] = {P15_52351, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_551, Value(0.2)}; call(G.tri_555, undefined, t106303, uint32_t(7)); });
(void)({ const Value t106304[] = {P15_52351, Value(20.0), Value(36.0)}; call(G.cross_557, undefined, t106304, uint32_t(3)); });
(void)({ const Value t106305 = P15_52351; ({ const Value t106306[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_549}; invoke(t106305, NM(112), SITE(70357), t106306, uint32_t(5)); }); });
(void)({ const Value t106307 = P15_52351; ({ const Value t106308[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_549}; invoke(t106307, NM(274), SITE(70358), t106308, uint32_t(2)); }); });
for (Walk t106309(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t106309.next();) { Value a2_52357 = t106309.now();
(void)({ const Value t106310 = P15_52351; ({ const Value t106311[] = {a2_52357, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t106310, NM(284), SITE(70359), t106311, uint32_t(5)); }); });
}
(void)({ const Value t106312 = P15_52351; ({ const Value t106313[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t106312, NM(112), SITE(70360), t106313, uint32_t(5)); }); });
return undefined;
}
// flat 13904
Value w7739(const Call& c) { (void)c;     Value y_52748 = c[0]; 
return Value(function(w7740, "", 0, {y_52748}, 2));
}
// function 14008
Value w7771(const Call& c) { Globals& G = *now_; (void)c;     Value x_52800 = c[0]; 
return ({ Value t107406 = ({ const Value t107404 = G.SWEPT_641; ({ const Value t107405[] = {Value(Jmax(num(x_52800), (-11.5))), Value(15.7)}; invoke(t107404, NM(202), SITE(71095), t107405, uint32_t(2)); }); }); add(t107406, get(G.SWEPT_641, NM(226), SITE(71096))); });
}
// boxship 16710
Value w7987(const Call& c) { Globals& G = *now_; (void)c;     Value K_54118 = c[0]; Value i_54119 = c[1]; Value T5_54120 = c[2]; 
Value A3_54121 = ({ const Value t111279[] = {K_54118, i_54119, T5_54120, Value(4.2), Value(2400.0)}; call(G.afloat_711, undefined, t111279, uint32_t(5)); });
if ((!truthy(A3_54121) || ({ double t111281 = std::fabs((({ Value t111280 = get(A3_54121, NM(113), SITE(73779)); (num(t111280) - num(get(get(K_54118, NM(112), SITE(73780)), NM(7), SITE(73781)))); }) - 200.0)); (t111281 > (1100.0 + (240.0 * num(get(A3_54121, NM(264), SITE(73782)))))); }))) {
return undefined;
}
Value P15_54122 = ({ Value t111282 = get(A3_54121, NM(561), SITE(73783)); f139(K_54118, t111282, made(SHAPE(210), {get(A3_54121, NM(144), SITE(73784))})); }); double len2_54123 = 366.0; Value col_54124 = ({ Value t111285 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t111285, double(i32((num(({ const Value t111283 = T5_54120; ({ const Value t111284[] = {Value(4.0)}; invoke(t111283, NM(157), SITE(73785), t111284, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_54125 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t111286[] = {P15_54122, Value(len2_54123), Value(17.0), col_54124, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_709, undefined, t111286, uint32_t(5)); });
(void)({ const Value t111287[] = {K_54118, P15_54122, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_710, undefined, t111287, uint32_t(5)); });
{ double e_54126 = 0.0;
for (; (e_54126 < 21.0); (e_54126 = (e_54126 + 1.0))) {
{
double a2_54127 = ((-168.0) + (e_54126 * 15.4));
if (((e_54126 == 4.0) || (e_54126 == 14.0))) {
{
(void)({ const Value t111289 = P15_54122; ({ const Value t111290[] = {Value(a2_54127), Value(17.0), Value(13.0), Value(((e_54126 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t111289, NM(112), SITE(73786), t111290, uint32_t(5)); }); });
if ((e_54126 == 14.0)) {
{
(void)({ const Value t111291 = P15_54122; ({ const Value t111292[] = {Value((a2_54127 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t111291, NM(112), SITE(73787), t111292, uint32_t(5)); }); });
(void)({ const Value t111293 = P15_54122; ({ const Value t111294[] = {Value((a2_54127 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_54119, NM(136), SITE(73788))}; invoke(t111293, NM(283), SITE(73789), t111294, uint32_t(9)); }); });
(void)({ const Value t111295 = P15_54122; ({ const Value t111296[] = {Value((a2_54127 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_54119, NM(136), SITE(73790)), Value(1.0))}; invoke(t111295, NM(283), SITE(73791), t111296, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_54128 = (5.0 + double(i32((num(({ const Value t111297 = T5_54120; ({ const Value t111298[] = {Value(5.0), Value(e_54126)}; invoke(t111297, NM(157), SITE(73792), t111298, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_54129 = 0.0;
for (; (q2_54129 < hh_54128); (q2_54129 = (q2_54129 + 1.0))) {
(void)({ const Value t111300 = P15_54122; ({ const Value t111301[] = {Value(a2_54127), Value((17.4 + (q2_54129 * 2.6))), Value(14.0), Value(2.6), element(BOX6_54125, double(i32((num(({ const Value t111302 = T5_54120; ({ const Value t111303[] = {Value(6.0), Value(({ double t111304 = (e_54126 * 11.0); (t111304 + q2_54129); }))}; invoke(t111302, NM(157), SITE(73793), t111303, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_54121, NM(264), SITE(73794)), Value(1.6), 1))}; invoke(t111300, NM(112), SITE(73795), t111301, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t111305 = P15_54122; ({ const Value t111306[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_458, Value(0.9)}; invoke(t111305, NM(286), SITE(73796), t111306, uint32_t(5)); }); });
(void)({ const Value t111307 = P15_54122; ({ const Value t111308[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_458, Value(0.9)}; invoke(t111307, NM(286), SITE(73797), t111308, uint32_t(5)); }); });
(void)({ const Value t111309[] = {K_54118, P15_54122, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_470, undefined, t111309, uint32_t(5)); });
for (Walk t111310(listed({Value(212.0), Value((-205.0))})); t111310.next();) { Value d_54130 = t111310.now();
{
(void)({ const Value t111311 = P15_54122; ({ const Value t111312[] = {listed({listed({Value((num(d_54130) - 14.0)), Value(0.0)}), listed({Value((num(d_54130) - 14.0)), Value(3.0)}), listed({add(d_54130, Value(9.0)), Value(3.0)}), listed({add(d_54130, Value(14.0)), Value(4.4)}), listed({add(d_54130, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t111311, NM(274), SITE(73798), t111312, uint32_t(2)); }); });
(void)({ const Value t111313 = P15_54122; ({ const Value t111314[] = {Value((num(d_54130) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t111313, NM(112), SITE(73799), t111314, uint32_t(5)); }); });
(void)({ const Value t111315 = P15_54122; ({ const Value t111316[] = {add(d_54130, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t111315, NM(112), SITE(73800), t111316, uint32_t(5)); }); });
(void)({ const Value t111317 = P15_54122; ({ const Value t111318[] = {listed({listed({listed({Value((num(d_54130) - 2.0)), Value(3.0)}), listed({Value((num(d_54130) - 2.0)), Value(12.0)})})}), get(P15_54122, NM(268), SITE(73801)), Value(0.8)}; invoke(t111317, NM(275), SITE(73802), t111318, uint32_t(3)); }); });
}
}
(void)({ const Value t111319 = P15_54122; ({ const Value t111320[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P15_54122, NM(268), SITE(73803)), Value(0.7)}; invoke(t111319, NM(275), SITE(73804), t111320, uint32_t(3)); }); });
return undefined;
}
// has 18118
Value w8106(const Call& c) { (void)c;     Value R4_55021 = c[0]; 
return get(R4_55021, NM(2736), SITE(75330));
}
// species 20160
Value w8253(const Call& c) { (void)c;     Value r_55734 = c[0]; 
return (less(r_55734, Value(0.5), 0) ? listed({TX(91), Value(7.0), Value(13.0)}) : (less(r_55734, Value(0.62), 0) ? listed({TX(1864), Value(13.0), Value(20.0)}) : listed({TX(97), Value(1.5), Value(4.0)})));
}
// soon2 22848
Value w8384(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_56152 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_56157 = c[0]; Value f3_56158 = c[1]; 
return ({ const Value t116408 = get(self, NM(2023), SITE(76938)); ({ const Value t116409[] = {made(SHAPE(1370), {o_56157, Value(({ double t116411 = (0.45 + (1.3 * num(({ const Value t116410 = self; invoke(t116410, NM(1305), SITE(76939), nullptr, uint32_t(0)); })))); (t116411 + (num(n3_56152->v) * 0.5)); })), f3_56158})}; invoke(t116408, NM(2), SITE(76940), t116409, uint32_t(1)); }); });
}
// function 23447
Value w8423(const Call& c) { (void)c;   const Value T5_56315 = c.fn->held_()[0];  Value o_56320 = c[0]; 
return ({ const Value t116891 = get(T5_56315, NM(203), SITE(77448)); ({ const Value t116892[] = {o_56320}; invoke(t116891, NM(305), SITE(77449), t116892, uint32_t(1)); }); });
}
// slide 24322
Value w8507(const Call& c) { (void)c;     Value o_56744 = c[0]; 
return Value(Jmin(1.25, ({ Value t117949 = get(o_56744, NM(187), SITE(78593)); (num(t117949) * (less(get(o_56744, NM(59), SITE(78595)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_56744, NM(59), SITE(78594))))) : 0.107)); })));
}
// plan 24719
Value w8557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T5_56975 = get(self, NM(561), SITE(79041)); Value q2_56976 = get(T5_56975, NM(495), SITE(79042)); Value a2_56977 = get(self, NM(1468), SITE(79043)); Value fast_56978 = get(T5_56975, NM(989), SITE(79044)); double top3_56979 = ({ double t118450 = (truthy(fast_56978) ? 1.55 : 0.95); Jmin(t118450, (std::fabs(num(get(T5_56975, NM(187), SITE(79045)))) * 0.11)); }); double acc_56980 = (truthy(fast_56978) ? 2.6 : 1.05);
Value x_56981 = get(T5_56975, NM(964), SITE(79046)); Value u_56982 = get(T5_56975, NM(1497), SITE(79047));
{ double i_56983 = 0.0;
for (; ({ double t118452 = i_56983; (t118452 <= G.SEE_1025); }); (i_56983 = (i_56983 + 1.0))) {
{
(void)({ double t118456 = i_56983; ({ const Value t118455 = ({ const Value t118453 = self; ({ const Value t118454[] = {x_56981, q2_56976}; invoke(t118453, NM(8), SITE(79048), t118454, uint32_t(2)); }); }); put(a2_56977, Value(t118456), t118455); t118455; }); });
{ double j_56984 = 0.0;
for (; (j_56984 < 2.0); (j_56984 = (j_56984 + 1.0))) {
{
double d_56985 = ({ Value t118458 = get(self, NM(2807), SITE(79049)); (num(t118458) - num(x_56981)); }); Value w_56986 = ({ const Value t118459[] = {Value((Jsign(d_56985) * Jmin((4.5 * std::fabs(d_56985)), std::sqrt(((1.7 * acc_56980) * std::fabs(d_56985)))))), Value((-top3_56979)), Value(top3_56979)}; call(G.clamp4_255, undefined, t118459, uint32_t(3)); });
double b_56987 = (({ double t118460 = (((std::fabs(num(w_56986)) < std::fabs(num(u_56982))) || ((num(w_56986) * num(u_56982)) < 0.0)) ? Jmax(acc_56980, 2.2) : acc_56980); (t118460 * G.STEP2_1024); }) / 2.0);
(void)(u_56982 = ({ Value t118462 = u_56982; add(t118462, ({ const Value t118461[] = {Value((num(w_56986) - num(u_56982))), Value((-b_56987)), Value(b_56987)}; call(G.clamp4_255, undefined, t118461, uint32_t(3)); })); }));
(void)(x_56981 = ({ Value t118464 = x_56981; add(t118464, Value((({ Value t118463 = u_56982; (num(t118463) * G.STEP2_1024); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// comes 25340
Value w8600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57311 = c[0]; Value c2_57312 = c[1]; 
Value T5_57313 = get(self, NM(561), SITE(80078)); double gap3_57314 = ({ double t119416 = ({ double t119414 = ({ Value t119413 = get(({ const Value t119411 = self; ({ const Value t119412[] = {c2_57312, get(o_57311, NM(144), SITE(80079))}; invoke(t119411, NM(1307), SITE(80080), t119412, uint32_t(2)); }); }), NM(78), SITE(80081)); (num(t119413) - num(get(o_57311, NM(78), SITE(80082)))); }); (t119414 * num(get(o_57311, NM(144), SITE(80083)))); }); (t119416 + (num(({ Value t119415 = get(o_57311, NM(59), SITE(80084)); add(t119415, get(c2_57312, NM(59), SITE(80085))); })) / 2.0)); }); double t_57315 = (gap3_57314 / Jmax(2.0, ({ Value t119417 = get(o_57311, NM(187), SITE(80086)); (num(t119417) - num(get(c2_57312, NM(187), SITE(80087)))); })));
if ((({ double t119421 = ({ double t119419 = ({ Value t119418 = get(c2_57312, NM(78), SITE(80088)); (num(t119418) - num(get(o_57311, NM(78), SITE(80089)))); }); (t119419 * num(get(o_57311, NM(144), SITE(80090)))); }); (t119421 - (num(({ Value t119420 = get(o_57311, NM(59), SITE(80091)); add(t119420, get(c2_57312, NM(59), SITE(80092))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t119422(get(T5_57313, NM(203), SITE(80093))); t119422.next();) { Value q2_57321 = t119422.now();
if ((((({ Value t119423 = get(q2_57321, NM(144), SITE(80094)); !equal(t119423, get(o_57311, NM(144), SITE(80095))); }) && !truthy(get(q2_57321, NM(552), SITE(80096)))) && !truthy(({ const Value t119424[] = {q2_57321}; call(G.slow_1035, undefined, t119424, uint32_t(1)); }))) && ({ Value t119425 = get(q2_57321, NM(78), SITE(80097)); Value t119426 = get(q2_57321, NM(187), SITE(80098)); f8601(t119425, t119426, get(q2_57321, NM(59), SITE(80099)), o_57311, t_57315); }))) {
return Value(true);
}
}
return Value((((!equal(o_57311, T5_57313) && less(get(o_57311, NM(144), SITE(80100)), Value(0.0), 0)) && !equal(get(T5_57313, NM(2859), SITE(80101)), null)) && ({ Value t119427 = get(T5_57313, NM(78), SITE(80102)); double t119428 = Jmax(0.0, num(get(T5_57313, NM(187), SITE(80103)))); f8601(t119427, Value(t119428), get(T5_57313, NM(59), SITE(80104)), o_57311, t_57315); })));
}
// golf 27090
Value w8775(const Call& c) { Globals& G = *now_; (void)c;     Value t_57989 = c[0]; 
double u_57990 = Jmod(num(t_57989), 5.0); double a2_57991 = ({ Value t121664 = ({ const Value t121662[] = {Value(u_57990), Value(0.8), Value(1.8)}; call(G.ease2_1075, undefined, t121662, uint32_t(3)); }); (num(t121664) * (1.0 - num(({ const Value t121663[] = {Value(u_57990), Value(2.1), Value(2.3)}; call(G.ease2_1075, undefined, t121663, uint32_t(3)); })))); }); double b_57992 = ({ Value t121667 = ({ const Value t121665[] = {Value(u_57990), Value(2.1), Value(2.5)}; call(G.ease2_1075, undefined, t121665, uint32_t(3)); }); (num(t121667) * (1.0 - num(({ const Value t121666[] = {Value(u_57990), Value(3.6), Value(4.4)}; call(G.ease2_1075, undefined, t121666, uint32_t(3)); })))); });
return made(SHAPE(1430), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_57991)) + (0.25 * b_57992))), Value((((-0.4) + (0.55 * a2_57991)) + (0.6 * b_57992)))}), listed({Value(((0.28 - (0.5 * a2_57991)) + (0.25 * b_57992))), Value((((-0.38) + (0.5 * a2_57991)) + (0.58 * b_57992)))}), Value((0.25 - (0.4 * b_57992)))});
}
// joint 27151
Value w8810(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58033 = c[0]; Value b_58034 = c[1]; Value p_58035 = c[2]; Value q2_58036 = c[3]; Value s2_58037 = c[4]; 
double dx_58038 = ({ Value t121728 = element(b_58034, 0.0); (num(t121728) - num(element(a2_58033, 0.0))); }); double dy_58039 = ({ Value t121729 = element(b_58034, 1.0); (num(t121729) - num(element(a2_58033, 1.0))); }); Value d_58040 = ({ const Value t121731 = ({ const Value t121730[] = {Value(dx_58038), Value(dy_58039)}; call(G.hypot2_1071, undefined, t121730, uint32_t(2)); }); truthy(t121731) ? t121731 : Value(0.000001); });
double top3_58041 = (num(add(p_58035, q2_58036)) * 0.999);
if (less(d_58040, Value(top3_58041), 1)) {
{
(void)(dx_58038 = ({ double t121732 = dx_58038; (t121732 * (top3_58041 / num(d_58040))); }));
(void)(dy_58039 = ({ double t121733 = dy_58039; (t121733 * (top3_58041 / num(d_58040))); }));
(void)(d_58040 = Value(top3_58041));
(void)(b_58034 = listed({({ Value t121734 = element(a2_58033, 0.0); add(t121734, Value(dx_58038)); }), ({ Value t121735 = element(a2_58033, 1.0); add(t121735, Value(dy_58039)); })}));
}
}
double u_58042 = ({ double t121739 = ({ double t121738 = ({ double t121736 = (num(p_58035) * num(p_58035)); (t121736 - (num(q2_58036) * num(q2_58036))); }); (t121738 + ({ Value t121737 = d_58040; (num(t121737) * num(d_58040)); })); }); (t121739 / (2.0 * num(d_58040))); }); Value v_58043 = ({ const Value t121740[] = {({ const Value t121741[] = {Value(0.0), Value(((num(p_58035) * num(p_58035)) - (u_58042 * u_58042)))}; call(G.max2_1068, undefined, t121741, uint32_t(2)); })}; call(G.sqrt2_1072, undefined, t121740, uint32_t(1)); });
return listed({listed({Value(({ Value t121745 = ({ Value t121743 = element(a2_58033, 0.0); add(t121743, Value((({ double t121742 = dx_58038; (t121742 / num(d_58040)); }) * u_58042))); }); (num(t121745) - ((({ double t121744 = dy_58039; (t121744 / num(d_58040)); }) * num(v_58043)) * num(s2_58037))); })), ({ Value t121749 = ({ Value t121747 = element(a2_58033, 1.0); add(t121747, Value((({ double t121746 = dy_58039; (t121746 / num(d_58040)); }) * u_58042))); }); add(t121749, Value(((({ double t121748 = dx_58038; (t121748 / num(d_58040)); }) * num(v_58043)) * num(s2_58037)))); })}), b_58034});
}
// up 31285
Value w8896(const Call& c) { Globals& G = *now_; (void)c;   const Value l_58430 = c.fn->held_()[0]; const Value A3_58428 = c.fn->held_()[1]; const Value r_58431 = c.fn->held_()[2]; const Value B13_58429 = c.fn->held_()[3];  Value X_58432 = c[0]; 
return ({ const Value t122389[] = {({ const Value t122390[] = {Value((({ double t122391 = (truthy(l_58430) ? (num(X_58432) - num(A3_58428)) : 99.0); Jmin(t122391, (truthy(r_58431) ? (num(B13_58429) - num(X_58432)) : 99.0)); }) / 9.0))}; call(G.clamp4_255, undefined, t122390, uint32_t(1)); })}; call(G.S2_257, undefined, t122389, uint32_t(1)); });
}
// edge 31429
Value w8923(const Call& c) { Globals& G = *now_; (void)c;     Value d_58536 = c[0]; Value side7_58537 = c[1]; 
return Value((30.0 - num(({ const Value t122652[] = {({ Value t122656 = ({ const Value t122653[] = {d_58536, get(G.STOP_811, NM(892), SITE(83067))}; call(G.lat_1226, undefined, t122653, uint32_t(2)); }); add(t122656, Value((2.2 * (({ Value t122655 = ({ const Value t122654[] = {d_58536}; call(G.abs4_1213, undefined, t122654, uint32_t(1)); }); less(t122655, Value((num(get(G.STOP_811, NM(130), SITE(83068))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t122657[] = {d_58536, add(get(G.STOP_811, NM(892), SITE(83069)), side7_58537)}; call(G.lat_1226, undefined, t122657, uint32_t(2)); })}; call(G.max5_1217, undefined, t122652, uint32_t(2)); }))));
}
// rice 32584
Value w9020(const Call& c) { Globals& G = *now_; (void)c;     Value K_58955 = c[0]; Value i_58956 = c[1]; Value B13_58957 = c[2]; Value T5_58958 = c[3]; 
Value P15_58959 = get(T5_58958, NM(677), SITE(83924)); Value tile_58960 = ({ const Value t124009[] = {K_58955, T5_58958, listed({Value(84.0), Value(92.0), Value(102.0)})}; call(G.top_1283, undefined, t124009, uint32_t(3)); }); Value white2_58961 = listed({Value(236.0), Value(234.0), Value(224.0)}); Value band7_58962 = listed({Value(211.0), Value(180.0), Value(90.0)});
(void)({ const Value t124010 = B13_58957; ({ const Value t124011[] = {Value(4.6), Value(0.0), Value(7.8), Value(5.0), ({ const Value t124012[] = {white2_58961}; call(P15_58959, undefined, t124012, uint32_t(1)); })}; invoke(t124010, NM(244), SITE(83925), t124011, uint32_t(5)); }); });
(void)({ const Value t124013 = B13_58957; ({ const Value t124014[] = {Value(4.6), Value(0.0), Value(7.8), Value(1.5), ({ const Value t124015[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(P15_58959, undefined, t124015, uint32_t(1)); }), Value(false)}; invoke(t124013, NM(244), SITE(83926), t124014, uint32_t(6)); }); });
if (less(get(B13_58957, NM(264), SITE(83927)), Value(6.0), 1)) {
(void)({ const Value t124016 = B13_58957; ({ const Value t124017[] = {({ Arr* t124018 = array(2); spread(t124018, ({ const Value t124019 = global(NM(174), SITE(83928)); ({ const Value t124020[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w9021, "", 2, {}, 2))}; invoke(t124019, NM(130), SITE(83929), t124020, uint32_t(2)); }); })); spread(t124018, ({ const Value t124021 = global(NM(174), SITE(83930)); ({ const Value t124022[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w9022, "", 2, {}, 2))}; invoke(t124021, NM(130), SITE(83931), t124022, uint32_t(2)); }); })); Value{t124018}; }), Value(0.8), Value(0.8), white2_58961}; invoke(t124016, NM(275), SITE(83932), t124017, uint32_t(4)); }); });
}
(void)({ const Value t124023 = B13_58957; ({ const Value t124024[] = {listed({listed({Value(3.8), Value(4.8)}), listed({Value(5.4), Value(7.2)}), listed({Value(11.6), Value(7.2)}), listed({Value(13.2), Value(4.8)})}), tile_58960}; invoke(t124023, NM(306), SITE(83933), t124024, uint32_t(2)); }); });
if (!truthy(get(T5_58958, NM(424), SITE(83934)))) {
(void)({ const Value t124025 = B13_58957; ({ const Value t124026[] = {Value(5.1), Value(7.1), Value(6.8), Value(0.34), tile_58960}; invoke(t124025, NM(244), SITE(83935), t124026, uint32_t(5)); }); });
}
if (less(get(B13_58957, NM(264), SITE(83936)), Value(5.0), 1)) {
(void)({ const Value t124027 = B13_58957; ({ const Value t124028[] = {({ const Value t124029[] = {Value(5.0), Value(7.0), Value(5.2), Value(11.8), Value(0.55)}; call(G.cols_1282, undefined, t124029, uint32_t(5)); }), Value(0.6), Value(0.35)}; invoke(t124027, NM(275), SITE(83937), t124028, uint32_t(3)); }); });
}
(void)({ const Value t124030[] = {B13_58957, Value(7.8), Value(2.6), Value(1.5), Value(1.4), ({ const Value t124031[] = {listed({Value(72.0), Value(74.0), Value(78.0)})}; call(P15_58959, undefined, t124031, uint32_t(1)); })}; call(G.lone2_1287, undefined, t124030, uint32_t(6)); });
(void)({ const Value t124032[] = {B13_58957, Value(7.95), Value(2.75), Value(1.2), Value(1.1), ({ const Value t124033[] = {listed({Value(96.0), Value(88.0), Value(78.0)})}; call(P15_58959, undefined, t124033, uint32_t(1)); }), Value(false)}; call(G.lone2_1287, undefined, t124032, uint32_t(7)); });
(void)({ const Value t124034 = B13_58957; ({ const Value t124035[] = {Value((-9.2)), Value(0.0), Value(13.4), Value(3.4), ({ const Value t124036[] = {listed({Value(214.0), Value(216.0), Value(208.0)})}; call(P15_58959, undefined, t124036, uint32_t(1)); })}; invoke(t124034, NM(244), SITE(83938), t124035, uint32_t(5)); }); });
if (less(get(B13_58957, NM(264), SITE(83939)), Value(6.0), 1)) {
(void)({ const Value t124037 = B13_58957; ({ const Value t124038[] = {({ const Value t124039[] = {Value(0.0), Value(3.4), Value((-9.0)), Value(4.1), Value(0.6)}; call(G.cols_1282, undefined, t124039, uint32_t(5)); }), Value(0.4), Value(0.22)}; invoke(t124037, NM(275), SITE(83940), t124038, uint32_t(3)); }); });
}
(void)({ const Value t124040 = B13_58957; ({ const Value t124041[] = {listed({listed({Value((-9.7)), Value(3.3)}), listed({Value((-9.1)), Value(4.5)}), listed({Value(4.0), Value(4.5)}), listed({Value(4.6), Value(3.3)})}), ({ const Value t124042[] = {K_58955, T5_58958, listed({Value(146.0), Value(154.0), Value(152.0)})}; call(G.top_1283, undefined, t124042, uint32_t(3)); })}; invoke(t124040, NM(306), SITE(83941), t124041, uint32_t(2)); }); });
(void)({ const Value t124043 = T5_58958; ({ const Value t124044[] = {B13_58957}; invoke(t124043, NM(445), SITE(83942), t124044, uint32_t(1)); }); });
(void)({ const Value t124045 = B13_58957; ({ const Value t124046[] = {Value((-9.2)), Value(2.86), Value(13.4), Value(0.62), ({ const Value t124047[] = {band7_58962}; call(P15_58959, undefined, t124047, uint32_t(1)); })}; invoke(t124045, NM(244), SITE(83943), t124046, uint32_t(5)); }); });
(void)({ const Value t124048 = B13_58957; ({ const Value t124049[] = {Value((-9.2)), Value(2.78), Value(13.4), Value(0.1), ({ const Value t124050[] = {listed({Value(122.0), Value(91.0), Value(62.0)})}; call(P15_58959, undefined, t124050, uint32_t(1)); }), Value(false)}; invoke(t124048, NM(244), SITE(83944), t124049, uint32_t(6)); }); });
(void)({ const Value t124051[] = {K_58955, B13_58957, T5_58958, TX(6877), Value((-5.8)), Value(2.96), Value(0.46), listed({Value(84.0), Value(60.0), Value(40.0)})}; call(G.say2_1280, undefined, t124051, uint32_t(8)); });
(void)({ const Value t124052 = B13_58957; ({ const Value t124053[] = {Value(4.7), Value(0.0), Value(0.5), Value(1.1), ({ const Value t124054[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_58959, undefined, t124054, uint32_t(1)); })}; invoke(t124052, NM(244), SITE(83945), t124053, uint32_t(5)); }); });
(void)({ const Value t124055 = B13_58957; ({ const Value t124056[] = {Value(5.3), Value(0.0), Value(0.5), Value(1.1), ({ const Value t124057[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_58959, undefined, t124057, uint32_t(1)); })}; invoke(t124055, NM(244), SITE(83946), t124056, uint32_t(5)); }); });
if (!truthy(get(T5_58958, NM(424), SITE(83947)))) {
{ double e_58967 = 0.0;
for (; (e_58967 < 3.0); (e_58967 = (e_58967 + 1.0))) {
{
double x_58968 = ((-21.0) + (e_58967 * 3.7)); Value q2_58969 = ({ const Value t124059[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(P15_58959, undefined, t124059, uint32_t(1)); });
(void)({ const Value t124060 = B13_58957; ({ const Value t124061[] = {listed({listed({Value(x_58968), Value(0.4)}), listed({Value(x_58968), Value(1.02)}), listed({Value((x_58968 + 1.9)), Value(1.02)}), listed({Value((x_58968 + 1.9)), Value(1.75)}), listed({Value((x_58968 + 2.7)), Value(1.75)}), listed({Value((x_58968 + 3.15)), Value(1.1)}), listed({Value((x_58968 + 3.15)), Value(0.4)})}), q2_58969}; invoke(t124060, NM(306), SITE(83948), t124061, uint32_t(2)); }); });
(void)({ const Value t124062 = B13_58957; ({ const Value t124063[] = {listed({listed({Value((x_58968 + 2.0)), Value(1.1)}), listed({Value((x_58968 + 2.0)), Value(1.62)}), listed({Value((x_58968 + 2.62)), Value(1.62)}), listed({Value((x_58968 + 2.95)), Value(1.1)})}), ({ const Value t124064[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(P15_58959, undefined, t124064, uint32_t(1)); })}; invoke(t124062, NM(306), SITE(83949), t124063, uint32_t(2)); }); });
for (Walk t124065(listed({Value(0.55), Value(2.6)})); t124065.next();) { Value u_58970 = t124065.now();
(void)({ const Value t124066 = B13_58957; ({ const Value t124067[] = {add(Value(x_58968), u_58970), Value(0.3), Value(0.3), ({ const Value t124068[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_58959, undefined, t124068, uint32_t(1)); })}; invoke(t124066, NM(261), SITE(83950), t124067, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// beside6 33206
Value w9068(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len2_59120 = c.fn->held_()[0]; const Value l_59126 = c.fn->held_()[1];  Value x_59141 = c[0]; 
return ({ const Value t124588 = get(self, NM(203), SITE(84322)); ({ const Value t124589[] = {Value(function(w9069, "", 1, {x_59141, len2_59120, l_59126}, 2))}; invoke(t124588, NM(56), SITE(84323), t124589, uint32_t(1)); }); });
}
// function 33218
Value w9073(const Call& c) { (void)c;     Value g2_59161 = c[0]; 
return Value(equal(get(g2_59161, NM(548), SITE(84389)), TX(1036)));
}
// function 33918
Value w9118(const Call& c) { (void)c;   const Value S37_59352 = c.fn->held_()[0];  Value q2_59358 = c[0]; 
return ((equal(get(get(S37_59352, NM(979), SITE(85115)), NM(79), SITE(85116)), TX(35)) && (std::fabs(num(q2_59358)) < 5.0)) ? Value(({ double t125382 = (less(q2_59358, Value(0.0), 0) ? (-1.0) : 1.0); (t125382 * num(({ const Value t125380 = S37_59352; ({ const Value t125381[] = {Value(5.5), Value(10.0)}; invoke(t125380, NM(145), SITE(85114), t125381, uint32_t(2)); }); }))); })) : q2_59358);
}
// function 38495
static Sleeper g9204(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59603 = c[0]; 
Value l_59604 = listed({({ const Value t126885 = S37_59603; ({ const Value t126886[] = {TX(778), TX(13)}; invoke(t126885, NM(960), SITE(86216), t126886, uint32_t(2)); }); }), ({ const Value t126887 = S37_59603; ({ const Value t126888[] = {TX(778), TX(13)}; invoke(t126887, NM(960), SITE(86217), t126888, uint32_t(2)); }); })});
(void)({ const Value t126889 = element(l_59604, 1.0); const Value t126891 = get(t126889, NM(7), SITE(86218)); const double t126892 = (num(t126891) - 1.2); set(t126889, NM(7), Value(t126892), SITE(86219)); t126892; });
(void)(co_await Each{({ const Value t126893 = S37_59603; ({ Arr* t126894 = array(1); spread(t126894, ({ const Value t126895 = l_59604; ({ const Value t126896[] = {Value(function(w9205, "", 2, {S37_59603}, 2))}; invoke(t126895, NM(16), SITE(86220), t126896, uint32_t(1)); }); })); const Value t126894r = invoke(t126893, NM(299), SITE(86221), t126894->a, uint32_t(t126894->n)); keep(t126894); t126894r; }); })});
for (Walk t126897(listed({TX(825), TX(1157), ({ const Value t126898 = S37_59603; ({ const Value t126899[] = {TX(1144), TX(1139)}; invoke(t126898, NM(959), SITE(86222), t126899, uint32_t(2)); }); }), TX(825)})); t126897.next();) { Value p_59607 = t126897.now();
(void)(co_await Each{({ const Value t126900 = S37_59603; ({ Arr* t126901 = array(1); spread(t126901, ({ const Value t126902 = l_59604; ({ const Value t126903[] = {Value(function(w9206, "", 1, {p_59607}, 2))}; invoke(t126902, NM(16), SITE(86223), t126903, uint32_t(1)); }); })); const Value t126901r = invoke(t126900, NM(299), SITE(86224), t126901->a, uint32_t(t126901->n)); keep(t126901); t126901r; }); })});
}
(void)(co_await Each{({ const Value t126904 = S37_59603; ({ Arr* t126905 = array(1); spread(t126905, ({ const Value t126906 = l_59604; ({ const Value t126907[] = {Value(function(w9207, "", 1, {}, 2))}; invoke(t126906, NM(16), SITE(86225), t126907, uint32_t(1)); }); })); const Value t126905r = invoke(t126904, NM(299), SITE(86226), t126905->a, uint32_t(t126905->n)); keep(t126905); t126905r; }); })});
co_return undefined;
}
Value w9204(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9204(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stool 40971
Value w9465(const Call& c) { Globals& G = *now_; (void)c;     Value K_60524 = c[0]; Value a2_60525 = c[1]; Value x_60526 = c[2]; Value y_60527 = c[3]; Value m3_60528 = c[4]; Value t_60529 = c[5]; Value line8_60530 = c[6]; 
Value P15_60531 = ({ const Value t129984[] = {K_60524, a2_60525, x_60526, y_60527, m3_60528, line8_60530}; call(G.pen2_1427, undefined, t129984, uint32_t(6)); });
(void)({ const Value t129985 = P15_60531; ({ const Value t129986[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t129987[] = {({ const Value t129988 = get(a2_60525, NM(170), SITE(88693)); truthy(t129988) ? t129988 : TX(926); })}; call(t_60529, undefined, t129987, uint32_t(1)); })}; invoke(t129985, NM(306), SITE(88694), t129986, uint32_t(2)); }); });
return undefined;
}
// jet 41650
Value w9529(const Call& c) { (void)c;     Value c2_60990 = c[0]; Value x_60991 = c[1]; Value y_60992 = c[2]; Value m3_60993 = c[3]; Value d_60994 = c[4]; Value o_60995 = c[5]; 
double k_60996 = Jmax(num(m3_60993), 0.55);
(void)({ const Value t131029 = c2_60990; invoke(t131029, NM(35), SITE(89395), nullptr, uint32_t(0)); });
(void)({ const Value t131030 = c2_60990; ({ const Value t131031[] = {x_60991, y_60992}; invoke(t131030, NM(200), SITE(89396), t131031, uint32_t(2)); }); });
(void)({ const Value t131032 = c2_60990; ({ const Value t131033[] = {Value((num(d_60994) * k_60996)), Value(k_60996)}; invoke(t131032, NM(175), SITE(89397), t131033, uint32_t(2)); }); });
(void)({ const Value t131036 = ({ const Value t131034 = o_60995; ({ const Value t131035[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t131034, NM(193), SITE(89398), t131035, uint32_t(1)); }); }); set(c2_60990, NM(27), t131036, SITE(89399)); t131036; });
(void)({ const Value t131037 = c2_60990; invoke(t131037, NM(179), SITE(89400), nullptr, uint32_t(0)); });
(void)({ const Value t131038 = c2_60990; ({ const Value t131039[] = {Value(8.0), Value(0.0)}; invoke(t131038, NM(186), SITE(89401), t131039, uint32_t(2)); }); });
(void)({ const Value t131040 = c2_60990; ({ const Value t131041[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t131040, NM(242), SITE(89402), t131041, uint32_t(4)); }); });
(void)({ const Value t131042 = c2_60990; ({ const Value t131043[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t131042, NM(242), SITE(89403), t131043, uint32_t(4)); }); });
(void)({ const Value t131044 = c2_60990; ({ const Value t131045[] = {Value((-3.6)), Value((-0.8))}; invoke(t131044, NM(185), SITE(89404), t131045, uint32_t(2)); }); });
(void)({ const Value t131046 = c2_60990; ({ const Value t131047[] = {Value((-5.9)), Value((-3.1))}; invoke(t131046, NM(185), SITE(89405), t131047, uint32_t(2)); }); });
(void)({ const Value t131048 = c2_60990; ({ const Value t131049[] = {Value((-7.2)), Value((-3.1))}; invoke(t131048, NM(185), SITE(89406), t131049, uint32_t(2)); }); });
(void)({ const Value t131050 = c2_60990; ({ const Value t131051[] = {Value((-6.6)), Value((-0.6))}; invoke(t131050, NM(185), SITE(89407), t131051, uint32_t(2)); }); });
(void)({ const Value t131052 = c2_60990; ({ const Value t131053[] = {Value((-7.4)), Value((-0.5))}; invoke(t131052, NM(185), SITE(89408), t131053, uint32_t(2)); }); });
(void)({ const Value t131054 = c2_60990; ({ const Value t131055[] = {Value((-7.4)), Value(0.4)}; invoke(t131054, NM(185), SITE(89409), t131055, uint32_t(2)); }); });
(void)({ const Value t131056 = c2_60990; ({ const Value t131057[] = {Value((-1.0)), Value(0.9)}; invoke(t131056, NM(185), SITE(89410), t131057, uint32_t(2)); }); });
(void)({ const Value t131058 = c2_60990; ({ const Value t131059[] = {Value(2.6), Value(0.85)}; invoke(t131058, NM(185), SITE(89411), t131059, uint32_t(2)); }); });
(void)({ const Value t131060 = c2_60990; ({ const Value t131061[] = {Value(3.1), Value(0.4)}; invoke(t131060, NM(185), SITE(89412), t131061, uint32_t(2)); }); });
(void)({ const Value t131062 = c2_60990; invoke(t131062, NM(184), SITE(89413), nullptr, uint32_t(0)); });
(void)({ const Value t131063 = c2_60990; invoke(t131063, NM(181), SITE(89414), nullptr, uint32_t(0)); });
(void)({ const Value t131066 = ({ const Value t131064 = o_60995; ({ const Value t131065[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t131064, NM(193), SITE(89415), t131065, uint32_t(1)); }); }); set(c2_60990, NM(27), t131066, SITE(89416)); t131066; });
(void)({ const Value t131067 = c2_60990; invoke(t131067, NM(179), SITE(89417), nullptr, uint32_t(0)); });
(void)({ const Value t131068 = c2_60990; ({ const Value t131069[] = {Value(4.5), Value((-0.68))}; invoke(t131068, NM(186), SITE(89418), t131069, uint32_t(2)); }); });
(void)({ const Value t131070 = c2_60990; ({ const Value t131071[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t131070, NM(242), SITE(89419), t131071, uint32_t(4)); }); });
(void)({ const Value t131072 = c2_60990; invoke(t131072, NM(184), SITE(89420), nullptr, uint32_t(0)); });
(void)({ const Value t131073 = c2_60990; invoke(t131073, NM(181), SITE(89421), nullptr, uint32_t(0)); });
(void)({ const Value t131074 = c2_60990; invoke(t131074, NM(179), SITE(89422), nullptr, uint32_t(0)); });
(void)({ const Value t131075 = c2_60990; ({ const Value t131076[] = {Value(1.4), Value(0.1)}; invoke(t131075, NM(186), SITE(89423), t131076, uint32_t(2)); }); });
(void)({ const Value t131077 = c2_60990; ({ const Value t131078[] = {Value((-3.6)), Value(0.28)}; invoke(t131077, NM(185), SITE(89424), t131078, uint32_t(2)); }); });
(void)({ const Value t131079 = c2_60990; ({ const Value t131080[] = {Value((-3.8)), Value(0.1)}; invoke(t131079, NM(185), SITE(89425), t131080, uint32_t(2)); }); });
(void)({ const Value t131081 = c2_60990; invoke(t131081, NM(184), SITE(89426), nullptr, uint32_t(0)); });
(void)({ const Value t131082 = c2_60990; invoke(t131082, NM(181), SITE(89427), nullptr, uint32_t(0)); });
(void)({ const Value t131083 = c2_60990; invoke(t131083, NM(40), SITE(89428), nullptr, uint32_t(0)); });
return undefined;
}
// function 47563
Value w9666(const Call& c) { (void)c;     Value a2_61604 = c[0]; 
return element(a2_61604, 1.0);
}
// starSide 48959
Value w9721(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_6621;
}
// INK 48967
Value w9724(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK4_1740;
}
// function 49440
Value w9870(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_62096 = c.fn->held_()[0]; const Value near13_62101 = c.fn->held_()[1]; const Value far7_62102 = c.fn->held_()[2]; const Value dirt2_62103 = c.fn->held_()[3]; const Value area5_62099 = c.fn->held_()[4]; const Value j_62095 = c.fn->held_()[5];  Value h4_62117 = c[0]; Value i_62118 = c[1]; 
Value X_62119 = add(S03_62096, Value(({ Value t133236 = ({ const Value t133235[] = {Value(0.0)}; call(h4_62117, undefined, t133235, uint32_t(1)); }); (num(t133236) * G.CELL7_1584); }))); Value o_62120 = ({ Value t133240 = listed({add(({ const Value t133237[] = {X_62119}; call(near13_62101, undefined, t133237, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t133238[] = {X_62119}; call(far7_62102, undefined, t133238, uint32_t(1)); })) - 0.6))}); element(t133240, double(i32((num(({ const Value t133239[] = {Value(1.0)}; call(h4_62117, undefined, t133239, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t133241[] = {X_62119}; call(dirt2_62103, undefined, t133241, uint32_t(1)); }))) {
{ double e_62121 = 0.0;
for (; (e_62121 < 3.0); (e_62121 = (e_62121 + 1.0))) {
(void)({ const Value t133243[] = {({ const Value t133244 = self; ({ const Value t133245[] = {add(X_62119, Value(({ double t133247 = (e_62121 - 1.0); (t133247 * (0.5 + (1.2 * num(({ const Value t133246[] = {Value(2.0)}; call(h4_62117, undefined, t133246, uint32_t(1)); }))))); }))), add(o_62120, Value(((num(({ const Value t133248 = self; ({ const Value t133249[] = {Value(210.0), add(Value((num(j_62095) * 8.0)), i_62118), Value(e_62121)}; invoke(t133248, NM(202), SITE(90659), t133249, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t133250 = self; ({ const Value t133251[] = {Value(211.0), add(Value((num(j_62095) * 8.0)), i_62118), Value(e_62121)}; invoke(t133250, NM(202), SITE(90660), t133251, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t133253 = ({ double t133252 = (num(j_62095) * 64.0); (t133252 + (num(i_62118) * 4.0)); }); (t133253 + e_62121); }))}; invoke(t133244, NM(1859), SITE(90661), t133245, uint32_t(5)); }); }), Value((truthy(double(i32(e_62121) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(224), {Value(0.3)})}; call(area5_62099, undefined, t133243, uint32_t(3)); });
} }
}
return undefined;
}
// place2 50298
Value w9952(const Call& c) { Globals& G = *now_; (void)c;     Value K_62789 = c[0]; 
double d_62790 = ({ Value t134134 = get(get(get(K_62789, NM(346), SITE(90758)), NM(291), SITE(90759)), NM(352), SITE(90760)); (num(t134134) - num(get(K_62789, NM(347), SITE(90761)))); });
(void)(d_62790 = ({ double t134137 = d_62790; (t134137 - ({ double t134136 = G.TAU25_1647; (t134136 * Jround(({ double t134135 = d_62790; (t134135 / G.TAU25_1647); }))); })); }));
Value q2_62791 = ({ const Value t134138[] = {Value(d_62790), Value((-1.25)), Value(1.25)}; call(G.clamp4_255, undefined, t134138, uint32_t(3)); }); Value round14_62792 = get(get(K_62789, NM(151), SITE(90762)), NM(15), SITE(90763));
return made(SHAPE(1587), {Value(d_62790), ({ Value t134142 = ({ Value t134140 = get(get(K_62789, NM(112), SITE(90764)), NM(7), SITE(90765)); add(t134140, Value((({ Value t134139 = get(K_62789, NM(326), SITE(90766)); (num(t134139) - num(get(get(K_62789, NM(112), SITE(90767)), NM(7), SITE(90768)))); }) / 2.0))); }); add(t134142, Value(({ Value t134141 = get(K_62789, NM(201), SITE(90769)); (num(t134141) * (truthy(round14_62792) ? d_62790 : std::tan(num(q2_62791)))); }))); }), Value(({ Value t134146 = get(K_62789, NM(656), SITE(90770)); (num(t134146) - ({ double t134145 = ({ Value t134144 = get(K_62789, NM(201), SITE(90771)); (num(t134144) * std::tan(num(({ const Value t134143[] = {get(get(get(K_62789, NM(346), SITE(90772)), NM(291), SITE(90773)), NM(349), SITE(90774)), Value((-0.1)), Value(1.3)}; call(G.clamp4_255, undefined, t134143, uint32_t(3)); })))); }); (t134145 / (truthy(round14_62792) ? 1.0 : std::cos(num(q2_62791)))); })); })), Value((1.0 - num(({ const Value t134147[] = {Value(std::fabs(d_62790)), Value(0.8), Value(1.35)}; call(G.ease_258, undefined, t134147, uint32_t(3)); }))))});
}
// air 51668
Value w10011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_63053 = c[0]; Value s2_63054 = c[1]; Value t_63055 = c[2]; 
(void)({ const Value t135062 = (truthy(get(o_63053, NM(481), SITE(91685))) ? ({ const Value t135061 = get(o_63053, NM(522), SITE(91683)); !t135061.none() ? t135061 : Value(0.0); }) : get(o_63053, NM(133), SITE(91684))); set(o_63053, NM(118), t135062, SITE(91686)); t135062; });
{
Value q2_63066 = ({ const Value t135063 = get(self, NM(149), SITE(91687)); ({ const Value t135064[] = {s2_63054, t_63055}; invoke(t135063, NM(435), SITE(91688), t135064, uint32_t(2)); }); });
(void)({ const Value t135065 = element(q2_63066, 1.0); set(o_63053, NM(144), t135065, SITE(91689)); t135065; });
(void)({ const Value t135066 = element(q2_63066, 2.0); set(o_63053, NM(803), t135066, SITE(91690)); t135066; });
}
Value F6_63056 = ({ const Value t135067 = self; ({ const Value t135068[] = {get(self, NM(979), SITE(91691)), s2_63054, t_63055, o_63053, get(self, NM(1421), SITE(91692))}; invoke(t135067, NM(1470), SITE(91693), t135068, uint32_t(5)); }); });
Value mixS_63057 = null;
if (less(get(self, NM(568), SITE(91694)), Value(1.0), 0)) {
{
Value G17_63067 = ({ const Value t135069 = self; ({ const Value t135070[] = {get(self, NM(1236), SITE(91695)), s2_63054, t_63055, o_63053, get(self, NM(840), SITE(91696))}; invoke(t135069, NM(1470), SITE(91697), t135070, uint32_t(5)); }); }); Value u_63068 = get(self, NM(568), SITE(91698));
for (Walk t135071(G.KEYS_1695); t135071.next();) { Value k_63071 = t135071.now();
{
bool more7_63072 = ({ Value t135072 = element(F6_63056, k_63071); less(t135072, element(G17_63067, k_63071), 1); }); bool late3_63073 = ((equal(k_63071, TX(7112)) || equal(k_63071, TX(7113))) || equal(k_63071, TX(1851)));
(void)({ const Value t135079 = ({ const Value t135073[] = {element(G17_63067, k_63071), element(F6_63056, k_63071), (late3_63073 ? (more7_63072 ? ({ const Value t135074[] = {u_63068, Value(0.35), Value(1.0)}; call(G.ease_258, undefined, t135074, uint32_t(3)); }) : ({ const Value t135075[] = {u_63068, Value(0.0), Value(0.6)}; call(G.ease_258, undefined, t135075, uint32_t(3)); })) : (((equal(k_63071, TX(7114)) || equal(k_63071, TX(7115))) || equal(k_63071, TX(7116))) ? (more7_63072 ? ({ const Value t135076[] = {u_63068, Value(0.0), Value(0.75)}; call(G.ease_258, undefined, t135076, uint32_t(3)); }) : ({ const Value t135077[] = {u_63068, Value(0.25), Value(1.0)}; call(G.ease_258, undefined, t135077, uint32_t(3)); })) : ({ const Value t135078[] = {u_63068, Value(0.0), Value(1.0)}; call(G.ease_258, undefined, t135078, uint32_t(3)); })))}; call(G.mix3_256, undefined, t135073, uint32_t(3)); }); put(F6_63056, k_63071, t135079); t135079; });
}
}
(void)({ const Value t135081 = ({ const Value t135080[] = {get(G17_63067, NM(392), SITE(91699)), get(F6_63056, NM(392), SITE(91700)), u_63068}; call(G.mix3_256, undefined, t135080, uint32_t(3)); }); set(F6_63056, NM(392), t135081, SITE(91701)); t135081; });
Value own9_63069 = get(F6_63056, NM(134), SITE(91702));
(void)({ const Value t135084 = ({ const Value t135082[] = {get(G17_63067, NM(134), SITE(91703)), get(F6_63056, NM(134), SITE(91704)), ({ const Value t135083[] = {u_63068, Value(0.0), Value(1.0)}; call(G.ease_258, undefined, t135083, uint32_t(3)); })}; call(G.mix3_256, undefined, t135082, uint32_t(3)); }); set(F6_63056, NM(134), t135084, SITE(91705)); t135084; });
(void)(mixS_63057 = ({ const Value t135085[] = {Value((1.0 - num(({ const Value t135086[] = {get(G17_63067, NM(134), SITE(91706)), Value(0.2), Value(2.8)}; call(G.ease_258, undefined, t135086, uint32_t(3)); })))), Value((1.0 - num(({ const Value t135087[] = {own9_63069, Value(0.2), Value(2.8)}; call(G.ease_258, undefined, t135087, uint32_t(3)); })))), ({ const Value t135088[] = {u_63068, Value(0.0), Value(1.0)}; call(G.ease_258, undefined, t135088, uint32_t(3)); })}; call(G.mix3_256, undefined, t135085, uint32_t(3)); }));
double d_63070 = ({ Value t135089 = get(F6_63056, NM(144), SITE(91707)); (num(t135089) - num(get(G17_63067, NM(144), SITE(91708)))); });
(void)(d_63070 = ({ double t135090 = d_63070; (t135090 - ((2.0 * M_PI) * Jround(((d_63070 / 2.0) / M_PI)))); }));
(void)({ const Value t135092 = ({ Value t135091 = get(G17_63067, NM(144), SITE(91709)); add(t135091, Value((d_63070 * num(u_63068)))); }); set(F6_63056, NM(144), t135092, SITE(91710)); t135092; });
}
}
if ((less(element(get(self, NM(2961), SITE(91711)), 1.0), Value(0.001), 1) && !equal(get(self, NM(979), SITE(91712)), TX(7088)))) {
{
double u_63074 = ({ double t135096 = ({ Value t135094 = element(get(self, NM(2961), SITE(91713)), 1.0); (num(t135094) * (1.0 - num(({ const Value t135093[] = {get(F6_63056, NM(133), SITE(91714)), Value(0.02), Value(0.3)}; call(G.ease_258, undefined, t135093, uint32_t(3)); })))); }); (t135096 * (1.0 - num(({ const Value t135095[] = {get(F6_63056, NM(209), SITE(91715)), Value(0.0), Value(0.3)}; call(G.ease_258, undefined, t135095, uint32_t(3)); })))); }); Value c2_63075 = element(get(self, NM(2961), SITE(91716)), 0.0);
(void)({ const Value t135098 = ({ const Value t135097[] = {get(F6_63056, NM(206), SITE(91717)), c2_63075, Value(u_63074)}; call(G.mix3_256, undefined, t135097, uint32_t(3)); }); set(F6_63056, NM(206), t135098, SITE(91718)); t135098; });
(void)({ const Value t135101 = ({ const Value t135099[] = {get(F6_63056, NM(1289), SITE(91719)), ({ const Value t135100[] = {Value(((num(c2_63075) * 1.25) - 0.3))}; call(G.clamp4_255, undefined, t135100, uint32_t(1)); }), Value(u_63074)}; call(G.mix3_256, undefined, t135099, uint32_t(3)); }); set(F6_63056, NM(1289), t135101, SITE(91720)); t135101; });
(void)({ const Value t135104 = ({ const Value t135102[] = {get(F6_63056, NM(1290), SITE(91721)), ({ const Value t135103[] = {Value((num(c2_63075) * 0.8))}; call(G.clamp4_255, undefined, t135103, uint32_t(1)); }), Value(u_63074)}; call(G.mix3_256, undefined, t135102, uint32_t(3)); }); set(F6_63056, NM(1290), t135104, SITE(91722)); t135104; });
(void)({ const Value t135107 = ({ const Value t135105[] = {get(F6_63056, NM(493), SITE(91723)), ({ const Value t135106[] = {Value((1.12 - (0.95 * num(c2_63075))))}; call(G.clamp4_255, undefined, t135106, uint32_t(1)); }), Value(u_63074)}; call(G.mix3_256, undefined, t135105, uint32_t(3)); }); set(F6_63056, NM(493), t135107, SITE(91724)); t135107; });
(void)({ const Value t135110 = ({ const Value t135108[] = {get(F6_63056, NM(329), SITE(91725)), ({ const Value t135109[] = {Value((1.05 - (0.8 * num(c2_63075))))}; call(G.clamp4_255, undefined, t135109, uint32_t(1)); }), Value(u_63074)}; call(G.mix3_256, undefined, t135108, uint32_t(3)); }); set(F6_63056, NM(329), t135110, SITE(91726)); t135110; });
}
}
Value g_63058 = get(self, NM(391), SITE(91727)); bool in__63059 = !!truthy(get(o_63053, NM(481), SITE(91728))); Value T5_63060 = (less(get(F6_63056, NM(134), SITE(91733)), Value(3.0), 1) ? Value(({ Value t135113 = get(F6_63056, NM(134), SITE(91729)); (num(t135113) - ({ double t135112 = (0.7 * (num(get(F6_63056, NM(134), SITE(91730))) - 3.0)); (t135112 * num(({ const Value t135111[] = {get(g_63058, NM(2971), SITE(91731)), Value(0.0), Value(3.0)}; call(G.ease_258, undefined, t135111, uint32_t(3)); }))); })); })) : get(F6_63056, NM(134), SITE(91732))); Value snowy7_63061 = ({ const Value t135115 = mixS_63057; !t135115.none() ? t135115 : Value((1.0 - num(({ const Value t135114[] = {T5_63060, Value(0.2), Value(2.8)}; call(G.ease_258, undefined, t135114, uint32_t(3)); })))); }); double w10_63062 = ({ Value t135117 = get(F6_63056, NM(301), SITE(91734)); (num(t135117) * (1.0 + ({ Value t135116 = get(self, NM(265), SITE(91735)); (num(t135116) * (0.22 + (0.4 * num(get(F6_63056, NM(1292), SITE(91736)))))); }))); }); double along3_63063 = std::cos(({ Value t135118 = get(F6_63056, NM(144), SITE(91737)); (num(t135118) - num(get(o_63053, NM(437), SITE(91738)))); }));
(void)({ const Value t135119 = get(o_63053, NM(134), SITE(91739)); set(o_63053, NM(1664), t135119, SITE(91740)); t135119; });
(void)({ const Value t135120 = T5_63060; set(o_63053, NM(134), t135120, SITE(91741)); t135120; });
(void)({ const double t135122 = ({ Value t135121 = get(o_63053, NM(517), SITE(91742)); (num(t135121) / (287.05 * num(add(T5_63060, Value(273.15))))); }); set(o_63053, NM(518), Value(t135122), SITE(91743)); t135122; });
(void)({ const Value t135123 = get(F6_63056, NM(206), SITE(91744)); set(o_63053, NM(206), t135123, SITE(91745)); t135123; });
(void)({ const Value t135124 = get(F6_63056, NM(392), SITE(91746)); set(o_63053, NM(392), t135124, SITE(91747)); t135124; });
for (Walk t135125(G.LAY_1694); t135125.next();) { Value k_63076 = t135125.now();
(void)({ const Value t135126 = element(F6_63056, k_63076); put(o_63053, k_63076, t135126); t135126; });
}
(void)({ const Value t135127 = get(F6_63056, NM(1185), SITE(91748)); set(o_63053, NM(1217), t135127, SITE(91749)); t135127; });
(void)({ const Value t135130 = ({ const Value t135128 = self; ({ const Value t135129[] = {s2_63054}; invoke(t135128, NM(449), SITE(91750), t135129, uint32_t(1)); }); }); set(o_63053, NM(449), t135130, SITE(91751)); t135130; });
(void)({ const double t135134 = ({ double t135133 = (60.0 + (60.0 * num(get(F6_63056, NM(1185), SITE(91752))))); (t135133 + (45.0 * num(({ const Value t135131[] = {get(self, NM(136), SITE(91753)), Value(114.0), Value(({ double t135132 = (num(s2_63054) / 5200.0); (t135132 + (num(t_63055) * 0.5)); }))}; call(G.noise_260, undefined, t135131, uint32_t(3)); })))); }); set(o_63053, NM(2982), Value(t135134), SITE(91754)); t135134; });
Value above2_63064 = ({ const Value t135135[] = {Value(({ Value t135136 = get(o_63053, NM(42), SITE(91755)); (num(t135136) - num(get(o_63053, NM(449), SITE(91756)))); })), Value((num(get(o_63053, NM(2982), SITE(91757))) * 0.75)), Value((num(get(o_63053, NM(2982), SITE(91758))) * 1.15))}; call(G.ease_258, undefined, t135135, uint32_t(3)); });
(void)({ const double t135138 = (in__63059 ? 0.0 : ({ Value t135137 = get(F6_63056, NM(1185), SITE(91759)); (num(t135137) * (1.0 - (0.97 * num(above2_63064)))); })); set(o_63053, NM(1185), Value(t135138), SITE(91760)); t135138; });
(void)({ const Value t135139 = (in__63059 ? Value(0.0) : get(F6_63056, NM(209), SITE(91761))); set(o_63053, NM(209), t135139, SITE(91762)); t135139; });
(void)({ const Value t135140 = (in__63059 ? Value(0.0) : get(F6_63056, NM(1291), SITE(91763))); set(o_63053, NM(1291), t135140, SITE(91764)); t135140; });
(void)({ const Value t135141 = get(F6_63056, NM(1202), SITE(91765)); set(o_63053, NM(1202), t135141, SITE(91766)); t135141; });
(void)({ const Value t135142 = get(F6_63056, NM(1378), SITE(91767)); set(o_63053, NM(1378), t135142, SITE(91768)); t135142; });
(void)({ const Value t135144 = ({ const Value t135143[] = {Value(((num(get(F6_63056, NM(301), SITE(91769))) - 8.0) / 24.0))}; call(G.clamp4_255, undefined, t135143, uint32_t(1)); }); set(o_63053, NM(1218), t135144, SITE(91770)); t135144; });
(void)({ const Value t135145 = get(F6_63056, NM(1292), SITE(91771)); set(o_63053, NM(1292), t135145, SITE(91772)); t135145; });
(void)({ const Value t135146 = get(F6_63056, NM(478), SITE(91773)); set(o_63053, NM(478), t135146, SITE(91774)); t135146; });
(void)({ const Value t135147 = snowy7_63061; set(o_63053, NM(931), t135147, SITE(91775)); t135147; });
(void)({ const Value t135148 = (in__63059 ? Value(0.0) : get(F6_63056, NM(133), SITE(91776))); set(o_63053, NM(133), t135148, SITE(91777)); t135148; });
(void)({ const bool t135149 = (less(get(F6_63056, NM(133), SITE(91778)), Value(0.0), 1) && less(T5_63060, Value(1.5), 0)); set(o_63053, NM(272), Value(t135149), SITE(91779)); t135149; });
(void)({ const double t135150 = Jmax(0.2, w10_63062); set(o_63053, NM(344), Value(t135150), SITE(91780)); t135150; });
(void)({ const double t135151 = (in__63059 ? 0.0 : ((w10_63062 * 0.72) * along3_63063)); set(o_63053, NM(301), Value(t135151), SITE(91781)); t135151; });
(void)({ const double t135153 = (in__63059 ? 0.0 : ((w10_63062 * 0.72) * std::sin(({ Value t135152 = get(F6_63056, NM(144), SITE(91782)); (num(t135152) - num(get(o_63053, NM(437), SITE(91783)))); })))); set(o_63053, NM(114), Value(t135153), SITE(91784)); t135153; });
(void)({ const Value t135157 = ({ const Value t135154[] = {Value((42000.0 * std::exp(({ double t135156 = ((-2.6) * num(get(F6_63056, NM(392), SITE(91785)))); (t135156 * num(({ const Value t135155 = get(get(self, NM(79), SITE(91786)), NM(520), SITE(91787)); !t135155.none() ? t135155 : Value(1.0); }))); })))), get(o_63053, NM(133), SITE(91788)), snowy7_63061, get(o_63053, NM(1185), SITE(91789)), get(o_63053, NM(209), SITE(91790))}; call(G.seeing_1709, undefined, t135154, uint32_t(5)); }); set(o_63053, NM(204), t135157, SITE(91791)); t135157; });
double wet7_63065 = (in__63059 ? 0.0 : (1.0 - std::exp(((-num(get(g_63058, NM(538), SITE(91792)))) / 0.16))));
(void)({ const double t135158 = wet7_63065; set(o_63053, NM(519), Value(t135158), SITE(91793)); t135158; });
(void)({ const double t135159 = Jmin(0.45, wet7_63065); set(o_63053, NM(538), Value(t135159), SITE(91794)); t135159; });
(void)({ const Value t135161 = (in__63059 ? Value(0.0) : ({ Value t135160 = get(g_63058, NM(538), SITE(91795)); add(t135160, Value((0.025 * num(get(g_63058, NM(1727), SITE(91796)))))); })); set(o_63053, NM(1931), t135161, SITE(91797)); t135161; });
(void)({ const Value t135162 = get(g_63058, NM(1727), SITE(91798)); set(o_63053, NM(1727), t135162, SITE(91799)); t135162; });
(void)({ const Value t135163 = get(g_63058, NM(281), SITE(91800)); set(o_63053, NM(281), t135163, SITE(91801)); t135163; });
(void)({ const Value t135164 = get(g_63058, NM(2971), SITE(91802)); set(o_63053, NM(2971), t135164, SITE(91803)); t135164; });
(void)({ const double t135168 = ({ Value t135166 = ({ const Value t135165[] = {get(g_63058, NM(2971), SITE(91804)), Value(0.0), Value(3.0)}; call(G.ease_258, undefined, t135165, uint32_t(3)); }); double t135167 = (1.0 - Jpow((1.0 - num(get(g_63058, NM(272), SITE(91805)))), 2.0)); Jmax(Jmax(num(t135166), t135167), (0.62 * num(get(g_63058, NM(2958), SITE(91806))))); }); set(o_63053, NM(887), Value(t135168), SITE(91807)); t135168; });
(void)({ const Value t135169 = get(g_63058, NM(2958), SITE(91808)); set(o_63053, NM(2958), t135169, SITE(91809)); t135169; });
(void)({ const Value t135170 = (in__63059 ? Value(0.0) : get(g_63058, NM(272), SITE(91810))); set(o_63053, NM(2983), t135170, SITE(91811)); t135170; });
(void)({ const Value t135171 = (in__63059 ? Value(0.0) : get(g_63058, NM(2956), SITE(91812))); set(o_63053, NM(2956), t135171, SITE(91813)); t135171; });
(void)({ const Value t135172 = get(g_63058, NM(209), SITE(91814)); set(o_63053, NM(709), t135172, SITE(91815)); t135172; });
(void)({ const Value t135173 = get(g_63058, NM(1206), SITE(91816)); set(o_63053, NM(1206), t135173, SITE(91817)); t135173; });
return o_63053;
}
// function 51919
Value w10023(const Call& c) { (void)c;   const Value p_63186 = c.fn->held_()[0]; const Value side7_63180 = c.fn->held_()[1]; const Value e_63188 = c.fn->held_()[2]; const Value s2_63179 = c.fn->held_()[3]; const Value y_63187 = c.fn->held_()[4];  Value o2_63189 = c[0]; 
return Value(({ double t135552 = ({ Value t135550 = add(add(side7_63180, e_63188), o2_63189); (num(t135550) - num(get(p_63186, NM(7), SITE(92127)))); }); f1836(p_63186, t135552, ({ Value t135551 = add(s2_63179, y_63187); (num(t135551) - num(get(p_63186, NM(78), SITE(92128)))); })); }));
}
// when 52046
Value w10036(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63215 = c[0]; 
return Value(({ Value t135630 = ({ const Value t135629[] = {get(q2_63215, NM(151), SITE(92194)), Value(0.45), Value(0.8)}; call(G.ease_258, undefined, t135629, uint32_t(3)); }); (num(t135630) * (1.0 - num(get(q2_63215, NM(272), SITE(92195))))); }));
}
// when 52047
Value w10037(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63216 = c[0]; 
return ({ const Value t135631[] = {get(q2_63216, NM(151), SITE(92196)), Value(0.6), Value(0.95)}; call(G.ease_258, undefined, t135631, uint32_t(3)); });
}
// umbrella 52161
Value w10051(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63281 = c[0]; Value e_63282 = c[1]; Value c2_63283 = c[2]; Value P15_63284 = c[3]; Value t_63285 = c[4]; 
Value g_63286 = ({ const Value t135817[] = {({ Value t135818 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t135818, double(i32((num(get(e_63282, NM(1031), SITE(92390))) * 4.0)) | i32(0.0))); })}; call(P15_63284, undefined, t135817, uint32_t(1)); });
(void)({ const Value t135819 = c2_63283; ({ const Value t135820[] = {Value(({ double t135821 = ((num(t_63285) * num(get(e_63282, NM(573), SITE(92391)))) * 0.7); (t135821 + (0.6 * std::sin((num(t_63285) * 3.0)))); }))}; invoke(t135819, NM(597), SITE(92392), t135820, uint32_t(1)); }); });
(void)({ const Value t135822 = self; ({ const Value t135823[] = {c2_63283, g_63286, Value(0.0)}; invoke(t135822, NM(493), SITE(92393), t135823, uint32_t(3)); }); });
return undefined;
}
// clamp8 53907
Value w10181(const Call& c) { (void)c;     Value x_64520 = c[0]; Value t138590 = c[1]; if (t138590.undef()) t138590 = Value(0.0); Value a2_64521 = t138590; Value t138591 = c[2]; if (t138591.undef()) t138591 = Value(1.0); Value b_64522 = t138591; 
return (less(x_64520, a2_64521, 0) ? a2_64521 : (less(x_64520, b_64522, 1) ? b_64522 : x_64520));
}
// head2 54688
Value w10270(const Call& c) { Globals& G = *now_; (void)c;     Value p_64866 = c[0]; Value s2_64867 = c[1]; Value f3_64868 = c[2]; Value d_64869 = c[3]; Value w_64870 = c[4]; 
(void)({ const Value t139522 = p_64866; ({ const Value t139523[] = {TX(7267), f3_64868}; invoke(t139522, NM(247), SITE(95165), t139523, uint32_t(2)); }); });
(void)({ const Value t139524 = p_64866; ({ const Value t139525[] = {TX(7268), w_64870, Value(0.0)}; invoke(t139524, NM(247), SITE(95166), t139525, uint32_t(3)); }); });
(void)({ const Value t139526 = p_64866; ({ const Value t139527[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK5_1750, Value(0.0)}; invoke(t139526, NM(246), SITE(95167), t139527, uint32_t(6)); }); });
(void)({ const Value t139528 = p_64866; ({ const Value t139529[] = {(truthy(({ const bool t139530 = equal(get(s2_64867, NM(1777), SITE(95168)), TX(71)); t139530 ? Value(t139530) : get(s2_64867, NM(838), SITE(95169)); })) ? TX(7269) : TX(7270)), d_64869}; invoke(t139528, NM(247), SITE(95170), t139529, uint32_t(2)); }); });
if (truthy(({ const Value t139531 = get(s2_64867, NM(846), SITE(95171)); truthy(t139531) ? t139531 : get(s2_64867, NM(1777), SITE(95172)); }))) {
(void)({ const Value t139532 = p_64866; ({ const Value t139533[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK5_1750, Value(0.0)}; invoke(t139532, NM(142), SITE(95173), t139533, uint32_t(5)); }); });
} else {
(void)({ const Value t139534 = p_64866; ({ const Value t139535[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK5_1750, Value(0.009)}; invoke(t139534, NM(203), SITE(95174), t139535, uint32_t(3)); }); });
}
if (truthy(get(s2_64867, NM(3022), SITE(95175)))) {
(void)({ const Value t139536 = p_64866; ({ const Value t139537[] = {TX(7271), TX(7272), Value(0.0)}; invoke(t139536, NM(247), SITE(95176), t139537, uint32_t(3)); }); });
}
if (truthy(get(s2_64867, NM(2054), SITE(95177)))) {
(void)({ const Value t139538 = p_64866; ({ const Value t139539[] = {Value(0.17), Value((-0.045)), Value(function(w10271, "", 1, {}, 2)), Value(1.3)}; invoke(t139538, NM(457), SITE(95178), t139539, uint32_t(4)); }); });
}
if (truthy(get(s2_64867, NM(2357), SITE(95179)))) {
(void)({ const Value t139540 = p_64866; ({ const Value t139541[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_64869, Value(0.012)}; invoke(t139540, NM(203), SITE(95180), t139541, uint32_t(3)); }); });
}
return undefined;
}
// drainer 54742
Value w10281(const Call& c) { (void)c;     Value p_64895 = c[0]; Value t_64896 = c[1]; 
(void)({ const Value t139616 = p_64895; ({ const Value t139617[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t139616, NM(340), SITE(95222), t139617, uint32_t(3)); }); });
for (Walk t139618(listed({Value((-1.0)), Value(1.0)})); t139618.next();) { Value d_64897 = t139618.now();
(void)({ const Value t139619 = p_64895; ({ const Value t139620[] = {Value((num(d_64897) * 0.24)), Value(0.04), Value(0.04), TX(287)}; invoke(t139619, NM(142), SITE(95223), t139620, uint32_t(4)); }); });
}
(void)({ const Value t139621 = p_64895; ({ const Value t139622[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t139623 = p_64895; ({ const Value t139624[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(7291)}), listed({Value(0.4), TX(7169)}), listed({Value(1.0), TX(7292)})}; invoke(t139623, NM(265), SITE(95224), t139624, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t139621, NM(157), SITE(95225), t139622, uint32_t(7)); }); });
(void)({ const Value t139625 = p_64895; ({ const Value t139626[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4385)}; invoke(t139625, NM(157), SITE(95226), t139626, uint32_t(5)); }); });
(void)({ const Value t139627 = p_64895; ({ const Value t139628[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1730)}; invoke(t139627, NM(253), SITE(95227), t139628, uint32_t(2)); }); });
return undefined;
}
// function 55849
Value w10384(const Call& c) { (void)c;     Value p_65318 = c[0]; Value q3_65319 = c[1]; 
return (({ double t140424 = ({ Value t140422 = get(q3_65319, NM(126), SITE(95780)); (num(t140422) - num(get(q3_65319, NM(125), SITE(95781)))); }); (t140424 > ({ Value t140423 = get(p_65318, NM(126), SITE(95782)); (num(t140423) - num(get(p_65318, NM(125), SITE(95783)))); })); }) ? q3_65319 : p_65318);
}
// frac3 56875
Value w10415(const Call& c) { (void)c;     Value x_65443 = c[0]; 
return Value((num(x_65443) - std::floor(num(x_65443))));
}
// across 62634
Value w10514(const Call& c) { Globals& G = *now_; (void)c;     Value K_66004 = c[0]; Value i_66005 = c[1]; Value T5_66006 = c[2]; Value t141838 = c[3]; if (t141838.undef()) t141838 = Value(14.0); Value off3_66007 = t141838; 
Value R4_66008 = ({ const Value t141839[] = {K_66004}; call(G.river3_2012, undefined, t141839, uint32_t(1)); });
if (!truthy(R4_66008)) {
return null;
}
Value z_66009 = add(({ const Value t141840[] = {get(K_66004, NM(149), SITE(96595)), get(i_66005, NM(78), SITE(96596))}; call(G.far2_542, undefined, t141840, uint32_t(2)); }), off3_66007);
if (less(z_66009, Value(210.0), 0)) {
return null;
}
double m3_66010 = ({ Value t141841 = get(K_66004, NM(201), SITE(96597)); (num(t141841) / num(add(z_66009, get(K_66004, NM(313), SITE(96598))))); });
return made(SHAPE(1637), {R4_66008, z_66009, ({ Obj* t141842 = object(4); copyInto(t141842, T5_66006); t141842->put(NM(113), ({ const Value t141843 = K_66004; ({ const Value t141844[] = {get(i_66005, NM(78), SITE(96599)), z_66009}; invoke(t141843, NM(322), SITE(96600), t141844, uint32_t(2)); }); })); t141842->put(NM(8), ({ const Value t141845 = K_66004; ({ const Value t141846[] = {add(get(R4_66008, NM(448), SITE(96601)), Value(1.2)), z_66009}; invoke(t141845, NM(323), SITE(96602), t141846, uint32_t(2)); }); })); t141842->put(NM(264), Value(m3_66010)); Value{t141842}; })});
}
// function 63943
Value w10651(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_66884 = c.fn->held_()[0];  Value K_66885 = c[0]; Value l_66886 = c[1]; Value T5_66887 = c[2]; 
for (Walk t144125(l_66886); t144125.next();) { Value p_66888 = t144125.now();
{
Value P15_66889 = ({ const Value t144126 = global(NM(51), SITE(97962)); ({ const Value t144127[] = {f139(K_66885, made(SHAPE(38), {get(p_66888, NM(7), SITE(97963)), get(p_66888, NM(8), SITE(97964)), get(T5_66887, NM(264), SITE(97965)), ({ const Value t144128[] = {K_66885, get(T5_66887, NM(138), SITE(97966))}; call(G.near23_2075, undefined, t144128, uint32_t(2)); }), get(T5_66887, NM(268), SITE(97967)), get(T5_66887, NM(157), SITE(97968))}), undefined), made(SHAPE(448), {K_66885})}; invoke(t144126, NM(453), SITE(97969), t144127, uint32_t(2)); }); });
(void)({ const Value t144129[] = {P15_66889, p_66888, T5_66887}; call(f3_66884, undefined, t144129, uint32_t(3)); });
}
}
return undefined;
}
// share 63986
Value w10659(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_66920 = c.fn->held_()[0]; const Value K_66911 = c.fn->held_()[1];  Value X_66928 = c[0]; 
return Value(({ Value t144324 = ({ const Value t144320[] = {({ const Value t144321[] = {sd_66920, Value(1671.0), Value((num(X_66928) / 640.0))}; call(G.noise_260, undefined, t144321, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_258, undefined, t144320, uint32_t(3)); }); (num(t144324) * num(({ const Value t144322 = get(K_66911, NM(149), SITE(98086)); ({ const Value t144323[] = {X_66928, Value(function(w10660, "", 1, {}, 2))}; invoke(t144322, NM(328), SITE(98087), t144323, uint32_t(2)); }); }))); }));
}
// up6 64042
Value f10670(double i_66987, Value Y_66919, Value D10_66970, Box* e_66982, double R4_66972) { 
return ({ Value t144333 = element(Y_66919, i_66987); add(t144333, Value((({ Value t144332 = element(D10_66970, i_66987); (num(t144332) * num(e_66982->v)); }) / R4_66972))); });
}
// autumn 64269
Value w10691(const Call& c) { Globals& G = *now_; (void)c;     Value e_67062 = c[0]; 
return ({ const bool t144479 = (less(get(e_67062, NM(358), SITE(98206)), Value(250.0), 1) && less(get(e_67062, NM(358), SITE(98207)), Value(310.0), 0)); !t144479 ? Value(t144479) : ({ const Value t144478[] = {e_67062}; call(G.day2_2093, undefined, t144478, uint32_t(1)); }); });
}
// dusk2 65797
Value w10849(const Call& c) { Globals& G = *now_; (void)c;     Value K_67700 = c[0]; 
double e_67701 = (num(get(get(get(K_67700, NM(346), SITE(98922)), NM(291), SITE(98923)), NM(349), SITE(98924))) / 0.01745);
return Value(({ double t145712 = ({ Value t145711 = ({ const Value t145709[] = {Value(e_67701), Value((-2.5)), Value(1.0)}; call(G.ease_258, undefined, t145709, uint32_t(3)); }); (num(t145711) * (1.0 - num(({ const Value t145710[] = {Value(e_67701), Value(5.0), Value(13.0)}; call(G.ease_258, undefined, t145710, uint32_t(3)); })))); }); (t145712 * (1.0 - (num(get(get(K_67700, NM(150), SITE(98925)), NM(206), SITE(98926))) * 0.8))); }));
}
// diner 66111
Value w10858(const Call& c) { Globals& G = *now_; (void)c;     Value K_67746 = c[0]; Value i_67747 = c[1]; Value T5_67748 = c[2]; 
const Value t145827 = T5_67748; needObject(t145827); Value r_67749 = get(t145827, NM(157), SITE(98993)); Value P15_67750 = ({ const Value t145828[] = {K_67746, get(T5_67748, NM(113), SITE(98994)), add(get(T5_67748, NM(8), SITE(98995)), Value(1.0)), get(T5_67748, NM(264), SITE(98996)), get(T5_67748, NM(49), SITE(98997))}; call(G.pen4_2144, undefined, t145828, uint32_t(5)); }); Value mat5_67751 = ({ const Value t145829[] = {K_67746}; call(G.near5_2142, undefined, t145829, uint32_t(1)); }); Value steel_67752 = ({ const Value t145830[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_67751, undefined, t145830, uint32_t(1)); }); Value red_67753 = ({ const Value t145831[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_67751, undefined, t145831, uint32_t(1)); }); const Value t145832 = K_67746; needObject(t145832); Value c2_67754 = get(t145832, NM(159), SITE(98998)); Value L3_67755 = get(t145832, NM(191), SITE(98999));
(void)({ const double t145833 = 0.9; set(c2_67754, NM(182), Value(t145833), SITE(99000)); t145833; });
(void)({ const Value t145834 = P15_67750; ({ const Value t145835[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t145836[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_67751, undefined, t145836, uint32_t(1)); })}; invoke(t145834, NM(112), SITE(99001), t145835, uint32_t(5)); }); });
(void)({ const Value t145837 = P15_67750; ({ const Value t145838[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_67752}; invoke(t145837, NM(274), SITE(99002), t145838, uint32_t(2)); }); });
for (Walk t145839(listed({Value(0.95), Value(3.15)})); t145839.next();) { Value b_67758 = t145839.now();
(void)({ const Value t145840 = P15_67750; ({ const Value t145841[] = {Value((-9.8)), b_67758, Value(19.6), Value(0.16), red_67753, Value(false)}; invoke(t145840, NM(112), SITE(99003), t145841, uint32_t(6)); }); });
}
if (less(get(T5_67748, NM(264), SITE(99004)), Value(3.0), 1)) {
(void)({ const Value t145842 = P15_67750; ({ const Value t145843[] = {({ const Value t145844 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t145845[] = {Value(function(w10859, "", 1, {}, 2))}; invoke(t145844, NM(16), SITE(99005), t145845, uint32_t(1)); }); }), ({ const Value t145846 = K_67746; ({ const Value t145847[] = {G.BLACK8_2139, Value(0.22)}; invoke(t145846, NM(262), SITE(99006), t145847, uint32_t(2)); }); }), Value(0.7)}; invoke(t145842, NM(275), SITE(99007), t145843, uint32_t(3)); }); });
}
Value gl_67756 = ({ const Value t145848 = K_67746; ({ const Value t145849[] = {({ const Value t145850 = K_67746; ({ const Value t145851[] = {({ const Value t145852 = L3_67755; ({ const Value t145853[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t145852, NM(296), SITE(99008), t145853, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L3_67755, NM(223), SITE(99009)))))}; invoke(t145850, NM(263), SITE(99010), t145851, uint32_t(3)); }); })}; invoke(t145848, NM(262), SITE(99011), t145849, uint32_t(1)); }); });
{ double e_67760 = 0.0;
for (; (e_67760 < 8.0); (e_67760 = (e_67760 + 1.0))) {
if (!(e_67760 == 4.0)) {
{
(void)({ const Value t145855 = P15_67750; ({ const Value t145856[] = {Value(((-9.2) + (e_67760 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_67756}; invoke(t145855, NM(112), SITE(99012), t145856, uint32_t(5)); }); });
if (less(({ const Value t145857[] = {Value((20.0 + e_67760))}; call(r_67749, undefined, t145857, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t145860 = ({ const Value t145858 = K_67746; ({ const Value t145859[] = {G.BLACK8_2139, Value(0.55)}; invoke(t145858, NM(262), SITE(99013), t145859, uint32_t(2)); }); }); set(c2_67754, NM(27), t145860, SITE(99014)); t145860; });
(void)({ const Value t145861 = P15_67750; ({ const Value t145862[] = {Value(((-8.2) + (e_67760 * 2.32))), Value(2.32), Value(0.17), get(c2_67754, NM(27), SITE(99015))}; invoke(t145861, NM(261), SITE(99016), t145862, uint32_t(4)); }); });
(void)({ const Value t145863 = P15_67750; ({ const Value t145864[] = {Value(((-8.44) + (e_67760 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_67754, NM(27), SITE(99017)), Value(false)}; invoke(t145863, NM(112), SITE(99018), t145864, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t145865 = P15_67750; ({ const Value t145866[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_67753}; invoke(t145865, NM(112), SITE(99019), t145866, uint32_t(5)); }); });
(void)({ const Value t145867 = P15_67750; ({ const Value t145868[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_67756}; invoke(t145867, NM(112), SITE(99020), t145868, uint32_t(5)); }); });
(void)({ const Value t145869 = P15_67750; ({ const Value t145870[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t145871[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_67751, undefined, t145871, uint32_t(1)); })}; invoke(t145869, NM(112), SITE(99021), t145870, uint32_t(5)); }); });
Value on13_67757 = ({ const Value t145872[] = {K_67746, get(i_67747, NM(136), SITE(99022))}; call(G.flick_2148, undefined, t145872, uint32_t(2)); });
(void)({ const Value t145873 = P15_67750; ({ const Value t145874[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t145873, NM(275), SITE(99023), t145874, uint32_t(1)); }); });
(void)({ const Value t145875[] = {K_67746, ({ const Value t145876 = P15_67750; ({ const Value t145877[] = {Value(0.0)}; invoke(t145876, NM(113), SITE(99024), t145877, uint32_t(1)); }); }), ({ const Value t145878 = P15_67750; ({ const Value t145879[] = {Value(5.6)}; invoke(t145878, NM(270), SITE(99025), t145879, uint32_t(1)); }); }), Value((9.0 * num(get(T5_67748, NM(264), SITE(99026))))), get(G.NEON2_2141, NM(24), SITE(99027)), Value(((0.36 * num(get(L3_67755, NM(223), SITE(99028)))) * num(on13_67757)))}; call(G.glow2_2145, undefined, t145875, uint32_t(6)); });
(void)({ const Value t145880 = P15_67750; ({ const Value t145881[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t145882[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_67751, undefined, t145882, uint32_t(1)); })}; invoke(t145880, NM(274), SITE(99029), t145881, uint32_t(2)); }); });
(void)({ const Value t145883[] = {K_67746, P15_67750, TX(6866), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_2141, NM(24), SITE(99030)), on13_67757}; call(G.neonText_2147, undefined, t145883, uint32_t(8)); });
(void)({ const Value t145884[] = {K_67746, P15_67750, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_2141, NM(1571), SITE(99031)), Value(1.0)}; call(G.tube3_2146, undefined, t145884, uint32_t(5)); });
(void)({ const Value t145885[] = {K_67746, P15_67750, (less(({ const Value t145886[] = {Value(3.0)}; call(r_67749, undefined, t145886, uint32_t(1)); }), Value(0.5), 0) ? TX(7567) : TX(6867)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_2141, NM(937), SITE(99032))}; call(G.neonText_2147, undefined, t145885, uint32_t(7)); });
(void)({ const Value t145887 = P15_67750; ({ const Value t145888[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t145887, NM(275), SITE(99033), t145888, uint32_t(1)); }); });
if (less(get(L3_67755, NM(223), SITE(99034)), Value(0.01), 1)) {
{
(void)({ const Value t145891 = ({ const Value t145889 = K_67746; ({ const Value t145890[] = {G.WARM11_2138, Value((0.12 * num(get(L3_67755, NM(223), SITE(99035)))))}; invoke(t145889, NM(262), SITE(99036), t145890, uint32_t(2)); }); }); set(c2_67754, NM(27), t145891, SITE(99037)); t145891; });
(void)({ const Value t145892 = c2_67754; ({ const Value t145893[] = {({ const Value t145894 = P15_67750; ({ const Value t145895[] = {Value((-10.0))}; invoke(t145894, NM(113), SITE(99038), t145895, uint32_t(1)); }); }), ({ const Value t145896 = P15_67750; ({ const Value t145897[] = {Value(0.0)}; invoke(t145896, NM(270), SITE(99039), t145897, uint32_t(1)); }); }), Value((20.0 * num(get(T5_67748, NM(264), SITE(99040))))), Value((1.6 * num(get(T5_67748, NM(264), SITE(99041)))))}; invoke(t145892, NM(46), SITE(99042), t145893, uint32_t(4)); }); });
}
}
(void)({ const Value t145898[] = {K_67746, i_67747, Value((num(get(i_67747, NM(138), SITE(99043))) - 5.0)), ({ const Value t145899 = listed({listed({Value((-13.0)), TX(1386), TX(7568), Value(1.0)}), listed({Value(15.5), TX(1390), TX(7569), Value((-1.0))}), listed({Value(17.6), TX(1390), TX(1128), Value((-1.0))})}); ({ const Value t145900[] = {Value(function(w10860, "", 2, {r_67749}, 2))}; invoke(t145899, NM(53), SITE(99044), t145900, uint32_t(1)); }); })}; call(G.cars_2175, undefined, t145898, uint32_t(4)); });
(void)({ const Value t145901[] = {K_67746, Value((1.0 - num(({ const Value t145902[] = {K_67746, ({ const Value t145903[] = {Value(62.0)}; call(r_67749, undefined, t145903, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__2176, undefined, t145902, uint32_t(4)); })))), Value(function(w10861, "", 0, {K_67746, i_67747}, 2))}; call(G.shown_2177, undefined, t145901, uint32_t(3)); });
return undefined;
}
// function 66515
Value w10881(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67955 = c.fn->held_()[0]; const Value i_67956 = c.fn->held_()[1];   
return ({ const Value t146746[] = {K_67955, i_67956, Value(3.0), Value((num(get(i_67956, NM(138), SITE(99534))) - 3.0)), Value(Jmod(num(get(i_67956, NM(136), SITE(99535))), 71.0)), made(SHAPE(1349), {TX(70), TX(718), Value((-1.0))})}; call(G.people2_2178, undefined, t146746, uint32_t(6)); });
}
// duel 66976
Value w10948(const Call& c) { Globals& G = *now_; (void)c;     Value K_68342 = c[0]; Value q2_68343 = c[1]; Value T5_68344 = c[2]; 
double t_68345 = Jmod(num(get(K_68342, NM(153), SITE(100333))), 24.0); bool down5_68346 = ((t_68345 > 15.0) && (t_68345 < 21.0)); bool shot2_68347 = ((t_68345 > 14.7) && (t_68345 < 15.0));
for (Walk t147860(listed({Value((-1.0)), Value(1.0)})); t147860.next();) { Value d_68348 = t147860.now();
{
Value X_68349 = ({ Value t147861 = get(q2_68343, NM(78), SITE(100334)); add(t147861, Value((num(d_68348) * 6.5))); }); bool fall3_68350 = (less(d_68348, Value(0.0), 1) && down5_68346);
if (!fall3_68350) {
(void)({ const Value t147862 = K_68342; ({ const Value t147863[] = {X_68349, get(q2_68343, NM(138), SITE(100335)), made(SHAPE(1686), {(less(d_68348, Value(0.0), 0) ? TX(7657) : TX(7658)), TX(7530), TX(7655), Value(2.0), (less(d_68348, Value(0.0), 0) ? TX(7659) : TX(7660)), (((t_68345 > 14.4) && (t_68345 < 21.0)) ? TX(107) : TX(70)), Value((-num(d_68348)))})}; invoke(t147862, NM(156), SITE(100336), t147863, uint32_t(3)); }); });
} else {
{
Value P15_68351 = ({ const Value t147864[] = {K_68342, ({ const Value t147865 = K_68342; ({ const Value t147866[] = {X_68349, get(q2_68343, NM(138), SITE(100337))}; invoke(t147865, NM(322), SITE(100338), t147866, uint32_t(2)); }); }), get(T5_68344, NM(8), SITE(100339)), get(T5_68344, NM(264), SITE(100340)), get(T5_68344, NM(268), SITE(100341))}; call(G.pen4_2144, undefined, t147864, uint32_t(5)); });
(void)({ const Value t147867 = P15_68351; ({ const Value t147868[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t147869 = T5_68344; ({ const Value t147870[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t147869, NM(181), SITE(100342), t147870, uint32_t(1)); }); })}; invoke(t147867, NM(274), SITE(100343), t147868, uint32_t(2)); }); });
(void)({ const Value t147871 = P15_68351; ({ const Value t147872[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t147873 = T5_68344; ({ const Value t147874[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t147873, NM(181), SITE(100344), t147874, uint32_t(1)); }); }), Value(true)}; invoke(t147871, NM(261), SITE(100345), t147872, uint32_t(5)); }); });
(void)({ const Value t147875 = P15_68351; ({ const Value t147876[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t147877 = T5_68344; ({ const Value t147878[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t147877, NM(181), SITE(100346), t147878, uint32_t(1)); }); })}; invoke(t147875, NM(274), SITE(100347), t147876, uint32_t(2)); }); });
}
}
if (shot2_68347) {
{
Value P15_68352 = ({ const Value t147879[] = {K_68342, ({ const Value t147880 = K_68342; ({ const Value t147881[] = {X_68349, get(q2_68343, NM(138), SITE(100348))}; invoke(t147880, NM(322), SITE(100349), t147881, uint32_t(2)); }); }), get(T5_68344, NM(8), SITE(100350)), get(T5_68344, NM(264), SITE(100351)), get(T5_68344, NM(268), SITE(100352)), Value((-num(d_68348)))}; call(G.pen4_2144, undefined, t147879, uint32_t(6)); });
(void)({ const Value t147882[] = {K_68342, ({ const Value t147883 = P15_68352; ({ const Value t147884[] = {Value(0.8)}; invoke(t147883, NM(113), SITE(100353), t147884, uint32_t(1)); }); }), ({ const Value t147885 = P15_68352; ({ const Value t147886[] = {Value(1.15)}; invoke(t147885, NM(270), SITE(100354), t147886, uint32_t(1)); }); }), Value((1.2 * num(get(T5_68344, NM(264), SITE(100355))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow2_2145, undefined, t147882, uint32_t(6)); });
}
}
}
}
{ double j_68353 = 0.0;
for (; (j_68353 < 6.0); (j_68353 = (j_68353 + 1.0))) {
(void)({ const Value t147888 = K_68342; ({ const Value t147889[] = {Value(({ double t147890 = (num(get(q2_68343, NM(78), SITE(100356))) - 5.0); (t147890 + (j_68353 * 1.9)); })), add(get(q2_68343, NM(138), SITE(100357)), Value(2.4)), ({ Obj* t147891 = object(6); copyInto(t147891, ({ const Value t147892 = K_68342; ({ const Value t147893[] = {({ Value t147894 = get(q2_68343, NM(140), SITE(100358)); add(t147894, Value(j_68353)); })}; invoke(t147892, NM(378), SITE(100359), t147893, uint32_t(1)); }); })); t147891->put(NM(103), Value(double(i32(j_68353) & i32(1.0)))); t147891->put(NM(104), TX(7661)); t147891->put(NM(143), (truthy(({ const bool t147895 = down5_68346; !t147895 ? Value(t147895) : Value(Jmod(j_68353, 2.0)); })) ? TX(1063) : TX(70))); t147891->put(NM(58), ((j_68353 == 2.0) ? TX(718) : ({ 0.0; undefined; }))); t147891->put(NM(144), Value(((j_68353 < 3.0) ? 1.0 : (-1.0)))); Value{t147891}; })}; invoke(t147888, NM(156), SITE(100360), t147889, uint32_t(3)); }); });
} }
return undefined;
}
// wintry 69111
Value w11091(const Call& c) { Globals& G = *now_; (void)c;     Value K_68853 = c[0]; 
Value d_68854 = ({ const Value t148651[] = {K_68853}; call(G.doyOf_467, undefined, t148651, uint32_t(1)); });
return ((less(d_68854, Value(312.0), 1) || less(d_68854, Value(105.0), 0)) ? ({ const Value t148652 = global(NM(51), SITE(100762)); ({ const Value t148653[] = {({ const Value t148654 = global(NM(51), SITE(100763)); ({ const Value t148655[] = {K_68853}; invoke(t148654, NM(1522), SITE(100764), t148655, uint32_t(1)); }); }), made(SHAPE(904), {Value(1.0)})}; invoke(t148652, NM(453), SITE(100765), t148653, uint32_t(2)); }); }) : K_68853);
}
// cars2 69128
Value w11096(const Call& c) { (void)c;     Value K_68866 = c[0]; Value i_68867 = c[1]; Value z_68868 = c[2]; Value l_68869 = c[3]; 
for (Walk t148671(l_68869); t148671.next();) { const Value t148672 = listOf(t148671.now()); Value d_68870 = element(t148672, 0.0); Value k_68871 = element(t148672, 1.0); Value paint4_68872 = element(t148672, 2.0); Value t148673 = element(t148672, 3.0); if (t148673.undef()) t148673 = Value(1.0); Value dir_68873 = t148673; Value t148674 = element(t148672, 4.0); if (t148674.undef()) t148674 = Value(4.7); Value len2_68874 = t148674;
(void)({ const Value t148675 = K_68866; ({ const Value t148676[] = {made(SHAPE(461), {k_68871, add(get(i_68867, NM(78), SITE(100781)), d_68870), dir_68873, Value(0.0), len2_68874, paint4_68872, Value(0.0), Value(1.0), Value(true)}), z_68868, Value(function(w11097, "", 1, {K_68866, z_68868}, 2))}; invoke(t148675, NM(1510), SITE(100782), t148676, uint32_t(3)); }); });
}
return undefined;
}
// tradepost 69512
Value w11140(const Call& c) { Globals& G = *now_; (void)c;     Value K_69162 = c[0]; Value i_69163 = c[1]; Value T5_69164 = c[2]; 
Value P15_69165 = ({ const Value t149403[] = {K_69162, T5_69164}; call(G.kit3_2296, undefined, t149403, uint32_t(2)); }); Value Q5_69166 = ({ const Value t149404[] = {K_69162, get(T5_69164, NM(113), SITE(101175)), get(T5_69164, NM(8), SITE(101176)), get(T5_69164, NM(264), SITE(101177)), get(T5_69164, NM(49), SITE(101178))}; call(G.pen4_2144, undefined, t149404, uint32_t(5)); }); Value log_69167 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t149405 = P15_69165; ({ const Value t149406[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_69167}; invoke(t149405, NM(112), SITE(101179), t149406, uint32_t(5)); }); });
(void)({ const Value t149407 = P15_69165; ({ const Value t149408[] = {({ const Value t149409 = global(NM(174), SITE(101180)); ({ const Value t149410[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11141, "", 2, {}, 2))}; invoke(t149409, NM(130), SITE(101181), t149410, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t149407, NM(275), SITE(101182), t149408, uint32_t(3)); }); });
(void)({ const Value t149411 = P15_69165; ({ const Value t149412[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t149411, NM(112), SITE(101183), t149412, uint32_t(5)); }); });
(void)({ const Value t149413 = P15_69165; ({ const Value t149414[] = {({ Value t149415 = listed({TX(6862), TX(7902), TX(7903)}); element(t149415, Jmod(num(get(i_69163, NM(136), SITE(101184))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t149413, NM(39), SITE(101185), t149414, uint32_t(5)); }); });
(void)({ const Value t149416 = P15_69165; ({ const Value t149417[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_69163, NM(136), SITE(101186)), made(SHAPE(454), {Value(1.0)})}; invoke(t149416, NM(283), SITE(101187), t149417, uint32_t(10)); }); });
(void)({ const Value t149418 = P15_69165; ({ const Value t149419[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_69163, NM(136), SITE(101188)), Value(1.0)), made(SHAPE(454), {Value(1.0)})}; invoke(t149418, NM(283), SITE(101189), t149419, uint32_t(10)); }); });
(void)({ const Value t149420 = P15_69165; ({ const Value t149421[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t149420, NM(112), SITE(101190), t149421, uint32_t(5)); }); });
(void)({ const Value t149422 = P15_69165; ({ const Value t149423[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t149422, NM(274), SITE(101191), t149423, uint32_t(2)); }); });
(void)({ const Value t149424 = P15_69165; ({ const Value t149425[] = {({ const Value t149426 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t149427[] = {Value(function(w11142, "", 1, {}, 2))}; invoke(t149426, NM(16), SITE(101192), t149427, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P15_69165, NM(264), SITE(101193))))))}; invoke(t149424, NM(275), SITE(101194), t149425, uint32_t(3)); }); });
(void)({ const Value t149428 = P15_69165; ({ const Value t149429[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t149428, NM(275), SITE(101195), t149429, uint32_t(3)); }); });
if (less(get(get(K_69162, NM(150), SITE(101196)), NM(133), SITE(101197)), Value(0.2), 0)) {
{ double e_69171 = 0.0;
for (; (e_69171 < 4.0); (e_69171 = (e_69171 + 1.0))) {
{
double a2_69172 = ((-11.6) + (e_69171 * 2.5));
(void)({ const Value t149431 = P15_69165; ({ const Value t149432[] = {Value(a2_69172), Value(0.3), Value(1.8), Value(0.9), ({ Value t149433 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t149433, e_69171); })}; invoke(t149431, NM(112), SITE(101198), t149432, uint32_t(5)); }); });
(void)({ const Value t149434 = P15_69165; ({ const Value t149435[] = {Value(a2_69172), Value(0.65), Value(1.8), Value(0.2), ({ Value t149436 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t149436, e_69171); }), Value(false)}; invoke(t149434, NM(112), SITE(101199), t149435, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t149437 = P15_69165; ({ const Value t149438[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P15_69165, NM(268), SITE(101200)), Value(1.8)}; invoke(t149437, NM(275), SITE(101201), t149438, uint32_t(3)); }); });
(void)({ const Value t149439 = P15_69165; ({ const Value t149440[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t149439, NM(274), SITE(101202), t149440, uint32_t(2)); }); });
(void)({ const Value t149441[] = {K_69162, Q5_69166, TX(7904), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_2141, NM(937), SITE(101203)), ({ const Value t149442[] = {K_69162, get(i_69163, NM(136), SITE(101204))}; call(G.flick_2148, undefined, t149442, uint32_t(2)); })}; call(G.neonText_2147, undefined, t149441, uint32_t(8)); });
(void)({ const Value t149443 = P15_69165; ({ const Value t149444[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t149443, NM(274), SITE(101205), t149444, uint32_t(2)); }); });
(void)({ const Value t149445 = P15_69165; ({ const Value t149446[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t149445, NM(275), SITE(101206), t149446, uint32_t(3)); }); });
(void)({ const Value t149447[] = {K_69162, i_69163, Value((num(get(i_69163, NM(138), SITE(101207))) - 1.0)), listed({listed({Value((-22.0)), TX(2141), element(G.PAINT_2306, 4.0)}), listed({Value(9.0), TX(402), TX(7905), Value(1.0), Value(7.0)})})}; call(G.cars2_2303, undefined, t149447, uint32_t(4)); });
(void)({ const Value t149448[] = {K_69162, i_69163, Value((num(get(i_69163, NM(138), SITE(101208))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1356), {Value(2.0), TX(7562), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(214), {Value(1.0), TX(717)})})})}; call(G.people3_2302, undefined, t149448, uint32_t(4)); });
return undefined;
}
// y 70274
double f11206(double u_69600) { 
return ((-40.0) + (250.0 * u_69600));
}
// hotspring 70566
Value w11238(const Call& c) { Globals& G = *now_; (void)c;     Value K_69783 = c[0]; Value i_69784 = c[1]; Value T5_69785 = c[2]; 
Value P15_69786 = ({ const Value t151269[] = {K_69783, T5_69785}; call(G.kit3_2296, undefined, t151269, uint32_t(2)); });
(void)({ const Value t151270 = P15_69786; ({ const Value t151271[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t151272 = K_69783; ({ const Value t151273[] = {({ const Value t151274 = K_69783; ({ const Value t151275[] = {get(get(K_69783, NM(191), SITE(102312)), NM(302), SITE(102313)), ({ const Value t151276 = get(K_69783, NM(191), SITE(102314)); ({ const Value t151277[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t151276, NM(296), SITE(102315), t151277, uint32_t(1)); }); }), Value(0.5)}; invoke(t151274, NM(263), SITE(102316), t151275, uint32_t(3)); }); })}; invoke(t151272, NM(262), SITE(102317), t151273, uint32_t(1)); }); }), Value(false)}; invoke(t151270, NM(274), SITE(102318), t151271, uint32_t(3)); }); });
(void)({ const Value t151278 = P15_69786; ({ const Value t151279[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t151278, NM(112), SITE(102319), t151279, uint32_t(5)); }); });
(void)({ const Value t151280 = P15_69786; ({ const Value t151281[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t151280, NM(275), SITE(102320), t151281, uint32_t(3)); }); });
(void)({ const Value t151282 = P15_69786; ({ const Value t151283[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t151282, NM(275), SITE(102321), t151283, uint32_t(3)); }); });
if (less(get(get(K_69783, NM(191), SITE(102322)), NM(377), SITE(102323)), Value((-9.0)), 1)) {
for (Walk t151284(listed({listed({Value((-2.4)), TX(7561)}), listed({Value(0.4), TX(7562)}), listed({Value(2.6), null})})); t151284.next();) { const Value t151285 = listOf(t151284.now()); Value a2_69787 = element(t151285, 0.0); Value h4_69788 = element(t151285, 1.0);
{
(void)({ const Value t151286 = P15_69786; ({ const Value t151287[] = {Value((num(a2_69787) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t151286, NM(112), SITE(102324), t151287, uint32_t(6)); }); });
(void)({ const Value t151288 = P15_69786; ({ const Value t151289[] = {a2_69787, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t151288, NM(261), SITE(102325), t151289, uint32_t(4)); }); });
if (truthy(h4_69788)) {
(void)({ const Value t151290 = P15_69786; ({ const Value t151291[] = {listed({listed({Value((num(a2_69787) - 0.42)), Value(1.78)}), listed({add(a2_69787, Value(0.42)), Value(1.78)}), listed({add(a2_69787, Value(0.2)), Value(2.02)}), listed({Value((num(a2_69787) - 0.2)), Value(2.02)})}), ({ const Value t151292 = K_69783; ({ const Value t151293[] = {h4_69788}; invoke(t151292, NM(1508), SITE(102326), t151293, uint32_t(1)); }); })}; invoke(t151290, NM(274), SITE(102327), t151291, uint32_t(2)); }); });
}
}
}
}
{ double e_69789 = 0.0;
for (; (e_69789 < 7.0); (e_69789 = (e_69789 + 1.0))) {
{
Value u_69790 = ({ Value t151295 = get(K_69783, NM(153), SITE(102328)); f61(t151295, 0.09, e_69789, Value(7.0), undefined); });
(void)({ Value t151306 = get(K_69783, NM(159), SITE(102329)); Value t151307 = ({ const Value t151296 = P15_69786; ({ const Value t151297[] = {Value(({ double t151298 = ((-3.0) + e_69789); (t151298 + (num(u_69790) * 2.0)); }))}; invoke(t151296, NM(113), SITE(102330), t151297, uint32_t(1)); }); }); Value t151308 = ({ const Value t151299 = P15_69786; ({ const Value t151300[] = {Value((1.4 + (num(u_69790) * 3.6)))}; invoke(t151299, NM(270), SITE(102331), t151300, uint32_t(1)); }); }); double t151309 = ({ double t151301 = (0.5 + (1.0 * num(u_69790))); (t151301 * num(get(P15_69786, NM(264), SITE(102332)))); }); Value t151310 = ({ const Value t151302 = K_69783; ({ const Value t151303[] = {get(get(K_69783, NM(191), SITE(102333)), NM(302), SITE(102334)), G.WHITE2_458, Value(0.3)}; invoke(t151302, NM(263), SITE(102335), t151303, uint32_t(3)); }); }); double t151311 = ({ double t151305 = (0.26 * (1.0 - num(u_69790))); (t151305 * (1.0 - (0.5 * num(({ const Value t151304[] = {get(get(K_69783, NM(150), SITE(102336)), NM(134), SITE(102337)), Value(10.0), Value(28.0)}; call(G.ease_258, undefined, t151304, uint32_t(3)); }))))); }); f69(t151306, t151307, t151308, t151309, t151310, Value(t151311), Value(e_69789)); });
}
} }
(void)({ const Value t151312[] = {K_69783, i_69784, Value((num(get(i_69784, NM(138), SITE(102338))) - 1.0)), listed({listed({Value((-16.0)), TX(1386), ({ Value t151313 = G.PAINT_2306; element(t151313, Jmod(num(get(i_69784, NM(136), SITE(102339))), 7.0)); })})})}; call(G.cars2_2303, undefined, t151312, uint32_t(4)); });
return undefined;
}
// blackbear 71291
Value w11326(const Call& c) { Globals& G = *now_; (void)c;     Value K_70256 = c[0]; Value q2_70257 = c[1]; Value T5_70258 = c[2]; 
Value g_70259 = ({ const Value t152368[] = {K_70256, Value(16.0), Value(0.5), ({ const Value t152369 = T5_70258; ({ const Value t152370[] = {Value(1.0)}; invoke(t152369, NM(157), SITE(103036), t152370, uint32_t(1)); }); })}; call(G.toFro_466, undefined, t152368, uint32_t(4)); }); double n3_70260 = (less(({ const Value t152371 = T5_70258; ({ const Value t152372[] = {Value(2.0)}; invoke(t152371, NM(157), SITE(103037), t152372, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t152373 = K_70256; ({ const Value t152374[] = {TX(7779), ({ Value t152375 = get(q2_70257, NM(78), SITE(103038)); add(t152375, get(g_70259, NM(7), SITE(103039))); }), get(q2_70257, NM(138), SITE(103040)), made(SHAPE(1666), {({ const Value t152376 = get(g_70259, NM(144), SITE(103041)); truthy(t152376) ? t152376 : Value(1.0); }), Value((num(get(K_70256, NM(153), SITE(103042))) * 2.2)), TX(7978)})}; invoke(t152373, NM(986), SITE(103043), t152374, uint32_t(4)); }); });
{ double e_70261 = 0.0;
for (; (e_70261 < n3_70260); (e_70261 = (e_70261 + 1.0))) {
(void)({ const Value t152378 = K_70256; ({ const Value t152379[] = {TX(7779), Value(({ Value t152383 = ({ Value t152380 = get(q2_70257, NM(78), SITE(103044)); add(t152380, get(g_70259, NM(7), SITE(103045))); }); (num(t152383) - ({ double t152382 = (2.2 + (e_70261 * 1.1)); (t152382 * num(({ const Value t152381 = get(g_70259, NM(144), SITE(103046)); truthy(t152381) ? t152381 : Value(1.0); }))); })); })), get(q2_70257, NM(138), SITE(103047)), made(SHAPE(1745), {({ const Value t152384 = get(g_70259, NM(144), SITE(103048)); truthy(t152384) ? t152384 : Value(1.0); }), Value(({ double t152385 = (num(get(K_70256, NM(153), SITE(103049))) * 3.6); (t152385 + e_70261); })), TX(536), Value(0.5)})}; invoke(t152378, NM(986), SITE(103050), t152379, uint32_t(4)); }); });
} }
return undefined;
}
// ditchkids 71714
Value w11377(const Call& c) { Globals& G = *now_; (void)c;     Value K_70539 = c[0]; Value q2_70540 = c[1]; Value T5_70541 = c[2]; 
if (!truthy(({ const Value t153038[] = {K_70539}; call(G.out5_2319, undefined, t153038, uint32_t(1)); }))) {
return undefined;
}
Value P15_70542 = f139(K_70539, T5_70541, undefined);
(void)({ const Value t153039 = P15_70542; ({ const Value t153040[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t153041 = K_70539; ({ const Value t153042[] = {({ const Value t153043 = K_70539; ({ const Value t153044[] = {get(get(K_70539, NM(191), SITE(103442)), NM(302), SITE(103443)), get(get(K_70539, NM(191), SITE(103444)), NM(79), SITE(103445)), Value(0.4)}; invoke(t153043, NM(263), SITE(103446), t153044, uint32_t(3)); }); })}; invoke(t153041, NM(262), SITE(103447), t153042, uint32_t(1)); }); }), Value(false)}; invoke(t153039, NM(274), SITE(103448), t153040, uint32_t(3)); }); });
{ double e_70543 = 0.0;
for (; (e_70543 < 2.0); (e_70543 = (e_70543 + 1.0))) {
{
double a2_70544 = ({ double t153047 = ((-1.6) + (e_70543 * 2.6)); (t153047 + (0.5 * std::sin(({ double t153046 = (num(get(K_70539, NM(153), SITE(103449))) * 0.3); (t153046 + e_70543); })))); });
(void)({ const Value t153048 = P15_70542; ({ const Value t153049[] = {Value(a2_70544), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t153048, NM(277), SITE(103450), t153049, uint32_t(5)); }); });
(void)({ const Value t153050 = K_70539; ({ const Value t153051[] = {add(get(q2_70540, NM(78), SITE(103451)), Value(a2_70544)), get(q2_70540, NM(138), SITE(103452)), ({ const Value t153052[] = {K_70539, ({ Value t153053 = get(q2_70540, NM(140), SITE(103453)); add(t153053, Value(e_70543)); }), made(SHAPE(1362), {TX(969), Value((truthy(e_70543) ? (-1.0) : 1.0)), TX(7973)})}; call(G.kids_468, undefined, t153052, uint32_t(3)); })}; invoke(t153050, NM(156), SITE(103454), t153051, uint32_t(3)); }); });
}
} }
(void)({ const Value t153054 = K_70539; ({ const Value t153055[] = {add(get(q2_70540, NM(78), SITE(103455)), Value(4.6)), get(q2_70540, NM(138), SITE(103456)), ({ const Value t153056[] = {K_70539, add(get(q2_70540, NM(140), SITE(103457)), Value(4.0)), made(SHAPE(4), {TX(1063), Value((-1.0))})}; call(G.kids_468, undefined, t153056, uint32_t(3)); })}; invoke(t153054, NM(156), SITE(103458), t153055, uint32_t(3)); }); });
return undefined;
}
// function 71890
Value w11401(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_70658 = c.fn->held_()[0]; const Value a2_70654 = c.fn->held_()[1]; const Value d_70656 = c.fn->held_()[2]; const Value b_70655 = c.fn->held_()[3]; const Value e_70657 = c.fn->held_()[4]; const Value K2_70662 = c.fn->held_()[5]; const Value v_70661 = c.fn->held_()[6];  Value k_70664 = c[0]; 
double u_70665 = (num(add(k_70664, Value(0.5))) / num(n3_70658));
return listed({({ const Value t153349[] = {a2_70654, d_70656, Value(u_70665)}; call(G.mix3_256, undefined, t153349, uint32_t(3)); }), ({ const Value t153350[] = {b_70655, e_70657, Value(u_70665)}; call(G.mix3_256, undefined, t153350, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t153351 = (num(get(K2_70662, NM(153), SITE(103667))) * num(v_70661)); (t153351 - (num(k_70664) * 0.85)); })))))});
}
// function 73165
Value w11474(const Call& c) { (void)c;     Value p_71106 = c[0]; 
return add(({ const Value t154539 = Value((std::floor((num(p_71106) * 190.0)) / 100.0)); ({ const Value t154540[] = {Value(2.0)}; invoke(t154539, NM(194), SITE(104384), t154540, uint32_t(1)); }); }), TX(14));
}
// r 73748
Value w11573(const Call& c) { (void)c;   const Value T5_71522 = c.fn->held_()[0];  Value n3_71524 = c[0]; 
return (equal(n3_71524, Value(33.0)) ? Value(0.0) : ({ const Value t155077 = T5_71522; ({ const Value t155078[] = {n3_71524}; invoke(t155077, NM(157), SITE(104566), t155078, uint32_t(1)); }); }));
}
// impala 73751
Value w11575(const Call& c) { Globals& G = *now_; (void)c;     Value K_71526 = c[0]; Value q2_71527 = c[1]; Value T5_71528 = c[2]; 
(void)({ Value t155080 = ({ const Value t155079[] = {T5_71528, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2416, undefined, t155079, uint32_t(4)); }); f2751(K_71526, q2_71527, T5_71528, TX(1450), t155080, 22.0, made(SHAPE(1771), {Value(function(w11576, "each", 2, {}, 2))})); });
return undefined;
}
// ostriches 73758
Value w11578(const Call& c) { Globals& G = *now_; (void)c;     Value K_71535 = c[0]; Value q2_71536 = c[1]; Value T5_71537 = c[2]; 
if ((less(({ const Value t155086 = T5_71537; ({ const Value t155087[] = {Value(2.0)}; invoke(t155086, NM(157), SITE(104570), t155087, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K_71535, NM(191), SITE(104571)), NM(292), SITE(104572)), Value(0.3), 1))) {
{
const Value t155091 = listOf(({ Value t155089 = listed({TX(980), TX(8094), TX(8094)}); Value t155090 = ({ const Value t155088[] = {T5_71537, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2416, undefined, t155088, uint32_t(4)); }); f2753(K_71535, q2_71536, T5_71537, t155089, t155090, 4.0, 9.0, 190.0, made(SHAPE(219), {Value(1.0)})); })); Value X_71538 = element(t155091, 0.0); Value dir_71539 = element(t155091, 1.0);
if (less(get(get(K_71535, NM(150), SITE(104573)), NM(519), SITE(104574)), Value(0.2), 0)) {
(void)({ const Value t155092 = K_71535; ({ const Value t155093[] = {Value((num(X_71538) - (num(dir_71539) * 1.0))), Value(function(w11579, "", 1, {q2_71536, K_71535}, 2)), get(q2_71536, NM(138), SITE(104575)), dir_71539, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t155092, NM(709), SITE(104576), t155093, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t155095 = listed({TX(980), TX(8094)}); f2751(K_71535, q2_71536, T5_71537, t155095, ({ const Value t155094[] = {T5_71537, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2416, undefined, t155094, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// wide2 74301
Value w11659(const Call& c) { (void)c;     Value K_71933 = c[0]; Value i_71934 = c[1]; Value a2_71935 = c[2]; Value b_71936 = c[3]; 
return Value((({ Value t156234 = ({ const Value t156232 = K_71933; ({ const Value t156233[] = {add(get(i_71934, NM(78), SITE(105290)), b_71936), get(i_71934, NM(138), SITE(105291))}; invoke(t156232, NM(322), SITE(105292), t156233, uint32_t(2)); }); }); less(t156234, Value((num(get(get(K_71933, NM(112), SITE(105293)), NM(7), SITE(105294))) - 40.0)), 1); }) && ({ Value t156237 = ({ const Value t156235 = K_71933; ({ const Value t156236[] = {add(get(i_71934, NM(78), SITE(105295)), a2_71935), get(i_71934, NM(138), SITE(105296))}; invoke(t156235, NM(322), SITE(105297), t156236, uint32_t(2)); }); }); less(t156237, add(get(K_71933, NM(326), SITE(105298)), Value(40.0)), 0); })));
}
// tea 74780
Value w11718(const Call& c) { Globals& G = *now_; (void)c;     Value K_72268 = c[0]; Value i_72269 = c[1]; Value T5_72270 = c[2]; 
const Value t157295 = K_72268; needObject(t157295); Value c2_72271 = get(t157295, NM(159), SITE(106060)); Value PX_72272 = get(t157295, NM(322), SITE(106061)); Value PY_72273 = get(t157295, NM(323), SITE(106062)); Value L3_72274 = get(t157295, NM(191), SITE(106063)); Value m3_72275 = get(T5_72270, NM(264), SITE(106064)); double W9_72276 = 70.0; Value y02_72277 = ({ const Value t157296 = get(K_72268, NM(79), SITE(106065)); ({ const Value t157297[] = {get(i_72269, NM(78), SITE(106066)), get(i_72269, NM(138), SITE(106067))}; invoke(t157296, NM(54), SITE(106068), t157297, uint32_t(2)); }); });
if (!truthy(({ const Value t157298[] = {K_72268, i_72269, Value((-90.0)), Value(90.0)}; call(G.wide2_2436, undefined, t157298, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t157299 = c2_72271; invoke(t157299, NM(179), SITE(106069), nullptr, uint32_t(0)); });
{ double e_72278 = 0.0;
for (; (e_72278 <= 24.0); (e_72278 = (e_72278 + 1.0))) {
{
double a2_72279 = (((e_72278 / 24.0) * 2.0) - 1.0);
(void)({ const Value t157301 = c2_72271; const Value t157302 = element(t157301, (truthy(e_72278) ? TX(116) : TX(117))); ({ const Value t157303[] = {({ Value t157304 = get(T5_72270, NM(113), SITE(106070)); add(t157304, Value(((a2_72279 * W9_72276) * num(m3_72275)))); }), Value(({ Value t157308 = ({ const Value t157305[] = {({ const Value t157306 = get(K_72268, NM(79), SITE(106071)); ({ const Value t157307[] = {add(get(i_72269, NM(78), SITE(106072)), Value((a2_72279 * W9_72276))), get(i_72269, NM(138), SITE(106073))}; invoke(t157306, NM(54), SITE(106074), t157307, uint32_t(2)); }); }), get(i_72269, NM(138), SITE(106075))}; call(PY_72273, undefined, t157305, uint32_t(2)); }); (num(t157308) - ((13.0 * (1.0 - (a2_72279 * a2_72279))) * num(m3_72275))); }))}; call(t157302, t157301, t157303, uint32_t(2)); }); });
}
} }
{ double e_72280 = 24.0;
for (; (e_72280 >= 0.0); (e_72280 = (e_72280 - 1.0))) {
{
double a2_72281 = (((e_72280 / 24.0) * 2.0) - 1.0);
(void)({ const Value t157310 = c2_72271; ({ const Value t157311[] = {({ Value t157312 = get(T5_72270, NM(113), SITE(106076)); add(t157312, Value(((a2_72281 * W9_72276) * num(m3_72275)))); }), ({ Value t157316 = ({ const Value t157313[] = {({ const Value t157314 = get(K_72268, NM(79), SITE(106077)); ({ const Value t157315[] = {add(get(i_72269, NM(78), SITE(106078)), Value((a2_72281 * W9_72276))), get(i_72269, NM(138), SITE(106079))}; invoke(t157314, NM(54), SITE(106080), t157315, uint32_t(2)); }); }), get(i_72269, NM(138), SITE(106081))}; call(PY_72273, undefined, t157313, uint32_t(2)); }); add(t157316, Value((3.0 * num(m3_72275)))); })}; invoke(t157310, NM(185), SITE(106082), t157311, uint32_t(2)); }); });
}
} }
(void)({ const Value t157317 = c2_72271; invoke(t157317, NM(184), SITE(106083), nullptr, uint32_t(0)); });
(void)({ const Value t157320 = ({ const Value t157318 = T5_72270; ({ const Value t157319[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t157318, NM(269), SITE(106084), t157319, uint32_t(1)); }); }); set(c2_72271, NM(27), t157320, SITE(106085)); t157320; });
(void)({ const Value t157321 = c2_72271; invoke(t157321, NM(181), SITE(106086), nullptr, uint32_t(0)); });
(void)({ const Value t157322 = c2_72271; invoke(t157322, NM(35), SITE(106087), nullptr, uint32_t(0)); });
(void)({ const Value t157323 = c2_72271; invoke(t157323, NM(316), SITE(106088), nullptr, uint32_t(0)); });
(void)({ const Value t157326 = ({ const Value t157324 = K_72268; ({ const Value t157325[] = {G.BLACK9_2405, Value(0.22)}; invoke(t157324, NM(262), SITE(106089), t157325, uint32_t(2)); }); }); set(c2_72271, NM(178), t157326, SITE(106090)); t157326; });
(void)({ const double t157327 = Jmax(0.7, (0.5 * num(m3_72275))); set(c2_72271, NM(182), Value(t157327), SITE(106091)); t157327; });
(void)({ const Value t157328 = c2_72271; invoke(t157328, NM(179), SITE(106092), nullptr, uint32_t(0)); });
{ double r_72282 = 0.0;
for (; (r_72282 < 9.0); (r_72282 = (r_72282 + 1.0))) {
{ double e_72283 = 0.0;
for (; (e_72283 <= 24.0); (e_72283 = (e_72283 + 1.0))) {
{
double a2_72284 = (((e_72283 / 24.0) * 2.0) - 1.0); double h4_72285 = (((13.0 * (1.0 - (a2_72284 * a2_72284))) * (1.0 - (r_72282 / 9.0))) - 1.0);
(void)({ const Value t157331 = c2_72271; const Value t157332 = element(t157331, (truthy(e_72283) ? TX(116) : TX(117))); ({ const Value t157333[] = {({ Value t157334 = get(T5_72270, NM(113), SITE(106093)); add(t157334, Value(((a2_72284 * W9_72276) * num(m3_72275)))); }), Value(({ Value t157338 = ({ const Value t157335[] = {({ const Value t157336 = get(K_72268, NM(79), SITE(106094)); ({ const Value t157337[] = {add(get(i_72269, NM(78), SITE(106095)), Value((a2_72284 * W9_72276))), get(i_72269, NM(138), SITE(106096))}; invoke(t157336, NM(54), SITE(106097), t157337, uint32_t(2)); }); }), get(i_72269, NM(138), SITE(106098))}; call(PY_72273, undefined, t157335, uint32_t(2)); }); (num(t157338) - (h4_72285 * num(m3_72275))); }))}; call(t157332, t157331, t157333, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t157339 = c2_72271; invoke(t157339, NM(183), SITE(106099), nullptr, uint32_t(0)); });
(void)({ const Value t157340 = c2_72271; invoke(t157340, NM(40), SITE(106100), nullptr, uint32_t(0)); });
(void)({ listed({L3_72274, y02_72277}); undefined; });
(void)({ const Value t157341[] = {K_72268, ({ const Value t157342[] = {K_72268, get(i_72269, NM(136), SITE(106101)), Value(0.8)}; call(G.day10_2398, undefined, t157342, uint32_t(3)); }), Value(function(w11719, "", 0, {K_72268, T5_72270, Value(W9_72276), m3_72275, PY_72273, i_72269}, 2))}; call(G.show_2400, undefined, t157341, uint32_t(3)); });
return undefined;
}
// function 75559
Value w11762(const Call& c) { (void)c;   const Value i_72543 = c.fn->held_()[0];  Value t_72555 = c[0]; 
return Value(((equal(get(t_72555, NM(57), SITE(106653)), TX(61)) && ({ Value t158222 = get(i_72543, NM(78), SITE(106654)); less(t158222, get(t_72555, NM(78), SITE(106655)), 1); })) && ({ Value t158223 = get(i_72543, NM(78), SITE(106656)); less(t158223, get(t_72555, NM(76), SITE(106657)), 0); })));
}
// P26 76235
Value w11855(const Call& c) { (void)c;     Value t_72833 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(396)))), TX(0)) ? t_72833 : ({ const Value t159064[] = {t_72833}; construct(global(NM(396), SITE(107146)), t159064, uint32_t(1)); }));
}
// palm4 76402
Value w11885(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72982 = c[0]; 
double bend3_72983 = ((num(({ const Value t159291[] = {s2_72982, Value(1.0)}; call(G.hash_259, undefined, t159291, uint32_t(2)); })) - 0.5) * 0.5); Value m3_72984 = Value(array()); double n3_72986 = 7.0; Value bark2_72987 = Value(array());
{ double i_72991 = 0.0;
for (; (i_72991 <= n3_72986); (i_72991 = (i_72991 + 1.0))) {
(void)({ const Value t159293 = bark2_72987; ({ const Value t159294[] = {listed({Value(({ double t159295 = f11886((i_72991 / n3_72986), bend3_72983); (t159295 - (truthy(i_72991) ? 0.011 : 0.02)); })), Value(((i_72991 / n3_72986) * 0.8))})}; invoke(t159293, NM(2), SITE(107282), t159294, uint32_t(1)); }); });
} }
{ double i_72992 = n3_72986;
for (; (i_72992 >= 0.0); (i_72992 = (i_72992 - 1.0))) {
(void)({ const Value t159297 = bark2_72987; ({ const Value t159298[] = {listed({Value(({ double t159299 = f11886((i_72992 / n3_72986), bend3_72983); (t159299 + (truthy(i_72992) ? 0.011 : 0.02)); })), Value(((i_72992 / n3_72986) * 0.8))})}; invoke(t159297, NM(2), SITE(107283), t159298, uint32_t(1)); }); });
} }
(void)({ const Value t159300 = m3_72984; ({ const Value t159301[] = {bark2_72987}; invoke(t159300, NM(2), SITE(107284), t159301, uint32_t(1)); }); });
double k_72988 = (9.0 + double(i32((num(({ const Value t159302[] = {s2_72982, Value(2.0)}; call(G.hash_259, undefined, t159302, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_72993 = 0.0;
for (; (i_72993 < k_72988); (i_72993 = (i_72993 + 1.0))) {
{
double u_72994 = (i_72993 / (k_72988 - 1.0)); Value a2_72995 = ({ Value t159306 = ({ const Value t159304[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_72994)}; call(G.mix3_256, undefined, t159304, uint32_t(3)); }); add(t159306, Value((0.14 * (num(({ const Value t159305[] = {s2_72982, Value(i_72993), Value(3.0)}; call(G.hash_259, undefined, t159305, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t159307 = m3_72984; ({ const Value t159308[] = {({ const Value t159309[] = {Value(f11886(1.0, bend3_72983)), Value(0.8), a2_72995, Value((0.27 + (0.06 * num(({ const Value t159310[] = {s2_72982, Value(i_72993), Value(4.0)}; call(G.hash_259, undefined, t159310, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_72995)))))), Value(0.035)}; call(G.frond_2507, undefined, t159309, uint32_t(6)); })}; invoke(t159307, NM(2), SITE(107285), t159308, uint32_t(1)); }); });
}
} }
{ double e_72996 = 0.0;
for (; (e_72996 < 3.0); (e_72996 = (e_72996 + 1.0))) {
(void)({ const Value t159312 = m3_72984; ({ const Value t159313[] = {({ const Value t159314[] = {add(s2_72982, Value(e_72996)), Value(({ double t159315 = f11886(1.0, bend3_72983); (t159315 + ((e_72996 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_2506, undefined, t159314, uint32_t(6)); })}; invoke(t159312, NM(2), SITE(107286), t159313, uint32_t(1)); }); });
} }
Value g_72989 = ({ const Value t159316[] = {m3_72984}; call(G.many3_2502, undefined, t159316, uint32_t(1)); });
(void)({ const Value t159317 = bark2_72987; set(g_72989, NM(229), t159317, SITE(107287)); t159317; });
(void)({ const double t159318 = 14.0; set(g_72989, NM(1456), Value(t159318), SITE(107288)); t159318; });
(void)({ const Value t159319 = listed({listed({Value(((bend3_72983 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f11886(1.0, bend3_72983) - 0.02)), Value(0.72)}), listed({Value((f11886(1.0, bend3_72983) - 0.24)), Value(0.68)}), listed({Value((f11886(1.0, bend3_72983) - 0.2)), Value(0.86)}), listed({Value(f11886(1.0, bend3_72983)), Value(1.0)}), listed({Value((f11886(1.0, bend3_72983) + 0.2)), Value(0.88)}), listed({Value((f11886(1.0, bend3_72983) + 0.25)), Value(0.7)}), listed({Value((f11886(1.0, bend3_72983) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_72989, NM(362), t159319, SITE(107289)); t159319; });
return g_72989;
}
// market 77578
Value w11955(const Call& c) { Globals& G = *now_; (void)c;     Value K_73408 = c[0]; Value i_73409 = c[1]; Value T5_73410 = c[2]; 
const Value t160321 = T5_73410; needObject(t160321); Value r_73411 = get(t160321, NM(157), SITE(107860)); Value y_73412 = ({ const Value t160322 = K_73408; ({ const Value t160323[] = {({ const Value t160324[] = {K_73408}; call(G.level_2547, undefined, t160324, uint32_t(1)); }), get(i_73409, NM(138), SITE(107861))}; invoke(t160322, NM(323), SITE(107862), t160323, uint32_t(2)); }); }); const Value t160325 = K_73408; needObject(t160325); Value c2_73413 = get(t160325, NM(159), SITE(107863)); double n3_73414 = 9.0;
{ double j_73415 = 0.0;
for (; (j_73415 < n3_73414); (j_73415 = (j_73415 + 1.0))) {
{
double run9_73416 = ((j_73415 > 6.0) ? (Jmod((Jmod(({ double t160329 = ({ double t160327 = (num(get(K_73408, NM(153), SITE(107864))) * 1.4); (t160327 * (truthy(double(i32(j_73415) & i32(1.0))) ? 1.0 : (-1.0))); }); (t160329 + (70.0 * num(({ const Value t160328[] = {Value(j_73415)}; call(r_73411, undefined, t160328, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_73417 = ((j_73415 > 6.0) ? run9_73416 : ({ double t160331 = ((j_73415 - 3.0) * 8.4); (t160331 + (3.0 * num(({ const Value t160330[] = {Value(j_73415)}; call(r_73411, undefined, t160330, uint32_t(1)); })))); })); double z_73418 = ({ Value t160333 = ({ Value t160332 = get(i_73409, NM(138), SITE(107865)); add(t160332, Value((truthy(double(i32(j_73415) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t160333) - ((j_73415 > 6.0) ? 14.0 : 0.0)); }); double m3_73419 = ({ Value t160334 = get(K_73408, NM(201), SITE(107866)); (num(t160334) / num(add(Value(z_73418), get(K_73408, NM(313), SITE(107867))))); }); Value P15_73420 = ({ const Value t160335[] = {K_73408, ({ const Value t160336 = K_73408; ({ const Value t160337[] = {add(get(i_73409, NM(78), SITE(107868)), Value(a2_73417)), Value(z_73418)}; invoke(t160336, NM(322), SITE(107869), t160337, uint32_t(2)); }); }), ({ Value t160342 = ({ const Value t160338 = K_73408; ({ const Value t160339[] = {({ const Value t160340[] = {K_73408}; call(G.level_2547, undefined, t160340, uint32_t(1)); }), Value(z_73418)}; invoke(t160338, NM(323), SITE(107870), t160339, uint32_t(2)); }); }); add(t160342, Value(((0.7 * std::sin(({ double t160341 = (num(get(K_73408, NM(153), SITE(107871))) * 0.9); (t160341 + j_73415); }))) * 0.5))); }), Value(m3_73419), get(T5_73410, NM(49), SITE(107872)), Value((less(({ const Value t160343[] = {Value((20.0 + j_73415))}; call(r_73411, undefined, t160343, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2492, undefined, t160335, uint32_t(6)); }); bool big3_73421 = (less(({ const Value t160344[] = {Value((30.0 + j_73415))}; call(r_73411, undefined, t160344, uint32_t(1)); }), Value(0.42), 0) && (j_73415 < 7.0));
(void)({ const double t160345 = 0.9; set(c2_73413, NM(182), Value(t160345), SITE(107873)); t160345; });
(void)({ const Value t160346[] = {K_73408, ({ const Value t160347 = P15_73420; ({ const Value t160348[] = {Value(0.0)}; invoke(t160347, NM(113), SITE(107874), t160348, uint32_t(1)); }); }), ({ const Value t160349 = P15_73420; ({ const Value t160350[] = {Value(0.0)}; invoke(t160349, NM(270), SITE(107875), t160350, uint32_t(1)); }); }), Value(((big3_73421 ? 11.0 : 6.0) * m3_73419)), Value((0.5 * m3_73419))}; call(G.mirrorOf_2545, undefined, t160346, uint32_t(5)); });
if (big3_73421) {
{
(void)({ const Value t160351 = P15_73420; ({ const Value t160352[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t160353 = T5_73410; ({ const Value t160354[] = {({ Value t160356 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t160356, double(i32((num(({ const Value t160355[] = {Value((40.0 + j_73415))}; call(r_73411, undefined, t160355, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t160353, NM(269), SITE(107876), t160354, uint32_t(1)); }); })}; invoke(t160351, NM(512), SITE(107877), t160352, uint32_t(2)); }); });
(void)({ const Value t160357 = P15_73420; ({ const Value t160358[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t160359 = T5_73410; ({ const Value t160360[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t160359, NM(269), SITE(107878), t160360, uint32_t(1)); }); })}; invoke(t160357, NM(112), SITE(107879), t160358, uint32_t(5)); }); });
(void)({ const Value t160361 = P15_73420; ({ const Value t160362[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t160363 = T5_73410; ({ const Value t160364[] = {({ Value t160366 = G.TIN3_2534; element(t160366, double(i32((num(({ const Value t160365[] = {Value((50.0 + j_73415))}; call(r_73411, undefined, t160365, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t160363, NM(269), SITE(107880), t160364, uint32_t(1)); }); })}; invoke(t160361, NM(274), SITE(107881), t160362, uint32_t(2)); }); });
(void)({ const Value t160367 = P15_73420; ({ const Value t160368[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t160369[] = {K_73408, Value(0.1), G.KEROSENE_2533}; call(G.pane3_2491, undefined, t160369, uint32_t(3)); })}; invoke(t160367, NM(112), SITE(107882), t160368, uint32_t(5)); }); });
(void)({ const Value t160370 = P15_73420; ({ const Value t160371[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t160372 = T5_73410; ({ const Value t160373[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t160372, NM(269), SITE(107883), t160373, uint32_t(1)); }); }), Value(1.0)}; invoke(t160370, NM(275), SITE(107884), t160371, uint32_t(3)); }); });
{ double e_73422 = 0.0;
for (; (e_73422 < 3.0); (e_73422 = (e_73422 + 1.0))) {
(void)({ const Value t160375 = P15_73420; ({ const Value t160376[] = {Value((3.6 + ((e_73422 - 1.0) * 0.5))), Value((6.4 - (e_73422 * 0.7))), Value(0.42), ({ const Value t160377 = T5_73410; ({ const Value t160378[] = {({ Value t160380 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t160380, Jmod(({ double t160379 = j_73415; (t160379 + e_73422); }), 3.0)); })}; invoke(t160377, NM(269), SITE(107885), t160378, uint32_t(1)); }); })}; invoke(t160375, NM(261), SITE(107886), t160376, uint32_t(4)); }); });
} }
if (less(get(T5_73410, NM(264), SITE(107887)), Value(1.4), 1)) {
{
(void)({ const Value t160381 = P15_73420; ({ const Value t160382[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t160383 = K_73408; ({ const Value t160384[] = {G.WHITE13_2482, Value(0.7)}; invoke(t160383, NM(262), SITE(107888), t160384, uint32_t(2)); }); })}; invoke(t160381, NM(512), SITE(107889), t160382, uint32_t(3)); }); });
(void)({ const Value t160387 = ({ const Value t160385 = T5_73410; ({ const Value t160386[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t160385, NM(269), SITE(107890), t160386, uint32_t(1)); }); }); set(c2_73413, NM(27), t160387, SITE(107891)); t160387; });
(void)({ const Value t160388 = P15_73420; ({ const Value t160389[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_73413, NM(27), SITE(107892))}; invoke(t160388, NM(261), SITE(107893), t160389, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t160390[] = {K_73408, P15_73420, Value(0.0), Value(6.4), ({ const Value t160391 = T5_73410; ({ const Value t160392[] = {({ Value t160394 = G.TEAK_2535; element(t160394, double(i32((num(({ const Value t160393[] = {Value((40.0 + j_73415))}; call(r_73411, undefined, t160393, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t160391, NM(269), SITE(107894), t160392, uint32_t(1)); }); })}; call(G.boat_2544, undefined, t160390, uint32_t(5)); });
}
if ((m3_73419 > 1.8)) {
{
{ double e_73425 = 0.0;
for (; (e_73425 < 6.0); (e_73425 = (e_73425 + 1.0))) {
(void)({ const Value t160396 = P15_73420; ({ const Value t160397[] = {Value(((big3_73421 ? 1.3 : (-1.6)) + (e_73425 * 0.42))), Value(((big3_73421 ? 1.35 : 0.62) + (double(i32(e_73425) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t160398 = T5_73410; ({ const Value t160399[] = {({ Value t160401 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t160401, Jmod(({ double t160400 = j_73415; (t160400 + double(i32(e_73425) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t160398, NM(269), SITE(107895), t160399, uint32_t(1)); }); }), Value(false)}; invoke(t160396, NM(261), SITE(107896), t160397, uint32_t(5)); }); });
} }
Value px3_73423 = ({ const Value t160402 = P15_73420; ({ const Value t160403[] = {Value((big3_73421 ? 2.2 : 1.7))}; invoke(t160402, NM(113), SITE(107897), t160403, uint32_t(1)); }); }); Value Q5_73424 = ({ const Value t160404[] = {K_73408, px3_73423, ({ const Value t160405 = P15_73420; ({ const Value t160406[] = {Value((big3_73421 ? 1.2 : 0.5))}; invoke(t160405, NM(270), SITE(107898), t160406, uint32_t(1)); }); }), Value(m3_73419), get(T5_73410, NM(49), SITE(107899)), get(P15_73420, NM(144), SITE(107900))}; call(G.pen5_2492, undefined, t160404, uint32_t(6)); });
(void)({ const Value t160407 = Q5_73424; ({ const Value t160408[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t160409 = T5_73410; ({ const Value t160410[] = {({ Value t160411 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t160411, Jmod(j_73415, 3.0)); })}; invoke(t160409, NM(269), SITE(107901), t160410, uint32_t(1)); }); })}; invoke(t160407, NM(274), SITE(107902), t160408, uint32_t(2)); }); });
(void)({ const Value t160412 = Q5_73424; ({ const Value t160413[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t160414 = T5_73410; ({ const Value t160415[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t160414, NM(269), SITE(107903), t160415, uint32_t(1)); }); })}; invoke(t160412, NM(261), SITE(107904), t160413, uint32_t(4)); }); });
(void)({ const Value t160416[] = {K_73408, px3_73423, ({ const Value t160417 = P15_73420; ({ const Value t160418[] = {Value((big3_73421 ? 1.2 : 0.5))}; invoke(t160417, NM(270), SITE(107905), t160418, uint32_t(1)); }); }), Value(m3_73419), Value(1.1), Value(0.3), Value(z_73418)}; call(G.cone4_2537, undefined, t160416, uint32_t(7)); });
if (!big3_73421) {
(void)({ const Value t160419 = P15_73420; ({ const Value t160420[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t160421 = (num(get(K_73408, NM(153), SITE(107906))) * 2.0); (t160421 + j_73415); })))))})})}), get(T5_73410, NM(49), SITE(107907)), Value(1.0)}; invoke(t160419, NM(275), SITE(107908), t160420, uint32_t(3)); }); });
}
}
}
if (less(get(get(K_73408, NM(191), SITE(107909)), NM(223), SITE(107910)), Value(0.01), 1)) {
(void)({ const Value t160422[] = {K_73408, P15_73420, listed({listed({Value((big3_73421 ? 1.2 : (-2.4))), Value((big3_73421 ? 2.6 : 1.0))})}), (truthy(Jmod(j_73415, 3.0)) ? G.KEROSENE_2533 : get(G.NEON3_2487, NM(72), SITE(107911))), Value(1.0), Value(2.4)}; call(G.lampRow_2548, undefined, t160422, uint32_t(6)); });
}
}
} }
(void)({ y_73412; undefined; });
return undefined;
}
// dogs 78142
Value w11996(const Call& c) { Globals& G = *now_; (void)c;     Value K_73818 = c[0]; Value q2_73819 = c[1]; Value T5_73820 = c[2]; 
const Value t161687 = T5_73820; needObject(t161687); Value r_73821 = get(t161687, NM(157), SITE(108751)); Value m3_73822 = get(t161687, NM(264), SITE(108752)); double n3_73823 = (1.0 + double(i32((num(({ const Value t161688[] = {Value(1.0)}; call(r_73821, undefined, t161688, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P15_73824 = ({ const Value t161689[] = {K_73818, get(T5_73820, NM(7), SITE(108753)), get(T5_73820, NM(8), SITE(108754)), m3_73822, get(T5_73820, NM(268), SITE(108755))}; call(G.pen5_2492, undefined, t161689, uint32_t(5)); }); Value f3_73825 = get(T5_73820, NM(181), SITE(108756));
{ double j_73826 = 0.0;
for (; (j_73826 < n3_73823); (j_73826 = (j_73826 + 1.0))) {
{
double u_73827 = Jmod(double(i32(({ double t161692 = (num(({ const Value t161691[] = {Value(8.0)}; call(r_73821, undefined, t161691, uint32_t(1)); })) * 3.0); (t161692 + j_73826); })) | i32(0.0)), 3.0); Value c0_73828 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_73827);
if (less(({ const Value t161693[] = {Value((3.0 + j_73826))}; call(r_73821, undefined, t161693, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_73829 = (j_73826 * 1.6);
(void)({ const Value t161694 = P15_73824; ({ const Value t161695[] = {listed({listed({Value((a2_73829 - 0.5)), Value(0.02)}), listed({Value((a2_73829 - 0.5)), Value(0.34), Value((a2_73829 - 0.1)), Value(0.34)}), listed({Value((a2_73829 + 0.3)), Value(0.32), Value((a2_73829 + 0.38)), Value(0.02)})}), ({ const Value t161696[] = {c0_73828}; call(f3_73825, undefined, t161696, uint32_t(1)); })}; invoke(t161694, NM(512), SITE(108757), t161695, uint32_t(2)); }); });
(void)({ const Value t161697 = P15_73824; ({ const Value t161698[] = {listed({listed({Value((a2_73829 + 0.3)), Value(0.04)}), listed({Value((a2_73829 + 0.4)), Value(0.26), Value((a2_73829 + 0.6)), Value(0.16)}), listed({Value((a2_73829 + 0.74)), Value(0.06)}), listed({Value((a2_73829 + 0.6)), Value(0.0)})}), ({ const Value t161699[] = {c0_73828}; call(f3_73825, undefined, t161699, uint32_t(1)); })}; invoke(t161697, NM(512), SITE(108758), t161698, uint32_t(2)); }); });
(void)({ const Value t161700 = P15_73824; ({ const Value t161701[] = {listed({listed({listed({Value((a2_73829 - 0.48)), Value(0.06)}), listed({Value((a2_73829 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t161702 = (num(get(K_73818, NM(153), SITE(108759))) * 2.0); (t161702 + j_73826); })))))})})}), ({ const Value t161703[] = {c0_73828}; call(f3_73825, undefined, t161703, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_73822))))}; invoke(t161700, NM(275), SITE(108760), t161701, uint32_t(3)); }); });
}
} else {
{
double w_73830 = ({ double t161705 = (num(get(K_73818, NM(153), SITE(108761))) * 0.2); (t161705 + (num(({ const Value t161704[] = {Value(5.0)}; call(r_73821, undefined, t161704, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t161706 = K_73818; ({ const Value t161707[] = {TX(608), ({ Value t161708 = add(get(q2_73819, NM(78), SITE(108762)), Value((std::sin(w_73830) * 3.0))); add(t161708, Value((j_73826 * 1.4))); }), get(q2_73819, NM(138), SITE(108763)), made(SHAPE(426), {Value(((std::cos(w_73830) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_73818, NM(153), SITE(108764))) * 5.0)), element(listed({TX(8192), TX(8193), TX(8194)}), u_73827), Value((num(get(K_73818, NM(153), SITE(108765))) * 5.0))})}; invoke(t161706, NM(986), SITE(108766), t161707, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 80504
Value w12142(const Call& c) { (void)c;     Value __74987 = c[0]; Value e_74988 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_74988) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_74988) * 0.58)))})});
}
// palmlorry 80540
Value w12146(const Call& c) { Globals& G = *now_; (void)c;     Value K_75010 = c[0]; Value q2_75011 = c[1]; Value T5_75012 = c[2]; 
Value P15_75013 = ({ const Value t165091[] = {K_75010, get(T5_75012, NM(7), SITE(110914)), get(T5_75012, NM(8), SITE(110915)), get(T5_75012, NM(264), SITE(110916)), get(T5_75012, NM(268), SITE(110917))}; call(G.pen5_2492, undefined, t165091, uint32_t(5)); }); Value f3_75014 = get(T5_75012, NM(181), SITE(110918));
(void)({ const Value t165092 = K_75010; ({ const Value t165093[] = {made(SHAPE(1831), {TX(2086), get(q2_75011, NM(140), SITE(110919)), get(q2_75011, NM(78), SITE(110920)), Value(1.0), Value(0.0), Value(8.3), ({ Value t165094 = listed({TX(8184), TX(8195), TX(8197)}); element(t165094, Jmod(double(i32(num(get(q2_75011, NM(140), SITE(110921)))) & i32(255.0)), 3.0)); }), TX(8198), Value(0.0), Value(1.0), Value(true)}), get(q2_75011, NM(138), SITE(110922)), ({ const Value t165095[] = {K_75010, q2_75011}; call(G.verge3_2594, undefined, t165095, uint32_t(2)); })}; invoke(t165092, NM(1510), SITE(110923), t165093, uint32_t(3)); }); });

{ double j_75023 = 0.0;
for (; (j_75023 < 2.0); (j_75023 = (j_75023 + 1.0))) {
{ double e_75024 = 0.0;
for (; ({ double t165098 = e_75024; (t165098 < (15.0 - (j_75023 * 3.0))); }); (e_75024 = (e_75024 + 1.0))) {
(void)({ double t165102 = ({ double t165099 = ((-3.9) + (j_75023 * 0.6)); (t165099 + (e_75024 * 0.4)); }); double t165103 = ({ double t165100 = (2.98 + (j_75023 * 0.3)); (t165100 + (0.06 * double(i32(e_75024) & i32(1.0)))); }); f12147(t165102, t165103, ({ double t165101 = e_75024; (t165101 + (j_75023 * 5.0)); }), q2_75011, P15_75013, f3_75014, T5_75012); });
} }
} }
{ double j_75025 = 0.0;
for (; (j_75025 < 2.0); (j_75025 = (j_75025 + 1.0))) {
{ double e_75026 = 0.0;
for (; ({ double t165106 = e_75026; (t165106 < (7.0 - (j_75025 * 2.0))); }); (e_75026 = (e_75026 + 1.0))) {
(void)({ double t165109 = ({ double t165107 = ((-6.7) + (j_75025 * 0.4)); (t165107 + (e_75026 * 0.4)); }); double t165110 = (0.2 + (j_75025 * 0.32)); f12147(t165109, t165110, (({ double t165108 = e_75026; (t165108 + j_75025); }) + 3.0), q2_75011, P15_75013, f3_75014, T5_75012); });
} }
} }
(void)({ const Value t165111 = K_75010; ({ const Value t165112[] = {Value((num(get(q2_75011, NM(78), SITE(110924))) - 5.0)), Value((num(get(q2_75011, NM(138), SITE(110925))) - 0.3)), ({ Obj* t165113 = object(3); copyInto(t165113, ({ const Value t165114 = K_75010; ({ const Value t165115[] = {get(q2_75011, NM(140), SITE(110926))}; invoke(t165114, NM(378), SITE(110927), t165115, uint32_t(1)); }); })); t165113->put(NM(143), TX(1063)); t165113->put(NM(144), Value(1.0)); Value{t165113}; })}; invoke(t165111, NM(156), SITE(110928), t165112, uint32_t(3)); }); });
(void)({ const Value t165116 = K_75010; ({ const Value t165117[] = {Value((num(get(q2_75011, NM(78), SITE(110929))) - 7.4)), Value((num(get(q2_75011, NM(138), SITE(110930))) - 0.3)), ({ Obj* t165118 = object(4); copyInto(t165118, ({ const Value t165119 = K_75010; ({ const Value t165120[] = {add(get(q2_75011, NM(140), SITE(110931)), Value(1.0))}; invoke(t165119, NM(378), SITE(110932), t165120, uint32_t(1)); }); })); t165118->put(NM(143), TX(719)); t165118->put(NM(144), Value(1.0)); t165118->put(NM(58), TX(1038)); Value{t165118}; })}; invoke(t165116, NM(156), SITE(110933), t165117, uint32_t(3)); }); });
return undefined;
}
// foodcarts 80573
Value w12151(const Call& c) { Globals& G = *now_; (void)c;     Value K_75040 = c[0]; Value q2_75041 = c[1]; Value T5_75042 = c[2]; 
Value f3_75043 = get(T5_75042, NM(181), SITE(110961)); const Value t165161 = K_75040; needObject(t165161); Value L3_75044 = get(t165161, NM(191), SITE(110962)); Value c2_75045 = get(t165161, NM(159), SITE(110963)); Value time_75046 = get(t165161, NM(153), SITE(110964));
{ double j_75047 = 0.0;
for (; (j_75047 < 2.0); (j_75047 = (j_75047 + 1.0))) {
{
Value P15_75048 = ({ const Value t165163[] = {K_75040, ({ Value t165165 = get(T5_75042, NM(7), SITE(110965)); add(t165165, Value(({ double t165164 = (truthy(j_75047) ? 2.8 : (-2.4)); (t165164 * num(get(T5_75042, NM(264), SITE(110966)))); }))); }), get(T5_75042, NM(8), SITE(110967)), get(T5_75042, NM(264), SITE(110968)), get(T5_75042, NM(268), SITE(110969))}; call(G.pen5_2492, undefined, t165163, uint32_t(5)); });
(void)({ const double t165166 = 0.9; set(c2_75045, NM(182), Value(t165166), SITE(110970)); t165166; });
(void)({ const Value t165167 = P15_75048; ({ const Value t165168[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t165169[] = {(truthy(j_75047) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_75043, undefined, t165169, uint32_t(1)); })}; invoke(t165167, NM(112), SITE(110971), t165168, uint32_t(5)); }); });
(void)({ const Value t165170 = P15_75048; ({ const Value t165171[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t165172[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_75043, undefined, t165172, uint32_t(1)); })}; invoke(t165170, NM(261), SITE(110972), t165171, uint32_t(4)); }); });
(void)({ const Value t165173 = P15_75048; ({ const Value t165174[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t165175[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_75043, undefined, t165175, uint32_t(1)); })}; invoke(t165173, NM(261), SITE(110973), t165174, uint32_t(4)); }); });
(void)({ const Value t165176 = P15_75048; ({ const Value t165177[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t165176, NM(275), SITE(110974), t165177, uint32_t(1)); }); });
(void)({ const Value t165178 = P15_75048; ({ const Value t165179[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t165180[] = {(truthy(j_75047) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_75043, undefined, t165180, uint32_t(1)); })}; invoke(t165178, NM(274), SITE(110975), t165179, uint32_t(2)); }); });
if (truthy(j_75047)) {
{
(void)({ const Value t165181 = P15_75048; ({ const Value t165182[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t165183[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_75043, undefined, t165183, uint32_t(1)); })}; invoke(t165181, NM(261), SITE(110976), t165182, uint32_t(4)); }); });
(void)({ const Value t165184 = P15_75048; ({ const Value t165185[] = {({ const Value t165186 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t165187[] = {Value(function(w12152, "", 1, {}, 2))}; invoke(t165186, NM(16), SITE(110977), t165187, uint32_t(1)); }); }), ({ const Value t165188[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_75043, undefined, t165188, uint32_t(1)); }), Value(1.3)}; invoke(t165184, NM(275), SITE(110978), t165185, uint32_t(3)); }); });
}
} else {
{
{ double e_75050 = 0.0;
for (; (e_75050 < 6.0); (e_75050 = (e_75050 + 1.0))) {
(void)({ const Value t165190 = P15_75048; ({ const Value t165191[] = {listed({listed({listed({Value(((-0.8) + (e_75050 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_75050 * 0.28))), Value(1.42)})})}), ({ const Value t165192[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_75043, undefined, t165192, uint32_t(1)); }), Value(1.4)}; invoke(t165190, NM(275), SITE(110979), t165191, uint32_t(3)); }); });
} }
{ double e_75051 = 0.0;
for (; (e_75051 < 4.0); (e_75051 = (e_75051 + 1.0))) {
{
Value u_75052 = f61(time_75046, 0.26, e_75051, Value(4.0), undefined);
(void)({ Value t165201 = ({ const Value t165194 = P15_75048; ({ const Value t165195[] = {Value(((-0.2) + (num(u_75052) * 0.6)))}; invoke(t165194, NM(113), SITE(110980), t165195, uint32_t(1)); }); }); Value t165202 = ({ const Value t165196 = P15_75048; ({ const Value t165197[] = {Value((1.5 + (2.4 * num(u_75052))))}; invoke(t165196, NM(270), SITE(110981), t165197, uint32_t(1)); }); }); double t165203 = ({ double t165198 = (0.14 + (0.6 * num(u_75052))); (t165198 * num(get(T5_75042, NM(264), SITE(110982)))); }); Value t165204 = ({ const Value t165199 = K_75040; ({ const Value t165200[] = {get(L3_75044, NM(302), SITE(110983)), G.WHITE14_2564, Value(0.25)}; invoke(t165199, NM(263), SITE(110984), t165200, uint32_t(3)); }); }); double t165205 = (0.36 * (1.0 - num(u_75052))); f69(c2_75045, t165201, t165202, t165203, t165204, Value(t165205), Value(e_75051)); });
}
} }
}
}
(void)({ const Value t165206 = K_75040; ({ const Value t165207[] = {add(({ Value t165208 = get(q2_75041, NM(78), SITE(110985)); add(t165208, Value((truthy(j_75047) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_75041, NM(138), SITE(110986)), Value(0.3)), ({ Obj* t165209 = object(3); copyInto(t165209, ({ const Value t165210 = K_75040; ({ const Value t165211[] = {({ Value t165212 = get(q2_75041, NM(140), SITE(110987)); add(t165212, Value(j_75047)); })}; invoke(t165210, NM(378), SITE(110988), t165211, uint32_t(1)); }); })); t165209->put(NM(144), Value((-1.0))); t165209->put(NM(143), TX(719)); Value{t165209}; })}; invoke(t165206, NM(156), SITE(110989), t165207, uint32_t(3)); }); });
if (less(get(L3_75044, NM(223), SITE(110990)), Value(0.01), 1)) {
(void)({ const Value t165213[] = {K_75040, P15_75048, listed({listed({Value(0.0), Value(2.1)})}), G.WARM15_2565, Value(1.0), Value(2.0)}; call(G.lampRow_2548, undefined, t165213, uint32_t(6)); });
}
}
} }
{ double e_75053 = 0.0;
for (; (e_75053 < 3.0); (e_75053 = (e_75053 + 1.0))) {
(void)({ const Value t165215 = K_75040; ({ const Value t165216[] = {Value(({ double t165217 = (num(get(q2_75041, NM(78), SITE(110991))) - 5.0); (t165217 - (e_75053 * 0.8)); })), get(q2_75041, NM(138), SITE(110992)), ({ Obj* t165218 = object(3); copyInto(t165218, ({ const Value t165219 = K_75040; ({ const Value t165220[] = {({ Value t165221 = add(get(q2_75041, NM(140), SITE(110993)), Value(5.0)); add(t165221, Value(e_75053)); })}; invoke(t165219, NM(378), SITE(110994), t165220, uint32_t(1)); }); })); t165218->put(NM(144), Value(1.0)); t165218->put(NM(143), ((e_75053 == 1.0) ? TX(68) : TX(70))); Value{t165218}; })}; invoke(t165215, NM(156), SITE(110995), t165216, uint32_t(3)); }); });
} }
return undefined;
}
// bay 80747
Value w12171(const Call& c) { (void)c;     Value high4_75159 = c[0]; Value far7_75160 = c[1]; 
return Value(function(w12172, "", 5, {far7_75160, high4_75159}, 2));
}
// function 81389
Value w12202(const Call& c) { (void)c;     Value __75365 = c[0]; Value e_75366 = c[1]; 
return listed({Value(((-140.0) + (num(e_75366) * 28.0))), Value(16.4)});
}
// seafort 81759
Value w12237(const Call& c) { Globals& G = *now_; (void)c;     Value K_75643 = c[0]; Value i_75644 = c[1]; Value T5_75645 = c[2]; 
Value P15_75646 = ({ const Value t166860[] = {K_75643, i_75644, T5_75645}; call(G.PT2_2607, undefined, t166860, uint32_t(3)); }); Value st4_75647 = ({ const Value t166861 = T5_75645; ({ const Value t166862[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t166861, NM(269), SITE(111922), t166862, uint32_t(1)); }); }); Value dk_75648 = ({ const Value t166863 = T5_75645; ({ const Value t166864[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t166863, NM(269), SITE(111923), t166864, uint32_t(1)); }); });
(void)({ const Value t166865 = P15_75646; ({ const Value t166866[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st4_75647}; invoke(t166865, NM(112), SITE(111924), t166866, uint32_t(5)); }); });

(void)f12238((-26.0), Value(26.0), Value(9.0), st4_75647, P15_75646);
for (Walk t166867(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t166867.next();) { const Value t166868 = listOf(t166867.now()); Value a2_75655 = element(t166868, 0.0); Value w_75656 = element(t166868, 1.0); Value h4_75657 = element(t166868, 2.0);
{
(void)({ const Value t166869 = P15_75646; ({ const Value t166870[] = {listed({listed({Value(((num(a2_75655) - num(w_75656)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_75655) - num(w_75656))), h4_75657}), listed({add(a2_75655, w_75656), h4_75657}), listed({add(add(a2_75655, w_75656), Value(0.5)), Value((-1.4))})}), dk_75648}; invoke(t166869, NM(274), SITE(111925), t166870, uint32_t(2)); }); });
(void)({ double t166871 = (num(a2_75655) - num(w_75656)); f12238(t166871, add(a2_75655, w_75656), h4_75657, dk_75648, P15_75646); });
(void)({ const Value t166872 = P15_75646; ({ const Value t166873[] = {Value((num(a2_75655) - 0.3)), Value((num(h4_75657) * 0.6)), Value(0.6), Value(1.4), ({ const Value t166874[] = {K_75643, Value(0.5)}; call(G.shade6_2608, undefined, t166874, uint32_t(2)); })}; invoke(t166872, NM(112), SITE(111926), t166873, uint32_t(5)); }); });
}
}
(void)({ const Value t166875 = P15_75646; ({ const Value t166876[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t166877 = T5_75645; ({ const Value t166878[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t166877, NM(269), SITE(111927), t166878, uint32_t(1)); }); })}; invoke(t166875, NM(512), SITE(111928), t166876, uint32_t(2)); }); });
(void)({ const Value t166879 = P15_75646; ({ const Value t166880[] = {({ const Value t166881[] = {get(i_75644, NM(136), SITE(111929)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_2506, undefined, t166881, uint32_t(7)); }), ({ const Value t166882 = T5_75645; ({ const Value t166883[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t166882, NM(269), SITE(111930), t166883, uint32_t(1)); }); }), Value(false)}; invoke(t166879, NM(274), SITE(111931), t166880, uint32_t(3)); }); });
if (less(get(get(K_75643, NM(191), SITE(111932)), NM(223), SITE(111933)), Value(0.01), 1)) {
(void)({ const Value t166884[] = {K_75643, P15_75646, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_2605, Value(1.0), Value(3.4)}; call(G.lampRow_2548, undefined, t166884, uint32_t(6)); });
}
for (Walk t166885(listed({Value((-17.0)), Value(12.0)})); t166885.next();) { Value a2_75658 = t166885.now();
(void)({ Value t166888 = add(get(i_75644, NM(78), SITE(111934)), a2_75658); double t166889 = (num(get(i_75644, NM(138), SITE(111935))) - 0.3); double t166890 = double(i32(num(a2_75658)) & i32(7.0)); Value t166891 = get(T5_75645, NM(269), SITE(111936)); Value t166892 = ({ 0.0; undefined; }); f2750(K_75643, TX(2131), t166888, Value(t166889), Value(9.0), Value(t166890), t166891, t166892, ({ const Value t166886 = P15_75646; ({ const Value t166887[] = {Value(0.0)}; invoke(t166886, NM(270), SITE(111937), t166887, uint32_t(1)); }); })); });
}
return undefined;
}
// species 82597
Value w12323(const Call& c) { (void)c;     Value r_76079 = c[0]; 
return (less(r_76079, Value(0.26), 0) ? listed({TX(8136), Value(1.6), Value(3.4)}) : (less(r_76079, Value(0.5), 0) ? listed({TX(8279), Value(1.0), Value(2.4)}) : (less(r_76079, Value(0.74), 0) ? listed({TX(8273), Value(1.6), Value(3.4)}) : (less(r_76079, Value(0.86), 0) ? listed({TX(8135), Value(4.0), Value(8.0)}) : listed({TX(124), Value(0.7), Value(2.6)})))));
}
// dry 82856
Value w12330(const Call& c) { Globals& G = *now_; (void)c;     Value d_76086 = c[0]; 
return Value(((0.22 * num(({ const Value t167855[] = {d_76086}; call(G.capeGreen_2660, undefined, t167855, uint32_t(1)); }))) - 0.06));
}
// dry 83201
Value w12342(const Call& c) { Globals& G = *now_; (void)c;     Value d_76100 = c[0]; 
return Value(((0.2 * num(({ const Value t167860[] = {d_76100}; call(G.rainNorth_2661, undefined, t167860, uint32_t(1)); }))) - 0.4));
}
// helmets 83645
Value w12377(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76186 = c[0]; 
const Value t168151 = S37_76186; needObject(t168151); Value P15_76187 = get(t168151, NM(677), SITE(112688)); Value mat5_76188 = get(t168151, NM(269), SITE(112689));
(void)({ const Value t168152 = P15_76187; ({ const Value t168153[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t168154[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_76188, undefined, t168154, uint32_t(1)); }), get(S37_76186, NM(587), SITE(112690))}; invoke(t168152, NM(275), SITE(112691), t168153, uint32_t(3)); }); });
{ double k_76189 = 0.0;
for (; (k_76189 < 3.0); (k_76189 = (k_76189 + 1.0))) {
(void)({ const Value t168156 = P15_76187; ({ const Value t168157[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_76189 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_76189 * 0.6)))})})}), ({ const Value t168158[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_76188, undefined, t168158, uint32_t(1)); }), get(S37_76186, NM(587), SITE(112692))}; invoke(t168156, NM(275), SITE(112693), t168157, uint32_t(3)); }); });
} }
(void)({ const Value t168159 = S37_76186; ({ const Value t168160[] = {Value(function(w12378, "", 0, {S37_76186, P15_76187, mat5_76188}, 2))}; invoke(t168159, NM(1077), SITE(112694), t168160, uint32_t(1)); }); });
(void)({ const Value t168161[] = {S37_76186, Value(2.5)}; call(G.seller2_2674, undefined, t168161, uint32_t(2)); });
(void)({ const Value t168162[] = {S37_76186, listed({Value(0.4)})}; call(G.buyers2_2675, undefined, t168162, uint32_t(2)); });
if (less(({ const Value t168163 = S37_76186; ({ const Value t168164[] = {Value(3.0)}; invoke(t168163, NM(157), SITE(112695), t168164, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t168165[] = {S37_76186, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6725, undefined, t168165, uint32_t(5)); });
}
return undefined;
}
// species 84516
Value w12464(const Call& c) { (void)c;     Value r_76473 = c[0]; 
return (less(r_76473, Value(0.5), 0) ? listed({TX(7669), Value(7.0), Value(12.0)}) : (less(r_76473, Value(0.7), 0) ? listed({TX(1140), Value(2.4), Value(4.0)}) : listed({TX(8381), Value(7.0), Value(12.0)})));
}
// function 85686
Value w12540(const Call& c) { (void)c;     Value a2_76901 = c[0]; Value b_76902 = c[1]; 
return Value(({ Value t169736 = element(b_76902, 3.0); (num(t169736) - num(element(a2_76901, 3.0))); }));
}
// spiraltower 85916
Value w12562(const Call& c) { Globals& G = *now_; (void)c;     Value K_77052 = c[0]; Value i_77053 = c[1]; Value T5_77054 = c[2]; 
Value P15_77055 = ({ const Value t170334[] = {K_77052, i_77053, T5_77054}; call(G.begin_2737, undefined, t170334, uint32_t(3)); }); Value q2_77056 = ({ const Value t170335 = T5_77054; ({ const Value t170336[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t170335, NM(269), SITE(113904), t170336, uint32_t(1)); }); });
(void)({ const Value t170337 = P15_77055; ({ const Value t170338[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_77056, Value(Jmax(1.6, (0.9 * num(get(P15_77055, NM(264), SITE(113905))))))}; invoke(t170337, NM(275), SITE(113906), t170338, uint32_t(3)); }); });
(void)({ const Value t170339 = P15_77055; ({ const Value t170340[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_77056, Value(Jmax(1.1, (0.7 * num(get(P15_77055, NM(264), SITE(113907))))))}; invoke(t170339, NM(275), SITE(113908), t170340, uint32_t(3)); }); });
(void)({ const Value t170341 = P15_77055; ({ const Value t170342[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_77056}; invoke(t170341, NM(112), SITE(113909), t170342, uint32_t(5)); }); });
(void)({ const Value t170343 = P15_77055; ({ const Value t170344[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_77056}; invoke(t170343, NM(112), SITE(113910), t170344, uint32_t(5)); }); });
(void)({ const Value t170345 = P15_77055; ({ const Value t170346[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_77056}; invoke(t170345, NM(112), SITE(113911), t170346, uint32_t(5)); }); });
(void)({ const Value t170347 = P15_77055; ({ const Value t170348[] = {({ const Value t170349 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t170350[] = {Value(function(w12563, "", 1, {}, 2))}; invoke(t170349, NM(16), SITE(113912), t170350, uint32_t(1)); }); })}; invoke(t170347, NM(275), SITE(113913), t170348, uint32_t(1)); }); });
return undefined;
}
// truckstop 86180
Value w12580(const Call& c) { Globals& G = *now_; (void)c;     Value K_77229 = c[0]; Value i_77230 = c[1]; Value T5_77231 = c[2]; 
Value P15_77232 = ({ const Value t170996[] = {K_77229, i_77230, T5_77231}; call(G.begin_2737, undefined, t170996, uint32_t(3)); }); Value q2_77233 = ({ const Value t170997 = T5_77231; ({ const Value t170998[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t170997, NM(269), SITE(114302), t170998, uint32_t(1)); }); }); const Value t170999 = K_77229; needObject(t170999); Value L3_77234 = get(t170999, NM(191), SITE(114303));
(void)({ const Value t171000 = P15_77232; ({ const Value t171001[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_77233}; invoke(t171000, NM(112), SITE(114304), t171001, uint32_t(5)); }); });
(void)({ const Value t171002 = P15_77232; ({ const Value t171003[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t171004 = T5_77231; ({ const Value t171005[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t171004, NM(269), SITE(114305), t171005, uint32_t(1)); }); })}; invoke(t171002, NM(112), SITE(114306), t171003, uint32_t(5)); }); });
(void)({ const Value t171006 = P15_77232; ({ const Value t171007[] = {TX(8459), Value(2.0), Value(3.66), Value(0.8), ({ const Value t171008 = K_77229; ({ const Value t171009[] = {G.WHITE16_2726, Value(0.95)}; invoke(t171008, NM(262), SITE(114307), t171009, uint32_t(2)); }); })}; invoke(t171006, NM(39), SITE(114308), t171007, uint32_t(5)); }); });
(void)({ const Value t171010 = P15_77232; ({ const Value t171011[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t171012 = K_77229; ({ const Value t171013[] = {({ const Value t171014 = K_77229; ({ const Value t171015[] = {({ const Value t171016 = L3_77234; ({ const Value t171017[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t171016, NM(296), SITE(114309), t171017, uint32_t(1)); }); }), G.WARM17_2727, Value((0.85 * num(get(L3_77234, NM(223), SITE(114310)))))}; invoke(t171014, NM(263), SITE(114311), t171015, uint32_t(3)); }); })}; invoke(t171012, NM(262), SITE(114312), t171013, uint32_t(1)); }); })}; invoke(t171010, NM(112), SITE(114313), t171011, uint32_t(5)); }); });
(void)({ const Value t171018 = P15_77232; ({ const Value t171019[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t171020 = T5_77231; ({ const Value t171021[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t171020, NM(269), SITE(114314), t171021, uint32_t(1)); }); }), Value(1.4)}; invoke(t171018, NM(275), SITE(114315), t171019, uint32_t(3)); }); });
(void)({ const Value t171022 = P15_77232; ({ const Value t171023[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t171024 = T5_77231; ({ const Value t171025[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t171024, NM(269), SITE(114316), t171025, uint32_t(1)); }); })}; invoke(t171022, NM(112), SITE(114317), t171023, uint32_t(5)); }); });
(void)({ const Value t171026[] = {K_77229, P15_77232, TX(7584), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_2487, NM(937), SITE(114318))}; call(G.neonText2_2495, undefined, t171026, uint32_t(7)); });
(void)({ const Value t171027[] = {K_77229, P15_77232, TX(8460), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_2487, NM(357), SITE(114319))}; call(G.neonText2_2495, undefined, t171027, uint32_t(7)); });
(void)({ const Value t171028[] = {K_77229, i_77230, Value((num(get(i_77230, NM(138), SITE(114320))) - 5.0)), listed({listed({Value((-32.0)), TX(7587), TX(8128), Value(1.0)}), listed({Value((-52.0)), TX(2135), TX(8461), Value(1.0)}), listed({Value(38.0), TX(7587), TX(6964), Value((-1.0))})})}; call(G.cars4_2740, undefined, t171028, uint32_t(4)); });
(void)({ const Value t171029[] = {K_77229, P15_77232, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE16_2726}; call(G.lampRow_2548, undefined, t171029, uint32_t(4)); });
return undefined;
}
// shower 86462
Value w12605(const Call& c) { Globals& G = *now_; (void)c;     Value K_77430 = c[0]; Value q2_77431 = c[1]; Value T5_77432 = c[2]; 
Value P15_77433 = ({ const Value t171534[] = {K_77430, T5_77432}; call(G.small6_2738, undefined, t171534, uint32_t(2)); });
(void)({ const Value t171535 = P15_77433; ({ const Value t171536[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t171537 = T5_77432; ({ const Value t171538[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t171537, NM(181), SITE(114639), t171538, uint32_t(1)); }); }), Value(1.6)}; invoke(t171535, NM(275), SITE(114640), t171536, uint32_t(3)); }); });
(void)({ const Value t171539 = P15_77433; ({ const Value t171540[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t171541 = T5_77432; ({ const Value t171542[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t171541, NM(181), SITE(114641), t171542, uint32_t(1)); }); })}; invoke(t171539, NM(112), SITE(114642), t171540, uint32_t(5)); }); });
if ((less(get(get(K_77430, NM(191), SITE(114643)), NM(223), SITE(114644)), Value(0.5), 0) && less(get(get(K_77430, NM(150), SITE(114645)), NM(134), SITE(114646)), Value(20.0), 1))) {
{
(void)({ const Value t171543[] = {K_77430, add(get(q2_77431, NM(78), SITE(114647)), Value(0.3)), get(q2_77431, NM(138), SITE(114648)), get(q2_77431, NM(140), SITE(114649)), made(SHAPE(1872), {TX(70), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K_77430, NM(153), SITE(114650))) * 6.0)))))})})}; call(G.swim_2744, undefined, t171543, uint32_t(5)); });
(void)({ const Value t171544 = P15_77433; ({ const Value t171545[] = {({ const Value t171546 = global(NM(174), SITE(114651)); ({ const Value t171547[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12606, "", 2, {K_77430, q2_77431}, 2))}; invoke(t171546, NM(130), SITE(114652), t171547, uint32_t(2)); }); }), ({ const Value t171548 = K_77430; ({ const Value t171549[] = {G.WHITE16_2726, Value(0.5)}; invoke(t171548, NM(262), SITE(114653), t171549, uint32_t(2)); }); }), Value(0.8)}; invoke(t171544, NM(275), SITE(114654), t171545, uint32_t(3)); }); });
}
}
return undefined;
}
// mat5 87111
Value f12668(Value q2_77802, Value K_77791, Value T5_77794) { 
return ({ const Value t172709 = K_77791; ({ const Value t172710[] = {({ const Value t172711 = T5_77794; ({ const Value t172712[] = {q2_77802}; invoke(t172711, NM(677), SITE(115461), t172712, uint32_t(1)); }); })}; invoke(t172709, NM(262), SITE(115462), t172710, uint32_t(1)); }); });
}
// day13 87256
Value w12676(const Call& c) { (void)c;     Value K_77826 = c[0]; 
return Value((less(get(get(K_77826, NM(151), SITE(115484)), NM(152), SITE(115485)), Value(8.0), 1) && less(get(get(K_77826, NM(151), SITE(115486)), NM(152), SITE(115487)), Value(19.0), 0)));
}
// levOf 87364
Value w12697(const Call& c) { (void)c;     Value K_77952 = c[0]; Value X_77953 = c[1]; 
return ({ Value t172928 = ({ const Value t172925 = ({ const Value t172924 = ({ Value t172917; t172917 = ({ const Value t172919 = get(({ Value t172918 = get(K_77952, NM(399), SITE(115555)); element(t172918, get(K_77952, NM(400), SITE(115556))); }), NM(447), SITE(115557)); if (t172919.none()) goto L172916; get(t172919, NM(448), SITE(115558)); }); L172916: t172917; }); truthy(t172924) ? t172924 : ({ Value t172921; t172921 = ({ const Value t172923 = get(({ Value t172922 = get(K_77952, NM(399), SITE(115559)); element(t172922, get(K_77952, NM(402), SITE(115560))); }), NM(447), SITE(115561)); if (t172923.none()) goto L172920; get(t172923, NM(448), SITE(115562)); }); L172920: t172921; }); }); truthy(t172925) ? t172925 : Value(0.0); }); add(t172928, Value(Jmax(0.0, (num(({ const Value t172926 = get(K_77952, NM(149), SITE(115563)); ({ const Value t172927[] = {X_77953}; invoke(t172926, NM(42), SITE(115564), t172927, uint32_t(1)); }); })) - 5.5)))); });
}
// function 88027
Value w12713(const Call& c) { (void)c;   const double W9_78071 = num(c.fn->held_()[0]);  Value __78076 = c[0]; Value e_78077 = c[1]; 
double x_78078 = (((-W9_78071) + 8.0) + ((num(e_78077) * ((W9_78071 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_78078), Value(2.0)}), listed({Value((x_78078 * 1.02)), Value((26.0 - (Jpow((x_78078 / W9_78071), 2.0) * 7.0)))})});
}
// shellpickers 89167
Value w12827(const Call& c) { Globals& G = *now_; (void)c;     Value K_78880 = c[0]; Value q2_78881 = c[1]; Value T5_78882 = c[2]; 
(void)({ const Value t175920 = K_78880; ({ const Value t175921[] = {get(q2_78881, NM(78), SITE(117152)), get(q2_78881, NM(138), SITE(117153)), ({ Obj* t175922 = object(5); copyInto(t175922, ({ const Value t175923 = K_78880; ({ const Value t175924[] = {get(q2_78881, NM(140), SITE(117154))}; invoke(t175923, NM(378), SITE(117155), t175924, uint32_t(1)); }); })); t175922->put(NM(143), TX(719)); t175922->put(NM(144), Value(1.0)); t175922->put(NM(103), Value(1.0)); t175922->put(NM(104), TX(8267)); Value{t175922}; })}; invoke(t175920, NM(156), SITE(117156), t175921, uint32_t(3)); }); });
(void)({ const Value t175925 = K_78880; ({ const Value t175926[] = {add(get(q2_78881, NM(78), SITE(117157)), Value(2.4)), add(get(q2_78881, NM(138), SITE(117158)), Value(1.0)), ({ Obj* t175927 = object(3); copyInto(t175927, ({ const Value t175928 = K_78880; ({ const Value t175929[] = {add(get(q2_78881, NM(140), SITE(117159)), Value(1.0))}; invoke(t175928, NM(378), SITE(117160), t175929, uint32_t(1)); }); })); t175927->put(NM(144), Value((-1.0))); t175927->put(NM(143), TX(1063)); Value{t175927}; })}; invoke(t175925, NM(156), SITE(117161), t175926, uint32_t(3)); }); });
(void)({ const Value t175930 = K_78880; ({ const Value t175931[] = {add(get(q2_78881, NM(78), SITE(117162)), Value(4.0)), get(q2_78881, NM(138), SITE(117163)), ({ Obj* t175932 = object(4); copyInto(t175932, ({ const Value t175933 = K_78880; ({ const Value t175934[] = {add(get(q2_78881, NM(140), SITE(117164)), Value(2.0))}; invoke(t175933, NM(378), SITE(117165), t175934, uint32_t(1)); }); })); t175932->put(NM(163), Value(0.6)); t175932->put(NM(143), TX(719)); t175932->put(NM(144), Value((-1.0))); Value{t175932}; })}; invoke(t175930, NM(156), SITE(117166), t175931, uint32_t(3)); }); });
Value P15_78883 = ({ const Value t175935[] = {K_78880, T5_78882}; call(G.S0_2843, undefined, t175935, uint32_t(2)); }); Value f3_78884 = get(T5_78882, NM(181), SITE(117167));
(void)({ const Value t175936 = P15_78883; ({ const Value t175937[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t175938[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_78884, undefined, t175938, uint32_t(1)); })}; invoke(t175936, NM(274), SITE(117168), t175937, uint32_t(2)); }); });
{ double e_78885 = 0.0;
for (; (e_78885 < 8.0); (e_78885 = (e_78885 + 1.0))) {
(void)({ const Value t175940 = P15_78883; ({ const Value t175941[] = {Value(({ double t175944 = ((-3.0) + (e_78885 * 0.5)); (t175944 + (num(({ const Value t175942 = T5_78882; ({ const Value t175943[] = {Value(e_78885)}; invoke(t175942, NM(157), SITE(117169), t175943, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t175945[] = {(truthy(double(i32(e_78885) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_78884, undefined, t175945, uint32_t(1)); }), Value(false)}; invoke(t175940, NM(261), SITE(117170), t175941, uint32_t(5)); }); });
} }
return undefined;
}
// function 89320
Value w12846(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78993 = c.fn->held_()[0]; const Value q2_78994 = c.fn->held_()[1]; const double dir_78996 = num(c.fn->held_()[2]); const Value u_78997 = c.fn->held_()[3]; const Value T5_78995 = c.fn->held_()[4]; const Value f3_78999 = c.fn->held_()[5];   
const Value t176283 = listOf(({ const Value t176281[] = {K_78993, ({ Value t176282 = get(q2_78994, NM(78), SITE(117367)); add(t176282, Value((dir_78996 * num(u_78997)))); }), get(q2_78994, NM(138), SITE(117368))}; call(G.foot4_2539, undefined, t176281, uint32_t(3)); })); Value x_79000 = element(t176283, 0.0); Value y_79001 = element(t176283, 1.0); Value m3_79002 = element(t176283, 2.0); Value P15_79003 = ({ const Value t176284[] = {K_78993, x_79000, y_79001, m3_79002, get(T5_78995, NM(268), SITE(117369)), Value(dir_78996)}; call(G.pen5_2492, undefined, t176284, uint32_t(6)); }); Value c0_79004 = ({ const Value t176285[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_78999, undefined, t176285, uint32_t(1)); }); double w_79005 = (num(u_78997) * 3.4);
(void)({ const double t176286 = 0.9; set(get(K_78993, NM(159), SITE(117370)), NM(182), Value(t176286), SITE(117371)); t176286; });
for (Walk t176287(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t176287.next();) { const Value t176288 = listOf(t176287.now()); Value a__79006 = element(t176288, 0.0); Value ph_79007 = element(t176288, 1.0); Value far7_79008 = element(t176288, 2.0);
{
double s2_79009 = (0.16 * std::sin(num(add(Value(w_79005), ph_79007))));
(void)({ const Value t176289 = P15_79003; ({ const Value t176290[] = {listed({listed({listed({a__79006, Value(0.5)}), listed({add(a__79006, Value(s2_79009)), Value(0.06)}), listed({add(add(a__79006, Value(s2_79009)), Value(0.1)), Value(0.04)})})}), (truthy(far7_79008) ? ({ const Value t176291[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_78999, undefined, t176291, uint32_t(1)); }) : c0_79004), Value(Jmax(2.0, (0.22 * num(m3_79002))))}; invoke(t176289, NM(275), SITE(117372), t176290, uint32_t(3)); }); });
}
}
(void)({ const Value t176292 = P15_79003; ({ const Value t176293[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_79004}; invoke(t176292, NM(512), SITE(117373), t176293, uint32_t(2)); }); });
(void)({ const Value t176294 = P15_79003; ({ const Value t176295[] = {Value(0.82), Value(0.8), Value(0.2), c0_79004}; invoke(t176294, NM(261), SITE(117374), t176295, uint32_t(4)); }); });
(void)({ const Value t176296 = P15_79003; ({ const Value t176297[] = {Value(0.74), Value(0.98), Value(0.07), c0_79004, Value(false)}; invoke(t176296, NM(261), SITE(117375), t176297, uint32_t(5)); }); });
(void)({ const Value t176298 = P15_79003; ({ const Value t176299[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t176300[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_78999, undefined, t176300, uint32_t(1)); })}; invoke(t176298, NM(274), SITE(117376), t176299, uint32_t(2)); }); });
return undefined;
}
// regions8 89696
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value base10_79162 = c[0]; Value deco_79163 = c[1]; 
return made(SHAPE(1887), {({ Obj* t176716 = object(42); copyInto(t176716, base10_79162); t176716->put(NM(65), TX(8563)); t176716->put(NM(1451), listed({Value(150.0), Value(140.0), Value(126.0)})); t176716->put(NM(448), Value(5.4)); t176716->put(NM(71), Value(4000.0)); t176716->put(NM(503), Value(0.4)); t176716->put(NM(423), listed({Value(360.0), Value(480.0)})); t176716->put(NM(504), Value(0.3)); t176716->put(NM(250), Value(3.0)); t176716->put(NM(441), Value(60.0)); t176716->put(NM(442), Value(28.0)); t176716->put(NM(157), listed({Value(900.0), Value(3400.0)})); t176716->put(NM(463), Value(0.75)); t176716->put(NM(467), Value(5.0)); t176716->put(NM(301), Value(3.0)); t176716->put(NM(438), listed({TX(61)})); t176716->put(NM(129), Value(true)); t176716->put(NM(61), Value(2.2)); t176716->put(NM(511), Value(9.0)); t176716->put(NM(629), TX(188)); t176716->put(NM(492), Value(false)); t176716->put(NM(485), listed({Value(900.0), Value(1300.0)})); t176716->put(NM(487), Value(true)); t176716->put(NM(3113), Value(true)); t176716->put(NM(447), made(SHAPE(1111), {Value(0.0)})); t176716->put(NM(449), Value(4.0)); t176716->put(NM(489), Value(false)); t176716->put(NM(490), Value(true)); t176716->put(NM(580), G.city_2857); t176716->put(NM(477), Value(array())); t176716->put(NM(1326), Value(0.0)); t176716->put(NM(3114), Value(1.0)); t176716->put(NM(483), listed({listed({TX(8564), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8565), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(8566), Value(1900.0), Value(4200.0)}), listed({TX(8567), Value(330.0), Value(520.0)}), listed({TX(7419), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8568), Value(420.0), Value(800.0)}), listed({TX(8569), Value(380.0), Value(700.0)})})); t176716->put(NM(391), listed({Value(156.0), Value(150.0), Value(118.0)})); t176716->put(NM(890), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t176716->put(NM(79), listed({Value(0.002), Value(8.0)})); t176716->put(NM(249), Value(0.0)); t176716->put(NM(116), Value(0.0)); t176716->put(NM(934), get(deco_79163, NM(934), SITE(117617))); t176716->put(NM(521), listed({listed({TX(6605), Value(5.0)}), listed({TX(8570), Value(3.0)}), listed({TX(6981), Value(0.8)}), listed({TX(6606), Value(1.0)}), listed({TX(7677), Value(0.5)})})); t176716->put(NM(92), listed({listed({TX(8571), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2873}), listed({TX(912), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2873}), listed({TX(8572), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_2873}), listed({TX(8573), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w12886, "", 1, {}, 2))}), listed({TX(8574), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2872}), listed({TX(8575), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8576), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8577), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2872}), listed({TX(8578), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t176716->put(NM(1466), listed({listed({TX(8579), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8580), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t176716}; })});
}
// function 89737
Value w12886(const Call& c) { (void)c;     Value e_79164 = c[0]; 
return Value(less(get(get(e_79164, NM(150), SITE(117618)), NM(133), SITE(117619)), Value(0.3), 0));
}
// species 90447
Value w12938(const Call& c) { (void)c;     Value r_79251 = c[0]; 
return (less(r_79251, Value(0.4), 0) ? listed({TX(2142), Value(6.0), Value(11.0)}) : (less(r_79251, Value(0.66), 0) ? listed({TX(8583), Value(3.0), Value(5.5)}) : (less(r_79251, Value(0.86), 0) ? listed({TX(2131), Value(7.0), Value(11.0)}) : listed({TX(2133), Value(7.0), Value(11.0)}))));
}
// W9 91398
double f13031(double u_79631, Value w_79624) { 
return (num(w_79624) * ((0.34 + (0.16 * Jpow(((2.0 * u_79631) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_79631) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// market 91724
Value w13065(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79870 = c[0]; Value w_79871 = c[1]; Value h4_79872 = c[2]; Value sd_79873 = c[3]; Value n3_79874 = c[4]; 
Value S37_79875 = listed({listed({TX(8640), G.TEAL_2944}), listed({TX(8641), G.AMBER_2945}), listed({TX(8642), G.WARM20_2941}), listed({TX(8643), G.ROSE_2943}), listed({TX(8644), G.VIOLET_2946}), listed({TX(8645), G.AMBER_2945}), listed({TX(8646), G.WARM20_2941}), listed({TX(8647), G.ROSE_2943}), listed({TX(8648), G.AMBER_2945}), listed({TX(8649), G.TEAL_2944}), listed({TX(8650), G.COOL2_2942}), listed({TX(8651), G.TEAL_2944}), listed({TX(8652), G.ROSE_2943}), listed({TX(8653), G.VIOLET_2946}), listed({TX(8654), G.COOL2_2942}), listed({TX(8655), G.TEAL_2944}), listed({TX(8656), G.AMBER_2945}), listed({TX(8657), G.WARM20_2941}), listed({TX(8658), G.AMBER_2945}), listed({TX(8659), G.ROSE_2943}), listed({TX(8660), G.COOL2_2942}), listed({TX(8661), G.VIOLET_2946})});
{ Box* s2_79876 = box(Value(0.0));
for (bool t177880 = false;; t177880 = true) { if (t177880) { s2_79876 = box(s2_79876->v); (s2_79876->v = Value((num(s2_79876->v) + 1.0)));
 } if (!less(s2_79876->v, Value(3.0), 0)) break;
{
double W9_79878 = 4.76; double x_79879 = ((-7.2) + (num(s2_79876->v) * 4.82)); double H6_79880 = ({ double t177881 = (num(h4_79872) - 1.4); (t177881 - (2.6 * num(f13066(1.0, sd_79873, s2_79876)))); }); Value wall5_79881 = ({ Value t177882 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t177882, std::floor((5.0 * num(f13066(2.0, sd_79873, s2_79876))))); }); const Value t177885 = listOf(({ const Value t177883[] = {S37_79875, ({ double t177884 = (num(n3_79874) * 3.0); add(Value(t177884), s2_79876->v); })}; call(G.nameAt_2974, undefined, t177883, uint32_t(2)); })); Value name_79882 = element(t177885, 0.0); Value q2_79883 = element(t177885, 1.0);
(void)({ const Value t177886 = B13_79870; ({ const Value t177887[] = {Value(x_79879), Value(0.0), Value(W9_79878), Value(H6_79880), wall5_79881}; invoke(t177886, NM(112), SITE(118274), t177887, uint32_t(5)); }); });
(void)({ const Value t177888 = B13_79870; ({ const Value t177889[] = {Value((x_79879 + 0.2)), Value(0.3), Value((W9_79878 - 0.4)), Value(2.6), ({ const Value t177890 = B13_79870; ({ const Value t177891[] = {G.WARM20_2941, Value(1.0), Value(0.5)}; invoke(t177890, NM(131), SITE(118275), t177891, uint32_t(3)); }); }), Value(0.6)}; invoke(t177888, NM(112), SITE(118276), t177889, uint32_t(6)); }); });
{ double e_79887 = 0.0;
for (; (e_79887 < 3.0); (e_79887 = (e_79887 + 1.0))) {
{
(void)({ const Value t177893 = B13_79870; ({ const Value t177894[] = {listed({listed({Value(((x_79879 + 0.3) + (e_79887 * 1.45))), Value(0.0)}), listed({Value(((x_79879 + 0.25) + (e_79887 * 1.45))), Value(0.8)}), listed({Value(((x_79879 + 1.6) + (e_79887 * 1.45))), Value(0.8)}), listed({Value(((x_79879 + 1.55) + (e_79887 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t177893, NM(274), SITE(118277), t177894, uint32_t(3)); }); });
{ double k_79888 = 0.0;
for (; (k_79888 < 7.0); (k_79888 = (k_79888 + 1.0))) {
(void)({ const Value t177896 = B13_79870; ({ const Value t177897[] = {Value(({ double t177898 = ((x_79879 + 0.4) + (e_79887 * 1.45)); (t177898 + (k_79888 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_79888) & i32(1.0))))), Value(0.13), ({ const Value t177899[] = {B13_79870, ({ Value t177901 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t177901, Jmod(num(add(({ double t177900 = e_79887; add(Value(t177900), s2_79876->v); }), sd_79873)), 5.0)); }), Value(0.75)}; call(G.dim_2967, undefined, t177899, uint32_t(3)); })}; invoke(t177896, NM(261), SITE(118278), t177897, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t177902 = B13_79870; ({ const Value t177903[] = {Value((x_79879 + 0.1)), Value(3.2), Value((W9_79878 - 0.2)), Value(0.8), (truthy(get(B13_79870, NM(145), SITE(118280))) ? ({ const Value t177904[] = {({ const Value t177905 = q2_79883; ({ const Value t177906[] = {Value(function(w13067, "", 1, {}, 2))}; invoke(t177905, NM(16), SITE(118279), t177906, uint32_t(1)); }); })}; call(G.css4_2966, undefined, t177904, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t177902, NM(112), SITE(118281), t177903, uint32_t(6)); }); });
(void)({ const Value t177907 = B13_79870; ({ const Value t177908[] = {name_79882, Value((x_79879 + (W9_79878 / 2.0))), Value(3.38), Value(0.52), q2_79883}; invoke(t177907, NM(39), SITE(118282), t177908, uint32_t(5)); }); });
Value A3_79884 = ({ Value t177909 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t177909, std::floor((4.0 * num(f13066(3.0, sd_79873, s2_79876))))); });
{ double e_79890 = 0.0;
for (; (e_79890 < 8.0); (e_79890 = (e_79890 + 1.0))) {
(void)({ const Value t177911 = B13_79870; ({ const Value t177912[] = {listed({listed({Value((x_79879 + ((e_79890 * W9_79878) / 8.0))), Value(3.15)}), listed({Value(((x_79879 - 0.15) + ((e_79890 * (W9_79878 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_79879 - 0.15) + (((e_79890 + 1.0) * (W9_79878 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_79879 + (((e_79890 + 1.0) * W9_79878) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_79890) & i32(1.0))) ? A3_79884 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t177911, NM(274), SITE(118283), t177912, uint32_t(3)); }); });
} }
double f3_79885 = Jmax(1.0, std::floor(((H6_79880 - 4.4) / 2.8)));
{ double i_79891 = 0.0;
for (; (i_79891 < f3_79885); (i_79891 = (i_79891 + 1.0))) {
{
(void)({ const Value t177914[] = {B13_79870, Value((x_79879 + 0.5)), Value((4.6 + (i_79891 * 2.8))), Value(1.4), Value(1.5), G.WARM20_2941, Value(less(f13066((10.0 + i_79891), sd_79873, s2_79876), Value(0.7), 0))}; call(G.win2_2968, undefined, t177914, uint32_t(7)); });
(void)({ const Value t177915[] = {B13_79870, Value((x_79879 + 2.8)), Value((4.6 + (i_79891 * 2.8))), Value(1.4), Value(1.5), G.WARM20_2941, Value(less(f13066((14.0 + i_79891), sd_79873, s2_79876), Value(0.7), 0))}; call(G.win2_2968, undefined, t177915, uint32_t(7)); });
if (less(f13066((18.0 + i_79891), sd_79873, s2_79876), Value(0.6), 0)) {
{
double y_79892 = (6.5 + (i_79891 * 2.8));
(void)({ const Value t177916 = B13_79870; ({ const Value t177917[] = {listed({listed({Value((x_79879 + 0.2)), Value(y_79892)}), listed({Value(((x_79879 + W9_79878) - 0.2)), Value((y_79892 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t177916, NM(49), SITE(118284), t177917, uint32_t(3)); }); });
{ double k_79893 = 0.0;
for (; (k_79893 < 6.0); (k_79893 = (k_79893 + 1.0))) {
(void)({ const Value t177919 = B13_79870; ({ const Value t177920[] = {Value(((x_79879 + 0.4) + (k_79893 * 0.7))), Value(((y_79892 - 0.62) - (0.1 * double(i32(k_79893) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t177921[] = {B13_79870, ({ Value t177923 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t177923, double(i32(num(({ double t177922 = k_79893; add(Value(t177922), s2_79876->v); }))) & i32(3.0))); })}; call(G.dim_2967, undefined, t177921, uint32_t(2)); }), Value(0.0)}; invoke(t177919, NM(112), SITE(118285), t177920, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f13066(4.0, sd_79873, s2_79876), Value(0.6), 0)) {
(void)({ const Value t177924 = B13_79870; ({ const Value t177925[] = {Value(x_79879), Value(H6_79880), Value(W9_79878), Value(0.9), add(sd_79873, s2_79876->v), Value(1.0)}; invoke(t177924, NM(72), SITE(118286), t177925, uint32_t(6)); }); });
} else {
{
(void)({ const Value t177926 = B13_79870; ({ const Value t177927[] = {Value((x_79879 + 1.0)), Value(H6_79880), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t177926, NM(112), SITE(118287), t177927, uint32_t(5)); }); });
(void)({ const Value t177928 = B13_79870; ({ const Value t177929[] = {Value((x_79879 + 1.2)), Value((H6_79880 + 0.3)), Value(1.2), Value(0.5), ({ const Value t177930 = B13_79870; ({ const Value t177931[] = {G.COOL2_2942, Value(0.7), Value(0.3)}; invoke(t177930, NM(131), SITE(118288), t177931, uint32_t(3)); }); })}; invoke(t177928, NM(112), SITE(118289), t177929, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// tramsAt 92414
Value w13148(const Call& c) { Globals& G = *now_; (void)c;     Value Q5_80191 = c[0]; Value z_80192 = c[1]; Value time_80193 = c[2]; 
Value a2_80194 = ({ const Value t178708 = Q5_80191; ({ const Value t178709[] = {z_80192}; invoke(t178708, NM(125), SITE(118761), t178709, uint32_t(1)); }); }); Value b_80195 = ({ const Value t178710 = Q5_80191; ({ const Value t178711[] = {z_80192}; invoke(t178710, NM(126), SITE(118762), t178711, uint32_t(1)); }); }); double T5_80196 = Jmax(900.0, ((num(b_80195) - num(a2_80194)) + 80.0)); double n3_80197 = Jmax(1.0, Jround((T5_80196 / 700.0))); Value l_80198 = Value(array());
{ double j_80199 = 0.0;
for (; (j_80199 < 2.0); (j_80199 = (j_80199 + 1.0))) {
{ double i_80200 = 0.0;
for (; (i_80200 < n3_80197); (i_80200 = (i_80200 + 1.0))) {
{
double u_80201 = (num(({ const Value t178714[] = {({ Value t178716 = ({ Value t178715 = add(time_80193, Value(((j_80199 * T5_80196) / 21.0))); add(t178715, Value(Jmod(num(get(Q5_80191, NM(136), SITE(118763))), 60.0))); }); add(t178716, Value((((i_80200 * T5_80196) / n3_80197) / 10.5))); }), Value(10.5), Value(T5_80196)}; call(G.flow_3000, undefined, t178714, uint32_t(3)); })) - 40.0);
(void)({ const Value t178717 = l_80198; ({ const Value t178718[] = {made(SHAPE(1923), {(truthy(j_80199) ? Value((num(b_80195) - u_80201)) : add(a2_80194, Value(u_80201))), Value((truthy(j_80199) ? (-1.0) : 1.0)), Value(j_80199)})}; invoke(t178717, NM(2), SITE(118764), t178718, uint32_t(1)); }); });
}
} }
} }
return l_80198;
}
// function 95236
Value w13274(const Call& c) { (void)c;   const double k_80582 = num(c.fn->held_()[0]); const Value B13_80579 = c.fn->held_()[1];  Value q2_80583 = c[0]; 
return listed({Value((num(element(q2_80583, 0.0)) * k_80582)), Value((num(element(q2_80583, 1.0)) * k_80582)), Value(({ Value t179462 = element(q2_80583, 2.0); (num(t179462) * (k_80582 + (0.06 * num(get(B13_80579, NM(145), SITE(119203)))))); }))});
}
// function 95801
Value w13309(const Call& c) { (void)c;     Value v_80852 = c[0]; 
return Value((num(v_80852) * 0.84));
}
// doors 96054
Value w13333(const Call& c) { (void)c;     Value K_81021 = c[0]; Value i_81022 = c[1]; 
Value L3_81023 = get(get(get(K_81021, NM(149), SITE(119999)), NM(79), SITE(120000)), NM(909), SITE(120001)); Value l_81024 = (truthy(({ const Value t180853 = ({ Value t180850; t180850 = ({ const Value t180851 = L3_81023; if (t180851.none()) goto L180849; get(t180851, NM(969), SITE(120003)); }); L180849: t180850; }); !truthy(t180853) ? t180853 : Value((std::fabs(({ Value t180852 = get(get(L3_81023, NM(969), SITE(120004)), NM(78), SITE(120005)); (num(t180852) - num(get(i_81022, NM(78), SITE(120006)))); })) < 1.0)); })) ? ({ const Value t180848 = L3_81023; invoke(t180848, NM(299), SITE(120002), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w13334, "", 1, {l_81024}, 2));
}
// room4 96197
Value w13336(const Call& c) { (void)c;     Value c2_81033 = c[0]; Value x_81034 = c[1]; 
Value s2_81035 = add(get(c2_81033, NM(128), SITE(120016)), x_81034); Value t_81036 = get(c2_81033, NM(913), SITE(120017)); Value d_81037 = get(c2_81033, NM(884), SITE(120018));
if (truthy(({ Value t180864; t180864 = ({ const Value t180867 = ({ const Value t180866 = ({ const Value t180865 = t_81036; truthy(t180865) ? t180865 : d_81037; }); if (t180866.none()) goto L180863; get(t180866, NM(3116), SITE(120019)); }); ({ const Value t180868[] = {Value(function(w13337, "", 1, {s2_81035}, 2))}; invoke(t180867, NM(56), SITE(120020), t180868, uint32_t(1)); }); }); L180863: t180864; }))) {
return Value(false);
}
if (truthy(({ const Value t180870 = ({ const Value t180869 = t_81036; !truthy(t180869) ? t180869 : Value(less(s2_81035, Value((num(get(t_81036, NM(78), SITE(120021))) - 300.0)), 1)); }); !truthy(t180870) ? t180870 : Value(less(s2_81035, add(get(t_81036, NM(76), SITE(120022)), Value(300.0)), 0)); }))) {
return ({ const Value t180871 = get(t_81036, NM(77), SITE(120023)); ({ const Value t180872[] = {Value(function(w13338, "", 1, {s2_81035}, 2))}; invoke(t180871, NM(56), SITE(120024), t180872, uint32_t(1)); }); });
}
if (truthy(({ const Value t180874 = ({ const Value t180873 = d_81037; !truthy(t180873) ? t180873 : Value(less(s2_81035, Value((num(get(d_81037, NM(78), SITE(120025))) - 300.0)), 1)); }); !truthy(t180874) ? t180874 : Value(less(s2_81035, add(get(d_81037, NM(76), SITE(120026)), Value(300.0)), 0)); }))) {
return Value((({ double t180875 = (num(s2_81035) - 190.0); less(Value(t180875), get(d_81037, NM(78), SITE(120027)), 1); }) && ({ Value t180876 = add(s2_81035, Value(190.0)); less(t180876, get(d_81037, NM(76), SITE(120028)), 0); })));
}
return Value(true);
}
// bigdome 96814
Value w13380(const Call& c) { Globals& G = *now_; (void)c;     Value K_81257 = c[0]; Value i_81258 = c[1]; Value T5_81259 = c[2]; 
Value P15_81260 = ({ const Value t181440[] = {K_81257, i_81258, T5_81259}; call(G.begin2_3158, undefined, t181440, uint32_t(3)); }); Value mat5_81261 = ({ const Value t181441[] = {K_81257, T5_81259}; call(G.matOf_3175, undefined, t181441, uint32_t(2)); }); const Value t181442 = K_81257; needObject(t181442); Value c2_81262 = get(t181442, NM(159), SITE(120367)); Value L3_81263 = get(t181442, NM(191), SITE(120368)); double R4_81264 = 52.0; Value r_81265 = get(T5_81259, NM(157), SITE(120369));
(void)f3492(K_81257, P15_81260, Value(0.0), Value(R4_81264), made(SHAPE(1946), {mat5_81261, get(i_81258, NM(136), SITE(120370)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_81266 = 0.0;
for (; (e_81266 < 7.0); (e_81266 = (e_81266 + 1.0))) {
{
double x_81267 = ({ double t181445 = ((e_81266 - 3.0) * 12.0); (t181445 + (4.0 * (num(({ const Value t181444[] = {Value(e_81266)}; call(r_81265, undefined, t181444, uint32_t(1)); })) - 0.5))); }); double h4_81268 = (12.0 + ({ double t181447 = (20.0 * num(({ const Value t181446[] = {Value((e_81266 + 9.0))}; call(r_81265, undefined, t181446, uint32_t(1)); }))); (t181447 * (1.0 - (std::fabs((e_81266 - 3.0)) / 4.4))); })); double w_81269 = (3.4 + (2.0 * num(({ const Value t181448[] = {Value((e_81266 + 20.0))}; call(r_81265, undefined, t181448, uint32_t(1)); }))));
(void)({ const Value t181449 = P15_81260; ({ const Value t181450[] = {Value((x_81267 - w_81269)), Value(1.0), Value((2.0 * w_81269)), Value(h4_81268), ({ const Value t181451[] = {({ Value t181452 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t181452, Jmod(e_81266, 3.0)); })}; call(mat5_81261, undefined, t181451, uint32_t(1)); })}; invoke(t181449, NM(112), SITE(120371), t181450, uint32_t(5)); }); });
if (less(get(P15_81260, NM(264), SITE(120372)), Value(0.7), 1)) {
{ double y_81270 = 3.0;
for (; (y_81270 < (h4_81268 - 1.0)); (void)(y_81270 = (y_81270 + 3.4))) {
{ double q2_81271 = (-1.0);
for (; (q2_81271 <= 1.0); (q2_81271 = (q2_81271 + 1.0))) {
{
(void)({ const Value t181458 = ({ const Value t181455[] = {K_81257, ({ const Value t181456[] = {({ Value t181457 = get(i_81258, NM(136), SITE(120373)); add(t181457, Value(e_81266)); }), Value(double(i32(y_81270) | i32(0.0))), Value((q2_81271 + 2.0))}; call(G.hash_259, undefined, t181456, uint32_t(3)); })}; call(G.pane3_2491, undefined, t181455, uint32_t(2)); }); set(c2_81262, NM(27), t181458, SITE(120374)); t181458; });
(void)({ const Value t181459 = c2_81262; ({ const Value t181460[] = {({ const Value t181461 = P15_81260; ({ const Value t181462[] = {Value(((x_81267 + ((q2_81271 * w_81269) * 0.6)) - 0.7))}; invoke(t181461, NM(113), SITE(120375), t181462, uint32_t(1)); }); }), ({ const Value t181463 = P15_81260; ({ const Value t181464[] = {Value((y_81270 + 1.8))}; invoke(t181463, NM(270), SITE(120376), t181464, uint32_t(1)); }); }), Value((1.4 * num(get(P15_81260, NM(264), SITE(120377))))), Value((1.7 * num(get(P15_81260, NM(264), SITE(120378)))))}; invoke(t181459, NM(46), SITE(120379), t181460, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t181465(listed({Value(((-R4_81264) - 15.0)), Value((R4_81264 + 15.0))})); t181465.next();) { Value x_81272 = t181465.now();
(void)f3492(K_81257, P15_81260, x_81272, Value(13.0), made(SHAPE(1947), {mat5_81261, add(get(i_81258, NM(136), SITE(120380)), x_81272), Value(0.66)}));
}
return undefined;
}
// hourOf 97472
Value w13427(const Call& c) { (void)c;     Value K_81521 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K_81521, NM(151), SITE(120747)), NM(152), SITE(120748))), 24.0) + 24.0), 24.0));
}
// function 97602
Value w13464(const Call& c) { (void)c;     Value s2_81637 = c[0]; Value q3_81638 = c[1]; 
return add(s2_81637, Value((less(({ const Value t182233 = q3_81638; ({ const Value t182234[] = {Value(0.0)}; invoke(t182233, NM(171), SITE(120848), t182234, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// roof2 97623
Value w13468(const Call& c) { Globals& G = *now_; (void)c;     Value K_81667 = c[0]; Value P15_81668 = c[1]; Value x_81669 = c[2]; Value w_81670 = c[3]; Value y_81671 = c[4]; Value h4_81672 = c[5]; Value col_81673 = c[6]; Value t182282 = c[7]; if (t182282.undef()) t182282 = Value(object()); Value o_81674 = t182282; 
const Value t182283 = K_81667; needObject(t182283); Value c2_81675 = get(t182283, NM(159), SITE(120873)); Value kind3_81676 = ({ const Value t182284 = get(o_81674, NM(57), SITE(120874)); truthy(t182284) ? t182284 : TX(2374); }); Value e_81677 = ({ const Value t182285 = get(o_81674, NM(964), SITE(120875)); !t182285.none() ? t182285 : Value(1.4); }); Value W9_81678 = add(Value((num(w_81670) / 2.0)), e_81677); Value up6_81679 = ({ const Value t182286 = get(o_81674, NM(679), SITE(120876)); !t182286.none() ? t182286 : Value((0.05 * num(W9_81678))); }); Value R4_81680 = (equal(kind3_81676, TX(190)) ? ({ double t182288 = (num(w_81670) / 2.0); add(Value(t182288), ({ const Value t182287 = get(o_81674, NM(1325), SITE(120877)); !t182287.none() ? t182287 : Value(0.5); })); }) : Value((equal(kind3_81676, TX(195)) ? Jmax(0.6, ({ double t182289 = (num(w_81670) / 2.0); (t182289 - (num(h4_81672) * 1.05)); })) : Jmax(1.0, (num(w_81670) * 0.36))))); double k_81681 = (equal(kind3_81676, TX(190)) ? 1.0 : 0.46); Value t_81682 = ({ const Value t182290 = get(o_81674, NM(1041), SITE(120878)); !t182290.none() ? t182290 : Value(Jmax(0.16, (num(h4_81672) * 0.07))); }); Value l_81683 = Value(array()); double n3_81684 = 7.0;
if (equal(kind3_81676, TX(190))) {
{
(void)({ const Value t182291 = l_81683; ({ const Value t182292[] = {listed({Value((num(x_81669) - num(R4_81680))), y_81671}), listed({Value(((num(x_81669) - num(R4_81680)) + 0.12)), add(y_81671, h4_81672)})}; invoke(t182291, NM(2), SITE(120879), t182292, uint32_t(2)); }); });
(void)({ const Value t182293 = l_81683; ({ const Value t182294[] = {listed({Value((num(add(x_81669, R4_81680)) - 0.12)), add(y_81671, h4_81672)}), listed({add(x_81669, R4_81680), y_81671})}; invoke(t182293, NM(2), SITE(120880), t182294, uint32_t(2)); }); });
(void)({ const Value t182295 = P15_81668; ({ const Value t182296[] = {l_81683, col_81673}; invoke(t182295, NM(274), SITE(120881), t182296, uint32_t(2)); }); });
}
} else {
{
{ double i_81688 = 0.0;
for (; (i_81688 <= n3_81684); (i_81688 = (i_81688 + 1.0))) {
{
double u_81689 = (i_81688 / n3_81684); double v_81690 = (((u_81689 * u_81689) * 0.4) + (u_81689 * 0.6));
(void)({ const Value t182298 = l_81683; ({ const Value t182299[] = {listed({Value((num(x_81669) - num(({ const Value t182300[] = {W9_81678, Value((num(R4_81680) * 1.04)), Value(u_81689)}; call(G.mix3_256, undefined, t182300, uint32_t(3)); })))), ({ Value t182301 = add(y_81671, Value((num(up6_81679) * Jpow((1.0 - u_81689), 3.0)))); add(t182301, Value(((num(h4_81672) * k_81681) * v_81690))); })})}; invoke(t182298, NM(2), SITE(120882), t182299, uint32_t(1)); }); });
}
} }
if (equal(kind3_81676, TX(2374))) {
(void)({ const Value t182302 = l_81683; ({ const Value t182303[] = {listed({Value((num(x_81669) - num(R4_81680))), add(add(y_81671, Value((num(h4_81672) * k_81681))), Value(0.02))}), listed({Value((num(x_81669) - (num(R4_81680) * 0.985))), add(y_81671, h4_81672)})}; invoke(t182302, NM(2), SITE(120883), t182303, uint32_t(2)); }); });
} else {
(void)({ const Value t182304 = l_81683; ({ const Value t182305[] = {listed({Value((num(x_81669) - (num(R4_81680) * 0.96))), add(y_81671, h4_81672)})}; invoke(t182304, NM(2), SITE(120884), t182305, uint32_t(1)); }); });
}
Value m3_81687 = lengthOf(l_81683, SITE(120885));
{ double i_81691 = (num(m3_81687) - 1.0);
for (; (i_81691 >= 0.0); (i_81691 = (i_81691 - 1.0))) {
(void)({ const Value t182307 = l_81683; ({ const Value t182308[] = {listed({Value(({ double t182309 = (2.0 * num(x_81669)); (t182309 - num(element(element(l_81683, i_81691), 0.0))); })), element(element(l_81683, i_81691), 1.0)})}; invoke(t182307, NM(2), SITE(120886), t182308, uint32_t(1)); }); });
} }
{ double i_81692 = n3_81684;
for (; (i_81692 >= (-n3_81684)); (i_81692 = (i_81692 - 1.0))) {
{
double u_81693 = (i_81692 / n3_81684);
(void)({ const Value t182311 = l_81683; ({ const Value t182312[] = {listed({add(x_81669, Value((u_81693 * num(W9_81678)))), add(y_81671, Value((num(up6_81679) * Jpow(std::fabs(u_81693), 4.0))))})}; invoke(t182311, NM(2), SITE(120887), t182312, uint32_t(1)); }); });
}
} }
(void)({ const Value t182313 = P15_81668; ({ const Value t182314[] = {l_81683, col_81673}; invoke(t182313, NM(274), SITE(120888), t182314, uint32_t(2)); }); });
}
}
if ((less(get(P15_81668, NM(264), SITE(120889)), Value(2.4), 1) && !truthy(get(o_81674, NM(137), SITE(120890))))) {
{
Value g_81694 = Value(array()); double s2_81695 = ({ Value t182316 = ({ const Value t182315 = get(o_81674, NM(189), SITE(120891)); truthy(t182315) ? t182315 : Value(0.46); }); Jmax(num(t182316), (3.0 / num(get(P15_81668, NM(264), SITE(120892))))); }); Value a2_81696 = (equal(kind3_81676, TX(190)) ? R4_81680 : W9_81678);
{ double q3_81697 = ((-num(a2_81696)) + s2_81695);
for (; less(Value(q3_81697), a2_81696, 0); (void)(q3_81697 = (q3_81697 + s2_81695))) {
{
double u_81698 = (q3_81697 / num(a2_81696)); Value top3_81699 = (less(Value(std::fabs(q3_81697)), R4_81680, 0) ? h4_81672 : Value(({ double t182320 = (num(h4_81672) * k_81681); (t182320 * Jpow(num(({ const Value t182318[] = {Value(({ double t182319 = (num(a2_81696) - std::fabs(q3_81697)); (t182319 / (num(a2_81696) - num(R4_81680))); }))}; call(G.clamp4_255, undefined, t182318, uint32_t(1)); })), 1.25)); })));
if (less(top3_81699, Value((num(h4_81672) * 0.12)), 1)) {
(void)({ const Value t182321 = g_81694; ({ const Value t182322[] = {listed({listed({add(x_81669, Value(q3_81697)), add(add(y_81671, Value((num(up6_81679) * Jpow(std::fabs(u_81698), 4.0)))), t_81682)}), listed({add(x_81669, Value(({ double t182324 = q3_81697; (t182324 * num((equal(kind3_81676, TX(190)) ? Value(1.0) : ({ const Value t182323[] = {Value(1.0), Value((num(R4_81680) / num(a2_81696))), Value((num(top3_81699) / num(h4_81672)))}; call(G.mix3_256, undefined, t182323, uint32_t(3)); })))); }))), Value(({ Value t182325 = add(y_81671, top3_81699); (num(t182325) - (0.05 * num(h4_81672))); }))})})}; invoke(t182321, NM(2), SITE(120893), t182322, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182326 = P15_81668; ({ const Value t182327[] = {g_81694, ({ const Value t182328[] = {K_81667, Value(0.13)}; call(G.shade7_3232, undefined, t182328, uint32_t(2)); }), Value(0.7)}; invoke(t182326, NM(275), SITE(120894), t182327, uint32_t(3)); }); });
}
}
if (truthy(get(o_81674, NM(1575), SITE(120895)))) {
{
(void)({ const Value t182329 = P15_81668; ({ const Value t182330[] = {({ const Value t182331 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t182332[] = {Value(function(w13469, "", 1, {x_81669, W9_81678, R4_81680, y_81671, h4_81672}, 2))}; invoke(t182331, NM(16), SITE(120896), t182332, uint32_t(1)); }); }), ({ const Value t182333[] = {K_81667, Value(0.08)}; call(G.shade7_3232, undefined, t182333, uint32_t(2)); }), Value(0.8)}; invoke(t182329, NM(275), SITE(120897), t182330, uint32_t(3)); }); });
}
}
(void)({ const Value t182334 = P15_81668; ({ const Value t182335[] = {listed({listed({Value((num(x_81669) - num((equal(kind3_81676, TX(190)) ? R4_81680 : W9_81678)))), add(y_81671, (equal(kind3_81676, TX(190)) ? Value(0.0) : up6_81679))}), listed({Value((num(x_81669) - (num(W9_81678) * 0.5))), y_81671, x_81669, y_81671}), listed({add(x_81669, Value((num(W9_81678) * 0.5))), y_81671, add(x_81669, (equal(kind3_81676, TX(190)) ? R4_81680 : W9_81678)), add(y_81671, (equal(kind3_81676, TX(190)) ? Value(0.0) : up6_81679))}), listed({add(x_81669, Value((num((equal(kind3_81676, TX(190)) ? R4_81680 : W9_81678)) * 0.98))), Value(({ double t182336 = (num(y_81671) - num(t_81682)); (t182336 + (equal(kind3_81676, TX(190)) ? 0.0 : (num(up6_81679) * 0.8))); }))}), listed({add(x_81669, Value((num(W9_81678) * 0.5))), Value((num(y_81671) - num(t_81682))), x_81669, Value((num(y_81671) - num(t_81682)))}), listed({Value((num(x_81669) - (num(W9_81678) * 0.5))), Value((num(y_81671) - num(t_81682))), Value((num(x_81669) - (num((equal(kind3_81676, TX(190)) ? R4_81680 : W9_81678)) * 0.98))), Value(({ double t182337 = (num(y_81671) - num(t_81682)); (t182337 + (equal(kind3_81676, TX(190)) ? 0.0 : (num(up6_81679) * 0.8))); }))})}), ({ const Value t182338 = K_81667; ({ const Value t182339[] = {({ const Value t182340 = K_81667; ({ const Value t182341[] = {({ const Value t182342 = get(K_81667, NM(191), SITE(120898)); ({ const Value t182343[] = {({ const Value t182344 = get(o_81674, NM(913), SITE(120899)); truthy(t182344) ? t182344 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t182342, NM(296), SITE(120900), t182343, uint32_t(1)); }); }), G.BLACK20_3207, Value(0.25)}; invoke(t182340, NM(263), SITE(120901), t182341, uint32_t(3)); }); })}; invoke(t182338, NM(262), SITE(120902), t182339, uint32_t(1)); }); }), Value(false)}; invoke(t182334, NM(512), SITE(120903), t182335, uint32_t(3)); }); });
Value rr2_81685 = (equal(kind3_81676, TX(190)) ? Value((num(R4_81680) - 0.1)) : R4_81680); Value q2_81686 = ({ const Value t182345 = get(o_81674, NM(1106), SITE(120904)); truthy(t182345) ? t182345 : col_81673; });
(void)({ const Value t182346 = P15_81668; ({ const Value t182347[] = {Value((num(x_81669) - num(rr2_81685))), Value((num(add(y_81671, h4_81672)) - 0.02)), Value((num(rr2_81685) * 2.0)), Value(Jmax(0.16, (num(h4_81672) * 0.085))), q2_81686}; invoke(t182346, NM(112), SITE(120905), t182347, uint32_t(5)); }); });
if ((!equal(get(o_81674, NM(532), SITE(120906)), Value(false)) && less(get(P15_81668, NM(264), SITE(120907)), Value(2.0), 1))) {
for (Walk t182348(listed({Value((-1.0)), Value(1.0)})); t182348.next();) { Value d_81701 = t182348.now();
(void)({ const Value t182349 = P15_81668; ({ const Value t182350[] = {listed({listed({add(x_81669, Value((num(d_81701) * num(rr2_81685)))), Value((num(add(y_81671, h4_81672)) - 0.05))}), listed({add(x_81669, Value((num(d_81701) * num(add(rr2_81685, Value(0.1)))))), ({ Value t182351 = add(y_81671, h4_81672); add(t182351, Value((num(h4_81672) * 0.2))); })}), listed({add(x_81669, Value((num(d_81701) * (num(rr2_81685) - 0.16)))), ({ Value t182352 = add(y_81671, h4_81672); add(t182352, Value((num(h4_81672) * 0.085))); })})}), q2_81686}; invoke(t182349, NM(274), SITE(120908), t182350, uint32_t(2)); }); });
}
}
return undefined;
}
// function 97661
Value w13471(const Call& c) { (void)c;   const Value x_81704 = c.fn->held_()[0]; const Value R4_81705 = c.fn->held_()[1]; const Value k_81708 = c.fn->held_()[2]; const Value y_81706 = c.fn->held_()[3];  Value d_81710 = c[0]; 
return listed({listed({listed({Value(({ Value t182365 = add(x_81704, Value((num(d_81710) * num(R4_81705)))); (num(t182365) - (0.5 * num(k_81708))); })), Value((num(y_81706) - 0.1))}), listed({({ Value t182366 = add(x_81704, Value((num(d_81710) * num(R4_81705)))); add(t182366, Value((0.5 * num(k_81708)))); }), add(y_81706, Value((1.3 * num(k_81708))))})}), listed({listed({({ Value t182367 = add(x_81704, Value((num(d_81710) * num(R4_81705)))); add(t182367, Value((0.5 * num(k_81708)))); }), Value((num(y_81706) - 0.1))}), listed({Value(({ Value t182368 = add(x_81704, Value((num(d_81710) * num(R4_81705)))); (num(t182368) - (0.5 * num(k_81708))); })), add(y_81706, Value((1.3 * num(k_81708))))})})});
}
// flowerfield 101025
Value w13638(const Call& c) { Globals& G = *now_; (void)c;     Value K_82749 = c[0]; Value i_82750 = c[1]; Value T5_82751 = c[2]; 
Value P15_82752 = ({ const Value t184497[] = {K_82749, T5_82751}; call(G.at7_3331, undefined, t184497, uint32_t(2)); }); const Value t184498 = K_82749; needObject(t184498); Value c2_82753 = get(t184498, NM(159), SITE(121930)); Value L3_82754 = get(t184498, NM(191), SITE(121931)); Value d_82755 = ({ const Value t184499[] = {K_82749}; call(G.dayOf2_3212, undefined, t184499, uint32_t(1)); }); Value s2_82756 = get(i_82750, NM(136), SITE(121932)); Value now4_82757 = ({ const Value t184500 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(8772)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(8773)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(8774)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(8775)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(8776)})}); ({ const Value t184501[] = {Value(function(w13639, "", 1, {d_82755}, 2))}; invoke(t184500, NM(380), SITE(121933), t184501, uint32_t(1)); }); }); double W9_82758 = 27.0;
(void)({ const Value t184502 = P15_82752; ({ const Value t184503[] = {listed({listed({Value((-W9_82758)), Value(0.0)}), listed({Value(((-W9_82758) + 4.0)), Value(3.0)}), listed({Value((W9_82758 - 4.0)), Value(3.0)}), listed({Value(W9_82758), Value(0.0)}), listed({Value((W9_82758 + 2.0)), Value((-1.0))}), listed({Value(((-W9_82758) - 2.0)), Value((-1.0))})}), ({ const Value t184504 = K_82749; ({ const Value t184505[] = {({ const Value t184506 = K_82749; ({ const Value t184507[] = {({ const Value t184508 = K_82749; ({ const Value t184509[] = {({ const Value t184510 = L3_82754; ({ const Value t184511[] = {(truthy(now4_82757) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t184510, NM(296), SITE(121934), t184511, uint32_t(1)); }); })}; invoke(t184508, NM(309), SITE(121935), t184509, uint32_t(1)); }); }), get(L3_82754, NM(79), SITE(121936)), Value(0.1)}; invoke(t184506, NM(263), SITE(121937), t184507, uint32_t(3)); }); })}; invoke(t184504, NM(262), SITE(121938), t184505, uint32_t(1)); }); }), Value(false)}; invoke(t184502, NM(274), SITE(121939), t184503, uint32_t(3)); }); });
if (truthy(now4_82757)) {
{
Value q2_82760 = element(now4_82757, 2.0); double a2_82761 = ({ Value t184514 = ({ const Value t184512[] = {d_82755, element(now4_82757, 0.0), add(element(now4_82757, 0.0), Value(9.0))}; call(G.ease_258, undefined, t184512, uint32_t(3)); }); Jmin(Jmin(1.0, num(t184514)), (1.0 - num(({ const Value t184513[] = {d_82755, Value((num(element(now4_82757, 1.0)) - 8.0)), element(now4_82757, 1.0)}; call(G.ease_258, undefined, t184513, uint32_t(3)); })))); });
{ double y_82762 = 0.0;
for (; (y_82762 < 7.0); (y_82762 = (y_82762 + 1.0))) {
{
(void)({ const Value t184516 = c2_82753; invoke(t184516, NM(179), SITE(121940), nullptr, uint32_t(0)); });
{ double e_82763 = 0.0;
for (; (e_82763 < 90.0); (e_82763 = (e_82763 + 1.0))) {
{
double x_82764 = ({ double t184521 = ((-W9_82758) + (({ double t184520 = ((W9_82758 * 2.0) - (y_82762 * 1.1)); (t184520 * num(({ double t184519 = e_82763; add(Value(t184519), ({ const Value t184518[] = {s2_82756, Value(e_82763), Value(y_82762)}; call(G.hash_259, undefined, t184518, uint32_t(3)); })); }))); }) / 90.0)); (t184521 + (y_82762 * 0.55)); }); double yy_82765 = ({ double t184523 = ((-0.9) + (y_82762 * 0.62)); (t184523 + (0.2 * num(({ const Value t184522[] = {s2_82756, Value(e_82763), Value((y_82762 + 9.0))}; call(G.hash_259, undefined, t184522, uint32_t(3)); })))); }); double R4_82766 = Jmax(1.0, ({ double t184524 = (0.26 - (0.018 * y_82762)); (t184524 * num(get(P15_82752, NM(264), SITE(121941)))); }));
(void)({ const Value t184525 = c2_82753; ({ const Value t184526[] = {add(({ const Value t184527 = P15_82752; ({ const Value t184528[] = {Value(x_82764)}; invoke(t184527, NM(113), SITE(121942), t184528, uint32_t(1)); }); }), Value(R4_82766)), ({ const Value t184529 = P15_82752; ({ const Value t184530[] = {Value(yy_82765)}; invoke(t184529, NM(270), SITE(121943), t184530, uint32_t(1)); }); })}; invoke(t184525, NM(186), SITE(121944), t184526, uint32_t(2)); }); });
(void)({ const Value t184531 = c2_82753; ({ const Value t184532[] = {({ const Value t184533 = P15_82752; ({ const Value t184534[] = {Value(x_82764)}; invoke(t184533, NM(113), SITE(121945), t184534, uint32_t(1)); }); }), ({ const Value t184535 = P15_82752; ({ const Value t184536[] = {Value(yy_82765)}; invoke(t184535, NM(270), SITE(121946), t184536, uint32_t(1)); }); }), Value(R4_82766), Value(0.0), Value(G.TAU54_3203)}; invoke(t184531, NM(195), SITE(121947), t184532, uint32_t(5)); }); });
}
} }
(void)({ const Value t184545 = ({ const Value t184537 = K_82749; ({ const Value t184538[] = {({ const Value t184539 = K_82749; ({ const Value t184540[] = {({ const Value t184541 = L3_82754; ({ const Value t184542[] = {({ const Value t184543 = K_82749; ({ const Value t184544[] = {q2_82760, (truthy(double(i32(y_82762) & i32(1.0))) ? G.BLACK20_3207 : G.WHITE24_3204), Value(0.08)}; invoke(t184543, NM(263), SITE(121948), t184544, uint32_t(3)); }); })}; invoke(t184541, NM(296), SITE(121949), t184542, uint32_t(1)); }); }), get(L3_82754, NM(79), SITE(121950)), Value(0.12)}; invoke(t184539, NM(263), SITE(121951), t184540, uint32_t(3)); }); }), Value(a2_82761)}; invoke(t184537, NM(262), SITE(121952), t184538, uint32_t(2)); }); }); set(c2_82753, NM(27), t184545, SITE(121953)); t184545; });
(void)({ const Value t184546 = c2_82753; invoke(t184546, NM(181), SITE(121954), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t184547 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3738(K_82749, P15_82752, (W9_82758 - 1.0), 2.8, t184547, element(now4_82757, 3.0), undefined); });
}
}
if (truthy(({ const Value t184548 = now4_82757; !truthy(t184548) ? t184548 : Value(less(get(L3_82754, NM(292), SITE(121955)), Value(0.4), 1)); }))) {
(void)({ const Value t184549[] = {K_82749, get(i_82750, NM(78), SITE(121956)), Value((num(get(i_82750, NM(138), SITE(121957))) - 1.0)), Value(4.0), s2_82756, Value(30.0), made(SHAPE(119), {TX(718)})}; call(G.crowd_3333, undefined, t184549, uint32_t(7)); });
}
return undefined;
}
// plain6 101499
Value w13682(const Call& c) { (void)c;     Value q2_83093 = c[0]; 
return Value((((less(get(q2_83093, NM(594), SITE(122473)), Value(0.5), 1) && less(get(q2_83093, NM(145), SITE(122474)), Value(1.02), 0)) && less(get(q2_83093, NM(264), SITE(122475)), Value(1.02), 0)) && equal(get(q2_83093, NM(4), SITE(122476)), Value(0.0))));
}
// mast3 101741
Value w13703(const Call& c) { Globals& G = *now_; (void)c;     Value K_83195 = c[0]; Value P15_83196 = c[1]; Value a2_83197 = c[2]; Value h4_83198 = c[3]; 
return ({ const Value t185752 = P15_83196; ({ const Value t185753[] = {listed({listed({listed({a2_83197, Value(0.0)}), listed({a2_83197, h4_83198})})}), ({ const Value t185755 = ({ const Value t185754[] = {K_83195}; call(G.near6_2489, undefined, t185754, uint32_t(1)); }); ({ const Value t185756[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t185755, undefined, t185756, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_83196, NM(264), SITE(122589))))))}; invoke(t185752, NM(275), SITE(122590), t185753, uint32_t(3)); }); });
}
// function 103205
Value w13863(const Call& c) { (void)c;     Value i_84117 = c[0]; 
return get(i_84117, NM(78), SITE(124035));
}
// see3 104366
Value f13950(Value q2_84480, Box* w_84477, Box* h4_84478) { 
if (!truthy(q2_84480)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_84480, 0.0))), TX(1846))) {
{
(void)(w_84477->v = Value(({ Value t188927 = w_84477->v; double t188928 = std::fabs(num(element(q2_84480, 0.0))); Jmax(Jmax(num(t188927), t188928), (less(lengthOf(q2_84480, SITE(124476)), Value(2.0), 1) ? std::fabs(num(element(q2_84480, 2.0))) : 0.0)); })));
(void)(h4_84478->v = Value(({ Value t188929 = h4_84478->v; Value t188930 = element(q2_84480, 1.0); Jmax(Jmax(num(t188929), num(t188930)), num((less(lengthOf(q2_84480, SITE(124477)), Value(3.0), 1) ? element(q2_84480, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t188931 = global(NM(174), SITE(124478)); ({ const Value t188932[] = {q2_84480}; invoke(t188931, NM(1501), SITE(124479), t188932, uint32_t(1)); }); }))) {
for (Walk t188933(q2_84480); t188933.next();) { Value p_84481 = t188933.now();
(void)f13950(p_84481, w_84477, h4_84478);
}
}
(void)f13950(get(q2_84480, NM(228), SITE(124480)), w_84477, h4_84478);
(void)f13950(get(q2_84480, NM(665), SITE(124481)), w_84477, h4_84478);
(void)f13950(get(q2_84480, NM(229), SITE(124482)), w_84477, h4_84478);
(void)f13950(get(q2_84480, NM(594), SITE(124483)), w_84477, h4_84478);
(void)f13950(get(q2_84480, NM(362), SITE(124484)), w_84477, h4_84478);
return undefined;
}
// needles 105305
Value w13997(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84624 = c[0]; Value K_84625 = c[1]; Value k_84626 = c[2]; 
Value d_84627 = ({ const Value t189128 = get(sc_84624, NM(358), SITE(124648)); !t189128.none() ? t189128 : Value(200.0); });
(void)({ const Value t189136 = ({ const Value t189129[] = {get(K_84625, NM(159), SITE(124649)), ({ const Value t189130[] = {G.STRAW2_3525, G.RAINS_3526, Value(({ Value t189133 = ({ const Value t189131[] = {d_84627, Value(172.0), Value(192.0)}; call(G.ease_258, undefined, t189131, uint32_t(3)); }); (num(t189133) * (1.0 - num(({ const Value t189132[] = {d_84627, Value(265.0), Value(292.0)}; call(G.ease_258, undefined, t189132, uint32_t(3)); })))); }))}; call(G.mixc6_3517, undefined, t189130, uint32_t(3)); }), Value(({ double t189135 = (0.85 * num(k_84626)); (t189135 * num(({ const Value t189134[] = {get(K_84625, NM(444), SITE(124650)), Value(0.2), Value(0.5)}; call(G.ease_258, undefined, t189134, uint32_t(3)); }))); }))}; call(G.mixc6_3517, undefined, t189129, uint32_t(3)); }); set(K_84625, NM(159), t189136, SITE(124651)); t189136; });
(void)({ const Value t189137 = K_84625; const Value t189139 = get(t189137, NM(1323), SITE(124652)); const double t189140 = (num(t189139) * (1.0 - (0.8 * num(k_84626)))); set(t189137, NM(1323), Value(t189140), SITE(124653)); t189140; });
if (truthy(get(K_84625, NM(891), SITE(124654)))) {
(void)({ const Value t189142 = ({ const Value t189141[] = {get(K_84625, NM(891), SITE(124655)), G.CHIR_3527, k_84626}; call(G.mixc6_3517, undefined, t189141, uint32_t(3)); }); set(K_84625, NM(891), t189142, SITE(124656)); t189142; });
}
return undefined;
}
// front4 106810
Value w14126(const Call& c) { Globals& G = *now_; (void)c;     Value w_85467 = c[0]; Value X_85468 = c[1]; 
for (Walk t190362(({ const Value t190363[] = {w_85467, X_85468}; call(G.near10_3612, undefined, t190363, uint32_t(2)); })); t190362.next();) { Value t_85469 = t190362.now();
{
double e_85470 = ({ double t190364 = (num(X_85468) - num(get(t_85469, NM(78), SITE(125341)))); Jmin(t190364, (num(get(t_85469, NM(76), SITE(125342))) - num(X_85468))); });
if (((e_85470 < 0.0) && (e_85470 >= ((-G.RUN3_3604) - 0.01)))) {
return Value(e_85470);
}
}
}
return null;
}
// palm 108290
Value w14210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86034 = c[0]; Value d_86035 = c[1]; Value h4_86036 = c[2]; 
(void)({ const Value t191462 = self; ({ const Value t191463[] = {X_86034, d_86035}; invoke(t191462, NM(54), SITE(125885), t191463, uint32_t(2)); }); });
double lean5_86037 = (0.8 * (num(({ const Value t191464 = self; invoke(t191464, NM(157), SITE(125886), nullptr, uint32_t(0)); })) - 0.5)); Value T5_86038 = add(X_86034, Value(((lean5_86037 * num(h4_86036)) * 0.3)));
{ double i_86039 = 0.0;
for (; (i_86039 < 4.0); (i_86039 = (i_86039 + 1.0))) {
{
double u_86040 = (i_86039 / 4.0); double v_86041 = ((i_86039 + 1.0) / 4.0); double w_86042 = (0.17 - (0.02 * i_86039));
(void)({ const Value t191466 = self; ({ const Value t191467[] = {listed({listed({Value((num(f14211(u_86040, X_86034, lean5_86037, h4_86036)) - w_86042)), Value((num(h4_86036) * u_86040)), d_86035}), listed({add(f14211(u_86040, X_86034, lean5_86037, h4_86036), Value(w_86042)), Value((num(h4_86036) * u_86040)), d_86035}), listed({add(f14211(v_86041, X_86034, lean5_86037, h4_86036), Value((w_86042 * 0.9))), Value((num(h4_86036) * v_86041)), d_86035}), listed({Value((num(f14211(v_86041, X_86034, lean5_86037, h4_86036)) - (w_86042 * 0.9))), Value((num(h4_86036) * v_86041)), d_86035})}), ({ const Value t191468[] = {get(G.C2_3649, NM(229), SITE(125887)), Value((truthy(double(i32(i_86039) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim8_3648, undefined, t191468, uint32_t(2)); })}; invoke(t191466, NM(688), SITE(125888), t191467, uint32_t(2)); }); });
}
} }
{ double i_86045 = 0.0;
for (; (i_86045 < 9.0); (i_86045 = (i_86045 + 1.0))) {
{
double a2_86046 = ((((i_86045 / 9.0) * M_PI) * 2.0) + 0.3); double L3_86047 = (2.1 + (0.5 * num(({ const Value t191470 = self; invoke(t191470, NM(157), SITE(125889), nullptr, uint32_t(0)); })))); double x_86048 = (std::cos(a2_86046) * L3_86047); double z_86049 = ((std::sin(a2_86046) * L3_86047) * 0.8); double up6_86050 = (0.35 + (0.3 * num(({ const Value t191471 = self; invoke(t191471, NM(157), SITE(125890), nullptr, uint32_t(0)); })))); double dn_86051 = (0.5 + (0.5 * num(({ const Value t191472 = self; invoke(t191472, NM(157), SITE(125891), nullptr, uint32_t(0)); })))); double w_86052 = 0.26; Value c2_86053 = ({ const Value t191473[] = {get(G.C2_3649, NM(891), SITE(125892)), Value((0.8 + (0.35 * num(({ const Value t191474 = self; invoke(t191474, NM(157), SITE(125893), nullptr, uint32_t(0)); })))))}; call(G.dim8_3648, undefined, t191473, uint32_t(2)); });
(void)({ const Value t191475 = self; ({ const Value t191476[] = {listed({listed({T5_86038, h4_86036, d_86035}), listed({add(T5_86038, Value((x_86048 * 0.5))), Value((num(add(h4_86036, Value(up6_86050))) - w_86052)), add(d_86035, Value((z_86049 * 0.5)))}), listed({add(T5_86038, Value((x_86048 * 0.55))), add(add(h4_86036, Value(up6_86050)), Value((w_86052 * 0.7))), add(d_86035, Value((z_86049 * 0.55)))}), listed({T5_86038, add(h4_86036, Value(0.12)), d_86035})}), c2_86053, Value(3.0), Value(1.0)}; invoke(t191475, NM(688), SITE(125894), t191476, uint32_t(4)); }); });
(void)({ const Value t191477 = self; ({ const Value t191478[] = {listed({listed({add(T5_86038, Value((x_86048 * 0.5))), Value((num(add(h4_86036, Value(up6_86050))) - w_86052)), add(d_86035, Value((z_86049 * 0.5)))}), listed({add(T5_86038, Value(x_86048)), Value(((num(add(h4_86036, Value(up6_86050))) - dn_86051) - 0.3)), add(d_86035, Value(z_86049))}), listed({add(T5_86038, Value(x_86048)), Value(((num(add(h4_86036, Value(up6_86050))) - dn_86051) - 0.2)), add(d_86035, Value(z_86049))}), listed({add(T5_86038, Value((x_86048 * 0.55))), add(add(h4_86036, Value(up6_86050)), Value((w_86052 * 0.7))), add(d_86035, Value((z_86049 * 0.55)))})}), ({ const Value t191479[] = {c2_86053, Value(0.88)}; call(G.dim8_3648, undefined, t191479, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t191477, NM(688), SITE(125895), t191478, uint32_t(4)); }); });
}
} }
return undefined;
}
// hands 109516
Value w14300(const Call& c) { Globals& G = *now_; (void)c;     Value hour_86567 = c[0]; 
double min12_86568 = std::floor(((num(add(hour_86567, Value(G.FAST2_3667))) * 60.0) + 0.000001)); double h4_86569 = ((Jmod((Jmod((min12_86568 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_86570 = ((Jmod((Jmod((min12_86568 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f14301(h4_86569, 0.52, 0.085), f14301(m3_86570, 0.84, 0.055)});
}
// g 110939
Value f14407(Value v_87044, Value f3_87045) { 
return (equal(Value(kindOf(v_87044)), TX(125)) ? ({ const Value t193954[] = {f3_87045}; call(v_87044, undefined, t193954, uint32_t(1)); }) : v_87044);
}
// function 111048
Value w14440(const Call& c) { (void)c;     Value f3_87169 = c[0]; 
return add(get(f3_87169, NM(1714), SITE(127476)), Value(0.8));
}
// function 111122
Value w14450(const Call& c) { (void)c;     Value i_87250 = c[0]; 
return Value((equal(get(i_87250, NM(57), SITE(127563)), TX(41)) || (equal(get(i_87250, NM(57), SITE(127564)), TX(42)) && ({ Value t194410 = get(i_87250, NM(136), SITE(127565)); !equal(t194410, ({ 0.0; undefined; })); }))));
}
// V4 111160
Value f14462(Value o_87322, Value y03_87323, double T5_87324, double u_87325, Value h4_87227, double into2_87319, Value F6_87232, Value s2_87297, Value pt_87233) { Globals& G = *now_; 
Value y_87326 = ({ const Value t194448[] = {y03_87323, Value(T5_87324), Value(u_87325)}; call(G.mix3_256, undefined, t194448, uint32_t(3)); }); double e_87327 = (({ double t194452 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t194449[] = {get(h4_87227, NM(136), SITE(127578)), Value(76.0), Value(((num(o_87322) / 11.0) + 50.0)), Value(((num(y_87326) / 9.0) + ((into2_87319 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_260, undefined, t194449, uint32_t(4)); }))))) * 5.0); (t194452 * num(({ const Value t194450[] = {Value(({ Value t194451 = add(o_87322, Value(2.3)); Jhypot(num(t194451), (num(y_87326) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_258, undefined, t194450, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_87325) * 5.0))); Value g2_87328 = ({ const Value t194453[] = {add(s2_87297, Value((into2_87319 * e_87327)))}; call(F6_87232, undefined, t194453, uint32_t(1)); });
return listed({({ const Value t194454[] = {g2_87328, o_87322, y_87326}; call(pt_87233, undefined, t194454, uint32_t(3)); }), listed({add(o_87322, Value(e_87327)), y_87326}), Value(e_87327)});
}
// at15 111216
Value f14471(Value p_87405, Value o_87406, Value y_87407, Value pt_87388) { 
return ({ const Value t194545[] = {p_87405, o_87406, Value((num(y_87407) - num(get(p_87405, NM(220), SITE(127628)))))}; call(pt_87388, undefined, t194545, uint32_t(3)); });
}
Value w14471(const Call& c) { (void)c; const Value pt_87388 = c.fn->held_()[0]; return Value(f14471(c[0], c[1], c[2], pt_87388)); }
// u 111250
double f14483(Value v_87439, double x_87437, Value e_87436) { 
return (x_87437 + (({ Value t194552 = add(v_87439, Value(6.0)); (num(t194552) * num(get(e_87436, NM(813), SITE(127637)))); }) / 12.0));
}
// F6 111973
Value f14643(Value s2_88251, Value sc_88238, Value out10_88239) { 
return ({ const Value t195705 = sc_88238; ({ const Value t195706[] = {s2_88251, out10_88239}; invoke(t195705, NM(193), SITE(128573), t195706, uint32_t(2)); }); });
}
// rnd2 113711
Value w14739(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_3832 = ({ double t196109 = G.seed_3832; double(i32(t196109) ^ i32(double(int32_t(u32(G.seed_3832) << (u32(13.0) & 31))))); }));
(void)(G.seed_3832 = ({ double t196110 = G.seed_3832; double(i32(t196110) ^ i32(double(u32(G.seed_3832) >> (u32(17.0) & 31)))); }));
(void)(G.seed_3832 = ({ double t196111 = G.seed_3832; double(i32(t196111) ^ i32(double(int32_t(u32(G.seed_3832) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_3832) >> (u32(0.0) & 31)) / 4294967296.0));
}
// nevada 115265
Value w14789(const Call& c) { (void)c;     Value K_88756 = c[0]; Value n3_88757 = c[1]; Value z_88758 = c[2]; 
return f2715(K_88756, z_88758);
}
// worn 115718
Value w14835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88888 = c[0]; Value side7_88889 = c[1]; Value h4_88890 = c[2]; Value d_88891 = c[3]; 
Value H6_88892 = ({ const Value t197107 = get(p_88888, NM(220), SITE(129613)); !t197107.none() ? t197107 : ({ const Value t197105 = get(self, NM(4), SITE(129614)); ({ const Value t197106[] = {get(p_88888, NM(78), SITE(129615))}; invoke(t197105, NM(42), SITE(129616), t197106, uint32_t(1)); }); }); }); double rise_88893 = ((num(h4_88890) - num(H6_88892)) - 3.0); Value X_88894 = get(p_88888, NM(78), SITE(129617));
if (truthy(({ const Value t197110 = ({ const Value t197109 = ({ const Value t197108 = get(self, NM(350), SITE(129618)); truthy(t197108) ? t197108 : get(get(self, NM(4), SITE(129619)), NM(122), SITE(129620)); }); truthy(t197109) ? t197109 : Value(less(d_88891, Value(24.0), 0)); }); truthy(t197110) ? t197110 : Value((rise_88893 < 2.0)); }))) {
return h4_88890;
}
Value steep3_88895 = ({ const Value t197111[] = {Value((rise_88893 / num(d_88891))), Value(0.1), Value(0.42)}; call(G.ease_258, undefined, t197111, uint32_t(3)); });
if (less(steep3_88895, Value(0.02), 0)) {
return h4_88890;
}
Value sd_88896 = ({ Value t197112 = get(get(self, NM(4), SITE(129621)), NM(136), SITE(129622)); add(t197112, Value((less(side7_88889, Value(0.0), 0) ? 0.0 : 5.0))); }); Value x_88897 = add(X_88894, Value((34.0 * num(({ const Value t197113[] = {sd_88896, Value(1400.0), Value((num(d_88891) / 130.0)), Value((num(X_88894) / 420.0))}; call(G.noise2_261, undefined, t197113, uint32_t(4)); }))))); Value far7_88898 = ({ const Value t197114[] = {d_88891, Value(260.0), Value(900.0)}; call(G.ease_258, undefined, t197114, uint32_t(3)); }); double a2_88900 = (less(far7_88898, Value(1.0), 0) ? ({ double t197116 = f14836(({ const Value t197115[] = {sd_88896, Value(1401.0), Value((num(x_88897) / 62.0))}; call(G.noise_260, undefined, t197115, uint32_t(3)); })); (t197116 * (1.0 - num(far7_88898))); }) : 0.0); double b_88901 = f14836(({ const Value t197117[] = {sd_88896, Value(1402.0), Value((num(x_88897) / 190.0)), Value((num(d_88891) / 1500.0))}; call(G.noise2_261, undefined, t197117, uint32_t(4)); }));
return Value((num(h4_88890) - ({ double t197119 = ((num(steep3_88895) * num(({ const Value t197118[] = {d_88891, Value(24.0), Value(75.0)}; call(G.ease_258, undefined, t197118, uint32_t(3)); }))) * Jmin(44.0, (rise_88893 * 0.22))); (t197119 * ((0.55 * a2_88900) + ((0.45 + (0.55 * num(far7_88898))) * b_88901))); })));
}
// calm_ 115828
Value w14847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89002 = c[0]; Value side7_89003 = c[1]; Value o_89004 = c[2]; Value z_89005 = c[3]; 
Value f0_89006 = Value(function(w14848, "f0", 1, {side7_89003, z_89005, self}, 2)); Value k_89007 = (less(side7_89003, Value(0.0), 0) ? get(p_89002, NM(1766), SITE(129725)) : get(p_89002, NM(1415), SITE(129726)));
if ((!less(k_89007, Value(0.00002), 1) || less(o_89004, Value(80.0), 0))) {
return ({ const Value t197298[] = {get(p_89002, NM(78), SITE(129727))}; call(f0_89006, undefined, t197298, uint32_t(1)); });
}
double b0_89008 = std::fabs(num(({ const Value t197299[] = {p_89002, Value((num(side7_89003) * num(o_89004)))}; call(G.bow2_3457, undefined, t197299, uint32_t(2)); }))); double r0_89009 = ((b0_89008 * num(k_89007)) / 0.9); double out10_89010 = (truthy(get(self, NM(350), SITE(129728))) ? 0.0 : ({ Value t197302 = ({ const Value t197300[] = {Value(r0_89009), Value(0.5), Value(0.85)}; call(G.ease_258, undefined, t197300, uint32_t(3)); }); Jmax(num(t197302), num(({ const Value t197301[] = {Value((num(o_89004) - b0_89008)), Value(120.0), Value(480.0)}; call(G.ease_258, undefined, t197301, uint32_t(3)); }))); })); Value H8_89011 = ((out10_89010 > 0.0) ? ({ const Value t197303[] = {Value((num(({ const Value t197304 = get(self, NM(4), SITE(129729)); ({ const Value t197305[] = {get(p_89002, NM(78), SITE(129730))}; invoke(t197304, NM(42), SITE(129731), t197305, uint32_t(1)); }); })) - 8.0)), ({ const Value t197306 = self; ({ const Value t197307[] = {get(p_89002, NM(78), SITE(129732)), o_89004}; invoke(t197306, NM(3258), SITE(129733), t197307, uint32_t(2)); }); }), Value(({ Value t197310 = ({ const Value t197308[] = {Value(r0_89009), Value(0.55), Value(0.98)}; call(G.ease_258, undefined, t197308, uint32_t(3)); }); Jmax(num(t197310), num(({ const Value t197309[] = {Value((num(o_89004) - b0_89008)), Value(200.0), Value(800.0)}; call(G.ease_258, undefined, t197309, uint32_t(3)); }))); }))}; call(G.mix3_256, undefined, t197303, uint32_t(3)); }) : Value(0.0));
Value u_89013 = ({ const Value t197311[] = {Value((num(k_89007) * std::fabs(num(({ const Value t197312[] = {p_89002, o_89004}; call(G.bow2_3457, undefined, t197312, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_258, undefined, t197311, uint32_t(3)); });
if (less(u_89013, Value(0.02), 0)) {
return f14849(get(p_89002, NM(78), SITE(129734)), f0_89006, out10_89010, H8_89011);
}
double W9_89014 = (num(u_89013) * Jmin(620.0, (0.8 / num(k_89007))));
Value at__89015 = ({ Value t197317 = get(p_89002, NM(78), SITE(129735)); add(t197317, Value((truthy(get(self, NM(350), SITE(129738))) ? 0.0 : ({ double t197316 = ((num(u_89013) * num(({ const Value t197313[] = {o_89004, Value(400.0), Value(1300.0)}; call(G.ease_258, undefined, t197313, uint32_t(3)); }))) * 0.7); (t197316 * num(({ const Value t197314 = self; ({ const Value t197315[] = {get(p_89002, NM(78), SITE(129736)), o_89004}; invoke(t197314, NM(2477), SITE(129737), t197315, uint32_t(2)); }); }))); })))); });
double a2_89016 = 0.0; double n3_89017 = 0.0;
{ double e_89022 = (-3.0);
for (; (e_89022 <= 3.0); (e_89022 = (e_89022 + 1.0))) {
{
double g_89023 = (1.0 - (std::fabs(e_89022) / 4.5));
(void)(a2_89016 = ({ double t197319 = a2_89016; (t197319 + (g_89023 * num(f14849(add(at__89015, Value(((e_89022 * W9_89014) / 3.0))), f0_89006, out10_89010, H8_89011)))); }));
(void)(n3_89017 = (n3_89017 + g_89023));
}
} }
(void)(a2_89016 = ({ double t197320 = a2_89016; (t197320 / n3_89017); }));
double v_89018 = (truthy(get(self, NM(350), SITE(129739))) ? 0.0 : (num(u_89013) * num(({ const Value t197321[] = {o_89004, Value(480.0), Value(1250.0)}; call(G.ease_258, undefined, t197321, uint32_t(3)); }))));
if ((v_89018 > 0.0)) {
{
Value sd_89024 = get(get(self, NM(4), SITE(129740)), NM(136), SITE(129741)); double q2_89025 = ({ double t197324 = (26.0 * num(({ const Value t197322[] = {sd_89024, Value(633.0), Value((num(o_89004) / 830.0)), Value((num(get(p_89002, NM(78), SITE(129742))) / 210.0))}; call(G.noise2_261, undefined, t197322, uint32_t(4)); }))); (t197324 + (13.0 * num(({ const Value t197323[] = {sd_89024, Value(634.0), Value((num(o_89004) / 390.0)), Value((num(get(p_89002, NM(78), SITE(129743))) / 90.0))}; call(G.noise2_261, undefined, t197323, uint32_t(4)); })))); });
(void)(a2_89016 = ({ double t197327 = a2_89016; (t197327 + (v_89018 * ((q2_89025 > 0.0) ? q2_89025 : (q2_89025 * num(({ const Value t197325 = get(self, NM(79), SITE(129744)); ({ const Value t197326[] = {get(p_89002, NM(78), SITE(129745)), Value(100.0)}; invoke(t197325, NM(3040), SITE(129746), t197326, uint32_t(2)); }); })))))); }));
}
}
return Value(a2_89016);
}
// function 116757
Value w15007(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89856 = c.fn->held_()[0];  Value i_89861 = c[0]; 
return Value(((equal(get(i_89861, NM(57), SITE(131249)), TX(41)) || (equal(get(i_89861, NM(57), SITE(131250)), TX(42)) && ({ Value t199033 = get(i_89861, NM(136), SITE(131251)); !equal(t199033, ({ 0.0; undefined; })); }))) && ({ double t199034 = std::fabs((num(s2_89856) - num(get(i_89861, NM(78), SITE(131252))))); less(Value(t199034), add(get(G.STOP_811, NM(130), SITE(131253)), Value(40.0)), 0); })));
}
// stand 117429
Value w15102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90460 = c[0]; Value out10_90461 = c[1]; Value p_90462 = c[2]; Value o_90463 = c[3]; Value H6_90464 = c[4]; Value flip4_90465 = c[5]; Value t200340 = c[6]; if (t200340.undef()) t200340 = Value(0.0); Value down5_90466 = t200340; 
Value far0_90467 = o_90463;
(void)(o_90463 = ({ const Value t200341[] = {p_90462, o_90463}; call(G.bow2_3457, undefined, t200341, uint32_t(2)); }));
Value c2_90468 = get(i_90460, NM(1730), SITE(132726)); Value y02_90469 = ({ double t200342 = (num(H6_90464) - num(get(out10_90461, NM(8), SITE(132727)))); add(Value(t200342), get(c2_90468, NM(256), SITE(132728))); }); Value y12_90470 = ({ double t200343 = (num(H6_90464) - num(get(out10_90461, NM(8), SITE(132729)))); add(Value(t200343), get(c2_90468, NM(257), SITE(132730))); }); Value a2_90471 = listed({({ Value t200346 = get(p_90462, NM(7), SITE(132731)); add(t200346, Value(({ Value t200345 = get(p_90462, NM(159), SITE(132732)); (num(t200345) * num(({ Value t200344 = o_90463; add(t200344, get(c2_90468, NM(254), SITE(132733))); }))); }))); }), ({ Value t200349 = get(p_90462, NM(138), SITE(132734)); add(t200349, Value(({ Value t200348 = get(p_90462, NM(145), SITE(132735)); (num(t200348) * num(({ Value t200347 = o_90463; add(t200347, get(c2_90468, NM(254), SITE(132736))); }))); }))); })}); Value b_90472 = listed({({ Value t200352 = get(p_90462, NM(7), SITE(132737)); add(t200352, Value(({ Value t200351 = get(p_90462, NM(159), SITE(132738)); (num(t200351) * num(({ Value t200350 = o_90463; add(t200350, get(c2_90468, NM(255), SITE(132739))); }))); }))); }), ({ Value t200355 = get(p_90462, NM(138), SITE(132740)); add(t200355, Value(({ Value t200354 = get(p_90462, NM(145), SITE(132741)); (num(t200354) * num(({ Value t200353 = o_90463; add(t200353, get(c2_90468, NM(255), SITE(132742))); }))); }))); })}); double u0_90473 = (truthy(flip4_90465) ? 1.0 : 0.0); double u1_90474 = (1.0 - u0_90473);
(void)({ const Value t200356 = self; ({ const Value t200357[] = {i_90460, out10_90461, p_90462, far0_90467, H6_90464, a2_90471, b_90472, y02_90469, Value(u0_90473), Value(u1_90474)}; invoke(t200356, NM(3295), SITE(132743), t200357, uint32_t(10)); }); });
Value V4_90475 = listed({element(a2_90471, 0.0), y02_90469, element(a2_90471, 1.0), Value(u0_90473), Value(1.0), element(b_90472, 0.0), y02_90469, element(b_90472, 1.0), Value(u1_90474), Value(1.0), element(b_90472, 0.0), y12_90470, element(b_90472, 1.0), Value(u1_90474), Value(0.0), element(a2_90471, 0.0), y02_90469, element(a2_90471, 1.0), Value(u0_90473), Value(1.0), element(b_90472, 0.0), y12_90470, element(b_90472, 1.0), Value(u1_90474), Value(0.0), element(a2_90471, 0.0), y12_90470, element(a2_90471, 1.0), Value(u0_90473), Value(0.0)});
if ((less(down5_90466, Value((-0.04)), 0) || (equal(get(i_90460, NM(57), SITE(132744)), TX(1330)) && less(get(c2_90468, NM(256), SITE(132745)), Value(0.04), 1)))) {
(void)({ const Value t200358 = self; ({ const Value t200359[] = {V4_90475, element(a2_90471, 0.0), element(a2_90471, 1.0), Value(u0_90473), element(b_90472, 0.0), element(b_90472, 1.0), Value(u1_90474), Value((num(H6_90464) - num(get(out10_90461, NM(8), SITE(132746))))), y02_90469, Value((num(down5_90466) - 0.2)), c2_90468}; invoke(t200358, NM(97), SITE(132747), t200359, uint32_t(11)); }); });
}
(void)({ const Value t200363 = ({ const Value t200360 = get(self, NM(338), SITE(132748)); ({ const Value t200361[] = {TX(2507), ({ const Value t200362[] = {V4_90475}; construct(global(NM(539), SITE(132749)), t200362, uint32_t(1)); })}; invoke(t200360, NM(1797), SITE(132750), t200361, uint32_t(2)); }); }); set(i_90460, NM(264), t200363, SITE(132751)); t200363; });
return undefined;
}
// terrace 117469
Value w15107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90539 = c[0]; Value out10_90540 = c[1]; 
Value c2_90541 = get(i_90539, NM(1730), SITE(132842)); Value L3_90542 = ({ const Value t200443[] = {Value(60.0)}; construct(G.Heap_3962, t200443, uint32_t(1)); }); Value sg_90543 = get(i_90539, NM(114), SITE(132843)); Value F6_90544 = get(i_90539, NM(208), SITE(132844)); double x02_90545 = (num(({ Value t200444 = get(i_90539, NM(420), SITE(132845)); add(t200444, get(c2_90541, NM(254), SITE(132846))); })) - 0.5); Value x12_90546 = add(({ Value t200445 = get(i_90539, NM(420), SITE(132847)); add(t200445, get(c2_90541, NM(255), SITE(132848))); }), Value(0.5)); Value p0_90547 = ({ const Value t200446 = self; ({ const Value t200447[] = {get(i_90539, NM(113), SITE(132849)), out10_90540}; invoke(t200446, NM(193), SITE(132850), t200447, uint32_t(2)); }); }); Value C6_90548 = ({ const Value t200448 = self; ({ const Value t200449[] = {get(({ const Value t200450 = self; ({ const Value t200451[] = {get(i_90539, NM(113), SITE(132851)), ({ const Value t200452 = self; ({ const Value t200453[] = {p0_90547, get(i_90539, NM(420), SITE(132852))}; invoke(t200452, NM(1707), SITE(132853), t200453, uint32_t(2)); }); }), F6_90544, sg_90543}; invoke(t200450, NM(1703), SITE(132854), t200451, uint32_t(4)); }); }), NM(159), SITE(132855))}; invoke(t200448, NM(309), SITE(132856), t200449, uint32_t(1)); }); });
Value land2_90550 = Value(function(w15109, "land2", 2, {out10_90540, sg_90543, self}, 2)); Value pt_90551 = Value(function(w15110, "pt", 3, {out10_90540, self}, 2)); Value W9_90552 = Value(function(w15111, "W9", 2, {}, 2));
double n3_90554 = 6.0; double near13_90555 = (num(get(i_90539, NM(113), SITE(132857))) - 1.6); Value far7_90556 = add(get(i_90539, NM(113), SITE(132858)), Value(7.0));
{ double e_90582 = 0.0;
for (; (e_90582 < n3_90554); (e_90582 = (e_90582 + 1.0))) {
{
Value a2_90583 = ({ const Value t200455[] = {Value(x02_90545), x12_90546, Value((e_90582 / n3_90554))}; call(G.mix3_256, undefined, t200455, uint32_t(3)); }); Value b_90584 = ({ const Value t200456[] = {Value(x02_90545), x12_90546, Value(((e_90582 + 1.0) / n3_90554))}; call(G.mix3_256, undefined, t200456, uint32_t(3)); });
(void)({ Value t200457 = listed({Value(near13_90555), a2_90583, F6_90544}); Value t200458 = listed({Value(near13_90555), b_90584, F6_90544}); Value t200459 = listed({far7_90556, b_90584, F6_90544}); f15112(t200457, t200458, t200459, listed({far7_90556, a2_90583, F6_90544}), 1.03, L3_90542, pt_90551, C6_90548, W9_90552); });
(void)({ Value t200460 = f15114(Value(near13_90555), a2_90583, (-1.0), Value(0.0), F6_90544, land2_90550); Value t200461 = f15114(Value(near13_90555), b_90584, (-1.0), Value(0.0), F6_90544, land2_90550); Value t200462 = listed({Value(near13_90555), b_90584, F6_90544}); f15112(t200460, t200461, t200462, listed({Value(near13_90555), a2_90583, F6_90544}), 0.9, L3_90542, pt_90551, C6_90548, W9_90552); });
}
} }
for (Walk t200463(listed({listed({Value(x02_90545), Value((-1.0))}), listed({x12_90546, Value(1.0)})})); t200463.next();) { const Value t200464 = listOf(t200463.now()); Value x_90585 = element(t200464, 0.0); Value d_90586 = element(t200464, 1.0);
{
Value a2_90587 = f15114(Value(near13_90555), x_90585, 0.0, d_90586, F6_90544, land2_90550); Value b_90588 = f15114(far7_90556, x_90585, 0.0, d_90586, F6_90544, land2_90550);
(void)({ Value t200465 = listed({far7_90556, x_90585, F6_90544}); Value t200466 = listed({Value(near13_90555), x_90585, F6_90544}); f15112(a2_90587, b_90588, t200465, t200466, (less(d_90586, Value(0.0), 0) ? 0.84 : 0.98), L3_90542, pt_90551, C6_90548, W9_90552); });
Value q2_90589 = f15114(Value(near13_90555), x_90585, (-1.0), Value(0.0), F6_90544, land2_90550);
(void)({ Value t200467 = listed({Value(near13_90555), x_90585, F6_90544}); f15112(q2_90589, a2_90587, t200467, listed({Value(near13_90555), x_90585, F6_90544}), 0.88, L3_90542, pt_90551, C6_90548, W9_90552); });
}
}
(void)({ const Value t200471 = ({ const Value t200468 = get(self, NM(338), SITE(132859)); ({ const Value t200469[] = {TX(1854), ({ const Value t200470 = L3_90542; invoke(t200470, NM(673), SITE(132860), nullptr, uint32_t(0)); })}; invoke(t200468, NM(1797), SITE(132861), t200469, uint32_t(2)); }); }); set(i_90539, NM(282), t200471, SITE(132862)); t200471; });
return undefined;
}
// soft7 117769
Value w15150(const Call& c) { (void)c;     Value u_90851 = c[0]; 
(void)(u_90851 = Value(Jmax(0.0, Jmin(1.0, num(u_90851)))));
return Value(({ double t201018 = ({ Value t201017 = u_90851; (num(t201017) * num(u_90851)); }); (t201018 * (3.0 - (2.0 * num(u_90851)))); }));
}
// constructor 118177
Value w15184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_91027 = c[0]; Value t201605 = c[1]; if (t201605.undef()) t201605 = Value(object()); Value o_91028 = t201605; 
(void)({ const Value t201606 = c2_91027; set(self, NM(159), t201606, SITE(134012)); t201606; });
(void)({ const Value t201607 = o_91028; set(self, NM(142), t201607, SITE(134013)); t201607; });
(void)({ const bool t201608 = false; set(self, NM(239), Value(t201608), SITE(134014)); t201608; });
(void)({ const bool t201609 = false; set(self, NM(1204), Value(t201609), SITE(134015)); t201609; });
(void)({ const Value t201610 = null; set(self, NM(89), t201610, SITE(134016)); t201610; });
Value b_91029 = ({ const Value t201611 = get(o_91028, NM(6), SITE(134017)); truthy(t201611) ? t201611 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t201618 = ({ Obj* t201612 = object(7); copyInto(t201612, G.INKS_3985); t201612->put(NM(6), b_91029); t201612->put(NM(1097), ({ const Value t201613 = get(o_91028, NM(1097), SITE(134018)); truthy(t201613) ? t201613 : get(G.INKS_3985, NM(3328), SITE(134019)); })); t201612->put(NM(158), ({ const Value t201614[] = {b_91029, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc12_3984, undefined, t201614, uint32_t(3)); })); t201612->put(NM(223), ({ const Value t201615[] = {b_91029, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc12_3984, undefined, t201615, uint32_t(3)); })); t201612->put(NM(241), ({ const Value t201616[] = {b_91029, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc12_3984, undefined, t201616, uint32_t(3)); })); t201612->put(NM(268), ({ const Value t201617[] = {b_91029, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc12_3984, undefined, t201617, uint32_t(3)); })); Value{t201612}; }); set(self, NM(163), t201618, SITE(134020)); t201618; });
(void)({ const Value t201620 = ({ const Value t201619 = TX(91); set(c2_91027, NM(177), t201619, SITE(134021)); t201619; }); set(c2_91027, NM(176), t201620, SITE(134022)); t201620; });
return self;
}
// lid 120407
Value w15303(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91427 = c[0]; 
(void)({ const Value t202621[] = {P15_91427, ({ const Value t202622[] = {G.PICK_4053}; call(G.shell2_4008, undefined, t202622, uint32_t(1)); }), Value(function(w15304, "", 0, {P15_91427}, 2))}; call(G.inside10_4010, undefined, t202621, uint32_t(3)); });
(void)({ const Value t202623 = P15_91427; ({ const Value t202624[] = {({ const Value t202625[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx2_4003, undefined, t202625, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(1517)}), listed({Value(1.0), TX(1456)})})}; invoke(t202623, NM(265), SITE(134416), t202624, uint32_t(4)); }); });
return undefined;
}
// keip 121501
Value w15390(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91611 = c[0]; Value y_91612 = c[1]; Value t204023 = c[2]; if (t204023.undef()) t204023 = Value(0.0); Value x_91613 = t204023; 
return ({ const Value t204024[] = {P15_91611, y_91612, TX(407), x_91613, G.KEI_4022}; call(G.plate5_7180, undefined, t204024, uint32_t(5)); });
}
// function 121599
Value w15397(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91618 = c.fn->held_()[0];   
(void)({ const Value t204113[] = {P15_91618, Value(26.0), Value(116.0), Value(0.9), Value(0.4)}; call(G.seat_4014, undefined, t204113, uint32_t(5)); });
(void)f4896(P15_91618, Value(26.0), Value(138.0), Value(0.7), 0.5);
return undefined;
}
// back 122669
Value w15470(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91815 = c[0]; 
(void)f4930(P15_91815, 123.0, 118.0, 402.0, made(SHAPE(2135), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t205012 = P15_91815; ({ const Value t205013[] = {({ const Value t205014[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx2_4003, undefined, t205014, uint32_t(4)); }), TX(2615)}; invoke(t205012, NM(126), SITE(135097), t205013, uint32_t(2)); }); });
(void)f4947(P15_91815, Value(112.0), MISSING);
(void)({ const Value t205015[] = {P15_91815, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_4092, undefined, t205015, uint32_t(4)); });
for (Walk t205016(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t205016.next();) { Value x_91816 = t205016.now();
(void)({ const Value t205017 = P15_91815; ({ const Value t205018[] = {({ const Value t205019[] = {Value((num(x_91816) - 4.0)), Value(406.0), add(x_91816, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx2_4003, undefined, t205019, uint32_t(5)); }), TX(46)}; invoke(t205017, NM(201), SITE(135098), t205018, uint32_t(2)); }); });
}
(void)({ const Value t205020[] = {P15_91815, Value(122.0), Value(406.0)}; call(G.tops_4082, undefined, t205020, uint32_t(3)); });
return undefined;
}
// head4 123233
Value w15522(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91950 = c[0]; Value y_91951 = c[1]; Value front6_91952 = c[2]; Value skin3_91953 = c[3]; Value top3_91954 = c[4]; Value brim_91955 = c[5]; 
(void)({ const Value t205717 = P15_91950; ({ const Value t205718[] = {({ const Value t205719[] = {Value((-5.0)), Value((num(y_91951) - 17.0)), Value(5.0), Value((num(y_91951) - 7.0)), Value(2.0)}; call(G.bx2_4003, undefined, t205719, uint32_t(5)); }), skin3_91953}; invoke(t205717, NM(201), SITE(135325), t205718, uint32_t(2)); }); });
(void)({ const Value t205720 = P15_91950; ({ const Value t205721[] = {({ const Value t205722[] = {Value(0.0), y_91951, Value(8.2), Value(10.6)}; call(G.ov2_4004, undefined, t205722, uint32_t(4)); }), (truthy(front6_91952) ? skin3_91953 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t205720, NM(201), SITE(135326), t205721, uint32_t(2)); }); });
if (truthy(front6_91952)) {
(void)({ const Value t205723 = P15_91950; ({ const Value t205724[] = {({ const Value t205725[] = {Value(0.0), y_91951, Value(8.2), Value(10.6)}; call(G.ov2_4004, undefined, t205725, uint32_t(4)); }), Value((num(y_91951) - 11.0)), add(y_91951, Value(11.0)), listed({listed({Value(0.0), TX(242), Value(0.1)}), listed({Value(0.5), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.55)})})}; invoke(t205723, NM(265), SITE(135327), t205724, uint32_t(4)); }); });
}
Value d_91956 = glue({TX(9233), Value((num(y_91951) - (truthy(front6_91952) ? (-2.0) : 3.0))), TX(9234), add(y_91951, Value(15.0)), TX(9235), add(y_91951, Value(15.0)), TX(9236), Value((num(y_91951) - (truthy(front6_91952) ? (-2.0) : 3.0))), TX(2613), add(y_91951, Value((truthy(front6_91952) ? 4.0 : (-4.4)))), TX(9237), Value((num(y_91951) - (truthy(front6_91952) ? (-2.0) : 3.0))), TX(262)});
(void)({ const Value t205726 = P15_91950; ({ const Value t205727[] = {d_91956, top3_91954}; invoke(t205726, NM(201), SITE(135328), t205727, uint32_t(2)); }); });
(void)({ const Value t205728 = P15_91950; ({ const Value t205729[] = {d_91956, Value((num(y_91951) - 4.0)), add(y_91951, Value(14.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.36)})})}; invoke(t205728, NM(265), SITE(135329), t205729, uint32_t(4)); }); });
(void)({ const Value t205730 = P15_91950; ({ const Value t205731[] = {d_91956, Value(0.4), TX(242), Value(0.6)}; invoke(t205730, NM(203), SITE(135330), t205731, uint32_t(4)); }); });
if (truthy(brim_91955)) {
(void)({ const Value t205732 = P15_91950; ({ const Value t205733[] = {({ const Value t205734[] = {Value(0.0), add(y_91951, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov2_4004, undefined, t205734, uint32_t(4)); }), top3_91954}; invoke(t205732, NM(201), SITE(135331), t205733, uint32_t(2)); }); });
}
return undefined;
}
// nose 124158
Value w15583(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92125 = c[0]; 
(void)({ const Value t206888 = P15_92125; ({ const Value t206889[] = {({ const Value t206890[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx2_4003, undefined, t206890, uint32_t(5)); }), TX(2632)}; invoke(t206888, NM(201), SITE(135731), t206889, uint32_t(2)); }); });
(void)({ const Value t206891 = P15_92125; ({ const Value t206892[] = {({ const Value t206893[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx2_4003, undefined, t206893, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t206891, NM(265), SITE(135732), t206892, uint32_t(4)); }); });
(void)({ Value t206895 = ({ const Value t206894[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx2_4003, undefined, t206894, uint32_t(5)); }); f4907(P15_92125, t206895, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t206896 = P15_92125; ({ const Value t206897[] = {TX(1946), ({ const Value t206898[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx2_4003, undefined, t206898, uint32_t(5)); })}; invoke(t206896, NM(286), SITE(135733), t206897, uint32_t(2)); }); });
(void)({ const Value t206899 = P15_92125; ({ const Value t206900[] = {({ const Value t206901[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx2_4003, undefined, t206901, uint32_t(5)); }), TX(2645), Value(0.9)}; invoke(t206899, NM(201), SITE(135734), t206900, uint32_t(3)); }); });
return undefined;
}
// hull4 124578
Value w15631(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_92204 = c[0]; Value low9_92205 = c[1]; 
return ({ const Value t207302[] = {({ Value t207307 = add(low9_92205, TX(231)); add(t207307, ({ const Value t207305 = ({ const Value t207303 = sec7_92204; ({ const Value t207304[] = {Value(function(w15632, "", 1, {}, 2))}; invoke(t207303, NM(16), SITE(135851), t207304, uint32_t(1)); }); }); ({ const Value t207306[] = {TX(231)}; invoke(t207305, NM(17), SITE(135852), t207306, uint32_t(1)); }); })); })}; call(G.m_4135, undefined, t207302, uint32_t(1)); });
}
// rear 127552
Value w15756(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93051 = c[0]; 
(void)({ const Value t213406 = P15_93051; ({ const Value t213407[] = {({ const Value t213408[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box6_4164, undefined, t213408, uint32_t(4)); }), TX(242)}; invoke(t213406, NM(201), SITE(137947), t213407, uint32_t(2)); }); });
(void)({ const Value t213409 = P15_93051; ({ const Value t213410[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t213409, NM(582), SITE(137948), t213410, uint32_t(3)); }); });
(void)({ const Value t213411 = P15_93051; ({ const Value t213412[] = {({ const Value t213413[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box6_4164, undefined, t213413, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t213411, NM(265), SITE(137949), t213412, uint32_t(4)); }); });
(void)({ const Value t213414[] = {P15_93051, ({ const Value t213415[] = {G.E57r_4194}; call(G.half2_4159, undefined, t213415, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint2_4166, undefined, t213414, uint32_t(6)); });
(void)({ const Value t213416 = P15_93051; ({ const Value t213417[] = {({ const Value t213418[] = {TX(10515)}; call(G.shut_4161, undefined, t213418, uint32_t(1)); }), TX(242), Value(0.55)}; invoke(t213416, NM(126), SITE(137950), t213417, uint32_t(3)); }); });
(void)({ const Value t213419 = P15_93051; ({ const Value t213420[] = {({ const Value t213421[] = {TX(10516)}; call(G.run4_4162, undefined, t213421, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.65)}; invoke(t213419, NM(569), SITE(137951), t213420, uint32_t(4)); }); });
(void)({ const Value t213422 = P15_93051; ({ const Value t213423[] = {({ const Value t213424[] = {TX(10517)}; call(G.arch2_4160, undefined, t213424, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.55)}; invoke(t213422, NM(203), SITE(137952), t213423, uint32_t(4)); }); });
(void)({ const Value t213425[] = {P15_93051, ({ const Value t213426[] = {TX(10518)}; call(G.half2_4159, undefined, t213426, uint32_t(1)); }), ({ const Value t213427[] = {TX(10519)}; call(G.half2_4159, undefined, t213427, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane5_4168, undefined, t213425, uint32_t(5)); });
(void)({ const Value t213428 = P15_93051; ({ const Value t213429[] = {({ const Value t213430[] = {TX(10520)}; call(G.half2_4159, undefined, t213430, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t213428, NM(265), SITE(137953), t213429, uint32_t(4)); }); });
(void)({ const Value t213431 = P15_93051; ({ const Value t213432[] = {({ const Value t213433[] = {TX(10521)}; call(G.shut_4161, undefined, t213433, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t213431, NM(126), SITE(137954), t213432, uint32_t(3)); }); });
(void)({ const Value t213434 = P15_93051; ({ const Value t213435[] = {({ const Value t213436[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box6_4164, undefined, t213436, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t213434, NM(201), SITE(137955), t213435, uint32_t(3)); }); });
(void)({ const Value t213437 = P15_93051; ({ const Value t213438[] = {TX(1522), ({ const Value t213439[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box6_4164, undefined, t213439, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t213437, NM(286), SITE(137956), t213438, uint32_t(3)); }); });
(void)({ const Value t213440 = P15_93051; ({ const Value t213441[] = {TX(10522), Value(1.1), TX(242)}; invoke(t213440, NM(203), SITE(137957), t213441, uint32_t(3)); }); });
(void)({ const Value t213442 = P15_93051; ({ const Value t213443[] = {TX(10523), Value(0.9), TX(242)}; invoke(t213442, NM(203), SITE(137958), t213443, uint32_t(3)); }); });
(void)({ const Value t213444 = P15_93051; ({ const Value t213445[] = {({ const Value t213446[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov3_4163, undefined, t213446, uint32_t(4)); }), TX(242)}; invoke(t213444, NM(201), SITE(137959), t213445, uint32_t(2)); }); });
(void)({ const Value t213447 = P15_93051; ({ const Value t213448[] = {({ const Value t213449[] = {TX(10524)}; call(G.shut_4161, undefined, t213449, uint32_t(1)); }), TX(242), Value(0.8)}; invoke(t213447, NM(126), SITE(137960), t213448, uint32_t(3)); }); });
(void)({ const Value t213450 = P15_93051; ({ const Value t213451[] = {TX(1946), ({ const Value t213452[] = {TX(10525)}; call(G.shut_4161, undefined, t213452, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t213450, NM(286), SITE(137961), t213451, uint32_t(3)); }); });
(void)({ const Value t213453 = P15_93051; ({ const Value t213454[] = {TX(2608), ({ const Value t213455[] = {TX(10526)}; call(G.shut_4161, undefined, t213455, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t213453, NM(286), SITE(137962), t213454, uint32_t(3)); }); });
(void)({ const Value t213456 = P15_93051; ({ const Value t213457[] = {TX(47), ({ const Value t213458[] = {TX(10527)}; call(G.shut_4161, undefined, t213458, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t213456, NM(286), SITE(137963), t213457, uint32_t(3)); }); });
for (Walk t213459(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t213459.next();) { Value y_93053 = t213459.now();
(void)({ const Value t213460 = P15_93051; ({ const Value t213461[] = {glue({TX(10528), y_93053, TX(10529)}), Value(0.25), TX(242), Value(0.5)}; invoke(t213460, NM(569), SITE(137964), t213461, uint32_t(4)); }); });
}
(void)({ const Value t213462 = P15_93051; ({ const Value t213463[] = {({ const Value t213464[] = {TX(10530)}; call(G.shut_4161, undefined, t213464, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t213462, NM(1869), SITE(137965), t213463, uint32_t(4)); }); });
(void)({ const Value t213465 = P15_93051; ({ const Value t213466[] = {({ const Value t213467[] = {TX(10531)}; call(G.half2_4159, undefined, t213467, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1857), Value(0.1)}), listed({Value(1.0), TX(1857), Value(0.62)})})}; invoke(t213465, NM(265), SITE(137966), t213466, uint32_t(4)); }); });
(void)({ const Value t213468 = P15_93051; ({ const Value t213469[] = {({ const Value t213470[] = {TX(10532)}; call(G.half2_4159, undefined, t213470, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1857), Value(0.2)}), listed({Value(1.0), TX(1857), Value(0.8)})})}; invoke(t213468, NM(265), SITE(137967), t213469, uint32_t(4)); }); });
Value G17_93052 = ({ const Value t213471[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box6_4164, undefined, t213471, uint32_t(5)); });
(void)({ const Value t213472 = P15_93051; ({ const Value t213473[] = {G17_93052}; invoke(t213472, NM(201), SITE(137968), t213473, uint32_t(1)); }); });
(void)({ const Value t213474 = P15_93051; ({ const Value t213475[] = {G17_93052, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.55), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.7)})})}; invoke(t213474, NM(265), SITE(137969), t213475, uint32_t(4)); }); });
(void)({ const Value t213476 = P15_93051; ({ const Value t213477[] = {G17_93052, Value(0.35), TX(2589), Value(0.6)}; invoke(t213476, NM(203), SITE(137970), t213477, uint32_t(4)); }); });
(void)({ const Value t213478 = P15_93051; ({ const Value t213479[] = {TX(10533), Value(0.7), TX(242), Value(0.75)}; invoke(t213478, NM(203), SITE(137971), t213479, uint32_t(4)); }); });
(void)({ const Value t213480 = P15_93051; ({ const Value t213481[] = {({ const Value t213482[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_4164, undefined, t213482, uint32_t(5)); }), TX(1517), Value(0.6)}; invoke(t213480, NM(201), SITE(137972), t213481, uint32_t(3)); }); });
(void)({ const Value t213483 = P15_93051; ({ const Value t213484[] = {({ const Value t213485[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_4164, undefined, t213485, uint32_t(5)); }), Value(0.3), TX(2589), Value(0.7)}; invoke(t213483, NM(203), SITE(137973), t213484, uint32_t(4)); }); });
(void)({ const Value t213486 = P15_93051; ({ const Value t213487[] = {({ const Value t213488[] = {TX(10531)}; call(G.half2_4159, undefined, t213488, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.5)}; invoke(t213486, NM(203), SITE(137974), t213487, uint32_t(4)); }); });
(void)({ const Value t213489 = P15_93051; ({ const Value t213490[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t213489, NM(614), SITE(137975), t213490, uint32_t(4)); }); });
(void)({ const Value t213491 = P15_93051; ({ const Value t213492[] = {({ const Value t213493[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov3_4163, undefined, t213493, uint32_t(3)); }), TX(2632)}; invoke(t213491, NM(201), SITE(137976), t213492, uint32_t(2)); }); });
(void)({ const Value t213494 = P15_93051; ({ const Value t213495[] = {({ const Value t213496[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov3_4163, undefined, t213496, uint32_t(3)); }), TX(242)}; invoke(t213494, NM(201), SITE(137977), t213495, uint32_t(2)); }); });
(void)({ const Value t213497 = P15_93051; ({ const Value t213498[] = {({ const Value t213499[] = {TX(10534)}; call(G.run4_4162, undefined, t213499, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.9)}; invoke(t213497, NM(569), SITE(137978), t213498, uint32_t(4)); }); });
(void)({ const Value t213500 = P15_93051; ({ const Value t213501[] = {({ const Value t213502[] = {TX(10535)}; call(G.arch2_4160, undefined, t213502, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t213500, NM(203), SITE(137979), t213501, uint32_t(4)); }); });
(void)({ const Value t213503 = P15_93051; ({ const Value t213504[] = {({ const Value t213505[] = {TX(10536)}; call(G.half2_4159, undefined, t213505, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t213503, NM(265), SITE(137980), t213504, uint32_t(4)); }); });
(void)({ const Value t213506 = P15_93051; ({ const Value t213507[] = {({ const Value t213508[] = {TX(10537)}; call(G.run4_4162, undefined, t213508, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.4)}; invoke(t213506, NM(569), SITE(137981), t213507, uint32_t(4)); }); });
(void)({ const Value t213509 = P15_93051; ({ const Value t213510[] = {({ const Value t213511[] = {TX(10538)}; call(G.shut_4161, undefined, t213511, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t213509, NM(126), SITE(137982), t213510, uint32_t(2)); }); });
(void)({ const Value t213512 = P15_93051; ({ const Value t213513[] = {({ const Value t213514[] = {TX(10539)}; call(G.half2_4159, undefined, t213514, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t213512, NM(265), SITE(137983), t213513, uint32_t(4)); }); });
(void)({ const Value t213515 = P15_93051; ({ const Value t213516[] = {({ const Value t213517[] = {TX(10540)}; call(G.arch2_4160, undefined, t213517, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t213515, NM(203), SITE(137984), t213516, uint32_t(4)); }); });
(void)({ const Value t213518 = P15_93051; ({ const Value t213519[] = {({ const Value t213520[] = {TX(10541)}; call(G.arch2_4160, undefined, t213520, uint32_t(1)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t213518, NM(203), SITE(137985), t213519, uint32_t(4)); }); });
(void)({ const Value t213521 = P15_93051; ({ const Value t213522[] = {({ const Value t213523[] = {TX(10542)}; call(G.arch2_4160, undefined, t213523, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.35)}; invoke(t213521, NM(203), SITE(137986), t213522, uint32_t(4)); }); });
(void)({ const Value t213524 = P15_93051; ({ const Value t213525[] = {({ const Value t213526[] = {TX(10543)}; call(G.half2_4159, undefined, t213526, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t213524, NM(265), SITE(137987), t213525, uint32_t(4)); }); });
(void)({ const Value t213527 = P15_93051; ({ const Value t213528[] = {({ const Value t213529[] = {TX(10544)}; call(G.shut_4161, undefined, t213529, uint32_t(1)); }), TX(242)}; invoke(t213527, NM(201), SITE(137988), t213528, uint32_t(2)); }); });
(void)({ const Value t213530 = P15_93051; ({ const Value t213531[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t213530, NM(786), SITE(137989), t213531, uint32_t(5)); }); });
(void)({ const Value t213532 = P15_93051; ({ const Value t213533[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t213532, NM(786), SITE(137990), t213533, uint32_t(5)); }); });
(void)({ const Value t213534 = P15_93051; ({ const Value t213535[] = {({ const Value t213536[] = {TX(10545)}; call(G.run4_4162, undefined, t213536, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.7)}; invoke(t213534, NM(569), SITE(137991), t213535, uint32_t(4)); }); });
return undefined;
}
// under9 129166
Value w15821(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93353 = c[0]; Value w_93354 = c[1]; Value y02_93355 = c[2]; Value y12_93356 = c[3]; 
return ({ const Value t216640 = P15_93353; ({ const Value t216641[] = {({ const Value t216642[] = {Value(0.0), Value((num(add(y02_93355, y12_93356)) / 2.0)), w_93354, Value((num(y12_93356) - num(y02_93355))), Value(2.0)}; call(G.box7_4213, undefined, t216642, uint32_t(5)); }), y02_93355, y12_93356, listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(0.5), TX(242), Value(0.85)}), listed({Value(1.0), TX(242), Value(1.0)})})}; invoke(t216640, NM(265), SITE(139017), t216641, uint32_t(4)); }); });
}
// on2 130726
Value w15892(const Call& c) { (void)c;     Value P15_93758 = c[0]; Value kind3_93759 = c[1]; 
return Value((equal(get(get(P15_93758, NM(142), SITE(140067)), NM(224), SITE(140068)), TX(9003)) || less(({ const Value t219255 = ({ Value t219253; t219253 = ({ const Value t219254 = get(get(P15_93758, NM(142), SITE(140069)), NM(224), SITE(140070)); if (t219254.none()) goto L219252; element(t219254, kind3_93759); }); L219252: t219253; }); truthy(t219255) ? t219255 : Value(0.0); }), Value(0.3), 1)));
}
// mir 130727
Value w15893(const Call& c) { (void)c;     Value d_93760 = c[0]; 
return ({ const Value t219256 = d_93760; ({ const Value t219257[] = {regex(TX(4634), "g"), Value(function(w15894, "", 3, {}, 2))}; invoke(t219256, NM(1570), SITE(140071), t219257, uint32_t(2)); }); });
}
// p 132757
Value f15984(Value r_94283, double t_94284, double c2_94279, double s2_94280) { 
return glue({({ const Value t222719 = Value(((num(r_94283) * c2_94279) - (t_94284 * s2_94280))); ({ const Value t222720[] = {Value(2.0)}; invoke(t222719, NM(194), SITE(141410), t222720, uint32_t(1)); }); }), TX(1), ({ const Value t222721 = Value(((num(r_94283) * s2_94280) + (t_94284 * c2_94279))); ({ const Value t222722[] = {Value(2.0)}; invoke(t222721, NM(194), SITE(141411), t222722, uint32_t(1)); }); })});
}
// draw 134327
Value w16030(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94703 = c[0]; 
Value c2_94704 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t225492[] = {P15_94703, Value(3.0), Value(24.0)}; call(G.stalks_4173, undefined, t225492, uint32_t(3)); });
for (Walk t225493(listed({Value((-1.0)), Value(1.0)})); t225493.next();) { Value k_94706 = t225493.now();
{
(void)({ const Value t225494[] = {P15_94703, listed({listed({Value((num(k_94706) * 3.0)), Value(0.0)}), listed({Value((num(k_94706) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_94704}; call(G.spoke2_4171, undefined, t225494, uint32_t(5)); });
(void)({ const Value t225495 = P15_94703; ({ const Value t225496[] = {glue({TX(260), Value((num(k_94706) * 7.0)), TX(12924), Value((num(k_94706) * 15.0)), TX(12925)}), Value(0.5), TX(263), Value(0.35)}; invoke(t225495, NM(203), SITE(142482), t225496, uint32_t(4)); }); });
}
}
(void)({ const Value t225497[] = {P15_94703, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_94704}; call(G.spoke2_4171, undefined, t225497, uint32_t(5)); });
(void)({ const Value t225498[] = {P15_94703, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim2_4170, undefined, t225498, uint32_t(4)); });
Value h4_94705 = ({ const Value t225499[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov3_4163, undefined, t225499, uint32_t(3)); });
(void)({ const Value t225500 = P15_94703; ({ const Value t225501[] = {h4_94705, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t225500, NM(265), SITE(142483), t225501, uint32_t(4)); }); });
(void)({ const Value t225502 = P15_94703; ({ const Value t225503[] = {({ const Value t225504[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov3_4163, undefined, t225504, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t225502, NM(265), SITE(142484), t225503, uint32_t(4)); }); });
(void)({ const Value t225505 = P15_94703; ({ const Value t225506[] = {h4_94705, Value(0.35), TX(242), Value(0.7)}; invoke(t225505, NM(203), SITE(142485), t225506, uint32_t(4)); }); });
(void)({ const Value t225507 = P15_94703; ({ const Value t225508[] = {({ const Value t225509[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov3_4163, undefined, t225509, uint32_t(3)); }), Value(0.3), TX(242), Value(0.8)}; invoke(t225507, NM(203), SITE(142486), t225508, uint32_t(4)); }); });
return undefined;
}
// bonnet 134436
Value w16033(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94713 = c[0]; 
Value d_94714 = ({ const Value t225707[] = {TX(12968)}; call(G.shut_4161, undefined, t225707, uint32_t(1)); });
(void)({ const Value t225708 = P15_94713; ({ const Value t225709[] = {d_94714}; invoke(t225708, NM(201), SITE(142552), t225709, uint32_t(1)); }); });
(void)({ const Value t225710 = P15_94713; ({ const Value t225711[] = {d_94714, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.55), TX(1456), Value(0.06)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t225710, NM(265), SITE(142553), t225711, uint32_t(4)); }); });
(void)({ const Value t225712 = P15_94713; ({ const Value t225713[] = {({ const Value t225714[] = {TX(12969)}; call(G.run4_4162, undefined, t225714, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.55)}; invoke(t225712, NM(203), SITE(142554), t225713, uint32_t(4)); }); });
(void)({ const Value t225715 = P15_94713; ({ const Value t225716[] = {({ const Value t225717[] = {TX(12970)}; call(G.run4_4162, undefined, t225717, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.55)}; invoke(t225715, NM(203), SITE(142555), t225716, uint32_t(4)); }); });
(void)({ const Value t225718 = P15_94713; ({ const Value t225719[] = {({ const Value t225720[] = {TX(12971)}; call(G.run4_4162, undefined, t225720, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.4)}; invoke(t225718, NM(203), SITE(142556), t225719, uint32_t(4)); }); });
return undefined;
}
// draw 136338
Value w16140(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95347 = c[0]; Value L3_95348 = c[1]; Value X_95349 = c[2]; 
const Value t229359 = listOf(({ const Value t229358[] = {P15_95347, L3_95348, X_95349, made(SHAPE(2152), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap2_4333, undefined, t229358, uint32_t(4)); })); Value x_95350 = element(t229359, 0.0); Value y_95351 = element(t229359, 1.0);
(void)({ const Value t229360[] = {P15_95347, ({ const Value t229361[] = {Value((num(x_95350) * 0.5)), Value(0.0), Value((num(x_95350) * 0.38)), y_95351}; call(G.between4_4344, undefined, t229361, uint32_t(4)); }), Value(0.0), y_95351, Value(0.06)}; call(G.raise_4336, undefined, t229360, uint32_t(5)); });
(void)({ const Value t229362[] = {P15_95347, ({ const Value t229363[] = {Value((num(x_95350) * 0.5)), Value(0.0), Value((num(x_95350) * 0.38)), y_95351}; call(G.two7_4342, undefined, t229363, uint32_t(4)); }), Value(0.34)}; call(G.fold_4335, undefined, t229362, uint32_t(3)); });
(void)({ const Value t229364 = P15_95347; ({ const Value t229365[] = {({ const Value t229366[] = {Value(((-num(x_95350)) * 0.36)), Value((num(y_95351) - 1.5)), Value((num(x_95350) * 0.36)), add(y_95351, Value(2.0)), Value(0.8)}; call(G.box8_4339, undefined, t229366, uint32_t(5)); }), TX(1523), Value(0.85)}; invoke(t229364, NM(201), SITE(143760), t229365, uint32_t(3)); }); });
return undefined;
}
// at 137028
Value w16254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95824 = c[0]; 
if (truthy(({ const Value t230238 = get(q2_95824, NM(2490), SITE(144103)); !truthy(t230238) ? t230238 : Value(({ Value t230237 = element(get(q2_95824, NM(2490), SITE(144104)), 0.0); !equal(t230237, get(self, NM(1889), SITE(144105))); })); }))) {
{
(void)({ const Value t230239 = element(get(q2_95824, NM(2490), SITE(144106)), 0.0); set(self, NM(1889), t230239, SITE(144107)); t230239; });
(void)({ const Value t230240 = get(self, NM(1468), SITE(144108)); ({ const Value t230241[] = {element(get(q2_95824, NM(2490), SITE(144109)), 1.0)}; invoke(t230240, NM(2490), SITE(144110), t230241, uint32_t(1)); }); });
(void)({ Value t230243; t230243 = ({ const Value t230244 = get(self, NM(2065), SITE(144111)); if (t230244.none()) goto L230242; invoke(t230244, NM(953), SITE(144112), nullptr, uint32_t(0)); }); L230242: t230243; });
(void)({ const Value t230245 = null; set(self, NM(2065), t230245, SITE(144113)); t230245; });
(void)({ const Value t230246 = construct(global(NM(422), SITE(144114)), nullptr, uint32_t(0)); set(self, NM(2160), t230246, SITE(144115)); t230246; });
}
}
(void)({ const Value t230247 = q2_95824; set(self, NM(595), t230247, SITE(144116)); t230247; });
if (truthy(({ const Value t230248 = get(q2_95824, NM(150), SITE(144117)); !truthy(t230248) ? t230248 : Value(!truthy(get(self, NM(124), SITE(144118)))); }))) {
(void)({ const Value t230249 = self; ({ const Value t230250[] = {q2_95824}; invoke(t230249, NM(521), SITE(144119), t230250, uint32_t(1)); }); });
}
return undefined;
}
// stamp 140009
Value w16501(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_97198 = c[0]; 
(void)({ const Value t233832 = ({ const Value t233831[] = {get(self, NM(4), SITE(147283))}; call(G.heavenOf_1684, undefined, t233831, uint32_t(1)); }); ({ const Value t233833[] = {K_97198}; invoke(t233832, NM(1225), SITE(147284), t233833, uint32_t(1)); }); });
return K_97198;
}
// function 141074
Value w16623(const Call& c) { (void)c;     const Value t235861 = listOf(c[0]); Value b_97945 = element(t235861, 0.0); Value h4_97946 = element(t235861, 1.0); Value i_97947 = c[1]; 
return listed({b_97945, h4_97946, Value(false), i_97947});
}
// speaker4 142411
Value w16723(const Call& c) { (void)c;     Value D10_98321 = c[0]; Value b_98322 = c[1]; Value h4_98323 = c[2]; Value r_98324 = c[3]; Value t237654 = c[4]; if (t237654.undef()) t237654 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_98325 = t237654; 
(void)({ const Value t237655 = D10_98321; ({ const Value t237656[] = {({ const Value t237657 = D10_98321; ({ const Value t237658[] = {b_98322, h4_98323, r_98324}; invoke(t237657, NM(15), SITE(149871), t237658, uint32_t(3)); }); }), col_98325}; invoke(t237655, NM(201), SITE(149872), t237656, uint32_t(2)); }); });
(void)({ const Value t237659 = D10_98321; ({ const Value t237660[] = {({ const Value t237661 = D10_98321; ({ const Value t237662[] = {b_98322, h4_98323, r_98324}; invoke(t237661, NM(15), SITE(149873), t237662, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t237659, NM(48), SITE(149874), t237660, uint32_t(4)); }); });
(void)({ const Value t237663 = D10_98321; ({ const Value t237664[] = {({ const Value t237665 = D10_98321; ({ const Value t237666[] = {b_98322, h4_98323, Value((num(r_98324) * 0.72))}; invoke(t237665, NM(15), SITE(149875), t237666, uint32_t(3)); }); }), Value(0.3), TX(242), Value(0.8)}; invoke(t237663, NM(48), SITE(149876), t237664, uint32_t(4)); }); });
return undefined;
}
// r 144477
double f16896(Box* q2_99035) { 
(void)(q2_99035->v = Value((std::sin(((num(q2_99035->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_99035->v = Value(({ Value t239541 = q2_99035->v; (num(t239541) - std::floor(num(q2_99035->v))); }))));
}
// wreck 145654
Value w16969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99580 = c[0]; Value ox_99581 = c[1]; Value y_99582 = c[2]; Value k_99583 = c[3]; Value c2_99584 = c[4]; Value o_99585 = c[5]; 
if (less(get(c2_99584, NM(152), SITE(153018)), Value(2.6), 0)) {
{
(void)({ const Value t241600 = self; ({ const Value t241601[] = {x_99580, ox_99581, y_99582, k_99583, c2_99584, o_99585}; invoke(t241600, NM(1903), SITE(153019), t241601, uint32_t(6)); }); });
return undefined;
}
}
Value g_99586 = get(self, NM(3231), SITE(153020)); Value q2_99587 = ({ const Value t241603 = get(({ const Value t241602 = x_99580; invoke(t241602, NM(245), SITE(153021), nullptr, uint32_t(0)); }), NM(125), SITE(153022)); truthy(t241603) ? t241603 : Value(1.0); }); double W9_99588 = std::ceil(((({ Value t241604 = get(g_99586, NM(575), SITE(153023)); (num(t241604) - num(get(g_99586, NM(577), SITE(153024)))); }) + 1.0) * num(k_99583))); double H6_99589 = std::ceil((num(add(get(g_99586, NM(454), SITE(153025)), Value(1.0))) * num(k_99583)));
Value p_99590 = get(self, NM(2488), SITE(153026));
if (!truthy(p_99590)) {
{
(void)(p_99590 = ({ const Value t241607 = ({ const Value t241605 = global(NM(5), SITE(153027)); ({ const Value t241606[] = {TX(19)}; invoke(t241605, NM(41), SITE(153028), t241606, uint32_t(1)); }); }); set(self, NM(2488), t241607, SITE(153029)); t241607; }));
(void)({ const double t241608 = 0.0; set(p_99590, NM(163), Value(t241608), SITE(153030)); t241608; });
}
}
if ((((std::fabs(((num(get(p_99590, NM(163), SITE(153031))) / num(k_99583)) - 1.0)) > 0.004) || !equal(get(p_99590, NM(595), SITE(153032)), q2_99587)) || !equal(get(p_99590, NM(328), SITE(153033)), c2_99584))) {
{
(void)({ Value t241610 = p_99590; ({ const double t241609 = (W9_99588 * num(q2_99587)); set(t241610, NM(29), Value(t241609), SITE(153034)); t241609; }); });
(void)({ Value t241612 = p_99590; ({ const double t241611 = (H6_99589 * num(q2_99587)); set(t241612, NM(42), Value(t241611), SITE(153035)); t241611; }); });
(void)({ const Value t241613 = k_99583; set(p_99590, NM(163), t241613, SITE(153036)); t241613; });
(void)({ const Value t241614 = q2_99587; set(p_99590, NM(595), t241614, SITE(153037)); t241614; });
(void)({ const Value t241615 = c2_99584; set(p_99590, NM(328), t241615, SITE(153038)); t241615; });
Value z_99591 = ({ const Value t241616 = p_99590; ({ const Value t241617[] = {TX(20)}; invoke(t241616, NM(43), SITE(153039), t241617, uint32_t(1)); }); });
(void)({ const Value t241618 = z_99591; ({ const Value t241619[] = {q2_99587, q2_99587}; invoke(t241618, NM(175), SITE(153040), t241619, uint32_t(2)); }); });
(void)({ const Value t241620 = self; ({ const Value t241621[] = {z_99591, Value(((0.5 - num(get(g_99586, NM(577), SITE(153041)))) * num(k_99583))), Value((H6_99589 - 4.0)), k_99583, c2_99584, o_99585}; invoke(t241620, NM(1903), SITE(153042), t241621, uint32_t(6)); }); });
}
}
(void)({ const Value t241622 = x_99580; ({ const Value t241623[] = {p_99590, Value((Jround(((num(ox_99581) - ((0.5 - num(get(g_99586, NM(577), SITE(153043)))) * num(k_99583))) * num(q2_99587))) / num(q2_99587))), Value((Jround((((num(y_99582) - H6_99589) + 4.0) * num(q2_99587))) / num(q2_99587))), Value((num(get(p_99590, NM(29), SITE(153044))) / num(q2_99587))), Value((num(get(p_99590, NM(42), SITE(153045))) / num(q2_99587)))}; invoke(t241622, NM(47), SITE(153046), t241623, uint32_t(5)); }); });
return undefined;
}
// lean 146461
Value w17028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99992 = c[0]; Value a2_99993 = c[1]; Value d_99994 = c[2]; 
(void)({ const Value t242693 = p_99992; const Value t242695 = get(t242693, NM(189), SITE(153983)); const Value t242696 = add(t242695, a2_99993); set(t242693, NM(189), t242696, SITE(153984)); t242696; });
(void)({ const Value t242697 = p_99992; const Value t242699 = get(t242697, NM(679), SITE(153985)); const Value t242700 = add(t242699, Value(((-num(d_99994)) * std::sin(num(a2_99993))))); set(t242697, NM(679), t242700, SITE(153986)); t242700; });
(void)({ const Value t242701 = p_99992; const Value t242703 = get(t242701, NM(393), SITE(153987)); const Value t242704 = add(t242703, Value((num(d_99994) * (1.0 - std::cos(num(a2_99993)))))); set(t242701, NM(393), t242704, SITE(153988)); t242704; });
return undefined;
}
// outside 146512
Value w17032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(57), SITE(154058)), TX(13953)) && less(get(get(self, NM(253), SITE(154059)), NM(189), SITE(154060)), Value(0.8), 1)));
}
// sh3 146789
Value f17048(Value v_100258, Value k_100259) { 
return ({ const Value t243299 = v_100258; ({ const Value t243300[] = {Value(function(w17049, "", 1, {k_100259}, 2))}; invoke(t243299, NM(16), SITE(154529), t243300, uint32_t(1)); }); });
}
// end 148409
Value w17213(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_100945 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on13_100951 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way3_100953 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_100948 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W9_100952 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_100949 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside6_100957 = c.fn->held_()[6]; const Value settle3_100961 = c.fn->held_()[7]; Box* land2_100954 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at15_100955 = c.fn->held_()[9]; const Value side7_100956 = c.fn->held_()[10];  Value keep4_100975 = c[0]; 
(void)(id_100945->v = null);
if (!truthy(on13_100951->v)) {
return undefined;
}
(void)(on13_100951->v = Value(false));
double d_100976 = num((truthy(({ const Value t245467 = ({ const Value t245464 = keep4_100975; !truthy(t245464) ? t245464 : way3_100953->v; }); !truthy(t245467) ? t245467 : Value((({ double t245465 = std::fabs(num(dx_100948->v)); (t245465 > (num(W9_100952->v) * 0.28)); }) || ((std::fabs(num(vx_100949->v)) > 0.35) && (({ Value t245466 = vx_100949->v; (num(t245466) * num(dx_100948->v)); }) > 0.0)))); })) ? way3_100953->v : Value(0.0))); Value to_100977 = (truthy(d_100976) ? ({ const Value t245468[] = {Value(d_100976)}; call(beside6_100957, undefined, t245468, uint32_t(1)); }) : Value((-1.0))); double ms_100978 = (equal(({ Value t245470; t245470 = ({ const Value t245471 = get(self, NM(3625), SITE(156696)); const Value t245472 = get(t245471, NM(2434), SITE(156697)); if (t245472.none()) goto L245469; call(t245472, t245471, nullptr, uint32_t(0)); }); L245469: t245470; }), Value(false)) ? 0.0 : 200.0);
(void)f17210((((-d_100976) * num(W9_100952->v)) * 1.08), ms_100978, at15_100955);
Value f3_100979 = Value(function(w17214, "f3", 0, {Value(d_100976), to_100977, side7_100956, at15_100955, self}, 2));
(void)(land2_100954->v = made(SHAPE(2330), {f3_100979, ({ const Value t245473[] = {settle3_100961, Value(ms_100978)}; call(global(NM(1073), SITE(156698)), undefined, t245473, uint32_t(2)); })}));
return undefined;
}
// done2 148566
Value w17238(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over22_101036 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_101032 = c.fn->held_()[1]; const Value f3_101035 = c.fn->held_()[2];  Value keep4_101038 = c[0]; 
if (truthy(over22_101036->v)) {
return undefined;
}
(void)(over22_101036->v = Value(true));
if (truthy(keep4_101038)) {
(void)f5106(c2_101032, get(f3_101035, NM(526), SITE(156984)));
}
(void)({ const Value t245752 = f3_101035; invoke(t245752, NM(1317), SITE(156985), nullptr, uint32_t(0)); });
(void)({ const Value t245753 = self; ({ const Value t245754[] = {get(self, NM(140), SITE(156986))}; invoke(t245753, NM(398), SITE(156987), t245754, uint32_t(1)); }); });
(void)({ Value t245756; t245756 = ({ const Value t245757 = get(self, NM(3625), SITE(156988)); const Value t245758 = get(t245757, NM(2148), SITE(156989)); if (t245758.none()) goto L245755; call(t245758, t245757, nullptr, uint32_t(0)); }); L245755: t245756; });
return undefined;
}
// function 148729
Value w17258(const Call& c) { (void)c;   const Value d_101092 = c.fn->held_()[0];  Value p_101094 = c[0]; 
return Value(less(p_101094, d_101092, 3));
}
// function 149559
Value w17319(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_101275 = c.fn->held_()[0];  Value t_101277 = c[0]; 
return Value(less(Value((num(get(self, NM(152), SITE(157993))) - num(t_101277))), s2_101275, 0));
}
// function 149767
Value w17357(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_101389 = c.fn->held_()[0];  Value ok2_101390 = c[0]; Value no_101391 = c[1]; 
Value p_101392 = ({ const Value t247221 = get(self, NM(2068), SITE(158407)); ({ const Value t247222[] = {({ const Value t247223 = b_101389; ({ const Value t247224[] = {Value(0.0)}; invoke(t247223, NM(231), SITE(158408), t247224, uint32_t(1)); }); }), ok2_101390, no_101391}; invoke(t247221, NM(3745), SITE(158409), t247222, uint32_t(3)); }); });
(void)({ Value t247226; t247226 = ({ const Value t247227 = p_101392; if (t247227.none()) goto L247225; const Value t247228 = get(t247227, NM(1255), SITE(158410)); if (t247228.none()) goto L247225; ({ const Value t247229[] = {ok2_101390, no_101391}; call(t247228, t247227, t247229, uint32_t(2)); }); }); L247225: t247226; });
return undefined;
}
// function 149992
Value w17424(const Call& c) { (void)c;     Value e_101509 = c[0]; 
return Value((({ double t247877 = ({ Value t247874 = ({ Value t247871 = ({ const Value t247867 = e_101509; ({ const Value t247868[] = {TX(61)}; invoke(t247867, NM(54), SITE(158860), t247868, uint32_t(1)); }); }); add(t247871, Value((0.4 * num(({ const Value t247869 = e_101509; ({ const Value t247870[] = {Value(600.0)}; invoke(t247869, NM(217), SITE(158861), t247870, uint32_t(1)); }); }))))); }); (num(t247874) * num(({ const Value t247872 = e_101509; ({ const Value t247873[] = {Value((-1.0)), Value(4.0)}; invoke(t247872, NM(404), SITE(158862), t247873, uint32_t(2)); }); }))); }); (t247877 * num(add(Value(0.35), ({ const Value t247875 = e_101509; ({ const Value t247876[] = {Value(45.0), Value(215.0)}; invoke(t247875, NM(421), SITE(158863), t247876, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150107
Value w17530(const Call& c) { Globals& G = *now_; (void)c;     Value e_101615 = c[0]; 
return Value((({ double t248650 = ({ Value t248648 = ({ const Value t248646[] = {e_101615, TX(61), TX(1994), TX(63), TX(2107), TX(14209)}; call(G.at13_4799, undefined, t248646, uint32_t(6)); }); (num(t248648) * num(({ const Value t248647[] = {e_101615, Value(13.5), Value(19.0)}; call(G.hours_4800, undefined, t248647, uint32_t(3)); }))); }); (t248650 * num(({ const Value t248649[] = {get(e_101615, NM(134), SITE(159212)), Value(20.0), Value(26.0)}; call(G.up3_4797, undefined, t248649, uint32_t(3)); }))); }) * 0.4));
}
// function 150136
Value w17556(const Call& c) { Globals& G = *now_; (void)c;     Value e_101641 = c[0]; 
return Value(({ double t248792 = ({ Value t248791 = ({ const Value t248788[] = {e_101641}; call(G.wet4_4807, undefined, t248788, uint32_t(1)); }); (num(t248791) * num(({ const Value t248789 = e_101641; ({ const Value t248790[] = {TX(1943), TX(8381), TX(2130), TX(1890), TX(14205), TX(14193)}; invoke(t248789, NM(54), SITE(159291), t248790, uint32_t(6)); }); }))); }); (t248792 * double(less(get(e_101641, NM(134), SITE(159292)), Value(1.0), 1))); }));
}
// function 150253
Value w17616(const Call& c) { (void)c;     Value e_101709 = c[0]; 
return Value((({ Value t249069 = ({ const Value t249065 = e_101709; ({ const Value t249066[] = {TX(187)}; invoke(t249065, NM(54), SITE(159413), t249066, uint32_t(1)); }); }); (num(t249069) * num(add(({ const Value t249067 = e_101709; ({ const Value t249068[] = {Value((-7.0)), Value((-2.0))}; invoke(t249067, NM(404), SITE(159414), t249068, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 150265
Value w17628(const Call& c) { (void)c;     Value e_101721 = c[0]; 
return Value((({ double t249161 = ({ double t249158 = ({ Value t249155 = ({ const Value t249153 = e_101721; ({ const Value t249154[] = {TX(1943), TX(14198)}; invoke(t249153, NM(54), SITE(159460), t249154, uint32_t(2)); }); }); (num(t249155) * (equal(get(e_101721, NM(79), SITE(159461)), TX(43)) ? 1.0 : 0.5)); }); (t249158 * num(({ Value t249157 = ({ Value t249156 = get(e_101721, NM(351), SITE(159462)); add(t249156, get(e_101721, NM(3763), SITE(159463))); }); add(t249157, get(e_101721, NM(3762), SITE(159464))); }))); }); (t249161 * num(({ const Value t249159 = e_101721; ({ const Value t249160[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t249159, NM(421), SITE(159465), t249160, uint32_t(3)); }); }))); }) * 2.0));
}
// step 150492
Value w17762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_101888 = c[0]; Value dt_101889 = c[1]; 
(void)({ const Value t250159 = self; const Value t250161 = get(t250159, NM(152), SITE(160070)); const Value t250162 = add(t250161, dt_101889); set(t250159, NM(152), t250162, SITE(160071)); t250162; });
Value t_101890 = get(self, NM(152), SITE(160072));
(void)({ const Value t250166 = ({ const Value t250165 = get(o_101888, NM(1819), SITE(160073)); !t250165.none() ? t250165 : ({ Value t250164 = get(self, NM(1819), SITE(160074)); add(t250164, Value(((num(({ const Value t250163 = get(o_101888, NM(1904), SITE(160075)); truthy(t250163) ? t250163 : Value(0.0); })) / 3.6) * num(dt_101889)))); }); }); set(self, NM(1819), t250166, SITE(160076)); t250166; });
double kmh_101891 = std::fabs(num(({ const Value t250167 = get(o_101888, NM(1904), SITE(160077)); truthy(t250167) ? t250167 : Value(0.0); })));
(void)({ const Value t250168 = o_101888; set(self, NM(2952), t250168, SITE(160078)); t250168; });
Value room8_101892 = (equal(get(o_101888, NM(79), SITE(160084)), TX(408)) ? ({ const Value t250175 = ({ Value t250170; t250170 = ({ const Value t250172 = ({ const Value t250171 = get(o_101888, NM(149), SITE(160079)); if (t250171.none()) goto L250169; get(t250171, NM(79), SITE(160080)); }); if (t250172.none()) goto L250169; const Value t250173 = get(t250172, NM(1941), SITE(160081)); if (t250173.none()) goto L250169; ({ const Value t250174[] = {get(o_101888, NM(149), SITE(160082)), get(self, NM(1819), SITE(160083))}; call(t250173, t250172, t250174, uint32_t(2)); }); }); L250169: t250170; }); truthy(t250175) ? t250175 : TX(2); }) : null);
if ((!truthy(get(o_101888, NM(79), SITE(160085))) || equal(room8_101892, TX(2)))) {
{
(void)({ const Value t250176 = Value(array()); set(self, NM(832), t250176, SITE(160086)); t250176; });
(void)({ const Value t250177 = get(self, NM(3766), SITE(160087)); invoke(t250177, NM(198), SITE(160088), nullptr, uint32_t(0)); });
(void)({ const Value t250178 = Value(array()); set(self, NM(3767), t250178, SITE(160089)); t250178; });
(void)({ const Value t250179 = ((kmh_101891 < 3.0) ? add(get(self, NM(552), SITE(160090)), dt_101889) : Value(0.0)); set(self, NM(552), t250179, SITE(160091)); t250179; });
if (truthy(get(o_101888, NM(79), SITE(160092)))) {
(void)({ const Value t250180 = self; ({ const Value t250181[] = {o_101888}; invoke(t250180, NM(3777), SITE(160093), t250181, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t250182 = get(self, NM(3778), SITE(160094)); !equal(t250182, get(o_101888, NM(79), SITE(160095))); })) {
{
if (truthy(get(self, NM(3778), SITE(160096)))) {
{
Value p_101895 = get(self, NM(1819), SITE(160097));
(void)({ const Value t250183 = self; invoke(t250183, NM(198), SITE(160098), nullptr, uint32_t(0)); });
(void)({ const Value t250184 = p_101895; set(self, NM(1819), t250184, SITE(160099)); t250184; });
}
}
(void)({ const Value t250185 = get(o_101888, NM(79), SITE(160100)); set(self, NM(3778), t250185, SITE(160101)); t250185; });
}
}
if ((((num(t_101890) - num(get(self, NM(121), SITE(160102)))) > 1.0) || !truthy(get(self, NM(246), SITE(160103))))) {
{
(void)({ const Value t250186 = t_101890; set(self, NM(121), t250186, SITE(160104)); t250186; });
(void)({ const Value t250187 = self; ({ const Value t250188[] = {o_101888}; invoke(t250187, NM(3779), SITE(160105), t250188, uint32_t(1)); }); });
(void)({ const Value t250191 = ({ const Value t250189 = self; ({ const Value t250190[] = {o_101888}; invoke(t250189, NM(2713), SITE(160106), t250190, uint32_t(1)); }); }); set(self, NM(246), t250191, SITE(160107)); t250191; });
(void)({ const Value t250192 = self; ({ const Value t250193[] = {Value(kmh_101891)}; invoke(t250192, NM(1078), SITE(160108), t250193, uint32_t(1)); }); });
(void)({ const Value t250194 = self; invoke(t250194, NM(484), SITE(160109), nullptr, uint32_t(0)); });
}
}
Value e_101893 = get(self, NM(246), SITE(160110));
(void)({ const double t250195 = kmh_101891; set(e_101893, NM(1904), Value(t250195), SITE(160111)); t250195; });
(void)({ const Value t250196 = self; const Value t250198 = get(t250196, NM(3759), SITE(160112)); const Value t250199 = add(t250198, Value(({ double t250203 = ({ Value t250201 = ({ const Value t250200 = get(o_101888, NM(3780), SITE(160113)); truthy(t250200) ? t250200 : Value(0.0); }); (num(t250201) - num(get(self, NM(3759), SITE(160114)))); }); (t250203 * num(({ const Value t250202[] = {Value((num(dt_101889) * 5.0))}; call(G.lim4_4818, undefined, t250202, uint32_t(1)); }))); }))); set(t250196, NM(3759), t250199, SITE(160115)); t250199; });
double open11_101894 = ((kmh_101891 > 45.0) ? 0.0 : (truthy(get(o_101888, NM(2390), SITE(160117))) ? (0.3 * num(({ const Value t250204[] = {Value((1.0 - (num(get(self, NM(3759), SITE(160116))) * 3.0)))}; call(G.lim4_4818, undefined, t250204, uint32_t(1)); }))) : 1.0));
(void)({ const Value t250205 = self; const Value t250207 = get(t250205, NM(838), SITE(160118)); const Value t250208 = add(t250207, Value(({ double t250210 = (open11_101894 - num(get(self, NM(838), SITE(160119)))); (t250210 * num(({ const Value t250209[] = {Value((num(dt_101889) * (less(Value(open11_101894), get(self, NM(838), SITE(160120)), 0) ? 2.5 : 0.075)))}; call(G.lim4_4818, undefined, t250209, uint32_t(1)); }))); }))); set(t250205, NM(838), t250208, SITE(160121)); t250208; });
(void)({ const Value t250211 = ((kmh_101891 < 3.0) ? add(get(self, NM(552), SITE(160122)), dt_101889) : Value(0.0)); set(self, NM(552), t250211, SITE(160123)); t250211; });
if ((less(get(self, NM(3759), SITE(160124)), Value(0.33), 1) && less(t_101890, ({ const Value t250212 = get(get(self, NM(2053), SITE(160125)), NM(3759), SITE(160126)); !t250212.none() ? t250212 : Value((-9.0)); }), 1))) {
{
(void)({ Value t250214 = get(self, NM(2053), SITE(160127)); ({ const Value t250213 = add(t_101890, Value(1.5)); set(t250214, NM(3759), t250213, SITE(160128)); t250213; }); });
(void)({ const Value t250215 = self; ({ const Value t250216[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t250215, NM(994), SITE(160129), t250216, uint32_t(3)); }); });
if (less(({ const Value t250217 = self; invoke(t250217, NM(1305), SITE(160130), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t250218 = self; ({ const Value t250219[] = {Value(1.2), Value(0.7)}; invoke(t250218, NM(1639), SITE(160131), t250219, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t250222 = ({ const Value t250220 = get(o_101888, NM(829), SITE(160132)); !truthy(t250220) ? t250220 : Value(!truthy(get(self, NM(3781), SITE(160133)))); }); !truthy(t250222) ? t250222 : Value(less(t_101890, ({ const Value t250221 = get(get(self, NM(2053), SITE(160134)), NM(829), SITE(160135)); !t250221.none() ? t250221 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t250224 = get(self, NM(2053), SITE(160136)); ({ const Value t250223 = add(t_101890, Value(7.0)); set(t250224, NM(829), t250223, SITE(160137)); t250223; }); });
(void)({ const Value t250225 = self; ({ const Value t250226[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t250225, NM(994), SITE(160138), t250226, uint32_t(3)); }); });
(void)({ const Value t250227 = self; ({ const Value t250228[] = {Value(0.9), Value(0.85)}; invoke(t250227, NM(1639), SITE(160139), t250228, uint32_t(2)); }); });
}
}
(void)({ const bool t250229 = !!truthy(get(o_101888, NM(829), SITE(160140))); set(self, NM(3781), Value(t250229), SITE(160141)); t250229; });
if (truthy(({ const Value t250231 = get(o_101888, NM(619), SITE(160142)); !truthy(t250231) ? t250231 : Value(less(t_101890, ({ const Value t250230 = get(get(self, NM(2053), SITE(160143)), NM(619), SITE(160144)); !t250230.none() ? t250230 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t250233 = get(self, NM(2053), SITE(160145)); ({ const Value t250232 = add(t_101890, Value(75.0)); set(t250233, NM(619), t250232, SITE(160146)); t250232; }); });
(void)({ const Value t250234 = self; ({ const Value t250235[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t250234, NM(1639), SITE(160147), t250235, uint32_t(3)); }); });
}
}
(void)({ const Value t250236 = self; ({ const Value t250237[] = {o_101888, dt_101889}; invoke(t250236, NM(3782), SITE(160148), t250237, uint32_t(2)); }); });
(void)({ const Value t250238 = self; ({ const Value t250239[] = {o_101888}; invoke(t250238, NM(2075), SITE(160149), t250239, uint32_t(1)); }); });
(void)({ const Value t250240 = self; ({ const Value t250241[] = {o_101888}; invoke(t250240, NM(1346), SITE(160150), t250241, uint32_t(1)); }); });
(void)({ const Value t250242 = self; ({ const Value t250243[] = {o_101888, dt_101889}; invoke(t250242, NM(3394), SITE(160151), t250243, uint32_t(2)); }); });
(void)({ const Value t250244 = self; ({ const Value t250245[] = {o_101888}; invoke(t250244, NM(3783), SITE(160152), t250245, uint32_t(1)); }); });
{ Value i_101896 = lengthOf(get(self, NM(2023), SITE(160153)), SITE(160154));
for (; truthy(({ const double t250247 = num(i_101896); i_101896 = Value((t250247 - 1.0)); t250247; })); ) {
if (less(get(({ Value t250248 = get(self, NM(2023), SITE(160155)); element(t250248, i_101896); }), NM(54), SITE(160156)), t_101890, 2)) {
(void)({ const Value t250251 = element(({ const Value t250249 = get(self, NM(2023), SITE(160157)); ({ const Value t250250[] = {i_101896, Value(1.0)}; invoke(t250249, NM(343), SITE(160158), t250250, uint32_t(2)); }); }), 0.0); invoke(t250251, NM(962), SITE(160159), nullptr, uint32_t(0)); });
}
} }
if (less(t_101890, get(self, NM(3440), SITE(160160)), 1)) {
{
(void)({ const Value t250252 = add(t_101890, get(self, NM(486), SITE(160161))); set(self, NM(3440), t250252, SITE(160162)); t250252; });
(void)({ const Value t250255 = add(t_101890, Value((less(get(e_101893, NM(351), SITE(160165)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t250253 = self; invoke(t250253, NM(1305), SITE(160163), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t250254 = self; invoke(t250254, NM(1305), SITE(160164), nullptr, uint32_t(0)); }))))))); set(self, NM(2179), t250255, SITE(160166)); t250255; });
(void)({ const double t250258 = ({ double t250257 = ((num(get(self, NM(2179), SITE(160167))) - num(t_101890)) + 28.0); (t250257 + (45.0 * num(({ const Value t250256 = self; invoke(t250256, NM(1305), SITE(160168), nullptr, uint32_t(0)); })))); }); set(self, NM(486), Value(t250258), SITE(160169)); t250258; });
}
}
if (((kmh_101891 < 62.0) && !truthy(get(e_101893, NM(481), SITE(160170))))) {
{
for (Walk t250259(get(self, NM(832), SITE(160171))); t250259.next();) { Value r_101897 = t250259.now();
if (less(t_101890, get(r_101897, NM(525), SITE(160172)), 3)) {
(void)({ const Value t250260 = self; ({ const Value t250261[] = {r_101897}; invoke(t250260, NM(236), SITE(160173), t250261, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t250262 = self; ({ const Value t250263[] = {Value(kmh_101891)}; invoke(t250262, NM(3784), SITE(160174), t250263, uint32_t(1)); }); });
for (Walk t250264(get(self, NM(832), SITE(160175))); t250264.next();) { Value r_101898 = t250264.now();
(void)({ const Value t250265 = r_101898; const Value t250267 = get(t250265, NM(7), SITE(160176)); const Value t250268 = add(t250267, Value((num(get(r_101898, NM(2714), SITE(160177))) * num(dt_101889)))); set(t250265, NM(7), t250268, SITE(160178)); t250268; });
}
return undefined;
}
// function 151234
Value w17850(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_102239 = c.fn->held_()[0]; const Value what_102233 = c.fn->held_()[1];  Value k2_102245 = c[0]; 
return Value((less(lengthOf(all6_102239, SITE(161376)), Value(2.0), 0) || !equal(k2_102245, ({ Value t251528; t251528 = ({ const Value t251529 = get(self, NM(1973), SITE(161377)); if (t251529.none()) goto L251527; element(t251529, what_102233); }); L251527: t251528; }))));
}
// C6 151421
Value w17864(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side7_102301 = num(c.fn->held_()[0]);  Value k_102311 = c[0]; Value w_102312 = c[1]; Value d_102313 = c[2]; 
return ({ const Value t251787 = self; ({ const Value t251788[] = {k_102311, w_102312, Value((num(d_102313) - 3.0)), made(SHAPE(2404), {Value(side7_102301), Value(0.3), TX(3397)})}; invoke(t251787, NM(3721), SITE(161618), t251788, uint32_t(4)); }); });
}
// tune 151432
Value w17865(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_102314 = c[0]; 
bool close3_102315 = less(get(self, NM(217), SITE(161619)), Value(0.02), 1); Value soon2_102316 = ({ const bool t251791 = close3_102315; t251791 ? Value(t251791) : ({ const Value t251789 = listed({TX(50), TX(239), TX(2831), TX(27), TX(238), TX(747), TX(107), TX(748)}); ({ const Value t251790[] = {state4_102314}; invoke(t251789, NM(305), SITE(161620), t251790, uint32_t(1)); }); }); }); Value m3_102317 = get(self, NM(979), SITE(161621));
if (less(get(self, NM(2399), SITE(161622)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t251795 = ({ const bool t251792 = !truthy(m3_102317); !t251792 ? Value(t251792) : soon2_102316; }); !truthy(t251795) ? t251795 : Value(({ Value t251794 = get(self, NM(152), SITE(161623)); less(t251794, ({ const Value t251793 = get(self, NM(3820), SITE(161624)); !t251793.none() ? t251793 : Value((-1.0)); }), 1); })); }))) {
{
Value k_102318 = ({ const Value t251796 = self; invoke(t251796, NM(959), SITE(161625), nullptr, uint32_t(0)); });
if (!truthy(k_102318)) {
return undefined;
}
Value l_102319 = ({ const Value t251797 = get(element(get(self, NM(3805), SITE(161626)), k_102318), NM(457), SITE(161627)); truthy(t251797) ? t251797 : listed({Value(0.0)}); });
(void)({ const Value t251800 = made(SHAPE(2405), {k_102318, (truthy(get(self, NM(1361), SITE(161630))) ? Value(0.0) : element(l_102319, double(i32(({ Value t251799 = ({ const Value t251798 = self; invoke(t251798, NM(1305), SITE(161628), nullptr, uint32_t(0)); }); (num(t251799) * num(lengthOf(l_102319, SITE(161629)))); })) | i32(0.0)))), Value(true)}); set(self, NM(979), t251800, SITE(161631)); t251800; });
(void)({ const bool t251801 = false; set(self, NM(1361), Value(t251801), SITE(161632)); t251801; });
if (truthy(({ const Value t251802 = self; invoke(t251802, NM(3728), SITE(161633), nullptr, uint32_t(0)); }))) {
(void)({ const Value t251803 = self; ({ const Value t251804[] = {add(TX(14296), k_102318)}; invoke(t251803, NM(1244), SITE(161634), t251804, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t251805 = m3_102317; !truthy(t251805) ? t251805 : Value(close3_102315); }))) {
{
(void)({ const Value t251806 = null; set(self, NM(968), t251806, SITE(161635)); t251806; });
if (truthy(get(m3_102317, NM(894), SITE(161636)))) {
{
if (truthy(({ const Value t251808 = get(self, NM(202), SITE(161637)); !truthy(t251808) ? t251808 : Value(!truthy(({ const Value t251807 = self; invoke(t251807, NM(832), SITE(161638), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t251809 = false; set(m3_102317, NM(894), Value(t251809), SITE(161639)); t251809; });
(void)({ const Value t251810 = get(self, NM(152), SITE(161640)); set(m3_102317, NM(130), t251810, SITE(161641)); t251810; });
(void)({ const double t251814 = ({ Value t251813 = ({ Value t251812 = get(self, NM(152), SITE(161642)); add(t251812, get(({ Value t251811 = get(self, NM(3805), SITE(161643)); element(t251811, get(m3_102317, NM(163), SITE(161644))); }), NM(78), SITE(161645))); }); (num(t251813) - num(get(m3_102317, NM(54), SITE(161646)))); }); set(m3_102317, NM(533), Value(t251814), SITE(161647)); t251814; });
(void)({ Value t251816; t251816 = ({ const Value t251817 = self; const Value t251818 = get(t251817, NM(1990), SITE(161648)); if (t251818.none()) goto L251815; ({ const Value t251819[] = {made(SHAPE(2406), {get(self, NM(152), SITE(161649)), get(m3_102317, NM(163), SITE(161650)), get(m3_102317, NM(54), SITE(161651))})}; call(t251818, t251817, t251819, uint32_t(1)); }); }); L251815: t251816; });
(void)({ const Value t251820 = self; ({ const Value t251821[] = {m3_102317}; invoke(t251820, NM(955), SITE(161652), t251821, uint32_t(1)); }); });
}
} else {
if (({ Value t251822 = get(self, NM(152), SITE(161653)); less(t251822, add(get(m3_102317, NM(533), SITE(161654)), Value(1.4)), 1); })) {
{
(void)({ const Value t251823 = null; set(self, NM(979), t251823, SITE(161655)); t251823; });
(void)({ const bool t251824 = true; set(self, NM(1361), Value(t251824), SITE(161656)); t251824; });
}
}
}
}
} else {
if (truthy(({ const Value t251826 = ({ const Value t251825 = m3_102317; !truthy(t251825) ? t251825 : Value(!close3_102315); }); !truthy(t251826) ? t251826 : Value(!truthy(get(m3_102317, NM(894), SITE(161657)))); }))) {
{
(void)({ const Value t251828 = self; Value t251827 = get(t251828, NM(968), SITE(161658)); if (t251827.none()) { t251827 = get(self, NM(152), SITE(161660)); set(t251828, NM(968), t251827, SITE(161659)); } t251827; });
if ((({ Value t251829 = get(self, NM(152), SITE(161661)); (num(t251829) - num(get(self, NM(968), SITE(161662)))); }) > 2.5)) {
{
(void)({ const Value t251830 = self; ({ const Value t251831[] = {Value(0.5)}; invoke(t251830, NM(3810), SITE(161663), t251831, uint32_t(1)); }); });
(void)({ const Value t251832 = null; set(self, NM(968), t251832, SITE(161664)); t251832; });
}
}
}
}
}
}
return undefined;
}
// hose 153619
Value w18130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103362 = c[0]; Value before2_103363 = c[1]; 
const Value t255020 = get(self, NM(187), SITE(164490)); needObject(t255020); Value k_103364 = get(t255020, NM(163), SITE(164491)); Value X_103365 = get(t255020, NM(113), SITE(164492)); Value g_103366 = get(get(self, NM(187), SITE(164493)), NM(8), SITE(164494)); Value A3_103367 = ({ Value t255021 = G.ART_1559; element(t255021, get(self, NM(140), SITE(164495))); }); Value E2_103368 = ({ Value t255023; t255023 = ({ const Value t255024 = get(A3_103367, NM(1090), SITE(164496)); if (t255024.none()) goto L255022; element(t255024, 0.0); }); L255022: t255023; });
if ((!truthy(E2_103368) || equal(get(get(self, NM(2065), SITE(164497)), NM(57), SITE(164498)), TX(144)))) {
return undefined;
}
bool tall2_103369 = less(get(E2_103368, NM(8), SITE(164499)), Value(1.6), 1); bool side7_103370 = (!tall2_103369 && ({ Value t255025 = get(E2_103368, NM(7), SITE(164500)); less(t255025, add(get(A3_103367, NM(577), SITE(164501)), Value(0.5)), 1); })); double shake_103371 = (({ double t255026 = std::sin((num(get(self, NM(153), SITE(164502))) * 47.0)); (t255026 * num(get(self, NM(611), SITE(164503)))); }) * 0.5); double r_103373 = Jmax(5.0, (0.17 * num(k_103364)));
if (truthy(({ const Value t255027[] = {get(self, NM(140), SITE(164504))}; call(G.stubs_1838, undefined, t255027, uint32_t(1)); }))) {
{
if (truthy(before2_103363)) {
return undefined;
}
Value l_103385 = ({ const Value t255028[] = {get(self, NM(140), SITE(164505))}; call(G.pipesOf2_1837, undefined, t255028, uint32_t(1)); }); Value m3_103386 = ({ const Value t255029[] = {Value((num(({ Value t255032 = get(element(l_103385, 0.0), NM(7), SITE(164506)); add(t255032, get(({ const Value t255030 = l_103385; ({ const Value t255031[] = {Value((-1.0))}; invoke(t255030, NM(54), SITE(164507), t255031, uint32_t(1)); }); }), NM(7), SITE(164508))); })) / 2.0))}; call(X_103365, undefined, t255029, uint32_t(1)); }); double y2_103387 = (num(g_103366) - (1.36 * num(k_103364))); double b2_103388 = ({ double t255036 = ((({ Value t255035 = get(({ const Value t255033 = l_103385; ({ const Value t255034[] = {Value((-1.0))}; invoke(t255033, NM(54), SITE(164509), t255034, uint32_t(1)); }); }), NM(7), SITE(164510)); (num(t255035) - num(get(element(l_103385, 0.0), NM(7), SITE(164511)))); }) / 2.0) * num(k_103364)); (t255036 + (0.16 * num(k_103364))); });
(void)f18131(Value(function(w18133, "", 0, {x_103362, m3_103386, Value(y2_103387), k_103364, Value(shake_103371)}, 2)), (r_103373 * 1.3), x_103362, k_103364);
(void)({ const Value t255037 = TX(3970); set(x_103362, NM(27), t255037, SITE(164512)); t255037; });
(void)({ const Value t255038 = G.INK8_4877; set(x_103362, NM(178), t255038, SITE(164513)); t255038; });
(void)({ const double t255039 = 1.0; set(x_103362, NM(182), Value(t255039), SITE(164514)); t255039; });
(void)({ const Value t255040 = x_103362; invoke(t255040, NM(179), SITE(164515), nullptr, uint32_t(0)); });
(void)({ const Value t255041 = x_103362; ({ const Value t255042[] = {Value((num(m3_103386) - b2_103388)), Value(y2_103387)}; invoke(t255041, NM(186), SITE(164516), t255042, uint32_t(2)); }); });
(void)({ const Value t255043 = x_103362; ({ const Value t255044[] = {Value((num(m3_103386) - b2_103388)), Value((y2_103387 - (0.06 * num(k_103364))))}; invoke(t255043, NM(185), SITE(164517), t255044, uint32_t(2)); }); });
(void)({ const Value t255045 = x_103362; ({ const Value t255046[] = {Value((num(m3_103386) - (0.14 * num(k_103364)))), Value((y2_103387 - (0.36 * num(k_103364))))}; invoke(t255045, NM(185), SITE(164518), t255046, uint32_t(2)); }); });
(void)({ const Value t255047 = x_103362; ({ const Value t255048[] = {add(m3_103386, Value((0.14 * num(k_103364)))), Value((y2_103387 - (0.36 * num(k_103364))))}; invoke(t255047, NM(185), SITE(164519), t255048, uint32_t(2)); }); });
(void)({ const Value t255049 = x_103362; ({ const Value t255050[] = {add(m3_103386, Value(b2_103388)), Value((y2_103387 - (0.06 * num(k_103364))))}; invoke(t255049, NM(185), SITE(164520), t255050, uint32_t(2)); }); });
(void)({ const Value t255051 = x_103362; ({ const Value t255052[] = {add(m3_103386, Value(b2_103388)), Value(y2_103387)}; invoke(t255051, NM(185), SITE(164521), t255052, uint32_t(2)); }); });
(void)({ const Value t255053 = x_103362; invoke(t255053, NM(184), SITE(164522), nullptr, uint32_t(0)); });
(void)({ const Value t255054 = x_103362; invoke(t255054, NM(181), SITE(164523), nullptr, uint32_t(0)); });
(void)({ const Value t255055 = x_103362; invoke(t255055, NM(183), SITE(164524), nullptr, uint32_t(0)); });
(void)({ const Value t255056 = TX(14360); set(x_103362, NM(27), t255056, SITE(164525)); t255056; });
(void)({ const Value t255057 = x_103362; ({ const Value t255058[] = {Value((num(m3_103386) - b2_103388)), Value((y2_103387 - (0.06 * num(k_103364)))), Value((2.0 * b2_103388)), Value((0.06 * num(k_103364)))}; invoke(t255057, NM(46), SITE(164526), t255058, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side7_103370), before2_103363)) {
return undefined;
}
if (side7_103370) {
{
double d_103389 = (({ Value t255059 = get(E2_103368, NM(7), SITE(164527)); less(t255059, add(get(element(get(A3_103367, NM(624), SITE(164528)), 0.0), NM(157), SITE(164529)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_103390 = ({ Value t255061 = ({ const Value t255060[] = {get(E2_103368, NM(7), SITE(164530))}; call(X_103365, undefined, t255060, uint32_t(1)); }); (num(t255061) - ((0.1 * d_103389) * num(k_103364))); }); double y2_103391 = (num(g_103366) - (num(get(E2_103368, NM(8), SITE(164531))) * num(k_103364)));
(void)f18131(Value(function(w18134, "", 0, {x_103362, Value(a3_103390), Value(d_103389), k_103364, Value(y2_103391), Value(shake_103371), g_103366}, 2)), (r_103373 * 0.85), x_103362, k_103364);
(void)f18132(Value(a3_103390), y2_103391, ((d_103389 > 0.0) ? 0.0 : M_PI), x_103362, k_103364, r_103373);
(void)({ const Value t255062 = TX(13945); set(x_103362, NM(27), t255062, SITE(164532)); t255062; });
(void)({ const Value t255063 = G.INK8_4877; set(x_103362, NM(178), t255063, SITE(164533)); t255063; });
(void)({ const Value t255064 = x_103362; invoke(t255064, NM(179), SITE(164534), nullptr, uint32_t(0)); });
(void)({ const Value t255065 = x_103362; ({ const Value t255066[] = {Value((a3_103390 - (((d_103389 > 0.0) ? 0.5 : (-0.22)) * num(k_103364)))), Value((num(g_103366) - (0.05 * num(k_103364)))), Value((0.28 * num(k_103364))), Value((0.06 * num(k_103364)))}; invoke(t255065, NM(244), SITE(164535), t255066, uint32_t(4)); }); });
(void)({ const Value t255067 = x_103362; invoke(t255067, NM(181), SITE(164536), nullptr, uint32_t(0)); });
(void)({ const Value t255068 = x_103362; invoke(t255068, NM(183), SITE(164537), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_103369) {
{
Value a3_103392 = ({ const Value t255069[] = {get(E2_103368, NM(7), SITE(164538))}; call(X_103365, undefined, t255069, uint32_t(1)); }); double y2_103393 = (num(g_103366) - (num(add(get(E2_103368, NM(8), SITE(164539)), Value(0.14))) * num(k_103364)));
(void)f18131(Value(function(w18135, "", 0, {x_103362, a3_103392, Value(y2_103393), k_103364, Value(shake_103371)}, 2)), (r_103373 * 1.3), x_103362, k_103364);
(void)f18132(a3_103392, y2_103393, ((-M_PI) / 2.0), x_103362, k_103364, r_103373);
return undefined;
}
}
double a2_103375 = ({ Value t255072 = ({ const Value t255070[] = {Value(({ Value t255071 = get(E2_103368, NM(7), SITE(164540)); Jmin(num(t255071), num(get(A3_103367, NM(577), SITE(164541)))); }))}; call(X_103365, undefined, t255070, uint32_t(1)); }); (num(t255072) - (0.1 * num(k_103364))); }); double y_103376 = (num(g_103366) - (num(get(E2_103368, NM(8), SITE(164542))) * num(k_103364))); double b_103377 = (a2_103375 - (0.72 * num(k_103364)));
(void)f18131(Value(function(w18136, "", 0, {x_103362, Value(a2_103375), k_103364, Value(y_103376), Value(b_103377), Value(shake_103371)}, 2)), r_103373, x_103362, k_103364);
(void)({ const Value t255073 = G.STEEL9_4880; set(x_103362, NM(178), t255073, SITE(164543)); t255073; });
(void)({ const double t255074 = Jmax(1.2, (0.035 * num(k_103364))); set(x_103362, NM(182), Value(t255074), SITE(164544)); t255074; });
(void)({ const Value t255075 = x_103362; invoke(t255075, NM(179), SITE(164545), nullptr, uint32_t(0)); });
(void)({ const Value t255076 = x_103362; ({ const Value t255077[] = {Value((a2_103375 - (0.17 * num(k_103364)))), Value((y_103376 + (0.05 * num(k_103364))))}; invoke(t255076, NM(186), SITE(164546), t255077, uint32_t(2)); }); });
(void)({ const Value t255078 = x_103362; ({ const Value t255079[] = {Value((a2_103375 - (0.17 * num(k_103364)))), Value((num(g_103366) - 1.0))}; invoke(t255078, NM(185), SITE(164547), t255079, uint32_t(2)); }); });
(void)({ const Value t255080 = x_103362; ({ const Value t255081[] = {Value((a2_103375 - (0.32 * num(k_103364)))), Value((num(g_103366) - 1.0))}; invoke(t255080, NM(186), SITE(164548), t255081, uint32_t(2)); }); });
(void)({ const Value t255082 = x_103362; ({ const Value t255083[] = {Value((a2_103375 - (0.02 * num(k_103364)))), Value((num(g_103366) - 1.0))}; invoke(t255082, NM(185), SITE(164549), t255083, uint32_t(2)); }); });
(void)({ const Value t255084 = x_103362; invoke(t255084, NM(183), SITE(164550), nullptr, uint32_t(0)); });
(void)f18132(Value(a2_103375), y_103376, 0.0, x_103362, k_103364, r_103373);
return undefined;
}
// tell 154171
Value w18179(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_103573 = c[0]; Value t255817 = c[1]; if (t255817.undef()) t255817 = Value(true); Value strip5_103574 = t255817; 
if ((Jmod(num(get(self, NM(145), SITE(165141))), 60.0) == 1.0)) {
{
(void)f1837();
(void)({ const Value t255818 = Value(object()); set(self, NM(2115), t255818, SITE(165142)); t255818; });
}
}
Value h4_103575 = get(self, NM(150), SITE(165143)); Value own9_103576 = ({ const Value t255820 = ({ const Value t255819 = strip5_103574; !truthy(t255819) ? t255819 : Value(!truthy(get(self, NM(1199), SITE(165144)))); }); !truthy(t255820) ? t255820 : Value(!truthy(get(self, NM(2204), SITE(165145)))); });
if (truthy(strip5_103574)) {
(void)({ const Value t255821 = self; ({ const Value t255822[] = {send2_103573}; invoke(t255821, NM(1230), SITE(165146), t255822, uint32_t(1)); }); });
}
(void)({ const Value t255823 = get(get(self, NM(3618), SITE(165147)), NM(2314), SITE(165148)); ({ const Value t255824[] = {send2_103573, made(SHAPE(880), {({ Obj* t255825 = object(5); copyInto(t255825, h4_103575); t255825->put(NM(114), Value(0.0)); t255825->put(NM(1931), (truthy(strip5_103574) ? get(h4_103575, NM(1931), SITE(165149)) : Value(0.0))); t255825->put(NM(584), (truthy(own9_103576) ? get(h4_103575, NM(301), SITE(165150)) : Value(0.0))); t255825->put(NM(521), (truthy(own9_103576) ? get(h4_103575, NM(134), SITE(165151)) : Value(20.0))); Value{t255825}; })})}; invoke(t255823, NM(2188), SITE(165152), t255824, uint32_t(2)); }); });
return undefined;
}
// guests 155894
Value w18364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(149), SITE(167560))) ? ({ const Value t258282 = ({ Value t258279; t258279 = ({ const Value t258281 = get(({ const Value t258280[] = {get(self, NM(149), SITE(167557))}; call(G.liveOf_1989, undefined, t258280, uint32_t(1)); }), NM(1435), SITE(167558)); if (t258281.none()) goto L258278; get(t258281, NM(203), SITE(167559)); }); L258278: t258279; }); truthy(t258282) ? t258282 : Value(array()); }) : Value(array()));
}
// function 157070
Value w18481(const Call& c) { (void)c;      
return TX(14541);
}
// act 158684
Value w18624(const Call& c) { (void)c;     Value x_105520 = c[0]; Value k_105521 = c[1]; 
(void)({ Value t261207 = get(x_105520, NM(201), SITE(170637)); ({ const double t261206 = (equal(k_105521, TX(3312)) ? 1.0 : 0.0); set(t261207, NM(2073), Value(t261206), SITE(170638)); t261206; }); });
return undefined;
}
// none 158978
Value w18716(const Call& c) { (void)c;      
return TX(15125);
}
// ask 159335
Value w18813(const Call& c) { (void)c;     Value x_105706 = c[0]; 
Value e_105707 = get(get(get(x_105706, NM(78), SITE(170895)), NM(2060), SITE(170896)), NM(76), SITE(170897));
return ((equal(e_105707, TX(3047)) || equal(e_105707, TX(3048))) ? listed({TX(2), listed({listed({TX(3040), TX(15530), TX(15531)}), listed({TX(2569), TX(14926), TX(15532)})})}) : listed({TX(15533), listed({listed({TX(8732), TX(2871), TX(15534)}), listed({TX(4804), TX(15535), TX(15536)})})}));
}
// lines 159363
Value w18825(const Call& c) { (void)c;      
return listed({listed({TX(2969), TX(15565), TX(14664)}), listed({TX(2), TX(15566), TX(15567)}), listed({TX(2969), TX(15568), TX(14664)}), listed({TX(1493), TX(15569)}), listed({TX(2859), TX(15570), TX(14867)}), listed({TX(2969), TX(15571), TX(14664)}), listed({TX(2), TX(15572)}), listed({TX(2859), TX(15573), TX(15574)}), listed({TX(2969), TX(15575), TX(14664)})});
}
// function 159457
Value w18862(const Call& c) { (void)c;     Value x_105746 = c[0]; 
return Value((less(get(x_105746, NM(145), SITE(170973)), Value(9.0), 1) && less(get(x_105746, NM(145), SITE(170974)), Value(19.0), 0)));
}
// mixPace 160045
Value w18941(const Call& c) { (void)c;     Value car3_105897 = c[0]; 
return Value((!truthy(get(car3_105897, NM(629), SITE(171103))) ? 1.0 : (!truthy(get(get(car3_105897, NM(629), SITE(171101)), NM(1251), SITE(171102))) ? 1.004 : (equal(get(get(car3_105897, NM(629), SITE(171099)), NM(163), SITE(171100)), TX(14847)) ? 0.994 : 1.002))));
}
// expected 160058
Value w18954(const Call& c) { Globals& G = *now_; (void)c;     Value car3_105921 = c[0]; Value t261640 = c[1]; if (t261640.undef()) t261640 = Value(2.0); Value dist_105922 = t261640; Value t261641 = c[2]; if (t261641.undef()) t261641 = TX(2); Value ground5_105923 = t261641; 
Value l_105924 = ({ const Value t261642[] = {car3_105921, dist_105922, ground5_105923}; call(G.lastRuns_5135, undefined, t261642, uint32_t(3)); }); Value own22_105925 = (truthy(get(car3_105921, NM(95), SITE(171140))) ? Value(1.0) : ({ const Value t261643[] = {get(car3_105921, NM(140), SITE(171139))}; call(G.shortK_5131, undefined, t261643, uint32_t(1)); }));
if (truthy(ground5_105923)) {
return (truthy(lengthOf(l_105924, SITE(171142))) ? f18955(l_105924) : Value(({ Value t261646 = ({ const Value t261644[] = {car3_105921, dist_105922}; call(G.expected_5136, undefined, t261644, uint32_t(2)); }); (num(t261646) * num(({ const Value t261645[] = {get(car3_105921, NM(140), SITE(171141)), dist_105922, ground5_105923}; call(G.over20_5128, undefined, t261645, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_105924, SITE(171143)))) {
return f18955(l_105924);
}
for (Walk t261647(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t261647.next();) { Value d_105931 = t261647.now();
if (!equal(d_105931, dist_105922)) {
{
Value o_105932 = ({ const Value t261648[] = {car3_105921, d_105931}; call(G.lastRuns_5135, undefined, t261648, uint32_t(2)); });
if (less(lengthOf(o_105932, SITE(171144)), Value(2.0), 3)) {
return Value(({ double t261654 = ({ double t261653 = (({ double t261652 = ({ Value t261650 = f18955(o_105932); (num(t261650) * num(element(get(({ Value t261649 = G.T4_5044; element(t261649, get(car3_105921, NM(140), SITE(171145))); }), NM(1935), SITE(171146)), dist_105922))); }); (t261652 / num(element(get(({ Value t261651 = G.T4_5044; element(t261651, get(car3_105921, NM(140), SITE(171147))); }), NM(1935), SITE(171148)), d_105931))); }) * 1.004); (t261653 * (equal(d_105931, Value(2.0)) ? (1.0 / num(own22_105925)) : 1.0)); }); (t261654 * num((equal(dist_105922, Value(2.0)) ? own22_105925 : Value(1.0)))); }));
}
}
}
}
double w_105927 = std::sin(({ double t261659 = ({ double t261657 = (num((equal(get(car3_105921, NM(50), SITE(171150)), TX(15619)) ? Value(7.0) : ({ const Value t261655 = get(car3_105921, NM(50), SITE(171149)); truthy(t261655) ? t261655 : Value(1.0); }))) * 12.9898); (t261657 + (num(lengthOf(({ const Value t261656[] = {car3_105921}; call(G.setting_5125, undefined, t261656, uint32_t(1)); }), SITE(171151))) * 4.1)); }); (t261659 + (num(({ const Value t261658 = get(car3_105921, NM(1999), SITE(171152)); truthy(t261658) ? t261658 : Value(1.0); })) * 31.0)); }));
return Value(({ double t261662 = ({ double t261660 = f5338(car3_105921, dist_105922, undefined); (t261660 * num((equal(dist_105922, Value(2.0)) ? own22_105925 : Value(1.0)))); }); (t261662 * (1.0 + ((0.01 + (0.02 * w_105927)) * (1.0 - (num(({ const Value t261661 = get(car3_105921, NM(2049), SITE(171153)); truthy(t261661) ? t261661 : Value(0.0); })) / 100.0))))); }));
}
// function 160076
Value w18960(const Call& c) { (void)c;     Value l2_105944 = c[0]; 
return Value(!looseEqual(get(l2_105944, NM(2128), SITE(171169)), null));
}
// function 160176
Value w18982(const Call& c) { (void)c;     Value h4_105987 = c[0]; 
return ({ const bool t261752 = less(get(h4_105987, NM(145), SITE(171210)), Value(0.0), 1); !t261752 ? Value(t261752) : get(h4_105987, NM(65), SITE(171211)); });
}
// few 160556
Value w19040(const Call& c) { (void)c;     Value s2_106070 = c[0]; Value t261936 = c[1]; if (t261936.undef()) t261936 = Value(4.0); Value n3_106071 = t261936; 
return made(SHAPE(2547), {TX(3257), n3_106071, glue({TX(15644), n3_106071, TX(15645)})});
}
// stop 160752
Value w19132(const Call& c) { (void)c;     Value why_106145 = c[0]; 
throw Thrown{({ const Value t262062[] = {why_106145}; construct(global(NM(1525), SITE(171460)), t262062, uint32_t(1)); })};
}
// shift 160766
Value w19137(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106153 = c[0]; 
(void)({ const Value t262075[] = {s2_106153}; call(G.free2_5216, undefined, t262075, uint32_t(1)); });
(void)({ const Value t262076[] = {Value(less(get(s2_106153, NM(2100), SITE(171469)), Value(3.0), 0)), TX(15701)}; call(G.need2_5215, undefined, t262076, uint32_t(2)); });
(void)({ const Value t262077[] = {s2_106153}; call(G.evening_5217, undefined, t262077, uint32_t(1)); });
({ const Value t262078 = s2_106153; const Value t262080 = get(t262078, NM(2100), SITE(171470)); const double t262081 = (num(t262080) + 1.0); set(t262078, NM(2100), Value(t262081), SITE(171471)); t262081; });
(void)f5333(s2_106153, ({ const Value t262082[] = {s2_106153}; call(G.shiftPay_5141, undefined, t262082, uint32_t(1)); }), TX(3684));
return undefined;
}
// sit 161219
Value w19199(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106346 = c[0]; Value yes_106347 = c[1]; 
(void)({ const Value t262821[] = {s2_106346}; call(G.free2_5216, undefined, t262821, uint32_t(1)); });
Value q2_106348 = get(s2_106346, NM(812), SITE(171985));
(void)({ const Value t262822[] = {q2_106348, TX(15813)}; call(G.need2_5215, undefined, t262822, uint32_t(2)); });
(void)(yes_106347 = Value(num(yes_106347)));
if (equal(({ Value t262824; t262824 = ({ const Value t262826 = ({ Value t262825 = G.SITS2_5208; element(t262825, get(q2_106348, NM(163), SITE(171986))); }); if (t262826.none()) goto L262823; get(t262826, NM(438), SITE(171987)); }); L262823: t262824; }), Value(2.0))) {
{
(void)({ const Value t262827[] = {({ const bool t262831 = !truthy(yes_106347); t262831 ? Value(t262831) : ({ const Value t262829 = ({ Value t262828 = G.SITS2_5208; element(t262828, get(q2_106348, NM(163), SITE(171988))); }); ({ const Value t262830[] = {s2_106346}; invoke(t262829, NM(1251), SITE(171989), t262830, uint32_t(1)); }); }); }), (equal(get(q2_106348, NM(163), SITE(171990)), TX(2852)) ? TX(15815) : TX(15816))}; call(G.need2_5215, undefined, t262827, uint32_t(2)); });
(void)({ const Value t262832 = null; set(s2_106346, NM(812), t262832, SITE(171991)); t262832; });
(void)({ const Value t262833 = G.W8_5294; ({ const Value t262834[] = {s2_106346, q2_106348, yes_106347}; invoke(t262833, NM(1979), SITE(171992), t262834, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t262835[] = {({ const Value t262842 = ({ const bool t262838 = !truthy(yes_106347); t262838 ? Value(t262838) : ({ const Value t262836 = listed({TX(714), TX(15817), TX(15818)}); ({ const Value t262837[] = {get(q2_106348, NM(163), SITE(171993))}; invoke(t262836, NM(305), SITE(171994), t262837, uint32_t(1)); }); }); }); truthy(t262842) ? t262842 : ({ const Value t262840 = ({ Value t262839 = G.SITS2_5208; element(t262839, get(q2_106348, NM(163), SITE(171995))); }); ({ const Value t262841[] = {s2_106346}; invoke(t262840, NM(1251), SITE(171996), t262841, uint32_t(1)); }); }); }), TX(15819)}; call(G.need2_5215, undefined, t262835, uint32_t(2)); });
(void)({ const Value t262843 = null; set(s2_106346, NM(812), t262843, SITE(171997)); t262843; });
Value r_106349 = ({ const Value t262845 = get(q2_106348, NM(50), SITE(171998)); !truthy(t262845) ? t262845 : ({ Value t262844 = G.RIVALS_5092; element(t262844, get(q2_106348, NM(50), SITE(171999))); }); }); Value m3_106350 = ({ const Value t262847 = get(q2_106348, NM(50), SITE(172000)); !truthy(t262847) ? t262847 : ({ Value t262846 = get(s2_106346, NM(2027), SITE(172001)); element(t262846, get(q2_106348, NM(50), SITE(172002))); }); });
if (equal(get(q2_106348, NM(163), SITE(172003)), TX(15820))) {
{
if (truthy(yes_106347)) {
{
Value c2_106351 = ({ const Value t262850 = ({ const Value t262848 = get(s2_106346, NM(1427), SITE(172004)); ({ const Value t262849[] = {Value(function(w19200, "", 1, {}, 2))}; invoke(t262848, NM(380), SITE(172005), t262849, uint32_t(1)); }); }); truthy(t262850) ? t262850 : element(get(s2_106346, NM(1427), SITE(172006)), 0.0); });
if (truthy(c2_106351)) {
(void)({ Value t262852 = get(c2_106351, NM(1755), SITE(172009)); ({ const double t262851 = Jmax(5.0, (num(get(get(c2_106351, NM(1755), SITE(172007)), NM(12), SITE(172008))) - 10.0)); set(t262852, NM(12), Value(t262851), SITE(172010)); t262851; }); });
}
(void)({ const bool t262853 = true; set(m3_106350, NM(2121), Value(t262853), SITE(172011)); t262853; });
(void)({ const Value t262854[] = {s2_106346, glue({TX(15821), get(r_106349, NM(145), SITE(172012)), TX(15822), ({ const Value t262855[] = {({ const Value t262856[] = {r_106349}; call(G.he_5100, undefined, t262856, uint32_t(1)); })}; call(G.cap3_5102, undefined, t262855, uint32_t(1)); }), TX(15823)})}; call(G.note_5105, undefined, t262854, uint32_t(2)); });
}
} else {
{
({ const Value t262857 = m3_106350; const Value t262859 = get(t262857, NM(2118), SITE(172013)); const double t262860 = (num(t262859) + 1.0); set(t262857, NM(2118), Value(t262860), SITE(172014)); t262860; });
(void)({ const Value t262861[] = {s2_106346, glue({get(r_106349, NM(145), SITE(172015)), TX(15824)})}; call(G.note_5105, undefined, t262861, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t262862 = equal(get(q2_106348, NM(163), SITE(172016)), TX(714)); !t262862 ? Value(t262862) : yes_106347; }))) {
{
(void)({ const Value t262863[] = {s2_106346, Value(2.0)}; call(G.known2_5109, undefined, t262863, uint32_t(2)); });
Value c2_106353 = element(get(s2_106346, NM(1427), SITE(172017)), 0.0);
if (truthy(({ const Value t262864 = c2_106353; !truthy(t262864) ? t262864 : lengthOf(get(c2_106353, NM(1990), SITE(172018)), SITE(172019)); }))) {
(void)({ Value t262874 = get(s2_106346, NM(354), SITE(172027)); Value t262875 = get(c2_106353, NM(140), SITE(172028)); ({ const Value t262873 = ({ const Value t262865 = global(NM(14), SITE(172020)); ({ Arr* t262866 = array(3); t262866->push(({ const Value t262868 = ({ Value t262867 = get(s2_106346, NM(354), SITE(172021)); element(t262867, get(c2_106353, NM(140), SITE(172022))); }); !t262868.none() ? t262868 : Value(99.0); })); spread(t262866, ({ const Value t262871 = ({ const Value t262869 = get(c2_106353, NM(1990), SITE(172023)); ({ const Value t262870[] = {Value(function(w19201, "", 1, {}, 2))}; invoke(t262869, NM(53), SITE(172024), t262870, uint32_t(1)); }); }); ({ const Value t262872[] = {Value(function(w19202, "", 1, {}, 2))}; invoke(t262871, NM(16), SITE(172025), t262872, uint32_t(1)); }); })); t262866->push(Value(99.0)); const Value t262866r = invoke(t262865, NM(251), SITE(172026), t262866->a, uint32_t(t262866->n)); keep(t262866); t262866r; }); }); put(t262874, t262875, t262873); t262873; }); });
}
(void)({ const Value t262876[] = {s2_106346, ({ const Value t262877[] = {s2_106346, TX(15825), ({ Arr* t262878 = array(3); t262878->push(TX(15826)); t262878->push(TX(15827)); spread(t262878, (truthy(({ Value t262880; t262880 = lengthOf(({ const Value t262881 = c2_106353; if (t262881.none()) goto L262879; get(t262881, NM(1990), SITE(172029)); }), SITE(172030)); L262879: t262880; })) ? listed({TX(15828)}) : Value(array()))); Value{t262878}; })}; call(G.say3_5037, undefined, t262877, uint32_t(3)); })}; call(G.note_5105, undefined, t262876, uint32_t(2)); });
}
}
if (truthy(({ const bool t262882 = equal(get(q2_106348, NM(163), SITE(172031)), TX(15817)); !t262882 ? Value(t262882) : yes_106347; }))) {
{
(void)({ const Value t262883[] = {Value(!truthy(get(s2_106346, NM(2102), SITE(172032)))), TX(3376)}; call(G.need2_5215, undefined, t262883, uint32_t(2)); });
(void)({ const bool t262884 = true; set(s2_106346, NM(2102), Value(t262884), SITE(172033)); t262884; });
(void)f5333(s2_106346, Value(180.0), TX(3684));
(void)({ const Value t262885[] = {s2_106346, Value(3.0)}; call(G.known2_5109, undefined, t262885, uint32_t(2)); });
if ((Jmod(num(get(s2_106346, NM(1978), SITE(172034))), 2.0) == 0.0)) {
for (Walk t262886(({ const Value t262887 = global(NM(51), SITE(172035)); ({ const Value t262888[] = {G.CLASSES_5075}; invoke(t262887, NM(468), SITE(172036), t262888, uint32_t(1)); }); })); t262886.next();) { Value c2_106356 = t262886.now();
(void)f5352(s2_106346, c2_106356);
}
}
(void)({ const Value t262889[] = {s2_106346, TX(15829)}; call(G.note_5105, undefined, t262889, uint32_t(2)); });
}
}
if (equal(get(q2_106348, NM(163), SITE(172037)), TX(15818))) {
{
if (truthy(yes_106347)) {
{
(void)f5333(s2_106346, Value(250.0), TX(2858));
(void)({ Value t262892 = get(s2_106346, NM(2003), SITE(172038)); ({ const Value t262891 = ({ const Value t262890[] = {s2_106346}; call(G.stamp2_5142, undefined, t262890, uint32_t(1)); }); set(t262892, NM(2191), t262891, SITE(172039)); t262891; }); });
if (truthy(({ const Value t262893[] = {s2_106346, Value(0.25)}; call(G.hit_5035, undefined, t262893, uint32_t(2)); }))) {
{
(void)({ const Value t262894[] = {s2_106346, Value((-15.0))}; call(G.known2_5109, undefined, t262894, uint32_t(2)); });
(void)({ const Value t262896 = add(({ const Value t262895[] = {s2_106346}; call(G.stamp2_5142, undefined, t262895, uint32_t(1)); }), Value(8.0)); set(s2_106346, NM(2110), t262896, SITE(172040)); t262896; });
(void)({ const Value t262897[] = {s2_106346, TX(15830), TX(2837)}; call(G.note_5105, undefined, t262897, uint32_t(3)); });
}
} else {
(void)({ const Value t262898[] = {s2_106346, TX(15831)}; call(G.note_5105, undefined, t262898, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t262899 = Jmax(0.0, (num(get(m3_106350, NM(2118), SITE(172041))) - 1.0)); set(m3_106350, NM(2118), Value(t262899), SITE(172042)); t262899; });
(void)({ const Value t262900[] = {s2_106346, Value(1.0)}; call(G.known2_5109, undefined, t262900, uint32_t(2)); });
(void)({ const Value t262901[] = {s2_106346, TX(15832)}; call(G.note_5105, undefined, t262901, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t262902 = equal(get(q2_106348, NM(163), SITE(172043)), TX(3095)); !t262902 ? Value(t262902) : yes_106347; }))) {
{
Value c2_106357 = ({ const Value t262903 = get(s2_106346, NM(1427), SITE(172044)); ({ const Value t262904[] = {Value(function(w19203, "", 1, {s2_106346}, 2))}; invoke(t262903, NM(380), SITE(172045), t262904, uint32_t(1)); }); }); Value v_106358 = ({ const Value t262905[] = {Value(f5337(c2_106357))}; call(G.round52_5029, undefined, t262905, uint32_t(1)); });
(void)f5333(s2_106346, v_106358, TX(3329));
(void)({ const Value t262908 = ({ const Value t262906 = get(s2_106346, NM(1427), SITE(172046)); ({ const Value t262907[] = {Value(function(w19204, "", 1, {c2_106357}, 2))}; invoke(t262906, NM(53), SITE(172047), t262907, uint32_t(1)); }); }); set(s2_106346, NM(1427), t262908, SITE(172048)); t262908; });
(void)({ const Value t262911 = ({ const Value t262909 = get(s2_106346, NM(2011), SITE(172049)); ({ const Value t262910[] = {Value(function(w19205, "", 1, {c2_106357}, 2))}; invoke(t262909, NM(53), SITE(172050), t262910, uint32_t(1)); }); }); set(s2_106346, NM(2011), t262911, SITE(172051)); t262911; });
(void)({ const Value t262912[] = {s2_106346, glue({TX(3021), ({ const Value t262913[] = {get(c2_106357, NM(140), SITE(172052))}; call(G.the_5049, undefined, t262913, uint32_t(1)); }), TX(15833), ({ const Value t262914[] = {v_106358}; call(G.money_5028, undefined, t262914, uint32_t(1)); }), TX(15834), ({ const Value t262915[] = {get(c2_106357, NM(140), SITE(172053)), TX(1433), TX(1212)}; call(G.by2_5056, undefined, t262915, uint32_t(3)); }), TX(15835)})}; call(G.note_5105, undefined, t262912, uint32_t(2)); });
}
}
if (truthy(({ const bool t262916 = equal(get(q2_106348, NM(163), SITE(172054)), TX(60)); !t262916 ? Value(t262916) : yes_106347; }))) {
{
(void)({ const Value t262917[] = {s2_106346, Value(120.0)}; call(G.cash_5218, undefined, t262917, uint32_t(2)); });
(void)f5333(s2_106346, Value((-120.0)), TX(2858));
Value c2_106362 = element(get(s2_106346, NM(1427), SITE(172055)), 0.0);
if (truthy(({ const Value t262918[] = {s2_106346, Value(0.55)}; call(G.hit_5035, undefined, t262918, uint32_t(2)); }))) {
{
Value kind3_106363 = ({ const Value t262919[] = {s2_106346, ({ const Value t262920[] = {get(c2_106362, NM(140), SITE(172056))}; call(G.kindsFor_5060, undefined, t262920, uint32_t(1)); })}; call(G.pick4_5033, undefined, t262919, uint32_t(2)); });
(void)({ const Value t262925 = ({ const Value t262923 = ({ Arr* t262921 = array(2); spread(t262921, get(c2_106362, NM(906), SITE(172057))); t262921->push(made(SHAPE(796), {kind3_106363, Value(Jround(num(({ const Value t262922[] = {s2_106346, Value(45.0), Value(90.0)}; call(G.between5_5034, undefined, t262922, uint32_t(3)); }))))})); Value{t262921}; }); ({ const Value t262924[] = {Value((-2.0))}; invoke(t262923, NM(231), SITE(172058), t262924, uint32_t(1)); }); }); set(c2_106362, NM(906), t262925, SITE(172059)); t262925; });
(void)({ const Value t262926[] = {s2_106346, glue({TX(15836), ({ const Value t262927 = get(element(G.TYRES2_5058, kind3_106363), NM(65), SITE(172060)); invoke(t262927, NM(2056), SITE(172061), nullptr, uint32_t(0)); }), TX(15837)}), TX(2869)}; call(G.note_5105, undefined, t262926, uint32_t(3)); });
}
} else {
(void)({ const Value t262928[] = {s2_106346, TX(15838)}; call(G.note_5105, undefined, t262928, uint32_t(2)); });
}
}
}
if (equal(get(q2_106348, NM(163), SITE(172062)), TX(1048))) {
{
if (truthy(({ const Value t262929 = yes_106347; !truthy(t262929) ? t262929 : get(s2_106346, NM(2034), SITE(172063)); }))) {
{
(void)({ const Value t262930[] = {s2_106346}; call(G.evening_5217, undefined, t262930, uint32_t(1)); });
(void)({ const Value t262932 = ({ const Value t262931[] = {add(get(s2_106346, NM(2048), SITE(172064)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp31_5024, undefined, t262931, uint32_t(3)); }); set(s2_106346, NM(2048), t262932, SITE(172065)); t262932; });
(void)({ const bool t262933 = true; set(m3_106350, NM(2121), Value(t262933), SITE(172066)); t262933; });
(void)({ const Value t262934[] = {s2_106346, TX(15839)}; call(G.note_5105, undefined, t262934, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t262935 = equal(get(q2_106348, NM(163), SITE(172067)), TX(4698)); !t262935 ? Value(t262935) : yes_106347; }))) {
{
Value c2_106364 = ({ const Value t262938 = ({ const Value t262936 = get(s2_106346, NM(1427), SITE(172068)); ({ const Value t262937[] = {Value(function(w19206, "", 1, {s2_106346}, 2))}; invoke(t262936, NM(380), SITE(172069), t262937, uint32_t(1)); }); }); truthy(t262938) ? t262938 : element(get(s2_106346, NM(1427), SITE(172070)), 0.0); });
(void)f5333(s2_106346, Value(400.0), TX(2858));
(void)({ Value t262940 = get(c2_106364, NM(1755), SITE(172073)); ({ const double t262939 = Jmax(5.0, (num(get(get(c2_106364, NM(1755), SITE(172071)), NM(12), SITE(172072))) - 25.0)); set(t262940, NM(12), Value(t262939), SITE(172074)); t262939; }); });
(void)({ const double t262941 = Jmax(8.0, (num(get(c2_106364, NM(1996), SITE(172075))) - 14.0)); set(c2_106364, NM(1996), Value(t262941), SITE(172076)); t262941; });
(void)({ const Value t262942[] = {s2_106346, TX(15840)}; call(G.note_5105, undefined, t262942, uint32_t(2)); });
}
}
if (truthy(({ const bool t262943 = equal(get(q2_106348, NM(163), SITE(172077)), TX(8670)); !t262943 ? Value(t262943) : yes_106347; }))) {
{
(void)({ const Value t262944[] = {s2_106346}; call(G.evening_5217, undefined, t262944, uint32_t(1)); });
for (Walk t262945(({ const Value t262946 = global(NM(51), SITE(172078)); ({ const Value t262947[] = {G.RIVALS_5092}; invoke(t262946, NM(468), SITE(172079), t262947, uint32_t(1)); }); })); t262945.next();) { Value id_106366 = t262945.now();
{
Value p_106367 = element(G.RIVALS_5092, id_106366);
(void)({ Value t262952 = element(get(s2_106346, NM(2027), SITE(172083)), id_106366); ({ const Value t262951 = ({ const Value t262948[] = {Value(({ Value t262950 = element(get(({ Value t262949 = G.T4_5044; element(t262949, get(p_106367, NM(140), SITE(172080))); }), NM(1935), SITE(172081)), 0.0); (num(t262950) * num(get(p_106367, NM(892), SITE(172082)))); }))}; call(G.r2_5025, undefined, t262948, uint32_t(1)); }); set(t262952, NM(1164), t262951, SITE(172084)); t262951; }); });
}
}
(void)({ const Value t262953[] = {s2_106346, TX(15841)}; call(G.note_5105, undefined, t262953, uint32_t(2)); });
}
}
if (equal(get(q2_106348, NM(163), SITE(172085)), TX(15842))) {
{
if (truthy(yes_106347)) {
{
(void)({ const Value t262954[] = {s2_106346}; call(G.evening_5217, undefined, t262954, uint32_t(1)); });
(void)({ const bool t262955 = true; set(m3_106350, NM(2121), Value(t262955), SITE(172086)); t262955; });
(void)({ const double t262956 = Jmax(0.0, (num(get(m3_106350, NM(2118), SITE(172087))) - 1.0)); set(m3_106350, NM(2118), Value(t262956), SITE(172088)); t262956; });
(void)({ const Value t262957[] = {s2_106346, glue({TX(15843), get(r_106349, NM(145), SITE(172089)), TX(2845), ({ const Value t262958[] = {({ const Value t262959[] = {r_106349}; call(G.he_5100, undefined, t262959, uint32_t(1)); })}; call(G.cap3_5102, undefined, t262958, uint32_t(1)); }), TX(15844)})}; call(G.note_5105, undefined, t262957, uint32_t(2)); });
}
} else {
{
({ const Value t262960 = m3_106350; const Value t262962 = get(t262960, NM(2118), SITE(172090)); const double t262963 = (num(t262962) + 1.0); set(t262960, NM(2118), Value(t262963), SITE(172091)); t262963; });
(void)({ const Value t262964[] = {s2_106346, glue({get(r_106349, NM(145), SITE(172092)), TX(15845)})}; call(G.note_5105, undefined, t262964, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t262965 = equal(get(q2_106348, NM(163), SITE(172093)), TX(2473)); !t262965 ? Value(t262965) : yes_106347; }))) {
{
(void)({ const Value t262966[] = {s2_106346}; call(G.evening_5217, undefined, t262966, uint32_t(1)); });
(void)({ const Value t262967[] = {s2_106346, Value(2.5)}; call(G.known2_5109, undefined, t262967, uint32_t(2)); });
(void)({ const Value t262968[] = {s2_106346, ({ const Value t262969[] = {s2_106346, TX(2473), listed({TX(15846), TX(15847)})}; call(G.say3_5037, undefined, t262969, uint32_t(3)); })}; call(G.note_5105, undefined, t262968, uint32_t(2)); });
}
}
if (truthy(({ const bool t262970 = equal(get(q2_106348, NM(163), SITE(172094)), TX(5718)); !t262970 ? Value(t262970) : yes_106347; }))) {
{
Value c2_106368 = ({ const Value t262971 = get(s2_106346, NM(1427), SITE(172095)); ({ const Value t262972[] = {Value(function(w19207, "", 1, {s2_106346}, 2))}; invoke(t262971, NM(380), SITE(172096), t262972, uint32_t(1)); }); });
if (truthy(({ const Value t262973[] = {s2_106346, Value(0.25)}; call(G.hit_5035, undefined, t262973, uint32_t(2)); }))) {
{
(void)({ const double t262974 = Jmax(6.0, (num(get(c2_106368, NM(1914), SITE(172097))) - 9.0)); set(c2_106368, NM(1914), Value(t262974), SITE(172098)); t262974; });
(void)({ const Value t262975[] = {s2_106346, TX(15848), TX(2837)}; call(G.note_5105, undefined, t262975, uint32_t(3)); });
}
} else {
{
(void)({ const double t262976 = 0.8; set(c2_106368, NM(1997), Value(t262976), SITE(172099)); t262976; });
(void)({ const Value t262977[] = {s2_106346, TX(15849)}; call(G.note_5105, undefined, t262977, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_106348, NM(163), SITE(172100)), TX(608))) {
{
if (truthy(yes_106347)) {
{
(void)({ const Value t262978[] = {s2_106346, Value(60.0)}; call(G.cash_5218, undefined, t262978, uint32_t(2)); });
(void)f5333(s2_106346, Value((-60.0)), TX(2858));
(void)({ Value t262981 = get(s2_106346, NM(2003), SITE(172101)); ({ const Value t262980 = ({ const Value t262979[] = {s2_106346}; call(G.stamp2_5142, undefined, t262979, uint32_t(1)); }); set(t262981, NM(2153), t262980, SITE(172102)); t262980; }); });
(void)({ const Value t262982[] = {s2_106346, TX(15850), TX(2869)}; call(G.note_5105, undefined, t262982, uint32_t(3)); });
}
} else {
{
(void)({ const double t262983 = 0.0; set(get(s2_106346, NM(2003), SITE(172103)), NM(2153), Value(t262983), SITE(172104)); t262983; });
(void)({ const Value t262984[] = {s2_106346, TX(15851)}; call(G.note_5105, undefined, t262984, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t262985 = equal(get(q2_106348, NM(163), SITE(172105)), TX(1050)); !t262985 ? Value(t262985) : yes_106347; }))) {
{
(void)({ const Value t262986[] = {s2_106346}; call(G.evening_5217, undefined, t262986, uint32_t(1)); });
(void)f5333(s2_106346, Value(170.0), TX(2858));
Value c2_106370 = ({ const Value t262987 = get(s2_106346, NM(1427), SITE(172106)); ({ const Value t262988[] = {Value(function(w19208, "", 1, {s2_106346}, 2))}; invoke(t262987, NM(380), SITE(172107), t262988, uint32_t(1)); }); });
(void)({ Value t262990 = get(c2_106370, NM(1755), SITE(172110)); ({ const double t262989 = Jmax(5.0, (num(get(get(c2_106370, NM(1755), SITE(172108)), NM(12), SITE(172109))) - 6.0)); set(t262990, NM(12), Value(t262989), SITE(172111)); t262989; }); });
if (truthy(get(c2_106370, NM(2009), SITE(172112)))) {
(void)({ const Value t262991 = c2_106370; const Value t262993 = get(t262991, NM(2009), SITE(172113)); const Value t262994 = add(t262993, Value(600.0)); set(t262991, NM(2009), t262994, SITE(172114)); t262994; });
}
(void)({ const bool t262995 = true; set(m3_106350, NM(2121), Value(t262995), SITE(172115)); t262995; });
(void)({ const Value t262996[] = {s2_106346, TX(15852)}; call(G.note_5105, undefined, t262996, uint32_t(2)); });
}
}
if (equal(get(q2_106348, NM(163), SITE(172116)), TX(745))) {
{
if (truthy(yes_106347)) {
{
(void)({ const Value t262997[] = {s2_106346, Value(90.0)}; call(G.cash_5218, undefined, t262997, uint32_t(2)); });
(void)f5333(s2_106346, Value((-90.0)), TX(2858));
(void)({ const double t262998 = 1.0; set(get(s2_106346, NM(2003), SITE(172117)), NM(1018), Value(t262998), SITE(172118)); t262998; });
(void)({ const Value t262999[] = {s2_106346, TX(15853)}; call(G.note_5105, undefined, t262999, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t263000[] = {s2_106346, Value(0.3)}; call(G.hit_5035, undefined, t263000, uint32_t(2)); }))) {
{
double v_106372 = Jmin(260.0, Jmax(0.0, num(get(s2_106346, NM(1963), SITE(172119)))));
(void)f5333(s2_106346, Value((-v_106372)), TX(2858));
(void)({ const Value t263001[] = {s2_106346, glue({TX(15854), ({ const Value t263002[] = {Value(v_106372)}; call(G.money_5028, undefined, t263002, uint32_t(1)); }), TX(15855)}), TX(2837)}; call(G.note_5105, undefined, t263001, uint32_t(3)); });
}
} else {
(void)({ const Value t263003[] = {s2_106346, TX(15856)}; call(G.note_5105, undefined, t263003, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_106348, NM(163), SITE(172120)), TX(15857))) {
{
Value c2_106373 = ({ const Value t263004 = get(s2_106346, NM(1427), SITE(172121)); ({ const Value t263005[] = {Value(function(w19209, "", 1, {s2_106346}, 2))}; invoke(t263004, NM(380), SITE(172122), t263005, uint32_t(1)); }); });
if (truthy(({ const Value t263006 = yes_106347; !truthy(t263006) ? t263006 : c2_106373; }))) {
{
for (Walk t263007(get(c2_106373, NM(1989), SITE(172123))); t263007.next();) { Value x_106376 = t263007.now();
(void)({ const bool t263009 = ({ const bool t263008 = true; set(x_106376, NM(1973), Value(t263008), SITE(172124)); t263008; }); set(x_106376, NM(1953), Value(t263009), SITE(172125)); t263009; });
}
if (truthy(({ const Value t263010[] = {s2_106346, Value(0.16)}; call(G.hit_5035, undefined, t263010, uint32_t(2)); }))) {
{
(void)({ const double t263011 = Jmax(40.0, (num(get(c2_106373, NM(6), SITE(172126))) - 12.0)); set(c2_106373, NM(6), Value(t263011), SITE(172127)); t263011; });
(void)({ const Value t263012[] = {s2_106346, glue({TX(15858), ({ const Value t263013[] = {get(c2_106373, NM(140), SITE(172128))}; call(G.the_5049, undefined, t263013, uint32_t(1)); }), TX(15859)}), TX(2837)}; call(G.note_5105, undefined, t263012, uint32_t(3)); });
}
} else {
(void)({ const Value t263014[] = {s2_106346, glue({TX(15858), ({ const Value t263015[] = {get(c2_106373, NM(140), SITE(172129))}; call(G.the_5049, undefined, t263015, uint32_t(1)); }), TX(15860), ({ const Value t263016[] = {get(c2_106373, NM(140), SITE(172130)), TX(2502), TX(942)}; call(G.by2_5056, undefined, t263016, uint32_t(3)); }), TX(15861)})}; call(G.note_5105, undefined, t263014, uint32_t(2)); });
}
}
} else {
(void)({ const Value t263017[] = {s2_106346, glue({TX(15862), ({ const Value t263018[] = {({ Value t263020; t263020 = ({ const Value t263021 = c2_106373; if (t263021.none()) goto L263019; get(t263021, NM(140), SITE(172131)); }); L263019: t263020; }), TX(15863), TX(15864)}; call(G.by2_5056, undefined, t263018, uint32_t(3)); }), TX(15865)})}; call(G.note_5105, undefined, t263017, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t263022 = equal(get(q2_106348, NM(163), SITE(172132)), TX(3123)); !t263022 ? Value(t263022) : yes_106347; }))) {
{
(void)({ const Value t263023 = get(s2_106346, NM(2011), SITE(172133)); ({ const Value t263024[] = {get(q2_106348, NM(265), SITE(172134))}; invoke(t263023, NM(2), SITE(172135), t263024, uint32_t(1)); }); });
(void)({ const Value t263025[] = {s2_106346, glue({TX(15866), get(r_106349, NM(145), SITE(172136)), TX(15867), ({ const Value t263026[] = {get(get(q2_106348, NM(265), SITE(172137)), NM(2143), SITE(172138))}; call(G.money_5028, undefined, t263026, uint32_t(1)); }), TX(15868)})}; call(G.note_5105, undefined, t263025, uint32_t(2)); });
}
}
if (truthy(({ const bool t263027 = equal(get(q2_106348, NM(163), SITE(172139)), TX(3125)); !t263027 ? Value(t263027) : yes_106347; }))) {
(void)({ const Value t263031 = ({ const Value t263029 = ({ Arr* t263028 = array(2); spread(t263028, get(s2_106346, NM(438), SITE(172140))); t263028->push(get(q2_106348, NM(381), SITE(172141))); Value{t263028}; }); ({ const Value t263030[] = {Value((-2.0))}; invoke(t263029, NM(231), SITE(172142), t263030, uint32_t(1)); }); }); set(s2_106346, NM(438), t263031, SITE(172143)); t263031; });
}
if (truthy(({ const bool t263032 = equal(get(q2_106348, NM(163), SITE(172144)), TX(3128)); !t263032 ? Value(t263032) : yes_106347; }))) {
{
(void)({ const Value t263033 = get(s2_106346, NM(1793), SITE(172145)); ({ const Value t263034[] = {get(q2_106348, NM(203), SITE(172146))}; invoke(t263033, NM(2), SITE(172147), t263034, uint32_t(1)); }); });
(void)({ const Value t263035[] = {s2_106346, glue({TX(15869), ({ const Value t263036[] = {get(get(get(q2_106348, NM(203), SITE(172148)), NM(970), SITE(172149)), NM(140), SITE(172150))}; call(G.a_5057, undefined, t263036, uint32_t(1)); }), TX(2845), ({ const Value t263037[] = {get(get(q2_106348, NM(203), SITE(172151)), NM(546), SITE(172152))}; call(G.money_5028, undefined, t263037, uint32_t(1)); }), TX(2884)})}; call(G.note_5105, undefined, t263035, uint32_t(2)); });
}
}
if (equal(get(q2_106348, NM(163), SITE(172153)), TX(3130))) {
(void)({ Value t263039 = get(s2_106346, NM(2003), SITE(172154)); ({ const double t263038 = 1.0; put(t263039, add(TX(412), get(s2_106346, NM(421), SITE(172155))), Value(t263038)); t263038; }); });
}
if (truthy(({ const bool t263040 = equal(get(q2_106348, NM(163), SITE(172156)), TX(3130)); !t263040 ? Value(t263040) : yes_106347; }))) {
{
(void)({ const Value t263041[] = {s2_106346, Value(1.0)}; call(G.known2_5109, undefined, t263041, uint32_t(2)); });
(void)({ const Value t263042[] = {s2_106346, TX(15870)}; call(G.note_5105, undefined, t263042, uint32_t(2)); });
}
}
if (truthy(({ const bool t263043 = equal(get(q2_106348, NM(163), SITE(172157)), TX(3124)); !t263043 ? Value(t263043) : yes_106347; }))) {
{
(void)({ const Value t263044[] = {s2_106346, Value(5.0)}; call(G.cash_5218, undefined, t263044, uint32_t(2)); });
(void)f5333(s2_106346, Value((-5.0)), TX(2858));
(void)({ const Value t263048 = ({ const Value t263045[] = {Value(({ Value t263047 = element(get(({ Value t263046 = G.T4_5044; element(t263046, get(r_106349, NM(140), SITE(172158))); }), NM(1935), SITE(172159)), 0.0); (num(t263047) * num(get(r_106349, NM(892), SITE(172160)))); }))}; call(G.r2_5025, undefined, t263045, uint32_t(1)); }); set(m3_106350, NM(1164), t263048, SITE(172161)); t263048; });
(void)({ const Value t263049[] = {s2_106346, glue({TX(15871), get(r_106349, NM(145), SITE(172162)), TX(15872), ({ const Value t263050[] = {get(m3_106350, NM(1164), SITE(172163))}; call(G.sec5_5030, undefined, t263050, uint32_t(1)); }), TX(15873), ({ const Value t263051[] = {r_106349}; call(G.he_5100, undefined, t263051, uint32_t(1)); }), TX(15874)})}; call(G.note_5105, undefined, t263049, uint32_t(2)); });
}
}
if (truthy(({ const bool t263052 = equal(get(q2_106348, NM(163), SITE(172164)), TX(3129)); !t263052 ? Value(t263052) : yes_106347; }))) {
{
(void)({ const Value t263054 = ({ const Value t263053[] = {add(get(s2_106346, NM(2048), SITE(172165)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp31_5024, undefined, t263053, uint32_t(3)); }); set(s2_106346, NM(2048), t263054, SITE(172166)); t263054; });
(void)({ const Value t263055[] = {s2_106346, Value(1.5)}; call(G.known2_5109, undefined, t263055, uint32_t(2)); });
(void)({ const Value t263056[] = {s2_106346, TX(15875)}; call(G.note_5105, undefined, t263056, uint32_t(2)); });
}
}
if (truthy(({ const bool t263057 = equal(get(q2_106348, NM(163), SITE(172167)), TX(2878)); !t263057 ? Value(t263057) : yes_106347; }))) {
{
(void)({ const Value t263058[] = {s2_106346, Value(400.0)}; call(G.cash_5218, undefined, t263058, uint32_t(2)); });
(void)f5333(s2_106346, Value((-400.0)), TX(2858));
(void)({ Value t263061 = get(s2_106346, NM(2003), SITE(172168)); ({ const Value t263060 = add(({ const Value t263059[] = {s2_106346}; call(G.stamp2_5142, undefined, t263059, uint32_t(1)); }), Value(4.0)); set(t263061, NM(2161), t263060, SITE(172169)); t263060; }); });
}
}
if (equal(get(q2_106348, NM(163), SITE(172170)), TX(4706))) {
{
if (truthy(yes_106347)) {
{
Value c2_106377 = ({ const Value t263066 = ({ const Value t263062 = get(s2_106346, NM(1427), SITE(172171)); ({ const Value t263063[] = {Value(function(w19211, "", 1, {s2_106346}, 2))}; invoke(t263062, NM(380), SITE(172172), t263063, uint32_t(1)); }); }); truthy(t263066) ? t263066 : ({ const Value t263064 = get(s2_106346, NM(1427), SITE(172173)); ({ const Value t263065[] = {Value(function(w19213, "", 1, {s2_106346}, 2))}; invoke(t263064, NM(380), SITE(172174), t263065, uint32_t(1)); }); }); });
if (truthy(({ const Value t263067 = c2_106377; !truthy(t263067) ? t263067 : get(s2_106346, NM(2034), SITE(172175)); }))) {
(void)({ const Value t263068 = G.A2_5219; ({ const Value t263069[] = {s2_106346, get(c2_106377, NM(50), SITE(172176))}; invoke(t263068, NM(121), SITE(172177), t263069, uint32_t(2)); }); });
}
(void)({ const double t263070 = Jmax(0.0, (num(get(m3_106350, NM(2118), SITE(172178))) - 1.0)); set(m3_106350, NM(2118), Value(t263070), SITE(172179)); t263070; });
}
}
}
}
return undefined;
}
// nth 162235
Value w19277(const Call& c) { Globals& G = *now_; (void)c;     Value n3_106525 = c[0]; 
return ({ const Value t263426 = element(G.NTH_5261, n3_106525); truthy(t263426) ? t263426 : add(n3_106525, (((Jmod(num(n3_106525), 100.0) > 10.0) && (Jmod(num(n3_106525), 100.0) < 14.0)) ? TX(923) : ({ const Value t263425 = ({ Value t263424 = listed({TX(923), TX(762), TX(15944), TX(15945)}); element(t263424, Jmod(num(n3_106525), 10.0)); }); truthy(t263425) ? t263425 : TX(923); }))); });
}
// markOf 162624
Value w19297(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106564 = c[0]; Value i_106565 = c[1]; Value dist_106566 = c[2]; 
return ({ const Value t263525 = ({ Value t263521; t263521 = ({ const Value t263523 = ({ Value t263522 = get(s2_106564, NM(1053), SITE(172602)); element(t263522, glue({i_106565, TX(2884), dist_106566})); }); if (t263523.none()) goto L263520; get(t263523, NM(2128), SITE(172603)); }); L263520: t263521; }); !t263525.none() ? t263525 : ({ const Value t263524[] = {Value((num(element(get(element(G.T4_5044, i_106565), NM(1935), SITE(172604)), dist_106566)) * 0.99))}; call(G.r3_5026, undefined, t263524, uint32_t(1)); }); });
}
// function 162886
Value w19435(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106836 = c.fn->held_()[0];  const Value t264822 = listOf(c[0]); Value id_106837 = element(t264822, 0.0); Value r_106838 = element(t264822, 1.0); 
Value m3_106839 = element(get(s2_106836, NM(2027), SITE(173959)), id_106837);
return made(SHAPE(2625), {TX(4705), get(r_106838, NM(145), SITE(173960)), get(r_106838, NM(145), SITE(173961)), ({ const Value t264823[] = {get(r_106838, NM(140), SITE(173962))}; call(G.carName_5045, undefined, t264823, uint32_t(1)); }), glue({get(r_106838, NM(49), SITE(173963)), TX(231), (truthy(({ Value t264824 = get(m3_106839, NM(4), SITE(173967)); add(t264824, get(m3_106839, NM(203), SITE(173968))); })) ? glue({TX(16023), get(m3_106839, NM(203), SITE(173964)), TX(2764), (equal(get(r_106838, NM(3987), SITE(173965)), TX(1447)) ? TX(15615) : TX(15616)), TX(231), get(m3_106839, NM(4), SITE(173966)), TX(2884)}) : TX(16374)), (({ Value t264826 = get(m3_106839, NM(964), SITE(173969)); less(t264826, ({ const Value t264825[] = {s2_106836}; call(G.stamp2_5142, undefined, t264825, uint32_t(1)); }), 1); }) ? TX(16375) : TX(2)), (less(get(m3_106839, NM(2118), SITE(173970)), Value(3.0), 3) ? glue({TX(231), ({ const Value t264827[] = {({ const Value t264828[] = {r_106838}; call(G.he_5100, undefined, t264828, uint32_t(1)); })}; call(G.cap3_5102, undefined, t264827, uint32_t(1)); }), TX(3165), ({ const Value t264829[] = {r_106838}; call(G.his_5101, undefined, t264829, uint32_t(1)); }), TX(16376)}) : TX(2)), (truthy(get(m3_106839, NM(2121), SITE(173971))) ? glue({TX(231), ({ const Value t264830[] = {({ const Value t264831[] = {r_106838}; call(G.he_5100, undefined, t264831, uint32_t(1)); })}; call(G.cap3_5102, undefined, t264830, uint32_t(1)); }), TX(3197)}) : TX(2))}), get(r_106838, NM(140), SITE(173972)), Value(array())});
}
// function 162899
Value w19442(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106849 = c.fn->held_()[0];  Value c2_106851 = c[0]; 
return Value(f5337(({ const Value t264899[] = {s2_106849, c2_106851}; call(G.asLeft_5291, undefined, t264899, uint32_t(2)); })));
}
// function 162944
Value w19466(const Call& c) { (void)c;      
return Value(0.0);
}
// function 163197
Value w19505(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t265333 = self; ({ const Value t265334[] = {Value(0.0)}; invoke(t265333, NM(2750), SITE(174563), t265334, uint32_t(1)); }); });
}
// function 163900
Value w19571(const Call& c) { (void)c;   const double e_107129 = num(c.fn->held_()[0]); const double u_107128 = num(c.fn->held_()[1]); const double q2_107127 = num(c.fn->held_()[2]); Box* n3_107126 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_107123 = c.fn->held_()[4];  Value p2_107130 = c[0]; 
return ({ const Value t265651 = p2_107130; ({ const Value t265652[] = {Value((0.04 + e_107129)), Value((0.02 + ((0.24 * u_107128) * (0.4 + (0.6 * q2_107127))))), Value((0.006 + (0.012 * Jmod((num(n3_107126->v) * 0.23), 1.0)))), get(get(c2_107123, NM(78), SITE(174969)), NM(510), SITE(174970)), Value(0.0)}; invoke(t265651, NM(142), SITE(174971), t265652, uint32_t(5)); }); });
}
// function 164334
Value w19614(const Call& c) { (void)c;     Value c2_107294 = c[0]; 
return ({ const Value t266095 = get(c2_107294, NM(1527), SITE(175386)); ({ const Value t266096[] = {get(c2_107294, NM(7), SITE(175387))}; invoke(t266095, NM(2075), SITE(175388), t266096, uint32_t(1)); }); });
}
// at 164507
Value w19654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107379 = c[0]; 
Value m3_107380 = ({ Value t266273 = get(self, NM(949), SITE(175580)); Value t266274 = get(self, NM(163), SITE(175581)); f5674(t_107379, t266273, t266274, get(get(self, NM(142), SITE(175582)), NM(118), SITE(175583))); });
if (truthy(get(m3_107380, NM(968), SITE(175584)))) {
return null;
}
if (truthy(({ const Value t266276 = get(m3_107380, NM(58), SITE(175585)); !truthy(t266276) ? t266276 : Value(({ Value t266275 = get(m3_107380, NM(141), SITE(175586)); !equal(t266275, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t266277 = 1.0; set(m3_107380, NM(682), Value(t266277), SITE(175587)); t266277; });
}
return m3_107380;
}
// function 164806
Value w19713(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107451 = c[0]; 
(void)({ const Value t266447 = p2_107451; ({ const Value t266448[] = {TX(16543), TX(4253)}; invoke(t266447, NM(247), SITE(175680), t266448, uint32_t(2)); }); });
(void)({ const Value t266449 = p2_107451; ({ const Value t266450[] = {TX(16544), TX(4253)}; invoke(t266449, NM(247), SITE(175681), t266450, uint32_t(2)); }); });
(void)({ const Value t266451 = p2_107451; ({ const Value t266452[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16545)}; invoke(t266451, NM(157), SITE(175682), t266452, uint32_t(5)); }); });
(void)({ const Value t266453 = p2_107451; ({ const Value t266454[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_5373}; invoke(t266453, NM(142), SITE(175683), t266454, uint32_t(4)); }); });
(void)({ const Value t266455 = p2_107451; ({ const Value t266456[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(287), Value(0.014)}; invoke(t266455, NM(195), SITE(175684), t266456, uint32_t(7)); }); });
(void)({ const Value t266457 = p2_107451; ({ const Value t266458[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1800), Value(0.008)}; invoke(t266457, NM(203), SITE(175685), t266458, uint32_t(3)); }); });
return undefined;
}
// function 164848
Value w19718(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107469 = c[0]; 
return ({ const Value t266516[] = {p2_107469}; call(G.star2_5397, undefined, t266516, uint32_t(1)); });
}
// function 165501
Value w19792(const Call& c) { (void)c;     const Value t267065 = listOf(c[0]); Value t_107697 = element(t267065, 0.0); Value w_107698 = element(t267065, 1.0); Value q2_107699 = element(t267065, 2.0); 
return listed({t_107697, (equal(w_107698, TX(2969)) ? TX(2968) : (equal(w_107698, TX(1048)) ? TX(3397) : w_107698)), q2_107699});
}
// function 165716
Value w19846(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107822 = c[0]; 
const Value t267419 = c2_107822; needObject(t267419); Value P15_107823 = get(t267419, NM(677), SITE(176365)); Value w_107824 = ({ const Value t267420[] = {TX(2968), get(P15_107823, NM(475), SITE(176366))}; construct(G.Way2_5353, t267420, uint32_t(2)); });
(void)({ const Value t267425 = ({ const Value t267423 = ({ const Value t267421 = w_107824; ({ const Value t267422[] = {TX(70), Value(0.6)}; invoke(t267421, NM(962), SITE(176367), t267422, uint32_t(2)); }); }); ({ const Value t267424[] = {Value((num(get(get(get(P15_107823, NM(54), SITE(176368)), NM(537), SITE(176369)), NM(7), SITE(176370))) - 0.3)), Value(1.05)}; invoke(t267423, NM(958), SITE(176371), t267424, uint32_t(2)); }); }); ({ const Value t267426[] = {Value(1.0)}; invoke(t267425, NM(688), SITE(176372), t267426, uint32_t(1)); }); });
Value t0_107825 = get(w_107824, NM(152), SITE(176373));
(void)({ const Value t267435 = ({ const Value t267433 = ({ const Value t267431 = ({ const Value t267429 = ({ const Value t267427 = w_107824; ({ const Value t267428[] = {TX(4163), Value(1.4), made(SHAPE(927), {made(SHAPE(2663), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t267427, NM(962), SITE(176374), t267428, uint32_t(3)); }); }); ({ const Value t267430[] = {TX(753), Value(1.2)}; invoke(t267429, NM(962), SITE(176375), t267430, uint32_t(2)); }); }); ({ const Value t267432[] = {TX(1013), Value(2.4)}; invoke(t267431, NM(962), SITE(176376), t267432, uint32_t(2)); }); }); ({ const Value t267434[] = {get(P15_107823, NM(475), SITE(176377)), Value(1.05)}; invoke(t267433, NM(958), SITE(176378), t267434, uint32_t(2)); }); }); invoke(t267435, NM(76), SITE(176379), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_107824, NM(152), SITE(176380)), listed({listed({add(t0_107825, Value(2.2)), TX(2968), TX(16635)})}), listed({listed({add(t0_107825, Value(1.2)), TX(6902), Value(0.0), Value(0.9)})}), Value(function(w19847, "at", 1, {w_107824, t0_107825}, 2))});
}
// function 165722
Value w19848(const Call& c) { (void)c;     Value c2_107827 = c[0]; 
return ({ const Value t267439 = get(c2_107827, NM(1018), SITE(176382)); truthy(t267439) ? t267439 : get(get(c2_107827, NM(451), SITE(176383)), NM(92), SITE(176384)); });
}
// extras 165777
Value w19889(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_5455;
}
// function 166901
Value w19985(const Call& c) { (void)c;   const Value f3_108069 = c.fn->held_()[0];  Value c2_108070 = c[0]; 
if (truthy(get(get(c2_108070, NM(677), SITE(176890)), NM(964), SITE(176891)))) {
(void)({ const Value t268149[] = {c2_108070}; call(f3_108069, undefined, t268149, uint32_t(1)); });
}
return undefined;
}
// function 167486
Value w20098(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_108310 = truthy(c.fn->held_()[0]); const Value shop2_108298 = c.fn->held_()[1];  Value p3_108338 = c[0]; 
(void)({ const Value t268958 = p3_108338; ({ const Value t268959[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t268958, NM(340), SITE(177466), t268959, uint32_t(3)); }); });
(void)({ const Value t268960 = p3_108338; ({ const Value t268961[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(16849), G.INK14_5511, Value(0.03)}; invoke(t268960, NM(157), SITE(177467), t268961, uint32_t(7)); }); });
(void)({ const Value t268962 = p3_108338; ({ const Value t268963[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4183), Value(0.0)}; invoke(t268962, NM(157), SITE(177468), t268963, uint32_t(6)); }); });
(void)({ const Value t268964 = p3_108338; ({ const Value t268965[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1730), Value(0.0)}; invoke(t268964, NM(157), SITE(177469), t268965, uint32_t(6)); }); });
(void)({ const Value t268966 = p3_108338; ({ const Value t268967[] = {TX(8640), Value(0.5), Value(0.4), Value(0.13), TX(1724), TX(11), Value(600.0)}; invoke(t268966, NM(152), SITE(177470), t268967, uint32_t(7)); }); });
(void)({ const Value t268968 = p3_108338; ({ const Value t268969[] = {TX(16850), Value(0.5), Value(0.3), Value(0.055), TX(3904)}; invoke(t268968, NM(152), SITE(177471), t268969, uint32_t(5)); }); });
(void)({ const Value t268970 = p3_108338; ({ const Value t268971[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(16851), G.INK14_5511, Value(0.004)}; invoke(t268970, NM(157), SITE(177472), t268971, uint32_t(7)); }); });
(void)({ const Value t268972 = p3_108338; ({ const Value t268973[] = {Value(0.3), Value(0.855), Value(function(w20099, "", 1, {}, 2))}; invoke(t268972, NM(457), SITE(177473), t268973, uint32_t(3)); }); });
if (truck3_108310) {
{
(void)({ const Value t268974 = p3_108338; ({ const Value t268975[] = {TX(16852), TX(16853)}; invoke(t268974, NM(247), SITE(177474), t268975, uint32_t(2)); }); });
(void)({ const Value t268976 = p3_108338; ({ const Value t268977[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4149), Value(0.02)}; invoke(t268976, NM(203), SITE(177475), t268977, uint32_t(3)); }); });
(void)({ const Value t268978 = p3_108338; ({ const Value t268979[] = {TX(16854), TX(4533), Value(0.0)}; invoke(t268978, NM(247), SITE(177476), t268979, uint32_t(3)); }); });
}
} else {
(void)({ const Value t268980 = p3_108338; ({ const Value t268981[] = {Value(0.82), Value(0.82), Value(function(w20100, "", 1, {}, 2))}; invoke(t268980, NM(457), SITE(177477), t268981, uint32_t(3)); }); });
}
(void)({ const Value t268982 = p3_108338; ({ const Value t268983[] = {({ const Value t268985 = ({ Value t268984 = made(SHAPE(2686), {TX(16855), TX(16856), TX(16857)}); element(t268984, get(get(shop2_108298, NM(595), SITE(177478)), NM(2006), SITE(177479))); }); truthy(t268985) ? t268985 : TX(16858); }), Value(0.27), Value(0.828), Value(0.026), TX(16859)}; invoke(t268982, NM(152), SITE(177480), t268983, uint32_t(5)); }); });
return undefined;
}
// function 167564
Value w20110(const Call& c) { (void)c;     Value c2_108363 = c[0]; 
double a2_108364 = (std::sin((num(get(c2_108363, NM(152), SITE(177512))) * 0.9)) * 0.05);
(void)({ const Value t269045 = get(c2_108363, NM(253), SITE(177513)); ({ const Value t269046[] = {({ const Value t269047 = c2_108363; ({ const Value t269048[] = {Value((num(get(get(c2_108363, NM(677), SITE(177514)), NM(159), SITE(177515))) - 0.1))}; invoke(t269047, NM(113), SITE(177516), t269048, uint32_t(1)); }); }), Value(({ Value t269049 = get(get(c2_108363, NM(560), SITE(177517)), NM(118), SITE(177518)); (num(t269049) - (2.6 * num(get(get(c2_108363, NM(560), SITE(177519)), NM(163), SITE(177520))))); })), Value(function(w20111, "", 1, {c2_108363, Value(a2_108364)}, 2))}; invoke(t269045, NM(54), SITE(177521), t269046, uint32_t(3)); }); });
return undefined;
}
// function 167790
Value w20147(const Call& c) { (void)c;     Value m3_108506 = c[0]; 
return listed({Value((num(element(m3_108506, 1.0)) / 100.0)), Value((num(element(m3_108506, 2.0)) / 100.0))});
}
// side6 168679
Value w20219(const Call& c) { (void)c;     Value G17_108687 = c[0]; 
return Value((truthy(get(G17_108687, NM(596), SITE(177922))) ? (-1.0) : 1.0));
}
// function 169528
Value w20315(const Call& c) { (void)c;   const Value u_108938 = c.fn->held_()[0]; const Value t_108935 = c.fn->held_()[1];  Value p_108939 = c[0]; 
return ({ const Value t270255 = p_108939; ({ const Value t270256[] = {u_108938, Value(0.0), Value(function(w20316, "", 1, {t_108935}, 2))}; invoke(t270255, NM(457), SITE(178351), t270256, uint32_t(3)); }); });
}
// at 169644
Value w20348(const Call& c) { (void)c;   const Value w_109037 = c.fn->held_()[0]; const double b_109034 = num(c.fn->held_()[1]); const double UP3_109035 = num(c.fn->held_()[2]); const Value t3_109038 = c.fn->held_()[3]; const double DOWN4_109039 = num(c.fn->held_()[4]);  Value t_109042 = c[0]; 
return made(SHAPE(2725), {({ const Value t270527 = w_109037; ({ const Value t270528[] = {t_109042}; invoke(t270527, NM(54), SITE(178565), t270528, uint32_t(1)); }); }), made(SHAPE(273), {Value(f20347(t_109042, b_109034, UP3_109035, t3_109038, DOWN4_109039))}), Value(f20347(t_109042, b_109034, UP3_109035, t3_109038, DOWN4_109039))});
}
// read6 170146
Value f20418(Value b_109192, Value c2_109175) { 
return ({ const Value t270982[] = {Value(function(w20419, "", 2, {c2_109175, b_109192}, 2))}; construct(global(NM(3024), SITE(178982)), t270982, uint32_t(1)); });
}
// function 170910
Value w20533(const Call& c) { (void)c;   const Value run9_109451 = c.fn->held_()[0];  Value b_109538 = c[0]; 
return Value((std::fabs((num(get(run9_109451, NM(568), SITE(180341))) - num(b_109538))) * 1.6));
}
// at15 170987
Value f20545(Value m3_109607, Value y_109608, Value f3_109609, Value p_109598, Value X_109601, Value B13_109604, Value k_109605) { 
return ({ const Value t272531 = p_109598; ({ const Value t272532[] = {({ const Value t272533[] = {m3_109607}; call(X_109601, undefined, t272533, uint32_t(1)); }), Value((num(B13_109604) - (num(y_109608) * num(k_109605)))), f3_109609}; invoke(t272531, NM(54), SITE(180552), t272532, uint32_t(3)); }); });
}
Value w20545(const Call& c) { (void)c; const Value p_109598 = c.fn->held_()[0]; const Value X_109601 = c.fn->held_()[1]; const Value B13_109604 = c.fn->held_()[2]; const Value k_109605 = c.fn->held_()[3]; return Value(f20545(c[0], c[1], c[2], p_109598, X_109601, B13_109604, k_109605)); }
// into 171112
Value w20578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_109659 = c[0]; 
(void)({ const Value t272716 = room8_109659; set(get(get(self, NM(387), SITE(180705)), NM(2692), SITE(180706)), NM(445), t272716, SITE(180707)); t272716; });
(void)({ const Value t272717 = get(self, NM(387), SITE(180708)); invoke(t272717, NM(35), SITE(180709), nullptr, uint32_t(0)); });
(void)({ Value t272719; t272719 = ({ const Value t272723 = ({ const Value t272720 = get(get(self, NM(112), SITE(180710)), NM(4104), SITE(180711)); if (t272720.none()) goto L272718; const Value t272721 = get(t272720, NM(2439), SITE(180712)); if (t272721.none()) goto L272718; ({ const Value t272722[] = {TX(17035)}; call(t272721, t272720, t272722, uint32_t(1)); }); }); ({ const Value t272724[] = {Value(function(w20579, "", 1, {room8_109659}, 2))}; invoke(t272723, NM(21), SITE(180713), t272724, uint32_t(1)); }); }); L272718: t272719; });
return undefined;
}
// marks4 171244
Value w20604(const Call& c) { Globals& G = *now_; (void)c;     Value car3_109727 = c[0]; 

return made(SHAPE(2761), {Value(f20607(66.0, car3_109727)), Value((truthy(({ const Value t272926 = get(get(G.FAULTS_5061, NM(2330), SITE(180912)), NM(990), SITE(180913)); ({ const Value t272927[] = {get(car3_109727, NM(140), SITE(180914))}; invoke(t272926, NM(305), SITE(180915), t272927, uint32_t(1)); }); })) ? 0.0 : f20607(48.0, car3_109727))), f20605(TX(2840), car3_109727), f20605(TX(2861), car3_109727), Value((Jround((num(({ const Value t272928[] = {Value(((78.0 - num(get(car3_109727, NM(1914), SITE(180916)))) / 60.0))}; call(G.clamp45_5652, undefined, t272928, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t272929 = f20605(TX(857), car3_109727); truthy(t272929) ? t272929 : f20605(TX(1322), car3_109727); }), f20605(TX(2838), car3_109727), Value((Jround((num(({ const Value t272930[] = {Value(((45.0 - num(get(get(car3_109727, NM(1755), SITE(180917)), NM(12), SITE(180918)))) / 45.0))}; call(G.clamp45_5652, undefined, t272930, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// haggle 171522
Value w20651(const Call& c) { Globals& G = *now_; (void)c;     Value d_109848 = c[0]; 
return made(SHAPE(2689), {({ Value t273119 = made(SHAPE(1049), {TX(17077), TX(17078), TX(17079), TX(17080)}); element(t273119, get(d_109848, NM(76), SITE(181071))); }), listed({({ const Value t273120[] = {d_109848, Value(function(w20652, "", 1, {d_109848}, 2)), Value(15.6)}; call(G.scene2_5669, undefined, t273120, uint32_t(3)); })})});
}
// function 172355
Value w20769(const Call& c) { (void)c;   const double g_110277 = num(c.fn->held_()[0]);  Value v_110278 = c[0]; 
return Value((num(v_110278) * g_110277));
}
// function 173650
Value w20938(const Call& c) { (void)c;     Value k_111011 = c[0]; 
return listed({k_111011, listed({TX(17428), TX(3785)})});
}
// function 174056
Value w20995(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_111188 = num(c.fn->held_()[0]); const Value tip2_111187 = c.fn->held_()[1]; const double H6_111189 = num(c.fn->held_()[2]); const double r_111190 = num(c.fn->held_()[3]); const Value q2_111180 = c.fn->held_()[4]; const Value arm3_111181 = c.fn->held_()[5];  Value p2_111193 = c[0]; 
return ({ const Value t276626 = p2_111193; ({ const Value t276627[] = {Value(((-W9_111188) * num(tip2_111187))), Value(0.0), Value(function(w20996, "", 1, {Value(W9_111188), Value(H6_111189), Value(r_111190), q2_111180, tip2_111187, arm3_111181, self}, 2))}; invoke(t276626, NM(457), SITE(183679), t276627, uint32_t(3)); }); });
}
// grip 174103
Value w21002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111207 = c[0]; Value a2_111208 = c[1]; 
if (((({ double t276695 = (num(get(a2_111208, NM(8), SITE(183739))) - 0.156); (t276695 > G.TOP11_5800); }) || ({ Value t276696 = get(a2_111208, NM(7), SITE(183740)); less(t276696, Value((G.TIN6_5799 - 0.1)), 0); })) || ({ Value t276697 = get(a2_111208, NM(7), SITE(183741)); less(t276697, Value((G.TIN6_5799 + 0.1)), 1); }))) {
(void)({ const Value t276698 = self; ({ const Value t276699[] = {p_111207, a2_111208}; invoke(t276698, NM(1479), SITE(183742), t276699, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_111208, NM(529), SITE(183743)))), TX(1846))) {
{
(void)({ const Value t276700 = get(p_111207, NM(7), SITE(183744)); invoke(t276700, NM(35), SITE(183745), nullptr, uint32_t(0)); });
(void)({ const Value t276701 = get(p_111207, NM(7), SITE(183746)); invoke(t276701, NM(179), SITE(183747), nullptr, uint32_t(0)); });
(void)({ const Value t276702 = get(p_111207, NM(7), SITE(183748)); ({ const Value t276703[] = {Value((-1.0)), Value((G.TOP11_5800 + 0.004)), Value(4.0), Value(1.0)}; invoke(t276702, NM(244), SITE(183749), t276703, uint32_t(4)); }); });
(void)({ const Value t276704 = get(p_111207, NM(7), SITE(183750)); invoke(t276704, NM(316), SITE(183751), nullptr, uint32_t(0)); });
(void)({ const Value t276705 = self; ({ const Value t276706[] = {p_111207, a2_111208}; invoke(t276705, NM(1479), SITE(183752), t276706, uint32_t(2)); }); });
(void)({ const Value t276707 = get(p_111207, NM(7), SITE(183753)); invoke(t276707, NM(40), SITE(183754), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// planks3 174637
Value w21070(const Call& c) { Globals& G = *now_; (void)c;     Value p_111558 = c[0]; Value a2_111559 = c[1]; Value w_111560 = c[2]; Value h4_111561 = c[3]; Value c2_111562 = c[4]; Value t277451 = c[5]; if (t277451.undef()) t277451 = Value(0.24); Value n3_111563 = t277451; Value t277452 = c[6]; if (t277452.undef()) t277452 = Value(0.0); Value b_111564 = t277452; 
{ Value q2_111565 = a2_111559;
for (; ({ Value t277454 = q2_111565; less(t277454, Value((num(add(a2_111559, w_111560)) - 0.01)), 0); }); (void)(q2_111565 = add(q2_111565, n3_111563))) {
{
(void)({ const Value t277455 = p_111558; ({ const Value t277456[] = {q2_111565, b_111564, Value(Jmin(num(n3_111563), ({ Value t277457 = add(a2_111559, w_111560); (num(t277457) - num(q2_111565)); }))), h4_111561, c2_111562, Value(0.0)}; invoke(t277455, NM(157), SITE(184159), t277456, uint32_t(6)); }); });
if (less(({ const Value t277458[] = {Value(double(i32((num(q2_111565) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_259, undefined, t277458, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t277459 = p_111558; ({ const Value t277460[] = {q2_111565, b_111564, Value(Jmin(num(n3_111563), ({ Value t277461 = add(a2_111559, w_111560); (num(t277461) - num(q2_111565)); }))), h4_111561, TX(5386), Value(0.0)}; invoke(t277459, NM(157), SITE(184160), t277460, uint32_t(6)); }); });
}
(void)({ const Value t277462 = p_111558; ({ const Value t277463[] = {listed({listed({q2_111565, b_111564}), listed({q2_111565, add(b_111564, h4_111561)})}), TX(3849), Value(0.012)}; invoke(t277462, NM(203), SITE(184161), t277463, uint32_t(3)); }); });
}
} }
(void)({ const Value t277464 = p_111558; ({ const Value t277465[] = {a2_111559, b_111564, w_111560, h4_111561, Value(0.0), G.INK21_5837}; invoke(t277464, NM(157), SITE(184162), t277465, uint32_t(6)); }); });
return undefined;
}
// starter 174782
Value w21084(const Call& c) { (void)c;     Value q2_111638 = c[0]; 
return made(SHAPE(2803), {Value(10.5), Value(8.4), listed({TX(3398), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(721), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(721), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(721), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4455), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1322), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4671), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w21085, "back", 1, {}, 2)), Value(function(w21086, "live", 2, {}, 2))});
}
// function 174907
Value w21103(const Call& c) { Globals& G = *now_; (void)c;   const double f3_111681 = num(c.fn->held_()[0]);  Value p2_111682 = c[0]; 
(void)({ const Value t277804 = p2_111682; ({ const Value t277805[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17631), G.INK21_5837, Value(0.004)}; invoke(t277804, NM(157), SITE(184301), t277805, uint32_t(7)); }); });
(void)({ const Value t277806 = p2_111682; ({ const Value t277807[] = {Value(0.25), Value(0.27), Value(function(w21104, "", 1, {}, 2))}; invoke(t277806, NM(457), SITE(184302), t277807, uint32_t(3)); }); });
(void)({ const Value t277808 = p2_111682; ({ const Value t277809[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1730), G.INK21_5837}; invoke(t277808, NM(157), SITE(184303), t277809, uint32_t(6)); }); });
(void)({ const Value t277810 = p2_111682; ({ const Value t277811[] = {Value(0.25), Value(0.21), Value(function(w21106, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t277810, NM(457), SITE(184304), t277811, uint32_t(6)); }); });
(void)({ const Value t277812[] = {p2_111682, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines4_5871, undefined, t277812, uint32_t(5)); });
{ double i_111685 = 0.0;
for (; (i_111685 < 8.0); (i_111685 = (i_111685 + 1.0))) {
if ((!(i_111685 == 2.0) && !(i_111685 == 5.0))) {
(void)({ const Value t277814 = p2_111682; ({ const Value t277815[] = {Value((0.0 + (i_111685 * 0.0625))), Value(0.0), Value(function(w21107, "", 1, {}, 2)), Value((f3_111681 * num(add(Value(0.6), ({ const Value t277816[] = {Value(i_111685), Value(5.0)}; call(G.hash_259, undefined, t277816, uint32_t(2)); })))))}; invoke(t277814, NM(457), SITE(184305), t277815, uint32_t(4)); }); });
}
} }
(void)({ const Value t277817 = p2_111682; ({ const Value t277818[] = {Value(0.25), Value(0.485), Value(0.014), TX(17542), G.INK21_5837, Value(0.004)}; invoke(t277817, NM(142), SITE(184306), t277818, uint32_t(6)); }); });
return undefined;
}
// doomoffer 175606
Value w21226(const Call& c) { (void)c;     Value q2_111988 = c[0]; 
return made(SHAPE(2814), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4482), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4494), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(6983), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w21227, "back", 3, {}, 2)), Value(function(w21230, "live", 2, {q2_111988}, 2))});
}
// window_2 176318
Value w21313(const Call& c) { (void)c;     Value p_112311 = c[0]; Value a2_112312 = c[1]; Value b_112313 = c[2]; Value w_112314 = c[3]; Value h4_112315 = c[4]; Value top3_112316 = c[5]; Value bottom2_112317 = c[6]; 
(void)({ const Value t279341 = p_112311; ({ const Value t279342[] = {Value((num(a2_112312) - 0.07)), Value((num(b_112313) - 0.07)), add(w_112314, Value(0.14)), add(h4_112315, Value(0.14)), TX(1831)}; invoke(t279341, NM(157), SITE(184998), t279342, uint32_t(5)); }); });
(void)({ const Value t279343 = p_112311; ({ const Value t279344[] = {a2_112312, b_112313, w_112314, h4_112315, ({ const Value t279345 = p_112311; ({ const Value t279346[] = {Value(0.0), b_112313, Value(0.0), add(b_112313, h4_112315), listed({Value(0.0), bottom2_112317}), listed({Value(1.0), top3_112316})}; invoke(t279345, NM(265), SITE(184999), t279346, uint32_t(6)); }); })}; invoke(t279343, NM(157), SITE(185000), t279344, uint32_t(5)); }); });
(void)({ const Value t279347 = p_112311; ({ const Value t279348[] = {Value((num(add(a2_112312, Value((num(w_112314) / 2.0)))) - 0.025)), b_112313, Value(0.05), h4_112315, TX(1831), Value(0.0)}; invoke(t279347, NM(157), SITE(185001), t279348, uint32_t(6)); }); });
(void)({ const Value t279349 = p_112311; ({ const Value t279350[] = {a2_112312, add(b_112313, Value((num(h4_112315) * 0.55))), w_112314, Value(0.045), TX(1831), Value(0.0)}; invoke(t279349, NM(157), SITE(185002), t279350, uint32_t(6)); }); });
(void)({ const Value t279351 = p_112311; ({ const Value t279352[] = {Value((num(a2_112312) - 0.12)), Value((num(b_112313) - 0.12)), add(w_112314, Value(0.24)), Value(0.06), TX(17844)}; invoke(t279351, NM(157), SITE(185003), t279352, uint32_t(5)); }); });
return undefined;
}
// function 176539
Value w21347(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112418 = c[0]; 
(void)({ const Value t279669 = p2_112418; ({ const Value t279670[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17615), G.INK22_5892, Value(0.01)}; invoke(t279669, NM(157), SITE(185179), t279670, uint32_t(7)); }); });
(void)({ const Value t279671 = p2_112418; ({ const Value t279672[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6219), G.INK22_5892, Value(0.02)}; invoke(t279671, NM(157), SITE(185180), t279672, uint32_t(7)); }); });
(void)({ const Value t279673 = p2_112418; ({ const Value t279674[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(17902), G.INK22_5892, Value(0.02)}; invoke(t279673, NM(157), SITE(185181), t279674, uint32_t(7)); }); });
(void)({ const Value t279675 = p2_112418; ({ const Value t279676[] = {TX(17903), Value(0.25), Value(0.25), Value(0.11), TX(17622), TX(11), Value(600.0)}; invoke(t279675, NM(152), SITE(185182), t279676, uint32_t(7)); }); });
return undefined;
}
// function 176574
Value w21355(const Call& c) { (void)c;   const Value size2_112437 = c.fn->held_()[0]; const Value c2_112438 = c.fn->held_()[1]; const Value s2_112434 = c.fn->held_()[2];  Value p2_112440 = c[0]; 
Value x_112441 = get(p2_112440, NM(7), SITE(185201));
(void)({ const Value t279711 = x_112441; invoke(t279711, NM(35), SITE(185202), nullptr, uint32_t(0)); });
(void)({ const Value t279712 = x_112441; ({ const Value t279713[] = {Value((num(size2_112437) / 20.0)), Value(((-num(size2_112437)) / 20.0))}; invoke(t279712, NM(175), SITE(185203), t279713, uint32_t(2)); }); });
(void)({ const Value t279714 = TX(17908); set(x_112441, NM(26), t279714, SITE(185204)); t279714; });
(void)({ const Value t279715 = c2_112438; set(x_112441, NM(27), t279715, SITE(185205)); t279715; });
(void)({ const Value t279716 = x_112441; ({ const Value t279717[] = {s2_112434, Value(0.0), Value(0.0)}; invoke(t279716, NM(33), SITE(185206), t279717, uint32_t(3)); }); });
(void)({ const Value t279718 = x_112441; invoke(t279718, NM(40), SITE(185207), nullptr, uint32_t(0)); });
return undefined;
}
// back 176775
Value w21392(const Call& c) { Globals& G = *now_; (void)c;     Value p_112518 = c[0]; Value w_112519 = c[1]; Value h4_112520 = c[2]; 
(void)({ const Value t280022[] = {p_112518, w_112519, h4_112520, made(SHAPE(2862), {Value(1.0), Value(5.9), Value(0.3), listed({TX(17965), TX(17966)})})}; call(G.strip3_5929, undefined, t280022, uint32_t(4)); });
(void)({ const Value t280023[] = {p_112518, w_112519, Value((-0.36)), TX(17893), TX(17894), Value(30.0)}; call(G.grass2_5900, undefined, t280023, uint32_t(6)); });
return undefined;
}
// back 176921
Value w21419(const Call& c) { Globals& G = *now_; (void)c;     Value p_112569 = c[0]; Value w_112570 = c[1]; Value h4_112571 = c[2]; 
(void)({ const Value t280211 = p_112569; ({ const Value t280212[] = {Value((-0.1)), Value(0.0), add(w_112570, Value(0.2)), add(h4_112571, Value(0.2)), TX(18009), Value(0.0)}; invoke(t280211, NM(157), SITE(185407), t280212, uint32_t(6)); }); });
(void)({ const Value t280213 = p_112569; ({ const Value t280214[] = {Value((-0.1)), Value(2.62), add(w_112570, Value(0.2)), Value(4.0), TX(18010), Value(0.0)}; invoke(t280213, NM(157), SITE(185408), t280214, uint32_t(6)); }); });
(void)({ const Value t280215 = p_112569; ({ const Value t280216[] = {Value((-0.1)), Value(2.6), add(w_112570, Value(0.2)), Value(0.14), TX(18011)}; invoke(t280215, NM(157), SITE(185409), t280216, uint32_t(5)); }); });
(void)({ const Value t280217 = p_112569; ({ const Value t280218[] = {Value((-0.1)), Value(0.0), add(w_112570, Value(0.2)), Value(0.9), TX(18012), Value(0.0)}; invoke(t280217, NM(157), SITE(185410), t280218, uint32_t(6)); }); });
(void)({ const Value t280219 = p_112569; ({ const Value t280220[] = {Value((-0.1)), Value(0.84), add(w_112570, Value(0.2)), Value(0.1), TX(4314), Value(0.0)}; invoke(t280219, NM(157), SITE(185411), t280220, uint32_t(6)); }); });
(void)({ const Value t280221 = p_112569; ({ const Value t280222[] = {TX(18013), Value(2.8), Value(1.32), Value(0.8), TX(4314)}; invoke(t280221, NM(152), SITE(185412), t280222, uint32_t(5)); }); });
for (Walk t280223(listed({Value(0.4), Value(5.55)})); t280223.next();) { Value a2_112572 = t280223.now();
(void)({ const Value t280224 = p_112569; ({ const Value t280225[] = {Value((less(a2_112572, Value(1.0), 0) ? 10.0 : 9.0)), a2_112572, Value(0.1), Value(0.86), made(SHAPE(872), {Value((less(a2_112572, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t280224, NM(970), SITE(185413), t280225, uint32_t(5)); }); });
}
(void)({ const Value t280226 = p_112569; ({ const Value t280227[] = {Value((-0.1)), Value((-2.0)), add(w_112570, Value(0.2)), Value(2.08), ({ const Value t280228 = p_112569; ({ const Value t280229[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18014)}), listed({Value(1.0), TX(18015)})}; invoke(t280228, NM(265), SITE(185414), t280229, uint32_t(6)); }); }), Value(0.0)}; invoke(t280226, NM(157), SITE(185415), t280227, uint32_t(6)); }); });
{ double a2_112573 = 0.1;
for (; less(Value(a2_112573), w_112570, 0); (void)(a2_112573 = (a2_112573 + 2.4))) {
(void)({ const Value t280231 = p_112569; ({ const Value t280232[] = {listed({listed({Value(a2_112573), Value(0.08)}), listed({Value((a2_112573 - 0.3)), Value((-0.12))})}), TX(18016), Value(0.04)}; invoke(t280231, NM(203), SITE(185416), t280232, uint32_t(3)); }); });
} }
for (Walk t280233(listed({Value(2.15), Value(5.0)})); t280233.next();) { Value a2_112574 = t280233.now();
{
(void)({ const Value t280234 = p_112569; ({ const Value t280235[] = {a2_112574, Value(0.0), Value(0.5), Value(2.7), ({ const Value t280236 = p_112569; ({ const Value t280237[] = {a2_112574, Value(0.0), add(a2_112574, Value(0.5)), Value(0.0), listed({Value(0.0), TX(18017)}), listed({Value(0.5), TX(18018)}), listed({Value(1.0), TX(18019)})}; invoke(t280236, NM(265), SITE(185417), t280237, uint32_t(7)); }); }), G.INK22_5892}; invoke(t280234, NM(157), SITE(185418), t280235, uint32_t(6)); }); });
{ double i_112575 = 0.0;
for (; (i_112575 < 4.0); (i_112575 = (i_112575 + 1.0))) {
(void)({ const Value t280239 = p_112569; ({ const Value t280240[] = {listed({listed({a2_112574, Value((0.1 + (i_112575 * 0.3)))}), listed({add(a2_112574, Value(0.5)), Value((0.25 + (i_112575 * 0.3)))}), listed({add(a2_112574, Value(0.5)), Value((0.4 + (i_112575 * 0.3)))}), listed({a2_112574, Value((0.25 + (i_112575 * 0.3)))})}), (truthy(Jmod(i_112575, 2.0)) ? TX(4558) : TX(4314)), Value(0.0)}; invoke(t280239, NM(253), SITE(185419), t280240, uint32_t(3)); }); });
} }
}
}
for (Walk t280241(listed({Value(0.8), Value(3.6), Value(6.4)})); t280241.next();) { Value a2_112576 = t280241.now();
{
(void)({ const Value t280242 = p_112569; ({ const Value t280243[] = {a2_112576, Value(2.5), Value(1.2), Value(0.1), TX(18020)}; invoke(t280242, NM(157), SITE(185420), t280243, uint32_t(5)); }); });
(void)({ const Value t280244 = p_112569; ({ const Value t280245[] = {add(a2_112576, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(18021), Value(0.0)}; invoke(t280244, NM(157), SITE(185421), t280245, uint32_t(6)); }); });
}
}
(void)({ const Value t280246 = p_112569; ({ const Value t280247[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(17837), Value(0.0)}; invoke(t280246, NM(253), SITE(185422), t280247, uint32_t(3)); }); });
return undefined;
}
// live 176941
Value w21420(const Call& c) { Globals& G = *now_; (void)c;     Value p_112577 = c[0]; Value t_112578 = c[1]; Value q3_112579 = c[2]; 
(void)({ const Value t280248 = q3_112579; ({ const Value t280249[] = {p_112577, t_112578, TX(3056), Value(1.65), made(SHAPE(578), {TX(69)})}; invoke(t280248, NM(2053), SITE(185423), t280249, uint32_t(5)); }); });
(void)({ const Value t280250 = p_112577; ({ const Value t280251[] = {Value(3.2), Value(0.0), Value(function(w21421, "", 1, {}, 2))}; invoke(t280250, NM(457), SITE(185424), t280251, uint32_t(3)); }); });
(void)({ const Value t280252[] = {p_112577, t_112578, Value(3.22), Value(0.86)}; call(G.steam3_5855, undefined, t280252, uint32_t(4)); });
(void)({ const Value t280253 = q3_112579; ({ const Value t280254[] = {p_112577, t_112578, TX(2859), Value(4.05), made(SHAPE(1343), {Value((-1.0)), TX(69)})}; invoke(t280253, NM(2053), SITE(185425), t280254, uint32_t(5)); }); });
Value a2_112580 = ({ const Value t280255 = q3_112579; ({ const Value t280256[] = {p_112577, t_112578, TX(14886), Value(6.7), made(SHAPE(2873), {Value((-1.0)), TX(18022), TX(18022), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t280255, NM(2053), SITE(185426), t280256, uint32_t(6)); }); });
if (!equal(a2_112580, null)) {
{
(void)({ const Value t280257 = p_112577; ({ const Value t280258[] = {a2_112580, Value(0.0), Value(function(w21423, "", 1, {}, 2))}; invoke(t280257, NM(457), SITE(185427), t280258, uint32_t(3)); }); });
}
}
return undefined;
}
// live 177348
Value w21488(const Call& c) { Globals& G = *now_; (void)c;     Value p_112745 = c[0]; Value t_112746 = c[1]; Value q3_112747 = c[2]; 
(void)({ const Value t280778[] = {p_112745, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t280780; t280780 = ({ const Value t280782 = ({ const Value t280781 = get(q3_112747, NM(328), SITE(185645)); if (t280781.none()) goto L280779; get(t280781, NM(201), SITE(185646)); }); if (t280782.none()) goto L280779; get(t280782, NM(644), SITE(185647)); }); L280779: t280780; })) ? 7.0 : 0.0)), made(SHAPE(2847), {TX(17564), t_112746})}; call(G.clockface_5911, undefined, t280778, uint32_t(7)); });
Value back5_112748 = ({ const Value t280783 = listed({TX(3056), TX(3043), TX(14917), TX(14823), TX(2968), TX(2969), TX(14658)}); ({ const Value t280784[] = {Value(function(w21489, "", 1, {q3_112747}, 2))}; invoke(t280783, NM(53), SITE(185648), t280784, uint32_t(1)); }); }); Value C6_112750 = listed({TX(17571), TX(17978), TX(17124), TX(1754), TX(17982), TX(4314), TX(5674)});
(void)({ const Value t280785 = back5_112748; ({ const Value t280786[] = {Value(function(w21491, "", 2, {p_112745, C6_112750, q3_112747, t_112746, back5_112748}, 2))}; invoke(t280785, NM(21), SITE(185649), t280786, uint32_t(1)); }); });
(void)({ const Value t280787 = p_112745; ({ const Value t280788[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(3834)}; invoke(t280787, NM(157), SITE(185650), t280788, uint32_t(5)); }); });
(void)({ const Value t280789 = p_112745; ({ const Value t280790[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(18101)}; invoke(t280789, NM(253), SITE(185651), t280790, uint32_t(2)); }); });
{ double i_112757 = 0.0;
for (; (i_112757 < 10.0); (i_112757 = (i_112757 + 1.0))) {
{
double a2_112758 = (1.25 + (i_112757 * 0.53));
if (((a2_112758 > 3.2) && (a2_112758 < 4.1))) {
continue;
}
(void)({ const Value t280792 = p_112745; ({ const Value t280793[] = {Value(a2_112758), Value(0.755), Value(0.15), Value(0.02), TX(16583)}; invoke(t280792, NM(246), SITE(185652), t280793, uint32_t(5)); }); });
(void)({ const Value t280794 = p_112745; ({ const Value t280795[] = {Value(a2_112758), Value(0.765), Value(0.09), Value(0.015), ({ Value t280796 = listed({TX(17548), TX(3933), TX(17550)}); element(t280796, Jmod(i_112757, 3.0)); }), Value(0.0)}; invoke(t280794, NM(246), SITE(185653), t280795, uint32_t(6)); }); });
(void)({ const Value t280797 = p_112745; ({ const Value t280798[] = {Value((a2_112758 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_112757, 2.0)) ? TX(18102) : TX(17629)), G.INK22_5892, Value(0.01)}; invoke(t280797, NM(157), SITE(185654), t280798, uint32_t(7)); }); });
}
} }
(void)({ const Value t280799 = p_112745; ({ const Value t280800[] = {Value(3.65), Value(0.74), Value(function(w21493, "", 1, {}, 2))}; invoke(t280799, NM(457), SITE(185655), t280800, uint32_t(3)); }); });
for (Walk t280801(listed({Value(2.95), Value(4.35)})); t280801.next();) { Value a2_112760 = t280801.now();
(void)({ const Value t280802 = p_112745; ({ const Value t280803[] = {a2_112760, Value(0.74), Value(function(w21494, "", 1, {}, 2))}; invoke(t280802, NM(457), SITE(185656), t280803, uint32_t(3)); }); });
}
(void)({ const Value t280804 = p_112745; ({ const Value t280805[] = {TX(18103), TX(18104), G.INK22_5892}; invoke(t280804, NM(247), SITE(185657), t280805, uint32_t(3)); }); });
(void)({ const Value t280806[] = {p_112745, t_112746, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_5855, undefined, t280806, uint32_t(5)); });
for (Walk t280807(listed({listed({TX(2539), Value(0.5), Value(1.0), TX(17571)}), listed({TX(14635), Value(5.2), Value((-1.0)), TX(4696)}), listed({TX(2859), Value(1.75), Value(1.0), TX(1730)})})); t280807.next();) { const Value t280808 = listOf(t280807.now()); Value who4_112762 = element(t280808, 0.0); Value a2_112763 = element(t280808, 1.0); Value dir_112764 = element(t280808, 2.0); Value c2_112765 = element(t280808, 3.0);
if (truthy(({ const Value t280809 = q3_112747; ({ const Value t280810[] = {who4_112762}; invoke(t280809, NM(58), SITE(185658), t280810, uint32_t(1)); }); }))) {
{
double y_112766 = (equal(who4_112762, TX(2539)) ? 0.0 : (-0.14));
(void)({ const Value t280811 = p_112745; ({ const Value t280812[] = {Value(0.0), Value(y_112766), Value(function(w21495, "", 1, {a2_112763, dir_112764, c2_112765}, 2))}; invoke(t280811, NM(457), SITE(185659), t280812, uint32_t(3)); }); });
(void)({ const Value t280813 = q3_112747; ({ const Value t280814[] = {p_112745, t_112746, who4_112762, a2_112763, ({ Obj* t280815 = object(5); t280815->put(NM(144), dir_112764); t280815->put(NM(581), Value(1.0)); t280815->put(NM(143), (equal(who4_112762, TX(14635)) ? TX(969) : TX(1113))); copyInto(t280815, (equal(who4_112762, TX(14635)) ? Value(object()) : made(SHAPE(119), {TX(717)}))); t280815->put(NM(1743), Value(1.0)); Value{t280815}; }), Value(y_112766)}; invoke(t280813, NM(2053), SITE(185660), t280814, uint32_t(6)); }); });
}
}
}
(void)({ const Value t280816[] = {p_112745, Value(6.8), Value((-1.0)), TX(3933)}; call(G.chair2_5917, undefined, t280816, uint32_t(4)); });
(void)({ const Value t280817 = q3_112747; ({ const Value t280818[] = {p_112745, t_112746, TX(2540), Value(6.8), made(SHAPE(2872), {Value((-1.0)), Value(1.0), TX(969)})}; invoke(t280817, NM(2053), SITE(185661), t280818, uint32_t(5)); }); });
return undefined;
}
// function 177533
Value w21516(const Call& c) { (void)c;     Value p_112838 = c[0]; Value w_112839 = c[1]; Value h4_112840 = c[2]; 
(void)({ const Value t280979 = p_112838; ({ const Value t280980[] = {Value((-0.1)), Value((-0.2)), add(w_112839, Value(0.2)), add(h4_112840, Value(0.4)), ({ const Value t280981 = p_112838; ({ const Value t280982[] = {Value(0.0), Value(0.0), Value(0.0), h4_112840, listed({Value(0.0), TX(18120)}), listed({Value(1.0), TX(18121)})}; invoke(t280981, NM(265), SITE(185746), t280982, uint32_t(6)); }); }), Value(0.0)}; invoke(t280979, NM(157), SITE(185747), t280980, uint32_t(6)); }); });
{ double a2_112841 = 0.02;
for (; less(Value(a2_112841), w_112839, 0); (void)(a2_112841 = (a2_112841 + 0.15))) {
(void)({ const Value t280984 = p_112838; ({ const Value t280985[] = {Value(a2_112841), Value((-0.1)), Value(0.06), add(h4_112840, Value(0.2)), TX(18122), Value(0.0)}; invoke(t280984, NM(157), SITE(185748), t280985, uint32_t(6)); }); });
} }
return undefined;
}
// sitdown 177599
Value w21534(const Call& c) { (void)c;     Value q2_112898 = c[0]; 
return made(SHAPE(1080), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(17933), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w21535, "back", 3, {}, 2)), Value(function(w21536, "live", 3, {}, 2)), Value(function(w21538, "over", 1, {}, 2))});
}
// function 178351
Value w21693(const Call& c) { (void)c;     Value q2_113386 = c[0]; 
return element(q2_113386, 1.0);
}
// close 178685
Value w21737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(131), SITE(186913)))) {
return undefined;
}
(void)({ const bool t282782 = false; set(self, NM(131), Value(t282782), SITE(186914)); t282782; });
(void)({ Value t282784; t282784 = ({ const Value t282785 = get(get(self, NM(3625), SITE(186915)), NM(943), SITE(186916)); if (t282785.none()) goto L282783; invoke(t282785, NM(4076), SITE(186917), nullptr, uint32_t(0)); }); L282783: t282784; });
(void)({ Value t282787; t282787 = ({ const Value t282788 = get(get(self, NM(3625), SITE(186918)), NM(2233), SITE(186919)); if (t282788.none()) goto L282786; invoke(t282788, NM(984), SITE(186920), nullptr, uint32_t(0)); }); L282786: t282787; });
(void)({ const Value t282789 = get(get(self, NM(349), SITE(186921)), NM(18), SITE(186922)); ({ const Value t282790[] = {TX(18348)}; invoke(t282789, NM(2442), SITE(186923), t282790, uint32_t(1)); }); });
(void)({ const Value t282791 = get(self, NM(112), SITE(186924)); invoke(t282791, NM(2442), SITE(186925), nullptr, uint32_t(0)); });
(void)({ Value t282793; t282793 = ({ const Value t282794 = get(self, NM(3625), SITE(186926)); const Value t282795 = get(t282794, NM(2345), SITE(186927)); if (t282795.none()) goto L282792; ({ const Value t282796[] = {get(self, NM(2408), SITE(186928))}; call(t282795, t282794, t282796, uint32_t(1)); }); }); L282792: t282793; });
return undefined;
}
// open 178821
Value w21770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_5305, NM(1549), SITE(187057)))) {
{
(void)({ const Value t282954 = get(G.Runs_5305, NM(1549), SITE(187058)); set(self, NM(1549), t282954, SITE(187059)); t282954; });
(void)({ const Value t282955 = TX(2); set(G.Runs_5305, NM(1549), t282955, SITE(187060)); t282955; });
}
}
(void)({ const Value t282958 = ({ const Value t282956 = get(get(self, NM(3625), SITE(187061)), NM(1552), SITE(187062)); ({ const Value t282957[] = {TX(4879), null}; invoke(t282956, NM(196), SITE(187063), t282957, uint32_t(2)); }); }); set(self, NM(78), t282958, SITE(187064)); t282958; });
if (truthy(({ const Value t282960 = get(self, NM(78), SITE(187065)); !truthy(t282960) ? t282960 : Value(({ Value t282959 = get(get(self, NM(78), SITE(187066)), NM(187), SITE(187067)); !equal(t282959, Value(G.VERSION_5021)); })); }))) {
(void)({ const Value t282961 = f5526(get(self, NM(78), SITE(187068))); set(self, NM(78), t282961, SITE(187069)); t282961; });
}
if (truthy(get(self, NM(78), SITE(187070)))) {
(void)f5520(get(self, NM(78), SITE(187071)));
}
(void)({ const Value t282962 = self; invoke(t282962, NM(941), SITE(187072), nullptr, uint32_t(0)); });
(void)({ const Value t282963 = listed({TX(2975)}); set(self, NM(54), t282963, SITE(187073)); t282963; });
if (truthy(({ Value t282965; t282965 = ({ const Value t282967 = ({ const Value t282966 = get(self, NM(78), SITE(187074)); if (t282966.none()) goto L282964; get(t282966, NM(2111), SITE(187075)); }); if (t282967.none()) goto L282964; get(t282967, NM(913), SITE(187076)); }); L282964: t282965; }))) {
{
(void)eraseName(get(get(self, NM(78), SITE(187077)), NM(2111), SITE(187078)), NM(913));
(void)({ const Value t282969 = ({ Value t282968 = get(self, NM(78), SITE(187079)); f5476(t282968, made(SHAPE(2943), {null, Value(0.0)})); }); set(self, NM(78), t282969, SITE(187080)); t282969; });
(void)({ const Value t282970 = self; invoke(t282970, NM(35), SITE(187081), nullptr, uint32_t(0)); });
(void)({ const Value t282971 = TX(18389); set(self, NM(1549), t282971, SITE(187082)); t282971; });
}
}
(void)({ const Value t282972 = null; set(self, NM(327), t282972, SITE(187083)); t282972; });
(void)({ const Value t282973 = self; invoke(t282973, NM(2179), SITE(187084), nullptr, uint32_t(0)); });
(void)({ const Value t282974 = get(self, NM(4135), SITE(187085)); invoke(t282974, NM(973), SITE(187086), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(78), SITE(187087)))) {
(void)({ const Value t282975 = self; invoke(t282975, NM(1952), SITE(187088), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(538), SITE(187089)), NM(131), SITE(187090)))) {
(void)({ const Value t282976 = get(self, NM(538), SITE(187091)); invoke(t282976, NM(873), SITE(187092), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2408), SITE(187093)), NM(131), SITE(187094)))) {
(void)({ const Value t282977 = get(self, NM(2408), SITE(187095)); invoke(t282977, NM(873), SITE(187096), nullptr, uint32_t(0)); });
}
(void)({ const Value t282978 = self; invoke(t282978, NM(333), SITE(187097), nullptr, uint32_t(0)); });
return undefined;
}
// function 179486
Value w21953(const Call& c) { (void)c;     const Value t284487 = listOf(c[0]); Value w_113940 = element(t284487, 0.0); 
return w_113940;
}
// tankful 179790
Value w21991(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113990 = c[0]; 
Value l_113991 = (((({ Value t284660 = G.filled_6028; equal(t284660, get(G.S36_6008, NM(140), SITE(188876))); }) && ({ Value t284661 = get(G.S36_6008, NM(2389), SITE(188877)); equal(t284661, get(G.S36_6008, NM(140), SITE(188878))); })) && less(get(get(G.host3_5989, NM(979), SITE(188879)), NM(2445), SITE(188880)), Value(0.0), 1)) ? get(get(G.host3_5989, NM(979), SITE(188870)), NM(2445), SITE(188871)) : (less(({ Value t284659 = G.tanks_6029; element(t284659, get(G.S36_6008, NM(140), SITE(188875))); }), Value(0.0), 1) ? ({ Value t284657 = G.tanks_6029; element(t284657, get(G.S36_6008, NM(140), SITE(188872))); }) : Value(({ double t284658 = ((70.0 + (10.0 * chance())) / 100.0); (t284658 * (less(get(c2_113990, NM(2508), SITE(188874)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_113990, NM(550), SITE(188873))))))); }))));
(void)(G.filled_6028 = get(G.S36_6008, NM(140), SITE(188881)));
return Value(Jmin(num(get(get(c2_113990, NM(547), SITE(188882)), NM(250), SITE(188883))), num(l_113991)));
}
// power 180809
Value w22088(const Call& c) { Globals& G = *now_; (void)c;     Value v_114116 = c[0]; 
(void)({ const Value t285398 = G.host3_5989; ({ const Value t285399[] = {TX(2753), made(SHAPE(67), {v_114116})}; invoke(t285398, NM(2386), SITE(189564), t285399, uint32_t(2)); }); });
if (truthy(v_114116)) {
(void)({ const Value t285400[] = {Value(15.0)}; call(G.buzz_6046, undefined, t285400, uint32_t(1)); });
}
return undefined;
}
// paint 181892
Value w22307(const Call& c) { Globals& G = *now_; (void)c;     Value i_114346 = c[0]; Value v_114347 = c[1]; 
Value p_114348 = ({ const Value t286549 = G.store4_4747; ({ const Value t286550[] = {TX(143), Value(object())}; invoke(t286549, NM(196), SITE(190651), t286550, uint32_t(2)); }); });
(void)({ const Value t286551 = v_114347; put(p_114348, i_114346, t286551); t286551; });
(void)({ const Value t286552 = G.store4_4747; ({ const Value t286553[] = {TX(143), p_114348}; invoke(t286552, NM(199), SITE(190652), t286553, uint32_t(2)); }); });
(void)call(G.dress8_6024, undefined, nullptr, uint32_t(0));
return undefined;
}
// pedal 182038
Value w22355(const Call& c) { Globals& G = *now_; (void)c;     Value n3_114383 = c[0]; Value v_114384 = c[1]; 
return ({ const Value t286722 = (equal(n3_114383, TX(4894)) ? G.setGas_6067 : (equal(n3_114383, TX(4972)) ? G.setBrake_6068 : (equal(n3_114383, TX(2812)) ? Value(function(w22356, "", 1, {}, 2)) : G.pull_6121))); ({ const Value t286723[] = {v_114384}; call(t286722, undefined, t286723, uint32_t(1)); }); });
}
// function 182058
Value w22362(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_6189, undefined, nullptr, uint32_t(0));
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)f6, "draw.js:152 quick"},
{(const void*)w143, "germanykit.js:8 shift"},
{(const void*)f242, "germanydom.js:98 mast"},
{(const void*)f407, "road.js:32 prev"},
{(const void*)f451, "road.js:196 of3"}, {(const void*)w451, "road.js:196 of3"},
{(const void*)f456, "road.js:201 tempAt"},
{(const void*)w473, "road.js:220 z"},
{(const void*)f530, "roadcars.js:75 at15"},
{(const void*)w657, "figure.js:211 book"},
{(const void*)w673, "figure.js:212 hammer"},
{(const void*)w1022, "stationlocal.js:71 function"},
{(const void*)w1070, "stationlocal.js:110 function"},
{(const void*)g1110, "stationlocal.js:128 function"}, {(const void*)w1110, "stationlocal.js:128 function"},
{(const void*)g1170, "stationlocal.js:168 function"}, {(const void*)w1170, "stationlocal.js:168 function"},
{(const void*)w1229, "stationwild.js:33 function"},
{(const void*)w1233, "stationwild.js:33 function"},
{(const void*)g1405, "stationmoonrest.js:9 lob"}, {(const void*)w1405, "stationmoonrest.js:9 lob"},
{(const void*)g1430, "stationmoonrest.js:34 function"}, {(const void*)w1430, "stationmoonrest.js:34 function"},
{(const void*)w1446, "stationmoonrest.js:41 function"},
{(const void*)g1514, "stationmoon.js:29 function"}, {(const void*)w1514, "stationmoon.js:29 function"},
{(const void*)g1537, "stationmoon.js:34 function"}, {(const void*)w1537, "stationmoon.js:34 function"},
{(const void*)w1564, "stationway.js:57 function"},
{(const void*)w1575, "stationlife.js:238 function"},
{(const void*)f1758, "carart.js:1411 grade"},
{(const void*)f1819, "clouds.js:191 still12"},
{(const void*)f1835, "clouds.js:257 top3"},
{(const void*)w1868, "shopwrecks.js:31 function"},
{(const void*)f1895, "roadcut.js:26 thick"},
{(const void*)w1906, "roadcut.js:43 function"},
{(const void*)f2046, "light.js:119 share8"},
{(const void*)f2065, "lightview.js:26 halo2"},
{(const void*)f2143, "roadview.js:422 foam"},
{(const void*)w2168, "roadview.js:458 function"},
{(const void*)w2196, "roadview.js:508 function"},
{(const void*)f2204, "roadview.js:518 W9"},
{(const void*)w2215, "roadview.js:533 function"},
{(const void*)f2230, "roadview.js:571 at15"}, {(const void*)w2230, "roadview.js:571 at15"},
{(const void*)f2327, "roadview.js:764 shines"},
{(const void*)f2397, "roadview.js:223 coastOf"},
{(const void*)w2476, "roadview.js:853 function"},
{(const void*)f2483, "roadview.js:869 line8"},
{(const void*)w2494, "roadview.js:882 function"},
{(const void*)f2520, "alpsland.js:51 long5"},
{(const void*)f2570, "nevadaview.js:130 wash2"},
{(const void*)w2578, "nevadaview.js:133 function"},
{(const void*)f2616, "nevadaland.js:62 granite"},
{(const void*)f2960, "asiaplaces.js:110 block4"},
{(const void*)w3087, "floridaview.js:346 function"},
{(const void*)w3416, "moonlockview.js:67 function"},
{(const void*)w3424, "moonlockview.js:89 function"},
{(const void*)w3541, "japankit.js:160 function"},
{(const void*)f3630, "japantokyo.js:164 villa_"}, {(const void*)w3630, "japantokyo.js:164 villa_"},
{(const void*)f3684, "japantokyo.js:234 landmark2"},
{(const void*)f3781, "japanlittles.js:41 strollers"},
{(const void*)f3827, "coarse.js:80 pick7"},
{(const void*)f3830, "coarse.js:83 h4"},
{(const void*)w3871, "gorge.js:73 function"},
{(const void*)f3899, "bridges.js:44 put7"},
{(const void*)w3925, "earth.js:47 function"},
{(const void*)w3940, "earth.js:72 function"},
{(const void*)f3986, "earth.js:98 fan3"},
{(const void*)f4056, "portal.js:33 wet7"},
{(const void*)f4065, "portal.js:53 p0"},
{(const void*)w4093, "borewall.js:39 function"},
{(const void*)w4272, "form3.js:69 function"},
{(const void*)w4358, "form3.js:136 function"},
{(const void*)f4540, "meet.js:80 barrier"}, {(const void*)w4540, "meet.js:80 barrier"},
{(const void*)w4709, "solid.js:10 function"},
{(const void*)f4737, "solid.js:37 tile"},
{(const void*)w4786, "solid.js:70 function"},
{(const void*)w4887, "solid.js:152 function"},
{(const void*)f4948, "traffic.js:448 longnose"},
{(const void*)f4965, "eight.js:6 d"},
{(const void*)f4969, "out.js:76 at15"},
{(const void*)f4982, "rows.js:8 most"},
{(const void*)f5026, "rear.js:55 show2"},
{(const void*)w5248, "builder.js:51 function"},
{(const void*)w5318, "story.js:588 keeps"},
{(const void*)w5326, "career.js:73 function"},
{(const void*)f5349, "career.js:288 standings"},
{(const void*)w5367, "career.js:361 function"},
{(const void*)w5451, "career.js:718 function"},
{(const void*)w5548, "career.js:926 function"},
{(const void*)w5707, "shopunder.js:49 function"},
{(const void*)w5730, "shopollie.js:66 function"},
{(const void*)f5748, "shopollie.js:88 garden2"},
{(const void*)w5763, "shopollie.js:129 function"},
{(const void*)w5764, "shopollie.js:129 function"},
{(const void*)w5840, "shophome.js:48 function"},
{(const void*)w5842, "shophome.js:49 function"},
{(const void*)f5848, "shophome.js:53 sh3"}, {(const void*)w5848, "shophome.js:53 sh3"},
{(const void*)w5889, "shophome.js:71 function"},
{(const void*)w6050, "shopshed.js:269 at"},
{(const void*)w6096, "shoppaint.js:32 function"},
{(const void*)w6098, "shoppaint.js:35 function"},
{(const void*)f6174, "shopacts.js:94 bottle"},
{(const void*)w6236, "shopdeal.js:26 function"},
{(const void*)w6247, "shopdeal.js:68 function"},
{(const void*)w6293, "shopbig.js:31 at"},
{(const void*)w6549, "draw.js:175 roomy"},
{(const void*)f6667, "draw.js:368 kmh"},
{(const void*)w6729, "dials2.js:145 function"},
{(const void*)w6802, "dials2.js:333 back"},
{(const void*)w6803, "dials2.js:335 function"},
{(const void*)w6836, "dials2.js:406 back"},
{(const void*)w6840, "dials2.js:414 function"},
{(const void*)f6881, "dials.js:51 Y"},
{(const void*)w6913, "dials.js:110 A"},
{(const void*)w6942, "dials.js:145 lin"},
{(const void*)w7011, "dials.js:307 max"},
{(const void*)w7232, "clocks.js:206 function"},
{(const void*)w7268, "clocks.js:243 paint"},
{(const void*)w7425, "motion.js:101 line"},
{(const void*)w7462, "peoples.js:19 sa"},
{(const void*)w7480, "built.js:21 function"},
{(const void*)w7508, "sightnames.js:48 say"},
{(const void*)w7674, "germanchurches.js:38 draw"},
{(const void*)w7739, "slabs.js:4 flat"},
{(const void*)w7771, "pumproofs.js:39 function"},
{(const void*)w7987, "germanysights.js:53 boxship"},
{(const void*)w8106, "germanyland.js:69 has"},
{(const void*)w8253, "europe.js:56 species"},
{(const void*)w8384, "roadhorn.js:66 soon2"},
{(const void*)w8423, "roadfast.js:55 function"},
{(const void*)w8507, "roadroom.js:10 slide"},
{(const void*)w8557, "roadhand.js:37 plan"},
{(const void*)w8600, "roadround.js:30 comes"},
{(const void*)w8775, "figure.js:104 golf"},
{(const void*)w8810, "figure.js:141 joint"},
{(const void*)w8896, "roadside.js:59 up"},
{(const void*)w8923, "roadyard.js:13 edge"},
{(const void*)w9020, "stationkinds.js:127 rice"},
{(const void*)w9068, "roadstop.js:130 beside6"},
{(const void*)w9073, "roadstop.js:136 function"},
{(const void*)w9118, "stationlocal.js:17 function"},
{(const void*)g9204, "stationplays.js:98 function"}, {(const void*)w9204, "stationplays.js:98 function"},
{(const void*)w9465, "stationlife.js:262 stool"},
{(const void*)w9529, "roadsky.js:77 jet"},
{(const void*)w9666, "carart.js:1320 function"},
{(const void*)w9721, "shopwrecks.js:1 starSide"},
{(const void*)w9724, "shopthings.js:1 INK"},
{(const void*)w9870, "roadage.js:143 function"},
{(const void*)w9952, "skylight.js:7 place2"},
{(const void*)w10011, "weather.js:131 air"},
{(const void*)w10023, "weather.js:199 function"},
{(const void*)w10036, "wild.js:16 when"},
{(const void*)w10037, "wild.js:17 when"},
{(const void*)w10051, "wild.js:52 umbrella"},
{(const void*)w10181, "shopthings.js:5 clamp8"},
{(const void*)w10270, "shopthings.js:130 head2"},
{(const void*)w10281, "shopthings.js:137 drainer"},
{(const void*)w10384, "roadpaint.js:14 function"},
{(const void*)w10415, "light.js:155 frac3"},
{(const void*)w10514, "alpssights.js:6 across"},
{(const void*)w10651, "alpsland.js:23 function"},
{(const void*)w10659, "alpsland.js:30 share"},
{(const void*)f10670, "alpsland.js:42 up6"},
{(const void*)w10691, "alpsregions.js:5 autumn"},
{(const void*)w10849, "nevadaview.js:91 dusk2"},
{(const void*)w10858, "nevadaview.js:163 diner"},
{(const void*)w10881, "nevadaview.js:225 function"},
{(const void*)w10948, "nevadaview.js:299 duel"},
{(const void*)w11091, "nevadasights.js:5 wintry"},
{(const void*)w11096, "nevadasights.js:8 cars2"},
{(const void*)w11140, "nevadasights.js:57 tradepost"},
{(const void*)f11206, "nevadasights.js:133 y"},
{(const void*)w11238, "nevadasights.js:165 hotspring"},
{(const void*)w11326, "nevadalittles.js:113 blackbear"},
{(const void*)w11377, "nevadalittles.js:172 ditchkids"},
{(const void*)w11401, "nevadacity.js:11 function"},
{(const void*)w11474, "nevada.js:92 function"},
{(const void*)w11573, "africalittles.js:36 r"},
{(const void*)w11575, "africalittles.js:37 impala"},
{(const void*)w11578, "africalittles.js:38 ostriches"},
{(const void*)w11659, "africaview.js:7 wide2"},
{(const void*)w11718, "africaview.js:62 tea"},
{(const void*)w11762, "stalls.js:16 function"},
{(const void*)w11855, "asiaview.js:7 P26"},
{(const void*)w11885, "asiaview.js:42 palm4"},
{(const void*)w11955, "asiaview.js:255 market"},
{(const void*)w11996, "asiaview.js:328 dogs"},
{(const void*)w12142, "asiaplaces.js:237 function"},
{(const void*)w12146, "asiaplaces.js:243 palmlorry"},
{(const void*)w12151, "asiaplaces.js:247 foodcarts"},
{(const void*)w12171, "africaplaces.js:22 bay"},
{(const void*)w12202, "africaplaces.js:138 function"},
{(const void*)w12237, "africaplaces.js:180 seafort"},
{(const void*)w12323, "africa.js:80 species"},
{(const void*)w12330, "africa.js:111 dry"},
{(const void*)w12342, "africa.js:152 dry"},
{(const void*)w12377, "asiabazaar.js:28 helmets"},
{(const void*)w12464, "asia.js:89 species"},
{(const void*)w12540, "floridaview.js:166 function"},
{(const void*)w12562, "floridaview.js:189 spiraltower"},
{(const void*)w12580, "floridaview.js:212 truckstop"},
{(const void*)w12605, "floridaview.js:242 shower"},
{(const void*)f12668, "floridaview.js:354 mat5"},
{(const void*)w12676, "floridaplaces.js:9 day13"},
{(const void*)w12697, "floridaplaces.js:42 levOf"},
{(const void*)w12713, "floridaplaces.js:156 function"},
{(const void*)w12827, "floridaplaces.js:270 shellpickers"},
{(const void*)w12846, "floridaplaces.js:290 function"},
{(const void*)w12885, "floridacity.js:58 regions8"},
{(const void*)w12886, "floridacity.js:60 function"},
{(const void*)w12938, "florida.js:98 species"},
{(const void*)f13031, "moonstamp.js:66 W9"},
{(const void*)w13065, "moontown.js:40 market"},
{(const void*)w13148, "mooncity.js:10 tramsAt"},
{(const void*)w13274, "moonlockview.js:125 function"},
{(const void*)w13309, "moonstation.js:23 function"},
{(const void*)w13333, "moonrest.js:11 doors"},
{(const void*)w13336, "moonrest.js:48 room4"},
{(const void*)w13380, "dreamview.js:124 bigdome"},
{(const void*)w13427, "japankit.js:7 hourOf"},
{(const void*)w13464, "japankit.js:51 function"},
{(const void*)w13468, "japankit.js:61 roof2"},
{(const void*)w13471, "japankit.js:71 function"},
{(const void*)w13638, "japanplaces.js:55 flowerfield"},
{(const void*)w13682, "japanroad.js:3 plain6"},
{(const void*)w13703, "japanlittles.js:30 mast3"},
{(const void*)w13863, "japan.js:18 function"},
{(const void*)f13950, "stamps.js:49 see3"},
{(const void*)w13997, "earth.js:22 needles"},
{(const void*)w14126, "portal.js:9 front4"},
{(const void*)w14210, "sites.js:116 palm"},
{(const void*)w14300, "sites.js:306 hands"},
{(const void*)f14407, "moon.js:48 g"},
{(const void*)w14440, "moon.js:74 function"},
{(const void*)w14450, "moon.js:89 function"},
{(const void*)f14462, "moon.js:97 V4"},
{(const void*)f14471, "moon.js:111 at15"}, {(const void*)w14471, "moon.js:111 at15"},
{(const void*)f14483, "moon.js:115 u"},
{(const void*)f14643, "moon.js:238 F6"},
{(const void*)w14739, "loose.js:5 rnd2"},
{(const void*)w14789, "skyline.js:8 nevada"},
{(const void*)w14835, "scene.js:65 worn"},
{(const void*)w14847, "scene.js:95 calm_"},
{(const void*)w15007, "scene.js:270 function"},
{(const void*)w15102, "scene.js:384 stand"},
{(const void*)w15107, "scene.js:398 terrace"},
{(const void*)w15150, "sky.js:7 soft7"},
{(const void*)w15184, "pen.js:22 constructor"},
{(const void*)w15303, "traffic.js:173 lid"},
{(const void*)w15390, "traffic.js:300 keip"},
{(const void*)w15397, "traffic.js:317 function"},
{(const void*)w15470, "traffic.js:467 back"},
{(const void*)w15522, "traffic.js:544 head4"},
{(const void*)w15583, "traffic.js:648 nose"},
{(const void*)w15631, "eight.js:15 hull4"},
{(const void*)w15756, "young.js:278 rear"},
{(const void*)w15821, "street.js:13 under9"},
{(const void*)w15892, "icons.js:13 on2"},
{(const void*)w15893, "icons.js:15 mir"},
{(const void*)f15984, "cars3.js:99 p"},
{(const void*)w16030, "cars2.js:76 draw"},
{(const void*)w16033, "cars2.js:122 bonnet"},
{(const void*)w16140, "hoods.js:72 draw"},
{(const void*)w16254, "maker.js:20 at"},
{(const void*)w16501, "view.js:9 stamp"},
{(const void*)w16623, "room.js:34 function"},
{(const void*)w16723, "cars2.js:2 speaker4"},
{(const void*)f16896, "scene.js:259 r"},
{(const void*)w16969, "scene.js:570 wreck"},
{(const void*)w17028, "crash.js:29 lean"},
{(const void*)w17032, "crash.js:42 outside"},
{(const void*)f17048, "crash.js:95 sh3"},
{(const void*)w17213, "garage.js:36 end"},
{(const void*)w17238, "garage.js:71 done2"},
{(const void*)w17258, "ground.js:37 function"},
{(const void*)w17319, "crowd.js:227 function"},
{(const void*)w17357, "crowd.js:278 function"},
{(const void*)w17424, "surroundlife.js:58 function"},
{(const void*)w17530, "surroundlife.js:170 function"},
{(const void*)w17556, "surroundlife.js:197 function"},
{(const void*)w17616, "surround.js:50 function"},
{(const void*)w17628, "surround.js:62 function"},
{(const void*)w17762, "surround.js:198 step"},
{(const void*)w17850, "station.js:76 function"},
{(const void*)w17864, "station.js:112 C6"},
{(const void*)w17865, "station.js:117 tune"},
{(const void*)w18130, "stage.js:142 hose"},
{(const void*)w18179, "venue.js:57 tell"},
{(const void*)w18364, "tour.js:88 guests"},
{(const void*)w18481, "hello.js:29 function"},
{(const void*)w18624, "story.js:94 act"},
{(const void*)w18716, "story.js:261 none"},
{(const void*)w18813, "story.js:422 ask"},
{(const void*)w18825, "story.js:436 lines"},
{(const void*)w18862, "story.js:510 function"},
{(const void*)w18941, "career.js:230 mixPace"},
{(const void*)w18954, "career.js:240 expected"},
{(const void*)w18960, "career.js:245 function"},
{(const void*)w18982, "career.js:298 function"},
{(const void*)w19040, "career.js:458 few"},
{(const void*)w19132, "career.js:544 stop"},
{(const void*)w19137, "career.js:548 shift"},
{(const void*)w19199, "career.js:597 sit"},
{(const void*)w19277, "career.js:819 nth"},
{(const void*)w19297, "career.js:915 markOf"},
{(const void*)w19435, "career.js:1046 function"},
{(const void*)w19442, "career.js:1048 function"},
{(const void*)w19466, "careerrun.js:6 function"},
{(const void*)w19505, "careerrun.js:85 function"},
{(const void*)w19571, "shoprudy.js:71 function"},
{(const void*)w19614, "shopmarta.js:34 function"},
{(const void*)w19654, "shopway.js:26 at"},
{(const void*)w19713, "shopollie.js:31 function"},
{(const void*)w19718, "shopollie.js:36 function"},
{(const void*)w19792, "shopollie.js:137 function"},
{(const void*)w19846, "shopollie.js:188 function"},
{(const void*)w19848, "shopollie.js:188 function"},
{(const void*)w19889, "shopdrive.js:1 extras"},
{(const void*)w19985, "shophome.js:85 function"},
{(const void*)w20098, "shopshed.js:52 function"},
{(const void*)w20110, "shopshed.js:57 function"},
{(const void*)w20147, "shopshed.js:101 function"},
{(const void*)w20219, "shopacts.js:43 side6"},
{(const void*)w20315, "shoplife.js:37 function"},
{(const void*)w20348, "shoplife.js:48 at"},
{(const void*)f20418, "shopsound.js:30 read6"},
{(const void*)w20533, "shop.js:97 function"},
{(const void*)f20545, "shop.js:111 at15"}, {(const void*)w20545, "shop.js:111 at15"},
{(const void*)w20578, "shopview.js:30 into"},
{(const void*)w20604, "shopdeal.js:16 marks4"},
{(const void*)w20651, "shopdeal.js:105 haggle"},
{(const void*)w20769, "firstplaces.js:94 function"},
{(const void*)w20938, "tin.js:12 function"},
{(const void*)w20995, "tin.js:109 function"},
{(const void*)w21002, "tin.js:116 grip"},
{(const void*)w21070, "weekcard.js:53 planks3"},
{(const void*)w21084, "weekcard.js:76 starter"},
{(const void*)w21103, "weekcard.js:95 function"},
{(const void*)w21226, "weekcard.js:177 doomoffer"},
{(const void*)w21313, "storyart.js:43 window_2"},
{(const void*)w21347, "storyart.js:78 function"},
{(const void*)w21355, "storyart.js:85 function"},
{(const void*)w21392, "storyart.js:101 back"},
{(const void*)w21419, "storyart.js:118 back"},
{(const void*)w21420, "storyart.js:119 live"},
{(const void*)w21488, "storyart.js:145 live"},
{(const void*)w21516, "storyart.js:171 function"},
{(const void*)w21534, "storyart.js:180 sitdown"},
{(const void*)w21693, "storyart.js:246 function"},
{(const void*)w21737, "storyview.js:67 close"},
{(const void*)w21770, "careerview.js:75 open"},
{(const void*)w21953, "storyvoice.js:23 function"},
{(const void*)w21991, "main.js:88 tankful"},
{(const void*)w22088, "main.js:285 power"},
{(const void*)w22307, "main.js:478 paint"},
{(const void*)w22355, "main.js:504 pedal"},
{(const void*)w22362, "main.js:505 function"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
