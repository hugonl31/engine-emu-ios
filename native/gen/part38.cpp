#include "game.hpp"
// r 8519
Value w126(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_7158 = c.fn->held_()[0]; Box* g_7161 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_7176 = c[0]; 
return ({ const Value t1460[] = {sd_7158, add(Value(1651.0), q2_7176), g_7161->v}; call(G.hash_29, undefined, t1460, uint32_t(3)); });
}
// skyAt 9261
Value f149(double u_7421, double w_7380, Value f3_7358, Value L2_7353, double el2_7384, Value mixc12_7352, Value here3_7362) { Globals& G = *now_; 
double x_7422 = (((u_7421 - 0.5) * w_7380) / num(f3_7358)); Value q2_7423 = (truthy(get(L2_7353, NM(287), SITE(1313))) ? ({ const Value t1944 = L2_7353; ({ const Value t1945[] = {Value(x_7422), Value(el2_7384)}; invoke(t1944, NM(287), SITE(1311), t1945, uint32_t(2)); }); }) : ({ const Value t1946 = L2_7353; ({ const Value t1947[] = {Value(u_7421)}; invoke(t1946, NM(317), SITE(1312), t1947, uint32_t(1)); }); }));
return ({ const Value t1948[] = {q2_7423, ({ const Value t1949[] = {get(L2_7353, NM(238), SITE(1314)), get(L2_7353, NM(38), SITE(1315)), Value(0.4)}; call(mixc12_7352, undefined, t1949, uint32_t(3)); }), Value((0.75 * num(({ const Value t1950[] = {get(here3_7362, NM(159), SITE(1316)), Value(0.35), Value(0.95)}; call(G.ease_28, undefined, t1950, uint32_t(3)); }))))}; call(mixc12_7352, undefined, t1948, uint32_t(3)); });
}
// mast 10854
Value f192(Value K_7756, Value P14_7757, Value a2_7758, double H5_7759, double on13_7760) { 
(void)({ const Value t2540 = P14_7757; ({ const Value t2541[] = {listed({listed({Value((num(a2_7758) - 2.6)), Value((-1.0))}), listed({Value((num(a2_7758) - 1.6)), Value(H5_7759)})}), listed({listed({add(a2_7758, Value(2.6)), Value((-1.0))}), listed({add(a2_7758, Value(1.6)), Value(H5_7759)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P14_7757, NM(191), SITE(1638))))))}; invoke(t2540, NM(216), SITE(1639), t2541, uint32_t(5)); }); });
(void)({ const Value t2542 = P14_7757; ({ const Value t2543[] = {listed({listed({listed({Value((num(a2_7758) - 2.6)), Value((-1.0))}), listed({Value((num(a2_7758) - 1.6)), Value(H5_7759)})}), listed({listed({add(a2_7758, Value(2.6)), Value((-1.0))}), listed({add(a2_7758, Value(1.6)), Value(H5_7759)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P14_7757, NM(191), SITE(1640))))))}; invoke(t2542, NM(205), SITE(1641), t2543, uint32_t(3)); }); });
(void)({ const Value t2544 = P14_7757; ({ const Value t2545[] = {Value((num(a2_7758) - 5.0)), Value(H5_7759), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t2544, NM(204), SITE(1642), t2545, uint32_t(5)); }); });
if ((on13_7760 > 0.02)) {
{
(void)({ const Value t2546 = P14_7757; ({ const Value t2547[] = {Value((num(a2_7758) - 4.6)), Value((H5_7759 + 0.4)), Value(9.2), Value(4.2), ({ const Value t2548 = K_7756; ({ const Value t2549[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on13_7760))}; invoke(t2548, NM(188), SITE(1643), t2549, uint32_t(2)); }); }), Value(false)}; invoke(t2546, NM(204), SITE(1644), t2547, uint32_t(6)); }); });
Value c2_7761 = get(K_7756, NM(99), SITE(1645)); double r_7762 = (26.0 * num(get(P14_7757, NM(191), SITE(1646)))); Value x_7763 = ({ const Value t2550 = P14_7757; ({ const Value t2551[] = {a2_7758}; invoke(t2550, NM(76), SITE(1647), t2551, uint32_t(1)); }); }); Value y_7764 = ({ const Value t2552 = P14_7757; ({ const Value t2553[] = {Value((H5_7759 + 2.5))}; invoke(t2552, NM(198), SITE(1648), t2553, uint32_t(1)); }); }); Value g_7765 = ({ const Value t2554 = c2_7761; ({ const Value t2555[] = {x_7763, y_7764, Value(0.0), x_7763, y_7764, Value(r_7762)}; invoke(t2554, NM(236), SITE(1649), t2555, uint32_t(6)); }); });
(void)({ const Value t2556 = g_7765; ({ const Value t2557[] = {Value(0.0), ({ const Value t2558 = K_7756; ({ const Value t2559[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on13_7760))}; invoke(t2558, NM(188), SITE(1650), t2559, uint32_t(2)); }); })}; invoke(t2556, NM(226), SITE(1651), t2557, uint32_t(2)); }); });
(void)({ const Value t2560 = g_7765; ({ const Value t2561[] = {Value(0.25), ({ const Value t2562 = K_7756; ({ const Value t2563[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on13_7760))}; invoke(t2562, NM(188), SITE(1652), t2563, uint32_t(2)); }); })}; invoke(t2560, NM(226), SITE(1653), t2561, uint32_t(2)); }); });
(void)({ const Value t2564 = g_7765; ({ const Value t2565[] = {Value(0.6), ({ const Value t2566 = K_7756; ({ const Value t2567[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on13_7760))}; invoke(t2566, NM(188), SITE(1654), t2567, uint32_t(2)); }); })}; invoke(t2564, NM(226), SITE(1655), t2565, uint32_t(2)); }); });
(void)({ const Value t2568 = g_7765; ({ const Value t2569[] = {Value(1.0), ({ const Value t2570 = K_7756; ({ const Value t2571[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t2570, NM(188), SITE(1656), t2571, uint32_t(2)); }); })}; invoke(t2568, NM(226), SITE(1657), t2569, uint32_t(2)); }); });
(void)({ const Value t2572 = g_7765; set(c2_7761, NM(49), t2572, SITE(1658)); t2572; });
(void)({ const Value t2573 = c2_7761; ({ const Value t2574[] = {Value((num(x_7763) - r_7762)), Value((num(y_7764) - r_7762)), Value((2.0 * r_7762)), Value((2.0 * r_7762))}; invoke(t2573, NM(235), SITE(1659), t2574, uint32_t(4)); }); });
}
}
return undefined;
}
// function 16920
Value w296(const Call& c) { (void)c;   const double y_8565 = num(c.fn->held_()[0]);  Value t_8568 = c[0]; 
return Value((less(Value((y_8565 + 300.0)), element(t_8568, 0.0), 1) && less(Value((y_8565 - 300.0)), element(t_8568, 1.0), 0)));
}
// placeName 16582
Value f315(Value r_8646, Value type_8647, Box* NAMES12_8255) { 
return (truthy(({ Value t4498; t4498 = ({ const Value t4499 = get(NAMES12_8255->v, NM(472), SITE(2899)); if (t4499.none()) goto L4497; element(t4499, type_8647); }); L4497: t4498; })) ? ({ Value t4489 = add(({ const Value t4485 = r_8646; ({ const Value t4486[] = {element(element(get(NAMES12_8255->v, NM(472), SITE(2889)), type_8647), 0.0)}; invoke(t4485, NM(266), SITE(2890), t4486, uint32_t(1)); }); }), TX(183)); add(t4489, ({ const Value t4487 = r_8646; ({ const Value t4488[] = {element(element(get(NAMES12_8255->v, NM(472), SITE(2891)), type_8647), 1.0)}; invoke(t4487, NM(266), SITE(2892), t4488, uint32_t(1)); }); })); }) : ({ Value t4496 = ({ const Value t4490 = r_8646; ({ const Value t4491[] = {get(NAMES12_8255->v, NM(100), SITE(2893))}; invoke(t4490, NM(266), SITE(2894), t4491, uint32_t(1)); }); }); add(t4496, ({ const Value t4492 = r_8646; ({ const Value t4493[] = {({ const Value t4495 = element(get(NAMES12_8255->v, NM(169), SITE(2895)), type_8647); truthy(t4495) ? t4495 : ({ Value t4494 = get(NAMES12_8255->v, NM(169), SITE(2896)); element(t4494, get(NAMES12_8255->v, NM(420), SITE(2897))); }); })}; invoke(t4492, NM(266), SITE(2898), t4493, uint32_t(1)); }); })); }));
}
// moved 16626
Value f345(Value j_8712, Value key7_8713, Value before2_8714, Box* seed2_8250, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254) { 
Value c2_8715 = f344(j_8712, key7_8713, seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254);
if (!truthy(c2_8715)) {
return null;
}
Value p_8716 = ({ const Value t4590 = before2_8714; ({ const Value t4591[] = {global(NM(476), SITE(2964))}; invoke(t4590, NM(4), SITE(2965), t4591, uint32_t(1)); }); }); Value ok2_8717 = Value(function(w346, "ok2", 1, {p_8716}, 2));
return (truthy(f346(c2_8715, p_8716)) ? c2_8715 : ({ const Value t4594 = ({ const Value t4592 = f341(j_8712, key7_8713, REG_8253, journeys9_8260, JOURNEYS_8254, seed2_8250); ({ const Value t4593[] = {ok2_8717}; invoke(t4592, NM(326), SITE(2966), t4593, uint32_t(1)); }); }); truthy(t4594) ? t4594 : null; }));
}
// function 17105
Value w376(const Call& c) { (void)c;     Value R3_8820 = c[0]; 
return Value((truthy(get(R3_8820, NM(434), SITE(3111))) ? 1.0 : 0.0));
}
// each4 17163
Value f382(double a2_8836, Value b_8837, Value f3_8838, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { 
Value c2_8839 = f353(Value(a2_8836), here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286);
while (true) {
{
(void)({ const Value t4758[] = {c2_8839}; call(f3_8838, undefined, t4758, uint32_t(1)); });
if (less(get(c2_8839, NM(82), SITE(3123)), b_8837, 3)) {
break;
}
(void)(c2_8839 = f353(add(get(c2_8839, NM(82), SITE(3124)), Value(0.01)), here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286));
}
}
return undefined;
}
// pool4 18117
Value f439(double px3_9261, double py2_9262, double rx_9263, double ry_9264, Value col_9265, double A3_9266, Value c2_9251) { Globals& G = *now_; 
if ((A3_9266 < 0.01)) {
return undefined;
}
(void)({ const Value t5611 = c2_9251; invoke(t5611, NM(54), SITE(3801), nullptr, uint32_t(0)); });
(void)({ const Value t5612 = c2_9251; ({ const Value t5613[] = {Value(px3_9261), Value(py2_9262)}; invoke(t5612, NM(153), SITE(3802), t5613, uint32_t(2)); }); });
(void)({ const Value t5614 = c2_9251; ({ const Value t5615[] = {Value(1.0), Value((ry_9264 / rx_9263))}; invoke(t5614, NM(128), SITE(3803), t5615, uint32_t(2)); }); });
Value g_9267 = ({ const Value t5616 = c2_9251; ({ const Value t5617[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_9263)}; invoke(t5616, NM(236), SITE(3804), t5617, uint32_t(6)); }); });
(void)({ const Value t5618 = g_9267; ({ const Value t5619[] = {Value(0.0), ({ const Value t5620[] = {col_9265, Value(A3_9266)}; call(G.rgba_586, undefined, t5620, uint32_t(2)); })}; invoke(t5618, NM(226), SITE(3805), t5619, uint32_t(2)); }); });
(void)({ const Value t5621 = g_9267; ({ const Value t5622[] = {Value(0.45), ({ const Value t5623[] = {col_9265, Value((A3_9266 * 0.42))}; call(G.rgba_586, undefined, t5623, uint32_t(2)); })}; invoke(t5621, NM(226), SITE(3806), t5622, uint32_t(2)); }); });
(void)({ const Value t5624 = g_9267; ({ const Value t5625[] = {Value(1.0), ({ const Value t5626[] = {col_9265, Value(0.0)}; call(G.rgba_586, undefined, t5626, uint32_t(2)); })}; invoke(t5624, NM(226), SITE(3807), t5625, uint32_t(2)); }); });
(void)({ const Value t5627 = g_9267; set(c2_9251, NM(49), t5627, SITE(3808)); t5627; });
(void)({ const Value t5628 = c2_9251; ({ const Value t5629[] = {Value((-rx_9263)), Value((-rx_9263)), Value((rx_9263 * 2.0)), Value((rx_9263 * 2.0))}; invoke(t5628, NM(235), SITE(3809), t5629, uint32_t(4)); }); });
(void)({ const Value t5630 = c2_9251; invoke(t5630, NM(61), SITE(3810), nullptr, uint32_t(0)); });
return undefined;
}
// camera 22351
Value w514(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
(void)({ double t7053 = (num(x_9750) - 0.02); double t7054 = (num(y_9751) - 0.02); f494(Value(t7053), Value(t7054), 0.13, 0.09, ({ const Value t7052[] = {TX(63)}; call(tint4_9742, undefined, t7052, uint32_t(1)); }), undefined, area5_9745); });
(void)({ Value t7056 = add(x_9750, Value(0.11)); f494(t7056, y_9751, 0.05, 0.05, ({ const Value t7055[] = {TX(343)}; call(tint4_9742, undefined, t7055, uint32_t(1)); }), Value(false), area5_9745); });
return undefined;
}
// mirrorRow 25679
double f678(Value w_10728, Value l_10729, Value X_10730, Value z_10731, Value moon3_10732) { Globals& G = *now_; 
Value B8_10733 = ({ const Value t10954 = w_10728; ({ const Value t10955[] = {X_10730}; invoke(t10954, NM(373), SITE(7038), t10955, uint32_t(1)); }); }); double z1_10734 = Jmax(53.0, num(z_10731)); double r_10735 = Jmin((z1_10734 * 0.5), 2600.0); Value base9_10736 = ((z1_10734 < 100.0) ? ({ const Value t10956 = w_10728; ({ const Value t10957[] = {X_10730}; invoke(t10956, NM(338), SITE(7039), t10957, uint32_t(1)); }); }) : Value((num(({ Value t10965 = ({ Value t10962 = ({ const Value t10958 = w_10728; ({ const Value t10959[] = {Value((num(X_10730) - r_10735))}; invoke(t10958, NM(338), SITE(7040), t10959, uint32_t(1)); }); }); add(t10962, ({ const Value t10960 = w_10728; ({ const Value t10961[] = {add(X_10730, Value(r_10735))}; invoke(t10960, NM(338), SITE(7041), t10961, uint32_t(1)); }); })); }); add(t10965, Value((2.0 * num(({ const Value t10963 = w_10728; ({ const Value t10964[] = {X_10730}; invoke(t10963, NM(338), SITE(7042), t10964, uint32_t(1)); }); }))))); })) / 4.0))); double k_10737 = ((z1_10734 > 100.0) ? 706.0 : 711.0); Value X2_10738 = (truthy(moon3_10732) ? X_10730 : add(X_10730, Value(40000.0)));
Value h4_10739 = ({ const Value t10966 = l_10729; ({ const Value t10967[] = {element(B8_10733, 0.0), X2_10738, Value(z1_10734), base9_10736, Value(k_10737)}; invoke(t10966, NM(817), SITE(7043), t10967, uint32_t(5)); }); });
if (less(element(B8_10733, 2.0), Value(0.002), 1)) {
(void)(h4_10739 = ({ const Value t10968[] = {h4_10739, ({ const Value t10969 = l_10729; ({ const Value t10970[] = {element(B8_10733, 1.0), X2_10738, Value(z1_10734), base9_10736, Value(k_10737)}; invoke(t10969, NM(817), SITE(7044), t10970, uint32_t(5)); }); }), element(B8_10733, 2.0)}; call(G.mix_26, undefined, t10968, uint32_t(3)); }));
}
Value R3_10740 = ({ Value t10971 = get(l_10729, NM(344), SITE(7045)); element(t10971, element(B8_10733, 0.0)); }); Value Q_10741 = ({ Value t10972 = get(l_10729, NM(344), SITE(7046)); element(t10972, element(B8_10733, 1.0)); });
if (truthy(({ const Value t10973 = get(R3_10740, NM(434), SITE(7047)); truthy(t10973) ? t10973 : get(Q_10741, NM(434), SITE(7048)); }))) {
(void)(h4_10739 = Value(Jmax(num(h4_10739), (1.5 + (z1_10734 * 0.012)))));
}
return ({ double t10979 = ({ Value t10976 = h4_10739; Jmin(num(t10976), num(add(add(({ const Value t10974 = w_10728; ({ const Value t10975[] = {X_10730}; invoke(t10974, NM(338), SITE(7049), t10975, uint32_t(1)); }); }), Value(5.0)), Value(((z1_10734 - 45.0) * 0.85))))); }); (t10979 - num(({ const Value t10977 = l_10729; ({ const Value t10978[] = {X_10730, Value(z1_10734)}; invoke(t10977, NM(270), SITE(7050), t10978, uint32_t(2)); }); }))); });
}
// empty 26494
Value f710(double light4_10958, Value heap5_10919, Value c2_10877, Value G14_10890, Value css11_10878, Value I2_10893, Value T4_10871, Value n3_10883) { if (missing(light4_10958)) light4_10958 = 1.0; 
return ({ const Value t11721 = heap5_10919; ({ const Value t11722[] = {Value(function(w711, "", 2, {c2_10877, G14_10890, Value(light4_10958), css11_10878, I2_10893, T4_10871, n3_10883}, 2))}; invoke(t11721, NM(12), SITE(7508), t11722, uint32_t(1)); }); });
}
// function 26620
Value w721(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_10876 = c.fn->held_()[0]; const Value p_10881 = c.fn->held_()[1]; const Value css11_10878 = c.fn->held_()[2]; const Value I2_10893 = c.fn->held_()[3]; const Value T4_10871 = c.fn->held_()[4]; const Value n3_10883 = c.fn->held_()[5];   
Value V3_11018 = ({ const Value t11786[] = {add(get(G.IN_865, NM(330), SITE(7545)), Value(0.28))}; call(box10_10876, undefined, t11786, uint32_t(1)); });
(void)({ const Value t11787 = V3_11018; ({ const Value t11788[] = {Value((num(get(p_10881, NM(798), SITE(7546))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f700(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11787, NM(227), SITE(7547), t11788, uint32_t(5)); }); });
(void)({ const Value t11789 = V3_11018; ({ const Value t11790[] = {Value((num(get(p_10881, NM(798), SITE(7548))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f700(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11789, NM(227), SITE(7549), t11790, uint32_t(6)); }); });
(void)({ const Value t11791 = V3_11018; ({ const Value t11792[] = {Value((num(get(p_10881, NM(798), SITE(7550))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f700(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11791, NM(227), SITE(7551), t11792, uint32_t(6)); }); });
return undefined;
}
// function 27477
Value w771(const Call& c) { (void)c;   const Value c2_11278 = c.fn->held_()[0];   
return ({ const Value t12349 = c2_11278; invoke(t12349, NM(134), SITE(7963), nullptr, uint32_t(0)); });
}
// function 27552
Value w790(const Call& c) { (void)c;   const Value P14_11345 = c.fn->held_()[0]; const Value css11_11336 = c.fn->held_()[1]; const Value mixc12_11337 = c.fn->held_()[2]; const Value n3_11347 = c.fn->held_()[3]; const Value c2_11334 = c.fn->held_()[4]; const Value look7_11344 = c.fn->held_()[5]; const Value K_11332 = c.fn->held_()[6]; const Value box10_11342 = c.fn->held_()[7]; const Value out7_11343 = c.fn->held_()[8];  Value x_11382 = c[0]; Value q2_11383 = c[1]; 
return ({ double t12453 = (num(x_11382) - 1.0); Value t12454 = add(x_11382, Value(1.0)); f778(24.55, t12453, t12454, Value(function(w791, "", 1, {x_11382, P14_11345, q2_11383, css11_11336, mixc12_11337, n3_11347, c2_11334, look7_11344, K_11332}, 2)), box10_11342, out7_11343, c2_11334); });
}
// function 28543
Value w912(const Call& c) { (void)c;     Value S38_11743 = c[0]; 
return ({ Obj* t14215 = object(5); copyInto(t14215, ({ const Value t14216 = S38_11743; ({ const Value t14217[] = {({ const Value t14218 = S38_11743; ({ const Value t14219[] = {TX(16), TX(652)}; invoke(t14218, NM(887), SITE(9071), t14219, uint32_t(2)); }); })}; invoke(t14216, NM(877), SITE(9072), t14217, uint32_t(1)); }); })); t14215->put(NM(631), Value(1.0)); t14215->put(NM(115), Value(2.0)); t14215->put(NM(116), TX(989)); t14215->put(NM(113), Value(1.0)); Value{t14215}; });
}
// function 28718
Value w947(const Call& c) { (void)c;   const Value p_11809 = c.fn->held_()[0]; const Value d_11810 = c.fn->held_()[1];  Value a2_11811 = c[0]; 
return ({ const Value t14585 = a2_11811; ({ const Value t14586[] = {p_11809, Value(4.4), made(SHAPE(171), {d_11810})}; invoke(t14585, NM(890), SITE(9328), t14586, uint32_t(3)); }); });
}
// function 28816
Value w961(const Call& c) { (void)c;   const Value S37_11839 = c.fn->held_()[0];  Value d_11843 = c[0]; Value i_11844 = c[1]; 
return ({ const Value t14795 = d_11843; ({ const Value t14796[] = {Value(({ double t14797 = (num(get(S37_11839, NM(0), SITE(9479))) - 2.0); (t14797 + (num(i_11844) * 0.42)); })), get(d_11843, NM(74), SITE(9480)), made(SHAPE(169), {Value(0.8)})}; invoke(t14795, NM(886), SITE(9481), t14796, uint32_t(3)); }); });
}
// function 28827
static Sleeper g966(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11847 = c[0]; 
(void)({ const bool t14809 = true; set(S37_11847, NM(263), Value(t14809), SITE(9490)); t14809; });
Value o_11848 = ({ const Value t14810 = S37_11847; ({ const Value t14811[] = {({ Obj* t14812 = object(3); copyInto(t14812, ({ const Value t14813 = S37_11847; ({ const Value t14814[] = {TX(653)}; invoke(t14813, NM(877), SITE(9491), t14814, uint32_t(1)); }); })); t14812->put(NM(115), Value(6.0)); t14812->put(NM(116), TX(59)); Value{t14812}; }), TX(35)}; invoke(t14810, NM(888), SITE(9492), t14811, uint32_t(2)); }); }); Value e_11849 = ({ const Value t14815 = S37_11847; ({ const Value t14816[] = {TX(1022), null, made(SHAPE(197), {Value((num(get(o_11848, NM(0), SITE(9493))) - 3.5)), add(get(S37_11847, NM(74), SITE(9494)), Value(0.1)), Value(1.0), Value(4.0)})}; invoke(t14815, NM(889), SITE(9495), t14816, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14817 = S37_11847; ({ const Value t14818[] = {({ const Value t14819 = o_11848; ({ const Value t14820[] = {add(get(S37_11847, NM(0), SITE(9496)), Value(1.0)), get(S37_11847, NM(74), SITE(9497)), made(SHAPE(169), {Value(0.9)})}; invoke(t14819, NM(886), SITE(9498), t14820, uint32_t(3)); }); }), ({ const Value t14821 = e_11849; ({ const Value t14822[] = {Value((num(get(S37_11847, NM(0), SITE(9499))) - 2.4)), add(get(S37_11847, NM(74), SITE(9500)), Value(0.1)), made(SHAPE(169), {Value(0.9)})}; invoke(t14821, NM(886), SITE(9501), t14822, uint32_t(3)); }); })}; invoke(t14817, NM(232), SITE(9502), t14818, uint32_t(2)); }); })});
Value k_11850 = ({ const Value t14823 = S37_11847; ({ const Value t14824[] = {TX(702), TX(32)}; invoke(t14823, NM(888), SITE(9503), t14824, uint32_t(2)); }); });
(void)({ const Value t14825 = TX(1017); set(k_11850, NM(10), t14825, SITE(9504)); t14825; });
(void)(co_await Each{({ const Value t14826 = k_11850; ({ const Value t14827[] = {add(get(S37_11847, NM(0), SITE(9505)), Value(2.0)), get(S37_11847, NM(74), SITE(9506))}; invoke(t14826, NM(886), SITE(9507), t14827, uint32_t(2)); }); })});
(void)({ const Value t14828 = S37_11847; ({ const Value t14829[] = {TX(1022), Value((-12.0)), e_11849}; invoke(t14828, NM(870), SITE(9508), t14829, uint32_t(3)); }); });
(void)({ const double t14830 = 0.6; set(e_11849, NM(727), Value(t14830), SITE(9509)); t14830; });
(void)(co_await Each{({ const Value t14831 = S37_11847; ({ const Value t14832[] = {({ const Value t14833 = k_11850; ({ const Value t14834[] = {TX(900), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14833, NM(890), SITE(9510), t14834, uint32_t(3)); }); }), ({ const Value t14835 = o_11848; ({ const Value t14836[] = {TX(797), Value(3.0)}; invoke(t14835, NM(890), SITE(9511), t14836, uint32_t(2)); }); })}; invoke(t14831, NM(232), SITE(9512), t14832, uint32_t(2)); }); })});
(void)({ const Value t14837 = ({ 0.0; undefined; }); set(k_11850, NM(10), t14837, SITE(9513)); t14837; });
(void)({ const double t14838 = 0.0; set(e_11849, NM(727), Value(t14838), SITE(9514)); t14838; });
(void)({ const Value t14839 = S37_11847; ({ const Value t14840[] = {TX(939), Value((-18.0)), k_11850}; invoke(t14839, NM(870), SITE(9515), t14840, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14841 = k_11850; ({ const Value t14842[] = {TX(931), Value(2.0)}; invoke(t14841, NM(890), SITE(9516), t14842, uint32_t(2)); }); })});
(void)({ const Value t14843 = S37_11847; ({ const Value t14844[] = {({ const Value t14845 = k_11850; ({ const Value t14846[] = {Value(1.0)}; invoke(t14845, NM(892), SITE(9517), t14846, uint32_t(1)); }); })}; invoke(t14843, NM(283), SITE(9518), t14844, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14847 = S37_11847; ({ const Value t14848[] = {({ const Value t14849 = o_11848; ({ const Value t14850[] = {Value(1.0), made(SHAPE(169), {Value(0.9)})}; invoke(t14849, NM(892), SITE(9519), t14850, uint32_t(2)); }); }), ({ const Value t14851 = Value(function(w967, "", 0, {e_11849, S37_11847}, 0)); call(t14851, undefined, nullptr, uint32_t(0)); })}; invoke(t14847, NM(232), SITE(9520), t14848, uint32_t(2)); }); })});
co_return undefined;
}
Value w966(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g966(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29204
static Sleeper g1025(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_11972 = c.fn->held_()[0]; const Value v_11974 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15642 = c2_11972; ({ const Value t15643[] = {Value((num(get(v_11974, NM(0), SITE(10039))) - 1.2)), get(v_11974, NM(77), SITE(10040)), made(SHAPE(169), {Value(1.1)})}; invoke(t15642, NM(886), SITE(10041), t15643, uint32_t(3)); }); })});
co_return undefined;
}
Value w1025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30319
static Sleeper g1150(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12257 = c.fn->held_()[0]; const Value v_12253 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18052 = a2_12257; ({ const Value t18053[] = {get(v_12253, NM(0), SITE(11707)), get(v_12253, NM(77), SITE(11708)), made(SHAPE(179), {Value(true)})}; invoke(t18052, NM(886), SITE(11709), t18053, uint32_t(3)); }); })});
(void)({ const bool t18054 = true; set(a2_12257, NM(896), Value(t18054), SITE(11710)); t18054; });
co_return undefined;
}
Value w1150(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1150(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonRest 31171
Value f1250(Value P14_12539) { Globals& G = *now_; 

(void)({ Value t19727 = made(SHAPE(248), {listed({TX(650), TX(659), TX(49)}), Value(1.0)}); f1251(TX(1219), 0.0, t19727, Value(function(w1254, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19728 = made(SHAPE(249), {listed({TX(650), TX(659), TX(643)}), Value(6.0)}); f1251(TX(1220), 0.0, t19728, Value(function(w1255, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19729 = made(SHAPE(249), {listed({TX(650), TX(659), TX(643)}), Value(8.0)}); f1251(TX(1221), 1.0, t19729, Value(function(w1256, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19730 = made(SHAPE(249), {listed({TX(49), TX(659), TX(650)}), Value(4.0)}); f1251(TX(1222), 1.0, t19730, Value(function(w1257, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19732 = made(SHAPE(250), {TX(644)}); f1252(TX(1223), 0.0, t19732, ({ const Value t19731[] = {made(SHAPE(240), {listed({TX(653), TX(867), TX(925), TX(702), TX(699)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1149), TX(657), TX(1224)}), listed({TX(990), TX(606), TX(1225)}), listed({TX(990), TX(795), TX(1226)})})})}; call(G.meal_928, undefined, t19731, uint32_t(1)); }), P14_12539); });
(void)({ Value t19734 = made(SHAPE(250), {TX(644)}); f1252(TX(1227), 0.0, t19734, ({ const Value t19733[] = {made(SHAPE(251), {listed({TX(16), TX(652), TX(653), TX(867)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(990), TX(795), TX(1228)}), listed({TX(1149), TX(657), TX(390)})})})}; call(G.meal_928, undefined, t19733, uint32_t(1)); }), P14_12539); });
(void)({ Value t19736 = made(SHAPE(250), {TX(644)}); f1252(TX(1229), 0.0, t19736, ({ const Value t19735[] = {made(SHAPE(251), {listed({TX(660), TX(968), TX(670)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1149), TX(813), TX(1230)}), listed({TX(990), TX(675), TX(818)})})})}; call(G.meal_928, undefined, t19735, uint32_t(1)); }), P14_12539); });
(void)({ Value t19738 = made(SHAPE(250), {TX(644)}); f1252(TX(1231), 1.0, t19738, ({ const Value t19737[] = {made(SHAPE(251), {listed({TX(16), TX(652), TX(653)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(991), TX(674)}), listed({TX(847), TX(674)}), listed({TX(990), TX(675), TX(1226)})})})}; call(G.meal_928, undefined, t19737, uint32_t(1)); }), P14_12539); });
(void)({ Value t19739 = made(SHAPE(250), {TX(644)}); f1252(TX(1232), 0.0, t19739, Value(function(w1258, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19740 = made(SHAPE(250), {TX(644)}); f1252(TX(1233), 0.0, t19740, Value(function(w1259, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19741 = made(SHAPE(250), {TX(644)}); f1252(TX(1234), 2.0, t19741, Value(function(w1260, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19742 = made(SHAPE(252), {TX(49), Value(1.0), TX(1236)}); f1252(TX(1235), 1.0, t19742, Value(function(w1261, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19743 = made(SHAPE(253), {get(G.WC_898, NM(826), SITE(12779)), TX(49), Value(1.0)}); f1252(TX(1237), 0.0, t19743, Value(function(w1262, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19744 = made(SHAPE(253), {Value((num(get(G.WC_898, NM(826), SITE(12780))) - 2.0)), TX(49), Value(1.0)}); f1252(TX(1238), 0.0, t19744, Value(function(w1263, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19745 = made(SHAPE(253), {get(G.WC_898, NM(169), SITE(12781)), TX(49), Value(1.0)}); f1252(TX(1239), 0.0, t19745, Value(function(w1267, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19746 = made(SHAPE(253), {Value(G.BOARD_901), TX(49), Value(1.0)}); f1252(TX(1240), 0.0, t19746, Value(function(w1268, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19747 = made(SHAPE(253), {Value(G.SCOPE_902), TX(643), Value(1.0)}); f1252(TX(1241), 0.0, t19747, Value(function(w1273, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19748 = made(SHAPE(249), {TX(643), Value(3.0)}); f1252(TX(1242), 0.0, t19748, Value(function(w1274, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19749 = made(SHAPE(249), {listed({TX(49), TX(680), TX(659)}), Value(2.4)}); f1252(TX(1243), 0.0, t19749, Value(function(w1277, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19750 = made(SHAPE(249), {listed({TX(643), TX(650)}), Value(3.4)}); f1252(TX(1244), 0.0, t19750, Value(function(w1278, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19751 = made(SHAPE(249), {TX(643), Value(8.0)}); f1252(TX(1245), 0.0, t19751, Value(function(w1279, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19752 = made(SHAPE(249), {TX(643), Value(4.0)}); f1252(TX(1246), 1.0, t19752, Value(function(w1283, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19753 = made(SHAPE(249), {TX(643), Value(4.6)}); f1252(TX(1247), 1.0, t19753, Value(function(w1288, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19754 = made(SHAPE(249), {TX(643), Value(4.0)}); f1252(TX(1248), 1.0, t19754, Value(function(w1294, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19755 = made(SHAPE(253), {get(G.WC_898, NM(826), SITE(12782)), TX(49), Value(1.0)}); f1252(TX(1249), 2.0, t19755, Value(function(w1295, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19756 = made(SHAPE(254), {TX(644), Value(true), TX(1251)}); f1252(TX(1250), 3.0, t19756, Value(function(w1296, "", 1, {}, 0)), P14_12539); });
return undefined;
}
// function 31412
Value w1276(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12622 = c[0]; 
return ({ const Value t20352 = a2_12622; ({ const Value t20353[] = {Value(0.0), G.slow_932}; invoke(t20352, NM(892), SITE(13154), t20353, uint32_t(2)); }); });
}
// visit 31685
static Sleeper g1304(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12711 = c[0]; Value car3_12712 = c[1]; 
Value N8_12713 = get(S37_12711, NM(907), SITE(13475)); Value work2_12714 = ({ const Value t20835 = listed({TX(1267), TX(927), TX(1268), TX(1269), TX(1270)}); ({ const Value t20836[] = {get(get(car3_12712, NM(192), SITE(13476)), NM(107), SITE(13477))}; invoke(t20835, NM(241), SITE(13478), t20836, uint32_t(1)); }); }); Value who4_12715 = (truthy(({ const Value t20843 = work2_12714; !truthy(t20843) ? t20843 : ({ const Value t20841 = S37_12711; ({ const Value t20842[] = {Value(0.6)}; invoke(t20841, NM(571), SITE(13481), t20842, uint32_t(1)); }); }); })) ? ({ const Value t20837 = S37_12711; ({ const Value t20838[] = {TX(660), TX(670), TX(968)}; invoke(t20837, NM(887), SITE(13479), t20838, uint32_t(3)); }); }) : ({ const Value t20839 = S37_12711; ({ const Value t20840[] = {TX(653), TX(867), TX(653), TX(867), TX(16), TX(652), TX(699), TX(893)}; invoke(t20839, NM(887), SITE(13480), t20840, uint32_t(8)); }); })); Value d_12716 = ({ const Value t20844 = car3_12712; ({ const Value t20845[] = {who4_12715}; invoke(t20844, NM(892), SITE(13482), t20845, uint32_t(1)); }); }); Value others_12717 = (((equal(get(get(car3_12712, NM(192), SITE(13484)), NM(107), SITE(13485)), TX(1271)) || equal(get(get(car3_12712, NM(192), SITE(13486)), NM(107), SITE(13487)), TX(1272))) || equal(get(get(car3_12712, NM(192), SITE(13488)), NM(107), SITE(13489)), TX(1143))) ? Value(0.0) : ({ const Value t20846 = S37_12711; ({ const Value t20847[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t20846, NM(887), SITE(13483), t20847, uint32_t(7)); }); })); Value more7_12718 = Value(array());
{ double i_12721 = 0.0;
for (; less(Value(i_12721), others_12717, 0); (i_12721 = (i_12721 + 1.0))) {
(void)({ const Value t20849 = more7_12718; ({ const Value t20850[] = {({ const Value t20851 = S37_12711; ({ const Value t20852[] = {({ const Value t20853[] = {S37_12711, car3_12712, Value(i_12721), d_12716}; call(G.rider2_5353, undefined, t20853, uint32_t(4)); })}; invoke(t20851, NM(283), SITE(13490), t20852, uint32_t(1)); }); })}; invoke(t20849, NM(5), SITE(13491), t20850, uint32_t(1)); }); });
} }
if (truthy(({ const Value t20857 = ({ const Value t20856 = ({ const Value t20854 = S37_12711; ({ const Value t20855[] = {Value(0.22)}; invoke(t20854, NM(571), SITE(13492), t20855, uint32_t(1)); }); }); !truthy(t20856) ? t20856 : Value(!truthy(work2_12714)); }); !truthy(t20857) ? t20857 : Value(!truthy(get(get(S37_12711, NM(839), SITE(13493)), NM(885), SITE(13494)))); }))) {
(void)({ const Value t20858 = more7_12718; ({ const Value t20859[] = {({ const Value t20860 = S37_12711; ({ const Value t20861[] = {({ const Value t20862[] = {S37_12711, car3_12712}; call(G.walkies_5354, undefined, t20862, uint32_t(2)); })}; invoke(t20860, NM(283), SITE(13495), t20861, uint32_t(1)); }); })}; invoke(t20858, NM(5), SITE(13496), t20859, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t20863 = d_12716; ({ const Value t20864[] = {({ const Value t20865 = S37_12711; ({ const Value t20866[] = {TX(711), TX(1035), TX(47), TX(48)}; invoke(t20865, NM(887), SITE(13497), t20866, uint32_t(4)); }); }), ({ const Value t20867 = S37_12711; ({ const Value t20868[] = {Value(1.0), Value(3.0)}; invoke(t20867, NM(86), SITE(13498), t20868, uint32_t(2)); }); })}; invoke(t20863, NM(890), SITE(13499), t20864, uint32_t(2)); }); })});
Value X_12719 = add(get(car3_12712, NM(508), SITE(13500)), Value(0.5)); Value F6_12720 = (less(get(car3_12712, NM(74), SITE(13503)), Value(18.0), 1) ? get(car3_12712, NM(77), SITE(13501)) : get(car3_12712, NM(77), SITE(13502)));
if (!equal(get(get(S37_12711, NM(897), SITE(13504)), NM(9), SITE(13505)), TX(18))) {
{
(void)(co_await Each{({ const Value t20869 = d_12716; ({ const Value t20870[] = {X_12719, F6_12720}; invoke(t20869, NM(886), SITE(13506), t20870, uint32_t(2)); }); })});
(void)({ const double t20871 = (-1.0); set(d_12716, NM(85), Value(t20871), SITE(13507)); t20871; });
(void)(co_await Each{({ const Value t20872 = d_12716; ({ const Value t20873[] = {TX(638), Value(1.5)}; invoke(t20872, NM(890), SITE(13508), t20873, uint32_t(2)); }); })});
Value T4_12722 = ({ const Value t20874 = S37_12711; ({ const Value t20875[] = {Value(16.0), Value(44.0)}; invoke(t20874, NM(86), SITE(13509), t20875, uint32_t(2)); }); });
if (truthy(({ const Value t20876 = S37_12711; ({ const Value t20877[] = {Value(0.3)}; invoke(t20876, NM(571), SITE(13510), t20877, uint32_t(1)); }); }))) {
{
Value t0_12723 = get(S37_12711, NM(93), SITE(13511));
(void)(co_await Each{({ const Value t20878 = d_12716; ({ const Value t20879[] = {Value((num(get(car3_12712, NM(330), SITE(13512))) - 0.8)), F6_12720}; invoke(t20878, NM(886), SITE(13513), t20879, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20880[] = {S37_12711, d_12716, car3_12712}; call(G.wash_5350, undefined, t20880, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20881 = S37_12711; ({ const Value t20882[] = {Value(function(w1305, "", 0, {S37_12711, t0_12723, T4_12722}, 2)), Value(60.0)}; invoke(t20881, NM(903), SITE(13514), t20882, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t20883 = S37_12711; ({ const Value t20884[] = {Value(0.2)}; invoke(t20883, NM(571), SITE(13515), t20884, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20885 = d_12716; ({ const Value t20886[] = {TX(638), Value((num(T4_12722) * 0.4)), made(SHAPE(92), {TX(1063)})}; invoke(t20885, NM(890), SITE(13516), t20886, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20887 = d_12716; ({ const Value t20888[] = {Value((num(get(car3_12712, NM(330), SITE(13517))) - 0.4)), F6_12720}; invoke(t20887, NM(886), SITE(13518), t20888, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20889[] = {S37_12711, d_12716, car3_12712}; call(G.oil_5351, undefined, t20889, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t20890 = d_12716; ({ const Value t20891[] = {TX(638), T4_12722, made(SHAPE(260), {TX(1063), Value(60.0)})}; invoke(t20890, NM(890), SITE(13519), t20891, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t20892 = S37_12711; ({ const Value t20893[] = {Value(0.12)}; invoke(t20892, NM(571), SITE(13520), t20893, uint32_t(1)); }); }))) {
{
(void)({ const Value t20894 = S37_12711; ({ const Value t20895[] = {TX(967), Value((-22.0)), d_12716}; invoke(t20894, NM(870), SITE(13521), t20895, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20896 = d_12716; ({ const Value t20897[] = {TX(907), Value(2.2)}; invoke(t20896, NM(890), SITE(13522), t20897, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t20898 = S37_12711; ({ const Value t20899[] = {Value(0.1)}; invoke(t20898, NM(571), SITE(13523), t20899, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20900 = d_12716; ({ const Value t20901[] = {TX(667), Value(2.0)}; invoke(t20900, NM(890), SITE(13524), t20901, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t20902 = S37_12711; ({ const Value t20903[] = {Value(0.75)}; invoke(t20902, NM(571), SITE(13525), t20903, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20904 = d_12716; ({ const Value t20905[] = {({ const Value t20906 = S37_12711; ({ const Value t20907[] = {Value(9.0), Value(34.0)}; invoke(t20906, NM(86), SITE(13526), t20907, uint32_t(2)); }); })}; invoke(t20904, NM(331), SITE(13527), t20905, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20908[] = {S37_12711, d_12716, car3_12712}; call(G.bought_5352, undefined, t20908, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t20909 = S37_12711; ({ const Value t20910[] = {Value(0.5)}; invoke(t20909, NM(571), SITE(13528), t20910, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20911 = d_12716; ({ const Value t20912[] = {({ const Value t20913 = S37_12711; ({ const Value t20914[] = {Value(14.0), Value(40.0)}; invoke(t20913, NM(86), SITE(13529), t20914, uint32_t(2)); }); })}; invoke(t20911, NM(331), SITE(13530), t20912, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t20915[] = {S37_12711, d_12716, ({ const Value t20916 = S37_12711; ({ const Value t20917[] = {Value(20.0), Value(60.0)}; invoke(t20916, NM(86), SITE(13531), t20917, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t20915, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t20918 = S37_12711; ({ const Value t20919[] = {Value(function(w1306, "", 0, {more7_12718}, 2)), Value(150.0)}; invoke(t20918, NM(903), SITE(13532), t20919, uint32_t(2)); }); })});
if (truthy(({ const Value t20920 = S37_12711; ({ const Value t20921[] = {Value(0.15)}; invoke(t20920, NM(571), SITE(13533), t20921, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20922 = d_12716; ({ const Value t20923[] = {Value((num(get(car3_12712, NM(508), SITE(13534))) - 0.5)), F6_12720}; invoke(t20922, NM(886), SITE(13535), t20923, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20924 = d_12716; ({ const Value t20925[] = {TX(746), Value(1.6)}; invoke(t20924, NM(890), SITE(13536), t20925, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20926 = d_12716; ({ const Value t20927[] = {TX(743), Value(1.5)}; invoke(t20926, NM(890), SITE(13537), t20927, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t20928 = car3_12712; ({ const Value t20929[] = {d_12716}; invoke(t20928, NM(899), SITE(13538), t20929, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20930 = S37_12711; ({ const Value t20931[] = {Value(1.0)}; invoke(t20930, NM(822), SITE(13539), t20931, uint32_t(1)); }); })});
(void)({ const Value t20932 = car3_12712; invoke(t20932, NM(900), SITE(13540), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20933 = S37_12711; ({ const Value t20934[] = {Value(1.4)}; invoke(t20933, NM(822), SITE(13541), t20934, uint32_t(1)); }); })});
(void)({ const Value t20935 = car3_12712; invoke(t20935, NM(901), SITE(13542), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1304(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1304(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wash 31731
static Sleeper g1308(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12725 = c[0]; Value a2_12726 = c[1]; Value car3_12727 = c[2]; 
(void)(co_await Each{({ const Value t20938 = a2_12726; ({ const Value t20939[] = {TX(673), ({ const Value t20940 = S37_12725; ({ const Value t20941[] = {Value(4.0), Value(9.0)}; invoke(t20940, NM(86), SITE(13546), t20941, uint32_t(2)); }); }), made(SHAPE(198), {TX(688), Value(1.0)})}; invoke(t20938, NM(890), SITE(13547), t20939, uint32_t(3)); }); })});
(void)({ const Value t20942 = S37_12725; ({ const Value t20943[] = {TX(688), Value((-24.0)), a2_12726}; invoke(t20942, NM(870), SITE(13548), t20943, uint32_t(3)); }); });
if (truthy(({ const Value t20944 = S37_12725; ({ const Value t20945[] = {Value(0.5)}; invoke(t20944, NM(571), SITE(13549), t20945, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20946 = a2_12726; ({ const Value t20947[] = {TX(166), Value(3.0), made(SHAPE(92), {TX(762)})}; invoke(t20946, NM(890), SITE(13550), t20947, uint32_t(3)); }); })});
}
if (truthy(({ const Value t20948 = S37_12725; ({ const Value t20949[] = {Value(0.3)}; invoke(t20948, NM(571), SITE(13551), t20949, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20950 = a2_12726; ({ const Value t20951[] = {TX(743), Value(2.0)}; invoke(t20950, NM(890), SITE(13552), t20951, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1308(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1308(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// parts2 41164
Value f1538(Value i_14195) { Globals& G = *now_; 
if (truthy(element(G.cache_1118, i_14195))) {
return element(G.cache_1118, i_14195);
}
Value d_14196 = element(G.D3_1098, i_14195); Value a2_14197 = element(G.ART_1119, i_14195); Value ax2_14198 = get(a2_14197, NM(552), SITE(16280)); Value voids_14199 = construct(global(NM(342), SITE(16281)), nullptr, uint32_t(0)); Value c2_14201 = made(SHAPE(294), {voids_14199}); Value V3_14202 = ({ const Value t24864[] = {i_14195, d_14196}; call(G.ventsOf_1084, undefined, t24864, uint32_t(2)); }); Value E2_14203 = f1480(i_14195, d_14196);
for (Keys t24865(get(E2_14203, NM(892), SITE(16282))); t24865.next();) { Value k_14207 = t24865.now();
(void)({ Value t24870 = get(V3_14202, NM(892), SITE(16286)); ({ const Value t24869 = ({ const Value t24866[] = {({ Arr* t24867 = array(2); spread(t24867, ({ const Value t24868 = element(get(V3_14202, NM(892), SITE(16283)), k_14207); truthy(t24868) ? t24868 : Value(array()); })); spread(t24867, element(get(E2_14203, NM(892), SITE(16284)), k_14207)); Value{t24867}; })}; construct(global(NM(428), SITE(16285)), t24866, uint32_t(1)); }); put(t24870, k_14207, t24869); t24869; }); });
}
(void)({ const Value t24873 = ({ const Value t24871 = get(E2_14203, NM(1017), SITE(16287)); ({ const Value t24872[] = {Value(function(w1540, "", 1, {ax2_14198}, 2))}; invoke(t24871, NM(41), SITE(16288), t24872, uint32_t(1)); }); }); set(c2_14201, NM(1017), t24873, SITE(16289)); t24873; });
(void)({ const Value t24874 = get(E2_14203, NM(1013), SITE(16290)); set(c2_14201, NM(1013), t24874, SITE(16291)); t24874; });
(void)({ const Value t24875 = ({ const Value t24880 = listed({({ const Value t24879[] = {get(d_14196, NM(1016), SITE(16294)), get(get(V3_14202, NM(892), SITE(16295)), NM(1016), SITE(16296))}; call(G.without_1085, undefined, t24879, uint32_t(2)); }), get(d_14196, NM(1024), SITE(16297))}); ({ const Value t24881[] = {Value(function(w1541, "", 1, {ax2_14198}, 2))}; invoke(t24880, NM(41), SITE(16298), t24881, uint32_t(1)); }); }); const Value t24876 = listOf(t24875); ({ const Value t24877 = element(t24876, 0.0); set(c2_14201, NM(1047), t24877, SITE(16292)); t24877; }); ({ const Value t24878 = element(t24876, 1.0); set(c2_14201, NM(1048), t24878, SITE(16293)); t24878; }); t24875; });
if (truthy(lengthOf(get(V3_14202, NM(156), SITE(16299)), SITE(16300)))) {
(void)({ const Value t24884 = ({ const Value t24882 = get(V3_14202, NM(156), SITE(16301)); ({ const Value t24883[] = {Value(function(w1544, "", 1, {ax2_14198}, 2))}; invoke(t24882, NM(41), SITE(16302), t24883, uint32_t(1)); }); }); set(c2_14201, NM(1049), t24884, SITE(16303)); t24884; });
}
(void)({ const Value t24886 = ({ const Value t24885[] = {get(d_14196, NM(892), SITE(16304)), ax2_14198, voids_14199}; call(G.make3_1103, undefined, t24885, uint32_t(3)); }); set(c2_14201, NM(892), t24886, SITE(16305)); t24886; });
for (Walk t24887(listed({TX(643), TX(1394), TX(1395), TX(1396), TX(1397), TX(1398), TX(761), TX(142), TX(1399), TX(1400), TX(1401), TX(1402), TX(1403), TX(1404), TX(771), TX(1405), TX(1406), TX(1407), TX(1408), TX(1409), TX(1410), TX(1411), TX(1412), TX(22), TX(1413), TX(1414), TX(1415), TX(1416)})); t24887.next();) { Value k_14224 = t24887.now();
(void)({ const Value t24889 = f1539((truthy(element(get(V3_14202, NM(892), SITE(16307)), k_14224)) ? ({ const Value t24888[] = {element(d_14196, k_14224), element(get(V3_14202, NM(892), SITE(16306)), k_14224)}; call(G.without_1085, undefined, t24888, uint32_t(2)); }) : element(d_14196, k_14224)), ax2_14198); put(c2_14201, k_14224, t24889); t24889; });
}
Value K_14204 = ({ const Value t24890[] = {i_14195}; call(G.kindsOf_1035, undefined, t24890, uint32_t(1)); }); Value S37_14205 = ({ const Value t24891 = made(SHAPE(295), {Value(array()), Value(array()), Value(array())}); set(c2_14201, NM(1003), t24891, SITE(16308)); t24891; });
for (Walk t24892(listed({listed({TX(1397), TX(476)}), listed({TX(1395), TX(1417)}), listed({TX(1396), TX(555)})})); t24892.next();) { const Value t24893 = listOf(t24892.now()); Value k_14225 = element(t24893, 0.0); Value z_14226 = element(t24893, 1.0);
{
Value real3_14227 = Value(array());
(void)({ const Value t24901 = ({ const Value t24899 = ({ const Value t24897 = ({ const Value t24894 = Value(array()); ({ const Value t24895[] = {({ const Value t24896 = element(d_14196, k_14225); truthy(t24896) ? t24896 : Value(array()); })}; invoke(t24894, NM(360), SITE(16309), t24895, uint32_t(1)); }); }); ({ const Value t24898[] = {Value(function(w1547, "", 1, {}, 2))}; invoke(t24897, NM(447), SITE(16310), t24898, uint32_t(1)); }); }); ({ const Value t24900[] = {Value(function(w1548, "", 1, {}, 2))}; invoke(t24899, NM(4), SITE(16311), t24900, uint32_t(1)); }); }); ({ const Value t24902[] = {Value(function(w1549, "", 2, {V3_14202, k_14225, K_14204, z_14226, d_14196, real3_14227, ax2_14198, S37_14205}, 2))}; invoke(t24901, NM(12), SITE(16312), t24902, uint32_t(1)); }); });
(void)({ const Value t24903 = (truthy(lengthOf(real3_14227, SITE(16313))) ? f1539(real3_14227, ax2_14198) : null); put(S37_14205, k_14225, t24903); t24903; });
}
}
{
Value F6_14237 = ({ const Value t24904[] = {i_14195}; call(G.formsOf_1042, undefined, t24904, uint32_t(1)); });
(void)({ const Value t24909 = ({ const Value t24907 = ({ const Value t24905 = F6_14237; ({ const Value t24906[] = {Value(function(w1554, "", 1, {}, 2))}; invoke(t24905, NM(4), SITE(16314), t24906, uint32_t(1)); }); }); ({ const Value t24908[] = {Value(function(w1555, "", 1, {ax2_14198}, 2))}; invoke(t24907, NM(41), SITE(16315), t24908, uint32_t(1)); }); }); set(S37_14205, NM(1004), t24909, SITE(16316)); t24909; });
(void)({ const Value t24910 = (truthy(lengthOf(f1551(TX(1418), F6_14237), SITE(16317))) ? f1539(f1551(TX(1418), F6_14237), ax2_14198) : null); set(S37_14205, NM(267), t24910, SITE(16318)); t24910; });
(void)({ const Value t24911 = (truthy(lengthOf(f1551(TX(1419), F6_14237), SITE(16319))) ? f1539(f1551(TX(1419), F6_14237), ax2_14198) : null); set(S37_14205, NM(1052), t24911, SITE(16320)); t24911; });
}
if (truthy(get(d_14196, NM(538), SITE(16321)))) {
(void)({ const Value t24918 = ({ const Value t24912 = global(NM(2), SITE(16322)); ({ const Value t24913[] = {({ const Value t24916 = ({ const Value t24914 = global(NM(2), SITE(16323)); ({ const Value t24915[] = {get(d_14196, NM(538), SITE(16324))}; invoke(t24914, NM(3), SITE(16325), t24915, uint32_t(1)); }); }); ({ const Value t24917[] = {Value(function(w1556, "", 1, {}, 2))}; invoke(t24916, NM(41), SITE(16326), t24917, uint32_t(1)); }); })}; invoke(t24912, NM(1053), SITE(16327), t24913, uint32_t(1)); }); }); set(c2_14201, NM(538), t24918, SITE(16328)); t24918; });
}
for (Walk t24919(listed({TX(1420), TX(1421), TX(1422), TX(1423)})); t24919.next();) { Value k_14247 = t24919.now();
(void)({ const Value t24921 = ({ const Value t24920[] = {element(d_14196, k_14247), ax2_14198}; call(G.kitOf2_1106, undefined, t24920, uint32_t(2)); }); put(c2_14201, k_14247, t24921); t24921; });
}
if (truthy(element(G.MOTOR_1105, i_14195))) {
{
const Value t24922 = listOf(element(G.MOTOR_1105, i_14195)); Value a3_14248 = element(t24922, 0.0); Value b_14249 = element(t24922, 1.0); Value e_14250 = element(t24922, 2.0); Value f3_14251 = element(t24922, 3.0);
for (Walk t24923(listed({TX(1420), TX(1421), TX(1422)})); t24923.next();) { Value k_14252 = t24923.now();
for (Walk t24924(({ const Value t24925 = element(c2_14201, k_14252); truthy(t24925) ? t24925 : Value(array()); })); t24924.next();) { Value q2_14253 = t24924.now();
(void)({ const bool t24926 = ((((!equal(get(q2_14253, NM(1054), SITE(16329)), TX(1424)) && less(element(get(q2_14253, NM(766), SITE(16330)), 0.0), a3_14248, 3)) && less(element(get(q2_14253, NM(766), SITE(16331)), 1.0), b_14249, 3)) && less(element(get(q2_14253, NM(766), SITE(16332)), 2.0), e_14250, 2)) && less(element(get(q2_14253, NM(766), SITE(16333)), 3.0), f3_14251, 2)); set(q2_14253, NM(387), Value(t24926), SITE(16334)); t24926; });
}
}
}
}
(void)({ const Value t24929 = ({ const Value t24927 = ax2_14198; ({ const Value t24928[] = {Value(function(w1557, "", 1, {}, 2))}; invoke(t24927, NM(41), SITE(16335), t24928, uint32_t(1)); }); }); set(c2_14201, NM(1055), t24929, SITE(16336)); t24929; });
return ({ const Value t24930 = c2_14201; put(G.cache_1118, i_14195, t24930); t24930; });
}
// crown3 41332
Value f1566(Value q2_14344, Value lit6_14290, Value ctx_14255, double W6_14280, Value lv_14268, double fin2_14270, double u_14281, Value base9_14283, Value P14_14272, Value topL_14286, Value footL_14287, Value lum2_14276, Value fill_14275, Value d_14262) { 
for (Walk t25285(lit6_14290); t25285.next();) { Value l_14345 = t25285.now();
(void)({ double t25287 = (((W6_14280 * 0.5) + (equal(lv_14268, Value(2.0)) ? (1.1 + (0.3 * fin2_14270)) : 0.8)) / u_14281); Value t25288 = element(l_14345, 0.0); Value t25289 = element(l_14345, 1.0); Value t25290 = f1564(l_14345, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_14255, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262); f402(ctx_14255, q2_14344, t25287, t25288, t25289, t25290, ({ double t25286 = (num(base9_14283) * num(element(l_14345, 2.0))); (t25286 * (truthy(get(P14_14272, NM(1076), SITE(16681))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// function 42312
Value w1610(const Call& c) { Globals& G = *now_; (void)c;   const Value o_14260 = c.fn->held_()[0]; const Value ctx_14255 = c.fn->held_()[1]; const Value base9_14283 = c.fn->held_()[2]; const double fin_14269 = num(c.fn->held_()[3]);  Value w_14600 = c[0]; Value n3_14601 = c[1]; 
if (truthy(({ const bool t26508 = (less(n3_14601, Value(0.0), 1) && equal(n3_14601, get(o_14260, NM(1091), SITE(17597)))); t26508 ? Value(t26508) : ({ Value t26505; t26505 = ({ const Value t26506 = get(o_14260, NM(820), SITE(17598)); if (t26506.none()) goto L26504; ({ const Value t26507[] = {n3_14601}; invoke(t26506, NM(241), SITE(17599), t26507, uint32_t(1)); }); }); L26504: t26505; }); }))) {
return undefined;
}
double R3_14602 = (num(get(w_14600, NM(97), SITE(17600))) * 100.0); Value g_14603 = ({ const Value t26509 = ctx_14255; ({ const Value t26510[] = {Value(0.0), Value((2.0 * R3_14602)), Value(0.0), Value((R3_14602 * 0.55))}; invoke(t26509, NM(225), SITE(17601), t26510, uint32_t(4)); }); });
(void)({ const Value t26511 = g_14603; ({ const Value t26512[] = {Value(0.0), TX(1563)}; invoke(t26511, NM(226), SITE(17602), t26512, uint32_t(2)); }); });
(void)({ const Value t26513 = g_14603; ({ const Value t26514[] = {Value(0.3), TX(1564)}; invoke(t26513, NM(226), SITE(17603), t26514, uint32_t(2)); }); });
(void)({ const Value t26515 = g_14603; ({ const Value t26516[] = {Value(0.6), TX(1565)}; invoke(t26515, NM(226), SITE(17604), t26516, uint32_t(2)); }); });
(void)({ const Value t26517 = g_14603; ({ const Value t26518[] = {Value(1.0), TX(1566)}; invoke(t26517, NM(226), SITE(17605), t26518, uint32_t(2)); }); });
(void)({ const Value t26519 = ctx_14255; invoke(t26519, NM(132), SITE(17606), nullptr, uint32_t(0)); });
(void)({ const Value t26520 = ctx_14255; ({ const Value t26521[] = {Value((num(get(w_14600, NM(0), SITE(17607))) * 100.0)), Value(R3_14602), Value(R3_14602), Value(0.0), Value(G.TAU21_1091)}; invoke(t26520, NM(146), SITE(17608), t26521, uint32_t(5)); }); });
(void)({ const double t26522 = (num(base9_14283) * fin_14269); set(ctx_14255, NM(151), Value(t26522), SITE(17609)); t26522; });
(void)({ const Value t26523 = g_14603; set(ctx_14255, NM(49), t26523, SITE(17610)); t26523; });
(void)({ const double t26525 = ({ double t26524 = (num(base9_14283) * fin_14269); (t26524 * (truthy(get(o_14260, NM(1003), SITE(17611))) ? 0.5 : 1.0)); }); set(ctx_14255, NM(151), Value(t26525), SITE(17612)); t26525; });
(void)({ const Value t26526 = ctx_14255; invoke(t26526, NM(134), SITE(17613), nullptr, uint32_t(0)); });
return undefined;
}
// e1 43776
Value f1692(Value X_15215, Value world_15190, Value noise3_15199, Value sd_15203, Value calm2_15209) { Globals& G = *now_; 
return ({ Value t27545 = ({ Value t27543 = add(({ const Value t27539[] = {({ const Value t27540 = world_15190; ({ const Value t27541[] = {X_15215}; invoke(t27540, NM(87), SITE(18231), t27541, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t27539, uint32_t(1)); }), Value(0.3)); add(t27543, Value((0.6 * num(({ const Value t27542[] = {sd_15203, Value(1743.0), Value((num(X_15215) / 8.0))}; call(noise3_15199, undefined, t27542, uint32_t(3)); }))))); }); add(t27545, Value(((0.3 * num(({ const Value t27544[] = {sd_15203, Value(1744.0), Value((num(X_15215) / 2.1))}; call(noise3_15199, undefined, t27544, uint32_t(3)); }))) * num(calm2_15209)))); });
}
Value w1692(const Call& c) { (void)c; const Value world_15190 = c.fn->held_()[0]; const Value noise3_15199 = c.fn->held_()[1]; const Value sd_15203 = c.fn->held_()[2]; const Value calm2_15209 = c.fn->held_()[3]; return Value(f1692(c[0], world_15190, noise3_15199, sd_15203, calm2_15209)); }
// wall4 43963
bool f1744(Value q2_15415) { 
return (less(get(q2_15415, NM(480), SITE(18381)), Value(0.55), 1) && less(get(q2_15415, NM(1128), SITE(18382)), Value(3.4), 2));
}
Value w1744(const Call& c) { (void)c;  return Value(f1744(c[0])); }
// still11 45748
double f1793(Value X_16234, Value z_16235, Value kind3_16236, Value calm2_16218, Value stay_16208) { Globals& G = *now_; 
double k_16237 = 1.0;
for (Walk t29243(calm2_16218); t29243.next();) { const Value t29244 = listOf(t29243.now()); Value x_16238 = element(t29244, 0.0); Value half5_16239 = element(t29244, 1.0); Value Z5_16240 = element(t29244, 2.0); Value on13_16241 = element(t29244, 3.0);
(void)(k_16237 = ({ double t29249 = k_16237; (t29249 * (1.0 - ({ double t29248 = ({ double t29246 = (num(on13_16241) * ((equal(kind3_16236, TX(1598)) && !truthy(({ const Value t29245 = stay_16208; !truthy(t29245) ? t29245 : Value(less(z_16235, Value((num(Z5_16240) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t29246 * std::exp((-Jpow(((num(X_16234) - num(x_16238)) / num(half5_16239)), 4.0)))); }); (t29248 * num((truthy(stay_16208) ? Value(1.0) : ({ const Value t29247[] = {z_16235, Value((num(Z5_16240) * 0.22)), Value((num(Z5_16240) * 0.42))}; call(G.ease_28, undefined, t29247, uint32_t(3)); })))); }))); }));
}
return k_16237;
}
// trees2 51156
Value f1931(Value n3_17821, Value z_17822, Box* f3_17114, Box* dz_17106, Box* s2_17116, Box* carX_17120, Value box10_17094, Box* right_17124, Box* smear_17187, Box* WX_17147, Box* land_17111, Value world_17095, Box* RG_17107, Box* blocked_17235, Value st4_17096, Box* PX_17125, Box* PY_17126, Box* bot_17123, Box* bare6_17137, Box* GOLDS_17172, Box* L2_17146, Box* SUN2_17148, Box* SOFT7_17149, Box* onGround_17152, Box* seaNow_17211, Box* CASTS_17150, Box* LEAFS2_17171, Box* autumn2_17136, Box* c2_17093, Box* tone3_17186, Box* frost_17176, Box* ground4_17179, Box* mo_17100, Box* airy2_17184, Box* sunD_17130, Box* white2_17140, Box* line8_17182, Box* yh_17122, Box* H0_17119, Box* ROW6_17151, Box* snowy7_17175, Box* here3_17117, Box* tunnels_17231, Box* stations_17232, Box* sunX_17131, Box* w_17098) { Globals& G = *now_; 
Value slot_17823 = element(G.SLOT_1417, n3_17821); double m3_17824 = (num(f3_17114->v) / num(add(z_17822, dz_17106->v))); double a2_17825 = std::floor(({ double t33176 = ((num(s2_17116->v) - (((num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(21475)))) + 40.0) / m3_17824)) / num(slot_17823)); (t33176 - (14.0 / num(slot_17823))); })); double b_17826 = std::ceil(({ double t33177 = (num(add(s2_17116->v, Value((((num(right_17124->v) - num(carX_17120->v)) + 40.0) / m3_17824)))) / num(slot_17823)); (t33177 + (14.0 / num(slot_17823))); })); double blur3_17827 = (num(smear_17187->v) * m3_17824); bool close3_17828 = less(z_17822, Value(100.0), 0); Value sets2_17829 = ({ const Value t33179 = G.drawRoad_5452; Value t33178 = get(t33179, NM(1388), SITE(21476)); if (!truthy(t33178)) { t33178 = construct(global(NM(369), SITE(21478)), nullptr, uint32_t(0)); set(t33179, NM(1388), t33178, SITE(21477)); } t33178; }); Value strip4_17830 = (truthy(WX_17147->v) ? get(WX_17147->v, NM(1175), SITE(21479)) : Value(0.0)); Value bald_17831 = ({ const Value t33181 = G.drawRoad_5452; Value t33180 = get(t33181, NM(630), SITE(21480)); if (!truthy(t33180)) { t33180 = construct(global(NM(369), SITE(21482)), nullptr, uint32_t(0)); set(t33181, NM(630), t33180, SITE(21481)); } t33180; });
for (Walk t33182(({ const Value t33183 = sets2_17829; invoke(t33183, NM(1114), SITE(21483), nullptr, uint32_t(0)); })); t33182.next();) { Value q2_17836 = t33182.now();
(void)({ const double t33184 = 0.0; set(q2_17836, NM(7), Value(t33184), SITE(21484)); t33184; });
}
for (Walk t33185(({ const Value t33186 = bald_17831; invoke(t33186, NM(1114), SITE(21485), nullptr, uint32_t(0)); })); t33185.next();) { Value q2_17837 = t33185.now();
(void)({ const double t33187 = 0.0; set(q2_17837, NM(7), Value(t33187), SITE(21486)); t33187; });
}
bool any2_17832 = false;
Value wood4_17833 = element(({ const Value t33189 = land_17111->v; Value t33188 = get(t33189, NM(866), SITE(21487)); if (!truthy(t33188)) { t33188 = ({ const Value t33190 = G.Z3_1380; ({ const Value t33191[] = {Value(function(w1932, "", 0, {}, 2))}; invoke(t33190, NM(41), SITE(21489), t33191, uint32_t(1)); }); }); set(t33189, NM(866), t33188, SITE(21488)); } t33188; }), n3_17821); Value grow3_17834 = Value(function(w1933, "grow3", 1, {world_17095, n3_17821, slot_17823, Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(close3_17828), z_17822, Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(blocked_17235), 0), Value(reinterpret_cast<uint64_t>(tunnels_17231), 0), Value(reinterpret_cast<uint64_t>(stations_17232), 0)}, 2));
if (truthy(get(st4_17096, NM(1389), SITE(21490)))) {
return grow3_17834;
}
{ double i_17854 = a2_17825;
for (; (i_17854 <= b_17826); (i_17854 = (i_17854 + 1.0))) {
{
double at11_17855 = double(i32(i_17854) & i32(511.0));
if (({ Value t33193 = element(get(wood4_17833, NM(78), SITE(21491)), at11_17855); !equal(t33193, Value(i_17854)); })) {
{
(void)({ Value t33195 = get(wood4_17833, NM(78), SITE(21492)); ({ const double t33194 = i_17854; put(t33195, Value(at11_17855), Value(t33194)); t33194; }); });
(void)({ Value t33197 = get(wood4_17833, NM(141), SITE(21493)); ({ const Value t33196 = f1933(Value(i_17854), world_17095, n3_17821, slot_17823, RG_17107, close3_17828, z_17822, land_17111, blocked_17235, tunnels_17231, stations_17232); put(t33197, Value(at11_17855), t33196); t33196; }); });
}
}
Value o_17856 = element(get(wood4_17833, NM(141), SITE(21494)), at11_17855);
if (!truthy(o_17856)) {
continue;
}
const Value t33198 = o_17856; needObject(t33198); Value X_17857 = get(t33198, NM(76), SITE(21495)); Value H5_17858 = get(t33198, NM(176), SITE(21496)); Value name_17859 = get(t33198, NM(18), SITE(21497)); Value j_17860 = get(t33198, NM(327), SITE(21498)); double tall_17861 = (num(get(o_17856, NM(401), SITE(21499))) * m3_17824); Value l_17862 = ({ const Value t33201 = ({ const bool t33200 = (tall_17861 > 40.0); !t33200 ? Value(t33200) : ({ Value t33199 = G.SHAPES2_1415; element(t33199, add(name_17859, TX(89))); }); }); truthy(t33201) ? t33201 : element(G.SHAPES2_1415, name_17859); }); Value sh2_17863 = element(l_17862, std::floor(({ Value t33202 = get(o_17856, NM(887), SITE(21500)); (num(t33202) * num(lengthOf(l_17862, SITE(21501)))); }))); Value px3_17864 = f2094(X_17857, z_17822, carX_17120, s2_17116, f3_17114, dz_17106); double py2_17865 = (f2095(H5_17858, z_17822, yh_17122, H0_17119, f3_17114, dz_17106) + 1.5);
if (((less(Value((py2_17865 - tall_17861)), bot_17123->v, 1) || less(px3_17864, Value((num(get(box10_17094, NM(0), SITE(21502))) - tall_17861)), 0)) || less(px3_17864, add(right_17124->v, Value(tall_17861)), 1))) {
continue;
}
Value lost2_17866 = (truthy(({ const Value t33206 = ({ const bool t33205 = (less(strip4_17830, Value(0.0), 1) && less(bare6_17137->v, Value(0.5), 2)); !t33205 ? Value(t33205) : element(GOLDS_17172->v, name_17859); }); !truthy(t33206) ? t33206 : Value(!equal(name_17859, TX(77))); })) ? ({ const Value t33203[] = {Value(((num(strip4_17830) - (0.8 * num(({ const Value t33204[] = {get(world_17095, NM(72), SITE(21503)), Value(598.0), Value(i_17854)}; call(G.hash_29, undefined, t33204, uint32_t(3)); })))) / 0.16))}; call(G.clamp_25, undefined, t33203, uint32_t(1)); }) : Value(0.0)); double b2_17867 = (less(lost2_17866, Value(0.0), 1) ? Jround((num(lost2_17866) * 10.0)) : 0.0);
(void)(any2_17832 = true);
if (truthy(({ const double t33207 = b2_17867; !truthy(t33207) ? Value(t33207) : Value(less(z_17822, Value(500.0), 0)); }))) {
{
Value q3_17870 = ({ const Value t33208 = bald_17831; ({ const Value t33209[] = {name_17859}; invoke(t33208, NM(147), SITE(21504), t33209, uint32_t(1)); }); });
if (!truthy(q3_17870)) {
(void)({ const Value t33210 = bald_17831; ({ const Value t33211[] = {name_17859, (q3_17870 = Value(array()))}; invoke(t33210, NM(150), SITE(21505), t33211, uint32_t(2)); }); });
}
(void)({ const Value t33212 = q3_17870; ({ const Value t33213[] = {sh2_17863, px3_17864, Value(py2_17865), Value(tall_17861), Value(i_17854)}; invoke(t33212, NM(5), SITE(21506), t33213, uint32_t(5)); }); });
}
}
if (((b2_17867 > 9.0) && less(z_17822, Value(500.0), 0))) {
continue;
}
Value key7_17868 = add(name_17859, ({ const Value t33214 = global(NM(1390), SITE(21507)); ({ const Value t33215[] = {add(add(Value(48.0), j_17860), Value((3.0 * b2_17867)))}; invoke(t33214, NM(1391), SITE(21508), t33215, uint32_t(1)); }); }));
Value q2_17869 = ({ const Value t33216 = sets2_17829; ({ const Value t33217[] = {key7_17868}; invoke(t33216, NM(147), SITE(21509), t33217, uint32_t(1)); }); });
if (!truthy(q2_17869)) {
(void)({ const Value t33218 = sets2_17829; ({ const Value t33219[] = {key7_17868, (q2_17869 = Value(array()))}; invoke(t33218, NM(150), SITE(21510), t33219, uint32_t(2)); }); });
}
(void)({ const Value t33220 = q2_17869; ({ const Value t33221[] = {({ const Value t33226 = ({ const Value t33225 = ({ const bool t33223 = less(Value(tall_17861), ({ const Value t33222 = get(sh2_17863, NM(1392), SITE(21511)); truthy(t33222) ? t33222 : Value(11.0); }), 0); !t33223 ? Value(t33223) : get(sh2_17863, NM(305), SITE(21512)); }); truthy(t33225) ? t33225 : ({ const bool t33224 = (tall_17861 < 62.0); !t33224 ? Value(t33224) : get(sh2_17863, NM(523), SITE(21513)); }); }); truthy(t33226) ? t33226 : sh2_17863; }), px3_17864, Value(py2_17865), Value(tall_17861), Value(i_17854)}; invoke(t33220, NM(5), SITE(21514), t33221, uint32_t(5)); }); });
}
} }
if (!any2_17832) {
return f1928(n3_17821, z_17822, CASTS_17150, c2_17093, ROW6_17151, L2_17146, SUN2_17148, SOFT7_17149, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
}
Value stems_17835 = get(get(world_17095, NM(62), SITE(21515)), NM(865), SITE(21516));
if (((less(get(L2_17146->v, NM(222), SITE(21517)), Value(0.02), 1) && less(z_17822, Value(700.0), 0)) && !truthy(get(st4_17096, NM(1311), SITE(21518))))) {
for (Walk t33227(({ const Value t33228 = sets2_17829; invoke(t33228, NM(1114), SITE(21519), nullptr, uint32_t(0)); })); t33227.next();) { Value l_17871 = t33227.now();
{ double i_17872 = 0.0;
for (; ({ double t33230 = i_17872; less(Value(t33230), lengthOf(l_17871, SITE(21520)), 0); }); (void)(i_17872 = (i_17872 + 5.0))) {
{
Value T5_17873 = element(l_17871, (i_17872 + 3.0)); Value o_17874 = ({ Value t33231 = get(wood4_17833, NM(141), SITE(21521)); element(t33231, double(i32(num(element(l_17871, (i_17872 + 4.0)))) & i32(511.0))); });
if (less(T5_17873, Value(3.0), 1)) {
{
Value k2_17875 = ({ Value t33235 = f58(element(l_17871, i_17872)); double t33236 = (7.0 - num(dz_17106->v)); double t33237 = (truthy(({ const Value t33232 = seaNow_17211->v; !truthy(t33232) ? t33232 : Value(less(z_17822, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f64(SUN2_17148->v, SOFT7_17149->v, o_17874, onGround_17152->v, z_17822, T5_17873, m3_17824, t33235, t33236, t33237, (truthy(({ const Value t33234 = ({ const bool t33233 = less(bare6_17137->v, Value(0.5), 1); !t33233 ? Value(t33233) : element(GOLDS_17172->v, get(o_17874, NM(18), SITE(21522))); }); !truthy(t33234) ? t33234 : Value(!equal(get(o_17874, NM(18), SITE(21523)), TX(77))); })) ? 0.55 : 1.0)); });
(void)({ const Value t33238 = CASTS_17150->v; ({ const Value t33239[] = {made(SHAPE(13), {get(k2_17875, NM(175), SITE(21524)), get(k2_17875, NM(82), SITE(21525))})}; invoke(t33238, NM(5), SITE(21526), t33239, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f1928(n3_17821, z_17822, CASTS_17150, c2_17093, ROW6_17151, L2_17146, SUN2_17148, SOFT7_17149, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
for (Walk t33240(bald_17831); t33240.next();) { const Value t33241 = listOf(t33240.now()); Value name_17876 = element(t33241, 0.0); Value l_17877 = element(t33241, 1.0);
if (truthy(lengthOf(l_17877, SITE(21527)))) {
(void)f1956(l_17877, name_17876, z_17822, blur3_17827, tone3_17186, L2_17146, c2_17093, WX_17147, frost_17176, ground4_17179, snowy7_17175, white2_17140, airy2_17184, st4_17096, here3_17117);
}
}
for (Walk t33242(sets2_17829); t33242.next();) { const Value t33243 = listOf(t33242.now()); Value key7_17878 = element(t33243, 0.0); Value l_17879 = element(t33243, 1.0);
{
if (!truthy(lengthOf(l_17879, SITE(21528)))) {
continue;
}
Value name_17880 = ({ const Value t33244 = key7_17878; ({ const Value t33245[] = {Value(0.0), Value((-1.0))}; invoke(t33244, NM(187), SITE(21529), t33245, uint32_t(2)); }); }); double code_17881 = (num(({ const Value t33246 = key7_17878; ({ const Value t33247[] = {Value((num(lengthOf(key7_17878, SITE(21530))) - 1.0))}; invoke(t33246, NM(122), SITE(21531), t33247, uint32_t(1)); }); })) - 48.0); double j_17882 = Jmod(code_17881, 3.0); double thin2_17883 = (1.0 - (double(i32((code_17881 / 3.0)) | i32(0.0)) * (less(z_17822, Value(500.0), 0) ? 0.1 : 0.07))); Value g_17884 = element(GOLDS_17172->v, name_17880); Value base9_17885 = ({ const Value t33248 = element(LEAFS2_17171->v, name_17880); truthy(t33248) ? t33248 : get(LEAFS2_17171->v, NM(40), SITE(21532)); }); Value naked_17886 = ({ const Value t33257 = ({ const Value t33256 = g_17884; !truthy(t33256) ? t33256 : ({ const bool t33255 = less(bare6_17137->v, Value(0.5), 1); t33255 ? Value(t33255) : ({ const Value t33254 = get(get(world_17095, NM(62), SITE(21533)), NM(1306), SITE(21534)); !truthy(t33254) ? t33254 : Value((({ Value t33253 = ({ const Value t33249 = global(NM(39), SITE(21535)); ({ Arr* t33250 = array(1); spread(t33250, base9_17885); const Value t33250r = invoke(t33249, NM(252), SITE(21536), t33250->a, uint32_t(t33250->n)); keep(t33250); t33250r; }); }); (num(t33253) - num(({ const Value t33251 = global(NM(39), SITE(21537)); ({ Arr* t33252 = array(1); spread(t33252, base9_17885); const Value t33252r = invoke(t33251, NM(251), SITE(21538), t33252->a, uint32_t(t33252->n)); keep(t33252); t33252r; }); }))); }) < 32.0)); }); }); }); !truthy(t33257) ? t33257 : Value(!equal(name_17880, TX(77))); }); Value leaf4_17887 = (truthy(g_17884) ? ({ const Value t33258[] = {({ const Value t33259[] = {base9_17885, g_17884, Value((num(autumn2_17136->v) * (0.35 + (0.32 * j_17882))))}; call(G.mixc_1313, undefined, t33259, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_17137->v) * 0.8))}; call(G.mixc_1313, undefined, t33258, uint32_t(3)); }) : base9_17885); double u_17888 = (0.86 + (0.14 * j_17882)); Value day17_17889 = ({ const Value t33260 = L2_17146->v; ({ const Value t33261[] = {listed({Value((num(element(leaf4_17887, 0.0)) * u_17888)), Value((num(element(leaf4_17887, 1.0)) * u_17888)), Value((num(element(leaf4_17887, 2.0)) * u_17888))})}; invoke(t33260, NM(229), SITE(21539), t33261, uint32_t(1)); }); });
if (truthy(({ const Value t33262 = naked_17886; !truthy(t33262) ? t33262 : Value(less(z_17822, Value(500.0), 0)); }))) {
{
(void)f1956(l_17879, name_17880, z_17822, blur3_17827, tone3_17186, L2_17146, c2_17093, WX_17147, frost_17176, ground4_17179, snowy7_17175, white2_17140, airy2_17184, st4_17096, here3_17117);
continue;
}
}
(void)({ const double t33263 = thin2_17883; set(c2_17093->v, NM(151), Value(t33263), SITE(21540)); t33263; });
Value paint4_17890 = ({ const Value t33264[] = {f2114(z_17822, f2110((truthy(naked_17886) ? ({ const Value t33265[] = {day17_17889, ground4_17179->v, Value(0.35)}; call(G.mixc_1313, undefined, t33265, uint32_t(3)); }) : day17_17889), Value(0.45), snowy7_17175, white2_17140), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21541)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21542))))))}; call(G.mixc_1313, undefined, t33264, uint32_t(3)); }); Value soft9_17891 = (truthy(({ const Value t33268 = mo_17100->v; !truthy(t33268) ? t33268 : Value(less(z_17822, Value(200.0), 0)); })) ? ({ const Value t33266 = mo_17100->v; ({ const Value t33267[] = {Value(m3_17824)}; invoke(t33266, NM(59), SITE(21543), t33267, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_17891, Value(1.5), 1)) {
{
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33269 = WX_17147->v; ({ const Value t33270[] = {carX_17120->v, Value(0.0), name_17880}; invoke(t33269, NM(411), SITE(21544), t33270, uint32_t(3)); }); }));
}
(void)({ const Value t33271[] = {c2_17093->v, G.css_1312, G.poly_1424, l_17879, soft9_17891, paint4_17890, name_17880}; call(G.soften_85, undefined, t33271, uint32_t(7)); });
}
} else {
{
double tk_17892 = ((less(z_17822, Value(1200.0), 0) && (blur3_17827 < 12.0)) ? ({ double t33272 = (num(get(L2_17146->v, NM(1288), SITE(21545))) * (1.0 - (blur3_17827 / 12.0))); (t33272 * (1.0 - (0.6 * f2112(z_17822, st4_17096, here3_17117)))); }) : 0.0); bool own9_17893 = less(z_17822, Value(1200.0), 0);
if ((tk_17892 > 0.02)) {
{
(void)f1934(0.0, undefined, c2_17093, l_17879, tk_17892, WX_17147, name_17880, blur3_17827, sunX_17131, w_17098);
(void)({ Value t33279 = c2_17093->v; ({ const Value t33278 = ({ const Value t33273[] = {({ const Value t33274[] = {paint4_17890, ({ const Value t33275[] = {({ const Value t33276 = L2_17146->v; ({ const Value t33277[] = {leaf4_17887}; invoke(t33276, NM(180), SITE(21546), t33277, uint32_t(1)); }); }), get(L2_17146->v, NM(207), SITE(21547)), Value(0.68)}; call(G.mixc_1313, undefined, t33275, uint32_t(3)); }), Value((0.25 + (0.72 * tk_17892)))}; call(G.mixc_1313, undefined, t33274, uint32_t(3)); })}; call(G.css_1312, undefined, t33273, uint32_t(1)); }); set(t33279, NM(49), t33278, SITE(21548)); t33278; }); });
(void)({ const Value t33280[] = {Value(function(w1935, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.plain_308, undefined, t33280, uint32_t(1)); });
}
}
(void)({ Value t33285 = c2_17093->v; ({ const Value t33284 = ({ const Value t33281[] = {((tk_17892 > 0.002) ? ({ const Value t33282[] = {paint4_17890, get(L2_17146->v, NM(62), SITE(21549)), Value(((0.5 * tk_17892) * (1.0 - num(({ const Value t33283[] = {Value(std::fabs(num(sunD_17130->v))), Value(0.5), Value(1.4)}; call(G.ease_28, undefined, t33283, uint32_t(3)); })))))}; call(G.mixc_1313, undefined, t33282, uint32_t(3)); }) : paint4_17890)}; call(G.css_1312, undefined, t33281, uint32_t(1)); }); set(t33285, NM(49), t33284, SITE(21550)); t33284; }); });
(void)f1934(1.0, Value(!own9_17893), c2_17093, l_17879, tk_17892, WX_17147, name_17880, blur3_17827, sunX_17131, w_17098);
(void)({ const Value t33286[] = {Value(function(w1936, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.plain_308, undefined, t33286, uint32_t(1)); });
if (own9_17893) {
{
(void)f1934(2.0, undefined, c2_17093, l_17879, tk_17892, WX_17147, name_17880, blur3_17827, sunX_17131, w_17098);
if (((less(z_17822, Value(700.0), 0) && !truthy(({ const Value t33287 = get(element(l_17879, 0.0), NM(583), SITE(21551)); !truthy(t33287) ? t33287 : Value(less(soft9_17891, Value(1.5), 2)); }))) && !truthy(({ Value t33289; t33289 = ({ const Value t33290 = stems_17835; if (t33290.none()) goto L33288; element(t33290, name_17880); }); L33288: t33289; })))) {
(void)f1934(1.0, undefined, c2_17093, l_17879, tk_17892, WX_17147, name_17880, blur3_17827, sunX_17131, w_17098);
}
}
}
}
}
if (truthy(({ const bool t33291 = ((less(white2_17140->v, Value(0.2), 1) && less(z_17822, Value(300.0), 0)) && (blur3_17827 < 14.0)); !t33291 ? Value(t33291) : get(element(l_17879, 0.0), NM(201), SITE(21552)); }))) {
{
(void)({ Value t33296 = c2_17093->v; ({ const Value t33295 = ({ const Value t33292[] = {({ const Value t33293[] = {get(L2_17146->v, NM(62), SITE(21553)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t33294 = (0.2 + (0.16 * num(get(L2_17146->v, NM(291), SITE(21554))))); (t33294 + (0.64 * num(get(L2_17146->v, NM(223), SITE(21555))))); }))}; call(G.mixc_1313, undefined, t33293, uint32_t(3)); }), Value((0.85 * num(white2_17140->v)))}; call(G.css_1312, undefined, t33292, uint32_t(2)); }); set(t33296, NM(49), t33295, SITE(21556)); t33295; }); });
(void)f1940(l_17879, Value(function(w1937, "", 1, {l_17879, Value(reinterpret_cast<uint64_t>(WX_17147), 0), name_17880, Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2)), undefined, c2_17093);
}
}
if (truthy(({ const Value t33298 = ({ const Value t33297 = get(element(l_17879, 0.0), NM(583), SITE(21557)); !truthy(t33297) ? t33297 : Value(less(z_17822, Value(900.0), 0)); }); !truthy(t33298) ? t33298 : Value(less(soft9_17891, Value(1.5), 2)); }))) {
{
(void)({ Value t33309 = c2_17093->v; ({ const Value t33308 = ({ const Value t33299[] = {({ const Value t33300[] = {f2114(z_17822, ({ const Value t33301 = L2_17146->v; ({ const Value t33302[] = {({ const Value t33306 = ({ Value t33304; t33304 = ({ const Value t33305 = get(get(world_17095, NM(62), SITE(21558)), NM(866), SITE(21559)); if (t33305.none()) goto L33303; element(t33305, name_17880); }); L33303: t33304; }); truthy(t33306) ? t33306 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t33301, NM(229), SITE(21560), t33302, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21561)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21562))))))}; call(G.mixc_1313, undefined, t33300, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t33307[] = {Value((blur3_17827 / 20.0))}; call(G.clamp_25, undefined, t33307, uint32_t(1)); })))))}; call(G.css_1312, undefined, t33299, uint32_t(2)); }); set(t33309, NM(49), t33308, SITE(21563)); t33308; }); });
(void)({ Value t33313 = Value(function(w1938, "", 1, {l_17879, Value(reinterpret_cast<uint64_t>(WX_17147), 0), name_17880, Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(blur3_17827)}, 2)); f1940(l_17879, t33313, Value((less(z_17822, Value(700.0), 0) && !truthy(({ Value t33311; t33311 = ({ const Value t33312 = stems_17835; if (t33312.none()) goto L33310; element(t33312, name_17880); }); L33310: t33311; })))), c2_17093); });
}
}
if (truthy(({ const Value t33318 = ({ const Value t33317 = ({ Value t33315; t33315 = ({ const Value t33316 = stems_17835; if (t33316.none()) goto L33314; element(t33316, name_17880); }); L33314: t33315; }); !truthy(t33317) ? t33317 : Value(less(z_17822, Value(500.0), 0)); }); !truthy(t33318) ? t33318 : Value(less((less(soft9_17891, Value(1.5), 1) ? soft9_17891 : Value(blur3_17827)), Value(14.0), 0)); }))) {
{
(void)({ Value t33324 = c2_17093->v; ({ const Value t33323 = ({ const Value t33319[] = {({ const Value t33320[] = {f2114(z_17822, f2110(({ const Value t33321 = L2_17146->v; ({ const Value t33322[] = {element(stems_17835, name_17880)}; invoke(t33321, NM(229), SITE(21564), t33322, uint32_t(1)); }); }), Value(0.3), snowy7_17175, white2_17140), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21565)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21566))))))}; call(G.mixc_1313, undefined, t33320, uint32_t(3)); })}; call(G.css_1312, undefined, t33319, uint32_t(1)); }); set(t33324, NM(49), t33323, SITE(21567)); t33323; }); });
(void)f1940(l_17879, Value(function(w1939, "", 1, {l_17879, name_17880, Value(reinterpret_cast<uint64_t>(WX_17147), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2)), Value(1.0), c2_17093);
}
}
if (less(z_17822, Value(700.0), 0)) {
{
(void)({ Value t33330 = c2_17093->v; ({ const Value t33329 = ({ const Value t33325[] = {({ const Value t33326[] = {line8_17182->v, day17_17889, Value((0.3 * num(get(L2_17146->v, NM(223), SITE(21568)))))}; call(G.mixc_1313, undefined, t33326, uint32_t(3)); }), Value(({ double t33328 = ((close3_17828 ? 0.42 : 0.3) * (1.0 - num(({ const Value t33327[] = {Value(((less(soft9_17891, Value(1.5), 1) ? (num(soft9_17891) * 1.6) : blur3_17827) / 16.0))}; call(G.clamp_25, undefined, t33327, uint32_t(1)); })))); (t33328 * (1.0 - f2112(z_17822, st4_17096, here3_17117))); }))}; call(G.css_1312, undefined, t33325, uint32_t(2)); }); set(t33330, NM(131), t33329, SITE(21569)); t33329; }); });
(void)({ const double t33331 = 0.8; set(c2_17093->v, NM(135), Value(t33331), SITE(21570)); t33331; });
(void)({ const Value t33332 = c2_17093->v; invoke(t33332, NM(136), SITE(21571), nullptr, uint32_t(0)); });
}
}
if (((less(z_17822, Value(480.0), 0) && less(soft9_17891, Value(1.5), 2)) && (blur3_17827 < 20.0))) {
(void)f1943(l_17879, name_17880, paint4_17890, leaf4_17887, z_17822, (1.0 - num(({ const Value t33333[] = {Value(((blur3_17827 - 5.0) / 15.0))}; call(G.clamp_25, undefined, t33333, uint32_t(1)); }))), c2_17093, L2_17146, airy2_17184, WX_17147, st4_17096, here3_17117);
}
if ((((less(z_17822, Value(100.0), 0) && less(({ Value t33334 = get(L2_17146->v, NM(246), SITE(21572)); add(t33334, get(L2_17146->v, NM(222), SITE(21573))); }), Value(0.02), 1)) && (blur3_17827 < 9.0)) && (((equal(name_17880, TX(70)) || equal(name_17880, TX(1628))) || equal(name_17880, TX(77))) || equal(name_17880, TX(95))))) {
{
(void)({ const Value t33335 = c2_17093->v; invoke(t33335, NM(132), SITE(21574), nullptr, uint32_t(0)); });
{ double i_17910 = 0.0;
for (; ({ double t33337 = i_17910; less(Value(t33337), lengthOf(l_17879, SITE(21575)), 0); }); (void)(i_17910 = (i_17910 + 5.0))) {
{
Value T5_17911 = element(l_17879, (i_17910 + 3.0));
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33338 = WX_17147->v; ({ const Value t33339[] = {element(l_17879, (i_17910 + 1.0)), element(l_17879, (i_17910 + 4.0)), name_17880}; invoke(t33338, NM(411), SITE(21576), t33339, uint32_t(3)); }); }));
}
(void)({ const Value t33340[] = {c2_17093->v, element(l_17879, i_17910), ({ Value t33342 = element(l_17879, (i_17910 + 1.0)); add(t33342, Value(({ double t33341 = (num(T5_17911) * 0.055); (t33341 * num(get(L2_17146->v, NM(77), SITE(21577)))); }))); }), Value(({ Value t33343 = element(l_17879, (i_17910 + 2.0)); (num(t33343) - (num(T5_17911) * 0.27)); })), Value((num(T5_17911) * 0.66)), Value(0.92)}; call(G.poly_1424, undefined, t33340, uint32_t(6)); });
}
} }
(void)({ Value t33350 = c2_17093->v; ({ const Value t33349 = ({ const Value t33344[] = {({ const Value t33345[] = {({ const Value t33346 = L2_17146->v; ({ const Value t33347[] = {leaf4_17887}; invoke(t33346, NM(180), SITE(21578), t33347, uint32_t(1)); }); }), get(L2_17146->v, NM(207), SITE(21579)), Value(0.16)}; call(G.mixc_1313, undefined, t33345, uint32_t(3)); }), Value(((0.4 * ({ Value t33348 = get(L2_17146->v, NM(222), SITE(21580)); Jmax(num(t33348), (0.6 * num(get(L2_17146->v, NM(246), SITE(21581))))); })) * (1.0 - (blur3_17827 / 9.0))))}; call(G.css_1312, undefined, t33344, uint32_t(2)); }); set(t33350, NM(49), t33349, SITE(21582)); t33349; }); });
(void)({ const Value t33351 = c2_17093->v; invoke(t33351, NM(134), SITE(21583), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_1423 = Value(0.0));
(void)({ const double t33352 = 1.0; set(c2_17093->v, NM(151), Value(t33352), SITE(21584)); t33352; });
return undefined;
}
Value w1931(const Call& c) { (void)c; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17094 = c.fn->held_()[4]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_17095 = c.fn->held_()[9]; Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_17235 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17096 = c.fn->held_()[12]; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_17172 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_17148 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_17152 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_17150 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_17171 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunD_17130 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* ROW6_17151 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* snowy7_17175 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* tunnels_17231 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* stations_17232 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[43].b); return Value(f1931(c[0], c[1], f3_17114, dz_17106, s2_17116, carX_17120, box10_17094, right_17124, smear_17187, WX_17147, land_17111, world_17095, RG_17107, blocked_17235, st4_17096, PX_17125, PY_17126, bot_17123, bare6_17137, GOLDS_17172, L2_17146, SUN2_17148, SOFT7_17149, onGround_17152, seaNow_17211, CASTS_17150, LEAFS2_17171, autumn2_17136, c2_17093, tone3_17186, frost_17176, ground4_17179, mo_17100, airy2_17184, sunD_17130, white2_17140, line8_17182, yh_17122, H0_17119, ROW6_17151, snowy7_17175, here3_17117, tunnels_17231, stations_17232, sunX_17131, w_17098)); }
// function 51385
Value w1954(const Call& c) { (void)c;   const double k2_17931 = num(c.fn->held_()[0]);  Value w2_17985 = c[0]; 
return element(get(w2_17985, NM(181), SITE(21705)), k2_17931);
}
// function 49884
Value w2109(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_19093 = c[0]; Value i_19094 = c[1]; 
return ({ const Value t36708[] = {q2_19093, element(listed({Value(228.0), Value(235.0), Value(242.0)}), i_19094), (truthy(WX_17147->v) ? ({ const Value t36709[] = {({ const Value t36710 = get(here3_17117->v, NM(816), SITE(23524)); truthy(t36710) ? t36710 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t36709, uint32_t(3)); }) : Value(0.0))}; call(G.mix_26, undefined, t36708, uint32_t(3)); });
}
// tone 53649
Value w2202(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tones_17343 = c.fn->held_()[2]; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17096 = c.fn->held_()[5]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_19540 = c[0]; 
return ({ const Value t37205 = tones_17343; const Value t37206 = q2_19540; Value t37204 = element(t37205, t37206); if (!truthy(t37204)) { t37204 = ({ const Value t37207[] = {({ const Value t37208[] = {({ const Value t37209[] = {f2114(Value(0.0), ({ const Value t37210 = L2_17146->v; ({ const Value t37211[] = {({ const Value t37212[] = {q2_19540}; call(G.hex2_1311, undefined, t37212, uint32_t(1)); })}; invoke(t37210, NM(229), SITE(23875), t37211, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), G.BLACK6_1389, Value(0.06)}; call(G.mixc_1313, undefined, t37209, uint32_t(3)); }), ({ const Value t37213[] = {q2_19540}; call(G.hex2_1311, undefined, t37213, uint32_t(1)); }), Value((0.34 * num(get(L2_17146->v, NM(179), SITE(23876)))))}; call(G.mixc_1313, undefined, t37208, uint32_t(3)); })}; call(G.hexOf2_1374, undefined, t37207, uint32_t(1)); }); put(t37205, t37206, t37204); } t37204; });
}
// function 57100
Value w2286(const Call& c) { Globals& G = *now_; (void)c;   const double X_20077 = num(c.fn->held_()[0]);  Value q2_20078 = c[0]; Value i_20079 = c[1]; 
return Value(Jmin(num(q2_20078), num(({ const Value t38357[] = {Value(({ double t38359 = (num(get(i_20079, NM(81), SITE(24681))) - X_20077); Jmax(t38359, (X_20077 - num(({ const Value t38358 = get(i_20079, NM(82), SITE(24682)); truthy(t38358) ? t38358 : get(i_20079, NM(81), SITE(24683)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_28, undefined, t38357, uint32_t(3)); }))));
}
// to 58469
Value f2311(Value q2_20241, Value w_20242, double bare6_20239) { 
return ({ const Value t38822 = q2_20241; ({ const Value t38823[] = {Value(function(w2312, "", 2, {w_20242, Value(bare6_20239)}, 2))}; invoke(t38822, NM(41), SITE(24922), t38823, uint32_t(1)); }); });
}
// function 58486
Value w2315(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_20257 = c.fn->held_()[0]; const Value x02_20249 = c.fn->held_()[1]; const Value SP_20251 = c.fn->held_()[2]; const Value Y_20252 = c.fn->held_()[3]; const Value K_20245 = c.fn->held_()[4]; const Value bands_20254 = c.fn->held_()[5]; const Value z_20246 = c.fn->held_()[6]; const double wave_20256 = num(c.fn->held_()[7]); const double m3_20261 = num(c.fn->held_()[8]); const Value sd_20259 = c.fn->held_()[9]; const Value i0_20247 = c.fn->held_()[10]; const Value dx_20250 = c.fn->held_()[11]; const Value css11_20258 = c.fn->held_()[12]; const double al_20255 = num(c.fn->held_()[13]);  Value a2_20263 = c[0]; Value b_20264 = c[1]; 
(void)({ const Value t38830 = c2_20257; invoke(t38830, NM(54), SITE(24931), nullptr, uint32_t(0)); });
(void)({ const Value t38831 = c2_20257; invoke(t38831, NM(132), SITE(24932), nullptr, uint32_t(0)); });
(void)({ const Value t38832 = c2_20257; ({ const Value t38833[] = {add(x02_20249, Value((num(a2_20263) * num(SP_20251)))), element(Y_20252, a2_20263)}; invoke(t38832, NM(139), SITE(24933), t38833, uint32_t(2)); }); });
{ Value i_20265 = add(a2_20263, Value(1.0));
for (; less(i_20265, b_20264, 2); (i_20265 = Value((num(i_20265) + 1.0)))) {
(void)({ const Value t38835 = c2_20257; ({ const Value t38836[] = {add(x02_20249, Value((num(i_20265) * num(SP_20251)))), element(Y_20252, i_20265)}; invoke(t38835, NM(138), SITE(24934), t38836, uint32_t(2)); }); });
} }
(void)({ const Value t38837 = c2_20257; ({ const Value t38838[] = {add(x02_20249, Value((num(b_20264) * num(SP_20251)))), add(get(K_20245, NM(258), SITE(24935)), Value(4.0))}; invoke(t38837, NM(138), SITE(24936), t38838, uint32_t(2)); }); });
(void)({ const Value t38839 = c2_20257; ({ const Value t38840[] = {add(x02_20249, Value((num(a2_20263) * num(SP_20251)))), add(get(K_20245, NM(258), SITE(24937)), Value(4.0))}; invoke(t38839, NM(138), SITE(24938), t38840, uint32_t(2)); }); });
(void)({ const Value t38841 = c2_20257; invoke(t38841, NM(137), SITE(24939), nullptr, uint32_t(0)); });
(void)({ const Value t38842 = c2_20257; invoke(t38842, NM(254), SITE(24940), nullptr, uint32_t(0)); });
for (Walk t38843(bands_20254); t38843.next();) { const Value t38844 = listOf(t38843.now()); Value h0_20266 = element(t38844, 0.0); Value h1_20267 = element(t38844, 1.0); Value q2_20268 = element(t38844, 2.0); Value key7_20269 = element(t38844, 3.0);
{
Value y02_20270 = ({ const Value t38845 = K_20245; ({ const Value t38846[] = {h0_20266, z_20246}; invoke(t38845, NM(261), SITE(24941), t38846, uint32_t(2)); }); }); Value y12_20271 = ({ const Value t38847 = K_20245; ({ const Value t38848[] = {h1_20267, z_20246}; invoke(t38847, NM(261), SITE(24942), t38848, uint32_t(2)); }); });
if (((((num(y02_20270) - num(y12_20271)) < 0.5) || less(y12_20271, get(K_20245, NM(258), SITE(24943)), 1)) || less(y02_20270, Value((num(get(K_20245, NM(574), SITE(24944))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t38849 = c2_20257; invoke(t38849, NM(132), SITE(24945), nullptr, uint32_t(0)); });
double st4_20272 = 3.0;
{ Value i_20273 = a2_20263;
for (; ({ Value t38851 = i_20273; less(t38851, add(b_20264, Value(st4_20272)), 2); }); (void)(i_20273 = add(i_20273, Value(st4_20272)))) {
{
double e_20274 = Jmin(num(i_20273), num(b_20264));
(void)({ const Value t38852 = c2_20257; ({ const Value t38853[] = {add(x02_20249, Value((e_20274 * num(SP_20251)))), add(y12_20271, Value((((wave_20256 * m3_20261) * 3.0) * num(({ const Value t38854[] = {sd_20259, add(Value(1780.0), key7_20269), Value(({ double t38855 = (num(add(i0_20247, Value(e_20274))) * num(dx_20250)); (t38855 / ((num(z_20246) * 0.1) + 20.0)); }))}; call(G.noise_30, undefined, t38854, uint32_t(3)); })))))}; invoke(t38852, NM(138), SITE(24946), t38853, uint32_t(2)); }); });
}
} }
{ Value i_20275 = b_20264;
for (; ({ Value t38857 = i_20275; less(t38857, Value((num(a2_20263) - st4_20272)), 3); }); (void)(i_20275 = Value((num(i_20275) - st4_20272)))) {
{
double e_20276 = Jmax(num(i_20275), num(a2_20263));
(void)({ const Value t38858 = c2_20257; ({ const Value t38859[] = {add(x02_20249, Value((e_20276 * num(SP_20251)))), add(y02_20270, Value((((wave_20256 * m3_20261) * 3.0) * num(({ const Value t38860[] = {sd_20259, add(Value(1781.0), key7_20269), Value(({ double t38861 = (num(add(i0_20247, Value(e_20276))) * num(dx_20250)); (t38861 / ((num(z_20246) * 0.1) + 20.0)); }))}; call(G.noise_30, undefined, t38860, uint32_t(3)); })))))}; invoke(t38858, NM(138), SITE(24947), t38859, uint32_t(2)); }); });
}
} }
(void)({ const Value t38862 = c2_20257; invoke(t38862, NM(137), SITE(24948), nullptr, uint32_t(0)); });
(void)({ const Value t38870 = ({ const Value t38863[] = {({ const Value t38864 = K_20245; ({ const Value t38865[] = {z_20246, ({ const Value t38866 = K_20245; ({ const Value t38867[] = {({ const Value t38868 = get(K_20245, NM(190), SITE(24949)); ({ const Value t38869[] = {q2_20268}; invoke(t38868, NM(229), SITE(24950), t38869, uint32_t(1)); }); }), Value(0.8)}; invoke(t38866, NM(245), SITE(24951), t38867, uint32_t(2)); }); })}; invoke(t38864, NM(248), SITE(24952), t38865, uint32_t(2)); }); }), Value(al_20255)}; call(css11_20258, undefined, t38863, uint32_t(2)); }); set(c2_20257, NM(49), t38870, SITE(24953)); t38870; });
(void)({ const Value t38871 = c2_20257; invoke(t38871, NM(134), SITE(24954), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38872 = c2_20257; invoke(t38872, NM(61), SITE(24955), nullptr, uint32_t(0)); });
return undefined;
}
// mirror4 58542
Value f2319(Value K_20315, Value i0_20316, Value N8_20317, Value x02_20318, Value dx_20319, Value SP_20320, Value Y_20321, Value z_20322) { Globals& G = *now_; 
const Value t38920 = K_20315; needObject(t38920); Value c2_20323 = get(t38920, NM(99), SITE(24990)); Value css11_20324 = get(t38920, NM(188), SITE(24991)); Value L2_20325 = get(t38920, NM(190), SITE(24992)); double wet__20326 = ({ Value t38924 = ({ const Value t38921[] = {({ const Value t38923 = ({ const Value t38922 = get(get(K_20315, NM(91), SITE(24993)), NM(484), SITE(24994)); !t38922.none() ? t38922 : get(get(K_20315, NM(91), SITE(24995)), NM(463), SITE(24996)); }); !t38923.none() ? t38923 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_28, undefined, t38921, uint32_t(3)); }); (num(t38924) * (1.0 - num(get(K_20315, NM(300), SITE(24997))))); });
if ((wet__20326 < 0.02)) {
return undefined;
}
Value on13_20327 = ({ const Value t38925[] = {K_20315, TX(1757)}; call(G.share_1632, undefined, t38925, uint32_t(2)); });
(void)({ const Value t38926[] = {N8_20317, Value(function(w2320, "", 1, {on13_20327, i0_20316, dx_20319}, 2)), Value(function(w2321, "", 2, {c2_20323, x02_20318, SP_20320, Y_20321, K_20315, css11_20324, L2_20325, z_20322, Value(wet__20326)}, 2))}; call(G.runs_1648, undefined, t38926, uint32_t(3)); });
return undefined;
}
// rider5 64408
Value f2443(Value P14_21132, double roll4_21133, Value o_21134, Value tint4_21135, Value load_21136) { 

(void)f2444(M_PI, ({ const Value t40667[] = {get(o_21134, NM(103), SITE(26080))}; call(tint4_21135, undefined, t40667, uint32_t(1)); }), roll4_21133, P14_21132, tint4_21135);
(void)({ Value t40669; t40669 = ({ const Value t40670 = load_21136; if (t40670.none()) goto L40668; ({ const Value t40671[] = {P14_21132}; call(t40670, undefined, t40671, uint32_t(1)); }); }); L40668: t40669; });
(void)({ const Value t40672 = P14_21132; ({ const Value t40673[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t40674[] = {get(o_21134, NM(102), SITE(26081))}; call(tint4_21135, undefined, t40674, uint32_t(1)); })}; invoke(t40672, NM(203), SITE(26082), t40673, uint32_t(2)); }); });
(void)f2444(0.0, ({ const Value t40675[] = {get(o_21134, NM(103), SITE(26083))}; call(tint4_21135, undefined, t40675, uint32_t(1)); }), roll4_21133, P14_21132, tint4_21135);
(void)({ const Value t40676 = P14_21132; ({ const Value t40677[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t40678[] = {get(o_21134, NM(102), SITE(26084))}; call(tint4_21135, undefined, t40678, uint32_t(1)); }), Value((0.09 * num(get(P14_21132, NM(191), SITE(26085)))))}; invoke(t40676, NM(205), SITE(26086), t40677, uint32_t(3)); }); });
(void)({ const Value t40679 = P14_21132; ({ const Value t40680[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t40681[] = {get(o_21134, NM(105), SITE(26087))}; call(tint4_21135, undefined, t40681, uint32_t(1)); })}; invoke(t40679, NM(207), SITE(26088), t40680, uint32_t(4)); }); });
(void)({ const Value t40682 = P14_21132; ({ const Value t40683[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t40684[] = {({ const Value t40685 = get(o_21134, NM(104), SITE(26089)); truthy(t40685) ? t40685 : TX(1824); })}; call(tint4_21135, undefined, t40684, uint32_t(1)); }), Value(false)}; invoke(t40682, NM(203), SITE(26090), t40683, uint32_t(3)); }); });
return undefined;
}
// file 64686
Value f2461(Value K_21283, Value q2_21284, Value T4_21285, Value kind3_21286, Value n3_21287, double gap3_21288, double v_21289, double far6_21290, Value o_21291) { Globals& G = *now_; if (missing(o_21291)) o_21291 = Value(object()); 
double u_21292 = Jmod(num(({ double t41003 = ((num(get(K_21283, NM(94), SITE(26254))) * v_21289) / far6_21290); add(Value(t41003), ({ const Value t41001 = T4_21285; ({ const Value t41002[] = {Value(33.0)}; invoke(t41001, NM(97), SITE(26255), t41002, uint32_t(1)); }); })); })), 2.0); double dir_21293 = ((u_21292 < 1.0) ? 1.0 : (-1.0)); double a2_21294 = ((((u_21292 < 1.0) ? u_21292 : (2.0 - u_21292)) * far6_21290) - (far6_21290 / 2.0));
{ double j_21295 = 0.0;
for (; less(Value(j_21295), n3_21287, 0); (j_21295 = (j_21295 + 1.0))) {
{
double X_21296 = ({ Value t41008 = add(get(q2_21284, NM(81), SITE(26256)), Value(a2_21294)); (num(t41008) - ({ double t41007 = ((dir_21293 * j_21295) * gap3_21288); (t41007 * (1.0 + (0.2 * (num(({ const Value t41005 = T4_21285; ({ const Value t41006[] = {Value((50.0 + j_21295))}; invoke(t41005, NM(97), SITE(26257), t41006, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_21297 = ({ Value t41011 = get(q2_21284, NM(74), SITE(26258)); add(t41011, Value((1.2 * (num(({ const Value t41009 = T4_21285; ({ const Value t41010[] = {Value((60.0 + j_21295))}; invoke(t41009, NM(97), SITE(26259), t41010, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t41012[] = {K_21283, Value(X_21296), z_21297}; call(G.sees_1839, undefined, t41012, uint32_t(3)); }))) {
(void)({ const Value t41013 = K_21283; ({ const Value t41014[] = {(truthy(({ const Value t41016 = global(NM(126), SITE(26261)); ({ const Value t41017[] = {kind3_21286}; invoke(t41016, NM(1505), SITE(26262), t41017, uint32_t(1)); }); })) ? element(kind3_21286, ({ double t41015 = j_21295; Jmin(t41015, (num(lengthOf(kind3_21286, SITE(26260))) - 1.0)); })) : kind3_21286), Value(X_21296), z_21297, ({ Obj* t41018 = object(5); t41018->put(NM(85), Value(dir_21293)); t41018->put(NM(79), Value(({ double t41019 = (num(get(K_21283, NM(94), SITE(26263))) * v_21289); (t41019 + (j_21295 * 1.7)); }))); t41018->put(NM(304), get(o_21291, NM(304), SITE(26264))); t41018->put(NM(720), Value(({ double t41020 = (num(get(K_21283, NM(94), SITE(26265))) * 2.0); (t41020 + j_21295); }))); copyInto(t41018, ({ const Value t41026 = ({ Value t41022; t41022 = ({ const Value t41023 = o_21291; const Value t41024 = get(t41023, NM(932), SITE(26266)); if (t41024.none()) goto L41021; ({ const Value t41025[] = {Value(j_21295)}; call(t41024, t41023, t41025, uint32_t(1)); }); }); L41021: t41022; }); truthy(t41026) ? t41026 : Value(object()); })); Value{t41018}; })}; invoke(t41013, NM(914), SITE(26267), t41014, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_21284, NM(81), SITE(26268)), Value(a2_21294)), Value(dir_21293)});
}
// function 66621
Value w2517(const Call& c) { (void)c;   const Value K_21686 = c.fn->held_()[0]; const double i_21689 = num(c.fn->held_()[1]); const Value o_21690 = c.fn->held_()[2]; const Value S37_21700 = c.fn->held_()[3]; const Value X_21687 = c.fn->held_()[4]; const Value z_21688 = c.fn->held_()[5];  Value x_21716 = c[0]; Value t41897 = c[1]; if (t41897.undef()) t41897 = Value(object()); Value q2_21717 = t41897; Value t41898 = c[2]; if (t41898.undef()) t41898 = Value(0.0); Value e_21718 = t41898; 
Value lk_21719 = ({ Obj* t41899 = object(2); copyInto(t41899, ({ const Value t41900 = K_21686; ({ const Value t41901[] = {Value(double(i32(num(add(Value((i_21689 * 3.0)), e_21718))) & i32(8191.0)))}; invoke(t41900, NM(323), SITE(26854), t41901, uint32_t(1)); }); })); copyInto(t41899, q2_21717); Value{t41899}; });
if (truthy(get(o_21690, NM(96), SITE(26855)))) { (void)({ const Value t41902 = o_21690; ({ const Value t41903[] = {S37_21700, x_21716, lk_21719, e_21718}; invoke(t41902, NM(96), SITE(26856), t41903, uint32_t(4)); }); });
 } else { (void)({ const Value t41904 = K_21686; ({ const Value t41905[] = {add(X_21687, x_21716), Value((num(z_21688) - num(({ const Value t41906 = get(q2_21717, NM(173), SITE(26857)); truthy(t41906) ? t41906 : Value(0.5); })))), lk_21719}; invoke(t41904, NM(96), SITE(26858), t41905, uint32_t(3)); }); });
 }
return undefined;
}
// dark4 67110
bool f2532(Value c2_21860) { 
return less(({ Value t42198 = ({ Value t42197 = element(c2_21860, 0.0); add(t42197, element(c2_21860, 1.0)); }); add(t42198, element(c2_21860, 2.0)); }), Value(470.0), 0);
}
// mat5 67215
Value f2545(Value q2_21911, Value K_21894, Value z_21901) { 
return ({ const Value t42275 = K_21894; ({ const Value t42276[] = {({ const Value t42277 = K_21894; ({ const Value t42278[] = {({ const Value t42279 = K_21894; ({ const Value t42280[] = {z_21901, ({ const Value t42281 = get(K_21894, NM(190), SITE(27072)); ({ const Value t42282[] = {q2_21911}; invoke(t42281, NM(229), SITE(27073), t42282, uint32_t(1)); }); })}; invoke(t42279, NM(248), SITE(27074), t42280, uint32_t(2)); }); }), get(get(K_21894, NM(190), SITE(27075)), NM(62), SITE(27076)), Value((0.14 + (0.36 * (1.0 - num(get(get(K_21894, NM(190), SITE(27077)), NM(223), SITE(27078)))))))}; invoke(t42277, NM(189), SITE(27079), t42278, uint32_t(3)); }); })}; invoke(t42275, NM(188), SITE(27080), t42276, uint32_t(1)); }); });
}
Value w2545(const Call& c) { (void)c; const Value K_21894 = c.fn->held_()[0]; const Value z_21901 = c.fn->held_()[1]; return Value(f2545(c[0], K_21894, z_21901)); }
// function 67894
Value w2587(const Call& c) { (void)c;   const Value tall_22210 = c.fn->held_()[0];  Value q2_22232 = c[0]; 
return Value(({ Value t42972 = element(q2_22232, 2.0); less(t42972, Value((num(element(tall_22210, 0.0)) * 0.5)), 1); }));
}
// function 72055
Value w2727(const Call& c) { (void)c;   const Value r_23479 = c.fn->held_()[0];  Value a2_23489 = c[0]; 
return (equal(a2_23489, Value(1.0)) ? Value(0.5) : ({ const Value t45655[] = {a2_23489}; call(r_23479, undefined, t45655, uint32_t(1)); }));
}
// thicket 75948
Value f2740(Value K_23584, Value n3_23585, Value z_23586, Value i0_23587, Value N8_23588, Value x02_23589, Value dx_23590, Value SP_23591, Value Y_23592) { Globals& G = *now_; 
const Value t45875 = K_23584; needObject(t45875); Value c2_23593 = get(t45875, NM(99), SITE(29091)); Value css11_23594 = get(t45875, NM(188), SITE(29092)); Value L2_23595 = get(t45875, NM(190), SITE(29093)); Value PY_23596 = get(t45875, NM(261), SITE(29094)); Value land_23597 = get(t45875, NM(62), SITE(29095)); Value world_23598 = get(t45875, NM(90), SITE(29096)); Value f3_23599 = get(t45875, NM(154), SITE(29097)); Value dz_23600 = get(t45875, NM(249), SITE(29098)); double m3_23601 = (num(f3_23599) / num(add(z_23586, dz_23600))); Value q2_23602 = element(get(land_23597, NM(573), SITE(29099)), n3_23585); Value base9_23603 = ({ const Value t45876[] = {Value(0.0), z_23586}; call(PY_23596, undefined, t45876, uint32_t(2)); }); Value col_23604 = ({ const Value t45877 = K_23584; ({ const Value t45878[] = {z_23586, ({ const Value t45879 = L2_23595; ({ const Value t45880[] = {listed({Value(72.0), Value(104.0), Value(62.0)})}; invoke(t45879, NM(229), SITE(29100), t45880, uint32_t(1)); }); })}; invoke(t45877, NM(248), SITE(29101), t45878, uint32_t(2)); }); }); Value foot_2_23605 = ({ const Value t45881 = K_23584; ({ const Value t45882[] = {z_23586, ({ const Value t45883 = K_23584; ({ const Value t45884[] = {({ const Value t45885 = L2_23595; ({ const Value t45886[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t45885, NM(229), SITE(29102), t45886, uint32_t(1)); }); }), G.BLACK13_2144, Value(0.2)}; invoke(t45883, NM(189), SITE(29103), t45884, uint32_t(3)); }); })}; invoke(t45881, NM(248), SITE(29104), t45882, uint32_t(2)); }); });
Box* l_23606 = box(Value(array()));

{ double i_23609 = 0.0;
for (; less(Value(i_23609), N8_23588, 0); (i_23609 = (i_23609 + 1.0))) {
{
Value h4_23610 = ({ Value t45890 = get(q2_23602, NM(155), SITE(29105)); element(t45890, ({ const Value t45888 = land_23597; ({ const Value t45889[] = {n3_23585, f3_23599, add(i0_23587, Value(i_23609))}; invoke(t45888, NM(1345), SITE(29106), t45889, uint32_t(3)); }); })); }); double X_23611 = (num(add(i0_23587, Value(i_23609))) * num(dx_23590));
if ((less(h4_23610, Value(0.2), 1) && less(({ Value t45893 = ({ const Value t45891[] = {K_23584, Value(X_23611), TX(1900)}; call(G.share3_2178, undefined, t45891, uint32_t(3)); }); add(t45893, ({ const Value t45892[] = {K_23584, Value(X_23611), TX(1901)}; call(G.share3_2178, undefined, t45892, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t45894 = l_23606->v; ({ const Value t45895[] = {listed({add(x02_23589, Value((i_23609 * num(SP_23591)))), ({ const Value t45896[] = {add(h4_23610, Value(({ Value t45900 = element(G.WALL2_2179, z_23586); (num(t45900) * ({ double t45899 = (0.55 + (0.5 * num(({ const Value t45897[] = {get(world_23598, NM(72), SITE(29107)), add(Value(1640.0), n3_23585), Value((num(add(i0_23587, Value(i_23609))) / 5.0))}; call(G.noise_30, undefined, t45897, uint32_t(3)); })))); (t45899 + (0.22 * num(({ const Value t45898[] = {get(world_23598, NM(72), SITE(29108)), Value(1641.0), add(i0_23587, Value(i_23609)), n3_23585}; call(G.hash_29, undefined, t45898, uint32_t(4)); })))); })); }))), z_23586}; call(PY_23596, undefined, t45896, uint32_t(2)); })})}; invoke(t45894, NM(5), SITE(29109), t45895, uint32_t(1)); }); });
} else {
(void)f2741(l_23606, c2_23593, base9_23603, css11_23594, col_23604, K_23584, L2_23595, z_23586, foot_2_23605, m3_23601);
}
}
} }
(void)f2741(l_23606, c2_23593, base9_23603, css11_23594, col_23604, K_23584, L2_23595, z_23586, foot_2_23605, m3_23601);
return undefined;
}
// at11 76211
Value f2759(double e_23881, Value x_23876, Value g_23879, double R3_23878, Value y_23877) { 
return listed({add(x_23876, Value((num(element(element(g_23879, e_23881), 0.0)) * R3_23878))), Value((num(y_23877) - (num(element(element(g_23879, e_23881), 1.0)) * R3_23878)))});
}
// boards8 78427
Value f2812(Value K_24280, Value n3_24281, Value z_24282, Value i0_24283, Value N8_24284, Value x02_24285, Value dx_24286, Value SP_24287, Value Y_24288) { Globals& G = *now_; 
const Value t47198 = K_24280; needObject(t47198); Value c2_24289 = get(t47198, NM(99), SITE(29916)); Value css11_24290 = get(t47198, NM(188), SITE(29917)); Value mixc12_24291 = get(t47198, NM(189), SITE(29918)); Value L2_24292 = get(t47198, NM(190), SITE(29919)); Value tone3_24293 = get(t47198, NM(248), SITE(29920)); Value world_24294 = get(t47198, NM(90), SITE(29921)); Value f3_24295 = get(t47198, NM(154), SITE(29922)); Value dz_24296 = get(t47198, NM(249), SITE(29923)); Value PX_24297 = get(t47198, NM(260), SITE(29924)); Value PY_24298 = get(t47198, NM(261), SITE(29925)); double m3_24299 = (num(f3_24295) / num(add(z_24282, dz_24296))); double F6_24300 = 260.0; Value sd_24301 = get(world_24294, NM(72), SITE(29926)); double D9_24302 = (less(z_24282, Value(200.0), 1) ? 5.0 : 2.6); double a2_24304 = std::floor(((num(i0_24283) * num(dx_24286)) / D9_24302)); double b_24305 = std::ceil(((num(add(i0_24283, N8_24284)) * num(dx_24286)) / D9_24302));
for (Walk t47199(listed({Value(1.0), Value(0.0)})); t47199.next();) { Value pale2_24307 = t47199.now();
{
Value post2_24308 = Value(array()); Value rail2_24309 = Value(array());
{ double i_24311 = a2_24304;
for (; (i_24311 < b_24305); (i_24311 = (i_24311 + 1.0))) {
{
double X_24312 = (i_24311 * D9_24302); double j_24313 = std::floor((X_24312 / F6_24300));
if (((((!equal(Value((less(({ const Value t47201[] = {sd_24301, add(Value(1770.0), n3_24281), Value(j_24313)}; call(G.hash_29, undefined, t47201, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_24307) || less(({ const Value t47202[] = {sd_24301, add(Value(1773.0), n3_24281), Value(j_24313)}; call(G.hash_29, undefined, t47202, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t47203[] = {K_24280, Value(X_24312), TX(1920)}; call(G.share4_2247, undefined, t47203, uint32_t(3)); }), Value(0.6), 0)) || (less(z_24282, Value(130.0), 0) && !truthy(({ const Value t47204 = K_24280; ({ const Value t47205[] = {Value(X_24312), Value(24.0)}; invoke(t47204, NM(269), SITE(29927), t47205, uint32_t(2)); }); })))) || less(({ const Value t47206 = get(K_24280, NM(62), SITE(29928)); ({ const Value t47207[] = {Value(X_24312), z_24282}; invoke(t47206, NM(270), SITE(29929), t47207, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_24314 = ({ const Value t47208[] = {Value(X_24312), z_24282}; call(PX_24297, undefined, t47208, uint32_t(2)); }); Value y_24315 = f2813(X_24312, PY_24298, K_24280, z_24282);
if ((less(x_24314, Value((num(get(get(K_24280, NM(204), SITE(29930)), NM(0), SITE(29931))) - 20.0)), 0) || less(x_24314, add(get(K_24280, NM(264), SITE(29932)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t47209 = post2_24308; ({ const Value t47210[] = {listed({x_24314, y_24315})}; invoke(t47209, NM(5), SITE(29933), t47210, uint32_t(1)); }); });
if ((less(({ const Value t47211[] = {sd_24301, add(Value(1776.0), n3_24281), Value(double(i32(i_24311) >> (u32(5.0) & 31)))}; call(G.hash_29, undefined, t47211, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t47212 = K_24280; ({ const Value t47213[] = {Value((X_24312 + D9_24302)), Value(24.0)}; invoke(t47212, NM(269), SITE(29934), t47213, uint32_t(2)); }); })) && less(z_24282, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t47214 = rail2_24309; ({ const Value t47215[] = {listed({x_24314, y_24315, ({ const Value t47216[] = {Value((X_24312 + D9_24302)), z_24282}; call(PX_24297, undefined, t47216, uint32_t(2)); }), f2813((X_24312 + D9_24302), PY_24298, K_24280, z_24282)})}; invoke(t47214, NM(5), SITE(29935), t47215, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_24308, SITE(29936)))) {
continue;
}
Value col_24310 = ({ const Value t47217[] = {({ const Value t47218[] = {z_24282, ({ const Value t47219 = L2_24292; ({ const Value t47220[] = {(truthy(pale2_24307) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t47219, NM(229), SITE(29937), t47220, uint32_t(1)); }); })}; call(tone3_24293, undefined, t47218, uint32_t(2)); }), get(L2_24292, NM(62), SITE(29938)), Value((0.1 + (0.4 * (1.0 - num(get(L2_24292, NM(223), SITE(29939)))))))}; call(mixc12_24291, undefined, t47217, uint32_t(3)); });
(void)({ const Value t47221 = c2_24289; invoke(t47221, NM(132), SITE(29940), nullptr, uint32_t(0)); });
for (Walk t47222(rail2_24309); t47222.next();) { const Value t47223 = listOf(t47222.now()); Value x_24316 = element(t47223, 0.0); Value y_24317 = element(t47223, 1.0); Value x2_24318 = element(t47223, 2.0); Value y2_24319 = element(t47223, 3.0);
for (Walk t47224((less(z_24282, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t47224.next();) { Value h4_24320 = t47224.now();
{
(void)({ const Value t47225 = c2_24289; ({ const Value t47226[] = {x_24316, Value((num(y_24317) - (num(h4_24320) * m3_24299)))}; invoke(t47225, NM(139), SITE(29941), t47226, uint32_t(2)); }); });
(void)({ const Value t47227 = c2_24289; ({ const Value t47228[] = {x2_24318, Value((num(y2_24319) - (num(h4_24320) * m3_24299)))}; invoke(t47227, NM(138), SITE(29942), t47228, uint32_t(2)); }); });
}
}
}
(void)({ const Value t47230 = ({ const Value t47229[] = {col_24310, Value(0.95)}; call(css11_24290, undefined, t47229, uint32_t(2)); }); set(c2_24289, NM(131), t47230, SITE(29943)); t47230; });
(void)({ const double t47231 = Jmax(0.8, (0.15 * m3_24299)); set(c2_24289, NM(135), Value(t47231), SITE(29944)); t47231; });
(void)({ const Value t47232 = c2_24289; invoke(t47232, NM(136), SITE(29945), nullptr, uint32_t(0)); });
(void)({ const Value t47233 = c2_24289; invoke(t47233, NM(132), SITE(29946), nullptr, uint32_t(0)); });
for (Walk t47234(post2_24308); t47234.next();) { const Value t47235 = listOf(t47234.now()); Value x_24321 = element(t47235, 0.0); Value y_24322 = element(t47235, 1.0);
{
(void)({ const Value t47236 = c2_24289; ({ const Value t47237[] = {x_24321, y_24322}; invoke(t47236, NM(139), SITE(29947), t47237, uint32_t(2)); }); });
(void)({ const Value t47238 = c2_24289; ({ const Value t47239[] = {x_24321, Value((num(y_24322) - (1.5 * m3_24299)))}; invoke(t47238, NM(138), SITE(29948), t47239, uint32_t(2)); }); });
}
}
(void)({ const double t47240 = Jmax(0.9, (0.14 * m3_24299)); set(c2_24289, NM(135), Value(t47240), SITE(29949)); t47240; });
(void)({ const Value t47241 = c2_24289; invoke(t47241, NM(136), SITE(29950), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 78718
Value w2836(const Call& c) { (void)c;   const Value K_24528 = c.fn->held_()[0];  Value q2_24531 = c[0]; 
return Value(((equal(get(q2_24531, NM(9), SITE(30177)), TX(97)) && ({ double t47848 = (num(get(q2_24531, NM(81), SITE(30178))) - 700.0); less(Value(t47848), get(K_24528, NM(81), SITE(30179)), 0); })) && ({ Value t47849 = add(get(q2_24531, NM(82), SITE(30180)), Value(700.0)); less(t47849, get(K_24528, NM(81), SITE(30181)), 1); })));
}
// park2 80410
Value f2841(Value K_24593, Value b_24594) { Globals& G = *now_; 
Value sd_24595 = get(get(K_24593, NM(90), SITE(30286)), NM(72), SITE(30287)); double X02_24596 = (num(b_24594) * G.BLOCK_2272); Value mat5_24598 = ({ const Value t48033[] = {K_24593}; call(G.near6_1913, undefined, t48033, uint32_t(1)); });
(void)({ const Value t48034[] = {K_24593, TX(1949), Value(((X02_24596 + 40.0) + (60.0 * num(f2842(1.0, sd_24595, b_24594))))), Value(90.0), Value(double(i32(num(add(sd_24595, b_24594))) & i32(4095.0)))}; call(G.small6_2281, undefined, t48034, uint32_t(5)); });
if (truthy(({ const Value t48036 = ({ const Value t48035[] = {K_24593}; call(G.fair2_2282, undefined, t48035, uint32_t(1)); }); !truthy(t48036) ? t48036 : Value(less(get(get(K_24593, NM(91), SITE(30288)), NM(70), SITE(30289)), Value(17.0), 1)); }))) {
{
(void)({ const Value t48037[] = {K_24593, TX(1950), Value(((X02_24596 + 24.0) + (20.0 * num(f2842(2.0, sd_24595, b_24594))))), Value(96.0), Value(double(i32(num(add(sd_24595, Value((num(b_24594) * 3.0))))) & i32(4095.0)))}; call(G.small6_2281, undefined, t48037, uint32_t(5)); });
(void)({ const Value t48038[] = {K_24593, TX(1950), Value(((X02_24596 + 104.0) + (16.0 * num(f2842(3.0, sd_24595, b_24594))))), Value(98.0), Value(double(i32(num(add(sd_24595, Value((num(b_24594) * 5.0))))) & i32(4095.0)))}; call(G.small6_2281, undefined, t48038, uint32_t(5)); });
(void)({ const Value t48039[] = {K_24593, TX(1951), Value(((X02_24596 + 72.0) + (8.0 * num(f2842(4.0, sd_24595, b_24594))))), Value(84.0), Value(double(i32(num(add(sd_24595, Value((num(b_24594) * 7.0))))) & i32(4095.0)))}; call(G.small6_2281, undefined, t48039, uint32_t(5)); });
}
}
double z_24599 = 63.0; double m3_24600 = ({ Value t48040 = get(K_24593, NM(154), SITE(30290)); (num(t48040) / num(add(Value(z_24599), get(K_24593, NM(249), SITE(30291))))); }); Value P14_24601 = ({ const Value t48041[] = {K_24593, ({ const Value t48042 = K_24593; ({ const Value t48043[] = {Value(X02_24596), Value(z_24599)}; invoke(t48042, NM(260), SITE(30292), t48043, uint32_t(2)); }); }), add(({ const Value t48044 = K_24593; ({ const Value t48045[] = {({ const Value t48046 = get(K_24593, NM(90), SITE(30293)); ({ const Value t48047[] = {Value((X02_24596 + 72.0))}; invoke(t48046, NM(338), SITE(30294), t48047, uint32_t(1)); }); }), Value(z_24599)}; invoke(t48044, NM(261), SITE(30295), t48045, uint32_t(2)); }); }), Value(1.0)), Value(m3_24600), ({ const Value t48048 = K_24593; ({ const Value t48049[] = {get(K_24593, NM(195), SITE(30296)), Value(0.6)}; invoke(t48048, NM(188), SITE(30297), t48049, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t48041, uint32_t(5)); });
(void)({ const double t48050 = 0.9; set(get(K_24593, NM(99), SITE(30298)), NM(135), Value(t48050), SITE(30299)); t48050; });
double n3_24602 = 24.0; Value l_24603 = Value(array()); Value u_24604 = Value(array());
{ double e_24606 = 0.0;
for (; (e_24606 <= n3_24602); (e_24606 = (e_24606 + 1.0))) {
{
double x_24607 = (4.0 + (({ double t48052 = (G.BLOCK_2272 - 8.0); (t48052 * e_24606); }) / n3_24602));
(void)({ const Value t48053 = l_24603; ({ const Value t48054[] = {listed({Value(x_24607), Value((0.75 + (0.12 * std::sin((e_24606 * 1.7)))))})}; invoke(t48053, NM(5), SITE(30300), t48054, uint32_t(1)); }); });
(void)({ const Value t48055 = u_24604; ({ const Value t48056[] = {listed({Value(x_24607), Value(0.0)})}; invoke(t48055, NM(5), SITE(30301), t48056, uint32_t(1)); }); });
}
} }
(void)({ const Value t48057 = P14_24601; ({ const Value t48058[] = {({ Arr* t48059 = array(2); spread(t48059, l_24603); spread(t48059, ({ const Value t48060 = u_24604; invoke(t48060, NM(177), SITE(30302), nullptr, uint32_t(0)); })); Value{t48059}; }), ({ const Value t48061[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_24598, undefined, t48061, uint32_t(1)); })}; invoke(t48057, NM(203), SITE(30303), t48058, uint32_t(2)); }); });
(void)({ const Value t48062 = P14_24601; ({ const Value t48063[] = {listed({l_24603}), ({ const Value t48064[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_24598, undefined, t48064, uint32_t(1)); }), Value(1.4)}; invoke(t48062, NM(205), SITE(30304), t48063, uint32_t(3)); }); });
{ double e_24608 = 0.0;
for (; (e_24608 < 19.0); (e_24608 = (e_24608 + 1.0))) {
{
double x_24609 = (6.0 + (134.0 * num(({ const Value t48066[] = {sd_24595, b_24594, Value((e_24608 + 9.0))}; call(G.hash_29, undefined, t48066, uint32_t(3)); })))); Value k_24610 = ({ const Value t48067[] = {sd_24595, b_24594, Value((e_24608 + 30.0))}; call(G.hash_29, undefined, t48067, uint32_t(3)); });
(void)({ double t48069 = (less(k_24610, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_24610)))); double t48070 = double(i32(num(add(Value((e_24608 * 5.0)), b_24594))) & i32(1023.0)); Value t48071 = ({ const Value t48068[] = {G.LEAF3_2269}; call(mat5_24598, undefined, t48068, uint32_t(1)); }); f2761(K_24593, P14_24601, Value(x_24609), Value(t48069), Value(t48070), t48071, (less(k_24610, Value(0.16), 0) ? TX(1952) : (less(k_24610, Value(0.7), 0) ? TX(1905) : TX(1906)))); });
}
} }
if (truthy(({ const Value t48072[] = {K_24593}; call(G.fair2_2282, undefined, t48072, uint32_t(1)); }))) {
{ double e_24611 = 0.0;
for (; (e_24611 < 14.0); (e_24611 = (e_24611 + 1.0))) {
{
double a2_24612 = ((X02_24596 + 8.0) + (128.0 * num(({ const Value t48074[] = {sd_24595, b_24594, Value((e_24611 + 50.0))}; call(G.hash_29, undefined, t48074, uint32_t(3)); })))); double v_24613 = (Jmod(({ double t48077 = ({ Value t48076 = get(K_24593, NM(94), SITE(30305)); (num(t48076) * num(add(Value(1.0), ({ const Value t48075[] = {Value(e_24611), b_24594}; call(G.hash_29, undefined, t48075, uint32_t(2)); })))); }); (t48077 + (40.0 * e_24611)); }), 60.0) - 30.0); double go4_24614 = Jmod(e_24611, 3.0);
(void)({ const Value t48078 = K_24593; ({ const Value t48079[] = {Value((a2_24612 + (truthy(go4_24614) ? (v_24613 * (truthy(double(i32(e_24611) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t48080 = object(6); copyInto(t48080, ({ const Value t48081 = K_24593; ({ const Value t48082[] = {Value(double(i32(({ double t48083 = (num(b_24594) * 9.0); (t48083 + e_24611); })) & i32(4095.0)))}; invoke(t48081, NM(323), SITE(30306), t48082, uint32_t(1)); }); })); t48080->put(NM(85), Value((truthy(double(i32(e_24611) & i32(1.0))) ? 1.0 : (-1.0)))); t48080->put(NM(79), (truthy(go4_24614) ? Value(({ Value t48084 = get(K_24593, NM(94), SITE(30307)); (num(t48084) * (4.0 + Jmod(e_24611, 3.0))); })) : ({ 0.0; undefined; }))); t48080->put(NM(84), (truthy(go4_24614) ? ({ 0.0; undefined; }) : TX(847))); t48080->put(NM(512), (truthy(go4_24614) ? ({ 0.0; undefined; }) : TX(1025))); t48080->put(NM(115), Value(((Jmod(e_24611, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t48080}; })}; invoke(t48078, NM(96), SITE(30308), t48079, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t48085 = P14_24601; ({ const Value t48086[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t48087[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_24598, undefined, t48087, uint32_t(1)); }), Value(1.6)}; invoke(t48085, NM(205), SITE(30309), t48086, uint32_t(3)); }); });
(void)({ const Value t48088 = P14_24601; ({ const Value t48089[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t48090[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_24598, undefined, t48090, uint32_t(1)); }), Value(1.4)}; invoke(t48088, NM(205), SITE(30310), t48089, uint32_t(3)); }); });
(void)({ const Value t48091 = P14_24601; ({ const Value t48092[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t48093[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_24598, undefined, t48093, uint32_t(1)); })}; invoke(t48091, NM(204), SITE(30311), t48092, uint32_t(5)); }); });
(void)({ const Value t48094 = P14_24601; ({ const Value t48095[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P14_24601, NM(196), SITE(30312)), Value(1.2)}; invoke(t48094, NM(205), SITE(30313), t48095, uint32_t(3)); }); });
(void)({ const Value t48096 = P14_24601; ({ const Value t48097[] = {TX(1953), Value(97.1), Value(1.35), Value(0.7)}; invoke(t48096, NM(60), SITE(30314), t48097, uint32_t(4)); }); });
return undefined;
}
// tram 83944
Value f2972(Value B8_25441, double end_25442, Value j_25443) { Globals& G = *now_; 
Value q2_25444 = (truthy(j_25443) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t50002 = B8_25441; ({ const Value t50003[] = {(truthy(end_25442) ? ({ const Value t50004 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t50005[] = {Value(function(w2973, "", 1, {Value(end_25442)}, 2))}; invoke(t50004, NM(41), SITE(31613), t50005, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t50002, NM(203), SITE(31614), t50003, uint32_t(3)); }); });
(void)({ const Value t50006 = B8_25441; ({ const Value t50007[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_25444, Value(0.0)}; invoke(t50006, NM(204), SITE(31615), t50007, uint32_t(6)); }); });
(void)({ const Value t50008 = B8_25441; ({ const Value t50009[] = {Value((-4.4)), Value(1.35), Value((truthy(end_25442) ? 7.4 : 8.8)), Value(1.3), ({ const Value t50010 = B8_25441; ({ const Value t50011[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t50010, NM(171), SITE(31616), t50011, uint32_t(3)); }); }), Value(0.6)}; invoke(t50008, NM(204), SITE(31617), t50009, uint32_t(6)); }); });
{ double x_25446 = (-3.2);
for (; (x_25446 < 3.0); (void)(x_25446 = (x_25446 + 2.2))) {
(void)({ const Value t50013 = B8_25441; ({ const Value t50014[] = {listed({listed({Value(x_25446), Value(1.35)}), listed({Value(x_25446), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t50013, NM(195), SITE(31618), t50014, uint32_t(3)); }); });
} }
{ double i_25447 = 0.0;
for (; (i_25447 < 6.0); (i_25447 = (i_25447 + 1.0))) {
if (less(({ const Value t50016[] = {j_25443, Value((end_25442 + 3.0)), Value(i_25447)}; call(G.hash_29, undefined, t50016, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_25448 = ((-3.8) + (i_25447 * 1.3));
(void)({ const Value t50017 = B8_25441; ({ const Value t50018[] = {Value(x_25448), Value(2.02), Value(0.16), (truthy(get(B8_25441, NM(86), SITE(31619))) ? ({ const Value t50019[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_2437, undefined, t50019, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t50017, NM(207), SITE(31620), t50018, uint32_t(4)); }); });
(void)({ const Value t50020 = B8_25441; ({ const Value t50021[] = {Value((x_25448 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B8_25441, NM(86), SITE(31621))) ? ({ const Value t50022[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_2437, undefined, t50022, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t50020, NM(204), SITE(31622), t50021, uint32_t(6)); }); });
}
}
} }
if (truthy(end_25442)) {
(void)({ const Value t50023 = B8_25441; ({ const Value t50024[] = {Value(((end_25442 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B8_25441, NM(86), SITE(31623))) ? ({ const Value t50025[] = {((end_25442 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_2437, undefined, t50025, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t50023, NM(204), SITE(31624), t50024, uint32_t(6)); }); });
}
return undefined;
}
// function 84015
Value w2982(const Call& c) { (void)c;   const Value K_25474 = c.fn->held_()[0]; const Value Q_25475 = c.fn->held_()[1]; const Value U2_25476 = c.fn->held_()[2]; const double X_25481 = num(c.fn->held_()[3]); const Value i_25479 = c.fn->held_()[4];   
return f2988(K_25474, Q_25475, U2_25476, Value(X_25481), i_25479);
}
// squeeze2 85213
double f3105(double az_26320, double k_26321, double view10_26315) { Globals& G = *now_; if (missing(k_26321)) k_26321 = 0.3; 
double d_26322 = (az_26320 - view10_26315);
(void)(d_26322 = ({ double t52090 = d_26322; (t52090 - ({ double t52089 = G.TAU45_2459; (t52089 * Jround(({ double t52088 = d_26322; (t52088 / G.TAU45_2459); }))); })); }));
return (view10_26315 + (d_26322 * k_26321));
}
// path4 88867
Value f3238(Value c2_27339, Value l1_27369, Value r12_27370, Value l2_27371, Value r22_27372, Value ya_27373, Value yb_27374, Value yc_27375, Value yd_27376) { 
(void)({ const Value t54430 = c2_27339; invoke(t54430, NM(132), SITE(34331), nullptr, uint32_t(0)); });
(void)({ const Value t54431 = c2_27339; ({ Arr* t54432 = array(1); spread(t54432, f3237(0.0, 0.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)); const Value t54432r = invoke(t54431, NM(139), SITE(34332), t54432->a, uint32_t(t54432->n)); keep(t54432); t54432r; }); });
(void)({ const Value t54433 = c2_27339; ({ Arr* t54434 = array(1); spread(t54434, f3237(1.0, 0.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)); const Value t54434r = invoke(t54433, NM(138), SITE(34333), t54434->a, uint32_t(t54434->n)); keep(t54434); t54434r; }); });
(void)({ const Value t54435 = c2_27339; ({ Arr* t54436 = array(1); spread(t54436, f3237(1.0, 1.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)); const Value t54436r = invoke(t54435, NM(138), SITE(34334), t54436->a, uint32_t(t54436->n)); keep(t54436); t54436r; }); });
(void)({ const Value t54437 = c2_27339; ({ Arr* t54438 = array(1); spread(t54438, f3237(0.0, 1.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)); const Value t54438r = invoke(t54437, NM(138), SITE(34335), t54438->a, uint32_t(t54438->n)); keep(t54438); t54438r; }); });
(void)({ const Value t54439 = c2_27339; invoke(t54439, NM(137), SITE(34336), nullptr, uint32_t(0)); });
return undefined;
}
// flats_ 89689
Value f3306(Value K_27981, Value P14_27982, Value a2_27983, Value w_27984, Value s2_27985, Value X_27986, Value fl_27987, Value Z5_27988) { Globals& G = *now_; if (missing(Z5_27988)) Z5_27988 = Value(G.FZ_2692); 
const Value t55717 = K_27981; needObject(t55717); Value L2_27989 = get(t55717, NM(190), SITE(35039)); Value f3_27990 = ({ const Value t55718[] = {K_27981}; call(G.near6_1913, undefined, t55718, uint32_t(1)); }); double h4_27992 = 2.95; double g_27993 = 3.6; double top2_27994 = (g_27993 + (num(fl_27987) * h4_27992)); Value ti_27995 = ({ Value t55719 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t55719, double(i32((num(f3307(1.0, s2_27985)) * 5.0)) | i32(0.0))); }); double n3_27996 = Jmax(2.0, double(i32((num(w_27984) / 3.4)) | i32(0.0))); bool fine_27997 = ((less(get(get(K_27981, NM(91), SITE(35040)), NM(69), SITE(35041)), Value(0.05), 0) && less(get(L2_27989, NM(223), SITE(35042)), Value(0.4), 1)) && less(({ const Value t55720[] = {K_27981}; call(G.hourOf_2628, undefined, t55720, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t55721[] = {K_27981, P14_27982, X_27986, a2_27983, w_27984, Value(top2_27994), Z5_27988, Value(11.0), ({ const Value t55722[] = {({ const Value t55723 = ti_27995; ({ const Value t55724[] = {Value(function(w3308, "", 1, {}, 2))}; invoke(t55723, NM(41), SITE(35043), t55724, uint32_t(1)); }); })}; call(f3_27990, undefined, t55722, uint32_t(1)); })}; call(G.flank2_2700, undefined, t55721, uint32_t(9)); });
(void)({ const Value t55725 = P14_27982; ({ const Value t55726[] = {a2_27983, Value(0.0), w_27984, Value(top2_27994), ({ const Value t55727[] = {ti_27995}; call(f3_27990, undefined, t55727, uint32_t(1)); })}; invoke(t55725, NM(204), SITE(35044), t55726, uint32_t(5)); }); });
(void)({ const Value t55728[] = {K_27981, P14_27982, add(a2_27983, Value(0.2)), Value(g_27993), Value((num(w_27984) - 0.4)), Value((num(fl_27987) * h4_27992)), Value((n3_27996 * 2.0)), fl_27987, s2_27985, made(SHAPE(512), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_2646, undefined, t55728, uint32_t(10)); });
Value rail2_27998 = ({ const Value t55729[] = {({ const Value t55730 = ti_27995; ({ const Value t55731[] = {Value(function(w3309, "", 1, {}, 2))}; invoke(t55730, NM(41), SITE(35045), t55731, uint32_t(1)); }); })}; call(f3_27990, undefined, t55729, uint32_t(1)); });
{ double e_28002 = 0.0;
for (; less(Value(e_28002), fl_27987, 0); (e_28002 = (e_28002 + 1.0))) {
{
(void)({ const Value t55733 = P14_27982; ({ const Value t55734[] = {add(a2_27983, Value(0.1)), Value(((g_27993 + (e_28002 * h4_27992)) + 0.08)), Value((num(w_27984) - 0.2)), Value(0.92), rail2_27998, Value(false)}; invoke(t55733, NM(204), SITE(35046), t55734, uint32_t(6)); }); });
if (less(get(P14_27982, NM(191), SITE(35047)), Value(5.0), 1)) {
{ double k_28003 = 0.0;
for (; (k_28003 < n3_27996); (k_28003 = (k_28003 + 1.0))) {
{
Value v_28004 = ({ const Value t55736[] = {s2_27985, Value(e_28002), Value((k_28003 + 9.0))}; call(G.hash_29, undefined, t55736, uint32_t(3)); });
if ((fine_27997 && less(v_28004, Value(0.22), 0))) {
(void)({ const Value t55737 = P14_27982; ({ const Value t55738[] = {({ Value t55739 = add(a2_27983, Value(0.4)); add(t55739, Value(((k_28003 * num(w_27984)) / n3_27996))); }), Value(((g_27993 + (e_28002 * h4_27992)) + 0.2)), Value(((num(w_27984) / n3_27996) * 0.5)), Value(0.9), ({ const Value t55740[] = {({ const Value t55741[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_28004) * 4.5))}; call(G.pickOf2_2694, undefined, t55741, uint32_t(2)); })}; call(f3_27990, undefined, t55740, uint32_t(1)); }), Value(false)}; invoke(t55737, NM(204), SITE(35048), t55738, uint32_t(6)); }); });
} else {
if (less(v_28004, Value(0.8), 1)) {
(void)({ const Value t55742 = P14_27982; ({ const Value t55743[] = {({ Value t55744 = add(a2_27983, Value(0.3)); add(t55744, Value((((k_28003 + 0.6) * num(w_27984)) / n3_27996))); }), Value(((g_27993 + (e_28002 * h4_27992)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t55745[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_27990, undefined, t55745, uint32_t(1)); }), Value(false)}; invoke(t55742, NM(204), SITE(35049), t55743, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t55746 = P14_27982; ({ const Value t55747[] = {({ const Value t55750 = ({ const Value t55748 = global(NM(126), SITE(35050)); ({ const Value t55749[] = {made(SHAPE(9), {Value((n3_27996 + 1.0))}), Value(function(w3310, "", 2, {a2_27983, w_27984, Value(n3_27996), Value(g_27993), Value(top2_27994)}, 2))}; invoke(t55748, NM(127), SITE(35051), t55749, uint32_t(2)); }); }); ({ const Value t55751[] = {({ const Value t55752 = global(NM(126), SITE(35052)); ({ const Value t55753[] = {made(SHAPE(9), {fl_27987}), Value(function(w3311, "", 2, {a2_27983, Value(g_27993), Value(h4_27992), w_27984}, 2))}; invoke(t55752, NM(127), SITE(35053), t55753, uint32_t(2)); }); })}; invoke(t55750, NM(360), SITE(35054), t55751, uint32_t(1)); }); }), ({ const Value t55754[] = {K_27981, Value(0.22)}; call(G.shade7_2647, undefined, t55754, uint32_t(2)); }), Value(0.7)}; invoke(t55746, NM(205), SITE(35055), t55747, uint32_t(3)); }); });
(void)({ const Value t55755 = P14_27982; ({ const Value t55756[] = {Value((num(a2_27983) - 0.05)), Value(top2_27994), add(w_27984, Value(0.1)), Value(0.5), ({ const Value t55757[] = {({ const Value t55758 = ti_27995; ({ const Value t55759[] = {Value(function(w3312, "", 1, {}, 2))}; invoke(t55758, NM(41), SITE(35056), t55759, uint32_t(1)); }); })}; call(f3_27990, undefined, t55757, uint32_t(1)); })}; invoke(t55755, NM(204), SITE(35057), t55756, uint32_t(5)); }); });
if (less(f3307(2.0, s2_27985), Value(0.5), 0)) {
(void)({ const Value t55760 = P14_27982; ({ const Value t55761[] = {add(a2_27983, Value((num(w_27984) * 0.3))), Value((top2_27994 + 0.5)), Value(2.6), Value(2.1), ({ const Value t55762[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_27990, undefined, t55762, uint32_t(1)); })}; invoke(t55760, NM(204), SITE(35058), t55761, uint32_t(5)); }); });
}
if (less(f3307(3.0, s2_27985), Value(0.5), 0)) {
{
(void)({ Value t55763 = add(a2_27983, Value(0.2)); double t55764 = (num(w_27984) * 0.5); f3290(K_27981, P14_27982, t55763, t55764, g_27993, add(s2_27985, Value(5.0)), X_27986, undefined); });
(void)({ const Value t55765 = P14_27982; ({ const Value t55766[] = {add(a2_27983, Value((num(w_27984) * 0.56))), Value(0.0), Value((num(w_27984) * 0.4)), Value((g_27993 - 0.6)), ({ const Value t55767 = K_27981; ({ const Value t55768[] = {({ const Value t55769 = K_27981; ({ const Value t55770[] = {({ const Value t55771 = L2_27989; ({ const Value t55772[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t55771, NM(229), SITE(35059), t55772, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t55773[] = {K_27981}; call(G.eve3_2639, undefined, t55773, uint32_t(1)); }))))}; invoke(t55769, NM(189), SITE(35060), t55770, uint32_t(3)); }); })}; invoke(t55767, NM(188), SITE(35061), t55768, uint32_t(1)); }); })}; invoke(t55765, NM(204), SITE(35062), t55766, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t55774 = P14_27982; ({ const Value t55775[] = {add(a2_27983, Value(0.2)), Value(0.0), Value((num(w_27984) - 0.4)), Value((g_27993 - 0.3)), ({ const Value t55776[] = {({ const Value t55777 = ti_27995; ({ const Value t55778[] = {Value(function(w3313, "", 1, {}, 2))}; invoke(t55777, NM(41), SITE(35063), t55778, uint32_t(1)); }); })}; call(f3_27990, undefined, t55776, uint32_t(1)); })}; invoke(t55774, NM(204), SITE(35064), t55775, uint32_t(5)); }); });
(void)({ const Value t55779 = P14_27982; ({ const Value t55780[] = {add(a2_27983, Value((num(w_27984) * 0.4))), Value(0.0), Value((num(w_27984) * 0.2)), Value(2.5), ({ const Value t55781 = K_27981; ({ const Value t55782[] = {({ const Value t55783 = K_27981; ({ const Value t55784[] = {({ const Value t55785 = L2_27989; ({ const Value t55786[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t55785, NM(229), SITE(35065), t55786, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t55787[] = {K_27981}; call(G.eve3_2639, undefined, t55787, uint32_t(1)); }))))}; invoke(t55783, NM(189), SITE(35066), t55784, uint32_t(3)); }); })}; invoke(t55781, NM(188), SITE(35067), t55782, uint32_t(1)); }); })}; invoke(t55779, NM(204), SITE(35068), t55780, uint32_t(5)); }); });
{ double e_28011 = 0.0;
for (; (e_28011 < 3.0); (e_28011 = (e_28011 + 1.0))) {
(void)({ const Value t55789 = P14_27982; ({ const Value t55790[] = {({ const Value t55791[] = {Value(({ double t55792 = (num(s2_27985) * 3.0); (t55792 + e_28011); })), add(a2_27983, Value((num(w_27984) * (0.1 + (0.12 * e_28011))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t55791, uint32_t(7)); }), ({ const Value t55793[] = {listed({Value(80.0), Value(112.0), Value(62.0)})}; call(f3_27990, undefined, t55793, uint32_t(1)); }), Value(false)}; invoke(t55789, NM(203), SITE(35069), t55790, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3306(const Call& c) { (void)c;  return Value(f3306(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 89691
Value w3308(const Call& c) { (void)c;     Value v_28000 = c[0]; 
return Value((num(v_28000) * 0.74));
}
// r 90581
Value f3402(double n3_28607, double s2_28598) { Globals& G = *now_; 
return ({ const Value t57389[] = {Value(s2_28598), Value(n3_28607), Value(65.0)}; call(G.hash_29, undefined, t57389, uint32_t(3)); });
}
// f3 91334
Value f3454(Value q2_29081, Value K_29067, Value o_29071) { 
return ({ const Value t58902 = K_29067; ({ const Value t58903[] = {({ const Value t58904 = K_29067; ({ const Value t58905[] = {({ const Value t58906 = K_29067; ({ const Value t58907[] = {get(o_29071, NM(74), SITE(36544)), ({ const Value t58908 = get(K_29067, NM(190), SITE(36545)); ({ const Value t58909[] = {q2_29081}; invoke(t58908, NM(229), SITE(36546), t58909, uint32_t(1)); }); })}; invoke(t58906, NM(248), SITE(36547), t58907, uint32_t(2)); }); }), get(get(K_29067, NM(190), SITE(36548)), NM(62), SITE(36549)), Value((0.16 + (0.3 * (1.0 - num(get(get(K_29067, NM(190), SITE(36550)), NM(223), SITE(36551)))))))}; invoke(t58904, NM(189), SITE(36552), t58905, uint32_t(3)); }); })}; invoke(t58902, NM(188), SITE(36553), t58903, uint32_t(1)); }); });
}
// one7 92581
Value f3479(double X2_29277, double s3_29278, bool still11_29269, Value u_29270, Value look7_29265, bool dress7_29256, Value t_29251, Value K_29250, double z_29273, Value d_29255, double dir_29268) { Globals& G = *now_; 
Value w_29279 = (still11_29269 ? ({ 0.0; undefined; }) : ({ Value t59365 = ({ const Value t59363[] = {u_29270}; call(G.step2_2787, undefined, t59363, uint32_t(1)); }); add(t59365, Value((num(({ const Value t59364[] = {Value(s3_29278), Value(79.0)}; call(G.hash_29, undefined, t59364, uint32_t(2)); })) * 3.0))); })); bool town2_29280 = ((equal(look7_29265, TX(2125)) || equal(look7_29265, TX(139))) || equal(look7_29265, TX(2065)));
if (((town2_29280 && dress7_29256) && ({ Value t59367 = ({ const Value t59366[] = {Value(s3_29278), Value(80.0)}; call(G.hash_29, undefined, t59366, uint32_t(2)); }); less(t59367, Value(((equal(look7_29265, TX(139)) && less(t_29251, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t59372 = ({ const Value t59368[] = {Value(s3_29278), Value(997.0)}; call(G.mod2_2693, undefined, t59368, uint32_t(2)); }); f3476(K_29250, Value(X2_29277), Value(z_29273), t59372, made(SHAPE(545), {Value((equal(look7_29265, TX(139)) || less(({ const Value t59369 = G.WHEN_2632; ({ const Value t59370[] = {d_29255}; invoke(t59369, NM(1623), SITE(36787), t59370, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_29268), w_29279, Value(0.94), Value((less(({ const Value t59371[] = {Value(s3_29278), Value(81.0)}; call(G.hash_29, undefined, t59371, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_29281 = (((equal(look7_29265, TX(301)) || equal(look7_29265, TX(2064))) || equal(look7_29265, TX(1768))) && less(({ const Value t59373[] = {Value(s3_29278), Value(82.0)}; call(G.hash_29, undefined, t59373, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t59374 = K_29250; ({ const Value t59375[] = {Value(X2_29277), Value(z_29273), ({ Obj* t59376 = object(7); copyInto(t59376, ({ const Value t59377 = K_29250; ({ const Value t59378[] = {({ const Value t59379[] = {Value(s3_29278), Value(9973.0)}; call(G.mod2_2693, undefined, t59379, uint32_t(2)); })}; invoke(t59377, NM(323), SITE(36788), t59378, uint32_t(1)); }); })); t59376->put(NM(85), Value(dir_29268)); t59376->put(NM(79), w_29279); t59376->put(NM(84), (still11_29269 ? (less(({ const Value t59380[] = {Value(s3_29278), Value(83.0)}; call(G.hash_29, undefined, t59380, uint32_t(2)); }), Value(0.6), 0) ? TX(46) : TX(48)) : ({ 0.0; undefined; }))); t59376->put(NM(107), Value((0.95 + (0.08 * num(({ const Value t59381[] = {Value(s3_29278), Value(84.0)}; call(G.hash_29, undefined, t59381, uint32_t(2)); })))))); t59376->put(NM(10), (less(({ const Value t59382[] = {Value(s3_29278), Value(85.0)}; call(G.hash_29, undefined, t59382, uint32_t(2)); }), Value(0.3), 0) ? TX(60) : ({ 0.0; undefined; }))); copyInto(t59376, (suit2_29281 ? made(SHAPE(152), {((less(d_29255, Value(150.0), 1) && less(d_29255, Value(272.0), 0)) ? TX(2215) : TX(2216)), TX(2217), ({ 0.0; undefined; })}) : Value(object()))); Value{t59376}; })}; invoke(t59374, NM(96), SITE(36789), t59375, uint32_t(3)); }); });
return undefined;
}
// at11 95501
Value f3518(Value p_29561, Value o_29562, double h4_29563, Value out7_29540) { 
return listed({({ Value t59875 = get(p_29561, NM(0), SITE(37032)); add(t59875, Value((num(get(p_29561, NM(99), SITE(37033))) * num(o_29562)))); }), Value(({ Value t59876 = add(get(p_29561, NM(176), SITE(37034)), Value(h4_29563)); (num(t59876) - num(get(out7_29540, NM(33), SITE(37035)))); })), ({ Value t59877 = get(p_29561, NM(74), SITE(37036)); add(t59877, Value((num(get(p_29561, NM(86), SITE(37037))) * num(o_29562)))); })});
}
// nor 98283
Value f3630(Value x_30282, double y_30283, double b_30284, Box* ex_30119, Box* eb_30120) { 
Value v_30285 = listed({Value(({ double t61388 = (num(element(ex_30119->v, 0.0)) * num(x_30282)); (t61388 + (num(element(eb_30120->v, 0.0)) * b_30284)); })), Value(y_30283), Value(({ double t61389 = (num(element(ex_30119->v, 1.0)) * num(x_30282)); (t61389 + (num(element(eb_30120->v, 1.0)) * b_30284)); }))}); double g_30286 = num(({ const Value t61392 = ({ const Value t61390 = global(NM(39), SITE(38289)); ({ Arr* t61391 = array(1); spread(t61391, v_30285); const Value t61391r = invoke(t61390, NM(1650), SITE(38290), t61391->a, uint32_t(t61391->n)); keep(t61391); t61391r; }); }); truthy(t61392) ? t61392 : Value(1.0); }));
return ({ const Value t61393 = v_30285; ({ const Value t61394[] = {Value(function(w3631, "", 1, {Value(g_30286)}, 2))}; invoke(t61393, NM(41), SITE(38291), t61394, uint32_t(1)); }); });
}
// function 98285
Value w3631(const Call& c) { (void)c;   const double g_30286 = num(c.fn->held_()[0]);  Value q2_30287 = c[0]; 
return Value((num(q2_30287) / g_30286));
}
// function 98335
Value w3647(const Call& c) { (void)c;     Value a2_30346 = c[0]; Value b_30347 = c[1]; 
return Value((num(a2_30346) - num(b_30347)));
}
// settle 98685
Value f3698(Value sc_30618, Value i_30619, Value out7_30620, Value p_30621, Value what_30622, Value swim2_30623) { Globals& G = *now_; 
Value f3_30624 = get(i_30619, NM(355), SITE(38664)); Value c2_30625 = get(i_30619, NM(1653), SITE(38665)); Value sg_30626 = get(i_30619, NM(77), SITE(38666)); Value q2_30627 = get(i_30619, NM(524), SITE(38667)); Value H5_30628 = ({ const Value t61823[] = {what_30622}; call(G.hintOf_3015, undefined, t61823, uint32_t(1)); }); Value edge5_30629 = (less(sg_30626, Value(0.0), 0) ? get(p_30621, NM(1628), SITE(38668)) : get(p_30621, NM(1655), SITE(38669)));
(void)f3694(f3_30624);
double wide3_30630 = ({ double t61824 = (-num(get(f3_30624, NM(297), SITE(38670)))); Jmax(t61824, num(get(f3_30624, NM(597), SITE(38671)))); }); Value z0_30631 = (less(sg_30626, Value(0.0), 0) ? add(Value(30.0), get(p_30621, NM(1628), SITE(38672))) : Value(35.6));
Value off3_30632 = Value(Jmax(2.5, (num(get(q2_30627, NM(74), SITE(38673))) - num(z0_30631))));
double room7_30633 = Jmax(4.0, (num(off3_30632) - 3.0));
Box* phi_30634 = box(({ const Value t61825 = get(H5_30628, NM(335), SITE(38674)); !t61825.none() ? t61825 : Value(0.62); }));
if (((wide3_30630 * std::sin(num(phi_30634->v))) > room7_30633)) {
(void)(phi_30634->v = Value(std::asin(num(({ const Value t61826[] = {Value((room7_30633 / wide3_30630))}; call(G.clamp_25, undefined, t61826, uint32_t(1)); })))));
}
if (less(sg_30626, Value(0.0), 0)) {
for (Walk t61827(({ const Value t61832 = ({ Value t61829; t61829 = ({ const Value t61830 = get(sc_30618, NM(1037), SITE(38675)); if (t61830.none()) goto L61828; ({ const Value t61831[] = {Value((num(get(i_30619, NM(76), SITE(38676))) - 60.0)), add(get(i_30619, NM(76), SITE(38677)), Value(60.0))}; invoke(t61830, NM(173), SITE(38678), t61831, uint32_t(2)); }); }); L61828: t61829; }); truthy(t61832) ? t61832 : Value(array()); })); t61827.next();) { Value l_30658 = t61827.now();
{
bool back4_30659 = ({ Value t61833 = get(l_30658, NM(74), SITE(38679)); less(t61833, get(q2_30627, NM(74), SITE(38680)), 1); }); double gap3_30660 = (({ double t61835 = std::fabs(({ Value t61834 = get(l_30658, NM(74), SITE(38681)); (num(t61834) - num(get(q2_30627, NM(74), SITE(38682)))); })); (t61835 - num(get(l_30658, NM(263), SITE(38683)))); }) - 2.0);
while ((less(phi_30634->v, Value(0.05), 1) && less(({ const Value t61836 = global(NM(39), SITE(38684)); ({ Arr* t61837 = array(1); spread(t61837, ({ const Value t61838 = get(f3_30624, NM(156), SITE(38685)); ({ const Value t61839[] = {Value(function(w3699, "", 1, {Value(reinterpret_cast<uint64_t>(phi_30634), 0), Value(back4_30659)}, 2))}; invoke(t61838, NM(41), SITE(38686), t61839, uint32_t(1)); }); })); const Value t61837r = invoke(t61836, NM(252), SITE(38687), t61837->a, uint32_t(t61837->n)); keep(t61837); t61837r; }); }), Value(gap3_30660), 1))) {
(void)(phi_30634->v = Value((num(phi_30634->v) * 0.7)));
}
if ((back4_30659 && less(phi_30634->v, Value(0.05), 2))) {
{
Value o_30662 = add(({ double t61840 = (num(get(l_30658, NM(74), SITE(38688))) - num(z0_30631)); add(Value(t61840), get(l_30658, NM(263), SITE(38689))); }), Value(3.0)); Value h4_30663 = ({ const Value t61841 = sc_30618; ({ const Value t61842[] = {get(i_30619, NM(76), SITE(38690)), add(({ Value t61843 = get(l_30658, NM(74), SITE(38691)); add(t61843, get(l_30658, NM(263), SITE(38692))); }), Value(14.0))}; invoke(t61841, NM(37), SITE(38693), t61842, uint32_t(2)); }); });
if (equal(({ const Value t61844 = sc_30618; ({ const Value t61845[] = {get(i_30619, NM(76), SITE(38694)), add(({ Value t61846 = get(l_30658, NM(74), SITE(38695)); add(t61846, get(l_30658, NM(263), SITE(38696))); }), Value(14.0)), h4_30663}; invoke(t61844, NM(1439), SITE(38697), t61845, uint32_t(3)); }); }), null)) {
(void)(off3_30632 = o_30662);
} else {
{
Value k_30664 = ({ const Value t61847[] = {Value((gap3_30660 / num(({ const Value t61848 = global(NM(39), SITE(38698)); ({ Arr* t61849 = array(1); spread(t61849, ({ const Value t61850 = get(f3_30624, NM(156), SITE(38699)); ({ const Value t61851[] = {Value(function(w3700, "", 1, {}, 2))}; invoke(t61850, NM(41), SITE(38700), t61851, uint32_t(1)); }); })); const Value t61849r = invoke(t61848, NM(252), SITE(38701), t61849->a, uint32_t(t61849->n)); keep(t61849); t61849r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp_25, undefined, t61847, uint32_t(3)); });
if (!truthy(get(f3_30624, NM(739), SITE(38702)))) {
for (Walk t61852(get(f3_30624, NM(156), SITE(38703))); t61852.next();) { Value s2_30666 = t61852.now();
{
(void)({ const Value t61853 = s2_30666; const Value t61855 = get(t61853, NM(169), SITE(38704)); const double t61856 = (num(t61855) * num(k_30664)); set(t61853, NM(169), Value(t61856), SITE(38705)); t61856; });
(void)({ const Value t61857 = s2_30666; const Value t61859 = get(t61857, NM(827), SITE(38706)); const double t61860 = (num(t61859) * num(k_30664)); set(t61857, NM(827), Value(t61860), SITE(38707)); t61860; });
}
}
}
(void)({ const bool t61861 = true; set(f3_30624, NM(739), Value(t61861), SITE(38708)); t61861; });
}
}
}
}
}
}
}
double cs2_30635 = std::cos(num(phi_30634->v)); double sn_30636 = std::sin(num(phi_30634->v));
double near11_30639 = (-1000000000.0);
for (Walk t61862(get(f3_30624, NM(156), SITE(38709))); t61862.next();) { Value s2_30671 = t61862.now();
for (Walk t61863(listed({get(s2_30671, NM(297), SITE(38710)), get(s2_30671, NM(597), SITE(38711))})); t61863.next();) { Value x_30672 = t61863.now();
for (Walk t61864(listed({get(s2_30671, NM(169), SITE(38712)), ({ Value t61865 = get(s2_30671, NM(169), SITE(38713)); add(t61865, get(s2_30671, NM(827), SITE(38714))); })})); t61864.next();) { Value b_30673 = t61864.now();
(void)(near11_30639 = ({ double t61867 = near11_30639; Jmax(t61867, ({ double t61866 = (-num(sg_30626)); (t61866 * f3702(x_30672, b_30673, sn_30636, sg_30626, cs2_30635)); })); }));
}
}
}
for (Walk t61868(get(f3_30624, NM(1379), SITE(38715))); t61868.next();) { Value l_30674 = t61868.now();
for (Walk t61869(listed({element(l_30674, 0.0), element(l_30674, 2.0)})); t61869.next();) { Value x_30675 = t61869.now();
(void)(near11_30639 = ({ double t61871 = near11_30639; Jmax(t61871, ({ double t61870 = (-num(sg_30626)); (t61870 * f3702(x_30675, element(l_30674, 4.0), sn_30636, sg_30626, cs2_30635)); })); }));
}
}
double free4_30640 = 2.8;
{ double x_30676 = (-24.0);
for (; (x_30676 <= 24.0); (void)(x_30676 = (x_30676 + 8.0))) {
(void)(free4_30640 = ({ double t61884 = free4_30640; double t61885 = (truthy(({ Value t61874; t61874 = ({ const Value t61875 = get(sc_30618, NM(77), SITE(38716)); if (t61875.none()) goto L61873; ({ const Value t61876[] = {({ Value t61877 = get(i_30619, NM(76), SITE(38717)); add(t61877, Value(x_30676)); }), sg_30626}; invoke(t61875, NM(480), SITE(38718), t61876, uint32_t(2)); }); }); L61873: t61874; })) ? 4.2 : 0.0); Jmax(Jmax(t61884, t61885), num(add(({ const Value t61883 = ({ Value t61879; t61879 = ({ const Value t61880 = get(sc_30618, NM(77), SITE(38719)); if (t61880.none()) goto L61878; ({ const Value t61881[] = {({ Value t61882 = get(i_30619, NM(76), SITE(38720)); add(t61882, Value(x_30676)); }), sg_30626}; invoke(t61880, NM(1352), SITE(38721), t61881, uint32_t(2)); }); }); L61878: t61879; }); truthy(t61883) ? t61883 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_30641 = (num(sg_30626) * num(add(edge5_30629, Value(({ Value t61887 = off3_30632; Jmax(num(t61887), ({ double t61886 = near11_30639; (t61886 + free4_30640); })); }))))); Value l0_30642 = ({ const Value t61888[] = {p_30621, Value(lat2_30641)}; call(G.bow2_2864, undefined, t61888, uint32_t(2)); }); Value X_30643 = ({ Value t61889 = get(p_30621, NM(0), SITE(38722)); add(t61889, Value((num(get(p_30621, NM(99), SITE(38723))) * num(l0_30642)))); }); Value Z5_30644 = ({ Value t61890 = get(p_30621, NM(74), SITE(38724)); add(t61890, Value((num(get(p_30621, NM(86), SITE(38725))) * num(l0_30642)))); }); Value fx2_30645 = get(p_30621, NM(86), SITE(38726)); double fz_30646 = (-num(get(p_30621, NM(99), SITE(38727)))); Value rx_30647 = get(p_30621, NM(99), SITE(38728)); Value rz_30648 = get(p_30621, NM(86), SITE(38729));
Value ex_30649 = listed({Value(({ double t61891 = ((less(sg_30626, Value(0.0), 0) ? cs2_30635 : (-cs2_30635)) * num(fx2_30645)); (t61891 + (sn_30636 * num(rx_30647))); })), Value(({ double t61892 = ((less(sg_30626, Value(0.0), 0) ? cs2_30635 : (-cs2_30635)) * fz_30646); (t61892 + (sn_30636 * num(rz_30648))); }))}); Value eb_30650 = listed({Value(({ double t61893 = ((less(sg_30626, Value(0.0), 0) ? (-cs2_30635) : cs2_30635) * num(rx_30647)); (t61893 + (sn_30636 * num(fx2_30645))); })), Value((((less(sg_30626, Value(0.0), 0) ? (-cs2_30635) : cs2_30635) * num(rz_30648)) + (sn_30636 * fz_30646)))});
Value lots_30652 = construct(global(NM(369), SITE(38730)), nullptr, uint32_t(0));
for (Walk t61894(get(f3_30624, NM(156), SITE(38731))); t61894.next();) { Value s2_30682 = t61894.now();
if (!truthy(get(s2_30682, NM(1108), SITE(38732)))) {
{
Value e_30683 = ({ const Value t61895 = lots_30652; ({ const Value t61896[] = {get(s2_30682, NM(1654), SITE(38733))}; invoke(t61895, NM(147), SITE(38734), t61896, uint32_t(1)); }); });
if (!truthy(e_30683)) {
(void)({ const Value t61897 = lots_30652; ({ const Value t61898[] = {get(s2_30682, NM(1654), SITE(38735)), (e_30683 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t61897, NM(150), SITE(38736), t61898, uint32_t(2)); }); });
}
for (Walk t61899(listed({Value(0.0), Value(0.5), Value(1.0)})); t61899.next();) { Value u_30684 = t61899.now();
for (Walk t61900(listed({Value(0.0), Value(0.5), Value(1.0)})); t61900.next();) { Value v_30685 = t61900.now();
{
Value h4_30686 = ({ Value t61903 = ({ const Value t61901[] = {get(s2_30682, NM(297), SITE(38737)), get(s2_30682, NM(597), SITE(38738)), u_30684}; call(G.mix_26, undefined, t61901, uint32_t(3)); }); f3703(t61903, ({ Value t61902 = get(s2_30682, NM(169), SITE(38739)); add(t61902, Value((num(get(s2_30682, NM(827), SITE(38740))) * num(v_30685)))); }), swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636); });
(void)({ Value t61905 = e_30683; ({ const double t61904 = Jmin(num(element(e_30683, 0.0)), num(h4_30686)); put(t61905, Value(0.0), Value(t61904)); t61904; }); });
(void)({ Value t61907 = e_30683; ({ const double t61906 = Jmax(num(element(e_30683, 1.0)), num(h4_30686)); put(t61907, Value(1.0), Value(t61906)); t61906; }); });
}
}
}
}
}
}
for (Walk t61908(({ const Value t61909 = lots_30652; invoke(t61909, NM(1114), SITE(38741), nullptr, uint32_t(0)); })); t61908.next();) { Value e_30687 = t61908.now();
{
(void)({ const double t61912 = ({ Value t61911 = element(e_30687, 1.0); (num(t61911) - Jmin(0.6, (({ Value t61910 = element(e_30687, 1.0); (num(t61910) - num(element(e_30687, 0.0))); }) * 0.3))); }); put(e_30687, Value(2.0), Value(t61912)); t61912; });
}
}

Value sa_30655 = f3705(4.0, 0.0, swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636); Value sb_30656 = f3705(0.0, 4.0, swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636); Value lean5_30657 = listed({Value(({ double t61913 = (num(element(ex_30649, 0.0)) * num(sa_30655)); (t61913 + (num(element(eb_30650, 0.0)) * num(sb_30656))); })), Value(({ double t61914 = (num(element(ex_30649, 1.0)) * num(sa_30655)); (t61914 + (num(element(eb_30650, 1.0)) * num(sb_30656))); }))});
return made(SHAPE(560), {Value(std::fabs(lat2_30641)), Value(near11_30639), phi_30634->v, Value(lat2_30641), ex_30649, eb_30650, lean5_30657, listed({rx_30647, rz_30648}), Value(function(w3706, "body", 1, {lots_30652, out7_30620, ex_30649, eb_30650, H5_30628, swim2_30623, i_30619, Value(lat2_30641), sc_30618, sg_30626, Value(cs2_30635), Value(sn_30636), X_30643, Z5_30644}, 2)), Value(function(w3708, "sheet", 3, {f3_30624, lots_30652, out7_30620, X_30643, ex_30649, eb_30650, Z5_30644, swim2_30623, i_30619, Value(lat2_30641), sc_30618, sg_30626, Value(cs2_30635), Value(sn_30636)}, 2))});
}
// meet 99600
Value f3763(Value w_31065, Value m3_31066) { 
Value o_31067 = ({ const Value t62482 = global(NM(2), SITE(39123)); ({ const Value t62483[] = {w_31065}; invoke(t62482, NM(1454), SITE(39124), t62483, uint32_t(1)); }); }); Value H0_31068 = ({ const Value t62484 = w_31065; ({ const Value t62485[] = {get(m3_31066, NM(81), SITE(39125))}; invoke(t62484, NM(338), SITE(39126), t62485, uint32_t(1)); }); }); Value a0_31069 = ({ const Value t62486 = w_31065; ({ const Value t62487[] = {get(m3_31066, NM(81), SITE(39127))}; invoke(t62486, NM(384), SITE(39128), t62487, uint32_t(1)); }); }); Value height_31071 = Value(function(w3765, "height", 1, {H0_31068, w_31065, m3_31066}, 2));
return ({ const Value t62488 = global(NM(2), SITE(39129)); ({ const Value t62489[] = {o_31067, made(SHAPE(567), {m3_31066, a0_31069, height_31071, Value(function(w3766, "heading", 0, {a0_31069}, 2)), Value(function(w3767, "across", 0, {}, 2)), Value(function(w3768, "z", 2, {}, 2)), Value(function(w3769, "lanes", 0, {}, 2)), Value(function(w3770, "lanesEach", 0, {}, 2)), Value(function(w3771, "blind", 0, {}, 2)), Value(function(w3772, "made", 0, {}, 2)), Value(function(w3773, "wires", 0, {}, 2)), Value(function(w3774, "list", 3, {w_31065}, 2)), null, null, Value(function(w3775, "at", 2, {w_31065, height_31071, a0_31069, H0_31068, m3_31066}, 0))})}; invoke(t62488, NM(400), SITE(39130), t62489, uint32_t(2)); }); });
}
Value w3763(const Call& c) { (void)c;  return Value(f3763(c[0], c[1])); }
// box10 99646
Value f3787(double X02_31152, Value X12_31153, double o0_31154, Value o1_31155, double y02_31156, double y12_31157, Value c2_31158, double k_31159, Value L2_31085, Value out7_31086, Value cache2_31091, Value sc_31084, Value S03_31088) { Globals& G = *now_; if (missing(k_31159)) k_31159 = 3.0; 
double s2_31160 = ({ const double t62721 = Jsign(({ double t62720 = (num(add(Value(o0_31154), o1_31155)) / 2.0); (t62720 - G.MID2_3077); })); truthy(t62721) ? t62721 : 1.0; }); double i_31161 = ((s2_31160 > 0.0) ? Jmin(o0_31154, num(o1_31155)) : Jmax(o0_31154, num(o1_31155)));
(void)f3785(X02_31152, Value(X02_31152), o0_31154, o1_31155, Value(y02_31156), Value(y12_31157), f3782(c2_31158, 0.86), k_31159, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088);
(void)f3785(X02_31152, X12_31153, i_31161, Value(i_31161), Value(y02_31156), Value(y12_31157), f3782(c2_31158, 0.76), k_31159, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088);
(void)f3786(X02_31152, X12_31153, o0_31154, o1_31155, y12_31157, f3782(c2_31158, 1.05), k_31159, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088);
if ((y02_31156 > 1.7)) {
(void)f3786(X02_31152, X12_31153, o0_31154, o1_31155, y02_31156, f3782(c2_31158, 0.5), k_31159, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088);
}
return undefined;
}
// seams 101745
Value w3811(const Call& c) { Globals& G = *now_; (void)c;     const Value t63019 = c[0]; needObject(t63019); Value W6_31378 = get(t63019, NM(736), SITE(39404)); Value X_31379 = get(t63019, NM(76), SITE(39405)); Value plan8_31380 = get(t63019, NM(418), SITE(39406)); Value len_31381 = get(t63019, NM(11), SITE(39407)); Value from3_31382 = get(t63019, NM(127), SITE(39408)); Value base9_31383 = get(t63019, NM(799), SITE(39409)); Value roof4_31384 = get(t63019, NM(209), SITE(39410)); Value belt2_31385 = get(t63019, NM(625), SITE(39411)); Value corner4_31386 = get(t63019, NM(1691), SITE(39412)); 
double N8_31387 = (std::ceil((num(roof4_31384) - num(base9_31383))) + 1.0); double reach5_31389 = (num(len_31381) * 0.22); Value turn4_31390 = ({ const Value t63020 = listed({Value(1.0), Value((-1.0))}); ({ const Value t63021[] = {Value(function(w3813, "", 1, {Value(reach5_31389), plan8_31380, from3_31382, len_31381}, 2))}; invoke(t63020, NM(41), SITE(39413), t63021, uint32_t(1)); }); });
Value ys_31392 = ({ const Value t63022 = global(NM(126), SITE(39414)); ({ const Value t63023[] = {made(SHAPE(9), {Value(N8_31387)}), Value(function(w3815, "", 2, {base9_31383}, 2))}; invoke(t63022, NM(127), SITE(39415), t63023, uint32_t(2)); }); }); Value rear2_31393 = ({ const Value t63024[] = {({ const Value t63025 = ys_31392; ({ const Value t63026[] = {Value(function(w3816, "", 1, {corner4_31386, from3_31382, len_31381, turn4_31390, W6_31378, Value(reach5_31389), X_31379}, 2))}; invoke(t63025, NM(41), SITE(39416), t63026, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3150, undefined, t63024, uint32_t(2)); }); Value front5_31394 = ({ const Value t63027[] = {({ const Value t63028 = ys_31392; ({ const Value t63029[] = {Value(function(w3817, "", 1, {from3_31382, len_31381, corner4_31386, turn4_31390, W6_31378, Value(reach5_31389), X_31379}, 2))}; invoke(t63028, NM(41), SITE(39417), t63029, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3150, undefined, t63027, uint32_t(2)); });
Value top2_31395 = roof4_31384;
while ((({ Value t63030 = top2_31395; less(t63030, add(belt2_31385, Value(4.0)), 1); }) && (std::fabs(({ Value t63033 = ({ const Value t63031[] = {Value((num(top2_31395) - 1.0))}; call(W6_31378, undefined, t63031, uint32_t(1)); }); (num(t63033) - num(({ const Value t63032[] = {top2_31395}; call(W6_31378, undefined, t63032, uint32_t(1)); }))); })) > 3.8))) {
(top2_31395 = Value((num(top2_31395) - 1.0)));
}
return made(SHAPE(571), {Value(function(w3818, "rear", 1, {rear2_31393, base9_31383, Value(N8_31387)}, 2)), Value(function(w3819, "front", 1, {front5_31394, base9_31383, Value(N8_31387)}, 2)), Value((num(top2_31395) - 0.5))});
}
// tone 101993
Value w3870(const Call& c) { (void)c;     Value q2_31687 = c[0]; 
return q2_31687;
}
// uS 102277
Value f3915(Value x_31943, Value y_31944, double kS_31768, double S37_31760, double sideY_31769, double TT_31762) { 
return listed({Value((((3.0 * kS_31768) + (num(x_31943) * kS_31768)) / S37_31760)), Value((((sideY_31769 - 3.0) - (num(y_31944) * kS_31768)) / TT_31762))});
}
// function 102346
Value w3936(const Call& c) { (void)c;   const double kS_31768 = num(c.fn->held_()[0]); const double S37_31760 = num(c.fn->held_()[1]); const double sideY_31769 = num(c.fn->held_()[2]); const double TT_31762 = num(c.fn->held_()[3]);  Value p_32077 = c[0]; 
return ({ Value t64373 = element(p_32077, 2.0); f3915(t64373, element(p_32077, 1.0), kS_31768, S37_31760, sideY_31769, TT_31762); });
}
// f3 102405
Value w3949(const Call& c) { (void)c;   const double tw_31770 = num(c.fn->held_()[0]); const double kE_31772 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double sideY_31769 = num(c.fn->held_()[3]); const double th_31771 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]);  Value p_32124 = c[0]; 
return ({ Value t64425 = element(p_32124, 0.0); f3916(t64425, element(p_32124, 1.0), Value(0.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// function 102438
Value w3959(const Call& c) { (void)c;   const Value back0_31979 = c.fn->held_()[0]; const Value len_31766 = c.fn->held_()[1];  Value u_32155 = c[0]; 
return add(back0_31979, Value((num(u_32155) * (num(len_31766) - num(back0_31979)))));
}
// function 121437
Value w4115(const Call& c) { (void)c;   const double cr_32964 = num(c.fn->held_()[0]); Box* X_32966 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_32965 = num(c.fn->held_()[2]);  Value q2_32976 = c[0]; Value i_32977 = c[1]; 
return Value(({ double t65927 = (num(q2_32976) * cr_32964); (t65927 - (num(element(X_32966->v, i_32977)) * sr_32965)); }));
}
// limb5 128064
Value f4163(Value c2_33321, double w_33322, Value x02_33323, Value y02_33324, Value x12_33325, Value y12_33326, Value x2_33327, Value y2_33328, Value tint4_33329, Value fill_33330) { Globals& G = *now_; 
bool thin2_33331 = less(G.Fk_3858, Value(14.0), 0);
(void)({ const Value t66729 = c2_33321; invoke(t66729, NM(132), SITE(41250), nullptr, uint32_t(0)); });
(void)({ const Value t66730 = c2_33321; ({ const Value t66731[] = {x02_33323, y02_33324}; invoke(t66730, NM(139), SITE(41251), t66731, uint32_t(2)); }); });
(void)({ const Value t66732 = c2_33321; ({ const Value t66733[] = {x12_33325, y12_33326}; invoke(t66732, NM(138), SITE(41252), t66733, uint32_t(2)); }); });
(void)({ const Value t66734 = c2_33321; ({ const Value t66735[] = {x2_33327, y2_33328}; invoke(t66734, NM(138), SITE(41253), t66735, uint32_t(2)); }); });
(void)({ const double t66736 = (less(G.Fk_3858, Value(11.0), 0) ? Jmax(1.1, ((w_33322 * num(G.Fk_3858)) + 0.5)) : Jmax((thin2_33331 ? 2.2 : 3.0), ((w_33322 * num(G.Fk_3858)) + 1.7))); set(c2_33321, NM(135), Value(t66736), SITE(41254)); t66736; });
(void)({ const Value t66737 = (less(G.Fk_3858, Value(11.0), 0) ? fill_33330 : tint4_33329); set(c2_33321, NM(131), t66737, SITE(41255)); t66737; });
(void)({ const Value t66738 = c2_33321; invoke(t66738, NM(136), SITE(41256), nullptr, uint32_t(0)); });
if (less(G.Fk_3858, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t66739 = Jmax((thin2_33331 ? 0.7 : 1.0), (w_33322 * num(G.Fk_3858))); set(c2_33321, NM(135), Value(t66739), SITE(41257)); t66739; });
(void)({ const Value t66740 = fill_33330; set(c2_33321, NM(131), t66740, SITE(41258)); t66740; });
(void)({ const Value t66741 = c2_33321; invoke(t66741, NM(136), SITE(41259), nullptr, uint32_t(0)); });
return undefined;
}
// arm2 128078
Value f4164(Value c2_33332, Value a2_33333, double i_33334, double shx_33335, Value shy_33336, Value tint4_33337) { Globals& G = *now_; 
Value cloth4_33338 = (({ Value t66742 = tint4_33337; equal(t66742, get(get(a2_33333, NM(351), SITE(41264)), NM(195), SITE(41265))); }) ? get(get(a2_33333, NM(351), SITE(41260)), NM(134), SITE(41261)) : get(get(a2_33333, NM(351), SITE(41262)), NM(305), SITE(41263)));
(void)(tint4_33337 = get(get(a2_33333, NM(351), SITE(41266)), NM(195), SITE(41267)));
Value s2_33339 = get(a2_33333, NM(81), SITE(41268)); double r_33340 = (truthy(i_33334) ? 1.0 : (-1.0)); double h4_33341 = (9.0 + (i_33334 * 2.0)); double side7_33342 = std::fabs(G.Fs_3860); Value dx_33343 = element(s2_33339, h4_33341); Value dy_33344 = element(s2_33339, (h4_33341 + 1.0));
(void)({ double t66743 = (num(shy_33336) - 0.02); Value t66744 = add(Value(shx_33335), dx_33343); Value t66745 = add(Value((num(shy_33336) - 0.02)), dy_33344); double t66746 = G.UA_3826; f4162(Value(shx_33335), Value(t66743), t66744, t66745, Value(t66746), Value(G.FA_3827), Value((-1.0))); });
double wide3_33345 = (less(element(s2_33339, 13.0), Value(1.0), 1) ? (num(element(s2_33339, 13.0)) - 1.0) : 0.0); double close3_33346 = (less(element(s2_33339, 13.0), Value(0.0), 0) ? (-num(element(s2_33339, 13.0))) : 0.0); double o_33347 = (r_33340 * num(({ const Value t66747[] = {Value(0.16), Value(0.2), Value(side7_33342)}; call(G.mix13_3811, undefined, t66747, uint32_t(3)); }))); double q2_33348 = (r_33340 * num((truthy(wide3_33345) ? ({ const Value t66748[] = {Value(0.25), Value(0.46), Value(wide3_33345)}; call(G.mix13_3811, undefined, t66748, uint32_t(3)); }) : Value((truthy(close3_33346) ? ((close3_33346 / 2.0) + 0.02) : (less(dy_33344, Value(0.4), 1) ? 0.34 : (less(dy_33344, Value(0.05), 1) ? 0.13 : (less(dx_33343, Value(0.0), 0) ? 0.15 : ((less(dx_33343, Value(0.12), 1) && less(dy_33344, Value((-0.33)), 1)) ? 0.14 : (less(dx_33343, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_33349 = (r_33340 * (truthy(wide3_33345) ? 0.28 : ((less(dx_33343, Value(0.0), 0) && less(dy_33344, Value((-0.5)), 1)) ? 0.42 : ((less(dy_33344, Value(0.05), 1) && less(dy_33344, Value(0.4), 2)) ? 0.4 : (less(dy_33344, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t66755 = ({ const Value t66749[] = {Value(shx_33335), Value(o_33347)}; call(G.fx_3861, undefined, t66749, uint32_t(2)); }); Value t66756 = ({ const Value t66750[] = {Value((num(shy_33336) - 0.03))}; call(G.fy_3862, undefined, t66750, uint32_t(1)); }); Value t66757 = ({ const Value t66751[] = {element(G.J3_3855, 0.0), Value(e_33349)}; call(G.fx_3861, undefined, t66751, uint32_t(2)); }); Value t66758 = ({ const Value t66752[] = {element(G.J3_3855, 1.0)}; call(G.fy_3862, undefined, t66752, uint32_t(1)); }); Value t66759 = ({ const Value t66753[] = {element(G.J3_3855, 2.0), Value(q2_33348)}; call(G.fx_3861, undefined, t66753, uint32_t(2)); }); Value t66760 = ({ const Value t66754[] = {element(G.J3_3855, 3.0)}; call(G.fy_3862, undefined, t66754, uint32_t(1)); }); f4163(c2_33332, 0.078, t66755, t66756, t66757, t66758, t66759, t66760, tint4_33337, cloth4_33338); });
if ((i_33334 == 1.0)) {
{
(void)({ const Value t66762 = ({ const Value t66761[] = {element(G.J3_3855, 2.0), Value(q2_33348)}; call(G.fx_3861, undefined, t66761, uint32_t(2)); }); set(a2_33333, NM(1736), t66762, SITE(41269)); t66762; });
(void)({ const Value t66764 = ({ const Value t66763[] = {element(G.J3_3855, 3.0)}; call(G.fy_3862, undefined, t66763, uint32_t(1)); }); set(a2_33333, NM(1732), t66764, SITE(41270)); t66764; });
}
} else {
{
(void)({ const Value t66766 = ({ const Value t66765[] = {element(G.J3_3855, 2.0), Value(q2_33348)}; call(G.fx_3861, undefined, t66765, uint32_t(2)); }); set(a2_33333, NM(1148), t66766, SITE(41271)); t66766; });
(void)({ const Value t66768 = ({ const Value t66767[] = {element(G.J3_3855, 3.0)}; call(G.fy_3862, undefined, t66767, uint32_t(1)); }); set(a2_33333, NM(1149), t66768, SITE(41272)); t66768; });
}
}
if (less(G.Fk_3858, Value(14.0), 3)) {
{
(void)({ const Value t66769 = get(get(a2_33333, NM(351), SITE(41273)), NM(105), SITE(41274)); set(c2_33332, NM(49), t66769, SITE(41275)); t66769; });
(void)({ const Value t66770 = tint4_33337; set(c2_33332, NM(131), t66770, SITE(41276)); t66770; });
(void)({ const double t66771 = 0.8; set(c2_33332, NM(135), Value(t66771), SITE(41277)); t66771; });
(void)({ const Value t66772 = c2_33332; invoke(t66772, NM(132), SITE(41278), nullptr, uint32_t(0)); });
(void)({ const Value t66773 = c2_33332; ({ const Value t66774[] = {({ const Value t66775[] = {element(G.J3_3855, 2.0), Value(q2_33348)}; call(G.fx_3861, undefined, t66775, uint32_t(2)); }), ({ const Value t66776[] = {element(G.J3_3855, 3.0)}; call(G.fy_3862, undefined, t66776, uint32_t(1)); }), Value((0.042 * num(G.Fk_3858))), Value(0.0), Value(G.TAU60_3804)}; invoke(t66773, NM(146), SITE(41279), t66774, uint32_t(5)); }); });
(void)({ const Value t66777 = c2_33332; invoke(t66777, NM(134), SITE(41280), nullptr, uint32_t(0)); });
(void)({ const Value t66778 = c2_33332; invoke(t66778, NM(136), SITE(41281), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// simOf 141561
Value f4499(Value s2_34701, Value car3_34702) { Globals& G = *now_; 
Value c2_34703 = ({ Value t70344 = G.CARS3_4143; element(t70344, get(car3_34702, NM(78), SITE(44369))); }); Value t_34704 = ({ Value t70345 = G.TYRES2_4157; element(t70345, get(get(car3_34702, NM(1824), SITE(44370)), NM(9), SITE(44371))); }); Value o_34705 = ({ Value t70350 = G.TYRES2_4157; element(t70350, ({ const Value t70349 = ({ Value t70347; t70347 = ({ const Value t70348 = c2_34703; if (t70348.none()) goto L70346; get(t70348, NM(1115), SITE(44372)); }); L70346: t70347; }); truthy(t70349) ? t70349 : TX(2797); })); }); Value f3_34706 = get(car3_34702, NM(1801), SITE(44373));
return made(SHAPE(710), {get(car3_34702, NM(78), SITE(44374)), ({ const Value t70351[] = {get(car3_34702, NM(78), SITE(44375)), ({ const Value t70358 = ({ const Value t70355 = get(car3_34702, NM(1842), SITE(44376)); truthy(t70355) ? t70355 : ({ Value t70353; t70353 = ({ const Value t70354 = get(s2_34701, NM(1899), SITE(44377)); if (t70354.none()) goto L70352; get(t70354, NM(14), SITE(44378)); }); L70352: t70353; }); }); truthy(t70358) ? t70358 : Value(!truthy(({ const Value t70356 = get(s2_34701, NM(1363), SITE(44379)); ({ const Value t70357[] = {Value(function(w4500, "", 1, {car3_34702}, 2))}; invoke(t70356, NM(8), SITE(44380), t70357, uint32_t(1)); }); }))); })}; call(G.ours2_4152, undefined, t70351, uint32_t(2)); }), ({ const Value t70359[] = {car3_34702}; call(G.coatOf_4212, undefined, t70359, uint32_t(1)); }), ({ const Value t70360[] = {car3_34702}; call(G.hornOf_4239, undefined, t70360, uint32_t(1)); }), ({ const Value t70361 = get(car3_34702, NM(414), SITE(44381)); !t70361.none() ? t70361 : null; }), Value(Jround(num(get(car3_34702, NM(1780), SITE(44382))))), Value(Jround(num(get(car3_34702, NM(1800), SITE(44383))))), Value((less(get(car3_34702, NM(1810), SITE(44384)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_34702, NM(1824), SITE(44385)), NM(37), SITE(44386))))), Value(Jround(num(get(car3_34702, NM(1808), SITE(44387))))), ({ const Value t70362[] = {Value(({ double t70370 = ({ double t70365 = (1.0 - (0.06 * (1.0 - (num(get(car3_34702, NM(1780), SITE(44388))) / 100.0)))); (t70365 * num(({ const Value t70363 = f3_34706; ({ const Value t70364[] = {Value(function(w4501, "", 2, {}, 2)), Value(1.0)}; invoke(t70363, NM(473), SITE(44389), t70364, uint32_t(2)); }); }))); }); (t70370 / Jpow(({ Value t70369 = ({ const Value t70366[] = {car3_34702}; call(G.mixPace_4217, undefined, t70366, uint32_t(1)); }); (num(t70369) * (1.0 - ({ double t70368 = G.TRIM2_4246; (t70368 * num(({ const Value t70367 = get(car3_34702, NM(1025), SITE(44390)); truthy(t70367) ? t70367 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_4130, undefined, t70362, uint32_t(1)); }), Value((truthy(({ const Value t70371[] = {car3_34702, TX(2576)}; call(G.has6_4204, undefined, t70371, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_34702, NM(1808), SITE(44391)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_34702, NM(557), SITE(44396))) ? (truthy(get(get(car3_34702, NM(557), SITE(44394)), NM(1220), SITE(44395))) ? get(get(car3_34702, NM(557), SITE(44392)), NM(107), SITE(44393)) : TX(3068)) : TX(3069)), ({ const Value t70372[] = {Value(({ double t70375 = ({ double t70374 = ({ Value t70373 = get(t_34704, NM(611), SITE(44397)); (num(t70373) / num(get(o_34705, NM(611), SITE(44398)))); }); (t70374 * (less(get(get(car3_34702, NM(1824), SITE(44399)), NM(37), SITE(44400)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t70375 * (truthy(get(get(car3_34702, NM(506), SITE(44401)), NM(263), SITE(44402))) ? 1.06 : 1.0)); }))}; call(G.r3_4130, undefined, t70372, uint32_t(1)); }), Value((less(get(get(car3_34702, NM(1824), SITE(44403)), NM(37), SITE(44404)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t70384 = get(get(car3_34702, NM(1824), SITE(44408)), NM(9), SITE(44409)); equal(t70384, ({ const Value t70383 = ({ Value t70381; t70381 = ({ const Value t70382 = c2_34703; if (t70382.none()) goto L70380; get(t70382, NM(1115), SITE(44410)); }); L70380: t70381; }); truthy(t70383) ? t70383 : TX(2797); })); }) ? Value(0.0) : ({ Value t70379 = made(SHAPE(711), {Value((equal(({ Value t70377; t70377 = ({ const Value t70378 = c2_34703; if (t70378.none()) goto L70376; get(t70378, NM(1115), SITE(44405)); }); L70376: t70377; }), TX(2784)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t70379, get(get(car3_34702, NM(1824), SITE(44406)), NM(9), SITE(44407))); })), Value((truthy(get(get(car3_34702, NM(506), SITE(44411)), NM(263), SITE(44412))) ? 1.2 : 1.0)), ({ const Value t70385[] = {Value(({ double t70387 = ({ Value t70386 = get(t_34704, NM(38), SITE(44413)); (num(t70386) / num(get(o_34705, NM(38), SITE(44414)))); }); (t70387 * (truthy(get(get(car3_34702, NM(506), SITE(44415)), NM(263), SITE(44416))) ? 0.98 : 1.0)); }))}; call(G.r3_4130, undefined, t70385, uint32_t(1)); }), get(t_34704, NM(483), SITE(44417)), ({ const Value t70388 = f3_34706; ({ const Value t70389[] = {Value(function(w4502, "", 1, {}, 2))}; invoke(t70388, NM(41), SITE(44418), t70389, uint32_t(1)); }); }), ({ const Value t70390[] = {car3_34702}; call(G.setting_4219, undefined, t70390, uint32_t(1)); }), ({ Obj* t70391 = object(4); t70391->put(NM(1918), Value(0.0)); t70391->put(NM(1803), Value(1.0)); copyInto(t70391, get(car3_34702, NM(150), SITE(44419))); copyInto(t70391, (less(get(car3_34702, NM(643), SITE(44420)), Value(0.0), 1) ? Value(object()) : made(SHAPE(712), {Value(0.0)}))); Value{t70391}; }), ({ Value t70392 = made(SHAPE(713), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t70392, get(get(car3_34702, NM(1824), SITE(44421)), NM(9), SITE(44422))); }), made(SHAPE(714), {Value((truthy(({ const Value t70393[] = {car3_34702, TX(2796)}; call(G.has6_4204, undefined, t70393, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_34702, NM(1780), SITE(44423)))) : Jround(num(get(car3_34702, NM(1780), SITE(44424))))))}), ({ const Value t70394[] = {car3_34702}; call(G.tuneLimits_4317, undefined, t70394, uint32_t(1)); })});
}
Value w4499(const Call& c) { (void)c;  return Value(f4499(c[0], c[1])); }
// function 142254
Value w4561(const Call& c) { (void)c;     Value c2_34943 = c[0]; 
return get(c2_34943, NM(1), SITE(45643));
}
// function 143206
Value w4633(const Call& c) { (void)c;   const Value p2_35205 = c.fn->held_()[0]; const Value s2_35158 = c.fn->held_()[1];  const Value t72137 = listOf(c[0]); Value a2_35206 = element(t72137, 0.0); Value b_35207 = element(t72137, 1.0); Value u_35208 = element(t72137, 2.0); Value v_35209 = element(t72137, 3.0); Value r_35210 = element(t72137, 4.0); Value n3_35211 = c[1]; 
return ({ const Value t72138 = p2_35205; ({ const Value t72139[] = {a2_35206, b_35207, Value(function(w4634, "", 1, {u_35208, v_35209, n3_35211, s2_35158}, 2)), r_35210}; invoke(t72138, NM(404), SITE(46049), t72139, uint32_t(4)); }); });
}
// function 144513
Value w4746(const Call& c) { (void)c;   const Value r_35608 = c.fn->held_()[0];  Value p3_35611 = c[0]; 
return ({ const Value t72977 = p3_35611; ({ const Value t72978[] = {Value((-0.006)), Value((num(r_35608) - 0.004)), Value(0.012), Value(0.014), TX(3694), Value(0.0)}; invoke(t72977, NM(97), SITE(46570), t72978, uint32_t(6)); }); });
}
// function 146335
Value w4905(const Call& c) { (void)c;     Value p3_36100 = c[0]; 
(void)({ const Value t74565 = p3_36100; ({ const Value t74566[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(3785), Value(0.005)}; invoke(t74565, NM(156), SITE(47389), t74566, uint32_t(3)); }); });
(void)({ const Value t74567 = p3_36100; ({ const Value t74568[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(3708)}; invoke(t74567, NM(97), SITE(47390), t74568, uint32_t(5)); }); });
(void)({ const Value t74569 = p3_36100; ({ const Value t74570[] = {TX(4009), Value(0.005), Value(0.01), Value(0.035), TX(4010)}; invoke(t74569, NM(93), SITE(47391), t74570, uint32_t(5)); }); });
(void)({ const Value t74571 = p3_36100; ({ const Value t74572[] = {TX(4011), Value(0.005), Value((-0.032)), Value(0.035), TX(3778)}; invoke(t74571, NM(93), SITE(47392), t74572, uint32_t(5)); }); });
return undefined;
}
// at 147635
Value w5015(const Call& c) { Globals& G = *now_; (void)c;   const double dies_36423 = num(c.fn->held_()[0]); const Value X_36422 = c.fn->held_()[1]; const Value G14_36421 = c.fn->held_()[2]; const Value d_36419 = c.fn->held_()[3]; const Value pitch_36427 = c.fn->held_()[4]; const double len_36424 = num(c.fn->held_()[5]);  Value t_36430 = c[0]; 
Value run9_36431 = ({ const Value t75331[] = {t_36430, Value(0.6), Value(dies_36423)}; call(G.on6_4565, undefined, t75331, uint32_t(3)); }); Value bad_36432 = ({ const Value t75332[] = {t_36430, Value((dies_36423 - 1.6)), Value(dies_36423)}; call(G.on6_4565, undefined, t75332, uint32_t(3)); }); double hop2_36433 = Jmax(0.0, (1.0 - (std::fabs((num(t_36430) - dies_36423)) * 7.0))); double j_36434 = (truthy(run9_36431) ? ({ double t75333 = (truthy(bad_36432) ? 0.016 : 0.007); (t75333 * std::sin((num(t_36430) * (truthy(bad_36432) ? 47.0 : 83.0)))); }) : 0.0); Value y_36435 = ({ Value t75334 = listed({listed({Value(0.0), X_36422, TX(743)}), listed({Value(3.4), X_36422, TX(4121)}), listed({Value((dies_36423 + 0.4)), X_36422, TX(48)}), listed({Value(10.6), Value((num(X_36422) - 0.3)), TX(3792)}), listed({Value(12.0), Value((num(X_36422) - 0.3)), TX(656)}), listed({Value(14.4), Value((num(X_36422) - 0.3)), TX(900)})}); f4697(t_36430, TX(2701), t75334, made(SHAPE(171), {Value((-1.0))})); }); Value z_36436 = ({ Value t75335 = listed({listed({Value(0.0), add(X_36422, Value(0.85)), TX(772)}), listed({Value(3.4), add(X_36422, Value(0.85)), TX(797)}), listed({Value((dies_36423 - 0.5)), add(X_36422, Value(0.85)), TX(48)}), listed({Value((dies_36423 + 0.4)), add(X_36422, Value(0.85)), TX(907)}), listed({Value(11.4), add(X_36422, Value(0.85)), TX(969)})}); f4697(t_36430, TX(2615), t75335, made(SHAPE(171), {Value((-1.0))})); });
if (equal(get(y_36435, NM(84), SITE(47836)), TX(4121))) {
{
(void)({ const Value t75336 = TX(48); set(y_36435, NM(84), t75336, SITE(47837)); t75336; });
(void)({ const Value t75337 = made(SHAPE(817), {Value(((-0.18) + (0.05 * std::sin((num(t_36430) * 9.0)))))}); set(y_36435, NM(601), t75337, SITE(47838)); t75337; });
}
}
if (truthy(({ const Value t75338[] = {t_36430, Value(10.7), Value(12.0)}; call(G.on6_4565, undefined, t75338, uint32_t(3)); }))) {
(void)({ double t75341 = (num(get(G14_36421, NM(507), SITE(47839))) - 0.02); f4698(y_36435, Value(t75341), ({ const Value t75339[] = {Value(0.3), Value(1.1), ({ const Value t75340[] = {t_36430, Value(11.3), Value(12.0)}; call(G.S19_4564, undefined, t75340, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75339, uint32_t(3)); }), undefined); });
}
return made(SHAPE(819), {({ Obj* t75342 = object(4); copyInto(t75342, ({ const Value t75343[] = {d_36419}; call(G.low7_4586, undefined, t75343, uint32_t(1)); })); t75342->put(NM(26), run9_36431); t75342->put(NM(2078), Value(j_36434)); t75342->put(NM(143), Value((num(pitch_36427) - (0.02 * hop2_36433)))); Value{t75342}; }), listed({z_36436, y_36435}), listed({({ const Value t75344[] = {d_36419, G14_36421, Value((num(pitch_36427) - (0.02 * hop2_36433))), Value(0.0), Value(j_36434), made(SHAPE(820), {Value(f5013(t_36430, dies_36423))})}; call(G.ghost_4589, undefined, t75344, uint32_t(6)); })}), ({ const Value t75347 = ({ const Value t75345 = listed({Value(9.2), Value(9.9)}); ({ const Value t75346[] = {Value(function(w5016, "", 1, {t_36430}, 2))}; invoke(t75345, NM(4), SITE(47840), t75346, uint32_t(1)); }); }); ({ const Value t75348[] = {Value(function(w5017, "", 1, {G14_36421}, 2))}; invoke(t75347, NM(41), SITE(47841), t75348, uint32_t(1)); }); }), made(SHAPE(807), {Value(({ Value t75351 = ({ const Value t75349[] = {t_36430, Value(1.6), Value(3.0)}; call(G.S19_4564, undefined, t75349, uint32_t(3)); }); (num(t75351) * (1.0 - num(({ const Value t75350[] = {t_36430, Value(12.0), Value(13.5)}; call(G.S19_4564, undefined, t75350, uint32_t(3)); })))); }))}), Value(function(w5020, "fx", 2, {t_36430, Value(dies_36423), G14_36421, d_36419, Value(len_36424)}, 2)), listed({Value(function(w5021, "", 1, {t_36430, X_36422}, 2))})});
}
// function 147672
Value w5033(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_36477 = truthy(c.fn->held_()[0]); const Value t_36476 = c.fn->held_()[1];  Value p2_36486 = c[0]; 
return ({ const Value t75405[] = {p2_36486, made(SHAPE(823), {Value(run9_36477), t_36476, Value(1.0)})}; call(G.hung2_3784, undefined, t75405, uint32_t(2)); });
}
// function 147781
Value w5077(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36605 = c[0]; 
return ({ const Value t75627[] = {p2_36605, Value(0.36)}; call(G.packed_3792, undefined, t75627, uint32_t(2)); });
}
// function 147782
Value w5078(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36606 = c[0]; 
(void)({ const Value t75628 = p2_36606; ({ const Value t75629[] = {Value(0.0), Value(0.0), Value(0.1), TX(2428)}; invoke(t75628, NM(80), SITE(48057), t75629, uint32_t(4)); }); });
(void)({ const Value t75630 = p2_36606; ({ const Value t75631[] = {Value(0.0), Value(0.0), Value(0.03), TX(2477), Value(0.0)}; invoke(t75630, NM(80), SITE(48058), t75631, uint32_t(5)); }); });
{ double n3_36607 = 0.0;
for (; (n3_36607 < 5.0); (n3_36607 = (n3_36607 + 1.0))) {
(void)({ const Value t75633 = p2_36606; ({ const Value t75634[] = {listed({listed({Value((std::cos((({ double t75635 = n3_36607; (t75635 * num(G.TAU71_4562)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t75636 = n3_36607; (t75636 * num(G.TAU71_4562)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t75637 = n3_36607; (t75637 * num(G.TAU71_4562)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t75638 = n3_36607; (t75638 * num(G.TAU71_4562)); }) / 5.0)) * 0.085))})}), TX(2404), Value(0.012)}; invoke(t75633, NM(156), SITE(48059), t75634, uint32_t(3)); }); });
} }
return undefined;
}
// at 148392
Value w5209(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37115 = c.fn->held_()[0]; const double mx_37120 = num(c.fn->held_()[1]); const Value X_37118 = c.fn->held_()[2]; const double y_37119 = num(c.fn->held_()[3]);  Value t_37121 = c[0]; 
Value m3_37122 = ({ Value t76566 = get(c2_37115, NM(877), SITE(48615)); Value t76567 = listed({listed({Value(0.0), Value(mx_37120), TX(1996)}), listed({Value(3.4), Value(mx_37120), TX(1996)})}); f4697(t_37121, t76566, t76567, made(SHAPE(171), {Value(1.0)})); }); Value a2_37123 = add(X_37118, Value((0.085 * std::cos(({ double t76568 = ((num(t_37121) - num(element(G.RUB_4633, 0.0))) * M_PI); (t76568 / num(element(G.RUB_4633, 1.0))); }))))); bool w_37124 = less(t_37121, Value(3.3), 0);
if (w_37124) {
(void)f4698(m3_37122, Value((num(a2_37123) - 0.02)), Value(y_37119), undefined);
} else {
(void)f4698(m3_37122, Value((num(X_37118) - 0.12)), Value((y_37119 + 0.18)), undefined);
}
return made(SHAPE(879), {Value(object()), listed({m3_37122}), listed({Value(function(w5210, "", 1, {X_37118, Value(y_37119), t_37121, Value(w_37124), a2_37123}, 2))})});
}
// __export 2
Value w5438(const Call& c) { Globals& G = *now_; (void)c;     Value target_38030 = c[0]; Value all6_38031 = c[1]; Value name_38032{};
for (Keys t79283(all6_38031); t79283.next();) { name_38032 = t79283.now();
(void)({ const Value t79284[] = {target_38030, name_38032, made(SHAPE(966), {element(all6_38031, name_38032), Value(true)})}; call(G.__defProp_1, undefined, t79284, uint32_t(3)); });
}
return undefined;
}
// own 1131
Value w5570(const Call& c) { Globals& G = *now_; (void)c;     Value land_38632 = c[0]; Value year_38633 = c[1]; 
return (equal(land_38632, TX(4645)) ? (equal(year_38633, Value(1943.0)) ? ({ Obj* t80657 = object(3); copyInto(t80657, G.US_105); t80657->put(NM(41), get(G.MAN_101, NM(2369), SITE(52435))); t80657->put(NM(1803), get(G.MAN_101, NM(2370), SITE(52436))); Value{t80657}; }) : G.US_105) : (equal(land_38632, TX(4644)) ? (less(year_38633, Value(1975.0), 0) ? ({ Obj* t80658 = object(4); copyInto(t80658, G.US_105); t80658->put(NM(70), get(G.TEMP_94, NM(99), SITE(52437))); t80658->put(NM(1366), get(G.POWER_95, NM(2371), SITE(52438))); t80658->put(NM(2189), get(G.VOL_97, NM(2372), SITE(52439))); Value{t80658}; }) : ({ Obj* t80659 = object(8); copyInto(t80659, G.METRIC_104); t80659->put(NM(867), get(G.SPEED2_92, NM(2373), SITE(52440))); t80659->put(NM(1978), get(G.PRESS_93, NM(407), SITE(52441))); t80659->put(NM(41), get(G.PRESS_93, NM(407), SITE(52442))); t80659->put(NM(1803), get(G.PRESS_93, NM(407), SITE(52443))); t80659->put(NM(1366), get(G.POWER_95, NM(2371), SITE(52444))); t80659->put(NM(2374), get(G.TORQUE_96, NM(1709), SITE(52445))); t80659->put(NM(385), get(G.ROAD_100, NM(2375), SITE(52446))); Value{t80659}; })) : (equal(land_38632, TX(4643)) ? (less(year_38633, Value(2000.0), 0) ? ({ Obj* t80660 = object(6); copyInto(t80660, G.METRIC_104); t80660->put(NM(1978), get(G.PRESS_93, NM(2376), SITE(52447))); t80660->put(NM(41), get(G.PRESS_93, NM(2376), SITE(52448))); t80660->put(NM(1803), get(G.PRESS_93, NM(2376), SITE(52449))); t80660->put(NM(1366), get(G.POWER_95, NM(2268), SITE(52450))); t80660->put(NM(2374), get(G.TORQUE_96, NM(2377), SITE(52451))); Value{t80660}; }) : ({ Obj* t80661 = object(5); copyInto(t80661, G.METRIC_104); t80661->put(NM(1978), get(G.PRESS_93, NM(2378), SITE(52452))); t80661->put(NM(41), get(G.PRESS_93, NM(2378), SITE(52453))); t80661->put(NM(1803), get(G.PRESS_93, NM(2378), SITE(52454))); t80661->put(NM(1366), get(G.POWER_95, NM(2268), SITE(52455))); Value{t80661}; })) : (equal(land_38632, TX(4642)) ? ({ Obj* t80662 = object(3); copyInto(t80662, G.METRIC_104); t80662->put(NM(1366), get(G.POWER_95, NM(2268), SITE(52456))); copyInto(t80662, (less(year_38633, Value(1978.0), 0) ? made(SHAPE(988), {get(G.TORQUE_96, NM(2377), SITE(52457))}) : Value(object()))); Value{t80662}; }) : (equal(land_38632, TX(4641)) ? ({ Obj* t80663 = object(2); copyInto(t80663, G.METRIC_104); t80663->put(NM(1366), get(G.POWER_95, NM(596), SITE(52458))); Value{t80663}; }) : G.METRIC_104)))));
}
// s 1158
Value w5577(const Call& c) { (void)c; Value self = c.self;    Value kind3_38648 = c[0]; Value v_38649 = c[1]; Value t80686 = c[2]; if (t80686.undef()) t80686 = Value(0.0); Value d_38650 = t80686; 
return glue({({ const Value t80687 = self; ({ const Value t80688[] = {kind3_38648, v_38649, d_38650}; invoke(t80687, NM(2380), SITE(52477), t80688, uint32_t(3)); }); }), (equal(kind3_38648, TX(4561)) ? TX(26) : TX(183)), ({ const Value t80689 = self; ({ const Value t80690[] = {kind3_38648}; invoke(t80689, NM(18), SITE(52478), t80690, uint32_t(1)); }); })});
}
// function 3656
Value w5826(const Call& c) { (void)c;   const Value p_40042 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value Y_40045 = c.fn->held_()[2];  const Value t84204 = listOf(c[0]); Value x_40066 = element(t84204, 0.0); Value y_40067 = element(t84204, 1.0); Value n4_40068 = element(t84204, 2.0); Value b_40069 = element(t84204, 3.0); Value i_40070 = c[1]; 
double r_40071 = (less(i_40070, Value(3.0), 1) ? 17.0 : (truthy(i_40070) ? 12.2 : 16.0));
(void)({ const Value t84205 = p_40042; ({ const Value t84206[] = {x_40066, y_40067, Value((r_40071 + 0.8)), TX(5168)}; invoke(t84205, NM(207), SITE(54891), t84206, uint32_t(4)); }); });
(void)({ const Value t84207 = p_40042; ({ const Value t84208[] = {x_40066, y_40067, Value(r_40071), TX(4193), TX(5290)}; invoke(t84207, NM(650), SITE(54892), t84208, uint32_t(5)); }); });
(void)({ const Value t84209 = p_40042; ({ const Value t84210[] = {x_40066, y_40067, Value((r_40071 + 0.3)), Value(0.7), TX(5291)}; invoke(t84209, NM(306), SITE(54893), t84210, uint32_t(5)); }); });
{ double k_40072 = 0.0;
for (; (k_40072 <= 8.0); (k_40072 = (k_40072 + 1.0))) {
{
Value g_40073 = ({ const Value t84212[] = {Value(((-52.0) + (k_40072 * 13.0)))}; call(clk2_39110, undefined, t84212, uint32_t(1)); }); double c2_40074 = std::cos(num(g_40073)); double s2_40075 = std::sin(num(g_40073)); bool h4_40076 = (((!equal(i_40070, Value(0.0)) && !equal(i_40070, Value(2.0))) && (k_40072 == 8.0)) || (equal(i_40070, Value(2.0)) && (k_40072 == 0.0)));
(void)({ const Value t84213 = p_40042; ({ const Value t84214[] = {(h4_40076 ? TX(5293) : Y_40045), Value((truthy(Jmod(k_40072, 4.0)) ? 1.2 : 2.0)), add(x_40066, Value((c2_40074 * (r_40071 - 1.6)))), add(y_40067, Value((s2_40075 * (r_40071 - 1.6)))), add(x_40066, Value((c2_40074 * (r_40071 - (truthy(Jmod(k_40072, 4.0)) ? 3.0 : 4.6))))), add(y_40067, Value((s2_40075 * (r_40071 - (truthy(Jmod(k_40072, 4.0)) ? 3.0 : 4.6)))))}; invoke(t84213, NM(195), SITE(54894), t84214, uint32_t(6)); }); });
}
} }
(void)({ const Value t84215 = p_40042; ({ const Value t84216[] = {n4_40068, x_40066, add(y_40067, Value((r_40071 * 0.6))), Value(((less(i_40070, Value(0.0), 1) && less(i_40070, Value(4.0), 0)) ? 4.2 : 4.8)), Y_40045, made(SHAPE(1032), {Value(3.6), Value((r_40071 * 1.4))})}; invoke(t84215, NM(565), SITE(54895), t84216, uint32_t(6)); }); });
return undefined;
}
// text 4678
Value w5882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_40402 = c[0]; Value px3_40403 = c[1]; Value py2_40404 = c[2]; Value size2_40405 = c[3]; Value color_40406 = c[4]; Value t84951 = c[5]; if (t84951.undef()) t84951 = Value(object()); Value o_40407 = t84951; 
if (truthy(({ const Value t84952 = get(o_40407, NM(2440), SITE(55322)); !truthy(t84952) ? t84952 : Value(less(get(self, NM(107), SITE(55323)), Value(0.68), 0)); }))) {
return undefined;
}
Value x_40408 = get(self, NM(0), SITE(55324)); double q2_40409 = ({ Value t84954 = ({ const Value t84953 = get(o_40407, NM(251), SITE(55325)); truthy(t84953) ? t84953 : Value((truthy(get(o_40407, NM(2440), SITE(55326))) ? 8.6 : 9.6)); }); Jmax(num(t84954), (num(size2_40405) * num(get(self, NM(107), SITE(55327))))); }); double f3_40410 = (1.0 / num(get(self, NM(107), SITE(55328))));
(void)({ const Value t84955 = x_40408; invoke(t84955, NM(54), SITE(55329), nullptr, uint32_t(0)); });
(void)({ const Value t84956 = x_40408; ({ const Value t84957[] = {px3_40403, add(py2_40404, Value((truthy(get(o_40407, NM(2440), SITE(55330))) ? (0.16 * ((q2_40409 * f3_40410) - num(size2_40405))) : 0.0)))}; invoke(t84956, NM(153), SITE(55331), t84957, uint32_t(2)); }); });
if (truthy(get(o_40407, NM(604), SITE(55332)))) {
(void)({ const Value t84958 = x_40408; ({ const Value t84959[] = {get(o_40407, NM(604), SITE(55333))}; invoke(t84958, NM(526), SITE(55334), t84959, uint32_t(1)); }); });
}
(void)({ const Value t84963 = glue({(truthy(get(o_40407, NM(78), SITE(55335))) ? TX(5380) : TX(26)), ({ const Value t84960 = get(o_40407, NM(32), SITE(55336)); truthy(t84960) ? t84960 : Value(600.0); }), TX(183), Value(q2_40409), TX(5381), ({ Value t84962 = G.FN_170; element(t84962, ({ const Value t84961 = get(o_40407, NM(154), SITE(55337)); truthy(t84961) ? t84961 : TX(2805); })); })}); set(x_40408, NM(48), t84963, SITE(55338)); t84963; });
Value sx_40411 = ({ const Value t84964 = get(o_40407, NM(165), SITE(55339)); truthy(t84964) ? t84964 : Value(1.0); });
if (truthy(get(o_40407, NM(2400), SITE(55340)))) {
(void)(sx_40411 = Value(({ Value t84969 = sx_40411; (num(t84969) * Jmin(1.0, ({ Value t84968 = get(o_40407, NM(2400), SITE(55341)); (num(t84968) / ({ double t84967 = (num(get(({ const Value t84965 = x_40408; ({ const Value t84966[] = {s2_40402}; invoke(t84965, NM(50), SITE(55342), t84966, uint32_t(1)); }); }), NM(51), SITE(55343))) * f3_40410); (t84967 * num(sx_40411)); })); }))); })));
}
(void)({ const Value t84970 = x_40408; ({ const Value t84971[] = {Value((f3_40410 * num(sx_40411))), Value(f3_40410)}; invoke(t84970, NM(128), SITE(55344), t84971, uint32_t(2)); }); });
(void)({ const Value t84972 = color_40406; set(x_40408, NM(49), t84972, SITE(55345)); t84972; });
(void)({ const Value t84974 = ({ const Value t84973 = get(o_40407, NM(234), SITE(55346)); truthy(t84973) ? t84973 : TX(34); }); set(x_40408, NM(52), t84974, SITE(55347)); t84974; });
(void)({ const Value t84976 = ({ const Value t84975 = get(o_40407, NM(799), SITE(55348)); truthy(t84975) ? t84975 : TX(2257); }); set(x_40408, NM(1665), t84976, SITE(55349)); t84976; });
(void)({ const Value t84977 = x_40408; ({ const Value t84978[] = {s2_40402, Value(0.0), Value(0.0)}; invoke(t84977, NM(53), SITE(55350), t84978, uint32_t(3)); }); });
(void)({ const Value t84979 = x_40408; invoke(t84979, NM(61), SITE(55351), nullptr, uint32_t(0)); });
return undefined;
}
// oilT 5124
Value w5925(const Call& c) { (void)c;     Value t_40760 = c[0]; 
return Value(((num(({ const Value t85534 = get(t_40760, NM(2179), SITE(55721)); !t85534.none() ? t85534 : Value(20.0); })) - 20.0) / 130.0));
}
// num2 5162
Value w5933(const Call& c) { (void)c;     Value p_40774 = c[0]; Value s2_40775 = c[1]; Value x_40776 = c[2]; Value y_40777 = c[3]; Value h4_40778 = c[4]; Value c2_40779 = c[5]; Value t85571 = c[6]; if (t85571.undef()) t85571 = Value(0.0); Value fit3_40780 = t85571; Value t85572 = c[7]; if (t85572.undef()) t85572 = Value(object()); Value o_40781 = t85572; 
return ({ const Value t85573 = p_40774; ({ const Value t85574[] = {Value(toStr(s2_40775)), x_40776, y_40777, h4_40778, c2_40779, ({ Obj* t85575 = object(3); t85575->put(NM(32), Value(600.0)); t85575->put(NM(2400), fit3_40780); copyInto(t85575, o_40781); Value{t85575}; })}; invoke(t85573, NM(60), SITE(55756), t85574, uint32_t(6)); }); });
}
// k 5413
Value f5956(double cx_40881, double cy_40882, double r_40883, double a0_40884, double a1_40885, double n3_40886, Value red_40887, Value p_40878) { Globals& G = *now_; 
(void)({ const Value t85989 = p_40878; ({ const Value t85990[] = {Value(cx_40881), Value(cy_40882), Value(r_40883), TX(4778)}; invoke(t85989, NM(207), SITE(56009), t85990, uint32_t(4)); }); });
(void)({ const Value t85991 = p_40878; ({ const Value t85992[] = {Value(cx_40881), Value(cy_40882), Value((r_40883 - 0.8)), Value(1.2), TX(5142)}; invoke(t85991, NM(306), SITE(56010), t85992, uint32_t(5)); }); });
(void)({ const Value t85993 = p_40878; ({ const Value t85994[] = {Value(cx_40881), Value(cy_40882), Value((r_40883 - 3.4)), TX(5064), TX(4959)}; invoke(t85993, NM(650), SITE(56011), t85994, uint32_t(5)); }); });
{ double i_40888 = 0.0;
for (; (i_40888 <= n3_40886); (i_40888 = (i_40888 + 1.0))) {
{
Value a2_40889 = ({ const Value t85996[] = {({ const Value t85997[] = {Value(a0_40884), Value(a1_40885), Value((i_40888 / n3_40886))}; call(G.mix2_169, undefined, t85997, uint32_t(3)); })}; call(G.clk_168, undefined, t85996, uint32_t(1)); }); double c2_40890 = std::cos(num(a2_40889)); double q2_40891 = std::sin(num(a2_40889)); double l_40892 = (truthy(Jmod(i_40888, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t85998 = p_40878; ({ const Value t85999[] = {(truthy(({ const Value t86000 = red_40887; !truthy(t86000) ? t86000 : Value((i_40888 >= (n3_40886 - 1.0))); })) ? TX(4906) : TX(5503)), Value((truthy(Jmod(i_40888, 2.0)) ? 1.3 : 2.4)), Value((cx_40881 + (c2_40890 * (r_40883 - 5.0)))), Value((cy_40882 + (q2_40891 * (r_40883 - 5.0)))), Value((cx_40881 + (c2_40890 * ((r_40883 - 5.0) - l_40892)))), Value((cy_40882 + (q2_40891 * ((r_40883 - 5.0) - l_40892))))}; invoke(t85998, NM(195), SITE(56012), t85999, uint32_t(6)); }); });
}
} }
return undefined;
}
// wing 6126
Value w6003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41166 = c[0]; Value m3_41167 = c[1]; Value f0_41168 = c[2]; Value f1_41169 = c[3]; Value c2_41170 = c[4]; 
if (less(f1_41169, f0_41168, 2)) {
return undefined;
}
Value x_41171 = get(p_41166, NM(0), SITE(56650)); double n3_41172 = Jmax(2.0, std::ceil(((num(f1_41169) - num(f0_41168)) * 22.0)));
(void)({ const Value t87039 = x_41171; invoke(t87039, NM(132), SITE(56651), nullptr, uint32_t(0)); });
{ double i_41173 = 0.0;
for (; (i_41173 <= n3_41172); (i_41173 = (i_41173 + 1.0))) {
{
const Value t87044 = listOf(({ const Value t87041 = self; ({ const Value t87042[] = {({ const Value t87043[] = {f0_41168, f1_41169, Value((i_41173 / n3_41172))}; call(G.mix2_169, undefined, t87043, uint32_t(3)); }), m3_41167}; invoke(t87041, NM(6), SITE(56652), t87042, uint32_t(2)); }); })); Value a2_41174 = element(t87044, 0.0); Value b_41175 = element(t87044, 1.0);
(void)({ const Value t87045 = x_41171; ({ const Value t87046[] = {a2_41174, b_41175}; invoke(t87045, NM(138), SITE(56653), t87046, uint32_t(2)); }); });
}
} }
{ double i_41176 = n3_41172;
for (; (i_41176 >= 0.0); (i_41176 = (i_41176 - 1.0))) {
{
Value f3_41177 = ({ const Value t87048[] = {f0_41168, f1_41169, Value((i_41176 / n3_41172))}; call(G.mix2_169, undefined, t87048, uint32_t(3)); }); const Value t87051 = listOf(({ const Value t87049 = self; ({ const Value t87050[] = {f3_41177, m3_41167}; invoke(t87049, NM(6), SITE(56654), t87050, uint32_t(2)); }); })); Value a2_41178 = element(t87051, 0.0); Value b_41179 = element(t87051, 1.0);
(void)({ const Value t87052 = x_41171; ({ const Value t87053[] = {add(a2_41178, Value((num(m3_41167) * 5.0))), ({ Value t87054 = add(b_41179, Value(7.0)); add(t87054, Value((num(f3_41177) * 20.0))); })}; invoke(t87052, NM(138), SITE(56655), t87053, uint32_t(2)); }); });
}
} }
(void)({ const Value t87055 = x_41171; invoke(t87055, NM(137), SITE(56656), nullptr, uint32_t(0)); });
(void)({ const Value t87056 = c2_41170; set(x_41171, NM(49), t87056, SITE(56657)); t87056; });
(void)({ const Value t87057 = x_41171; invoke(t87057, NM(134), SITE(56658), nullptr, uint32_t(0)); });
return undefined;
}
// back 6492
Value w6037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41327 = c[0]; Value S37_41328 = c[1]; 
(void)({ const Value t87549 = p_41327; ({ const Value t87550[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(4857), TX(5142), Value(1.4)}; invoke(t87549, NM(242), SITE(56977), t87550, uint32_t(5)); }); });
(void)({ const Value t87551 = p_41327; ({ const Value t87552[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(5801), TX(5802)}; invoke(t87551, NM(204), SITE(56978), t87552, uint32_t(7)); }); });
(void)({ const Value t87553[] = {Value(46.0), Value(function(w6038, "", 2, {p_41327, S37_41328, self}, 2))}; call(G.rowOf_198, undefined, t87553, uint32_t(2)); });
Value x_41329 = get(p_41327, NM(0), SITE(56979));
(void)({ const Value t87554 = TX(4757); set(x_41329, NM(131), t87554, SITE(56980)); t87554; });
(void)({ const double t87555 = 1.8; set(x_41329, NM(135), Value(t87555), SITE(56981)); t87555; });
(void)({ const Value t87556 = x_41329; invoke(t87556, NM(132), SITE(56982), nullptr, uint32_t(0)); });
double R3_41330 = ({ Value t87557 = get(S37_41328, NM(1067), SITE(56983)); (num(t87557) / num(get(S37_41328, NM(252), SITE(56984)))); });
(void)({ const Value t87558 = x_41329; ({ const Value t87559[] = {({ const Value t87560 = self; ({ const Value t87561[] = {Value(R3_41330)}; invoke(t87560, NM(76), SITE(56985), t87561, uint32_t(1)); }); }), Value(20.0)}; invoke(t87558, NM(139), SITE(56986), t87559, uint32_t(2)); }); });
{ double i_41335 = 0.0;
for (; (i_41335 <= 12.0); (i_41335 = (i_41335 + 1.0))) {
{
Value f3_41336 = ({ const Value t87563[] = {Value(R3_41330), Value(1.0), Value((i_41335 / 12.0))}; call(G.mix2_169, undefined, t87563, uint32_t(3)); });
(void)({ const Value t87564 = x_41329; ({ const Value t87565[] = {({ const Value t87566 = self; ({ const Value t87567[] = {f3_41336}; invoke(t87566, NM(76), SITE(56987), t87567, uint32_t(1)); }); }), Value((num(({ const Value t87568 = self; ({ const Value t87569[] = {f3_41336}; invoke(t87568, NM(798), SITE(56988), t87569, uint32_t(1)); }); })) - 3.0))}; invoke(t87564, NM(138), SITE(56989), t87565, uint32_t(2)); }); });
}
} }
(void)({ const Value t87570 = x_41329; ({ const Value t87571[] = {({ const Value t87572 = self; ({ const Value t87573[] = {Value(1.0)}; invoke(t87572, NM(76), SITE(56990), t87573, uint32_t(1)); }); }), Value(20.0)}; invoke(t87570, NM(138), SITE(56991), t87571, uint32_t(2)); }); });
(void)({ const Value t87574 = x_41329; invoke(t87574, NM(136), SITE(56992), nullptr, uint32_t(0)); });
double n3_41331 = ({ Value t87575 = get(S37_41328, NM(252), SITE(56993)); (num(t87575) / num(get(S37_41328, NM(2452), SITE(56994)))); }); Value e_41332 = ({ const Value t87576 = p_41327; ({ const Value t87577[] = {S37_41328, Value((260.0 / n3_41331)), Value(10.5)}; invoke(t87576, NM(268), SITE(56995), t87577, uint32_t(3)); }); });
{ Value i_41337 = Value(0.0);
for (; less(i_41337, Value(n3_41331), 2); (void)(i_41337 = add(i_41337, e_41332))) {
(void)({ const Value t87579 = p_41327; ({ const Value t87580[] = {Value(({ double t87582 = ({ Value t87581 = i_41337; (num(t87581) * num(get(S37_41328, NM(2452), SITE(56996)))); }); (t87582 / num(get(S37_41328, NM(2433), SITE(56997)))); })), ({ const Value t87583[] = {({ const Value t87584 = self; ({ const Value t87585[] = {Value((num(i_41337) / n3_41331))}; invoke(t87584, NM(76), SITE(56998), t87585, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp3_167, undefined, t87583, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t87587 = ({ Value t87586 = i_41337; (num(t87586) * num(get(S37_41328, NM(2452), SITE(56999)))); }); less(Value(t87587), get(S37_41328, NM(1067), SITE(57000)), 3); }) ? TX(5803) : TX(5804)), ({ Obj* t87588 = object(2); copyInto(t87588, G.SQUARE_192); t87588->put(NM(93), Value(0.12)); Value{t87588}; })}; invoke(t87579, NM(2430), SITE(57001), t87580, uint32_t(6)); }); });
} }
(void)({ const Value t87589 = p_41327; ({ const Value t87590[] = {add(add(TX(4794), get(S37_41328, NM(2433), SITE(57002))), TX(4808)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(5805)}; invoke(t87589, NM(565), SITE(57003), t87590, uint32_t(5)); }); });
(void)({ const Value t87591 = p_41327; ({ const Value t87592[] = {TX(4751), Value(116.0), Value(48.0), Value(7.4), TX(5805), made(SHAPE(1032), {Value(6.0), Value(26.0)})}; invoke(t87591, NM(565), SITE(57004), t87592, uint32_t(6)); }); });
(void)({ const Value t87593 = p_41327; ({ const Value t87594[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(5806), Value(1.4)}; invoke(t87593, NM(204), SITE(57005), t87594, uint32_t(8)); }); });
(void)({ const Value t87595 = p_41327; ({ const Value t87596[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(5806), Value(1.4)}; invoke(t87595, NM(204), SITE(57006), t87596, uint32_t(8)); }); });
return undefined;
}
// cell 6517
Value w6041(const Call& c) { (void)c; Value self = c.self;    Value p_41340 = c[0]; Value f3_41341 = c[1]; Value c2_41342 = c[2]; 
(void)({ const Value t87602 = p_41340; ({ const Value t87603[] = {Value((num(({ const Value t87604 = self; ({ const Value t87605[] = {f3_41341}; invoke(t87604, NM(76), SITE(57010), t87605, uint32_t(1)); }); })) - 2.3)), ({ const Value t87606 = self; ({ const Value t87607[] = {f3_41341}; invoke(t87606, NM(798), SITE(57011), t87607, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t87608 = self; ({ const Value t87609[] = {f3_41341}; invoke(t87608, NM(798), SITE(57012), t87609, uint32_t(1)); }); })))), c2_41342}; invoke(t87602, NM(227), SITE(57013), t87603, uint32_t(5)); }); });
return undefined;
}
// live 6689
Value w6069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41439 = c[0]; Value S37_41440 = c[1]; Value D9_41441 = c[2]; Value v_41442 = c[3]; 
(void)({ const Value t87846[] = {Value(36.0), Value(function(w6070, "", 2, {v_41442, S37_41440, p_41439, self}, 2))}; call(G.rowOf_198, undefined, t87846, uint32_t(2)); });
(void)({ const Value t87847 = p_41439; ({ const Value t87848[] = {get(v_41442, NM(867), SITE(57178)), Value(88.0), Value((-46.0)), Value(44.0), TX(5855), TX(5856), made(SHAPE(1025), {Value(3.0), Value(84.0)})}; invoke(t87847, NM(2438), SITE(57179), t87848, uint32_t(7)); }); });
(void)({ const Value t87849 = p_41439; ({ const Value t87850[] = {get(v_41442, NM(2439), SITE(57180)), Value(90.0), Value((-10.0)), Value(9.6), TX(5857)}; invoke(t87849, NM(60), SITE(57181), t87850, uint32_t(5)); }); });
(void)({ const Value t87851 = p_41439; ({ const Value t87852[] = {get(v_41442, NM(57), SITE(57182)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t87853 = v_41442; ({ const Value t87854[] = {TX(5858), TX(5859)}; invoke(t87853, NM(196), SITE(57183), t87854, uint32_t(2)); }); }), TX(5854), made(SHAPE(1024), {Value(40.0)})}; invoke(t87851, NM(2438), SITE(57184), t87852, uint32_t(7)); }); });
return undefined;
}
// lit 7112
Value w6110(const Call& c) { (void)c;   const bool on13_41625 = truthy(c.fn->held_()[0]); const bool test_41628 = truthy(c.fn->held_()[1]); const double rpm_41629 = num(c.fn->held_()[2]);  Value f3_41650 = c[0]; 
return Value((on13_41625 && (test_41628 || less(Value(rpm_41629), f3_41650, 3))));
}
// n 7560
Value w6130(const Call& c) { (void)c;     Value r_41755 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t88739[] = {Value(4.0)}; call(r_41755, undefined, t88739, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// stroke 8741
Value w6178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_41944 = c[0]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
if (equal(q2_41944, ({ 0.0; undefined; }))) { (void)({ const Value t88971 = get(G.P_274, NM(136), SITE(58049)); ({ const Value t88972[] = {self}; invoke(t88971, NM(272), SITE(58050), t88972, uint32_t(1)); }); });
 } else { (void)({ const Value t88973 = get(G.P_274, NM(136), SITE(58051)); ({ const Value t88974[] = {self, q2_41944}; invoke(t88973, NM(272), SITE(58052), t88974, uint32_t(2)); }); });
 }
return undefined;
}
// onion 10001
Value w6282(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42528 = c[0]; Value a2_42529 = c[1]; Value b_42530 = c[2]; Value w_42531 = c[3]; Value q2_42532 = c[4]; 
Value u_42533 = add(a2_42529, Value((num(w_42531) / 2.0))); Value l_42534 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_42535 = (num(w_42531) / 8.0);
(void)({ const Value t90264 = P14_42528; ({ const Value t90265[] = {({ Arr* t90266 = array(2); spread(t90266, ({ const Value t90267 = l_42534; ({ const Value t90268[] = {Value(function(w6283, "", 1, {u_42533, w_42531, b_42530, Value(k_42535)}, 2))}; invoke(t90267, NM(41), SITE(59012), t90268, uint32_t(1)); }); })); spread(t90266, ({ const Value t90271 = ({ const Value t90269 = l_42534; ({ const Value t90270[] = {Value(function(w6284, "", 1, {u_42533, w_42531, b_42530, Value(k_42535)}, 2))}; invoke(t90269, NM(41), SITE(59013), t90270, uint32_t(1)); }); }); invoke(t90271, NM(177), SITE(59014), nullptr, uint32_t(0)); })); Value{t90266}; }), ({ const Value t90272 = P14_42528; ({ const Value t90273[] = {q2_42532}; invoke(t90272, NM(209), SITE(59015), t90273, uint32_t(1)); }); })}; invoke(t90264, NM(203), SITE(59016), t90265, uint32_t(2)); }); });
(void)({ const Value t90274[] = {P14_42528, u_42533, add(b_42530, Value(((7.4 * k_42535) * 1.5))), Value(2.6)}; call(G.cross_360, undefined, t90274, uint32_t(4)); });
return undefined;
}
// gothic 10006
Value w6285(const Call& c) { (void)c;     Value P14_42540 = c[0]; Value l_42541 = c[1]; Value q2_42542 = c[2]; 
const Value t90277 = P14_42540; needObject(t90277); Value c2_42543 = get(t90277, NM(99), SITE(59017));
(void)({ const Value t90278 = c2_42543; invoke(t90278, NM(132), SITE(59018), nullptr, uint32_t(0)); });
for (Walk t90279(l_42541); t90279.next();) { const Value t90280 = listOf(t90279.now()); Value a2_42544 = element(t90280, 0.0); Value b_42545 = element(t90280, 1.0); Value w_42546 = element(t90280, 2.0); Value h4_42547 = element(t90280, 3.0);
{
(void)({ const Value t90281 = c2_42543; ({ const Value t90282[] = {({ const Value t90283 = P14_42540; ({ const Value t90284[] = {a2_42544}; invoke(t90283, NM(76), SITE(59019), t90284, uint32_t(1)); }); }), ({ const Value t90285 = P14_42540; ({ const Value t90286[] = {b_42545}; invoke(t90285, NM(198), SITE(59020), t90286, uint32_t(1)); }); })}; invoke(t90281, NM(139), SITE(59021), t90282, uint32_t(2)); }); });
(void)({ const Value t90287 = c2_42543; ({ const Value t90288[] = {({ const Value t90289 = P14_42540; ({ const Value t90290[] = {a2_42544}; invoke(t90289, NM(76), SITE(59022), t90290, uint32_t(1)); }); }), ({ const Value t90291 = P14_42540; ({ const Value t90292[] = {Value(({ Value t90293 = add(b_42545, h4_42547); (num(t90293) - (num(w_42546) * 0.8)); }))}; invoke(t90291, NM(198), SITE(59023), t90292, uint32_t(1)); }); })}; invoke(t90287, NM(138), SITE(59024), t90288, uint32_t(2)); }); });
(void)({ const Value t90294 = c2_42543; ({ const Value t90295[] = {({ const Value t90296 = P14_42540; ({ const Value t90297[] = {a2_42544}; invoke(t90296, NM(76), SITE(59025), t90297, uint32_t(1)); }); }), ({ const Value t90298 = P14_42540; ({ const Value t90299[] = {Value(({ Value t90300 = add(b_42545, h4_42547); (num(t90300) - (num(w_42546) * 0.2)); }))}; invoke(t90298, NM(198), SITE(59026), t90299, uint32_t(1)); }); }), ({ const Value t90301 = P14_42540; ({ const Value t90302[] = {add(a2_42544, Value((num(w_42546) / 2.0)))}; invoke(t90301, NM(76), SITE(59027), t90302, uint32_t(1)); }); }), ({ const Value t90303 = P14_42540; ({ const Value t90304[] = {add(b_42545, h4_42547)}; invoke(t90303, NM(198), SITE(59028), t90304, uint32_t(1)); }); })}; invoke(t90294, NM(322), SITE(59029), t90295, uint32_t(4)); }); });
(void)({ const Value t90305 = c2_42543; ({ const Value t90306[] = {({ const Value t90307 = P14_42540; ({ const Value t90308[] = {add(a2_42544, w_42546)}; invoke(t90307, NM(76), SITE(59030), t90308, uint32_t(1)); }); }), ({ const Value t90309 = P14_42540; ({ const Value t90310[] = {Value(({ Value t90311 = add(b_42545, h4_42547); (num(t90311) - (num(w_42546) * 0.2)); }))}; invoke(t90309, NM(198), SITE(59031), t90310, uint32_t(1)); }); }), ({ const Value t90312 = P14_42540; ({ const Value t90313[] = {add(a2_42544, w_42546)}; invoke(t90312, NM(76), SITE(59032), t90313, uint32_t(1)); }); }), ({ const Value t90314 = P14_42540; ({ const Value t90315[] = {Value(({ Value t90316 = add(b_42545, h4_42547); (num(t90316) - (num(w_42546) * 0.8)); }))}; invoke(t90314, NM(198), SITE(59033), t90315, uint32_t(1)); }); })}; invoke(t90305, NM(322), SITE(59034), t90306, uint32_t(4)); }); });
(void)({ const Value t90317 = c2_42543; ({ const Value t90318[] = {({ const Value t90319 = P14_42540; ({ const Value t90320[] = {add(a2_42544, w_42546)}; invoke(t90319, NM(76), SITE(59035), t90320, uint32_t(1)); }); }), ({ const Value t90321 = P14_42540; ({ const Value t90322[] = {b_42545}; invoke(t90321, NM(198), SITE(59036), t90322, uint32_t(1)); }); })}; invoke(t90317, NM(138), SITE(59037), t90318, uint32_t(2)); }); });
}
}
(void)({ const Value t90325 = ({ const Value t90323 = P14_42540; ({ const Value t90324[] = {q2_42542}; invoke(t90323, NM(199), SITE(59038), t90324, uint32_t(1)); }); }); set(c2_42543, NM(49), t90325, SITE(59039)); t90325; });
(void)({ const Value t90326 = c2_42543; invoke(t90326, NM(134), SITE(59040), nullptr, uint32_t(0)); });
return undefined;
}
// bees 12052
Value w6440(const Call& c) { (void)c;     Value K_43478 = c[0]; Value q2_43479 = c[1]; Value T4_43480 = c[2]; 
const Value t92858 = K_43478; needObject(t92858); Value c2_43481 = get(t92858, NM(99), SITE(60734)); const Value t92859 = T4_43480; needObject(t92859); Value x_43482 = get(t92859, NM(0), SITE(60735)); Value y_43483 = get(t92859, NM(33), SITE(60736)); Value m3_43484 = get(t92859, NM(191), SITE(60737));
(void)({ const Value t92860 = T4_43480; ({ const Value t92861[] = {x_43482, y_43483, Value(2.0)}; invoke(t92860, NM(281), SITE(60738), t92861, uint32_t(3)); }); });
(void)({ const Value t92864 = ({ const Value t92862 = T4_43480; ({ const Value t92863[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t92862, NM(134), SITE(60739), t92863, uint32_t(1)); }); }); set(c2_43481, NM(49), t92864, SITE(60740)); t92864; });
(void)({ const Value t92865 = c2_43481; ({ const Value t92866[] = {Value((num(x_43482) - (2.0 * num(m3_43484)))), Value((num(y_43483) - (1.62 * num(m3_43484)))), Value((3.9 * num(m3_43484))), Value((1.3 * num(m3_43484)))}; invoke(t92865, NM(235), SITE(60741), t92866, uint32_t(4)); }); });
for (Walk t92867(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t92867.next();) { Value a2_43485 = t92867.now();
(void)({ const Value t92868 = c2_43481; ({ const Value t92869[] = {add(x_43482, Value((num(a2_43485) * num(m3_43484)))), Value((num(y_43483) - (0.4 * num(m3_43484)))), Value((0.13 * num(m3_43484))), Value((0.4 * num(m3_43484)))}; invoke(t92868, NM(235), SITE(60742), t92869, uint32_t(4)); }); });
}
{ double b_43486 = 0.0;
for (; (b_43486 < 2.0); (b_43486 = (b_43486 + 1.0))) {
{ double e_43487 = 0.0;
for (; (e_43487 < 6.0); (e_43487 = (e_43487 + 1.0))) {
{
(void)({ const Value t92880 = ({ const Value t92872 = T4_43480; ({ const Value t92873[] = {({ Value t92879 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(104.0), Value(136.0), Value(86.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t92879, ({ double t92878 = Jmod(num(({ double t92875 = ({ double t92874 = (e_43487 * 3.0); (t92874 + (b_43486 * 2.0)); }); add(Value(t92875), get(q2_43479, NM(78), SITE(60743))); })), 5.0); (t92878 + ((Jmod(num(({ double t92877 = ({ double t92876 = (e_43487 * 3.0); (t92876 + (b_43486 * 2.0)); }); add(Value(t92877), get(q2_43479, NM(78), SITE(60744))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t92872, NM(134), SITE(60745), t92873, uint32_t(1)); }); }); set(c2_43481, NM(49), t92880, SITE(60746)); t92880; });
(void)({ const Value t92881 = get(T4_43480, NM(196), SITE(60747)); set(c2_43481, NM(131), t92881, SITE(60748)); t92881; });
(void)({ const double t92882 = 0.7; set(c2_43481, NM(135), Value(t92882), SITE(60749)); t92882; });
(void)({ const Value t92883 = c2_43481; invoke(t92883, NM(132), SITE(60750), nullptr, uint32_t(0)); });
(void)({ const Value t92884 = c2_43481; ({ const Value t92885[] = {add(x_43482, Value((((e_43487 - 3.0) * 0.62) * num(m3_43484)))), Value((num(y_43483) - ((0.95 + (b_43486 * 0.62)) * num(m3_43484)))), Value((0.58 * num(m3_43484))), Value((0.56 * num(m3_43484)))}; invoke(t92884, NM(227), SITE(60751), t92885, uint32_t(4)); }); });
(void)({ const Value t92886 = c2_43481; invoke(t92886, NM(134), SITE(60752), nullptr, uint32_t(0)); });
(void)({ const Value t92887 = c2_43481; invoke(t92887, NM(136), SITE(60753), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t92890 = ({ const Value t92888 = T4_43480; ({ const Value t92889[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t92888, NM(134), SITE(60754), t92889, uint32_t(1)); }); }); set(c2_43481, NM(49), t92890, SITE(60755)); t92890; });
(void)({ const Value t92891 = c2_43481; invoke(t92891, NM(132), SITE(60756), nullptr, uint32_t(0)); });
(void)({ const Value t92892 = c2_43481; ({ const Value t92893[] = {Value((num(x_43482) - (2.25 * num(m3_43484)))), Value((num(y_43483) - (1.56 * num(m3_43484))))}; invoke(t92892, NM(139), SITE(60757), t92893, uint32_t(2)); }); });
(void)({ const Value t92894 = c2_43481; ({ const Value t92895[] = {add(x_43482, Value((2.15 * num(m3_43484)))), Value((num(y_43483) - (1.56 * num(m3_43484))))}; invoke(t92894, NM(138), SITE(60758), t92895, uint32_t(2)); }); });
(void)({ const Value t92896 = c2_43481; ({ const Value t92897[] = {add(x_43482, Value((1.95 * num(m3_43484)))), Value((num(y_43483) - (1.86 * num(m3_43484))))}; invoke(t92896, NM(138), SITE(60759), t92897, uint32_t(2)); }); });
(void)({ const Value t92898 = c2_43481; ({ const Value t92899[] = {Value((num(x_43482) - (2.05 * num(m3_43484)))), Value((num(y_43483) - (1.86 * num(m3_43484))))}; invoke(t92898, NM(138), SITE(60760), t92899, uint32_t(2)); }); });
(void)({ const Value t92900 = c2_43481; invoke(t92900, NM(137), SITE(60761), nullptr, uint32_t(0)); });
(void)({ const Value t92901 = c2_43481; invoke(t92901, NM(134), SITE(60762), nullptr, uint32_t(0)); });
(void)({ const Value t92902 = c2_43481; invoke(t92902, NM(136), SITE(60763), nullptr, uint32_t(0)); });
(void)({ const Value t92903 = K_43478; ({ const Value t92904[] = {add(get(q2_43479, NM(81), SITE(60764)), Value(2.9)), get(q2_43479, NM(74), SITE(60765)), made(SHAPE(1128), {TX(6033), TX(6033), Value(2.0), TX(6033), TX(608), Value((-1.0))})}; invoke(t92903, NM(96), SITE(60766), t92904, uint32_t(3)); }); });
return undefined;
}
// wet2 14835
Value w6629(const Call& c) { (void)c;     Value K_44937 = c[0]; Value i_44938 = c[1]; Value z_44939 = c[2]; 
Value R3_44940 = ({ const Value t97168 = get(({ Value t97166 = get(K_44937, NM(344), SITE(63496)); element(t97166, get(K_44937, NM(345), SITE(63497))); }), NM(394), SITE(63498)); truthy(t97168) ? t97168 : get(({ Value t97167 = get(K_44937, NM(344), SITE(63499)); element(t97167, get(K_44937, NM(347), SITE(63500))); }), NM(394), SITE(63501)); });
return ({ const Value t97172 = R3_44940; !truthy(t97172) ? t97172 : Value(({ Value t97171 = ({ const Value t97169 = get(K_44937, NM(62), SITE(63502)); ({ const Value t97170[] = {get(i_44938, NM(81), SITE(63503)), z_44939}; invoke(t97169, NM(6), SITE(63504), t97170, uint32_t(2)); }); }); less(t97171, Value((num(get(R3_44940, NM(395), SITE(63505))) - 0.5)), 0); })); });
}
// lookout 15889
Value w6715(const Call& c) { Globals& G = *now_; (void)c;     Value K_45343 = c[0]; Value q2_45344 = c[1]; Value T4_45345 = c[2]; 
Value P14_45346 = f89(K_45343, T4_45345, undefined);
(void)({ const Value t98119 = P14_45346; ({ const Value t98120[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t98119, NM(205), SITE(64129), t98120, uint32_t(3)); }); });
(void)({ const Value t98121 = P14_45346; ({ const Value t98122[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t98121, NM(204), SITE(64130), t98122, uint32_t(5)); }); });
(void)({ const Value t98123 = P14_45346; ({ const Value t98124[] = {({ Arr* t98125 = array(2); t98125->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t98125, ({ const Value t98126 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t98127[] = {Value(function(w6716, "", 1, {}, 2))}; invoke(t98126, NM(41), SITE(64131), t98127, uint32_t(1)); }); })); Value{t98125}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t98123, NM(205), SITE(64132), t98124, uint32_t(3)); }); });
(void)({ const Value t98128 = P14_45346; ({ const Value t98129[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t98128, NM(205), SITE(64133), t98129, uint32_t(3)); }); });
if (truthy(({ const Value t98130[] = {K_45343}; call(G.out_496, undefined, t98130, uint32_t(1)); }))) {
{ double e_45348 = 0.0;
for (; (e_45348 < 3.0); (e_45348 = (e_45348 + 1.0))) {
{
const Value t98135 = listOf(({ const Value t98132 = T4_45345; ({ const Value t98133[] = {Value(({ double t98134 = (num(get(q2_45344, NM(81), SITE(64134))) - 2.0); (t98134 + (e_45348 * 1.7)); }))}; invoke(t98132, NM(6), SITE(64135), t98133, uint32_t(1)); }); })); Value x_45349 = element(t98135, 0.0); Value y_45350 = element(t98135, 1.0);
(void)({ const Value t98136 = K_45343; ({ const Value t98137[] = {get(P14_45346, NM(99), SITE(64136)), x_45349, Value((num(y_45350) - (2.9 * num(get(T4_45345, NM(191), SITE(64137)))))), get(T4_45345, NM(191), SITE(64138)), ({ Obj* t98138 = object(8); copyInto(t98138, ({ const Value t98139 = K_45343; ({ const Value t98140[] = {({ Value t98141 = get(q2_45344, NM(78), SITE(64139)); add(t98141, Value(e_45348)); })}; invoke(t98139, NM(323), SITE(64140), t98140, uint32_t(1)); }); })); t98138->put(NM(102), ({ const Value t98142 = T4_45345; ({ const Value t98143[] = {({ Value t98144 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t98144, e_45348); })}; invoke(t98142, NM(134), SITE(64141), t98143, uint32_t(1)); }); })); t98138->put(NM(103), ({ const Value t98145 = T4_45345; ({ const Value t98146[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t98145, NM(134), SITE(64142), t98146, uint32_t(1)); }); })); t98138->put(NM(105), ({ const Value t98147 = T4_45345; ({ const Value t98148[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t98147, NM(134), SITE(64143), t98148, uint32_t(1)); }); })); t98138->put(NM(10), ((e_45348 == 1.0) ? TX(607) : ({ 0.0; undefined; }))); t98138->put(NM(85), Value((truthy(double(i32(e_45348) & i32(1.0))) ? 1.0 : (-1.0)))); t98138->put(NM(195), get(T4_45345, NM(196), SITE(64144))); t98138->put(NM(94), get(K_45343, NM(94), SITE(64145))); Value{t98138}; })}; invoke(t98136, NM(1452), SITE(64146), t98137, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t98149 = P14_45346; ({ const Value t98150[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t98149, NM(204), SITE(64147), t98150, uint32_t(5)); }); });
(void)({ const Value t98151 = P14_45346; ({ const Value t98152[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P14_45346, NM(196), SITE(64148)), Value(1.0)}; invoke(t98151, NM(205), SITE(64149), t98152, uint32_t(3)); }); });
return undefined;
}
// do 18521
Value w6826(const Call& c) { (void)c;     Value q2_45758 = c[0]; 
(void)({ const double t99186 = 0.7; set(q2_45758, NM(180), Value(t99186), SITE(64870)); t99186; });
return undefined;
}
// test 19695
Value w6939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46280 = c[0]; Value z0_46281 = c[1]; Value z_46282 = c[2]; Value h4_46283 = c[3]; Value list4_46284 = c[4]; Value gap3_46285 = c[5]; 
double slack_46286 = 99.0; double first3_46287 = 0.0;
Value us_46288 = ({ const Value t100546 = list4_46284; ({ const Value t100547[] = {Value(function(w6940, "", 1, {self}, 2))}; invoke(t100546, NM(326), SITE(66335), t100547, uint32_t(1)); }); }); Value back4_46289 = (({ Value t100554 = ({ Value t100552; t100552 = ({ const Value t100553 = us_46288; if (t100553.none()) goto L100551; get(t100553, NM(82), SITE(66338)); }); L100551: t100552; }); equal(t100554, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t100550 = get(us_46288, NM(82), SITE(66336)); add(t100550, ({ const Value t100548 = self; ({ const Value t100549[] = {o_46280, Value((num(z_46282) - num(z0_46281)))}; invoke(t100548, NM(2444), SITE(66337), t100549, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t100555(list4_46284); t100555.next();) { Value e_46291 = t100555.now();
{
if ((!equal(e_46291, us_46288) && less(get(e_46291, NM(1145), SITE(66339)), back4_46289, 1))) {
continue;
}
bool free4_46292 = (({ double t100556 = (num(z_46282) - num(h4_46283)); (t100556 >= (num(add(get(e_46291, NM(169), SITE(66340)), gap3_46285)) - 0.01)); }) || ({ Value t100557 = add(z_46282, h4_46283); less(t100557, Value(((num(get(e_46291, NM(100), SITE(66341))) - num(gap3_46285)) + 0.01)), 2); })); bool up6_46293 = less(z_46282, Value((num(({ Value t100558 = get(e_46291, NM(100), SITE(66342)); add(t100558, get(e_46291, NM(169), SITE(66343))); })) / 2.0)), 1); double d_46294 = (up6_46293 ? (num(add(add(get(e_46291, NM(169), SITE(66344)), h4_46283), Value(0.05))) - num(z0_46281)) : (num(z0_46281) - ((num(get(e_46291, NM(100), SITE(66345))) - num(h4_46283)) - 0.05)));
if ((free4_46292 && (d_46294 <= 0.0))) {
continue;
}
if (free4_46292) {
{
double s2_46296 = ({ Value t100561 = get(e_46291, NM(1145), SITE(66346)); (num(t100561) - num(({ const Value t100559 = self; ({ const Value t100560[] = {o_46280, Value(d_46294)}; invoke(t100559, NM(2444), SITE(66347), t100560, uint32_t(2)); }); }))); });
if ((s2_46296 >= 0.0)) {
{
if ((s2_46296 < slack_46286)) {
(void)(slack_46286 = s2_46296);
}
continue;
}
}
}
}
if (equal(e_46291, us_46288)) {
return null;
}
double into2_46295 = (less(z_46282, z0_46281, 1) ? (((num(get(e_46291, NM(100), SITE(66348))) - num(h4_46283)) - 0.1) - num(z0_46281)) : (((num(z0_46281) - num(get(e_46291, NM(169), SITE(66349)))) - num(h4_46283)) - 0.1));
if ((into2_46295 <= 0.0)) {
return null;
}
(void)(first3_46287 = ({ double t100565 = first3_46287; Jmax(t100565, (({ Value t100564 = add(get(e_46291, NM(1146), SITE(66350)), Value(0.05)); (num(t100564) - num(({ const Value t100562 = self; ({ const Value t100563[] = {o_46280, Value(into2_46295)}; invoke(t100562, NM(2444), SITE(66351), t100563, uint32_t(2)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t100566 = first3_46287; set(self, NM(431), Value(t100566), SITE(66352)); t100566; });
return (((slack_46286 < 0.0) || ({ double t100567 = first3_46287; (t100567 > slack_46286); })) ? null : Value(slack_46286));
}
// waits 20126
Value w6983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46533 = c[0]; Value t_46534 = c[1]; 
return ({ const bool t101125 = (less(t_46534, ({ const Value t101120 = self; ({ const Value t101121[] = {o_46533}; invoke(t101120, NM(1607), SITE(66872), t101121, uint32_t(1)); }); }), 1) && less(t_46534, Value(13.0), 0)); !t101125 ? Value(t101125) : ({ const Value t101123 = o_46533; Value t101122 = get(t101123, NM(2579), SITE(66873)); if (t101122.none()) { t101122 = Value(less(({ const Value t101124 = get(self, NM(798), SITE(66875)); invoke(t101124, NM(1274), SITE(66876), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t101123, NM(2579), t101122, SITE(66874)); } t101122; }); });
}
// drive 21706
Value w7079(const Call& c) { Globals& G = *now_; (void)c;     Value t_47110 = c[0]; 
return made(SHAPE(1240), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t103014[] = {Value((num(t_47110) * 5.0))}; call(G.sin2_668, undefined, t103014, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t103015[] = {Value((num(t_47110) * 0.8))}; call(G.sin2_668, undefined, t103015, uint32_t(1)); }))))});
}
// sittalk 21707
Value w7080(const Call& c) { Globals& G = *now_; (void)c;     Value t_47111 = c[0]; 
return made(SHAPE(1241), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t103016[] = {Value((num(t_47111) * 2.2))}; call(G.sin2_668, undefined, t103016, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t103017[] = {Value((num(t_47111) * 3.0))}; call(G.sin2_668, undefined, t103017, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t103018[] = {Value((num(t_47111) * 2.0))}; call(G.sin2_668, undefined, t103018, uint32_t(1)); }))))});
}
// under 21712
Value w7085(const Call& c) { Globals& G = *now_; (void)c;     Value t_47116 = c[0]; 
return made(SHAPE(1243), {Value(0.14), Value(((-num(G.PI3_673)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t103023[] = {Value((num(t_47116) * 5.0))}; call(G.sin2_668, undefined, t103023, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// squeeze 21738
Value w7096(const Call& c) { Globals& G = *now_; (void)c;     Value t_47132 = c[0]; 
double u_47133 = (0.5 + (0.5 * num(({ const Value t103063[] = {Value((num(t_47132) * 2.6))}; call(G.sin2_668, undefined, t103063, uint32_t(1)); }))));
return made(SHAPE(1250), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_47133))), Value((-0.26))}), Value((0.08 * num(({ const Value t103064[] = {Value((num(t_47132) * 5.0))}; call(G.sin2_668, undefined, t103064, uint32_t(1)); })))), Value((0.03 * num(({ const Value t103065[] = {Value((num(t_47132) * 2.6))}; call(G.sin2_668, undefined, t103065, uint32_t(1)); }))))});
}
// shoulder 21771
Value w7117(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(566), {listed({Value(0.08), Value(0.2)}), G.E_682, Value(0.06)});
}
// furry 24544
Value w7203(const Call& c) { Globals& G = *now_; (void)c;     Value l_47376 = c[0]; Value i_47377 = c[1]; Value j_47378 = c[2]; Value len_47379 = c[3]; Value gap3_47380 = c[4]; 
Value s2_47381 = Value(array());
{ double n3_47382 = 0.0;
for (; ({ double t103445 = n3_47382; less(Value(t103445), lengthOf(l_47376, SITE(69210)), 0); }); (n3_47382 = (n3_47382 + 1.0))) {
{
Value a2_47383 = element(l_47376, n3_47382); Value b_47384 = element(l_47376, ({ double t103446 = (n3_47382 + 1.0); Jmod(t103446, num(lengthOf(l_47376, SITE(69211)))); }));
if ((less(Value(n3_47382), i_47377, 0) || less(Value(n3_47382), j_47378, 3))) {
{
(void)({ const Value t103447 = s2_47381; ({ const Value t103448[] = {glue({TX(1751), element(a2_47383, 0.0), TX(183), element(a2_47383, 1.0)})}; invoke(t103447, NM(5), SITE(69212), t103448, uint32_t(1)); }); });
continue;
}
}
double d_47385 = ({ double t103451 = ({ Value t103449 = element(b_47384, 0.0); (num(t103449) - num(element(a2_47383, 0.0))); }); Jhypot(t103451, ({ Value t103450 = element(b_47384, 1.0); (num(t103450) - num(element(a2_47383, 1.0))); })); }); Value k_47386 = ({ const Value t103452[] = {Value(1.0), Value(Jround((d_47385 / num(gap3_47380))))}; call(G.max4_742, undefined, t103452, uint32_t(2)); }); double u_47387 = (({ Value t103453 = element(b_47384, 0.0); (num(t103453) - num(element(a2_47383, 0.0))); }) / d_47385); double v_47388 = (({ Value t103454 = element(b_47384, 1.0); (num(t103454) - num(element(a2_47383, 1.0))); }) / d_47385);
{ double e_47389 = 0.0;
for (; less(Value(e_47389), k_47386, 0); (e_47389 = (e_47389 + 1.0))) {
{
Value x_47390 = ({ const Value t103456[] = {element(a2_47383, 0.0), element(b_47384, 0.0), Value((e_47389 / num(k_47386)))}; call(G.mix_26, undefined, t103456, uint32_t(3)); }); Value y_47391 = ({ const Value t103457[] = {element(a2_47383, 1.0), element(b_47384, 1.0), Value((e_47389 / num(k_47386)))}; call(G.mix_26, undefined, t103457, uint32_t(3)); }); double h4_47392 = (num(len_47379) * (0.7 + (0.6 * num(({ const Value t103458[] = {Value(n3_47382), Value(e_47389), Value(5.0)}; call(G.hash_29, undefined, t103458, uint32_t(3)); }))))); double r_47393 = (d_47385 / num(k_47386));
(void)({ const Value t103459 = s2_47381; ({ const Value t103460[] = {glue({TX(1751), ({ const Value t103461 = x_47390; ({ const Value t103462[] = {Value(4.0)}; invoke(t103461, NM(145), SITE(69213), t103462, uint32_t(1)); }); }), TX(183), ({ const Value t103463 = y_47391; ({ const Value t103464[] = {Value(4.0)}; invoke(t103463, NM(145), SITE(69214), t103464, uint32_t(1)); }); }), TX(1501), ({ const Value t103465 = Value((num(add(x_47390, Value(((u_47387 * r_47393) * 0.5)))) - ((v_47388 * h4_47392) * 0.6))); ({ const Value t103466[] = {Value(4.0)}; invoke(t103465, NM(145), SITE(69215), t103466, uint32_t(1)); }); }), TX(183), ({ const Value t103467 = add(add(y_47391, Value(((v_47388 * r_47393) * 0.5))), Value(((u_47387 * h4_47392) * 0.6))); ({ const Value t103468[] = {Value(4.0)}; invoke(t103467, NM(145), SITE(69216), t103468, uint32_t(1)); }); }), TX(183), ({ const Value t103469 = Value((num(add(x_47390, Value(((u_47387 * r_47393) * 1.15)))) - (v_47388 * h4_47392))); ({ const Value t103470[] = {Value(4.0)}; invoke(t103469, NM(145), SITE(69217), t103470, uint32_t(1)); }); }), TX(183), ({ const Value t103471 = add(add(y_47391, Value(((v_47388 * r_47393) * 1.15))), Value((u_47387 * h4_47392))); ({ const Value t103472[] = {Value(4.0)}; invoke(t103471, NM(145), SITE(69218), t103472, uint32_t(1)); }); })})}; invoke(t103459, NM(5), SITE(69219), t103460, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(2295), ({ const Value t103475 = ({ const Value t103473 = s2_47381; ({ const Value t103474[] = {TX(26)}; invoke(t103473, NM(42), SITE(69220), t103474, uint32_t(1)); }); }); ({ const Value t103476[] = {Value(1.0)}; invoke(t103475, NM(187), SITE(69221), t103476, uint32_t(1)); }); })), TX(3404));
}
// dome 25359
Value w7222(const Call& c) { (void)c;     Value s2_47448 = c[0]; 
Value n3_47449 = ({ const Value t103579 = ({ const Value t103578 = ({ const Value t103576 = s2_47448; ({ const Value t103577[] = {regex(TX(6193), "g")}; invoke(t103576, NM(1014), SITE(69273), t103577, uint32_t(1)); }); }); truthy(t103578) ? t103578 : Value(array()); }); ({ const Value t103580[] = {global(NM(1012), SITE(69274))}; invoke(t103579, NM(41), SITE(69275), t103580, uint32_t(1)); }); }); Value l_47450 = Value(array());
{ double i_47455 = 0.0;
for (; ({ double t103582 = (i_47455 + 1.0); less(Value(t103582), lengthOf(n3_47449, SITE(69276)), 0); }); (void)(i_47455 = (i_47455 + 2.0))) {
if (less(element(n3_47449, (i_47455 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t103583 = l_47450; ({ const Value t103584[] = {listed({element(n3_47449, i_47455), element(n3_47449, (i_47455 + 1.0))})}; invoke(t103583, NM(5), SITE(69277), t103584, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_47450, SITE(69278)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_47451 = ({ const Value t103585 = l_47450; ({ const Value t103586[] = {Value(function(w7223, "", 1, {}, 2))}; invoke(t103585, NM(41), SITE(69279), t103586, uint32_t(1)); }); }); Value b_47452 = ({ const Value t103587 = l_47450; ({ const Value t103588[] = {Value(function(w7224, "", 1, {}, 2))}; invoke(t103587, NM(41), SITE(69280), t103588, uint32_t(1)); }); }); double X_47453 = (num(({ Value t103593 = ({ const Value t103589 = global(NM(39), SITE(69281)); ({ Arr* t103590 = array(1); spread(t103590, a2_47451); const Value t103590r = invoke(t103589, NM(251), SITE(69282), t103590->a, uint32_t(t103590->n)); keep(t103590); t103590r; }); }); add(t103593, ({ const Value t103591 = global(NM(39), SITE(69283)); ({ Arr* t103592 = array(1); spread(t103592, a2_47451); const Value t103592r = invoke(t103591, NM(252), SITE(69284), t103592->a, uint32_t(t103592->n)); keep(t103592); t103592r; }); })); })) / 2.0); double Y_47454 = (num(({ Value t103598 = ({ const Value t103594 = global(NM(39), SITE(69285)); ({ Arr* t103595 = array(1); spread(t103595, b_47452); const Value t103595r = invoke(t103594, NM(251), SITE(69286), t103595->a, uint32_t(t103595->n)); keep(t103595); t103595r; }); }); add(t103598, ({ const Value t103596 = global(NM(39), SITE(69287)); ({ Arr* t103597 = array(1); spread(t103597, b_47452); const Value t103597r = invoke(t103596, NM(252), SITE(69288), t103597->a, uint32_t(t103597->n)); keep(t103597); t103597r; }); })); })) / 2.0);
return listed({Value(X_47453), Value(Y_47454), Value(((num(({ const Value t103599 = global(NM(39), SITE(69289)); ({ Arr* t103600 = array(1); spread(t103600, ({ const Value t103601 = l_47450; ({ const Value t103602[] = {Value(function(w7225, "", 1, {Value(X_47453), Value(Y_47454)}, 2))}; invoke(t103601, NM(41), SITE(69290), t103602, uint32_t(1)); }); })); const Value t103600r = invoke(t103599, NM(252), SITE(69291), t103600->a, uint32_t(t103600->n)); keep(t103600); t103600r; }); })) * 0.9) + 0.012))});
}
// function 25831
Value w7258(const Call& c) { Globals& G = *now_; (void)c;   const Value i_47626 = c.fn->held_()[0]; const Value X_47619 = c.fn->held_()[1]; const Value R3_47622 = c.fn->held_()[2];  Value d_47627 = c[0]; 
return Value(({ double t103932 = std::fabs(((({ Value t103931 = get(i_47626, NM(81), SITE(69547)); (num(t103931) - num(get(G.STOP_527, NM(127), SITE(69548)))); }) - num(d_47627)) - num(X_47619))); less(Value(t103932), add(R3_47622, Value(8.0)), 0); }));
}
// inside9 26331
Value f7333(Value S37_47845, Value k_47848) { 
return lengthOf(({ const Value t104509 = get(S37_47845, NM(156), SITE(70023)); ({ const Value t104510[] = {Value(function(w7334, "", 1, {k_47848}, 2))}; invoke(t104509, NM(4), SITE(70024), t104510, uint32_t(1)); }); }), SITE(70025));
}
// function 27879
Value w7433(const Call& c) { (void)c;     Value q2_48241 = c[0]; 
return Value(!truthy(get(q2_48241, NM(825), SITE(71397))));
}
// function 32616
Value w7543(const Call& c) { (void)c;   const Value S37_48523 = c.fn->held_()[0]; const bool walks_48526 = truthy(c.fn->held_()[1]); const Value to_48533 = c.fn->held_()[2];  Value b_48543 = c[0]; Value i_48544 = c[1]; 
return ({ const Value t107953 = Value(function(w7544, "", 0, {S37_48523, i_48544, b_48543, Value(walks_48526), to_48533}, 0)); call(t107953, undefined, nullptr, uint32_t(0)); });
}
// function 32827
Value w7563(const Call& c) { (void)c;   const Value S37_48596 = c.fn->held_()[0];  Value a2_48601 = c[0]; Value i_48602 = c[1]; 
return ({ const Value t108400 = a2_48601; ({ const Value t108401[] = {Value(({ double t108402 = (num(get(S37_48596, NM(0), SITE(73044))) - 1.6); (t108402 + (num(i_48602) * 0.75)); })), ({ Value t108403 = get(S37_48596, NM(74), SITE(73045)); add(t108403, Value((0.05 * double(i32(num(i_48602)) & i32(1.0))))); })}; invoke(t108400, NM(886), SITE(73046), t108401, uint32_t(2)); }); });
}
// function 34311
Value w7671(const Call& c) { (void)c;     Value g_48946 = c[0]; 
return ({ const Value t109608 = get(g_48946, NM(1313), SITE(74125)); !truthy(t109608) ? t109608 : Value(!truthy(get(g_48946, NM(896), SITE(74126)))); });
}
// box 34657
Value w7747(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49190 = c.fn->held_()[0]; const Value X_49192 = c.fn->held_()[1]; const Value Y_49193 = c.fn->held_()[2]; const Value m3_49188 = c.fn->held_()[3]; const Value line8_49189 = c.fn->held_()[4]; const Value x_49186 = c.fn->held_()[5]; const Value d_49191 = c.fn->held_()[6]; const Value y_49187 = c.fn->held_()[7];  Value u_49196 = c[0]; Value v_49197 = c[1]; Value w_49198 = c[2]; Value h4_49199 = c[3]; Value col_49200 = c[4]; Value t110200 = c[5]; if (t110200.undef()) t110200 = Value(true); Value ink_49201 = t110200; 
(void)({ const Value t110201 = c2_49190; invoke(t110201, NM(132), SITE(74657), nullptr, uint32_t(0)); });
(void)({ const Value t110202 = c2_49190; ({ const Value t110203[] = {({ const Value t110204[] = {f7745(u_49196, x_49186, m3_49188, d_49191), f7745(add(u_49196, w_49198), x_49186, m3_49188, d_49191)}; call(G.min8_973, undefined, t110204, uint32_t(2)); }), Value(f7746(add(v_49197, h4_49199), y_49187, m3_49188)), Value((num(({ const Value t110205[] = {w_49198}; call(G.abs7_975, undefined, t110205, uint32_t(1)); })) * num(m3_49188))), Value((num(h4_49199) * num(m3_49188)))}; invoke(t110202, NM(227), SITE(74658), t110203, uint32_t(4)); }); });
(void)({ const Value t110206 = col_49200; set(c2_49190, NM(49), t110206, SITE(74659)); t110206; });
(void)({ const Value t110207 = c2_49190; invoke(t110207, NM(134), SITE(74660), nullptr, uint32_t(0)); });
if (truthy(ink_49201)) {
{
(void)({ const Value t110208 = line8_49189; set(c2_49190, NM(131), t110208, SITE(74661)); t110208; });
(void)({ const double t110209 = 0.8; set(c2_49190, NM(135), Value(t110209), SITE(74662)); t110209; });
(void)({ const Value t110210 = c2_49190; invoke(t110210, NM(136), SITE(74663), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// step 35140
Value w7820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_49748 = c[0]; 
double dt_49749 = (({ Value t110975 = get(self, NM(94), SITE(75045)); equal(t110975, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t110974 = get(st4_49748, NM(94), SITE(75043)); (num(t110974) - num(get(self, NM(94), SITE(75044)))); })); bool jump_49750 = (((({ Value t110976 = get(self, NM(94), SITE(75046)); equal(t110976, ({ 0.0; undefined; })); }) || (dt_49749 < 0.0)) || (dt_49749 > 2.0)) || ({ double t110979 = std::fabs(({ double t110978 = ({ Value t110977 = get(st4_49748, NM(81), SITE(75047)); (num(t110977) - num(get(self, NM(81), SITE(75048)))); }); (t110978 - (num(get(st4_49748, NM(141), SITE(75049))) * dt_49749)); })); (t110979 > (60.0 + std::fabs(num(get(st4_49748, NM(141), SITE(75050)))))); }));
(void)({ const Value t110980 = get(st4_49748, NM(94), SITE(75051)); set(self, NM(94), t110980, SITE(75052)); t110980; });
(void)({ const Value t110981 = get(st4_49748, NM(81), SITE(75053)); set(self, NM(81), t110981, SITE(75054)); t110981; });
if (jump_49750) {
{
(void)({ const double t110982 = 0.0; set(get(self, NM(156), SITE(75055)), NM(7), Value(t110982), SITE(75056)); t110982; });
(void)({ const double t110984 = Jmod(std::fabs(({ double t110983 = (Jround(num(get(st4_49748, NM(81), SITE(75057)))) * 13.0); (t110983 + Jround(num(get(st4_49748, NM(94), SITE(75058))))); })), 1000000.0); set(self, NM(86), Value(t110984), SITE(75059)); t110984; });
(void)({ const double t110986 = (4.0 * num(({ const Value t110985 = self; invoke(t110985, NM(1274), SITE(75060), nullptr, uint32_t(0)); }))); set(self, NM(822), Value(t110986), SITE(75061)); t110986; });
if (less(({ const Value t110987 = self; invoke(t110987, NM(1274), SITE(75062), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t110988 = self; ({ const Value t110989[] = {st4_49748, Value(true)}; invoke(t110988, NM(2619), SITE(75063), t110989, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110990 = self; const Value t110992 = get(t110990, NM(822), SITE(75064)); const double t110993 = (num(t110992) - num(({ const Value t110994[] = {Value(dt_49749), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t110994, uint32_t(3)); }))); set(t110990, NM(822), Value(t110993), SITE(75065)); t110993; });
if (less(get(self, NM(822), SITE(75066)), Value(0.0), 0)) {
{
(void)({ const Value t110997 = ({ const Value t110995[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t110996 = self; invoke(t110996, NM(1274), SITE(75067), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix_26, undefined, t110995, uint32_t(3)); }); set(self, NM(822), t110997, SITE(75068)); t110997; });
(void)({ const Value t110998 = self; ({ const Value t110999[] = {st4_49748, Value(false)}; invoke(t110998, NM(2619), SITE(75069), t110999, uint32_t(2)); }); });
}
}
{ double i_49751 = (num(lengthOf(get(self, NM(156), SITE(75070)), SITE(75071))) - 1.0);
for (; (i_49751 >= 0.0); (i_49751 = (i_49751 - 1.0))) {
{
Value g_49752 = ({ Value t111001 = get(self, NM(156), SITE(75072)); element(t111001, i_49751); });
(void)({ const Value t111002 = g_49752; const Value t111004 = get(t111002, NM(93), SITE(75073)); const Value t111005 = add(t111004, ({ const Value t111006[] = {Value(dt_49749), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t111006, uint32_t(3)); })); set(t111002, NM(93), t111005, SITE(75074)); t111005; });
double blow3_49753 = (equal(get(get(g_49752, NM(956), SITE(75076)), NM(957), SITE(75077)), TX(6315)) ? 0.0 : ((-num(({ const Value t111007 = get(st4_49748, NM(237), SITE(75075)); truthy(t111007) ? t111007 : Value(0.0); }))) / 0.72));
if (less(get(g_49752, NM(93), SITE(75078)), Value(150.0), 1)) {
(void)({ const Value t111008 = g_49752; const Value t111010 = get(t111008, NM(141), SITE(75079)); const double t111011 = (num(t111010) * (1.0 + (0.02 * num(({ const Value t111012[] = {Value(dt_49749), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t111012, uint32_t(3)); }))))); set(t111008, NM(141), Value(t111011), SITE(75080)); t111011; });
}
if (truthy(get(get(g_49752, NM(956), SITE(75081)), NM(959), SITE(75082)))) {
{
double c2_49755 = ((({ Value t111013 = get(g_49752, NM(93), SITE(75083)); less(t111013, get(g_49752, NM(404), SITE(75084)), 1); }) && ({ Value t111014 = get(g_49752, NM(93), SITE(75085)); less(t111014, get(g_49752, NM(892), SITE(75086)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t111015 = g_49752; const Value t111017 = get(t111015, NM(99), SITE(75087)); const Value t111018 = add(t111017, ({ const Value t111019[] = {Value((c2_49755 - num(get(g_49752, NM(99), SITE(75088))))), Value(((-dt_49749) * 0.5)), Value((dt_49749 * 0.5))}; call(G.clamp_25, undefined, t111019, uint32_t(3)); })); set(t111015, NM(99), t111018, SITE(75089)); t111018; });
(void)({ const Value t111020 = g_49752; const Value t111022 = get(t111020, NM(76), SITE(75090)); const Value t111023 = add(t111022, Value(((({ double t111025 = ({ Value t111024 = get(g_49752, NM(141), SITE(75091)); (num(t111024) * num(get(g_49752, NM(85), SITE(75092)))); }); (t111025 * (1.0 - num(get(g_49752, NM(99), SITE(75093))))); }) + blow3_49753) * dt_49749))); set(t111020, NM(76), t111023, SITE(75094)); t111023; });
(void)({ const Value t111026 = g_49752; const Value t111028 = get(t111026, NM(100), SITE(75095)); const Value t111029 = add(t111028, Value(({ double t111032 = ({ double t111031 = ({ double t111030 = (num(get(g_49752, NM(99), SITE(75096))) * dt_49749); (t111030 * num(get(g_49752, NM(141), SITE(75097)))); }); (t111031 / num(get(g_49752, NM(65), SITE(75098)))); }); (t111032 * num(get(g_49752, NM(505), SITE(75099)))); }))); set(t111026, NM(100), t111029, SITE(75100)); t111029; });
}
} else {
(void)({ const Value t111033 = g_49752; const Value t111035 = get(t111033, NM(76), SITE(75101)); const Value t111036 = add(t111035, Value((({ double t111040 = (({ Value t111037 = get(g_49752, NM(141), SITE(75102)); (num(t111037) * num(get(g_49752, NM(85), SITE(75103)))); }) + blow3_49753); (t111040 + (truthy(get(get(g_49752, NM(956), SITE(75108)), NM(335), SITE(75109))) ? (4.0 * std::sin(num(({ double t111039 = ({ Value t111038 = get(g_49752, NM(93), SITE(75104)); (num(t111038) * num(get(get(g_49752, NM(956), SITE(75105)), NM(335), SITE(75106)))); }); add(Value(t111039), get(g_49752, NM(2361), SITE(75107))); })))) : 0.0)); }) * dt_49749))); set(t111033, NM(76), t111036, SITE(75110)); t111036; });
}
double x_49754 = ({ double t111042 = ({ Value t111041 = get(g_49752, NM(76), SITE(75111)); (num(t111041) - num(get(st4_49748, NM(81), SITE(75112)))); }); (t111042 / num(get(g_49752, NM(74), SITE(75113)))); });
(void)({ const Value t111043 = g_49752; const Value t111045 = get(t111043, NM(176), SITE(75114)); const Value t111046 = add(t111045, Value((num(get(g_49752, NM(614), SITE(75115))) * dt_49749))); set(t111043, NM(176), t111046, SITE(75116)); t111046; });
if (less(get(g_49752, NM(614), SITE(75117)), Value(0.4), 1)) {
(void)({ const Value t111047 = g_49752; const Value t111049 = get(t111047, NM(614), SITE(75118)); const double t111050 = (num(t111049) - (dt_49749 * 0.25)); set(t111047, NM(614), Value(t111050), SITE(75119)); t111050; });
}
if ((less(Value(x_49754), add(({ Value t111052 = get(st4_49748, NM(264), SITE(75120)); add(t111052, Value(({ Value t111051 = get(g_49752, NM(705), SITE(75121)); (num(t111051) / num(get(g_49752, NM(74), SITE(75122)))); }))); }), Value(1.2)), 1) || (x_49754 < (({ double t111054 = (-num(get(st4_49748, NM(37), SITE(75123)))); (t111054 - ({ Value t111053 = get(g_49752, NM(705), SITE(75124)); (num(t111053) / num(get(g_49752, NM(74), SITE(75125)))); })); }) - 1.2)))) {
(void)({ const Value t111055 = get(self, NM(156), SITE(75126)); ({ const Value t111056[] = {Value(i_49751), Value(1.0)}; invoke(t111055, NM(284), SITE(75127), t111056, uint32_t(2)); }); });
}
}
} }
return self;
}
// ease4 37334
Value w7887(const Call& c) { (void)c;     Value v_50089 = c[0]; 
(void)(v_50089 = (less(v_50089, Value(0.0), 0) ? Value(0.0) : (less(v_50089, Value(1.0), 1) ? Value(1.0) : v_50089)));
return Value(({ double t112018 = ({ Value t112017 = v_50089; (num(t112017) * num(v_50089)); }); (t112018 * (3.0 - (2.0 * num(v_50089)))); }));
}
// draw 37860
Value w7899(const Call& c) { Globals& G = *now_; (void)c;     Value x_50149 = c[0]; Value w_50150 = c[1]; Value h4_50151 = c[2]; Value r_50152 = c[3]; 
(void)({ const Value t112104 = TX(6343); set(x_50149, NM(49), t112104, SITE(75974)); t112104; });
(void)({ const Value t112105 = x_50149; ({ const Value t112106[] = {Value(0.0), Value(0.0), w_50150, h4_50151}; invoke(t112105, NM(235), SITE(75975), t112106, uint32_t(4)); }); });
(void)({ const Value t112107[] = {x_50149, w_50150, h4_50151, r_50152, listed({TX(6344), TX(6345), TX(6346), TX(6347)}), Value(26.0), Value(0.35)}; call(G.cloudy_1070, undefined, t112107, uint32_t(7)); });
{ double i_50153 = 0.0;
for (; (i_50153 < 150.0); (i_50153 = (i_50153 + 1.0))) {
{
Value t_50154 = call(r_50152, undefined, nullptr, uint32_t(0)); double X_50155 = (num(w_50150) * num(t_50154)); double Y_50156 = ({ double t112111 = (num(h4_50151) * (0.62 - (0.3 * num(t_50154)))); (t112111 + ({ double t112110 = ({ double t112109 = (num(h4_50151) * 0.3); (t112109 * (num(call(r_50152, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t112110 * num(call(r_50152, undefined, nullptr, uint32_t(0)))); })); }); double R3_50157 = (num(h4_50151) * (0.05 + (0.16 * num(call(r_50152, undefined, nullptr, uint32_t(0)))))); Value g_50158 = ({ const Value t112112 = x_50149; ({ const Value t112113[] = {Value(X_50155), Value(Y_50156), Value(0.0), Value(X_50155), Value(Y_50156), Value(R3_50157)}; invoke(t112112, NM(236), SITE(75976), t112113, uint32_t(6)); }); });
(void)({ const Value t112114 = g_50158; ({ const Value t112115[] = {Value(0.0), TX(6348)}; invoke(t112114, NM(226), SITE(75977), t112115, uint32_t(2)); }); });
(void)({ const Value t112116 = g_50158; ({ const Value t112117[] = {Value(1.0), TX(6349)}; invoke(t112116, NM(226), SITE(75978), t112117, uint32_t(2)); }); });
(void)({ const Value t112118 = g_50158; set(x_50149, NM(49), t112118, SITE(75979)); t112118; });
(void)({ const Value t112119 = x_50149; ({ const Value t112120[] = {Value((X_50155 - R3_50157)), Value((Y_50156 - R3_50157)), Value((2.0 * R3_50157)), Value((2.0 * R3_50157))}; invoke(t112119, NM(235), SITE(75980), t112120, uint32_t(4)); }); });
}
} }
{ double i_50159 = 0.0;
for (; (i_50159 < 520.0); (i_50159 = (i_50159 + 1.0))) {
{
(void)({ const double t112122 = (0.3 + (0.7 * num(call(r_50152, undefined, nullptr, uint32_t(0))))); set(x_50149, NM(151), Value(t112122), SITE(75981)); t112122; });
(void)({ const Value t112124 = ({ Value t112123 = listed({TX(252), TX(6350), TX(6351)}); element(t112123, Jmod(i_50159, 3.0)); }); set(x_50149, NM(49), t112124, SITE(75982)); t112124; });
double s2_50160 = ((Jpow(num(call(r_50152, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t112125 = x_50149; invoke(t112125, NM(132), SITE(75983), nullptr, uint32_t(0)); });
(void)({ const Value t112126 = x_50149; ({ const Value t112127[] = {Value((num(call(r_50152, undefined, nullptr, uint32_t(0))) * num(w_50150))), Value((num(call(r_50152, undefined, nullptr, uint32_t(0))) * num(h4_50151))), Value(s2_50160), Value(0.0), Value(7.0)}; invoke(t112126, NM(146), SITE(75984), t112127, uint32_t(5)); }); });
(void)({ const Value t112128 = x_50149; invoke(t112128, NM(134), SITE(75985), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t112129 = 1.0; set(x_50149, NM(151), Value(t112129), SITE(75986)); t112129; });
return undefined;
}
// function 38226
Value w7932(const Call& c) { (void)c;     Value q2_50308 = c[0]; 
return ({ const Value t112433 = q2_50308; invoke(t112433, NM(1025), SITE(76130), nullptr, uint32_t(0)); });
}
// dice3 42961
Value w7986(const Call& c) { (void)c;     Box* seed2_50470 = box(c[0]); 
return Value(function(w7987, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_50470), 0)}, 2));
}
// function 43159
Value w8004(const Call& c) { (void)c;     Value q2_50601 = c[0]; 
return ({ const Value t113040 = get(q2_50601, NM(1520), SITE(76568)); truthy(t113040) ? t113040 : Value(0.0); });
}
// bumps 43574
Value w8093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51029 = c[0]; Value b_51030 = c[1]; 
Value out7_51031 = Value(array());
{ Box* j_51032 = box(({ const Value t113856[] = {Value((num(a2_51029) / G.CELL7_1145))}; call(G.floor4_1149, undefined, t113856, uint32_t(1)); }));
for (bool t113855 = false;; t113855 = true) { if (t113855) { j_51032 = box(j_51032->v); (j_51032->v = Value((num(j_51032->v) + 1.0)));
 } if (!less(Value(({ Value t113857 = j_51032->v; (num(t113857) * G.CELL7_1145); })), b_51030, 0)) break;
for (Walk t113858(({ const Value t113859 = self; ({ const Value t113860[] = {get(self, NM(766), SITE(76902)), j_51032->v, Value(function(w8094, "", 0, {Value(reinterpret_cast<uint64_t>(j_51032), 0), self}, 2)), Value(200.0)}; invoke(t113859, NM(606), SITE(76903), t113860, uint32_t(4)); }); })); t113858.next();) { Value s2_51040 = t113858.now();
if (((less(s2_51040, a2_51029, 3) && less(s2_51040, b_51030, 0)) && (!truthy(lengthOf(out7_51031, SITE(76904))) || ((num(s2_51040) - num(({ const Value t113861 = out7_51031; ({ const Value t113862[] = {Value((-1.0))}; invoke(t113861, NM(6), SITE(76905), t113862, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t113863 = out7_51031; ({ const Value t113864[] = {s2_51040}; invoke(t113863, NM(5), SITE(76906), t113864, uint32_t(1)); }); });
}
}
} }
return out7_51031;
}
// soilWet 43833
Value w8108(const Call& c) { (void)c;     Value w_51111 = c[0]; 
return Value(equal(get(get(w_51111, NM(62), SITE(76970)), NM(1), SITE(76971)), TX(58)));
}
// field 46102
Value w8221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_51930 = c[0]; Value s2_51931 = c[1]; Value t_51932 = c[2]; Value o_51933 = c[3]; Value F6_51934 = c[4]; 
Value n1_51935 = ({ const Value t115346[] = {get(self, NM(72), SITE(77692)), Value(111.0), Value(({ double t115347 = (num(t_51932) * 0.31); (t115347 + (num(s2_51931) / 61000.0)); }))}; call(G.noise_30, undefined, t115346, uint32_t(3)); }); Value n22_51936 = ({ const Value t115348[] = {get(self, NM(72), SITE(77693)), Value(112.0), Value(({ double t115349 = (num(t_51932) * 0.23); (t115349 - (num(s2_51931) / 83000.0)); }))}; call(G.noise_30, undefined, t115348, uint32_t(3)); }); Value n3_51937 = ({ const Value t115350[] = {get(self, NM(72), SITE(77694)), Value(113.0), Value(({ double t115351 = (num(t_51932) * 0.37); (t115351 + (num(s2_51931) / 47000.0)); }))}; call(G.noise_30, undefined, t115350, uint32_t(3)); });
if (equal(name_51930, TX(6423))) {
{
(void)({ const Value t115352 = get(o_51933, NM(159), SITE(77695)); set(F6_51934, NM(159), t115352, SITE(77696)); t115352; });
(void)({ const Value t115353 = get(o_51933, NM(799), SITE(77697)); set(F6_51934, NM(69), t115353, SITE(77698)); t115353; });
(void)({ const Value t115354 = get(o_51933, NM(337), SITE(77699)); set(F6_51934, NM(337), t115354, SITE(77700)); t115354; });
(void)({ const Value t115355 = get(o_51933, NM(70), SITE(77701)); set(F6_51934, NM(70), t115355, SITE(77702)); t115355; });
(void)({ const Value t115356 = get(o_51933, NM(285), SITE(77703)); set(F6_51934, NM(237), t115356, SITE(77704)); t115356; });
(void)({ const Value t115357 = get(o_51933, NM(85), SITE(77705)); set(F6_51934, NM(85), t115357, SITE(77706)); t115357; });
(void)({ const double t115362 = ({ const double t115361 = ({ const double t115360 = ({ const double t115359 = ({ const double t115358 = 0.0; set(F6_51934, NM(423), Value(t115358), SITE(77707)); t115358; }); set(F6_51934, NM(1307), Value(t115359), SITE(77708)); t115359; }); set(F6_51934, NM(2682), Value(t115360), SITE(77709)); t115360; }); set(F6_51934, NM(163), Value(t115361), SITE(77710)); t115361; }); set(F6_51934, NM(1260), Value(t115362), SITE(77711)); t115362; });
(void)({ const Value t115364 = ({ const Value t115363[] = {Value(((num(get(o_51933, NM(285), SITE(77712))) - 4.0) / 9.0))}; call(G.clamp_25, undefined, t115363, uint32_t(1)); }); set(F6_51934, NM(1261), t115364, SITE(77713)); t115364; });
(void)({ const double t115365 = ((less(get(o_51933, NM(799), SITE(77715)), Value(0.75), 1) && less(get(o_51933, NM(70), SITE(77716)), Value(7.0), 1)) ? (0.67 * (num(get(o_51933, NM(799), SITE(77714))) - 0.55)) : 0.0); set(F6_51934, NM(1170), Value(t115365), SITE(77717)); t115365; });
double h4_51940 = Jmod(num(t_51932), 24.0); double early2_51941 = ({ Value t115368 = ({ const Value t115366[] = {Value(h4_51940), Value(2.5), Value(5.0)}; call(G.ease_28, undefined, t115366, uint32_t(3)); }); (num(t115368) * (1.0 - num(({ const Value t115367[] = {Value(h4_51940), Value(8.2), Value(10.5)}; call(G.ease_28, undefined, t115367, uint32_t(3)); })))); });
(void)({ const double t115382 = (((early2_51941 > 0.0) && less(get(o_51933, NM(799), SITE(77726)), Value(0.1), 0)) ? ({ double t115381 = ({ double t115379 = ({ double t115376 = ((truthy(({ Value t115370; t115370 = ({ const Value t115372 = ({ const Value t115371 = get(get(self, NM(62), SITE(77718)), NM(365), SITE(77719)); if (t115371.none()) goto L115369; element(t115371, get(o_51933, NM(348), SITE(77720))); }); if (t115372.none()) goto L115369; get(t115372, NM(453), SITE(77721)); }); L115369: t115370; })) ? 0.0 : 0.8) * early2_51941); (t115376 * num(({ const Value t115373[] = {({ const Value t115374[] = {get(self, NM(72), SITE(77722)), Value(91.0), Value(({ double t115375 = (num(s2_51931) / 7000.0); (t115375 + (std::floor((num(t_51932) / 24.0)) * 3.7)); }))}; call(G.noise_30, undefined, t115374, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_28, undefined, t115373, uint32_t(3)); }))); }); (t115379 * (1.0 - num(({ const Value t115377[] = {({ const Value t115378 = get(o_51933, NM(726), SITE(77723)); !t115378.none() ? t115378 : get(o_51933, NM(285), SITE(77724)); }), Value(3.5), Value(6.0)}; call(G.ease_28, undefined, t115377, uint32_t(3)); })))); }); (t115381 * (1.0 - num(({ const Value t115380[] = {get(o_51933, NM(159), SITE(77725)), Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t115380, uint32_t(3)); })))); }) : 0.0); set(F6_51934, NM(1154), Value(t115382), SITE(77727)); t115382; });
Value c2_51942 = get(o_51933, NM(159), SITE(77728)); Value w_51943 = get(o_51933, NM(799), SITE(77729));
(void)({ const Value t115386 = ({ const Value t115383[] = {Value(({ double t115385 = ({ double t115384 = ((num(c2_51942) * 1.25) - 0.3); (t115384 + (0.2 * num(n1_51935))); }); (t115385 + (0.5 * num(w_51943))); }))}; call(G.clamp_25, undefined, t115383, uint32_t(1)); }); set(F6_51934, NM(1258), t115386, SITE(77730)); t115386; });
(void)({ const Value t115391 = ({ const Value t115387[] = {Value(({ double t115390 = (num(c2_51942) * 0.8); (t115390 + ({ double t115389 = (0.25 * num(n22_51936)); (t115389 * num(({ const Value t115388[] = {c2_51942, Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t115388, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t115387, uint32_t(1)); }); set(F6_51934, NM(1259), t115391, SITE(77731)); t115391; });
(void)({ const Value t115394 = ({ const Value t115392[] = {Value(({ double t115393 = (0.42 + (0.75 * num(n3_51937))); (t115393 * (1.0 - (0.8 * num(w_51943)))); }))}; call(G.clamp_25, undefined, t115392, uint32_t(1)); }); set(F6_51934, NM(158), t115394, SITE(77732)); t115394; });
(void)({ const Value t115400 = ({ const Value t115395[] = {Value(({ double t115399 = ({ double t115396 = (1.12 - (0.95 * num(c2_51942))); (t115396 - (0.3 * num(w_51943))); }); (t115399 + ({ double t115398 = (0.3 * num(n22_51936)); (t115398 * num(({ const Value t115397[] = {c2_51942, Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t115397, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t115395, uint32_t(1)); }); set(F6_51934, NM(440), t115400, SITE(77733)); t115400; });
(void)({ const Value t115406 = ({ const Value t115401[] = {Value(({ double t115405 = ({ double t115402 = (1.05 - (0.8 * num(c2_51942))); (t115402 - (0.35 * num(w_51943))); }); (t115405 + ({ double t115404 = (0.55 * num(n1_51935)); (t115404 * num(({ const Value t115403[] = {c2_51942, Value(0.15), Value(0.5)}; call(G.ease_28, undefined, t115403, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t115401, uint32_t(1)); }); set(F6_51934, NM(267), t115406, SITE(77734)); t115406; });
return F6_51934;
}
}
if (equal(name_51930, TX(6422))) {
{
Value q2_51944 = get(self, NM(2675), SITE(77735)); Value w_51945 = get(q2_51944, NM(69), SITE(77736)); double c2_51946 = ({ Value t115408 = get(q2_51944, NM(816), SITE(77737)); double t115409 = (0.92 * num(({ const Value t115407[] = {w_51945, Value(0.0), Value(0.22)}; call(G.ease_28, undefined, t115407, uint32_t(3)); }))); Jmax(Jmax(num(t115408), t115409), (0.5 * num(get(q2_51944, NM(1187), SITE(77738))))); });
(void)({ const double t115410 = c2_51946; set(F6_51934, NM(159), Value(t115410), SITE(77739)); t115410; });
(void)({ const Value t115411 = w_51945; set(F6_51934, NM(69), t115411, SITE(77740)); t115411; });
(void)({ const double t115412 = (0.12 * c2_51946); set(F6_51934, NM(337), Value(t115412), SITE(77741)); t115412; });
(void)({ const Value t115413 = get(o_51933, NM(70), SITE(77742)); set(F6_51934, NM(70), t115413, SITE(77743)); t115413; });
(void)({ const double t115414 = (30.0 * Jpow(num(get(q2_51944, NM(237), SITE(77744))), 1.4)); set(F6_51934, NM(237), Value(t115414), SITE(77745)); t115414; });
(void)({ const double t115417 = ({ double t115416 = (258.0 + (34.0 * num(({ const Value t115415[] = {get(self, NM(72), SITE(77746)), Value(92.0), Value((num(get(self, NM(94), SITE(77747))) / 420.0))}; call(G.noise_30, undefined, t115415, uint32_t(3)); })))); (t115416 * G.RAD5_1259); }); set(F6_51934, NM(85), Value(t115417), SITE(77748)); t115417; });
(void)({ const double t115421 = ({ const double t115420 = ({ const double t115419 = ({ const double t115418 = 0.0; set(F6_51934, NM(1307), Value(t115418), SITE(77749)); t115418; }); set(F6_51934, NM(2682), Value(t115419), SITE(77750)); t115419; }); set(F6_51934, NM(163), Value(t115420), SITE(77751)); t115420; }); set(F6_51934, NM(1260), Value(t115421), SITE(77752)); t115421; });
(void)({ const double t115425 = ({ Value t115424 = ({ const Value t115422[] = {get(F6_51934, NM(237), SITE(77753)), Value(25.0), Value(34.0)}; call(G.ease_28, undefined, t115422, uint32_t(3)); }); (num(t115424) * num(({ const Value t115423[] = {w_51945, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t115423, uint32_t(3)); }))); }); set(F6_51934, NM(423), Value(t115425), SITE(77754)); t115425; });
(void)({ const Value t115427 = ({ const Value t115426[] = {Value(((num(get(F6_51934, NM(237), SITE(77755))) - 4.0) / 14.0))}; call(G.clamp_25, undefined, t115426, uint32_t(1)); }); set(F6_51934, NM(1261), t115427, SITE(77756)); t115427; });
(void)({ const Value t115428 = get(q2_51944, NM(1187), SITE(77757)); set(F6_51934, NM(1170), t115428, SITE(77758)); t115428; });
(void)({ const double t115429 = (0.95 * Jpow(num(get(q2_51944, NM(1154), SITE(77759))), 1.7)); set(F6_51934, NM(1154), Value(t115429), SITE(77760)); t115429; });
(void)({ const Value t115431 = ({ const Value t115430[] = {Value((((c2_51946 * 1.25) - 0.3) + (0.5 * num(w_51945))))}; call(G.clamp_25, undefined, t115430, uint32_t(1)); }); set(F6_51934, NM(1258), t115431, SITE(77761)); t115431; });
(void)({ const Value t115433 = ({ const Value t115432[] = {Value((c2_51946 * 0.8))}; call(G.clamp_25, undefined, t115432, uint32_t(1)); }); set(F6_51934, NM(1259), t115433, SITE(77762)); t115433; });
(void)({ const Value t115436 = ({ const Value t115434[] = {Value(({ double t115435 = (0.42 + (0.4 * num(n3_51937))); (t115435 * (1.0 - (0.8 * num(w_51945)))); }))}; call(G.clamp_25, undefined, t115434, uint32_t(1)); }); set(F6_51934, NM(158), t115436, SITE(77763)); t115436; });
(void)({ const Value t115438 = ({ const Value t115437[] = {Value(((1.12 - (0.95 * c2_51946)) - (0.3 * num(w_51945))))}; call(G.clamp_25, undefined, t115437, uint32_t(1)); }); set(F6_51934, NM(440), t115438, SITE(77764)); t115438; });
(void)({ const Value t115440 = ({ const Value t115439[] = {Value(((1.05 - (0.8 * c2_51946)) - (0.35 * num(w_51945))))}; call(G.clamp_25, undefined, t115439, uint32_t(1)); }); set(F6_51934, NM(267), t115440, SITE(77765)); t115440; });
return F6_51934;
}
}
Value p_51938 = (equal(name_51930, TX(6424)) ? ({ const Value t115441 = get(self, NM(757), SITE(77766)); truthy(t115441) ? t115441 : get(G.P9_1266, NM(2697), SITE(77767)); }) : element(G.P9_1266, name_51930));
for (Walk t115442(G.KEYS_1269); t115442.next();) { Value k_51947 = t115442.now();
(void)({ const Value t115444 = ({ const Value t115443 = element(p_51938, k_51947); truthy(t115443) ? t115443 : Value(0.0); }); put(F6_51934, k_51947, t115444); t115444; });
}
{
Value l_51948 = (equal(name_51930, TX(6424)) ? null : element(G.LAYERS_1267, name_51930));
if (truthy(l_51948)) {
{
(void)({ const Value t115445 = element(l_51948, 0.0); set(F6_51934, NM(1258), t115445, SITE(77768)); t115445; });
(void)({ const Value t115448 = ({ const Value t115446[] = {Value(({ Value t115447 = element(l_51948, 1.0); (num(t115447) * (1.0 + (0.3 * num(n22_51936)))); }))}; call(G.clamp_25, undefined, t115446, uint32_t(1)); }); set(F6_51934, NM(1259), t115448, SITE(77769)); t115448; });
(void)({ const Value t115451 = ({ const Value t115449[] = {Value(({ Value t115450 = element(l_51948, 2.0); (num(t115450) * (1.0 + (1.1 * num(n3_51937)))); }))}; call(G.clamp_25, undefined, t115449, uint32_t(1)); }); set(F6_51934, NM(158), t115451, SITE(77770)); t115451; });
(void)({ const Value t115455 = ({ const Value t115452[] = {({ Value t115454 = element(l_51948, 3.0); add(t115454, Value(({ double t115453 = (0.22 * num(n22_51936)); (t115453 * num(element(l_51948, 1.0))); }))); })}; call(G.clamp_25, undefined, t115452, uint32_t(1)); }); set(F6_51934, NM(440), t115455, SITE(77771)); t115455; });
(void)({ const Value t115460 = ({ const Value t115456[] = {({ Value t115459 = element(l_51948, 4.0); add(t115459, Value(({ double t115458 = ({ double t115457 = (0.4 * num(n1_51935)); (t115457 * Jmin(1.0, (3.0 * num(element(l_51948, 4.0))))); }); (t115458 * (less(element(l_51948, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp_25, undefined, t115456, uint32_t(1)); }); set(F6_51934, NM(267), t115460, SITE(77772)); t115460; });
}
} else {
if (equal(({ Value t115462 = ({ Value t115461 = get(F6_51934, NM(1258), SITE(77773)); add(t115461, get(F6_51934, NM(1259), SITE(77774))); }); add(t115462, get(F6_51934, NM(158), SITE(77775))); }), Value(0.0))) {
{
(void)({ const Value t115463 = get(F6_51934, NM(159), SITE(77776)); set(F6_51934, NM(1258), t115463, SITE(77777)); t115463; });
}
}
}
}
(void)({ const Value t115465 = ({ const Value t115464 = get(p_51938, NM(337), SITE(77778)); !t115464.none() ? t115464 : Value((0.12 * num(get(F6_51934, NM(159), SITE(77779))))); }); set(F6_51934, NM(337), t115465, SITE(77780)); t115465; });
Value T4_51939 = (equal(name_51930, TX(6424)) ? ({ Value t115468 = get(p_51938, NM(70), SITE(77781)); add(t115468, Value((0.0065 * ({ Value t115467 = ({ const Value t115466 = get(p_51938, NM(1262), SITE(77782)); !t115466.none() ? t115466 : Value(500.0); }); (num(t115467) - num(get(o_51933, NM(338), SITE(77783)))); })))); }) : get(o_51933, NM(70), SITE(77784)));
if (!equal(name_51930, TX(6424))) {
{
if ((({ Value t115469 = get(p_51938, NM(874), SITE(77785)); !equal(t115469, ({ 0.0; undefined; })); }) && ({ Value t115470 = T4_51939; less(t115470, get(p_51938, NM(874), SITE(77786)), 1); }))) {
(void)(T4_51939 = Value(({ Value t115472 = get(p_51938, NM(874), SITE(77787)); Jmax(num(t115472), ({ Value t115471 = T4_51939; (num(t115471) - num(get(p_51938, NM(881), SITE(77788)))); })); })));
}
if ((({ Value t115473 = get(p_51938, NM(1735), SITE(77789)); !equal(t115473, ({ 0.0; undefined; })); }) && ({ Value t115474 = T4_51939; less(t115474, get(p_51938, NM(1735), SITE(77790)), 0); }))) {
(void)(T4_51939 = Value(({ Value t115476 = get(p_51938, NM(1735), SITE(77791)); Jmin(num(t115476), num(({ Value t115475 = T4_51939; add(t115475, get(p_51938, NM(614), SITE(77792))); }))); })));
}
if ((({ Value t115477 = get(p_51938, NM(2503), SITE(77793)); !equal(t115477, ({ 0.0; undefined; })); }) && ({ Value t115478 = T4_51939; less(t115478, get(p_51938, NM(2503), SITE(77794)), 0); }))) {
(void)(T4_51939 = Value(({ Value t115479 = get(p_51938, NM(2503), SITE(77795)); Jmin(num(t115479), num(add(T4_51939, Value(10.0)))); })));
}
}
}
(void)({ const Value t115480 = T4_51939; set(F6_51934, NM(70), t115480, SITE(77796)); t115480; });
(void)({ const Value t115484 = ({ const Value t115483 = get(p_51938, NM(85), SITE(77797)); !t115483.none() ? t115483 : Value(({ double t115482 = (258.0 + (34.0 * num(({ const Value t115481[] = {get(self, NM(72), SITE(77798)), Value(92.0), Value((num(get(self, NM(94), SITE(77799))) / 420.0))}; call(G.noise_30, undefined, t115481, uint32_t(3)); })))); (t115482 * G.RAD5_1259); })); }); set(F6_51934, NM(85), t115484, SITE(77800)); t115484; });
if (truthy(get(p_51938, NM(1573), SITE(77801)))) {
{
Value q2_51949 = ({ const Value t115485[] = {Value(({ double t115489 = (num(({ const Value t115486[] = {get(self, NM(72), SITE(77802)), Value(93.0), Value(({ Value t115487 = add(s2_51931, Value((num(get(self, NM(94), SITE(77803))) * 9.0))); (num(t115487) / num(get(p_51938, NM(1573), SITE(77804)))); }))}; call(G.noise_30, undefined, t115486, uint32_t(3)); })) * 0.8); (t115489 + (num(({ const Value t115488[] = {get(self, NM(72), SITE(77805)), Value(94.0), Value((num(s2_51931) / (num(get(p_51938, NM(1573), SITE(77806))) * 0.3)))}; call(G.noise_30, undefined, t115488, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_28, undefined, t115485, uint32_t(3)); });
(void)({ const Value t115490 = F6_51934; const Value t115492 = get(t115490, NM(69), SITE(77807)); const double t115493 = (num(t115492) * (0.12 + (0.88 * num(q2_51949)))); set(t115490, NM(69), Value(t115493), SITE(77808)); t115493; });
(void)({ const Value t115494 = F6_51934; const Value t115496 = get(t115494, NM(1260), SITE(77809)); const double t115497 = (num(t115496) * num((less(q2_51949, Value(0.6), 1) ? Value(1.0) : ({ const Value t115498[] = {q2_51949, Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t115498, uint32_t(3)); })))); set(t115494, NM(1260), Value(t115497), SITE(77810)); t115497; });
}
}
if (truthy(get(F6_51934, NM(1154), SITE(77811)))) {
(void)({ const Value t115499 = F6_51934; const Value t115501 = get(t115499, NM(1154), SITE(77812)); const double t115502 = (num(t115501) * num(({ const Value t115503[] = {Value(({ double t115506 = (0.78 + (0.34 * num(({ const Value t115504[] = {get(self, NM(72), SITE(77813)), Value(95.0), Value((num(s2_51931) / 900.0))}; call(G.noise_30, undefined, t115504, uint32_t(3)); })))); (t115506 + (0.3 * num(({ const Value t115505[] = {get(self, NM(72), SITE(77814)), Value(96.0), Value((num(s2_51931) / 260.0))}; call(G.noise_30, undefined, t115505, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t115503, uint32_t(1)); }))); set(t115499, NM(1154), Value(t115502), SITE(77815)); t115502; });
}
if (equal(name_51930, TX(6427))) {
{
Value e_51950 = get(self, NM(772), SITE(77816));
(void)({ const Value t115507 = F6_51934; const Value t115509 = get(t115507, NM(237), SITE(77817)); const double t115510 = (num(t115509) * num(({ const Value t115511[] = {Value(1.0), Value(0.07), e_51950}; call(G.mix_26, undefined, t115511, uint32_t(3)); }))); set(t115507, NM(237), Value(t115510), SITE(77818)); t115510; });
(void)({ const Value t115512 = F6_51934; const Value t115514 = get(t115512, NM(69), SITE(77819)); const double t115515 = (num(t115514) * (1.0 - num(e_51950))); set(t115512, NM(69), Value(t115515), SITE(77820)); t115515; });
(void)({ const Value t115517 = ({ const Value t115516[] = {Value(1.0), Value(0.32), e_51950}; call(G.mix_26, undefined, t115516, uint32_t(3)); }); set(F6_51934, NM(159), t115517, SITE(77821)); t115517; });
(void)({ const Value t115519 = ({ const Value t115518[] = {get(F6_51934, NM(1258), SITE(77822)), Value(0.2), e_51950}; call(G.mix_26, undefined, t115518, uint32_t(3)); }); set(F6_51934, NM(1258), t115519, SITE(77823)); t115519; });
(void)({ const Value t115521 = ({ const Value t115520[] = {get(F6_51934, NM(1259), SITE(77824)), Value(0.2), e_51950}; call(G.mix_26, undefined, t115520, uint32_t(3)); }); set(F6_51934, NM(1259), t115521, SITE(77825)); t115521; });
(void)({ const Value t115523 = ({ const Value t115522[] = {get(F6_51934, NM(158), SITE(77826)), Value(0.5), e_51950}; call(G.mix_26, undefined, t115522, uint32_t(3)); }); set(F6_51934, NM(158), t115523, SITE(77827)); t115523; });
(void)({ const Value t115525 = ({ const Value t115524[] = {get(F6_51934, NM(440), SITE(77828)), Value(0.8), e_51950}; call(G.mix_26, undefined, t115524, uint32_t(3)); }); set(F6_51934, NM(440), t115525, SITE(77829)); t115525; });
(void)({ const Value t115527 = ({ const Value t115526[] = {get(F6_51934, NM(267), SITE(77830)), Value(0.1), e_51950}; call(G.mix_26, undefined, t115526, uint32_t(3)); }); set(F6_51934, NM(267), t115527, SITE(77831)); t115527; });
(void)({ const Value t115528 = F6_51934; const Value t115530 = get(t115528, NM(1261), SITE(77832)); const double t115531 = (num(t115530) * (1.0 - num(e_51950))); set(t115528, NM(1261), Value(t115531), SITE(77833)); t115531; });
if (({ Value t115532 = get(self, NM(1143), SITE(77834)); less(t115532, Value((G.EYE3_1281 + 100.0)), 1); })) {
(void)({ const Value t115533 = F6_51934; const Value t115535 = get(t115533, NM(85), SITE(77835)); const Value t115536 = add(t115535, Value(M_PI)); set(t115533, NM(85), t115536, SITE(77836)); t115536; });
}
}
}
return F6_51934;
}
// when 46533
Value w8245(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52081 = c[0]; 
return ({ const Value t116006[] = {get(q2_52081, NM(92), SITE(78296)), Value(0.6), Value(0.95)}; call(G.ease_28, undefined, t116006, uint32_t(3)); });
}
// yard 46909
Value w8275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52233 = c[0]; Value i_52234 = c[1]; 
Value y_52235 = ({ const Value t116566 = get(self, NM(2709), SITE(78719)); ({ const Value t116567[] = {i_52234}; invoke(t116566, NM(147), SITE(78720), t116567, uint32_t(1)); }); });
if (({ Value t116568 = y_52235; !equal(t116568, ({ 0.0; undefined; })); })) {
return y_52235;
}
double G14_52236 = 620.0; Value S37_52237 = get(get(self, NM(32), SITE(78721)), NM(72), SITE(78722)); double X_52238 = (num(({ Value t116570 = add(i_52234, Value(0.15)); add(t116570, Value((0.7 * num(({ const Value t116569[] = {S37_52237, Value(1301.0), i_52234}; call(G.hash_29, undefined, t116569, uint32_t(3)); }))))); })) * G14_52236); Value p_52239 = ({ const Value t116571 = get(self, NM(32), SITE(78723)); ({ const Value t116572[] = {Value(X_52238), Value(12.0)}; invoke(t116571, NM(6), SITE(78724), t116572, uint32_t(2)); }); }); Value R3_52240 = ({ const Value t116574 = ({ Value t116573 = get(K_52233, NM(344), SITE(78725)); element(t116573, get(p_52239, NM(348), SITE(78726))); }); truthy(t116574) ? t116574 : Value(object()); }); bool far6_52241 = less(({ const Value t116575[] = {({ const Value t116576 = get(self, NM(32), SITE(78727)); ({ const Value t116577[] = {Value(X_52238)}; invoke(t116576, NM(87), SITE(78728), t116577, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t116575, uint32_t(1)); }), Value(41.0), 1); double z_52242 = (far6_52241 ? (62.0 + (6.0 * num(({ const Value t116578[] = {S37_52237, Value(1303.0), i_52234}; call(G.hash_29, undefined, t116578, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t116579[] = {S37_52237, Value(1303.0), i_52234}; call(G.hash_29, undefined, t116579, uint32_t(3)); })))));
(void)(y_52235 = null);
if (truthy(({ const bool t116583 = (((((((less(({ const Value t116580[] = {S37_52237, Value(1302.0), i_52234}; call(G.hash_29, undefined, t116580, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_52239, NM(427), SITE(78729)))) && !truthy(get(p_52239, NM(460), SITE(78730)))) && !truthy(get(p_52239, NM(66), SITE(78731)))) && !truthy(get(R3_52240, NM(434), SITE(78732)))) && !truthy(get(R3_52240, NM(390), SITE(78733)))) && !truthy(get(R3_52240, NM(66), SITE(78734)))) && less(get(p_52239, NM(338), SITE(78735)), Value(1500.0), 0)); !t116583 ? Value(t116583) : ({ const Value t116581 = K_52233; ({ const Value t116582[] = {Value(X_52238), Value(75.0)}; invoke(t116581, NM(269), SITE(78736), t116582, uint32_t(2)); }); }); }))) {
(void)(y_52235 = made(SHAPE(1420), {Value(X_52238), Value(z_52242), i_52234, ({ const Value t116584[] = {get(get(self, NM(32), SITE(78737)), NM(62), SITE(78738))}; call(G.LANDSCAPE_1290, undefined, t116584, uint32_t(1)); }), Value(function(w8276, "h", 1, {S37_52237, i_52234}, 2))}));
}
if (less(get(get(self, NM(2709), SITE(78739)), NM(148), SITE(78740)), Value(80.0), 1)) {
(void)({ const Value t116585 = get(self, NM(2709), SITE(78741)); invoke(t116585, NM(149), SITE(78742), nullptr, uint32_t(0)); });
}
(void)({ const Value t116586 = get(self, NM(2709), SITE(78743)); ({ const Value t116587[] = {i_52234, y_52235}; invoke(t116586, NM(150), SITE(78744), t116587, uint32_t(2)); }); });
return y_52235;
}
// at11 46933
Value w8282(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52252 = c.fn->held_()[0]; const Value y_52253 = c.fn->held_()[1];  Value X_52277 = c[0]; 
return add(({ const Value t116639 = K_52252; ({ const Value t116640[] = {({ const Value t116641 = self; ({ const Value t116642[] = {K_52252, add(get(y_52253, NM(76), SITE(78801)), X_52277), get(y_52253, NM(74), SITE(78802))}; invoke(t116641, NM(336), SITE(78803), t116642, uint32_t(3)); }); }), get(y_52253, NM(74), SITE(78804))}; invoke(t116639, NM(261), SITE(78805), t116640, uint32_t(2)); }); }), Value(1.0));
}
// herd 47683
Value w8341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52618 = c[0]; 
return ({ const Value t117682 = get(self, NM(1010), SITE(79649)); ({ const Value t117683[] = {o_52618}; invoke(t117682, NM(1419), SITE(79650), t117683, uint32_t(1)); }); });
}
// function 48521
Value w8410(const Call& c) { (void)c;     Value r_53469 = c[0]; 
return element(r_53469, 0.0);
}
// threepeaks 54178
Value w8536(const Call& c) { Globals& G = *now_; (void)c;     Value K_54209 = c[0]; Value i_54210 = c[1]; Value T4_54211 = c[2]; 
Value g_54212 = ({ const Value t120801 = K_54209; ({ const Value t120802[] = {Value(0.3), get(T4_54211, NM(191), SITE(81800)), Value(2.6)}; invoke(t120801, NM(349), SITE(81801), t120802, uint32_t(3)); }); }); Value P14_54213 = f89(K_54209, T4_54211, made(SHAPE(1148), {g_54212, Value((less(({ const Value t120803 = T4_54211; ({ const Value t120804[] = {Value(1.0)}; invoke(t120803, NM(97), SITE(81802), t120804, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t120805[] = {K_54209, P14_54213, Value(330.0), Value(64.0), get(i_54210, NM(72), SITE(81803))}; call(G.scree_1457, undefined, t120805, uint32_t(5)); });
(void)({ const Value t120806[] = {K_54209, P14_54213, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_54210, NM(72), SITE(81804)), Value(1.0))}; call(G.tower2_1456, undefined, t120806, uint32_t(6)); });
(void)({ const Value t120807[] = {K_54209, P14_54213, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_54210, NM(72), SITE(81805)), Value(2.0))}; call(G.tower2_1456, undefined, t120807, uint32_t(6)); });
(void)({ const Value t120808[] = {K_54209, P14_54213, Value(150.0), Value(150.0), Value(214.0), add(get(i_54210, NM(72), SITE(81806)), Value(3.0))}; call(G.tower2_1456, undefined, t120808, uint32_t(6)); });
(void)({ const Value t120809[] = {K_54209, P14_54213, Value(40.0), Value(110.0), Value(252.0), add(get(i_54210, NM(72), SITE(81807)), Value(4.0))}; call(G.tower2_1456, undefined, t120809, uint32_t(6)); });
(void)({ const Value t120810[] = {K_54209, P14_54213, Value(300.0), Value(34.0), add(get(i_54210, NM(72), SITE(81808)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1457, undefined, t120810, uint32_t(6)); });
return undefined;
}
// function 54264
Value w8546(const Call& c) { Globals& G = *now_; (void)c;   const Value d_54269 = c.fn->held_()[0]; const Value i_54254 = c.fn->held_()[1]; const double deep4_54274 = num(c.fn->held_()[2]); const double h4_54263 = num(c.fn->held_()[3]);  const Value t121060 = listOf(c[0]); Value x_54286 = element(t121060, 0.0); Value y_54287 = element(t121060, 1.0); Value e_54288 = c[1]; 
return listed({add(x_54286, Value(({ double t121062 = (num(d_54269) * 4.0); (t121062 * (num(({ const Value t121061[] = {get(i_54254, NM(72), SITE(81942)), e_54288, add(d_54269, Value(11.0))}; call(G.hash_29, undefined, t121061, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_54287) - ((deep4_54274 * (0.25 + (0.9 * num(({ const Value t121063[] = {get(i_54254, NM(72), SITE(81943)), e_54288, add(d_54269, Value(12.0))}; call(G.hash_29, undefined, t121063, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_54287))) / h4_54263)))), Jmin(num(y_54287), (-20.0))))});
}
// hex3 54785
Value w8601(const Call& c) { (void)c;     Value s2_54634 = c[0]; 
return ({ const Value t121955 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t121956[] = {Value(function(w8602, "", 1, {s2_54634}, 2))}; invoke(t121955, NM(41), SITE(82534), t121956, uint32_t(1)); }); });
}
// has3 55080
Value w8636(const Call& c) { (void)c;     Value K_54798 = c[0]; Value k_54799 = c[1]; 
return ({ const Value t122366 = element(({ Value t122364 = get(K_54798, NM(344), SITE(82751)); element(t122364, get(K_54798, NM(345), SITE(82752))); }), k_54799); truthy(t122366) ? t122366 : element(({ Value t122365 = get(K_54798, NM(344), SITE(82753)); element(t122365, get(K_54798, NM(347), SITE(82754))); }), k_54799); });
}
// function 55279
Value w8664(const Call& c) { (void)c;     Value v_54937 = c[0]; 
return Value((num(v_54937) * 0.62));
}
// firs 56146
Value w8759(const Call& c) { (void)c;     Value r_55319 = c[0]; Value d_55320 = c[1]; Value H5_55321 = c[2]; 
return (less(H5_55321, Value(1650.0), 1) ? (less(r_55319, Value(0.42), 0) ? listed({TX(1629), Value(9.0), Value(18.0)}) : (less(r_55319, Value(0.6), 0) ? listed({TX(90), Value(7.0), Value(14.0)}) : (less(r_55319, Value(0.8), 0) ? listed({TX(6576), Value(0.9), Value(2.0)}) : listed({TX(95), Value(0.8), Value(2.6)})))) : (less(r_55319, Value(0.6), 0) ? listed({TX(90), Value(12.0), Value(26.0)}) : (less(r_55319, Value(0.8), 0) ? listed({TX(1629), Value(12.0), Value(24.0)}) : (less(r_55319, Value(0.87), 0) ? listed({TX(70), Value(8.0), Value(15.0)}) : (less(r_55319, Value(0.92), 0) ? listed({TX(77), Value(1.2), Value(3.0)}) : listed({TX(95), Value(0.8), Value(2.4)}))))));
}
// area 56577
Value w8793(const Call& c) { (void)c;   const Value c2_55405 = c.fn->held_()[0]; const Value X_55406 = c.fn->held_()[1]; const Value Y_55407 = c.fn->held_()[2]; const Value ink_55403 = c.fn->held_()[3]; const Value x_55400 = c.fn->held_()[4]; const Value m3_55402 = c.fn->held_()[5]; const Value dir_55404 = c.fn->held_()[6]; const Value y_55401 = c.fn->held_()[7];  Value l_55410 = c[0]; Value f3_55411 = c[1]; Value t123631 = c[2]; if (t123631.undef()) t123631 = Value(true); Value s2_55412 = t123631; 
(void)({ const Value t123632 = c2_55405; invoke(t123632, NM(132), SITE(83576), nullptr, uint32_t(0)); });
{ double i_55413 = 0.0;
for (; ({ double t123634 = i_55413; less(Value(t123634), lengthOf(l_55410, SITE(83577)), 0); }); (i_55413 = (i_55413 + 1.0))) {
(void)({ const Value t123635 = c2_55405; const Value t123636 = element(t123635, (truthy(i_55413) ? TX(87) : TX(88))); ({ const Value t123637[] = {f8791(element(element(l_55410, i_55413), 0.0), x_55400, m3_55402, dir_55404), Value(f8792(element(element(l_55410, i_55413), 1.0), y_55401, m3_55402))}; call(t123636, t123635, t123637, uint32_t(2)); }); });
} }
(void)({ const Value t123638 = c2_55405; invoke(t123638, NM(137), SITE(83578), nullptr, uint32_t(0)); });
(void)({ const Value t123639 = f3_55411; set(c2_55405, NM(49), t123639, SITE(83579)); t123639; });
(void)({ const Value t123640 = c2_55405; invoke(t123640, NM(134), SITE(83580), nullptr, uint32_t(0)); });
if (truthy(s2_55412)) {
{
(void)({ const Value t123641 = ink_55403; set(c2_55405, NM(131), t123641, SITE(83581)); t123641; });
(void)({ const Value t123642 = c2_55405; invoke(t123642, NM(136), SITE(83582), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 57253
Value w8842(const Call& c) { (void)c;   const Value r_55637 = c.fn->held_()[0];  Value q2_55649 = c[0]; Value e_55650 = c[1]; 
return Value(less(({ const Value t124087[] = {add(Value(30.0), e_55650)}; call(r_55637, undefined, t124087, uint32_t(1)); }), Value(0.75), 0));
}
// function 58341
Value w8948(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_56294 = c.fn->held_()[0]; const Value b_56295 = c.fn->held_()[1];  Value doy_56296 = c[0]; 
double on13_56297 = ({ Value t126237 = ({ const Value t126235[] = {doy_56296, Value(254.0), Value(272.0)}; call(G.ease_28, undefined, t126235, uint32_t(3)); }); (num(t126237) * (1.0 - num(({ const Value t126236[] = {doy_56296, Value(292.0), Value(308.0)}; call(G.ease_28, undefined, t126236, uint32_t(3)); })))); }); Value off3_56298 = ({ Value t126240 = ({ const Value t126238[] = {doy_56296, Value(292.0), Value(308.0)}; call(G.ease_28, undefined, t126238, uint32_t(3)); }); add(t126240, Value((1.0 - num(({ const Value t126239[] = {doy_56296, Value(120.0), Value(150.0)}; call(G.ease_28, undefined, t126239, uint32_t(3)); }))))); }); Value dry6_56299 = ({ const Value t126241 = a2_56294; ({ const Value t126242[] = {Value(function(w8949, "", 2, {}, 2))}; invoke(t126241, NM(41), SITE(85230), t126242, uint32_t(1)); }); });
return ({ const Value t126243 = a2_56294; ({ const Value t126244[] = {Value(function(w8950, "", 2, {dry6_56299, off3_56298, b_56295, Value(on13_56297)}, 2))}; invoke(t126243, NM(41), SITE(85231), t126244, uint32_t(1)); }); });
}
// ponderosa 58460
Value w8976(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126375[] = {Value(6.0), G.jeffrey_1638}; call(G.set4_1633, undefined, t126375, uint32_t(2)); });
}
// signName 59003
Value w9014(const Call& c) { Globals& G = *now_; (void)c;     Value n3_56574 = c[0]; 
(void)(n3_56574 = Value(Jmod((Jmod(num(n3_56574), 144.0) + 144.0), 144.0)));
return ({ Value t126593 = add(({ Value t126590 = G.FIRST2_1666; element(t126590, Jmod(num(n3_56574), 12.0)); }), TX(183)); add(t126593, ({ Value t126592 = G.SECOND_1667; element(t126592, Jmod(({ double t126591 = (num(n3_56574) * 5.0); (t126591 + double(i32((num(n3_56574) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// ironflower 60312
Value w9098(const Call& c) { Globals& G = *now_; (void)c;     Value K_56861 = c[0]; Value i_56862 = c[1]; Value T4_56863 = c[2]; 
Value P14_56864 = ({ const Value t127076[] = {K_56861, T4_56863}; call(G.kit3_1717, undefined, t127076, uint32_t(2)); }); bool k_56865 = less(({ const Value t127077 = T4_56863; ({ const Value t127078[] = {Value(1.0)}; invoke(t127077, NM(97), SITE(85678), t127078, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t127079 = P14_56864; ({ const Value t127080[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t127079, NM(204), SITE(85679), t127080, uint32_t(5)); }); });
(void)({ const Value t127081 = P14_56864; ({ const Value t127082[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t127081, NM(203), SITE(85680), t127082, uint32_t(2)); }); });
if (k_56865) {
{ double e_56866 = 0.0;
for (; (e_56866 < 7.0); (e_56866 = (e_56866 + 1.0))) {
{
double a2_56867 = ((M_PI * (e_56866 + 0.5)) / 7.0); double u_56868 = std::cos(a2_56867); double v_56869 = std::sin(a2_56867); Value q2_56870 = ({ Value t127084 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t127084, Jmod(e_56866, 3.0)); });
(void)({ const Value t127085 = P14_56864; ({ const Value t127086[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_56868 * 3.4) - (v_56869 * 1.3))), Value(((13.0 + (v_56869 * 3.4)) + (u_56868 * 1.3)))}), listed({Value((u_56868 * 8.0)), Value((13.0 + (v_56869 * 7.4)))}), listed({Value(((u_56868 * 3.4) + (v_56869 * 1.3))), Value(((13.0 + (v_56869 * 3.4)) - (u_56868 * 1.3)))})}), q2_56870}; invoke(t127085, NM(203), SITE(85681), t127086, uint32_t(2)); }); });
}
} }
} else {
for (Walk t127087(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t127087.next();) { const Value t127088 = listOf(t127087.now()); Value a2_56871 = element(t127088, 0.0); Value b_56872 = element(t127088, 1.0); Value h4_56873 = element(t127088, 2.0); Value q2_56874 = element(t127088, 3.0);
{
(void)({ const Value t127089 = P14_56864; ({ const Value t127090[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_56871, b_56872})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P14_56864, NM(191), SITE(85682))))))}; invoke(t127089, NM(205), SITE(85683), t127090, uint32_t(3)); }); });
(void)({ const Value t127091 = P14_56864; ({ const Value t127092[] = {a2_56871, b_56872, h4_56873, q2_56874}; invoke(t127091, NM(207), SITE(85684), t127092, uint32_t(4)); }); });
(void)({ const Value t127093 = P14_56864; ({ const Value t127094[] = {listed({listed({a2_56871, Value((num(b_56872) - (num(h4_56873) * 0.96)))}), listed({add(a2_56871, Value((num(h4_56873) * 0.9))), Value((num(b_56872) - (num(h4_56873) * 0.3)))}), listed({add(a2_56871, Value((num(h4_56873) * 0.7))), add(b_56872, Value((num(h4_56873) * 0.6)))}), listed({add(a2_56871, Value((num(h4_56873) * 0.2))), add(b_56872, Value((num(h4_56873) * 0.2)))})}), Value(0.16)}; invoke(t127093, NM(210), SITE(85685), t127094, uint32_t(2)); }); });
}
}
}
(void)({ const Value t127095[] = {K_56861, i_56862, Value((num(get(i_56862, NM(74), SITE(85686))) - 1.0)), listed({listed({Value((-15.0)), TX(1913), ({ Value t127096 = G.PAINT_1727; element(t127096, Jmod(num(get(i_56862, NM(72), SITE(85687))), 7.0)); })})})}; call(G.cars2_1724, undefined, t127095, uint32_t(4)); });
(void)({ const Value t127097[] = {K_56861, i_56862, Value((num(get(i_56862, NM(74), SITE(85688))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(198), {TX(607), Value(1.0)})}), listed({Value(5.0), made(SHAPE(2), {TX(940), Value((-1.0))})})})}; call(G.people3_1723, undefined, t127097, uint32_t(4)); });
return undefined;
}
// rockdome 60363
Value w9102(const Call& c) { Globals& G = *now_; (void)c;     Value K_56899 = c[0]; Value i_56900 = c[1]; Value T4_56901 = c[2]; 
Value P14_56902 = ({ const Value t127150[] = {K_56899, T4_56901, made(SHAPE(1148), {({ const Value t127151 = K_56899; ({ const Value t127152[] = {Value(0.62), get(T4_56901, NM(191), SITE(85713))}; invoke(t127151, NM(349), SITE(85714), t127152, uint32_t(2)); }); }), Value((less(({ const Value t127153 = T4_56901; ({ const Value t127154[] = {Value(1.0)}; invoke(t127153, NM(97), SITE(85715), t127154, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127150, uint32_t(3)); }); Value s2_56903 = get(i_56900, NM(72), SITE(85716)); Value l_56904 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_56906 = 0.0;
for (; (e_56906 <= 18.0); (e_56906 = (e_56906 + 1.0))) {
{
double u_56907 = (e_56906 / 18.0);
(void)({ const Value t127156 = l_56904; ({ const Value t127157[] = {listed({Value(((-74.0) + (150.0 * u_56907))), Value(({ double t127160 = ((52.0 * Jpow(std::sin((M_PI * ((u_56907 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t127158[] = {s2_56903, Value(double(i32(e_56906) >> (u32(1.0) & 31)))}; call(G.hash_29, undefined, t127158, uint32_t(2)); }))))); (t127160 + (2.0 * num(({ const Value t127159[] = {s2_56903, Value(e_56906), Value(3.0)}; call(G.hash_29, undefined, t127159, uint32_t(3)); })))); }))})}; invoke(t127156, NM(5), SITE(85717), t127157, uint32_t(1)); }); });
}
} }
(void)({ const Value t127161 = l_56904; ({ const Value t127162[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t127161, NM(5), SITE(85718), t127162, uint32_t(2)); }); });
(void)({ const Value t127163 = P14_56902; ({ const Value t127164[] = {l_56904, ({ const Value t127165 = K_56899; ({ const Value t127166[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t127165, NM(245), SITE(85719), t127166, uint32_t(2)); }); })}; invoke(t127163, NM(203), SITE(85720), t127164, uint32_t(2)); }); });
(void)({ const Value t127167[] = {K_56899, P14_56902, l_56904, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade3_1730, undefined, t127167, uint32_t(5)); });
Value c2_56905 = Value(array());
{ double e_56908 = 0.0;
for (; (e_56908 < 7.0); (e_56908 = (e_56908 + 1.0))) {
{
double a2_56909 = ({ double t127170 = ((-56.0) + (e_56908 * 18.0)); (t127170 + (8.0 * num(({ const Value t127169[] = {s2_56903, Value(e_56908), Value(5.0)}; call(G.hash_29, undefined, t127169, uint32_t(3)); })))); }); double top2_56910 = (44.0 * std::cos((a2_56909 / 60.0)));
(void)({ const Value t127171 = c2_56905; ({ const Value t127172[] = {listed({listed({Value(a2_56909), Value(top2_56910)}), listed({Value((a2_56909 + (3.0 * (num(({ const Value t127173[] = {s2_56903, Value(e_56908), Value(6.0)}; call(G.hash_29, undefined, t127173, uint32_t(3)); })) - 0.5)))), Value((top2_56910 * 0.55))}), listed({Value((a2_56909 + (6.0 * (num(({ const Value t127174[] = {s2_56903, Value(e_56908), Value(7.0)}; call(G.hash_29, undefined, t127174, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t127171, NM(5), SITE(85721), t127172, uint32_t(1)); }); });
}
} }
(void)({ const Value t127175 = P14_56902; ({ const Value t127176[] = {c2_56905, ({ const Value t127177 = K_56899; ({ const Value t127178[] = {get(get(K_56899, NM(190), SITE(85722)), NM(62), SITE(85723)), Value(0.36)}; invoke(t127177, NM(188), SITE(85724), t127178, uint32_t(2)); }); }), Value(1.0)}; invoke(t127175, NM(205), SITE(85725), t127176, uint32_t(3)); }); });
(void)({ const Value t127179 = P14_56902; ({ const Value t127180[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t127181 = K_56899; ({ const Value t127182[] = {get(get(K_56899, NM(190), SITE(85726)), NM(62), SITE(85727)), Value(0.22)}; invoke(t127181, NM(188), SITE(85728), t127182, uint32_t(2)); }); }), Value(0.9)}; invoke(t127179, NM(205), SITE(85729), t127180, uint32_t(3)); }); });
{ double e_56911 = 0.0;
for (; (e_56911 < 9.0); (e_56911 = (e_56911 + 1.0))) {
(void)({ const Value t127184[] = {K_56899, P14_56902, Value(({ double t127186 = ((-78.0) + (e_56911 * 19.0)); (t127186 + (6.0 * num(({ const Value t127185[] = {s2_56903, Value(e_56911), Value(9.0)}; call(G.hash_29, undefined, t127185, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t127187[] = {s2_56903, Value(e_56911), Value(10.0)}; call(G.hash_29, undefined, t127187, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t127188[] = {s2_56903, Value(e_56911), Value(11.0)}; call(G.hash_29, undefined, t127188, uint32_t(3)); }))))), add(s2_56903, Value((e_56911 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block2_1728, undefined, t127184, uint32_t(8)); });
} }
if (truthy(({ const Value t127190 = ({ const Value t127189[] = {K_56899}; call(G.day6_1718, undefined, t127189, uint32_t(1)); }); !truthy(t127190) ? t127190 : Value(less(get(P14_56902, NM(191), SITE(85730)), Value(0.55), 1)); }))) {
{ double e_56912 = 0.0;
for (; (e_56912 < 2.0); (e_56912 = (e_56912 + 1.0))) {
{
double b_56913 = ({ double t127193 = (14.0 + (e_56912 * 13.0)); (t127193 + (3.0 * std::sin(({ double t127192 = (num(get(K_56899, NM(94), SITE(85731))) * 0.05); (t127192 + e_56912); })))); }); double a2_56914 = ((-20.0) + (e_56912 * 2.0));
(void)({ const Value t127194 = P14_56902; ({ const Value t127195[] = {listed({listed({listed({Value(a2_56914), Value(b_56913)}), listed({Value((a2_56914 + 0.3)), Value((b_56913 + 1.5))})})}), (truthy(e_56912) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t127194, NM(205), SITE(85732), t127195, uint32_t(3)); }); });
(void)({ const Value t127196 = P14_56902; ({ const Value t127197[] = {listed({listed({listed({Value(a2_56914), Value((b_56913 + 1.4))}), listed({Value((a2_56914 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t127196, NM(205), SITE(85733), t127197, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// natbridge 60455
Value w9109(const Call& c) { Globals& G = *now_; (void)c;     Value K_56953 = c[0]; Value i_56954 = c[1]; Value T4_56955 = c[2]; 
Value m3_56956 = get(T4_56955, NM(191), SITE(85809)); Value P14_56957 = ({ const Value t127316[] = {K_56953, T4_56955, made(SHAPE(1148), {({ const Value t127317 = K_56953; ({ const Value t127318[] = {Value(0.8), m3_56956}; invoke(t127317, NM(349), SITE(85810), t127318, uint32_t(2)); }); }), Value((less(({ const Value t127319 = T4_56955; ({ const Value t127320[] = {Value(1.0)}; invoke(t127319, NM(97), SITE(85811), t127320, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127316, uint32_t(3)); }); Value c2_56958 = get(K_56953, NM(99), SITE(85812)); Value out7_56959 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole3_56960 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_56961 = ({ const Value t127321[] = {K_56953}; call(G.dusk_1595, undefined, t127321, uint32_t(1)); });
(void)({ const Value t127322 = c2_56958; invoke(t127322, NM(132), SITE(85813), nullptr, uint32_t(0)); });
(void)({ const Value t127323 = out7_56959; ({ const Value t127324[] = {Value(function(w9110, "", 2, {c2_56958, P14_56957}, 2))}; invoke(t127323, NM(12), SITE(85814), t127324, uint32_t(1)); }); });
(void)({ const Value t127325 = hole3_56960; ({ const Value t127326[] = {Value(function(w9111, "", 1, {c2_56958, P14_56957}, 2))}; invoke(t127325, NM(12), SITE(85815), t127326, uint32_t(1)); }); });
(void)({ const Value t127327 = c2_56958; invoke(t127327, NM(137), SITE(85816), nullptr, uint32_t(0)); });
(void)({ const Value t127332 = ({ const Value t127328 = P14_56957; ({ const Value t127329[] = {({ const Value t127330 = K_56953; ({ const Value t127331[] = {G.RED6_1719, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_56961)))}; invoke(t127330, NM(189), SITE(85817), t127331, uint32_t(3)); }); })}; invoke(t127328, NM(199), SITE(85818), t127329, uint32_t(1)); }); }); set(c2_56958, NM(49), t127332, SITE(85819)); t127332; });
(void)({ const Value t127333 = c2_56958; invoke(t127333, NM(134), SITE(85820), nullptr, uint32_t(0)); });
(void)({ const double t127334 = 0.9; set(c2_56958, NM(135), Value(t127334), SITE(85821)); t127334; });
(void)({ const Value t127335 = c2_56958; invoke(t127335, NM(136), SITE(85822), nullptr, uint32_t(0)); });
(void)({ const Value t127336 = c2_56958; invoke(t127336, NM(54), SITE(85823), nullptr, uint32_t(0)); });
(void)({ const Value t127337 = c2_56958; invoke(t127337, NM(254), SITE(85824), nullptr, uint32_t(0)); });
{ double e_56965 = 0.0;
for (; (e_56965 < 7.0); (e_56965 = (e_56965 + 1.0))) {
{
double b_56966 = ((-4.0) + (e_56965 * 7.4));
(void)({ const Value t127339 = P14_56957; ({ const Value t127340[] = {listed({listed({Value((-106.0)), Value(b_56966)}), listed({Value((-40.0)), Value((b_56966 + 1.5))}), listed({Value(30.0), Value((b_56966 + 0.6))}), listed({Value(108.0), Value((b_56966 + 2.0))}), listed({Value(108.0), Value((b_56966 + 4.2))}), listed({Value(20.0), Value((b_56966 + 3.0))}), listed({Value((-50.0)), Value((b_56966 + 3.6))}), listed({Value((-106.0)), Value((b_56966 + 2.0))})}), ({ const Value t127341 = K_56953; ({ const Value t127342[] = {({ const Value t127343 = get(K_56953, NM(190), SITE(85825)); ({ const Value t127344[] = {(truthy(double(i32(e_56965) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t127343, NM(229), SITE(85826), t127344, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K_56953, NM(190), SITE(85827)), NM(223), SITE(85828)))))))}; invoke(t127341, NM(188), SITE(85829), t127342, uint32_t(2)); }); }), Value(false)}; invoke(t127339, NM(203), SITE(85830), t127340, uint32_t(3)); }); });
}
} }
(void)({ const Value t127345 = P14_56957; ({ const Value t127346[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t127345, NM(210), SITE(85831), t127346, uint32_t(2)); }); });
(void)({ const Value t127347 = c2_56958; invoke(t127347, NM(61), SITE(85832), nullptr, uint32_t(0)); });
(void)({ const Value t127348 = P14_56957; ({ const Value t127349[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t127350 = K_56953; ({ const Value t127351[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t127350, NM(245), SITE(85833), t127351, uint32_t(2)); }); }), Value(false)}; invoke(t127348, NM(203), SITE(85834), t127349, uint32_t(3)); }); });
(void)({ const Value t127352 = P14_56957; ({ const Value t127353[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t127354 = K_56953; ({ const Value t127355[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t127354, NM(245), SITE(85835), t127355, uint32_t(2)); }); }), Value(false)}; invoke(t127352, NM(203), SITE(85836), t127353, uint32_t(3)); }); });
{ double e_56967 = 0.0;
for (; (e_56967 < 5.0); (e_56967 = (e_56967 + 1.0))) {
(void)({ const Value t127357 = P14_56957; ({ const Value t127358[] = {Value(({ double t127360 = ((-34.0) + (e_56967 * 17.0)); (t127360 + (5.0 * num(({ const Value t127359[] = {get(i_56954, NM(72), SITE(85837)), Value(e_56967)}; call(G.hash_29, undefined, t127359, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t127361[] = {get(i_56954, NM(72), SITE(85838)), Value(e_56967), Value(1.0)}; call(G.hash_29, undefined, t127361, uint32_t(3)); }))))), TX(70), Value(e_56967)}; invoke(t127357, NM(221), SITE(85839), t127358, uint32_t(5)); }); });
} }
return undefined;
}
// beaverpond 60969
Value w9154(const Call& c) { Globals& G = *now_; (void)c;     Value K_57249 = c[0]; Value i_57250 = c[1]; Value T4_57251 = c[2]; 
Value P14_57252 = ({ const Value t128226[] = {K_57249, T4_57251}; call(G.kit3_1717, undefined, t128226, uint32_t(2)); }); Value sky2_57253 = ({ const Value t128227 = K_57249; ({ const Value t128228[] = {({ const Value t128229 = K_57249; ({ const Value t128230[] = {get(get(K_57249, NM(190), SITE(86383)), NM(238), SITE(86384)), get(get(K_57249, NM(190), SITE(86385)), NM(62), SITE(86386)), Value(0.4)}; invoke(t128229, NM(189), SITE(86387), t128230, uint32_t(3)); }); })}; invoke(t128227, NM(188), SITE(86388), t128228, uint32_t(1)); }); });
(void)({ const Value t128231 = P14_57252; ({ const Value t128232[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky2_57253}; invoke(t128231, NM(203), SITE(86389), t128232, uint32_t(2)); }); });
(void)({ const Value t128233 = P14_57252; ({ const Value t128234[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t128235 = K_57249; ({ const Value t128236[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t128235, NM(245), SITE(86390), t128236, uint32_t(1)); }); }), Value(1.6)}; invoke(t128233, NM(205), SITE(86391), t128234, uint32_t(3)); }); });
{ double e_57254 = 0.0;
for (; (e_57254 < 26.0); (e_57254 = (e_57254 + 1.0))) {
{
double a2_57255 = ((-33.0) + (e_57254 * 2.5));
(void)({ const Value t128238 = P14_57252; ({ const Value t128239[] = {listed({listed({listed({Value((a2_57255 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t128240[] = {Value(e_57254), Value(3.0)}; call(G.hash_29, undefined, t128240, uint32_t(2)); })))))}), listed({Value((a2_57255 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t128241[] = {Value(e_57254), Value(4.0)}; call(G.hash_29, undefined, t128241, uint32_t(2)); })))))})})}), (truthy(double(i32(e_57254) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P14_57252, NM(191), SITE(86392))))))}; invoke(t128238, NM(205), SITE(86393), t128239, uint32_t(3)); }); });
}
} }
(void)({ const Value t128242 = P14_57252; ({ const Value t128243[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t128242, NM(203), SITE(86394), t128243, uint32_t(2)); }); });
(void)({ const Value t128244 = P14_57252; ({ const Value t128245[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t128244, NM(205), SITE(86395), t128245, uint32_t(3)); }); });
for (Walk t128246(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t128246.next();) { const Value t128247 = listOf(t128246.now()); Value a2_57256 = element(t128247, 0.0); Value h4_57257 = element(t128247, 1.0);
(void)({ const Value t128248 = P14_57252; ({ const Value t128249[] = {listed({listed({listed({a2_57256, Value(0.3)}), listed({add(a2_57256, Value(0.2)), h4_57257})}), listed({listed({add(a2_57256, Value(0.1)), Value((num(h4_57257) * 0.6))}), listed({add(a2_57256, Value(1.0)), Value((num(h4_57257) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t128248, NM(205), SITE(86396), t128249, uint32_t(3)); }); });
}
if ((less(get(get(K_57249, NM(190), SITE(86397)), NM(321), SITE(86398)), Value((-8.0)), 1) && less(get(K_57249, NM(300), SITE(86399)), Value(0.4), 0))) {
{
Value q2_57258 = ({ const Value t128250[] = {K_57249, Value(7.0), Value(0.5), ({ const Value t128251 = T4_57251; ({ const Value t128252[] = {Value(3.0)}; invoke(t128251, NM(97), SITE(86400), t128252, uint32_t(1)); }); })}; call(G.toFro_269, undefined, t128250, uint32_t(4)); }); Value a2_57259 = add(get(q2_57258, NM(0), SITE(86401)), Value(3.0));
(void)({ const Value t128253 = P14_57252; ({ const Value t128254[] = {listed({listed({Value((num(a2_57259) - 0.5)), Value(0.9)}), listed({Value((num(a2_57259) - 0.2)), Value(1.15)}), listed({add(a2_57259, Value(0.4)), Value(1.12)}), listed({add(a2_57259, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t128253, NM(203), SITE(86402), t128254, uint32_t(3)); }); });
(void)({ const Value t128255 = P14_57252; ({ const Value t128256[] = {listed({listed({listed({Value((num(a2_57259) - (0.5 * num(get(q2_57258, NM(85), SITE(86403)))))), Value(0.9)}), listed({Value((num(a2_57259) - (4.0 * num(get(q2_57258, NM(85), SITE(86404)))))), Value(0.8)})})}), ({ const Value t128257 = K_57249; ({ const Value t128258[] = {({ const Value t128259 = K_57249; ({ const Value t128260[] = {get(get(K_57249, NM(190), SITE(86405)), NM(62), SITE(86406)), G.WHITE2_261, Value((0.5 * num(get(get(K_57249, NM(190), SITE(86407)), NM(223), SITE(86408)))))}; invoke(t128259, NM(189), SITE(86409), t128260, uint32_t(3)); }); }), Value(0.4)}; invoke(t128257, NM(188), SITE(86410), t128258, uint32_t(2)); }); }), Value(1.0)}; invoke(t128255, NM(205), SITE(86411), t128256, uint32_t(3)); }); });
}
}
return undefined;
}
// rockOf 61716
Value w9238(const Call& c) { Globals& G = *now_; (void)c;     Value P14_57750 = c[0]; Value a2_57751 = c[1]; Value b_57752 = c[2]; Value w_57753 = c[3]; Value h4_57754 = c[4]; Value s2_57755 = c[5]; Value t129570 = c[6]; if (t129570.undef()) t129570 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_57756 = t129570; 
Value l_57757 = Value(array());
{ double e_57758 = 0.0;
for (; (e_57758 < 26.0); (e_57758 = (e_57758 + 1.0))) {
{
double t_57759 = ({ double t129572 = (e_57758 / 26.0); (t129572 * G.TAU6_260); }); double u_57760 = std::cos(t_57759); double v_57761 = std::sin(t_57759); double k_57762 = (({ double t129574 = ({ double t129573 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_57759)), s2_57755))))); (t129573 + (0.04 * std::sin(((3.0 * t_57759) + (num(s2_57755) * 1.7))))); }); (t129574 + (0.02 * std::sin(((5.0 * t_57759) + (num(s2_57755) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_57760), 1.4) + Jpow(std::fabs(v_57761), 1.4)), 0.55));
(void)({ const Value t129575 = l_57757; ({ const Value t129576[] = {listed({add(a2_57751, Value((((u_57760 * num(w_57753)) / 2.0) * k_57762))), Value(({ Value t129578 = add(b_57752, Value((num(h4_57754) * 0.08))); Jmax(num(t129578), num(({ Value t129577 = add(b_57752, Value((num(h4_57754) / 2.0))); add(t129577, Value((((v_57761 * num(h4_57754)) / 2.0) * k_57762))); }))); }))})}; invoke(t129575, NM(5), SITE(87214), t129576, uint32_t(1)); }); });
}
} }
(void)({ const Value t129579 = P14_57750; ({ const Value t129580[] = {l_57757, q2_57756}; invoke(t129579, NM(203), SITE(87215), t129580, uint32_t(2)); }); });
(void)({ const Value t129581 = get(P14_57750, NM(99), SITE(87216)); invoke(t129581, NM(54), SITE(87217), nullptr, uint32_t(0)); });
(void)({ const Value t129582 = P14_57750; ({ const Value t129583[] = {l_57757}; invoke(t129582, NM(202), SITE(87218), t129583, uint32_t(1)); }); });
(void)({ const Value t129584 = get(P14_57750, NM(99), SITE(87219)); invoke(t129584, NM(254), SITE(87220), nullptr, uint32_t(0)); });
(void)({ const Value t129585 = P14_57750; ({ const Value t129586[] = {listed({listed({add(a2_57751, Value((num(w_57753) * 0.06))), add(b_57752, Value((num(h4_57754) * 1.02)))}), listed({add(a2_57751, Value((num(w_57753) * 0.6))), add(b_57752, Value((num(h4_57754) * 1.02)))}), listed({add(a2_57751, Value((num(w_57753) * 0.6))), b_57752}), listed({add(a2_57751, Value((num(w_57753) * 0.1))), b_57752}), listed({add(a2_57751, Value((num(w_57753) * 0.26))), add(b_57752, Value((num(h4_57754) * 0.45)))})}), Value(0.16)}; invoke(t129585, NM(210), SITE(87221), t129586, uint32_t(2)); }); });
(void)({ const Value t129587 = get(P14_57750, NM(99), SITE(87222)); invoke(t129587, NM(61), SITE(87223), nullptr, uint32_t(0)); });
return undefined;
}
// streamliner 61769
Value w9245(const Call& c) { Globals& G = *now_; (void)c;     Value K_57793 = c[0]; Value q2_57794 = c[1]; Value T4_57795 = c[2]; 
Value P14_57796 = f89(K_57793, T4_57795, undefined); Value c2_57797 = ({ Value t129672 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t129672, Jmod(std::fabs(num(get(q2_57794, NM(78), SITE(87279)))), 3.0)); });
(void)({ const Value t129673 = T4_57795; ({ const Value t129674[] = {get(T4_57795, NM(0), SITE(87280)), get(T4_57795, NM(33), SITE(87281)), Value(4.0)}; invoke(t129673, NM(281), SITE(87282), t129674, uint32_t(3)); }); });
(void)({ const Value t129675 = P14_57796; ({ const Value t129676[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_57797}; invoke(t129675, NM(203), SITE(87283), t129676, uint32_t(2)); }); });
(void)({ const Value t129677 = P14_57796; ({ const Value t129678[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t129677, NM(203), SITE(87284), t129678, uint32_t(2)); }); });
(void)({ const Value t129679 = P14_57796; ({ const Value t129680[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t129679, NM(203), SITE(87285), t129680, uint32_t(2)); }); });
(void)({ const Value t129681 = P14_57796; ({ const Value t129682[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_57794, NM(78), SITE(87286)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t129681, NM(60), SITE(87287), t129682, uint32_t(5)); }); });
for (Walk t129683(listed({Value((-3.2)), Value(2.6)})); t129683.next();) { Value a2_57798 = t129683.now();
(void)({ const Value t129684 = P14_57796; ({ const Value t129685[] = {a2_57798, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t129684, NM(207), SITE(87288), t129685, uint32_t(4)); }); });
}
if (!truthy(({ const Value t129686[] = {K_57793}; call(G.out4_1740, undefined, t129686, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t129687[] = {K_57793, q2_57794, Value((-6.0)), made(SHAPE(2), {TX(608), Value(1.0)})}; call(G.one4_1743, undefined, t129687, uint32_t(4)); });
(void)({ const Value t129688[] = {K_57793, q2_57794, Value(1.6), made(SHAPE(1490), {TX(608), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t129688, uint32_t(5)); });
(void)({ const Value t129689[] = {K_57793, q2_57794, Value(6.6), made(SHAPE(1504), {Value((-1.0)), TX(606), TX(6298)}), Value(2.0)}; call(G.one4_1743, undefined, t129689, uint32_t(5)); });
return undefined;
}
// blackbear 62319
Value w9303(const Call& c) { Globals& G = *now_; (void)c;     Value K_58106 = c[0]; Value q2_58107 = c[1]; Value T4_58108 = c[2]; 
Value g_58109 = ({ const Value t130453[] = {K_58106, Value(16.0), Value(0.5), ({ const Value t130454 = T4_58108; ({ const Value t130455[] = {Value(1.0)}; invoke(t130454, NM(97), SITE(87763), t130455, uint32_t(1)); }); })}; call(G.toFro_269, undefined, t130453, uint32_t(4)); }); double n3_58110 = (less(({ const Value t130456 = T4_58108; ({ const Value t130457[] = {Value(2.0)}; invoke(t130456, NM(97), SITE(87764), t130457, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t130458 = K_58106; ({ const Value t130459[] = {TX(6851), ({ Value t130460 = get(q2_58107, NM(81), SITE(87765)); add(t130460, get(g_58109, NM(0), SITE(87766))); }), get(q2_58107, NM(74), SITE(87767)), made(SHAPE(1457), {({ const Value t130461 = get(g_58109, NM(85), SITE(87768)); truthy(t130461) ? t130461 : Value(1.0); }), Value((num(get(K_58106, NM(94), SITE(87769))) * 2.2)), TX(7054)})}; invoke(t130458, NM(914), SITE(87770), t130459, uint32_t(4)); }); });
{ double e_58111 = 0.0;
for (; (e_58111 < n3_58110); (e_58111 = (e_58111 + 1.0))) {
(void)({ const Value t130463 = K_58106; ({ const Value t130464[] = {TX(6851), Value(({ Value t130468 = ({ Value t130465 = get(q2_58107, NM(81), SITE(87771)); add(t130465, get(g_58109, NM(0), SITE(87772))); }); (num(t130468) - ({ double t130467 = (2.2 + (e_58111 * 1.1)); (t130467 * num(({ const Value t130466 = get(g_58109, NM(85), SITE(87773)); truthy(t130466) ? t130466 : Value(1.0); }))); })); })), get(q2_58107, NM(74), SITE(87774)), made(SHAPE(1537), {({ const Value t130469 = get(g_58109, NM(85), SITE(87775)); truthy(t130469) ? t130469 : Value(1.0); }), Value(({ double t130470 = (num(get(K_58106, NM(94), SITE(87776))) * 3.6); (t130470 + e_58111); })), TX(423), Value(0.5)})}; invoke(t130463, NM(914), SITE(87777), t130464, uint32_t(4)); }); });
} }
return undefined;
}
// sheepdrive 62383
Value w9310(const Call& c) { Globals& G = *now_; (void)c;     Value K_58153 = c[0]; Value q2_58154 = c[1]; Value T4_58155 = c[2]; 
Value g_58156 = ({ const Value t130575[] = {K_58153, Value(90.0), Value(1.0), Value((num(({ const Value t130576 = T4_58155; ({ const Value t130577[] = {Value(1.0)}; invoke(t130576, NM(97), SITE(87847), t130577, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t130575, uint32_t(4)); }); Value d_58157 = ({ const Value t130578 = get(g_58156, NM(85), SITE(87848)); truthy(t130578) ? t130578 : Value(1.0); });
{ double e_58158 = 0.0;
for (; (e_58158 < 16.0); (e_58158 = (e_58158 + 1.0))) {
(void)({ const Value t130580 = K_58153; ({ const Value t130581[] = {TX(1218), Value(({ Value t130585 = ({ Value t130582 = get(q2_58154, NM(81), SITE(87849)); add(t130582, get(g_58156, NM(0), SITE(87850))); }); (num(t130585) - (num(d_58157) * ({ double t130584 = (e_58158 * 1.15); (t130584 + (num(({ const Value t130583[] = {get(q2_58154, NM(78), SITE(87851)), Value(e_58158)}; call(G.hash_29, undefined, t130583, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t130587 = get(q2_58154, NM(74), SITE(87852)); add(t130587, Value((num(({ const Value t130586[] = {get(q2_58154, NM(78), SITE(87853)), Value(e_58158), Value(2.0)}; call(G.hash_29, undefined, t130586, uint32_t(3)); })) * 2.4))); }), made(SHAPE(409), {d_58157, Value(({ double t130588 = (num(get(K_58153, NM(94), SITE(87854))) * 4.0); (t130588 + (e_58158 * 1.7)); })), (truthy(Jmod(e_58158, 9.0)) ? TX(7062) : TX(614)), TX(7063)})}; invoke(t130580, NM(914), SITE(87855), t130581, uint32_t(4)); }); });
} }
(void)({ const Value t130589 = K_58153; ({ const Value t130590[] = {TX(495), Value(({ Value t130592 = ({ Value t130591 = get(q2_58154, NM(81), SITE(87856)); add(t130591, get(g_58156, NM(0), SITE(87857))); }); (num(t130592) - (num(d_58157) * 20.6)); })), get(q2_58154, NM(74), SITE(87858)), made(SHAPE(409), {d_58157, Value((num(get(K_58153, NM(94), SITE(87859))) * 7.0)), TX(7064), TX(7056)})}; invoke(t130589, NM(914), SITE(87860), t130590, uint32_t(4)); }); });
(void)f2407(K_58153, q2_58154, ({ Value t130593 = get(g_58156, NM(0), SITE(87861)); (num(t130593) - (num(d_58157) * 23.6)); }), d_58157, 1.0, T4_58155, MISSING);
return undefined;
}
// lamp3 64425
Value w9514(const Call& c) { Globals& G = *now_; (void)c;     Value K_59203 = c[0]; Value t132935 = c[1]; if (t132935.undef()) t132935 = Value(0.0); Value s2_59204 = t132935; 
return ({ const Value t132936 = get(K_59203, NM(190), SITE(89173)); ({ const Value t132937[] = {({ const Value t132938[] = {s2_59204, Value(772.0)}; call(G.hash_29, undefined, t132938, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t132936, NM(171), SITE(89174), t132937, uint32_t(4)); }); });
}
// handcart 65114
Value w9614(const Call& c) { Globals& G = *now_; (void)c;     Value K_59670 = c[0]; Value q2_59671 = c[1]; Value T4_59672 = c[2]; 
const Value t133964 = listOf(({ const Value t133963[] = {K_59670, q2_59671, T4_59672, Value(26.0), Value(1.0)}; call(G.walkOf_1844, undefined, t133963, uint32_t(5)); })); Value X_59673 = element(t133964, 0.0); Value dir_59674 = element(t133964, 1.0); Value walk4_59675 = element(t133964, 2.0); Value P14_59676 = ({ const Value t133965[] = {K_59670, add(X_59673, Value((num(dir_59674) * 1.3))), get(q2_59671, NM(74), SITE(89799)), get(T4_59672, NM(196), SITE(89800)), dir_59674}; call(G.spot_1830, undefined, t133965, uint32_t(5)); }); Value wood4_59677 = ({ const Value t133966 = T4_59672; ({ const Value t133967[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t133966, NM(134), SITE(89801), t133967, uint32_t(1)); }); });
(void)({ const Value t133968 = K_59670; ({ const Value t133969[] = {X_59673, get(q2_59671, NM(74), SITE(89802)), ({ Obj* t133970 = object(4); copyInto(t133970, ({ const Value t133971 = K_59670; ({ const Value t133972[] = {get(q2_59671, NM(78), SITE(89803))}; invoke(t133971, NM(323), SITE(89804), t133972, uint32_t(1)); }); })); t133970->put(NM(84), TX(49)); t133970->put(NM(79), walk4_59675); t133970->put(NM(85), dir_59674); Value{t133970}; })}; invoke(t133968, NM(96), SITE(89805), t133969, uint32_t(3)); }); });
(void)({ const Value t133973 = P14_59676; ({ const Value t133974[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood4_59677, Value(Jmax(1.6, (0.08 * num(get(P14_59676, NM(191), SITE(89806))))))}; invoke(t133973, NM(205), SITE(89807), t133974, uint32_t(3)); }); });
(void)({ const Value t133975 = P14_59676; ({ const Value t133976[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood4_59677}; invoke(t133975, NM(203), SITE(89808), t133976, uint32_t(2)); }); });
(void)({ const Value t133977[] = {T4_59672, P14_59676, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_1849, undefined, t133977, uint32_t(7)); });
(void)({ const Value t133978 = P14_59676; ({ const Value t133979[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t133980 = T4_59672; ({ const Value t133981[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t133980, NM(134), SITE(89809), t133981, uint32_t(1)); }); }), Value(true)}; invoke(t133978, NM(207), SITE(89810), t133979, uint32_t(5)); }); });
(void)({ const Value t133982 = P14_59676; ({ const Value t133983[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t133984 = T4_59672; ({ const Value t133985[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t133984, NM(134), SITE(89811), t133985, uint32_t(1)); }); })}; invoke(t133982, NM(207), SITE(89812), t133983, uint32_t(4)); }); });
return undefined;
}
// kopje 65385
Value w9643(const Call& c) { Globals& G = *now_; (void)c;     Value K_59848 = c[0]; Value i_59849 = c[1]; Value T4_59850 = c[2]; 
if (!truthy(({ const Value t134437[] = {K_59848, i_59849, Value((-40.0)), Value(40.0)}; call(G.wide2_1857, undefined, t134437, uint32_t(4)); }))) {
return undefined;
}
Value P14_59851 = ({ const Value t134438[] = {K_59848, i_59849, T4_59850}; call(G.at5_1856, undefined, t134438, uint32_t(3)); }); double k_59852 = (1.0 + (0.8 * num(({ const Value t134439 = T4_59850; ({ const Value t134440[] = {Value(1.0)}; invoke(t134439, NM(97), SITE(90103), t134440, uint32_t(1)); }); })))); Value l_59853 = Value(array());
{ double e_59855 = 0.0;
for (; (e_59855 < 13.0); (e_59855 = (e_59855 + 1.0))) {
{
double u_59856 = ((num(({ const Value t134442 = T4_59850; ({ const Value t134443[] = {Value((10.0 + e_59855))}; invoke(t134442, NM(97), SITE(90104), t134443, uint32_t(1)); }); })) * 2.0) - 1.0); double y_59857 = (((1.0 - std::fabs(u_59856)) * 13.0) * num(({ const Value t134444 = T4_59850; ({ const Value t134445[] = {Value((30.0 + e_59855))}; invoke(t134444, NM(97), SITE(90105), t134445, uint32_t(1)); }); })));
(void)({ const Value t134446 = l_59853; ({ const Value t134447[] = {listed({Value(((u_59856 * 17.0) * k_59852)), Value(y_59857), Value((((2.4 + (3.6 * num(({ const Value t134448 = T4_59850; ({ const Value t134449[] = {Value((50.0 + e_59855))}; invoke(t134448, NM(97), SITE(90106), t134449, uint32_t(1)); }); })))) * k_59852) * (1.0 - (0.3 * std::fabs(u_59856)))))})}; invoke(t134446, NM(5), SITE(90107), t134447, uint32_t(1)); }); });
}
} }
(void)({ const Value t134450 = l_59853; ({ const Value t134451[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_59852))}), listed({Value(((-6.0) * k_59852)), Value(1.6), Value((4.6 * k_59852))}), listed({Value((7.0 * k_59852)), Value(1.8), Value((5.0 * k_59852))}), listed({Value((0.9 * k_59852)), Value((7.6 * k_59852)), Value((3.4 * k_59852)), Value(0.9)})}; invoke(t134450, NM(5), SITE(90108), t134451, uint32_t(4)); }); });
double top2_59854 = num(({ const Value t134452 = global(NM(39), SITE(90109)); ({ Arr* t134453 = array(1); spread(t134453, ({ const Value t134454 = l_59853; ({ const Value t134455[] = {Value(function(w9644, "", 1, {Value(k_59852)}, 2))}; invoke(t134454, NM(41), SITE(90110), t134455, uint32_t(1)); }); })); const Value t134453r = invoke(t134452, NM(252), SITE(90111), t134453->a, uint32_t(t134453->n)); keep(t134453); t134453r; }); }));
(void)({ const Value t134456 = l_59853; ({ const Value t134457[] = {listed({Value(k_59852), Value((top2_59854 + (2.0 * k_59852))), Value((2.4 * k_59852)), Value(0.95)})}; invoke(t134456, NM(5), SITE(90112), t134457, uint32_t(1)); }); });
(void)({ const Value t134458 = l_59853; ({ const Value t134459[] = {Value(function(w9645, "", 2, {}, 2))}; invoke(t134458, NM(21), SITE(90113), t134459, uint32_t(1)); }); });
(void)({ const Value t134460[] = {K_59848, P14_59851, get(T4_59850, NM(197), SITE(90114)), l_59853, get(i_59849, NM(72), SITE(90115))}; call(G.rocks2_1861, undefined, t134460, uint32_t(5)); });
(void)({ double t134461 = (num(get(i_59849, NM(81), SITE(90116))) - (9.0 * k_59852)); double t134462 = (num(get(i_59849, NM(74), SITE(90117))) - 2.0); Value t134463 = get(i_59849, NM(72), SITE(90118)); f2458(K_59848, TX(7213), Value(t134461), Value(t134462), Value(8.0), t134463, get(T4_59850, NM(197), SITE(90119)), undefined, undefined); });
(void)({ Value t134464 = add(get(i_59849, NM(81), SITE(90120)), Value((13.0 * k_59852))); double t134465 = (num(get(i_59849, NM(74), SITE(90121))) - 3.0); Value t134466 = get(i_59849, NM(72), SITE(90122)); f2458(K_59848, TX(7214), t134464, Value(t134465), Value(3.0), t134466, get(T4_59850, NM(197), SITE(90123)), undefined, undefined); });
if (less(({ const Value t134467 = T4_59850; ({ const Value t134468[] = {Value(4.0)}; invoke(t134467, NM(97), SITE(90124), t134468, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t134469[] = {K_59848, ({ const Value t134470[] = {K_59848, get(i_59849, NM(72), SITE(90125)), Value(0.0)}; call(G.day10_1819, undefined, t134470, uint32_t(3)); }), Value(function(w9646, "", 0, {K_59848, i_59849, P14_59851, Value(top2_59854), Value(k_59852)}, 2))}; call(G.show_1821, undefined, t134469, uint32_t(3)); });
}
return undefined;
}
// function 65527
Value w9666(const Call& c) { Globals& G = *now_; (void)c;   const Value i_59944 = c.fn->held_()[0]; Box* e_59947 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_59950 = c[0]; 
return ({ const Value t134784[] = {({ Value t134785 = get(i_59944, NM(72), SITE(90334)); add(t134785, Value((num(e_59947->v) * 11.0))); }), n3_59950}; call(G.hash_29, undefined, t134784, uint32_t(2)); });
}
// function 65637
Value w9678(const Call& c) { (void)c;     Value __60015 = c[0]; Value e_60016 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_60016) * 1.07))), Value((truthy(double(i32(num(e_60016)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_60016) * 1.07))), Value((truthy(double(i32(num(e_60016)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// function 66573
Value w9746(const Call& c) { (void)c;   const Value K_60380 = c.fn->held_()[0]; const Value i_60381 = c.fn->held_()[1];   
return ({ const Value t136262 = get(K_60380, NM(90), SITE(91361)); ({ const Value t136263[] = {get(i_60381, NM(81), SITE(91362))}; invoke(t136262, NM(338), SITE(91363), t136263, uint32_t(1)); }); });
}
// function 66590
Value w9753(const Call& c) { (void)c;   const Value X_60423 = c.fn->held_()[0]; const Value z_60424 = c.fn->held_()[1]; const Value n3_60422 = c.fn->held_()[2]; const Value o_60425 = c.fn->held_()[3];  Value K2_60426 = c[0]; 
return f9748(K2_60426, X_60423, z_60424, Value(function(w9754, "", 0, {K2_60426, n3_60422, X_60423, z_60424, o_60425}, 2)));
}
// function 66591
Value w9756(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_60432 = c.fn->held_()[0];  Value k_60434 = c[0]; Value P14_60435 = c[1]; 
return ({ const Value t136291[] = {({ const Value t136292[] = {k_60434}; call(G.onPavement_1882, undefined, t136292, uint32_t(1)); }), P14_60435}; call(paint4_60432, undefined, t136291, uint32_t(2)); });
}
// bananas 66750
Value w9769(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60470 = c[0]; 
const Value t136410 = S37_60470; needObject(t136410); Value P14_60471 = get(t136410, NM(601), SITE(91436)); Value mat5_60472 = get(t136410, NM(197), SITE(91437));
(void)({ const Value t136411 = P14_60471; ({ const Value t136412[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_60470, NM(583), SITE(91438)), Value((num(get(S37_60470, NM(781), SITE(91439))) * 1.2))}; invoke(t136411, NM(205), SITE(91440), t136412, uint32_t(3)); }); });
(void)({ const Value t136413 = S37_60470; ({ const Value t136414[] = {Value(function(w9770, "", 0, {P14_60471, S37_60470, mat5_60472}, 2))}; invoke(t136413, NM(1003), SITE(91441), t136414, uint32_t(1)); }); });
(void)({ const Value t136415[] = {S37_60470, Value(0.4)}; call(G.seller_1893, undefined, t136415, uint32_t(2)); });
(void)({ const Value t136416[] = {S37_60470, listed({Value(2.4)})}; call(G.buyers_1894, undefined, t136416, uint32_t(2)); });
return undefined;
}
// near6 67236
Value w9832(const Call& c) { (void)c;     Value K_60672 = c[0]; 
return Value(function(w9833, "", 1, {K_60672}, 2));
}
// banyan 67475
Value w9866(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60874 = c[0]; 
Value m3_60875 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_60877 = 0.0;
for (; (i_60877 < 7.0); (i_60877 = (i_60877 + 1.0))) {
{
double u_60878 = (((i_60877 / 6.0) * 2.0) - 1.0);
(void)({ const Value t137410 = m3_60875; ({ const Value t137411[] = {({ const Value t137412[] = {Value(({ double t137413 = (num(s2_60874) * 13.0); (t137413 + i_60877); })), Value((u_60878 * 0.52)), Value(((0.66 - ((0.12 * u_60878) * u_60878)) + (0.06 * num(({ const Value t137414[] = {s2_60874, Value(i_60877)}; call(G.hash_29, undefined, t137414, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob2_1930, undefined, t137412, uint32_t(7)); })}; invoke(t137410, NM(5), SITE(91994), t137411, uint32_t(1)); }); });
}
} }
(void)({ const Value t137415 = m3_60875; ({ const Value t137416[] = {({ const Value t137417[] = {s2_60874, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob2_1930, undefined, t137417, uint32_t(7)); })}; invoke(t137415, NM(5), SITE(91995), t137416, uint32_t(1)); }); });
{ double i_60879 = 0.0;
for (; (i_60879 < 10.0); (i_60879 = (i_60879 + 1.0))) {
{
double x_60880 = ((((i_60879 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_60880) > 0.12)) {
(void)({ const Value t137419 = m3_60875; ({ const Value t137420[] = {({ const Value t137421[] = {Value(x_60880), Value(0.55), Value((x_60880 + (0.015 * (num(({ const Value t137422[] = {s2_60874, Value(i_60879), Value(3.0)}; call(G.hash_29, undefined, t137422, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t137424[] = {s2_60874, Value(i_60879), Value(5.0)}; call(G.hash_29, undefined, t137424, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t137423[] = {s2_60874, Value(i_60879), Value(6.0)}; call(G.hash_29, undefined, t137423, uint32_t(3)); })))))), Value(0.006)}; call(G.stick3_1927, undefined, t137421, uint32_t(5)); })}; invoke(t137419, NM(5), SITE(91996), t137420, uint32_t(1)); }); });
}
}
} }
Value g_60876 = ({ const Value t137425[] = {m3_60875}; call(G.many3_1926, undefined, t137425, uint32_t(1)); });
(void)({ const Value t137426 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(g_60876, NM(185), t137426, SITE(91997)); t137426; });
(void)({ const double t137427 = 24.0; set(g_60876, NM(1392), Value(t137427), SITE(91998)); t137427; });
(void)({ const Value t137428 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_60876, NM(305), t137428, SITE(91999)); t137428; });
return g_60876;
}
// shrinerock 68737
Value w9927(const Call& c) { Globals& G = *now_; (void)c;     Value K_61349 = c[0]; Value i_61350 = c[1]; Value T4_61351 = c[2]; 
Value P14_61352 = ({ const Value t138819[] = {K_61349, get(T4_61351, NM(76), SITE(92895)), add(get(T4_61351, NM(33), SITE(92896)), Value(2.0)), get(T4_61351, NM(191), SITE(92897)), get(T4_61351, NM(195), SITE(92898))}; call(G.pen4_1916, undefined, t138819, uint32_t(5)); }); const Value t138820 = T4_61351; needObject(t138820); Value r_61353 = get(t138820, NM(97), SITE(92899)); const Value t138821 = K_61349; needObject(t138821); Value c2_61354 = get(t138821, NM(99), SITE(92900));
(void)({ const double t138822 = 0.9; set(c2_61354, NM(135), Value(t138822), SITE(92901)); t138822; });
(void)({ const Value t138823 = P14_61352; ({ const Value t138824[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t138825 = T4_61351; ({ const Value t138826[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t138825, NM(197), SITE(92902), t138826, uint32_t(1)); }); })}; invoke(t138823, NM(203), SITE(92903), t138824, uint32_t(2)); }); });
(void)({ const Value t138827 = P14_61352; ({ const Value t138828[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t138829 = K_61349; ({ const Value t138830[] = {G.BLACK10_1908, Value(0.3)}; invoke(t138829, NM(188), SITE(92904), t138830, uint32_t(2)); }); }), Value(0.9)}; invoke(t138827, NM(205), SITE(92905), t138828, uint32_t(3)); }); });
Value Q_61355 = ({ const Value t138831[] = {K_61349, ({ const Value t138832 = P14_61352; ({ const Value t138833[] = {Value((-1.0))}; invoke(t138832, NM(76), SITE(92906), t138833, uint32_t(1)); }); }), ({ const Value t138834 = P14_61352; ({ const Value t138835[] = {Value(5.2)}; invoke(t138834, NM(198), SITE(92907), t138835, uint32_t(1)); }); }), get(T4_61351, NM(191), SITE(92908)), get(T4_61351, NM(195), SITE(92909))}; call(G.pen4_1916, undefined, t138831, uint32_t(5)); });
(void)({ const Value t138836 = Q_61355; ({ const Value t138837[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t138838 = T4_61351; ({ const Value t138839[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t138838, NM(197), SITE(92910), t138839, uint32_t(1)); }); })}; invoke(t138836, NM(204), SITE(92911), t138837, uint32_t(5)); }); });
(void)({ const Value t138840 = Q_61355; ({ const Value t138841[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t138842[] = {K_61349, Value(0.05), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t138842, uint32_t(3)); })}; invoke(t138840, NM(204), SITE(92912), t138841, uint32_t(5)); }); });
(void)({ const Value t138843 = Q_61355; ({ const Value t138844[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t138845 = T4_61351; ({ const Value t138846[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t138845, NM(197), SITE(92913), t138846, uint32_t(1)); }); })}; invoke(t138843, NM(456), SITE(92914), t138844, uint32_t(2)); }); });
(void)({ const Value t138847[] = {K_61349, Q_61355, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_1911, NM(1067), SITE(92915)), Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t138847, uint32_t(6)); });
(void)({ const Value t138848 = Q_61355; ({ const Value t138849[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T4_61351, NM(195), SITE(92916)), Value(0.8)}; invoke(t138848, NM(205), SITE(92917), t138849, uint32_t(3)); }); });
for (Walk t138850(listed({Value((-2.9)), Value(2.9)})); t138850.next();) { Value d_61356 = t138850.now();
(void)({ const Value t138851 = Q_61355; ({ const Value t138852[] = {d_61356, Value(1.6), Value(0.24), ({ const Value t138853 = T4_61351; ({ const Value t138854[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t138853, NM(197), SITE(92918), t138854, uint32_t(1)); }); })}; invoke(t138851, NM(207), SITE(92919), t138852, uint32_t(4)); }); });
}
{ double e_61357 = 0.0;
for (; (e_61357 < 4.0); (e_61357 = (e_61357 + 1.0))) {
{
Value u_61358 = ({ Value t138856 = get(K_61349, NM(94), SITE(92920)); f45(t138856, 0.16, e_61357, Value(4.0), undefined); });
(void)({ Value t138865 = ({ const Value t138857 = Q_61355; ({ const Value t138858[] = {Value((0.6 + (std::sin(({ double t138859 = (num(u_61358) * 7.0); (t138859 + e_61357); })) * 0.4)))}; invoke(t138857, NM(76), SITE(92921), t138858, uint32_t(1)); }); }); Value t138866 = ({ const Value t138860 = Q_61355; ({ const Value t138861[] = {Value((0.8 + (num(u_61358) * 5.0)))}; invoke(t138860, NM(198), SITE(92922), t138861, uint32_t(1)); }); }); double t138867 = ({ double t138862 = (0.12 + (num(u_61358) * 0.6)); (t138862 * num(get(T4_61351, NM(191), SITE(92923)))); }); Value t138868 = ({ const Value t138863 = K_61349; ({ const Value t138864[] = {get(get(K_61349, NM(190), SITE(92924)), NM(238), SITE(92925)), G.WHITE12_1906, Value(0.3)}; invoke(t138863, NM(189), SITE(92926), t138864, uint32_t(3)); }); }); double t138869 = (0.38 * (1.0 - num(u_61358))); f52(c2_61354, t138865, t138866, t138867, t138868, Value(t138869), Value(e_61357)); });
}
} }
(void)({ const Value t138870 = P14_61352; ({ const Value t138871[] = {({ const Value t138872[] = {get(i_61350, NM(72), SITE(92927)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_1930, undefined, t138872, uint32_t(7)); }), ({ const Value t138873 = T4_61351; ({ const Value t138874[] = {listed({Value(72.0), Value(104.0), Value(56.0)})}; invoke(t138873, NM(197), SITE(92928), t138874, uint32_t(1)); }); })}; invoke(t138870, NM(203), SITE(92929), t138871, uint32_t(2)); }); });
(void)({ const Value t138875 = P14_61352; ({ const Value t138876[] = {({ const Value t138877[] = {add(get(i_61350, NM(72), SITE(92930)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_1930, undefined, t138877, uint32_t(7)); }), ({ const Value t138878 = T4_61351; ({ const Value t138879[] = {listed({Value(82.0), Value(114.0), Value(60.0)})}; invoke(t138878, NM(197), SITE(92931), t138879, uint32_t(1)); }); })}; invoke(t138875, NM(203), SITE(92932), t138876, uint32_t(2)); }); });
(void)({ r_61353; undefined; });
return undefined;
}
// function 68938
Value w9943(const Call& c) { (void)c;   const Value h4_61497 = c.fn->held_()[0];  Value e_61500 = c[0]; 
return ({ const Value t139308[] = {({ const Value t139309 = h4_61497; ({ const Value t139310[] = {e_61500, add(e_61500, Value(2.0))}; invoke(t139309, NM(187), SITE(93195), t139310, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(93194)), undefined, t139308, uint32_t(2)); });
}
// noodles 68967
Value w9947(const Call& c) { Globals& G = *now_; (void)c;     Value K_61521 = c[0]; Value q2_61522 = c[1]; Value T4_61523 = c[2]; 
const Value t139356 = T4_61523; needObject(t139356); Value r_61524 = get(t139356, NM(97), SITE(93231)); Value m3_61525 = get(t139356, NM(191), SITE(93232)); Value P14_61526 = ({ const Value t139357[] = {K_61521, get(T4_61523, NM(0), SITE(93233)), get(T4_61523, NM(33), SITE(93234)), m3_61525, get(T4_61523, NM(196), SITE(93235))}; call(G.pen4_1916, undefined, t139357, uint32_t(5)); }); Value f3_61527 = get(T4_61523, NM(134), SITE(93236)); const Value t139358 = K_61521; needObject(t139358); Value c2_61528 = get(t139358, NM(99), SITE(93237)); Value L2_61529 = get(t139358, NM(190), SITE(93238)); Value time_61530 = get(t139358, NM(94), SITE(93239)); bool red_61531 = less(({ const Value t139359[] = {Value(1.0)}; call(r_61524, undefined, t139359, uint32_t(1)); }), Value(0.5), 0); Value st4_61532 = ({ const Value t139360[] = {(red_61531 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_61527, undefined, t139360, uint32_t(1)); });
(void)({ const Value t139361 = T4_61523; ({ const Value t139362[] = {get(T4_61523, NM(0), SITE(93240)), get(T4_61523, NM(33), SITE(93241)), Value(3.0)}; invoke(t139361, NM(281), SITE(93242), t139362, uint32_t(3)); }); });
(void)({ const double t139363 = 0.9; set(c2_61528, NM(135), Value(t139363), SITE(93243)); t139363; });
(void)({ const Value t139364 = P14_61526; ({ const Value t139365[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t139366[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_61527, undefined, t139366, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_61525))))}; invoke(t139364, NM(205), SITE(93244), t139365, uint32_t(3)); }); });
(void)({ const Value t139367[] = {K_61521, P14_61526, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t139368[] = {({ Value t139370 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(80.0), Value(130.0), Value(100.0)})}); element(t139370, double(i32((num(({ const Value t139369[] = {Value(2.0)}; call(r_61524, undefined, t139369, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_61527, undefined, t139368, uint32_t(1)); })}; call(G.tarp2_1970, undefined, t139367, uint32_t(6)); });
(void)({ const Value t139371 = P14_61526; ({ const Value t139372[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t139373[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_61527, undefined, t139373, uint32_t(1)); })}; invoke(t139371, NM(204), SITE(93245), t139372, uint32_t(5)); }); });
(void)({ const Value t139374 = P14_61526; ({ const Value t139375[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t139376 = K_61521; ({ const Value t139377[] = {({ const Value t139378 = K_61521; ({ const Value t139379[] = {({ const Value t139380 = L2_61529; ({ const Value t139381[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t139380, NM(229), SITE(93246), t139381, uint32_t(1)); }); }), G.WARM11_1907, Value((0.6 * num(get(L2_61529, NM(179), SITE(93247)))))}; invoke(t139378, NM(189), SITE(93248), t139379, uint32_t(3)); }); }), Value(0.6)}; invoke(t139376, NM(188), SITE(93249), t139377, uint32_t(2)); }); })}; invoke(t139374, NM(204), SITE(93250), t139375, uint32_t(5)); }); });
(void)({ const Value t139382 = P14_61526; ({ const Value t139383[] = {TX(7272), Value((-1.3)), Value(0.3), Value(0.38), ({ const Value t139384 = K_61521; ({ const Value t139385[] = {({ const Value t139386 = L2_61529; ({ const Value t139387[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t139386, NM(229), SITE(93251), t139387, uint32_t(1)); }); })}; invoke(t139384, NM(188), SITE(93252), t139385, uint32_t(1)); }); })}; invoke(t139382, NM(60), SITE(93253), t139383, uint32_t(5)); }); });
(void)({ const Value t139388 = P14_61526; ({ const Value t139389[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t139390[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_61527, undefined, t139390, uint32_t(1)); })}; invoke(t139388, NM(456), SITE(93254), t139389, uint32_t(2)); }); });
{ double e_61535 = 0.0;
for (; (e_61535 < 5.0); (e_61535 = (e_61535 + 1.0))) {
{
Value u_61536 = f45(time_61530, 0.22, e_61535, Value(5.0), undefined);
(void)({ Value t139399 = ({ const Value t139392 = P14_61526; ({ const Value t139393[] = {Value(((-1.65) + (0.3 * std::sin(({ double t139394 = (num(u_61536) * 5.0); (t139394 + e_61535); })))))}; invoke(t139392, NM(76), SITE(93255), t139393, uint32_t(1)); }); }); Value t139400 = ({ const Value t139395 = P14_61526; ({ const Value t139396[] = {Value((1.4 + (num(u_61536) * 1.7)))}; invoke(t139395, NM(198), SITE(93256), t139396, uint32_t(1)); }); }); double t139401 = ((0.14 + (num(u_61536) * 0.5)) * num(m3_61525)); Value t139402 = ({ const Value t139397 = K_61521; ({ const Value t139398[] = {get(L2_61529, NM(238), SITE(93257)), G.WHITE12_1906, Value(0.35)}; invoke(t139397, NM(189), SITE(93258), t139398, uint32_t(3)); }); }); double t139403 = (0.34 * (1.0 - num(u_61536))); f52(c2_61528, t139399, t139400, t139401, t139402, Value(t139403), Value(e_61535)); });
}
} }
(void)({ const Value t139404 = K_61521; ({ const Value t139405[] = {Value((num(get(q2_61522, NM(81), SITE(93259))) - 0.75)), add(get(q2_61522, NM(74), SITE(93260)), Value(0.3)), ({ Obj* t139406 = object(3); copyInto(t139406, ({ const Value t139407 = K_61521; ({ const Value t139408[] = {get(q2_61522, NM(78), SITE(93261))}; invoke(t139407, NM(323), SITE(93262), t139408, uint32_t(1)); }); })); t139406->put(NM(84), TX(608)); t139406->put(NM(85), Value((-1.0))); Value{t139406}; })}; invoke(t139404, NM(96), SITE(93263), t139405, uint32_t(3)); }); });
double h4_61533 = Jmod((Jmod(num(get(get(K_61521, NM(92), SITE(93264)), NM(93), SITE(93265))), 24.0) + 24.0), 24.0); bool eats_61534 = ((h4_61533 > 5.2) && (h4_61533 < 23.5));
for (Walk t139409(listed({Value(1.1), Value(3.1)})); t139409.next();) { Value a2_61537 = t139409.now();
{
(void)({ const Value t139410 = P14_61526; ({ const Value t139411[] = {Value((num(a2_61537) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st4_61532}; invoke(t139410, NM(204), SITE(93266), t139411, uint32_t(5)); }); });
(void)({ const Value t139412 = P14_61526; ({ const Value t139413[] = {listed({listed({listed({Value((num(a2_61537) - 0.33)), Value(0.0)}), listed({Value((num(a2_61537) - 0.33)), Value(0.42)})}), listed({listed({add(a2_61537, Value(0.33)), Value(0.0)}), listed({add(a2_61537, Value(0.33)), Value(0.42)})})}), st4_61532, Value(Jmax(1.0, (0.06 * num(m3_61525))))}; invoke(t139412, NM(205), SITE(93267), t139413, uint32_t(3)); }); });
(void)({ const Value t139414 = P14_61526; ({ const Value t139415[] = {Value((num(a2_61537) - 0.1)), Value(0.52), Value(0.08), ({ const Value t139416[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_61527, undefined, t139416, uint32_t(1)); }), Value(false)}; invoke(t139414, NM(207), SITE(93268), t139415, uint32_t(5)); }); });
for (Walk t139417(listed({Value((-0.72)), Value(0.72)})); t139417.next();) { Value d_61538 = t139417.now();
{
(void)({ const Value t139418[] = {P14_61526, add(a2_61537, d_61538), st4_61532}; call(G.stool_1971, undefined, t139418, uint32_t(3)); });
if ((eats_61534 && less(({ const Value t139419[] = {get(q2_61522, NM(78), SITE(93269)), Value(double(i32((num(a2_61537) * 9.0)) | i32(0.0))), Value((less(d_61538, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_29, undefined, t139419, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t139420 = K_61521; ({ const Value t139421[] = {({ Value t139422 = add(get(q2_61522, NM(81), SITE(93270)), a2_61537); add(t139422, Value((num(d_61538) * 1.08))); }), Value((num(get(q2_61522, NM(74), SITE(93271))) - 0.1)), ({ Obj* t139423 = object(4); copyInto(t139423, ({ const Value t139424 = K_61521; ({ const Value t139425[] = {Value(double(i32(num(({ Value t139427 = ({ Value t139426 = get(q2_61522, NM(78), SITE(93272)); add(t139426, Value((num(a2_61537) * 5.0))); }); add(t139427, Value((num(d_61538) * 3.0))); }))) | i32(0.0)))}; invoke(t139424, NM(323), SITE(93273), t139425, uint32_t(1)); }); })); t139423->put(NM(84), TX(847)); t139423->put(NM(85), Value((less(d_61538, Value(0.0), 0) ? 1.0 : (-1.0)))); t139423->put(NM(107), Value(0.86)); Value{t139423}; })}; invoke(t139420, NM(96), SITE(93274), t139421, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L2_61529, NM(179), SITE(93275)), Value(0.01), 1)) {
{
(void)({ const Value t139428[] = {K_61521, P14_61526, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM11_1907, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t139428, uint32_t(6)); });
(void)({ const Value t139429 = P14_61526; ({ const Value t139430[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T4_61523, NM(196), SITE(93276)), Value(0.7)}; invoke(t139429, NM(205), SITE(93277), t139430, uint32_t(3)); }); });
}
}
return undefined;
}
// function 71667
Value w10130(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62926 = c.fn->held_()[0]; const double G14_62928 = num(c.fn->held_()[1]);  Value j_62931 = c[0]; 
return listed({Value((num(({ Value t143339 = add(j_62931, Value(0.5)); add(t143339, Value((0.3 * (num(({ const Value t143338[] = {sd_62926, Value(2511.0), j_62931}; call(G.hash_29, undefined, t143338, uint32_t(3)); })) - 0.5)))); })) * G14_62928)), Value((2500.0 + (1300.0 * num(({ const Value t143340[] = {sd_62926, Value(2512.0), j_62931}; call(G.hash_29, undefined, t143340, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t143341[] = {sd_62926, Value(2513.0), j_62931}; call(G.hash_29, undefined, t143341, uint32_t(3)); })))))});
}
// wonderhouse 72647
Value w10194(const Call& c) { Globals& G = *now_; (void)c;     Value K_63416 = c[0]; Value i_63417 = c[1]; Value T4_63418 = c[2]; 
Value P14_63419 = ({ const Value t144793[] = {K_63416, i_63417, T4_63418}; call(G.PT2_2025, undefined, t144793, uint32_t(3)); }); Value w_63420 = ({ const Value t144794 = T4_63418; ({ const Value t144795[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t144794, NM(197), SITE(96586), t144795, uint32_t(1)); }); }); Value g_63421 = ({ const Value t144796 = T4_63418; ({ const Value t144797[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t144796, NM(197), SITE(96587), t144797, uint32_t(1)); }); }); const Value t144798 = T4_63418; needObject(t144798); Value r_63422 = get(t144798, NM(97), SITE(96588));
(void)({ const Value t144799 = P14_63419; ({ const Value t144800[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t144801 = T4_63418; ({ const Value t144802[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t144801, NM(197), SITE(96589), t144802, uint32_t(1)); }); })}; invoke(t144799, NM(204), SITE(96590), t144800, uint32_t(5)); }); });
{ Box* f3_63424 = box(Value(0.0));
for (bool t144803 = false;; t144803 = true) { if (t144803) { f3_63424 = box(f3_63424->v); (f3_63424->v = Value((num(f3_63424->v) + 1.0)));
 } if (!less(f3_63424->v, Value(3.0), 0)) break;
{
(void)({ const Value t144804[] = {K_63416, P14_63419, Value((-14.6)), Value(29.2), Value(((num(f3_63424->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r_63422, Value((10.0 + (num(f3_63424->v) * 9.0))), ({ const Value t144805 = T4_63418; ({ const Value t144806[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t144805, NM(197), SITE(96591), t144806, uint32_t(1)); }); }), Value(equal(f3_63424->v, Value(0.0)))}; call(G.wins_2043, undefined, t144804, uint32_t(11)); });
(void)({ const Value t144807 = P14_63419; ({ const Value t144808[] = {Value((-17.4)), Value(((num(f3_63424->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_63420}; invoke(t144807, NM(204), SITE(96592), t144808, uint32_t(5)); }); });
if (truthy(f3_63424->v)) {
(void)({ const Value t144809 = P14_63419; ({ const Value t144810[] = {({ Arr* t144811 = array(2); t144811->push(listed({listed({Value((-17.2)), Value(((num(f3_63424->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_63424->v) * 5.0) + 1.0))})})); spread(t144811, ({ const Value t144812 = global(NM(126), SITE(96593)); ({ const Value t144813[] = {made(SHAPE(9), {Value(30.0)}), Value(function(w10195, "", 2, {Value(reinterpret_cast<uint64_t>(f3_63424), 0)}, 2))}; invoke(t144812, NM(127), SITE(96594), t144813, uint32_t(2)); }); })); Value{t144811}; }), w_63420, Value(0.8)}; invoke(t144809, NM(205), SITE(96595), t144810, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t144814 = P14_63419; ({ const Value t144815[] = {({ const Value t144816 = global(NM(126), SITE(96596)); ({ const Value t144817[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w10196, "", 2, {}, 2))}; invoke(t144816, NM(127), SITE(96597), t144817, uint32_t(2)); }); }), w_63420, Value(Jmax(1.3, (0.3 * num(get(T4_63418, NM(191), SITE(96598))))))}; invoke(t144814, NM(205), SITE(96599), t144815, uint32_t(3)); }); });
(void)({ const Value t144818 = P14_63419; ({ const Value t144819[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t144820 = T4_63418; ({ const Value t144821[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t144820, NM(197), SITE(96600), t144821, uint32_t(1)); }); })}; invoke(t144818, NM(203), SITE(96601), t144819, uint32_t(2)); }); });
(void)({ const Value t144822 = P14_63419; ({ const Value t144823[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_63420}; invoke(t144822, NM(204), SITE(96602), t144823, uint32_t(5)); }); });
(void)({ const Value t144824 = P14_63419; ({ const Value t144825[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_63421}; invoke(t144824, NM(204), SITE(96603), t144825, uint32_t(5)); }); });
(void)({ const Value t144826 = P14_63419; ({ const Value t144827[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t144828 = T4_63418; ({ const Value t144829[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t144828, NM(197), SITE(96604), t144829, uint32_t(1)); }); })}; invoke(t144826, NM(207), SITE(96605), t144827, uint32_t(4)); }); });
double h4_63423 = Jmod(num(get(get(K_63416, NM(92), SITE(96606)), NM(93), SITE(96607))), 12.0);
(void)({ const Value t144830 = P14_63419; ({ const Value t144831[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_63423 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_63423 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_63423, 1.0) * G.TAU38_2018)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_63423, 1.0) * G.TAU38_2018)) * 0.9)))})})}), get(T4_63418, NM(195), SITE(96608)), Value(1.0)}; invoke(t144830, NM(205), SITE(96609), t144831, uint32_t(3)); }); });
(void)({ const Value t144832 = P14_63419; ({ const Value t144833[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_63421}; invoke(t144832, NM(203), SITE(96610), t144833, uint32_t(2)); }); });
if (less(get(get(K_63416, NM(190), SITE(96611)), NM(179), SITE(96612)), Value(0.01), 1)) {
(void)({ const Value t144834[] = {K_63416, P14_63419, ({ const Value t144835 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t144836[] = {Value(function(w10197, "", 1, {}, 2))}; invoke(t144835, NM(41), SITE(96613), t144836, uint32_t(1)); }); }), G.WARM13_2020, Value(1.0), Value(3.4)}; call(G.lampRow_1966, undefined, t144834, uint32_t(6)); });
}
return undefined;
}
// rockart 72691
Value w10200(const Call& c) { Globals& G = *now_; (void)c;     Value K_63448 = c[0]; Value i_63449 = c[1]; Value T4_63450 = c[2]; 
const Value t144916 = T4_63450; needObject(t144916); Value r_63451 = get(t144916, NM(97), SITE(96657)); Value P14_63452 = ({ const Value t144917[] = {K_63448, T4_63450, ({ const Value t144918[] = {T4_63450}; call(G.flip_2027, undefined, t144918, uint32_t(1)); }), Value(2.0)}; call(G.P02_2024, undefined, t144917, uint32_t(4)); }); Value st4_63453 = ({ const Value t144919 = T4_63450; ({ const Value t144920[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t144919, NM(197), SITE(96658), t144920, uint32_t(1)); }); }); Value ochre_63454 = ({ const Value t144921 = T4_63450; ({ const Value t144922[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t144921, NM(197), SITE(96659), t144922, uint32_t(1)); }); });
(void)({ const Value t144923 = P14_63452; ({ const Value t144924[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t144925 = T4_63450; ({ const Value t144926[] = {listed({Value(112.0), Value(122.0), Value(78.0)})}; invoke(t144925, NM(197), SITE(96660), t144926, uint32_t(1)); }); })}; invoke(t144923, NM(203), SITE(96661), t144924, uint32_t(2)); }); });
(void)({ const Value t144927 = P14_63452; ({ const Value t144928[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st4_63453}; invoke(t144927, NM(203), SITE(96662), t144928, uint32_t(2)); }); });
(void)({ const Value t144929 = P14_63452; ({ const Value t144930[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t144931 = T4_63450; ({ const Value t144932[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t144931, NM(197), SITE(96663), t144932, uint32_t(1)); }); })}; invoke(t144929, NM(203), SITE(96664), t144930, uint32_t(2)); }); });
(void)({ const Value t144933 = P14_63452; ({ const Value t144934[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t144935[] = {K_63448, Value(0.4)}; call(G.shade6_2026, undefined, t144935, uint32_t(2)); }), Value(false)}; invoke(t144933, NM(203), SITE(96665), t144934, uint32_t(3)); }); });
{ double e_63455 = 0.0;
for (; (e_63455 < 4.0); (e_63455 = (e_63455 + 1.0))) {
{
double a2_63456 = ((-9.6) + (e_63455 * 4.4)); double y_63457 = (2.2 + (0.5 * num(({ const Value t144937[] = {Value(e_63455)}; call(r_63451, undefined, t144937, uint32_t(1)); }))));
(void)({ const Value t144938 = P14_63452; ({ const Value t144939[] = {listed({listed({Value((a2_63456 - 1.0)), Value(y_63457)}), listed({Value((a2_63456 - 0.9)), Value((y_63457 + 0.7)), Value((0.0 + a2_63456)), Value((y_63457 + 0.7))}), listed({Value((a2_63456 + 0.7)), Value((y_63457 + 0.8)), Value((a2_63456 + 1.0)), Value((y_63457 + 1.2))}), listed({Value((a2_63456 + 1.4)), Value((y_63457 + 1.0)), Value((a2_63456 + 1.0)), Value((y_63457 + 0.8))}), listed({Value((a2_63456 + 0.8)), Value((y_63457 + 0.2)), Value((a2_63456 + 0.7)), Value(y_63457)})}), ochre_63454}; invoke(t144938, NM(456), SITE(96666), t144939, uint32_t(2)); }); });
(void)({ const Value t144940 = P14_63452; ({ const Value t144941[] = {listed({listed({listed({Value((a2_63456 - 0.8)), Value(y_63457)}), listed({Value((a2_63456 - 0.9)), Value((y_63457 - 0.8))})}), listed({listed({Value((a2_63456 - 0.6)), Value(y_63457)}), listed({Value((a2_63456 - 0.5)), Value((y_63457 - 0.8))})}), listed({listed({Value((a2_63456 + 0.5)), Value(y_63457)}), listed({Value((a2_63456 + 0.4)), Value((y_63457 - 0.8))})}), listed({listed({Value((a2_63456 + 0.7)), Value(y_63457)}), listed({Value((a2_63456 + 0.8)), Value((y_63457 - 0.8))})}), listed({listed({Value((a2_63456 + 1.1)), Value((y_63457 + 1.2))}), listed({Value((a2_63456 + 0.8)), Value((y_63457 + 1.7))})})}), ochre_63454, Value(Jmax(1.0, (0.1 * num(get(T4_63450, NM(191), SITE(96667))))))}; invoke(t144940, NM(205), SITE(96668), t144941, uint32_t(3)); }); });
}
} }
{ double e_63458 = 0.0;
for (; (e_63458 < 3.0); (e_63458 = (e_63458 + 1.0))) {
{
double a2_63459 = (9.0 + e_63458);
(void)({ const Value t144943 = P14_63452; ({ const Value t144944[] = {listed({listed({listed({Value(a2_63459), Value(1.2)}), listed({Value((a2_63459 + 0.2)), Value(1.9)}), listed({Value((a2_63459 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_63459 + 0.2)), Value(1.9)}), listed({Value((a2_63459 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_63459 - 0.3)), Value(2.2)}), listed({Value((a2_63459 + 0.9)), Value(2.4)})})}), ochre_63454, Value(Jmax(1.0, (0.1 * num(get(T4_63450, NM(191), SITE(96669))))))}; invoke(t144943, NM(205), SITE(96670), t144944, uint32_t(3)); }); });
}
} }
{ double e_63460 = 0.0;
for (; (e_63460 < 5.0); (e_63460 = (e_63460 + 1.0))) {
(void)({ const Value t144946 = P14_63452; ({ const Value t144947[] = {({ const Value t144948[] = {({ Value t144949 = get(i_63449, NM(72), SITE(96671)); add(t144949, Value(e_63460)); }), Value(((-21.0) + (e_63460 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_1930, undefined, t144948, uint32_t(7)); }), ({ const Value t144950 = T4_63450; ({ const Value t144951[] = {listed({Value(98.0), Value(116.0), Value(66.0)})}; invoke(t144950, NM(197), SITE(96672), t144951, uint32_t(1)); }); }), Value(false)}; invoke(t144946, NM(203), SITE(96673), t144947, uint32_t(3)); }); });
} }
if ((less(({ const Value t144952[] = {K_63448, get(i_63449, NM(72), SITE(96674))}; call(G.day10_1819, undefined, t144952, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_63450, NM(191), SITE(96675)), Value(3.0), 1))) {
{
(void)({ const Value t144953 = K_63448; ({ const Value t144954[] = {Value(({ Value t144955 = get(i_63449, NM(81), SITE(96676)); (num(t144955) - (num(get(P14_63452, NM(85), SITE(96677))) * 13.0)); })), Value((num(get(i_63449, NM(74), SITE(96678))) - 1.4)), ({ Obj* t144956 = object(3); copyInto(t144956, ({ const Value t144957 = K_63448; ({ const Value t144958[] = {get(i_63449, NM(72), SITE(96679))}; invoke(t144957, NM(323), SITE(96680), t144958, uint32_t(1)); }); })); t144956->put(NM(10), TX(915)); t144956->put(NM(85), get(P14_63452, NM(85), SITE(96681))); Value{t144956}; })}; invoke(t144953, NM(96), SITE(96682), t144954, uint32_t(3)); }); });
(void)({ const Value t144959 = K_63448; ({ const Value t144960[] = {Value(({ Value t144961 = get(i_63449, NM(81), SITE(96683)); (num(t144961) - (num(get(P14_63452, NM(85), SITE(96684))) * 14.6)); })), Value((num(get(i_63449, NM(74), SITE(96685))) - 1.4)), ({ Obj* t144962 = object(3); copyInto(t144962, ({ const Value t144963 = K_63448; ({ const Value t144964[] = {add(get(i_63449, NM(72), SITE(96686)), Value(1.0))}; invoke(t144963, NM(323), SITE(96687), t144964, uint32_t(1)); }); })); t144962->put(NM(10), TX(60)); t144962->put(NM(85), get(P14_63452, NM(85), SITE(96688))); Value{t144962}; })}; invoke(t144959, NM(96), SITE(96689), t144960, uint32_t(3)); }); });
}
}
return undefined;
}
// N3 74841
Value w10384(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64134 = c[0]; Value k_64135 = c[1]; Value X_64136 = c[2]; Value a2_64137 = c[3]; Value b_64138 = c[4]; Value c2_64139 = c[5]; 
return Value(({ double t146558 = ({ double t146556 = (num(({ const Value t146554[] = {sd_64134, k_64135, Value((num(X_64136) / num(a2_64137)))}; call(G.noise_30, undefined, t146554, uint32_t(3)); })) * 0.6); (t146556 + (num(({ const Value t146555[] = {sd_64134, add(k_64135, Value(40.0)), Value((num(X_64136) / num(b_64138)))}; call(G.noise_30, undefined, t146555, uint32_t(3)); })) * 0.27)); }); (t146558 + (num(({ const Value t146557[] = {sd_64134, add(k_64135, Value(80.0)), Value((num(X_64136) / num(c2_64139)))}; call(G.noise_30, undefined, t146557, uint32_t(3)); })) * 0.13)); }));
}
// r 76892
Value f10520(double e_64875, Value i_64862, Box* j_64868) { Globals& G = *now_; 
return ({ const Value t148553[] = {get(i_64862, NM(72), SITE(98785)), j_64868->v, Value(e_64875)}; call(G.hash_29, undefined, t148553, uint32_t(3)); });
}
// R3 77028
Value f10529(double x_64979, double d_64980, double h4_64981, Value f3_64982, Value P14_64974, Value b_64976) { 
(void)({ const Value t148884 = P14_64974; ({ const Value t148885[] = {listed({listed({Value((x_64979 - d_64980)), Value(0.0)}), listed({Value((x_64979 - d_64980)), Value((h4_64981 * 0.84))}), listed({Value((x_64979 - (d_64980 * 0.4))), Value((h4_64981 * 0.93))}), listed({Value(x_64979), Value(h4_64981)}), listed({Value((x_64979 + (d_64980 * 0.4))), Value((h4_64981 * 0.93))}), listed({Value((x_64979 + d_64980)), Value((h4_64981 * 0.84))}), listed({Value((x_64979 + d_64980)), Value(0.0)})}), f3_64982}; invoke(t148884, NM(203), SITE(98960), t148885, uint32_t(2)); }); });
(void)({ const Value t148886 = P14_64974; ({ const Value t148887[] = {listed({listed({Value((x_64979 - d_64980)), Value(0.0)}), listed({Value((x_64979 - (d_64980 * 2.1))), Value(0.0)}), listed({Value((x_64979 - d_64980)), Value((h4_64981 * 0.14))})}), b_64976}; invoke(t148886, NM(203), SITE(98961), t148887, uint32_t(2)); }); });
(void)({ const Value t148888 = P14_64974; ({ const Value t148889[] = {listed({listed({Value((x_64979 + d_64980)), Value(0.0)}), listed({Value((x_64979 + (d_64980 * 2.1))), Value(0.0)}), listed({Value((x_64979 + d_64980)), Value((h4_64981 * 0.14))})}), b_64976}; invoke(t148888, NM(203), SITE(98962), t148889, uint32_t(2)); }); });
(void)({ const Value t148890 = P14_64974; ({ const Value t148891[] = {Value((x_64979 - d_64980)), Value((h4_64981 * 0.4)), Value((d_64980 * 2.0)), Value((h4_64981 * 0.06)), b_64976, Value(false)}; invoke(t148890, NM(204), SITE(98963), t148891, uint32_t(6)); }); });
(void)({ const Value t148892 = P14_64974; ({ const Value t148893[] = {Value((x_64979 - d_64980)), Value((h4_64981 * 0.7)), Value(d_64980), Value((h4_64981 * 0.06)), b_64976, Value(false)}; invoke(t148892, NM(204), SITE(98964), t148893, uint32_t(6)); }); });
return undefined;
}
// doyOf2 78116
Value w10624(const Call& c) { (void)c;     Value K_65577 = c[0]; 
return Value(Jmod(num(({ Value t150623 = get(get(K_65577, NM(90), SITE(100143)), NM(320), SITE(100144)); add(t150623, Value((num(get(get(K_65577, NM(92), SITE(100145)), NM(93), SITE(100146))) / 24.0))); })), 365.0));
}
// function 79449
Value w10716(const Call& c) { (void)c;   const double x02_66213 = num(c.fn->held_()[0]);  Value __66220 = c[0]; Value e_66221 = c[1]; 
return Value((num(add(Value(std::ceil((x02_66213 / 42.0))), e_66221)) * 42.0));
}
// function 79652
Value w10735(const Call& c) { (void)c;   const Value K_66351 = c.fn->held_()[0]; const Value i_66352 = c.fn->held_()[1];  Value X_66368 = c[0]; 
return ({ const Value t152974 = get(K_66351, NM(62), SITE(101352)); ({ const Value t152975[] = {X_66368, Value((num(get(i_66352, NM(74), SITE(101353))) - 1.0))}; invoke(t152974, NM(6), SITE(101354), t152975, uint32_t(2)); }); });
}
// function 79950
Value w10770(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_66572 = c.fn->held_()[0]; const Value u_66575 = c.fn->held_()[1]; const Value K_66571 = c.fn->held_()[2]; const Value T4_66573 = c.fn->held_()[3]; const Value f3_66574 = c.fn->held_()[4];   
{ double e_66577 = 0.0;
for (; (e_66577 < 5.0); (e_66577 = (e_66577 + 1.0))) {
{
double X_66578 = (num(({ Value t153655 = add(get(q2_66572, NM(81), SITE(101727)), u_66575); add(t153655, Value((e_66577 * 1.9))); })) - 4.0); Value P14_66579 = ({ const Value t153656[] = {K_66571, T4_66573, Value(X_66578), ({ Value t153657 = get(q2_66572, NM(74), SITE(101728)); add(t153657, Value((double(i32(e_66577) & i32(1.0)) * 1.6))); })}; call(G.afloat3_2262, undefined, t153656, uint32_t(4)); }); Value c0_66580 = ({ const Value t153658[] = {({ Value t153660 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(150.0), Value(200.0), Value(96.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t153660, Jmod(double(i32(num(({ double t153659 = e_66577; add(Value(t153659), get(q2_66572, NM(78), SITE(101729))); }))) & i32(1023.0)), 5.0)); })}; call(f3_66574, undefined, t153658, uint32_t(1)); }); double b_66581 = (0.04 * std::sin(({ double t153661 = (num(get(K_66571, NM(94), SITE(101730))) * 1.4); (t153661 + e_66577); })));
(void)({ const Value t153662 = P14_66579; ({ const Value t153663[] = {listed({listed({Value((-0.8)), Value((0.1 + b_66581))}), listed({Value((-0.8)), Value((0.42 + b_66581)), Value(0.0), Value((0.42 + b_66581))}), listed({Value(0.8), Value((0.42 + b_66581)), Value(0.8), Value((0.1 + b_66581))}), listed({Value(0.7), Value(((-0.12) + b_66581)), Value(0.0), Value(((-0.12) + b_66581))}), listed({Value((-0.7)), Value(((-0.12) + b_66581)), Value((-0.8)), Value((0.1 + b_66581))})}), c0_66580}; invoke(t153662, NM(456), SITE(101731), t153663, uint32_t(2)); }); });
if ((e_66577 == 2.0)) {
{
(void)({ const Value t153664 = P14_66579; ({ const Value t153665[] = {Value((-0.32)), Value((0.3 + b_66581)), Value(0.64), Value(0.36), ({ const Value t153666[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_66574, undefined, t153666, uint32_t(1)); })}; invoke(t153664, NM(204), SITE(101732), t153665, uint32_t(5)); }); });
(void)({ const Value t153667 = P14_66579; ({ const Value t153668[] = {Value((-0.34)), Value((0.62 + b_66581)), Value(0.68), Value(0.1), ({ const Value t153669[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_66574, undefined, t153669, uint32_t(1)); })}; invoke(t153667, NM(204), SITE(101733), t153668, uint32_t(5)); }); });
continue;
}
}
Value sk_66582 = ({ const Value t153670[] = {({ Value t153671 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t153671, Jmod(e_66577, 3.0)); })}; call(f3_66574, undefined, t153670, uint32_t(1)); });
(void)({ const Value t153672 = P14_66579; ({ const Value t153673[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_66581))}), listed({Value(0.3), Value((0.42 + b_66581))}), listed({Value(1.0), Value((0.36 + b_66581))})})}), sk_66582, Value(Jmax(1.4, (0.18 * num(get(P14_66579, NM(191), SITE(101734))))))}; invoke(t153672, NM(205), SITE(101735), t153673, uint32_t(3)); }); });
(void)({ const Value t153674 = P14_66579; ({ const Value t153675[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_66581))}), listed({Value(0.12), Value((0.46 + b_66581))})})}), ({ const Value t153676[] = {({ Value t153678 = G.SHADE_2149; element(t153678, Jmod(double(i32(num(({ double t153677 = e_66577; add(Value(t153677), get(q2_66572, NM(78), SITE(101736))); }))) & i32(1023.0)), 6.0)); })}; call(f3_66574, undefined, t153676, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_66579, NM(191), SITE(101737))))))}; invoke(t153674, NM(205), SITE(101738), t153675, uint32_t(3)); }); });
(void)({ const Value t153679 = P14_66579; ({ const Value t153680[] = {Value((-0.62)), Value((0.6 + b_66581)), Value(0.14), sk_66582, Value(false)}; invoke(t153679, NM(207), SITE(101739), t153680, uint32_t(5)); }); });
(void)({ const Value t153681 = P14_66579; ({ const Value t153682[] = {listed({listed({Value((-0.86)), Value((0.66 + b_66581))}), listed({Value((-0.62)), Value((0.82 + b_66581))}), listed({Value((-0.4)), Value((0.66 + b_66581))})}), ({ const Value t153683[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_66574, undefined, t153683, uint32_t(1)); }), Value(false)}; invoke(t153681, NM(203), SITE(101740), t153682, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 82428
Value w10996(const Call& c) { Globals& G = *now_; (void)c;   const Value w_67508 = c.fn->held_()[0];  Value k_67510 = c[0]; Value i_67511 = c[1]; 
return listed({({ const Value t155542[] = {get(w_67508, NM(72), SITE(102837)), Value(7900.0), i_67511}; call(G.hash_29, undefined, t155542, uint32_t(3)); }), k_67510});
}
// dim 82431
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67518 = c[0]; Value q2_67519 = c[1]; Value t155546 = c[2]; if (t155546.undef()) t155546 = Value(0.6); Value k_67520 = t155546; 
return (truthy(get(B8_67518, NM(86), SITE(102843))) ? ({ const Value t155547[] = {({ const Value t155548 = q2_67519; ({ const Value t155549[] = {Value(function(w11001, "", 1, {k_67520}, 2))}; invoke(t155548, NM(41), SITE(102842), t155549, uint32_t(1)); }); })}; call(G.css3_2382, undefined, t155547, uint32_t(1)); }) : q2_67519);
}
// look 83971
Value w11131(const Call& c) { (void)c;     Value id_68048 = c[0]; 
return (truthy(Jmod(num(id_68048), 9.0)) ? f2916(id_68048) : ({ Obj* t156789 = object(6); copyInto(t156789, f2916(id_68048)); t156789->put(NM(107), Value(1.0)); t156789->put(NM(623), TX(1314)); t156789->put(NM(115), Value(4.0)); t156789->put(NM(116), TX(7033)); t156789->put(NM(117), Value(0.0)); Value{t156789}; }));
}
// r 86113
Value f11227(double n4_68360, Value i_68348) { Globals& G = *now_; 
return ({ const Value t157446[] = {get(i_68348, NM(72), SITE(103929)), Value(n4_68360)}; call(G.hash_29, undefined, t157446, uint32_t(2)); });
}
// picnic 86447
Value w11247(const Call& c) { Globals& G = *now_; (void)c;     Value K_68537 = c[0]; Value q2_68538 = c[1]; Value T4_68539 = c[2]; 
Value P14_68540 = ({ const Value t157999[] = {K_68537, T4_68539}; call(G.small7_2575, undefined, t157999, uint32_t(2)); }); Value f3_68541 = get(T4_68539, NM(134), SITE(104284));
(void)({ const Value t158000 = P14_68540; ({ const Value t158001[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t158002[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_68541, undefined, t158002, uint32_t(1)); })}; invoke(t158000, NM(203), SITE(104285), t158001, uint32_t(2)); }); });
(void)({ const Value t158003 = P14_68540; ({ const Value t158004[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t158005[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_68541, undefined, t158005, uint32_t(1)); })}; invoke(t158003, NM(204), SITE(104286), t158004, uint32_t(5)); }); });
for (Walk t158006(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t158006.next();) { const Value t158007 = listOf(t158006.now()); Value x_68542 = element(t158007, 0.0); Value b_68543 = element(t158007, 1.0);
{
(void)({ const Value t158008 = P14_68540; ({ const Value t158009[] = {listed({listed({listed({Value((num(x_68542) - 0.4)), Value(0.0)}), listed({add(x_68542, Value(0.3)), Value(0.5)})}), listed({listed({add(x_68542, Value(0.4)), Value(0.0)}), listed({Value((num(x_68542) - 0.3)), Value(0.5)}), listed({Value((num(x_68542) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_68542) - 0.3)), Value(0.5)}), listed({add(x_68542, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t158008, NM(205), SITE(104287), t158009, uint32_t(3)); }); });
(void)({ const Value t158010[] = {K_68537, add(get(q2_68538, NM(81), SITE(104288)), x_68542), Value((num(get(q2_68538, NM(74), SITE(104289))) - 0.1)), made(SHAPE(1731), {Value(1.0), TX(847), Value(0.0), element(G.HUE_2583, b_68543)})}; call(G.who_2584, undefined, t158010, uint32_t(4)); });
}
}
return undefined;
}
// function 87494
Value w11318(const Call& c) { (void)c;     const Value t159057 = listOf(c[0]); Value x_68909 = element(t159057, 0.0); Value y_68910 = element(t159057, 1.0); 
return listed({listed({listed({Value((num(x_68909) - 4.0)), Value(0.0)}), listed({x_68909, y_68910})}), listed({listed({add(x_68909, Value(4.0)), Value(0.0)}), listed({x_68909, y_68910})})});
}
// bigdig 87574
Value w11321(const Call& c) { Globals& G = *now_; (void)c;     Value K_68949 = c[0]; Value i_68950 = c[1]; Value T4_68951 = c[2]; 
Value P14_68952 = ({ const Value t159198[] = {K_68949, i_68950, T4_68951}; call(G.begin2_2574, undefined, t159198, uint32_t(3)); }); Value mat5_68953 = ({ const Value t159199[] = {K_68949, T4_68951}; call(G.matOf_2591, undefined, t159199, uint32_t(2)); }); const Value t159200 = K_68949; needObject(t159200); Value c2_68954 = get(t159200, NM(99), SITE(104964)); Value time_68955 = get(t159200, NM(94), SITE(104965)); Value body3_68956 = ({ const Value t159201[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_68953, undefined, t159201, uint32_t(1)); });
(void)({ const Value t159202 = P14_68952; ({ const Value t159203[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t159204[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_68953, undefined, t159204, uint32_t(1)); })}; invoke(t159202, NM(456), SITE(104966), t159203, uint32_t(2)); }); });
(void)({ const Value t159205 = P14_68952; ({ const Value t159206[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t159205, NM(205), SITE(104967), t159206, uint32_t(3)); }); });
(void)({ const Value t159207 = P14_68952; ({ const Value t159208[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t159207, NM(205), SITE(104968), t159208, uint32_t(3)); }); });
(void)({ const Value t159209 = P14_68952; ({ const Value t159210[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_68956}; invoke(t159209, NM(203), SITE(104969), t159210, uint32_t(2)); }); });
(void)({ const Value t159211 = P14_68952; ({ const Value t159212[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t159213[] = {K_68949, Value(0.4)}; call(G.pane3_1915, undefined, t159213, uint32_t(2)); })}; invoke(t159211, NM(204), SITE(104970), t159212, uint32_t(5)); }); });
(void)({ const Value t159214 = P14_68952; ({ const Value t159215[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t159216[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_68953, undefined, t159216, uint32_t(1)); })}; invoke(t159214, NM(204), SITE(104971), t159215, uint32_t(5)); }); });
{ double e_68961 = 0.0;
for (; (e_68961 < 6.0); (e_68961 = (e_68961 + 1.0))) {
(void)({ const Value t159218 = P14_68952; ({ const Value t159219[] = {Value((1.0 + (e_68961 * 5.2))), Value(2.4), Value(1.8), ({ const Value t159220[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_68953, undefined, t159220, uint32_t(1)); }), Value(true)}; invoke(t159218, NM(207), SITE(104972), t159219, uint32_t(5)); }); });
} }
(void)({ const Value t159221 = P14_68952; ({ const Value t159222[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_68956}; invoke(t159221, NM(203), SITE(104973), t159222, uint32_t(2)); }); });
double cx_68957 = 48.0; double cy_68958 = 14.0; double R3_68959 = 10.0;
(void)({ const Value t159223 = P14_68952; ({ const Value t159224[] = {Value(cx_68957), Value(cy_68958), Value(R3_68959), null, Value(true)}; invoke(t159223, NM(207), SITE(104974), t159224, uint32_t(5)); }); });
(void)({ const Value t159225 = P14_68952; ({ const Value t159226[] = {Value(cx_68957), Value(cy_68958), Value((R3_68959 * 0.72)), null, Value(true)}; invoke(t159225, NM(207), SITE(104975), t159226, uint32_t(5)); }); });
double a0_68960 = (num(time_68955) * 0.22);
(void)({ const Value t159227 = P14_68952; ({ const Value t159228[] = {({ const Value t159229 = global(NM(126), SITE(104976)); ({ const Value t159230[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w11322, "", 2, {Value(a0_68960), Value(cx_68957), Value(cy_68958), Value(R3_68959)}, 2))}; invoke(t159229, NM(127), SITE(104977), t159230, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t159227, NM(205), SITE(104978), t159228, uint32_t(3)); }); });
(void)({ const Value t159231 = body3_68956; set(c2_68954, NM(49), t159231, SITE(104979)); t159231; });
{ double e_68965 = 0.0;
for (; (e_68965 < 12.0); (e_68965 = (e_68965 + 1.0))) {
{
double a2_68966 = (a0_68960 + (({ double t159233 = e_68965; (t159233 * G.TAU49_2562); }) / 12.0)); Value x_68967 = ({ const Value t159234 = P14_68952; ({ const Value t159235[] = {Value((cx_68957 + ((std::cos(a2_68966) * R3_68959) * 1.06)))}; invoke(t159234, NM(76), SITE(104980), t159235, uint32_t(1)); }); }); Value y_68968 = ({ const Value t159236 = P14_68952; ({ const Value t159237[] = {Value((cy_68958 + ((std::sin(a2_68966) * R3_68959) * 1.06)))}; invoke(t159236, NM(198), SITE(104981), t159237, uint32_t(1)); }); });
(void)({ const Value t159238 = c2_68954; ({ const Value t159239[] = {Value((num(x_68967) - (1.1 * num(get(P14_68952, NM(191), SITE(104982)))))), Value((num(y_68968) - (1.1 * num(get(P14_68952, NM(191), SITE(104983)))))), Value((2.2 * num(get(P14_68952, NM(191), SITE(104984))))), Value((2.2 * num(get(P14_68952, NM(191), SITE(104985)))))}; invoke(t159238, NM(235), SITE(104986), t159239, uint32_t(4)); }); });
}
} }
(void)({ const Value t159240[] = {K_68949, P14_68952, Value(16.0), Value(35.0)}; call(G.blinker_2592, undefined, t159240, uint32_t(4)); });
(void)({ const Value t159241 = P14_68952; ({ const Value t159242[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t159243[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_68953, undefined, t159243, uint32_t(1)); })}; invoke(t159241, NM(456), SITE(104987), t159242, uint32_t(2)); }); });
return undefined;
}
// susuki 88627
Value w11441(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69606 = c[0]; 
Value m3_69607 = Value(array());
{ double i_69608 = 0.0;
for (; (i_69608 < 9.0); (i_69608 = (i_69608 + 1.0))) {
{
double a2_69609 = ({ double t160491 = ((-0.5) + (i_69608 / 8.0)); (t160491 + (0.1 * (num(({ const Value t160490[] = {s2_69606, Value(i_69608)}; call(G.hash_29, undefined, t160490, uint32_t(2)); })) - 0.5))); }); double L2_69610 = (0.7 + (0.3 * num(({ const Value t160492[] = {s2_69606, Value(i_69608), Value(2.0)}; call(G.hash_29, undefined, t160492, uint32_t(3)); })))); double x_69611 = ((std::sin(a2_69609) * L2_69610) * 0.8); double y_69612 = (std::cos(a2_69609) * L2_69610);
(void)({ const Value t160493 = m3_69607; ({ const Value t160494[] = {listed({listed({Value(((a2_69609 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_69611 * 0.5)), Value((y_69612 * 0.7))}), listed({Value(x_69611), Value(y_69612)}), listed({Value(((x_69611 * 0.5) + 0.02)), Value((y_69612 * 0.68))}), listed({Value(((a2_69609 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t160493, NM(5), SITE(105649), t160494, uint32_t(1)); }); });
if (truthy(double(i32(i_69608) & i32(1.0)))) {
(void)({ const Value t160495 = m3_69607; ({ const Value t160496[] = {({ const Value t160497[] = {add(s2_69606, Value(i_69608)), Value((x_69611 * 1.06)), Value((y_69612 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_1930, undefined, t160497, uint32_t(7)); })}; invoke(t160495, NM(5), SITE(105650), t160496, uint32_t(1)); }); });
}
}
} }
return ({ const Value t160498[] = {m3_69607}; call(G.many3_1926, undefined, t160498, uint32_t(1)); });
}
// function 88746
Value w11458(const Call& c) { (void)c;   const Value k_69696 = c.fn->held_()[0]; const Value RG_69687 = c.fn->held_()[1];  Value e_69697 = c[0]; 
return ({ const bool t160684 = equal(element(e_69697, 0.0), k_69696); !t160684 ? Value(t160684) : ({ Value t160682; t160682 = ({ const Value t160683 = element(RG_69687, k_69696); if (t160683.none()) goto L160681; get(t160683, NM(2853), SITE(105728)); }); L160681: t160682; }); });
}
// function 92042
Value w11598(const Call& c) { Globals& G = *now_; (void)c;     Value __70635 = c[0]; Value e_70636 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_70636) * G.TAU50_2618) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_70636) * G.TAU50_2618) / 28.0)))))});
}
// neon 92565
Value w11651(const Call& c) { Globals& G = *now_; (void)c;     Value t_70957 = c[0]; 
return Value(Jmin(1.0, ({ double t163656 = (0.1 + (0.5 * num(({ const Value t163654[] = {t_70957, Value(13.0), Value(3.0)}; call(G.bump_2799, undefined, t163654, uint32_t(3)); })))); (t163656 + (0.95 * num(({ const Value t163655[] = {t_70957, Value(20.5), Value(2.6)}; call(G.bump_2799, undefined, t163655, uint32_t(3)); })))); })));
}
// foxshrine 93410
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value K_71565 = c[0]; Value q2_71566 = c[1]; Value T4_71567 = c[2]; 
Value P14_71568 = ({ const Value t165544[] = {K_71565, T4_71567}; call(G.at7_2782, undefined, t165544, uint32_t(2)); });
(void)({ const Value t165545 = T4_71567; ({ const Value t165546[] = {get(T4_71567, NM(0), SITE(108358)), get(T4_71567, NM(33), SITE(108359)), Value(1.6)}; invoke(t165545, NM(281), SITE(108360), t165546, uint32_t(3)); }); });
{ double e_71570 = 3.0;
for (; (e_71570 >= 0.0); (e_71570 = (e_71570 - 1.0))) {
(void)({ const Value t165548[] = {K_71565, P14_71568, Value(((-0.9) + (e_71570 * 0.62))), Value((2.5 - (e_71570 * 0.14))), G.VERM_2624, Value(object())}; call(G.torii_2650, undefined, t165548, uint32_t(6)); });
} }
(void)({ const Value t165549[] = {K_71565, P14_71568, Value(2.6), Value(1.0)}; call(G.foxes_2769, undefined, t165549, uint32_t(4)); });
Value f3_71569 = ({ const Value t165550[] = {K_71565}; call(G.near6_1913, undefined, t165550, uint32_t(1)); });
(void)({ const Value t165551 = P14_71568; ({ const Value t165552[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t165553[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_71569, undefined, t165553, uint32_t(1)); })}; invoke(t165551, NM(204), SITE(108361), t165552, uint32_t(5)); }); });
(void)({ const Value t165554 = P14_71568; ({ const Value t165555[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t165556[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_71569, undefined, t165556, uint32_t(1)); })}; invoke(t165554, NM(204), SITE(108362), t165555, uint32_t(5)); }); });
(void)({ const Value t165557 = P14_71568; ({ const Value t165558[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t165559[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_71569, undefined, t165559, uint32_t(1)); })}; invoke(t165557, NM(203), SITE(108363), t165558, uint32_t(2)); }); });
return undefined;
}
// sh2 95628
Value f11911(Value q2_72251, double k_72252) { 
return ({ const Value t166976 = q2_72251; ({ const Value t166977[] = {Value(function(w11912, "", 1, {Value(k_72252)}, 2))}; invoke(t166976, NM(41), SITE(109287), t166977, uint32_t(1)); }); });
}
// draw 95709
Value w11923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_72335 = c[0]; Value K_72336 = c[1]; Value s2_72337 = c[2]; Value time_72338 = c[3]; 
Value M6_72339 = construct(global(NM(369), SITE(109300)), nullptr, uint32_t(0));
for (Walk t166997(({ const Value t166998 = get(get(A3_72335, NM(1698), SITE(109301)), NM(173), SITE(109302)); invoke(t166998, NM(1114), SITE(109303), nullptr, uint32_t(0)); })); t166997.next();) { Value q2_72343 = t166997.now();
for (Walk t166999(get(q2_72343, NM(413), SITE(109304))); t166999.next();) { Value i_72344 = t166999.now();
if (truthy(({ Value t167001; t167001 = ({ const Value t167003 = ({ const Value t167002 = i_72344; if (t167002.none()) goto L167000; get(t167002, NM(757), SITE(109305)); }); if (t167003.none()) goto L167000; get(t167003, NM(480), SITE(109306)); }); L167000: t167001; }))) {
{
Value e_72345 = ({ const Value t167004 = M6_72339; ({ const Value t167005[] = {get(get(i_72344, NM(757), SITE(109307)), NM(81), SITE(109308))}; invoke(t167004, NM(147), SITE(109309), t167005, uint32_t(1)); }); });
if (!truthy(e_72345)) {
(void)({ const Value t167006 = M6_72339; ({ const Value t167007[] = {get(get(i_72344, NM(757), SITE(109310)), NM(81), SITE(109311)), (e_72345 = made(SHAPE(1791), {get(i_72344, NM(757), SITE(109312)), construct(global(NM(369), SITE(109313)), nullptr, uint32_t(0))}))}; invoke(t167006, NM(150), SITE(109314), t167007, uint32_t(2)); }); });
}
(void)({ const Value t167008 = get(e_72345, NM(155), SITE(109315)); ({ const Value t167009[] = {get(q2_72343, NM(107), SITE(109316)), get(get(i_72344, NM(757), SITE(109317)), NM(155), SITE(109318))}; invoke(t167008, NM(150), SITE(109319), t167009, uint32_t(2)); }); });
}
}
}
}
if (!truthy(get(M6_72339, NM(148), SITE(109320)))) {
return Value(0.0);
}
Value L2_72340 = get(self, NM(190), SITE(109321)); Value T4_72341 = get(A3_72335, NM(1405), SITE(109322)); Value E2_72342 = get(A3_72335, NM(772), SITE(109323));
(void)({ const double t167010 = 0.0; set(L2_72340, NM(86), Value(t167010), SITE(109324)); t167010; });
(void)({ const Value t167012 = ({ Arr* t167011 = array(1); spread(t167011, E2_72342); Value{t167011}; }); set(self, NM(772), t167012, SITE(109325)); t167012; });
(void)({ const Value t167013 = Value(array()); set(self, NM(218), t167013, SITE(109326)); t167013; });
(void)({ const Value t167015 = ({ const Value t167014[] = {get(get(K_72336, NM(190), SITE(109327)), NM(179), SITE(109328)), Value(0.15), Value(0.7)}; call(G.ease_28, undefined, t167014, uint32_t(3)); }); set(self, NM(179), t167015, SITE(109329)); t167015; });
for (Walk t167016(({ const Value t167018 = M6_72339; invoke(t167018, NM(1114), SITE(109332), nullptr, uint32_t(0)); })); t167016.next();) { const Value t167017 = t167016.now(); needObject(t167017); Value l_72346 = get(t167017, NM(156), SITE(109330)); Value h4_72347 = get(t167017, NM(155), SITE(109331));
{
Value t_72348 = f50(l_72346, time_72338);
if (!truthy(t_72348)) {
continue;
}
Value r_72349 = Value(function(w11924, "r", 1, {l_72346}, 2)); double len_72350 = (num(get(t_72348, NM(143), SITE(109333))) - 0.8); Value o_72351 = ({ Value t167020 = get(l_72346, NM(367), SITE(109334)); add(t167020, Value((less(get(l_72346, NM(263), SITE(109337)), Value(4.0), 1) ? (({ Value t167019 = get(t_72348, NM(85), SITE(109335)); (num(t167019) * num(get(l_72346, NM(263), SITE(109336)))); }) * 0.46) : 0.0))); }); double end_72352 = (num(get(l_72346, NM(314), SITE(109338))) - 6.0);
{ double j_72363 = 0.0;
for (; ({ double t167022 = j_72363; less(Value(t167022), get(t_72348, NM(86), SITE(109339)), 0); }); (j_72363 = (j_72363 + 1.0))) {
{
double X_72364 = ({ Value t167025 = get(t_72348, NM(0), SITE(109340)); (num(t167025) - ({ double t167024 = ({ Value t167023 = get(t_72348, NM(85), SITE(109341)); (num(t167023) * (j_72363 + 0.5)); }); (t167024 * num(get(t_72348, NM(143), SITE(109342)))); })); });
if ((((X_72364 < (num(s2_72337) - 160.0)) || less(Value(X_72364), add(s2_72337, Value(2500.0)), 1)) || (std::fabs((X_72364 - num(get(l_72346, NM(81), SITE(109343))))) > end_72352))) {
continue;
}
Value f3_72365 = f11925((X_72364 + ((num(get(t_72348, NM(85), SITE(109344))) * len_72350) / 2.0)), h4_72347, l_72346, end_72352, T4_72341, o_72351, E2_72342); Value b_72366 = f11925((X_72364 - ((num(get(t_72348, NM(85), SITE(109345))) * len_72350) / 2.0)), h4_72347, l_72346, end_72352, T4_72341, o_72351, E2_72342);
if ((!truthy(f3_72365) || !truthy(b_72366))) {
continue;
}
(void)({ const Value t167026 = self; ({ const Value t167027[] = {get(l_72346, NM(140), SITE(109346)), Value(j_72363), get(t_72348, NM(86), SITE(109347)), f3_72365, b_72366, r_72349, Value((X_72364 - num(s2_72337))), get(l_72346, NM(72), SITE(109348))}; invoke(t167026, NM(2487), SITE(109349), t167027, uint32_t(8)); }); });
}
} }
}
}
return get(L2_72340, NM(86), SITE(109350));
}
// panes5 95753
Value f11935(double a2_72425, double z_72426, double y02_72427, double y12_72428, double w2_72429, double every_72430, double wide3_72431, Value far6_72373, Value glass3_72390, double gk_72391, Value L2_72375, double near11_72383, Value m3_72380, Value U2_72378, Value V3_72379) { Globals& G = *now_; 
if ((std::fabs(num(far6_72373)) > 700.0)) {
{
(void)f11932(a2_72425, Value(z_72426), y02_72427, y12_72428, w2_72429, ({ const Value t167110[] = {glass3_72390, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_2904, undefined, t167110, uint32_t(3)); }), gk_72391, 0.02, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
return undefined;
}
}
{ double u_72432 = a2_72425;
for (; ((u_72432 + wide3_72431) <= (z_72426 + 0.01)); (void)(u_72432 = (u_72432 + every_72430))) {
(void)({ double t167112 = u_72432; f11932(t167112, Value((u_72432 + wide3_72431)), y02_72427, y12_72428, w2_72429, glass3_72390, gk_72391, 0.02, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379); });
} }
return undefined;
}
// mixc5 96524
Value w11997(const Call& c) { Globals& G = *now_; (void)c;     Value a2_72761 = c[0]; Value b_72762 = c[1]; Value t_72763 = c[2]; 
return listed({({ const Value t167620[] = {element(a2_72761, 0.0), element(b_72762, 0.0), t_72763}; call(G.mix_26, undefined, t167620, uint32_t(3)); }), ({ const Value t167621[] = {element(a2_72761, 1.0), element(b_72762, 1.0), t_72763}; call(G.mix_26, undefined, t167621, uint32_t(3)); }), ({ const Value t167622[] = {element(a2_72761, 2.0), element(b_72762, 2.0), t_72763}; call(G.mix_26, undefined, t167622, uint32_t(3)); })});
}
// function 96790
Value w12076(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_73047 = c.fn->held_()[0]; const Value i_73052 = c.fn->held_()[1]; const Value lats_73038 = c.fn->held_()[2]; const Value l_73036 = c.fn->held_()[3]; const Value h4_73020 = c.fn->held_()[4]; const Value s2_73051 = c.fn->held_()[5]; const Value side7_73046 = c.fn->held_()[6]; const Value base9_73034 = c.fn->held_()[7];  Value v_73053 = c[0]; Value j_73054 = c[1]; 
Value p_73055 = element(R3_73047, i_73052); double up6_73056 = (truthy(j_73054) ? std::fabs(({ double t168248 = ({ Value t168245 = element(p_73055, ({ Value t168244 = add(j_73054, Value(1.0)); Jmin(num(t168244), (num(lengthOf(lats_73038, SITE(110130))) - 1.0)); })); (num(t168245) - num(element(p_73055, (num(j_73054) - 1.0)))); }); (t168248 / ({ Value t168247 = element(lats_73038, ({ Value t168246 = add(j_73054, Value(1.0)); Jmin(num(t168246), (num(lengthOf(lats_73038, SITE(110131))) - 1.0)); })); (num(t168247) - num(element(lats_73038, (num(j_73054) - 1.0)))); })); })) : 0.1); double i0_73057 = Jmax(0.0, (num(i_73052) - 1.0)); double i1_73058 = ({ double t168249 = (num(lengthOf(l_73036, SITE(110132))) - 1.0); Jmin(t168249, num(add(i_73052, Value(1.0)))); }); double al_73059 = ({ double t168252 = ({ Value t168250 = element(element(R3_73047, i1_73058), j_73054); (num(t168250) - num(element(element(R3_73047, i0_73057), j_73054))); }); (t168252 / Jmax(0.5, ({ Value t168251 = element(l_73036, i1_73058); (num(t168251) - num(element(l_73036, i0_73057))); }))); }); Value sh2_73060 = ({ const Value t168253[] = {Value((({ double t168258 = (((0.96 - (0.2 * up6_73056)) - ((0.16 * al_73059) * ((al_73059 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t168254[] = {get(h4_73020, NM(72), SITE(110133)), Value(72.0), Value((({ double t168255 = (num(s2_73051) / 70.0); (t168255 + ((num(side7_73046) * num(v_73053)) / 40.0)); }) + 90.0))}; call(G.noise_30, undefined, t168254, uint32_t(3)); })))); (t168258 + (0.1 * num(({ const Value t168256[] = {get(h4_73020, NM(72), SITE(110134)), Value(74.0), Value((({ double t168257 = (num(s2_73051) / 19.0); (t168257 + ((num(side7_73046) * num(v_73053)) / 13.0)); }) + 400.0))}; call(G.noise_30, undefined, t168256, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp_25, undefined, t168253, uint32_t(3)); });
return ({ const Value t168259[] = {base9_73034, sh2_73060}; call(G.dim3_2958, undefined, t168259, uint32_t(2)); });
}
// U2 100429
Value f12451(Value q2_74807, Value h4_74794) { 
return listed({element(q2_74807, 0.0), add(element(q2_74807, 1.0), h4_74794), element(q2_74807, 2.0)});
}
// strip4 100443
Value f12457(Value oa_74837, Value ob_74838, double h0_74839, double h1_74840, Value col_74841, double k_74842, Value L2_74811, Value R02_74823, Value a2_74831, Value b_74832) { if (missing(k_74842)) k_74842 = 3.0; 
(void)({ const Value t171271 = L2_74811; ({ const Value t171272[] = {({ const Value t171273[] = {a2_74831, oa_74837, Value(h0_74839)}; call(R02_74823, undefined, t171273, uint32_t(3)); }), ({ const Value t171274[] = {b_74832, ob_74838, Value(h0_74839)}; call(R02_74823, undefined, t171274, uint32_t(3)); }), ({ const Value t171275[] = {b_74832, ob_74838, Value(h1_74840)}; call(R02_74823, undefined, t171275, uint32_t(3)); }), ({ const Value t171276[] = {a2_74831, oa_74837, Value(h1_74840)}; call(R02_74823, undefined, t171276, uint32_t(3)); }), col_74841, Value(k_74842)}; invoke(t171271, NM(1588), SITE(112451), t171272, uint32_t(6)); }); });
return undefined;
}
// lid 103744
Value w12736(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76195 = c[0]; 
(void)({ const Value t174358 = P14_76195; ({ const Value t174359[] = {({ const Value t174360[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_3161, undefined, t174360, uint32_t(6)); }), TX(2349), Value(0.9)}; invoke(t174358, NM(154), SITE(114930), t174359, uint32_t(3)); }); });
(void)({ const Value t174361 = P14_76195; ({ const Value t174362[] = {({ const Value t174363[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_3161, undefined, t174363, uint32_t(8)); }), TX(2349), Value(0.5)}; invoke(t174361, NM(154), SITE(114931), t174362, uint32_t(3)); }); });
return undefined;
}
// face 104396
Value w12784(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76306 = c[0]; 
(void)({ const Value t175140 = P14_76306; ({ const Value t175141[] = {({ const Value t175142[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx_3162, undefined, t175142, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175140, NM(154), SITE(115142), t175141, uint32_t(2)); }); });
return undefined;
}
// nose 104491
Value w12791(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76325 = c[0]; 
Value v_76326 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f4056(P14_76325, v_76326, TX(32), made(SHAPE(596), {Value(200.0), Value(66.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t175294 = P14_76325; ({ const Value t175295[] = {TX(8133), Value(3.0), TX(1408), Value(1.0)}; invoke(t175294, NM(156), SITE(115187), t175295, uint32_t(4)); }); });
(void)({ const Value t175296[] = {P14_76325, Value(154.0), Value(108.0)}; call(G.wipe2_3179, undefined, t175296, uint32_t(3)); });
(void)({ const Value t175297 = P14_76325; ({ const Value t175298[] = {({ const Value t175299[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3162, undefined, t175299, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t175297, NM(154), SITE(115188), t175298, uint32_t(2)); }); });
(void)({ const Value t175300 = P14_76325; ({ const Value t175301[] = {({ const Value t175302[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3162, undefined, t175302, uint32_t(5)); }), Value(0.8), TX(2318), Value(0.6)}; invoke(t175300, NM(156), SITE(115189), t175301, uint32_t(4)); }); });
Value d_76327 = ({ const Value t175303[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx_3162, undefined, t175303, uint32_t(5)); });
(void)({ const Value t175304[] = {P14_76325, d_76327, Value(82.0), Value(106.0)}; call(G.hole2_3187, undefined, t175304, uint32_t(4)); });
(void)({ const Value t175305[] = {P14_76325, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2336), Value(0.6), Value(1.4)}; call(G.slats_3186, undefined, t175305, uint32_t(9)); });
for (Walk t175306(listed({Value(72.0), Value(94.0)})); t175306.next();) { Value x_76328 = t175306.now();
(void)({ const Value t175307 = P14_76325; ({ const Value t175308[] = {TX(166), ({ const Value t175309[] = {Value((num(x_76328) - 9.0)), Value(84.0), add(x_76328, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3162, undefined, t175309, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t175307, NM(217), SITE(115190), t175308, uint32_t(3)); }); });
(void)({ const Value t175310 = P14_76325; ({ const Value t175311[] = {({ const Value t175312[] = {Value((num(x_76328) - 9.0)), Value(84.0), add(x_76328, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3162, undefined, t175312, uint32_t(5)); }), Value(1.4), TX(2304), Value(1.0)}; invoke(t175310, NM(1709), SITE(115191), t175311, uint32_t(4)); }); });
}
(void)({ const Value t175313 = P14_76325; ({ const Value t175314[] = {TX(1711), ({ const Value t175315[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx_3162, undefined, t175315, uint32_t(5)); })}; invoke(t175313, NM(217), SITE(115192), t175314, uint32_t(2)); }); });
(void)({ const Value t175316[] = {P14_76325, Value(54.0), Value(78.0), TX(2304), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_5881, undefined, t175316, uint32_t(7)); });
(void)({ const Value t175317[] = {P14_76325, Value(66.0), TX(1685)}; call(G.plate3_5882, undefined, t175317, uint32_t(3)); });
(void)({ const Value t175318 = P14_76325; ({ const Value t175319[] = {({ const Value t175320[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx_3162, undefined, t175320, uint32_t(5)); }), TX(1410)}; invoke(t175318, NM(169), SITE(115193), t175319, uint32_t(2)); }); });
return undefined;
}
// nose 106969
Value w12970(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76786 = c[0]; 
(void)({ Value t178062 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4056(P14_76786, t178062, TX(35), made(SHAPE(596), {Value(124.0), Value(32.0), Value(0.8), Value(0.0), Value(2.6)})); });
Value d_76787 = ({ const Value t178063[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan_3164, undefined, t178063, uint32_t(7)); });
(void)({ const Value t178064 = P14_76786; ({ const Value t178065[] = {d_76787, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t178064, NM(154), SITE(116069), t178065, uint32_t(2)); }); });
(void)({ const Value t178066[] = {P14_76786, TX(166), ({ const Value t178067[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx_3162, undefined, t178067, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178066, uint32_t(3)); });
(void)({ const Value t178068[] = {P14_76786, TX(1711), ({ const Value t178069[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx_3162, undefined, t178069, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178068, uint32_t(3)); });
(void)({ const Value t178070[] = {P14_76786, Value(25.0), Value(48.0), TX(2318), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_5881, undefined, t178070, uint32_t(7)); });
(void)({ const Value t178071 = P14_76786; ({ const Value t178072[] = {({ const Value t178073[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx_3162, undefined, t178073, uint32_t(5)); }), TX(2349)}; invoke(t178071, NM(154), SITE(116070), t178072, uint32_t(2)); }); });
(void)({ const Value t178074 = P14_76786; ({ const Value t178075[] = {({ const Value t178076[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov_3163, undefined, t178076, uint32_t(3)); }), TX(2304)}; invoke(t178074, NM(154), SITE(116071), t178075, uint32_t(2)); }); });
(void)({ const Value t178077 = P14_76786; ({ const Value t178078[] = {({ const Value t178079[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov_3163, undefined, t178079, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t178077, NM(154), SITE(116072), t178078, uint32_t(2)); }); });
return undefined;
}
// lid 107438
Value w13014(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76874 = c[0]; 
(void)({ const Value t178522 = P14_76874; ({ const Value t178523[] = {({ const Value t178524[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3162, undefined, t178524, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178522, NM(154), SITE(116198), t178523, uint32_t(3)); }); });
return undefined;
}
// round10 107748
Value w13054(const Call& c) { (void)c;     Value P14_76951 = c[0]; Value d_76952 = c[1]; Value w_76953 = c[2]; Value top2_76954 = c[3]; Value t178832 = c[4]; if (t178832.undef()) t178832 = Value(14.0); Value low9_76955 = t178832; Value t178833 = c[5]; if (t178833.undef()) t178833 = Value(62.0); Value belt2_76956 = t178833; 
(void)({ const Value t178834 = P14_76951; ({ const Value t178835[] = {d_76952, low9_76955, belt2_76956, listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(0.45), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t178834, NM(192), SITE(116292), t178835, uint32_t(4)); }); });
(void)({ const Value t178836 = P14_76951; ({ const Value t178837[] = {d_76952, Value(((-num(w_76953)) / 2.0)), Value((num(w_76953) / 2.0)), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.05), TX(1621), Value(0.42)}), listed({Value(0.16), TX(1621), Value(0.0)}), listed({Value(0.84), TX(1621), Value(0.0)}), listed({Value(0.95), TX(1621), Value(0.42)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; invoke(t178836, NM(1708), SITE(116293), t178837, uint32_t(4)); }); });
(void)({ const Value t178838 = P14_76951; ({ const Value t178839[] = {d_76952, belt2_76956, top2_76954, listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.34)})})}; invoke(t178838, NM(192), SITE(116294), t178839, uint32_t(4)); }); });
return undefined;
}
// m3 110017
Value f13149(Value q2_77620, Value s2_77613) { 
return ({ const Value t183513 = ({ const Value t183511 = q2_77620; ({ const Value t183512[] = {Value(function(w13150, "", 1, {s2_77613}, 2))}; invoke(t183511, NM(41), SITE(117895), t183512, uint32_t(1)); }); }); ({ const Value t183514[] = {TX(183)}; invoke(t183513, NM(42), SITE(117896), t183514, uint32_t(1)); }); });
}
// knob 113973
Value w13321(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78541 = c[0]; Value x_78542 = c[1]; Value y_78543 = c[2]; Value r_78544 = c[3]; Value t190939 = c[4]; if (t190939.undef()) t190939 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_78545 = t190939; 
(void)({ const Value t190940 = P14_78541; ({ const Value t190941[] = {({ const Value t190942[] = {x_78542, y_78543, r_78544}; call(G.el_3403, undefined, t190942, uint32_t(3)); }), TX(1408)}; invoke(t190940, NM(154), SITE(120564), t190941, uint32_t(2)); }); });
(void)({ const Value t190943 = P14_78541; ({ const Value t190944[] = {({ const Value t190945[] = {x_78542, y_78543, Value((num(r_78544) * 0.8))}; call(G.el_3403, undefined, t190945, uint32_t(3)); }), col_78545}; invoke(t190943, NM(154), SITE(120565), t190944, uint32_t(2)); }); });
(void)({ const Value t190946 = P14_78541; ({ const Value t190947[] = {glue({TX(2295), x_78542, TX(25), add(y_78543, Value((num(r_78544) * 0.2))), TX(2296), x_78542, TX(25), add(y_78543, Value((num(r_78544) * 0.75)))}), Value((num(r_78544) * 0.18)), TX(2336), Value(0.8)}; invoke(t190946, NM(156), SITE(120566), t190947, uint32_t(4)); }); });
return undefined;
}
// rear 114472
Value w13342(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78644 = c[0]; 
(void)({ const Value t191815 = P14_78644; ({ const Value t191816[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t191815, NM(513), SITE(120898), t191816, uint32_t(3)); }); });
(void)({ const Value t191817 = P14_78644; ({ const Value t191818[] = {TX(10914), TX(1408)}; invoke(t191817, NM(154), SITE(120899), t191818, uint32_t(2)); }); });
(void)({ const Value t191819[] = {P14_78644, ({ const Value t191820[] = {G.S27_3422}; call(G.hull5_3400, undefined, t191820, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(1889), {Value(0.45), Value(0.4)})}; call(G.shell3_3404, undefined, t191819, uint32_t(5)); });
(void)({ const Value t191821[] = {P14_78644, ({ const Value t191822[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3400, undefined, t191822, uint32_t(1)); }), ({ const Value t191823[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull5_3400, undefined, t191823, uint32_t(1)); }), Value(99.0), Value(115.0), listed({listed({Value(16.0), Value(98.0), Value(17.0), Value(9.0)})})}; call(G.pane7_3405, undefined, t191821, uint32_t(6)); });
(void)({ const Value t191824 = P14_78644; ({ const Value t191825[] = {({ const Value t191826[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3400, undefined, t191826, uint32_t(1)); }), Value(0.8), TX(1407), Value(0.85)}; invoke(t191824, NM(156), SITE(120900), t191825, uint32_t(4)); }); });
(void)({ const Value t191827 = P14_78644; ({ const Value t191828[] = {({ const Value t191829[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull5_3400, undefined, t191829, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t191827, NM(192), SITE(120901), t191828, uint32_t(4)); }); });
(void)({ const Value t191830 = P14_78644; ({ const Value t191831[] = {({ const Value t191832[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull5_3400, undefined, t191832, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t191830, NM(156), SITE(120902), t191831, uint32_t(4)); }); });
(void)({ const Value t191833 = P14_78644; ({ const Value t191834[] = {TX(10915), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t191833, NM(1710), SITE(120903), t191834, uint32_t(4)); }); });
(void)({ const Value t191835 = P14_78644; ({ const Value t191836[] = {({ const Value t191837[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_3403, undefined, t191837, uint32_t(4)); }), TX(1408)}; invoke(t191835, NM(154), SITE(120904), t191836, uint32_t(2)); }); });
(void)({ const Value t191838 = P14_78644; ({ const Value t191839[] = {({ const Value t191840[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3403, undefined, t191840, uint32_t(4)); }), TX(1407)}; invoke(t191838, NM(154), SITE(120905), t191839, uint32_t(2)); }); });
(void)({ const Value t191841 = P14_78644; ({ const Value t191842[] = {({ const Value t191843[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3403, undefined, t191843, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(2317)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t191841, NM(192), SITE(120906), t191842, uint32_t(4)); }); });
(void)({ const Value t191844 = P14_78644; ({ const Value t191845[] = {({ const Value t191846[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_3402, undefined, t191846, uint32_t(5)); }), TX(1407)}; invoke(t191844, NM(154), SITE(120907), t191845, uint32_t(2)); }); });
(void)({ const Value t191847[] = {P14_78644, TX(10916), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(0.45), TX(1621), Value(0.45)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; call(G.side4_3408, undefined, t191847, uint32_t(5)); });
Value T4_78645 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_78646 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t191848 = P14_78644; ({ const Value t191849[] = {({ const Value t191850[] = {T4_78645}; call(G.hull5_3400, undefined, t191850, uint32_t(1)); }), TX(1430)}; invoke(t191848, NM(154), SITE(120908), t191849, uint32_t(2)); }); });
(void)({ const Value t191851 = P14_78644; ({ const Value t191852[] = {({ const Value t191853[] = {T4_78645}; call(G.hull5_3400, undefined, t191853, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(1400), Value(0.6)}), listed({Value(0.25), TX(1430), Value(0.0)}), listed({Value(0.8), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t191851, NM(192), SITE(120909), t191852, uint32_t(4)); }); });
(void)({ const Value t191854 = P14_78644; ({ const Value t191855[] = {({ const Value t191856[] = {T4_78645}; call(G.hull5_3400, undefined, t191856, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.45)}; invoke(t191854, NM(156), SITE(120910), t191855, uint32_t(4)); }); });
(void)({ const Value t191857 = P14_78644; ({ const Value t191858[] = {({ const Value t191859[] = {I2_78646}; call(G.hull5_3400, undefined, t191859, uint32_t(1)); }), TX(1400)}; invoke(t191857, NM(154), SITE(120911), t191858, uint32_t(2)); }); });
(void)({ const Value t191860 = P14_78644; ({ const Value t191861[] = {({ const Value t191862[] = {I2_78646}; call(G.hull5_3400, undefined, t191862, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(1430), Value(0.9)}), listed({Value(0.6), TX(1400), Value(0.3)}), listed({Value(0.86), TX(1621), Value(0.55)}), listed({Value(1.0), TX(1621), Value(0.95)})})}; invoke(t191860, NM(192), SITE(120912), t191861, uint32_t(4)); }); });
(void)({ const Value t191863 = P14_78644; ({ const Value t191864[] = {({ const Value t191865[] = {I2_78646}; call(G.hull5_3400, undefined, t191865, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.65)}; invoke(t191863, NM(156), SITE(120913), t191864, uint32_t(4)); }); });
for (Walk t191866(listed({Value(51.6)})); t191866.next();) { Value x_78647 = t191866.now();
{
(void)({ const Value t191867 = P14_78644; ({ const Value t191868[] = {({ const Value t191869[] = {x_78647, Value(65.6), Value(4.3)}; call(G.el_3403, undefined, t191869, uint32_t(3)); }), TX(1408)}; invoke(t191867, NM(169), SITE(120914), t191868, uint32_t(2)); }); });
(void)({ const Value t191870 = P14_78644; ({ const Value t191871[] = {({ const Value t191872[] = {x_78647, Value(65.6), Value(4.0)}; call(G.el_3403, undefined, t191872, uint32_t(3)); }), TX(1407)}; invoke(t191870, NM(169), SITE(120915), t191871, uint32_t(2)); }); });
(void)({ const Value t191873 = P14_78644; ({ const Value t191874[] = {TX(1711), ({ const Value t191875[] = {x_78647, Value(65.6), Value(3.2)}; call(G.el_3403, undefined, t191875, uint32_t(3)); })}; invoke(t191873, NM(217), SITE(120916), t191874, uint32_t(2)); }); });
(void)({ const Value t191876 = P14_78644; ({ const Value t191877[] = {({ const Value t191878[] = {x_78647, Value(57.0), Value(4.3)}; call(G.el_3403, undefined, t191878, uint32_t(3)); }), TX(1408)}; invoke(t191876, NM(169), SITE(120917), t191877, uint32_t(2)); }); });
(void)({ const Value t191879 = P14_78644; ({ const Value t191880[] = {({ const Value t191881[] = {x_78647, Value(57.0), Value(4.0)}; call(G.el_3403, undefined, t191881, uint32_t(3)); }), TX(1407)}; invoke(t191879, NM(169), SITE(120918), t191880, uint32_t(2)); }); });
(void)({ const Value t191882 = P14_78644; ({ const Value t191883[] = {TX(23), ({ const Value t191884[] = {x_78647, Value(57.0), Value(3.2)}; call(G.el_3403, undefined, t191884, uint32_t(3)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t191882, NM(217), SITE(120919), t191883, uint32_t(3)); }); });
for (Walk t191885(listed({Value(57.0), Value(65.6)})); t191885.next();) { Value y_78648 = t191885.now();
{
(void)({ const Value t191886 = P14_78644; ({ const Value t191887[] = {({ const Value t191888[] = {x_78647, y_78648, Value(1.9)}; call(G.el_3403, undefined, t191888, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.4)}; invoke(t191886, NM(1709), SITE(120920), t191887, uint32_t(4)); }); });
(void)({ const Value t191889 = P14_78644; ({ const Value t191890[] = {glue({TX(2295), Value((num(x_78647) - 2.0)), TX(25), add(y_78648, Value(1.0)), TX(8002), Value((num(x_78647) - 1.0)), TX(25), add(y_78648, Value(2.6)), TX(183), add(x_78647, Value(1.0)), TX(25), add(y_78648, Value(2.4)), TX(8002), Value((num(x_78647) - 0.6)), TX(25), add(y_78648, Value(1.6)), TX(183), Value((num(x_78647) - 2.0)), TX(25), add(y_78648, Value(1.0)), TX(2297)}), TX(1551), Value(0.5)}; invoke(t191889, NM(169), SITE(120921), t191890, uint32_t(3)); }); });
}
}
(void)({ const Value t191891 = P14_78644; ({ const Value t191892[] = {({ const Value t191893[] = {Value((num(x_78647) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_3402, undefined, t191893, uint32_t(5)); }), TX(1407)}; invoke(t191891, NM(169), SITE(120922), t191892, uint32_t(2)); }); });
(void)({ const Value t191894 = P14_78644; ({ const Value t191895[] = {({ const Value t191896[] = {Value((num(x_78647) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_3402, undefined, t191896, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t191894, NM(169), SITE(120923), t191895, uint32_t(2)); }); });
}
}
(void)({ const Value t191897 = P14_78644; ({ const Value t191898[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t191897, NM(542), SITE(120924), t191898, uint32_t(4)); }); });
(void)({ const Value t191899 = P14_78644; ({ const Value t191900[] = {({ const Value t191901[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_3403, undefined, t191901, uint32_t(3)); }), TX(2317)}; invoke(t191899, NM(169), SITE(120925), t191900, uint32_t(2)); }); });
(void)({ const Value t191902 = P14_78644; ({ const Value t191903[] = {({ const Value t191904[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_3403, undefined, t191904, uint32_t(3)); }), TX(1551), Value(0.8)}; invoke(t191902, NM(169), SITE(120926), t191903, uint32_t(3)); }); });
(void)({ const Value t191905 = P14_78644; ({ const Value t191906[] = {TX(10917), TX(1408)}; invoke(t191905, NM(154), SITE(120927), t191906, uint32_t(2)); }); });
for (Walk t191907(listed({Value(41.0), Value(48.6)})); t191907.next();) { Value x_78649 = t191907.now();
{
(void)({ const Value t191908 = P14_78644; ({ const Value t191909[] = {x_78649, Value(33.6), Value(3.5)}; invoke(t191908, NM(709), SITE(120928), t191909, uint32_t(3)); }); });
(void)({ const Value t191910 = P14_78644; ({ const Value t191911[] = {({ const Value t191912[] = {x_78649, Value(33.6), Value(3.1)}; call(G.el_3403, undefined, t191912, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.9)}; invoke(t191910, NM(1709), SITE(120929), t191911, uint32_t(4)); }); });
}
}
(void)({ const Value t191913 = P14_78644; ({ const Value t191914[] = {({ const Value t191915[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_3403, undefined, t191915, uint32_t(3)); }), Value(0.9), TX(2317), Value(1.0)}; invoke(t191913, NM(156), SITE(120930), t191914, uint32_t(4)); }); });
return undefined;
}
// rear 115528
Value w13379(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78883 = c[0]; 
(void)({ const Value t193629 = P14_78883; ({ const Value t193630[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t193629, NM(513), SITE(121592), t193630, uint32_t(3)); }); });
(void)({ const Value t193631 = P14_78883; ({ const Value t193632[] = {TX(11246), TX(1408)}; invoke(t193631, NM(154), SITE(121593), t193632, uint32_t(2)); }); });
Value s2_78884 = TX(11247);
(void)({ const Value t193633 = P14_78883; ({ const Value t193634[] = {s2_78884, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t193633, NM(154), SITE(121594), t193634, uint32_t(2)); }); });
(void)({ const Value t193635 = P14_78883; ({ const Value t193636[] = {s2_78884, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.7)})})}; invoke(t193635, NM(192), SITE(121595), t193636, uint32_t(4)); }); });
(void)({ const Value t193637 = P14_78883; ({ const Value t193638[] = {s2_78884, Value(0.4), TX(1408), Value(0.8)}; invoke(t193637, NM(156), SITE(121596), t193638, uint32_t(4)); }); });
Value half5_78885 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_78886 = ({ Arr* t193639 = array(7); t193639->push(listed({Value(0.0), Value(27.4)})); t193639->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t193639->push(listed({Value(35.6), Value(30.8)})); t193639->push(listed({Value(42.0), Value(33.4)})); t193639->push(listed({Value(47.6), Value(31.2)})); t193639->push(listed({Value(50.0), Value(27.0)})); spread(t193639, half5_78885); Value{t193639}; });
(void)({ const Value t193640[] = {P14_78883, ({ const Value t193641[] = {o_78886}; call(G.hull5_3400, undefined, t193641, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(1889), {Value(0.5), Value(0.4)})}; call(G.shell3_3404, undefined, t193640, uint32_t(5)); });
(void)({ const Value t193642[] = {P14_78883, TX(11248), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.28)}), listed({Value(0.78), TX(1400), Value(0.12)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; call(G.side4_3408, undefined, t193642, uint32_t(5)); });
(void)({ const Value t193643 = P14_78883; ({ const Value t193644[] = {TX(11249), Value(0.5), TX(1339), Value(0.25)}; invoke(t193643, NM(156), SITE(121597), t193644, uint32_t(4)); }); });
Value g_78887 = ({ const Value t193645[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3400, undefined, t193645, uint32_t(1)); });
(void)({ const Value t193646 = P14_78883; ({ const Value t193647[] = {g_78887, TX(1408)}; invoke(t193646, NM(154), SITE(121598), t193647, uint32_t(2)); }); });
Value q2_78888 = ({ const Value t193648[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3400, undefined, t193648, uint32_t(1)); });
(void)({ const Value t193649 = P14_78883; ({ const Value t193650[] = {q2_78888, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t193649, NM(192), SITE(121599), t193650, uint32_t(4)); }); });
(void)({ const Value t193651 = P14_78883; ({ const Value t193652[] = {({ const Value t193653[] = {Value(12.0), Value(103.4), Value(22.0), Value(11.0), Value(4.0)}; call(G.rr_3402, undefined, t193653, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t193651, NM(169), SITE(121600), t193652, uint32_t(3)); }); });
{ double y_78892 = 105.0;
for (; (y_78892 < 123.0); (void)(y_78892 = (y_78892 + 1.7))) {
(void)({ const Value t193655 = P14_78883; ({ const Value t193656[] = {glue({TX(8515), Value(y_78892), TX(11250), Value(y_78892)}), Value(0.15), TX(1408), Value(0.4)}; invoke(t193655, NM(156), SITE(121601), t193656, uint32_t(4)); }); });
} }
(void)({ const Value t193657 = P14_78883; ({ const Value t193658[] = {TX(11251), TX(1408)}; invoke(t193657, NM(154), SITE(121602), t193658, uint32_t(2)); }); });
(void)({ const Value t193659 = P14_78883; ({ const Value t193660[] = {TX(11252), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t193659, NM(156), SITE(121603), t193660, uint32_t(4)); }); });
(void)({ const Value t193661 = P14_78883; ({ const Value t193662[] = {({ const Value t193663[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_3402, undefined, t193663, uint32_t(5)); }), TX(1408)}; invoke(t193661, NM(154), SITE(121604), t193662, uint32_t(2)); }); });
(void)({ const Value t193664 = P14_78883; ({ const Value t193665[] = {TX(11253), Value(0.45), TX(2299), Value(0.7)}; invoke(t193664, NM(1709), SITE(121605), t193665, uint32_t(4)); }); });
(void)({ const Value t193666 = P14_78883; ({ const Value t193667[] = {({ const Value t193668[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_3400, undefined, t193668, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(1400), Value(0.25)}), listed({Value(0.6), TX(1339), Value(0.15)}), listed({Value(0.75), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t193666, NM(192), SITE(121606), t193667, uint32_t(4)); }); });
(void)({ const Value t193669 = P14_78883; ({ const Value t193670[] = {TX(11254), Value(0.4), TX(1400), Value(0.5)}; invoke(t193669, NM(156), SITE(121607), t193670, uint32_t(4)); }); });
(void)({ const Value t193671 = P14_78883; ({ const Value t193672[] = {TX(11255), Value(0.9), TX(1408), Value(0.85)}; invoke(t193671, NM(156), SITE(121608), t193672, uint32_t(4)); }); });
(void)({ const Value t193673 = P14_78883; ({ const Value t193674[] = {TX(11256), Value(0.6), TX(1408), Value(0.8)}; invoke(t193673, NM(1709), SITE(121609), t193674, uint32_t(4)); }); });
Value t_78889 = TX(11257);
(void)({ const Value t193675 = P14_78883; ({ const Value t193676[] = {t_78889, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t193675, NM(169), SITE(121610), t193676, uint32_t(2)); }); });
(void)({ const Value t193677 = P14_78883; ({ const Value t193678[] = {TX(23), TX(11258), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t193677, NM(217), SITE(121611), t193678, uint32_t(3)); }); });
(void)({ const Value t193679 = P14_78883; ({ const Value t193680[] = {TX(142), TX(11259), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t193679, NM(217), SITE(121612), t193680, uint32_t(3)); }); });
(void)({ const Value t193681 = P14_78883; ({ const Value t193682[] = {TX(142), TX(11260), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t193681, NM(217), SITE(121613), t193682, uint32_t(3)); }); });
if (!truthy(({ const Value t193683[] = {P14_78883, TX(142)}; call(G.on2_3406, undefined, t193683, uint32_t(2)); }))) {
{
(void)({ const Value t193684 = P14_78883; ({ const Value t193685[] = {TX(11258), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t193684, NM(1710), SITE(121614), t193685, uint32_t(4)); }); });
}
}
{ double i_78893 = 0.0;
for (; (i_78893 < 6.0); (i_78893 = (i_78893 + 1.0))) {
(void)({ const Value t193687 = P14_78883; ({ const Value t193688[] = {glue({TX(2295), Value((56.0 + (i_78893 * 1.6))), TX(25), Value((82.0 + (i_78893 * 1.7))), TX(2312), Value((60.0 + i_78893)), TX(25), Value((83.0 + (i_78893 * 1.4))), TX(183), Value((64.0 + (i_78893 * 0.4))), TX(25), Value((83.4 + (i_78893 * 1.3))), TX(183), Value((70.0 - (i_78893 * 0.3))), TX(25), Value((82.6 + (i_78893 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t193687, NM(1709), SITE(121615), t193688, uint32_t(4)); }); });
} }
(void)({ const Value t193689 = P14_78883; ({ const Value t193690[] = {t_78889, Value(0.4), TX(1408), Value(0.7)}; invoke(t193689, NM(1709), SITE(121616), t193690, uint32_t(4)); }); });
Value r_78890 = TX(11261);
(void)({ const Value t193691 = P14_78883; ({ const Value t193692[] = {r_78890, TX(1400), Value(0.55)}; invoke(t193691, NM(169), SITE(121617), t193692, uint32_t(3)); }); });
(void)({ const Value t193693 = P14_78883; ({ const Value t193694[] = {TX(11262), TX(1408)}; invoke(t193693, NM(169), SITE(121618), t193694, uint32_t(2)); }); });
(void)({ const Value t193695 = P14_78883; ({ const Value t193696[] = {TX(2329), TX(11263), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t193695, NM(217), SITE(121619), t193696, uint32_t(3)); }); });
(void)({ const Value t193697 = P14_78883; ({ const Value t193698[] = {TX(1711), TX(11264), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t193697, NM(217), SITE(121620), t193698, uint32_t(3)); }); });
for (Walk t193699(listed({Value(58.6), Value(62.4), Value(66.6)})); t193699.next();) { Value x_78894 = t193699.now();
(void)({ const Value t193700 = P14_78883; ({ const Value t193701[] = {glue({TX(2295), x_78894, TX(11265), x_78894, TX(11266)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t193700, NM(1709), SITE(121621), t193701, uint32_t(4)); }); });
}
Value f3_78891 = TX(11267);
(void)({ const Value t193702 = P14_78883; ({ const Value t193703[] = {f3_78891, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.2), TX(1400), Value(0.15)}), listed({Value(0.7), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.9)})})}; invoke(t193702, NM(192), SITE(121622), t193703, uint32_t(4)); }); });
(void)({ const Value t193704 = P14_78883; ({ const Value t193705[] = {f3_78891, Value(0.4), TX(2299), Value(0.6)}; invoke(t193704, NM(156), SITE(121623), t193705, uint32_t(4)); }); });
(void)({ const Value t193706 = P14_78883; ({ const Value t193707[] = {({ const Value t193708[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_3402, undefined, t193708, uint32_t(5)); }), TX(1408)}; invoke(t193706, NM(154), SITE(121624), t193707, uint32_t(2)); }); });
(void)({ const Value t193709 = P14_78883; ({ const Value t193710[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t193709, NM(542), SITE(121625), t193710, uint32_t(4)); }); });
(void)({ const Value t193711 = P14_78883; ({ const Value t193712[] = {TX(11268), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t193711, NM(169), SITE(121626), t193712, uint32_t(2)); }); });
(void)({ const Value t193713 = P14_78883; ({ const Value t193714[] = {TX(11269), Value(0.5), TX(2299), Value(0.8)}; invoke(t193713, NM(1709), SITE(121627), t193714, uint32_t(4)); }); });
(void)({ const Value t193715 = P14_78883; ({ const Value t193716[] = {({ const Value t193717[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3403, undefined, t193717, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t193715, NM(169), SITE(121628), t193716, uint32_t(2)); }); });
(void)({ const Value t193718 = P14_78883; ({ const Value t193719[] = {({ const Value t193720[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3403, undefined, t193720, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t193718, NM(169), SITE(121629), t193719, uint32_t(2)); }); });
(void)({ const Value t193721 = P14_78883; ({ const Value t193722[] = {({ const Value t193723[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3403, undefined, t193723, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.45)})})}; invoke(t193721, NM(1710), SITE(121630), t193722, uint32_t(4)); }); });
(void)({ const Value t193724 = P14_78883; ({ const Value t193725[] = {({ const Value t193726[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_3403, undefined, t193726, uint32_t(3)); }), TX(1408)}; invoke(t193724, NM(169), SITE(121631), t193725, uint32_t(2)); }); });
(void)({ const Value t193727 = P14_78883; ({ const Value t193728[] = {({ const Value t193729[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3403, undefined, t193729, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t193727, NM(1709), SITE(121632), t193728, uint32_t(4)); }); });
(void)({ const Value t193730 = P14_78883; ({ const Value t193731[] = {TX(11270), Value(0.35), TX(2299), Value(0.4)}; invoke(t193730, NM(1709), SITE(121633), t193731, uint32_t(4)); }); });
return undefined;
}
// c2 115727
Value f13388(Value u_78951, Value v_78952, Value x02_78942, Box* x_78949, Value y12_78945, Value y02_78944, Value x12_78943, Value P14_78941, Value col_78947, Value a2_78948) { 
double k0_78953 = Jmax(0.0, ({ double t193967 = (num(x02_78942) - num(x_78949->v)); (t193967 / (num(y12_78945) - num(y02_78944))); })); double k1_78954 = Jmin(1.0, ({ double t193968 = (num(x12_78943) - num(x_78949->v)); (t193968 / (num(y12_78945) - num(y02_78944))); }));
if ((k1_78954 > k0_78953)) {
(void)({ const Value t193969 = P14_78941; ({ const Value t193970[] = {glue({TX(2295), ({ Value t193971 = x_78949->v; add(t193971, Value(((num(y12_78945) - num(y02_78944)) * k0_78953))); }), TX(25), add(u_78951, Value(((num(v_78952) - num(u_78951)) * k0_78953))), TX(2296), ({ Value t193972 = x_78949->v; add(t193972, Value(((num(y12_78945) - num(y02_78944)) * k1_78954))); }), TX(25), add(u_78951, Value(((num(v_78952) - num(u_78951)) * k1_78954)))}), Value(0.4), col_78947, a2_78948}; invoke(t193969, NM(1709), SITE(121724), t193970, uint32_t(4)); }); });
}
return undefined;
}
// rear 115764
Value w13391(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78976 = c[0]; 
Value D9_78977 = ({ const Value t193996[] = {G.B36_3430}; call(G.sym_3368, undefined, t193996, uint32_t(1)); });
(void)({ const Value t193997 = P14_78976; ({ const Value t193998[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t193997, NM(513), SITE(121735), t193998, uint32_t(3)); }); });
(void)({ const Value t193999[] = {P14_78976, Value(130.0), Value(14.0), Value(38.0)}; call(G.under5_3374, undefined, t193999, uint32_t(4)); });
(void)({ const Value t194000 = P14_78976; ({ const Value t194001[] = {({ const Value t194002[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box6_3371, undefined, t194002, uint32_t(5)); }), TX(2317)}; invoke(t194000, NM(169), SITE(121736), t194001, uint32_t(2)); }); });
(void)({ const Value t194003 = P14_78976; ({ const Value t194004[] = {({ const Value t194005[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box6_3371, undefined, t194005, uint32_t(5)); }), TX(1408)}; invoke(t194003, NM(169), SITE(121737), t194004, uint32_t(2)); }); });
(void)({ const Value t194006 = P14_78976; ({ const Value t194007[] = {({ const Value t194008[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box6_3371, undefined, t194008, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t194006, NM(1709), SITE(121738), t194007, uint32_t(4)); }); });
(void)({ const Value t194009 = P14_78976; ({ const Value t194010[] = {D9_78977}; invoke(t194009, NM(154), SITE(121739), t194010, uint32_t(1)); }); });
(void)({ const Value t194011[] = {P14_78976, D9_78977, Value(97.3), Value(40.0), Value(135.1)}; call(G.round11_3372, undefined, t194011, uint32_t(5)); });
Value W6_78978 = TX(11313);
(void)({ const Value t194012 = P14_78976; ({ const Value t194013[] = {TX(11314), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.7), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t194012, NM(1710), SITE(121740), t194013, uint32_t(4)); }); });
(void)({ const Value t194014 = P14_78976; ({ const Value t194015[] = {TX(11315), Value(0.6), TX(1400), Value(0.55)}; invoke(t194014, NM(1709), SITE(121741), t194015, uint32_t(4)); }); });
(void)({ const Value t194016[] = {P14_78976, W6_78978, TX(11316), Value(101.0), Value(125.0), listed({listed({Value(25.0), Value(107.0), Value(20.0), Value(8.6)})})}; call(G.pane6_3375, undefined, t194016, uint32_t(6)); });
(void)({ const Value t194017 = P14_78976; ({ const Value t194018[] = {W6_78978, Value(1.0), TX(1407), Value(0.95)}; invoke(t194017, NM(156), SITE(121742), t194018, uint32_t(4)); }); });
(void)({ const Value t194019 = P14_78976; ({ const Value t194020[] = {W6_78978, Value(0.3), TX(2299), Value(0.45)}; invoke(t194019, NM(156), SITE(121743), t194020, uint32_t(4)); }); });
Value L2_78979 = TX(11317);
(void)({ const Value t194021 = P14_78976; ({ const Value t194022[] = {L2_78979, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t194021, NM(192), SITE(121744), t194022, uint32_t(4)); }); });
(void)({ const Value t194023 = P14_78976; ({ const Value t194024[] = {TX(11318), Value(0.5), TX(2299), Value(0.85)}; invoke(t194023, NM(1709), SITE(121745), t194024, uint32_t(4)); }); });
(void)({ const Value t194025 = P14_78976; ({ const Value t194026[] = {TX(11319), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(1400), Value(0.25)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t194025, NM(192), SITE(121746), t194026, uint32_t(4)); }); });
Value cap3_78980 = TX(11320);
(void)({ const Value t194027 = P14_78976; ({ const Value t194028[] = {cap3_78980, TX(1407)}; invoke(t194027, NM(154), SITE(121747), t194028, uint32_t(2)); }); });
(void)({ const Value t194029 = P14_78976; ({ const Value t194030[] = {cap3_78980, Value(0.4), TX(2299), Value(0.7)}; invoke(t194029, NM(156), SITE(121748), t194030, uint32_t(4)); }); });
(void)({ const Value t194031 = P14_78976; ({ const Value t194032[] = {TX(11321), Value(0.5), TX(2318), Value(0.8)}; invoke(t194031, NM(156), SITE(121749), t194032, uint32_t(4)); }); });

(void)({ const Value t194033 = P14_78976; ({ const Value t194034[] = {f13392(1.0), TX(1407)}; invoke(t194033, NM(154), SITE(121750), t194034, uint32_t(2)); }); });
(void)({ const Value t194035 = P14_78976; ({ const Value t194036[] = {f13392(1.1), Value(0.35), TX(2299), Value(0.7)}; invoke(t194035, NM(156), SITE(121751), t194036, uint32_t(4)); }); });
(void)({ const Value t194037 = P14_78976; ({ const Value t194038[] = {f13392(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t194037, NM(154), SITE(121752), t194038, uint32_t(2)); }); });
(void)({ const Value t194039 = P14_78976; ({ const Value t194040[] = {f13392(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.72), TX(1408), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t194039, NM(192), SITE(121753), t194040, uint32_t(4)); }); });

(void)({ const Value t194041 = P14_78976; ({ const Value t194042[] = {f13393(0.9), TX(1407)}; invoke(t194041, NM(169), SITE(121754), t194042, uint32_t(2)); }); });
(void)({ const Value t194043 = P14_78976; ({ const Value t194044[] = {f13393(1.0), Value(0.3), TX(2299), Value(0.8)}; invoke(t194043, NM(1709), SITE(121755), t194044, uint32_t(4)); }); });
(void)({ const Value t194045 = P14_78976; ({ const Value t194046[] = {f13393(0.1), TX(1408)}; invoke(t194045, NM(169), SITE(121756), t194046, uint32_t(2)); }); });
(void)({ const Value t194047 = P14_78976; ({ const Value t194048[] = {TX(23), f13393((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t194047, NM(217), SITE(121757), t194048, uint32_t(3)); }); });
(void)({ const Value t194049 = P14_78976; ({ const Value t194050[] = {TX(11322), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t194049, NM(1709), SITE(121758), t194050, uint32_t(4)); }); });
{ double x_78987 = 18.0;
for (; (x_78987 < 80.0); (void)(x_78987 = (x_78987 + 2.4))) {
(void)({ const Value t194052 = P14_78976; ({ const Value t194053[] = {glue({TX(2295), Value(x_78987), TX(10542), Value(x_78987), TX(11323)}), Value(0.2), TX(8024), Value(0.5)}; invoke(t194052, NM(1709), SITE(121759), t194053, uint32_t(4)); }); });
} }
(void)({ const Value t194054 = P14_78976; ({ const Value t194055[] = {({ const Value t194056[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_3370, undefined, t194056, uint32_t(3)); }), TX(2336)}; invoke(t194054, NM(154), SITE(121760), t194055, uint32_t(2)); }); });
(void)({ const Value t194057 = P14_78976; ({ const Value t194058[] = {({ const Value t194059[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_3370, undefined, t194059, uint32_t(3)); }), TX(1408)}; invoke(t194057, NM(154), SITE(121761), t194058, uint32_t(2)); }); });
Value V3_78983 = ({ const Value t194060[] = {TX(11324)}; call(G.sym_3368, undefined, t194060, uint32_t(1)); });
(void)({ const Value t194061 = P14_78976; ({ const Value t194062[] = {V3_78983, TX(1430)}; invoke(t194061, NM(154), SITE(121762), t194062, uint32_t(2)); }); });
(void)({ const Value t194063 = P14_78976; ({ const Value t194064[] = {V3_78983, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.6), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t194063, NM(192), SITE(121763), t194064, uint32_t(4)); }); });
(void)({ const Value t194065 = P14_78976; ({ const Value t194066[] = {({ const Value t194067[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3370, undefined, t194067, uint32_t(4)); }), TX(1407)}; invoke(t194065, NM(169), SITE(121764), t194066, uint32_t(2)); }); });
(void)({ const Value t194068 = P14_78976; ({ const Value t194069[] = {({ const Value t194070[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3370, undefined, t194070, uint32_t(4)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t194068, NM(1709), SITE(121765), t194069, uint32_t(4)); }); });
(void)({ const Value t194071 = P14_78976; ({ const Value t194072[] = {({ const Value t194073[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_3370, undefined, t194073, uint32_t(4)); }), TX(2318)}; invoke(t194071, NM(169), SITE(121766), t194072, uint32_t(2)); }); });
(void)({ const Value t194074 = P14_78976; ({ const Value t194075[] = {TX(2329), ({ const Value t194076[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_3370, undefined, t194076, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t194074, NM(217), SITE(121767), t194075, uint32_t(3)); }); });
Value M6_78984 = ({ const Value t194077[] = {TX(11325)}; call(G.sym_3368, undefined, t194077, uint32_t(1)); });
(void)({ const Value t194078 = P14_78976; ({ const Value t194079[] = {M6_78984, TX(1407)}; invoke(t194078, NM(154), SITE(121768), t194079, uint32_t(2)); }); });
(void)({ const Value t194080 = P14_78976; ({ const Value t194081[] = {M6_78984, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2299), Value(0.8)}), listed({Value(0.2), TX(2318), Value(0.7)}), listed({Value(0.42), TX(2299), Value(0.4)}), listed({Value(0.56), TX(2318), Value(0.3)}), listed({Value(0.66), TX(1551), Value(0.75)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t194080, NM(192), SITE(121769), t194081, uint32_t(4)); }); });
(void)({ const Value t194082 = P14_78976; ({ const Value t194083[] = {M6_78984, Value(0.4), TX(2299), Value(0.8)}; invoke(t194082, NM(156), SITE(121770), t194083, uint32_t(4)); }); });
(void)({ const Value t194084 = P14_78976; ({ const Value t194085[] = {TX(11326), Value(0.4), TX(2299), Value(0.45)}; invoke(t194084, NM(1709), SITE(121771), t194085, uint32_t(4)); }); });
(void)({ const Value t194086 = P14_78976; ({ const Value t194087[] = {({ const Value t194088[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box6_3371, undefined, t194088, uint32_t(5)); }), TX(1408)}; invoke(t194086, NM(154), SITE(121772), t194087, uint32_t(2)); }); });
(void)({ const Value t194089 = P14_78976; ({ const Value t194090[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t194089, NM(542), SITE(121773), t194090, uint32_t(4)); }); });
(void)({ const Value t194091 = P14_78976; ({ const Value t194092[] = {TX(11327), TX(1407)}; invoke(t194091, NM(169), SITE(121774), t194092, uint32_t(2)); }); });
(void)({ const Value t194093 = P14_78976; ({ const Value t194094[] = {TX(11328), Value(0.4), TX(2299), Value(0.7)}; invoke(t194093, NM(1709), SITE(121775), t194094, uint32_t(4)); }); });
(void)({ const Value t194095 = P14_78976; ({ const Value t194096[] = {TX(11329), Value(0.5), TX(2318), Value(0.7)}; invoke(t194095, NM(1709), SITE(121776), t194096, uint32_t(4)); }); });
return undefined;
}
// draw 118603
Value w13483(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79659 = c[0]; 
(void)({ const Value t199349[] = {P14_79659, Value(3.6), Value(25.0)}; call(G.stalks_3330, undefined, t199349, uint32_t(3)); });
Value c2_79660 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t199350(listed({Value((-1.0)), Value(1.0)})); t199350.next();) { Value k_79662 = t199350.now();
(void)({ const Value t199351[] = {P14_79659, listed({listed({Value((num(k_79662) * 5.0)), Value(1.4)}), listed({Value((num(k_79662) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_79660}; call(G.spoke2_3328, undefined, t199351, uint32_t(5)); });
}
(void)({ const Value t199352[] = {P14_79659, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_79660}; call(G.spoke2_3328, undefined, t199352, uint32_t(5)); });
(void)({ const Value t199353[] = {P14_79659, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_79660}; call(G.spoke2_3328, undefined, t199353, uint32_t(5)); });
(void)({ const Value t199354[] = {P14_79659, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3327, undefined, t199354, uint32_t(4)); });
Value h4_79661 = ({ const Value t199355[] = {TX(12361)}; call(G.half2_3316, undefined, t199355, uint32_t(1)); });
(void)({ const Value t199356 = P14_79659; ({ const Value t199357[] = {h4_79661, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t199356, NM(192), SITE(123689), t199357, uint32_t(4)); }); });
(void)({ const Value t199358 = P14_79659; ({ const Value t199359[] = {h4_79661, Value(0.45), TX(1408), Value(0.8)}; invoke(t199358, NM(156), SITE(123690), t199359, uint32_t(4)); }); });
(void)({ const Value t199360 = P14_79659; ({ const Value t199361[] = {({ const Value t199362[] = {TX(12362)}; call(G.arch_3317, undefined, t199362, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t199360, NM(156), SITE(123691), t199361, uint32_t(4)); }); });
return undefined;
}
// function 120041
Value w13606(const Call& c) { (void)c;     Value o_80327 = c[0]; 
return made(SHAPE(1915), {get(get(o_80327, NM(78), SITE(124567)), NM(81), SITE(124568)), get(o_80327, NM(571), SITE(124569))});
}
// rooms 120876
Value w13705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_80784 = get(get(self, NM(1353), SITE(125563)), NM(1205), SITE(125564)); Value w_80785 = get(self, NM(32), SITE(125565)); Value v_80786 = get(self, NM(951), SITE(125566));
Box* n3_80787 = box(Value(0.0));

for (Walk t202837(get(self, NM(83), SITE(125567))); t202837.next();) { Value q2_80796 = t202837.now();
{
Value S37_80797 = ({ const Value t202838[] = {w_80785, q2_80796}; call(G.lockState_2330, undefined, t202838, uint32_t(2)); }); double jr_80798 = ((30.0 - num(({ const Value t202839[] = {({ const Value t202840 = w_80785; ({ const Value t202841[] = {get(q2_80796, NM(100), SITE(125568))}; invoke(t202840, NM(87), SITE(125569), t202841, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t202839, uint32_t(1)); }))) + 1.14); double jl_80799 = (-8.13);
{ Value i_80800 = get(q2_80796, NM(1548), SITE(125570));
for (; truthy(({ const double t202843 = num(i_80800); i_80800 = Value((t202843 - 1.0)); t202843; })); ) {
{
Value a2_80801 = add(({ Value t202844 = get(q2_80796, NM(1547), SITE(125571)); element(t202844, i_80800); }), Value(0.62)); double b_80802 = (num(({ Value t202845 = get(q2_80796, NM(1547), SITE(125572)); element(t202845, add(i_80800, Value(1.0))); })) - 0.62);
if (((b_80802 < (num(s2_80784) - 8.0)) || less(a2_80801, add(s2_80784, Value(700.0)), 1))) {
continue;
}
Value p_80803 = ({ Value t202846 = get(S37_80797, NM(571), SITE(125573)); element(t202846, i_80800); }); Value T4_80804 = (truthy(get(q2_80796, NM(77), SITE(125574))) ? ({ const Value t202847[] = {p_80803}; call(G.tone_2491, undefined, t202847, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_80805 = ((std::fabs(num(({ Value t202848 = get(S37_80797, NM(755), SITE(125577)); element(t202848, i_80800); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1353), SITE(125575)), NM(1276), SITE(125576))) * 7.0)))) : 0.0); double k_80806 = ((0.05 + (0.2 * (1.0 - num(p_80803)))) + (0.08 * beat3_80805)); Value P14_80807 = Value(function(w13707, "P14", 1, {Value(jl_80799), Value(jr_80798), self}, 2));
{ double x_80810 = Jmax(num(a2_80801), (num(s2_80784) - 10.0)); Value was_80811 = ({ const Value t202850[] = {Value(x_80810)}; call(P14_80807, undefined, t202850, uint32_t(1)); });
for (; (x_80810 < (b_80802 - 0.01)); ) {
{
(void)(x_80810 = Jmin(b_80802, (x_80810 + 12.0)));
Value to_80812 = ({ const Value t202851[] = {Value(x_80810)}; call(P14_80807, undefined, t202851, uint32_t(1)); });
{ double e_80813 = 0.0;
for (; (e_80813 < 3.0); (e_80813 = (e_80813 + 1.0))) {
(void)({ Value t202855 = ({ Value t202853 = was_80811; element(t202853, e_80813); }); Value t202856 = element(to_80812, e_80813); Value t202857 = element(to_80812, (e_80813 + 1.0)); Value t202858 = ({ Value t202854 = was_80811; element(t202854, (e_80813 + 1.0)); }); f13706(t202855, t202856, t202857, t202858, T4_80804, ((e_80813 == 1.0) ? (k_80806 * 1.2) : k_80806), n3_80787, v_80786); });
} }
(void)(was_80811 = to_80812);
}
} }
Value W6_80808 = ({ const Value t202859[] = {T4_80804, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc8_3529, undefined, t202859, uint32_t(3)); });
{ double x_80814 = (std::floor((b_80802 / 6.0)) * 6.0);
for (; less(Value(x_80814), a2_80801, 1); (void)(x_80814 = (x_80814 - 6.0))) {
if (((({ double t202861 = (x_80814 - 1.9); less(Value(t202861), add(a2_80801, Value(0.4)), 1); }) && ((x_80814 + 1.9) < (b_80802 - 0.4))) && ({ double t202862 = x_80814; (t202862 > (num(s2_80784) - 8.0)); }))) {
(void)({ Value t202871 = ({ const Value t202863 = self; ({ const Value t202864[] = {Value((x_80814 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t202863, NM(6), SITE(125578), t202864, uint32_t(3)); }); }); Value t202872 = ({ const Value t202865 = self; ({ const Value t202866[] = {Value((x_80814 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t202865, NM(6), SITE(125579), t202866, uint32_t(3)); }); }); Value t202873 = ({ const Value t202867 = self; ({ const Value t202868[] = {Value((x_80814 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t202867, NM(6), SITE(125580), t202868, uint32_t(3)); }); }); f13706(t202871, t202872, t202873, ({ const Value t202869 = self; ({ const Value t202870[] = {Value((x_80814 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t202869, NM(6), SITE(125581), t202870, uint32_t(3)); }); }), W6_80808, 0.96, n3_80787, v_80786); });
}
} }
}
} }
}
}
return n3_80787->v;
}
// drop 121000
Value w13714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(93), SITE(125655)))) {
(void)({ const Value t203005 = get(self, NM(278), SITE(125656)); ({ const Value t203006[] = {get(self, NM(93), SITE(125657))}; invoke(t203005, NM(896), SITE(125658), t203006, uint32_t(1)); }); });
}
(void)({ const Value t203007 = null; set(self, NM(93), t203007, SITE(125659)); t203007; });
(void)({ const Value t203008 = TX(26); set(self, NM(167), t203008, SITE(125660)); t203008; });
(void)({ const Value t203009 = null; set(self, NM(99), t203009, SITE(125661)); t203009; });
return undefined;
}
// list 121197
Value w13726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80976 = c[0]; Value K_80977 = c[1]; Value st4_80978 = c[2]; Value s2_80979 = c[3]; 
Value at11_80980 = get(self, NM(6), SITE(125943)); Value out7_80981 = Value(array()); Value time_80982 = ({ const Value t203340 = get(st4_80978, NM(94), SITE(125944)); truthy(t203340) ? t203340 : Value(0.0); }); Value dt_80983 = ({ const Value t203341[] = {Value(0.1), ({ const Value t203342[] = {Value(0.0), Value((num(time_80982) - num(get(self, NM(94), SITE(125945)))))}; call(G.max12_3547, undefined, t203342, uint32_t(2)); })}; call(G.min11_3546, undefined, t203341, uint32_t(2)); });
(void)({ const Value t203343 = time_80982; set(self, NM(94), t203343, SITE(125946)); t203343; });
if (!truthy(at11_80980)) {
{
(void)({ const Value t203344 = get(self, NM(156), SITE(125947)); invoke(t203344, NM(149), SITE(125948), nullptr, uint32_t(0)); });
return out7_80981;
}
}
if (({ Value t203345 = get(self, NM(81), SITE(125949)); !equal(t203345, get(at11_80980, NM(81), SITE(125950))); })) {
{
(void)({ const Value t203346 = get(self, NM(156), SITE(125951)); invoke(t203346, NM(149), SITE(125952), nullptr, uint32_t(0)); });
(void)({ const Value t203347 = get(at11_80980, NM(81), SITE(125953)); set(self, NM(81), t203347, SITE(125954)); t203347; });
}
}
Value life_80984 = get(get(K_80977, NM(62), SITE(125955)), NM(839), SITE(125956)); const Value t203348 = A3_80976; needObject(t203348); Value T4_80985 = get(t203348, NM(1405), SITE(125957)); Value eye3_80986 = get(t203348, NM(772), SITE(125958)); Value w_80987 = get(t203348, NM(32), SITE(125959)); Value all6_80988 = ({ Arr* t203349 = array(2); spread(t203349, get(life_80984, NM(37), SITE(125960))); spread(t203349, ({ const Value t203350 = life_80984; invoke(t203350, NM(232), SITE(125961), nullptr, uint32_t(0)); })); Value{t203349}; }); Value seen2_80989 = construct(global(NM(428), SITE(125962)), nullptr, uint32_t(0));
for (Walk t203351(all6_80988); t203351.next();) { Value a2_80990 = t203351.now();
{
Value q2_80991 = ({ const Value t203352 = get(self, NM(156), SITE(125963)); ({ const Value t203353[] = {get(a2_80990, NM(1), SITE(125964))}; invoke(t203352, NM(147), SITE(125965), t203353, uint32_t(1)); }); }); Value inside9_80992 = ({ const Value t203356 = ({ const Value t203355 = ({ const Value t203354 = get(a2_80990, NM(404), SITE(125966)); truthy(t203354) ? t203354 : get(a2_80990, NM(919), SITE(125967)); }); truthy(t203355) ? t203355 : get(a2_80990, NM(896), SITE(125968)); }); truthy(t203356) ? t203356 : get(a2_80990, NM(945), SITE(125969)); });
(void)({ const Value t203357 = seen2_80989; ({ const Value t203358[] = {get(a2_80990, NM(1), SITE(125970))}; invoke(t203357, NM(432), SITE(125971), t203358, uint32_t(1)); }); });
if (!truthy(q2_80991)) {
{
if (truthy(inside9_80992)) {
continue;
}
const Value t203361 = listOf(({ const Value t203359 = self; ({ const Value t203360[] = {a2_80990}; invoke(t203359, NM(3036), SITE(125972), t203360, uint32_t(1)); }); })); Value x_80993 = element(t203361, 0.0); Value o_80994 = element(t203361, 1.0);
(void)({ const Value t203362 = get(self, NM(156), SITE(125973)); ({ const Value t203363[] = {get(a2_80990, NM(1), SITE(125974)), (q2_80991 = made(SHAPE(1930), {a2_80990, x_80993, o_80994, x_80993, o_80994, Value(0.0), ({ const Value t203364 = get(a2_80990, NM(85), SITE(125975)); truthy(t203364) ? t203364 : Value(1.0); })}))}; invoke(t203362, NM(150), SITE(125976), t203363, uint32_t(2)); }); });
}
}
(void)({ const Value t203365 = a2_80990; set(q2_80991, NM(100), t203365, SITE(125977)); t203365; });
(void)({ const Value t203366 = inside9_80992; set(q2_80991, NM(949), t203366, SITE(125978)); t203366; });
if (!truthy(inside9_80992)) {
(void)({ const Value t203367 = ({ const Value t203371 = self; ({ const Value t203372[] = {a2_80990}; invoke(t203371, NM(3036), SITE(125981), t203372, uint32_t(1)); }); }); const Value t203368 = listOf(t203367); ({ const Value t203369 = element(t203368, 0.0); set(q2_80991, NM(3037), t203369, SITE(125979)); t203369; }); ({ const Value t203370 = element(t203368, 1.0); set(q2_80991, NM(479), t203370, SITE(125980)); t203370; }); t203367; });
}
}
}
for (Walk t203373(get(self, NM(156), SITE(125982))); t203373.next();) { const Value t203374 = listOf(t203373.now()); Value id_80995 = element(t203374, 0.0); Value q2_80996 = element(t203374, 1.0);
{
Value a2_80997 = get(q2_80996, NM(100), SITE(125983));
if (!truthy(({ const Value t203375 = seen2_80989; ({ const Value t203376[] = {id_80995}; invoke(t203375, NM(10), SITE(125984), t203376, uint32_t(1)); }); }))) {
(void)({ const bool t203377 = true; set(q2_80996, NM(949), Value(t203377), SITE(125985)); t203377; });
}
double dx_80998 = ({ Value t203378 = get(q2_80996, NM(3037), SITE(125986)); (num(t203378) - num(get(q2_80996, NM(0), SITE(125987)))); }); double dz_80999 = ({ Value t203379 = get(q2_80996, NM(479), SITE(125988)); (num(t203379) - num(get(q2_80996, NM(80), SITE(125989)))); }); Value d_81000 = ({ const Value t203380[] = {Value(dx_80998), Value(dz_80999)}; call(G.hypot6_3545, undefined, t203380, uint32_t(2)); }); double pace5_81001 = (truthy(({ const Value t203383 = get(a2_80997, NM(904), SITE(125991)); truthy(t203383) ? t203383 : ({ const Value t203382 = get(a2_80997, NM(603), SITE(125992)); !truthy(t203382) ? t203382 : get(a2_80997, NM(914), SITE(125993)); }); })) ? 1000.0 : ({ double t203381 = (truthy(get(a2_80997, NM(304), SITE(125990))) ? 3.8 : 1.5); (t203381 * (less(d_81000, Value(7.0), 1) ? 1.7 : (less(d_81000, Value(2.5), 1) ? 1.25 : 1.0))); })); Value go4_81002 = ({ const Value t203384[] = {d_81000, Value((pace5_81001 * num(dt_80983)))}; call(G.min11_3546, undefined, t203384, uint32_t(2)); });
if (less(d_81000, Value(0.0001), 1)) {
{
(void)({ const Value t203385 = q2_80996; const Value t203387 = get(t203385, NM(0), SITE(125994)); const Value t203388 = add(t203387, Value(((dx_80998 / num(d_81000)) * num(go4_81002)))); set(t203385, NM(0), t203388, SITE(125995)); t203388; });
(void)({ const Value t203389 = q2_80996; const Value t203391 = get(t203389, NM(80), SITE(125996)); const Value t203392 = add(t203391, Value(((dz_80999 / num(d_81000)) * num(go4_81002)))); set(t203389, NM(80), t203392, SITE(125997)); t203392; });
}
}
(void)({ const Value t203393 = q2_80996; const Value t203395 = get(t203393, NM(1204), SITE(125998)); const Value t203396 = add(t203395, (truthy(get(a2_80997, NM(904), SITE(125999))) ? Value(0.0) : go4_81002)); set(t203393, NM(1204), t203396, SITE(126000)); t203396; });
Value moves_81003 = (less(dt_80983, Value(0.0), 1) ? Value(((num(go4_81002) / num(dt_80983)) > 0.25)) : get(q2_80996, NM(1914), SITE(126001)));
(void)({ const Value t203397 = moves_81003; set(q2_80996, NM(1914), t203397, SITE(126002)); t203397; });
if (truthy(({ const Value t203398 = get(q2_80996, NM(949), SITE(126003)); !truthy(t203398) ? t203398 : Value(((num(d_81000) - num(go4_81002)) < 0.05)); }))) {
{
(void)({ const Value t203399 = get(self, NM(156), SITE(126004)); ({ const Value t203400[] = {id_80995}; invoke(t203399, NM(471), SITE(126005), t203400, uint32_t(1)); }); });
continue;
}
}
Value X_81004 = ({ Value t203401 = get(at11_80980, NM(81), SITE(126006)); add(t203401, get(q2_80996, NM(0), SITE(126007))); }); Value lay2_81005 = (truthy(({ const Value t203402[] = {get(q2_80996, NM(0), SITE(126010)), Value(1.0)}; call(G.lat_821, undefined, t203402, uint32_t(2)); })) ? get(q2_80996, NM(80), SITE(126008)) : get(q2_80996, NM(80), SITE(126009))); Value p_81006 = ({ const Value t203403 = T4_80985; ({ const Value t203404[] = {X_81004, Value(object())}; invoke(t203403, NM(6), SITE(126011), t203404, uint32_t(2)); }); }); double c2_81007 = std::cos(num(get(p_81006, NM(100), SITE(126012)))); double n3_81008 = std::sin(num(get(p_81006, NM(100), SITE(126013)))); double ex_81009 = ({ Value t203406 = ({ Value t203405 = get(p_81006, NM(0), SITE(126014)); add(t203405, Value((c2_81007 * num(lay2_81005)))); }); (num(t203406) - num(element(eye3_80986, 0.0))); }); double ez_81010 = ({ Value t203408 = ({ Value t203407 = get(p_81006, NM(74), SITE(126015)); add(t203407, Value((n3_81008 * num(lay2_81005)))); }); (num(t203408) - num(element(eye3_80986, 2.0))); }); Value r_81011 = ({ const Value t203410 = ({ const Value t203409[] = {Value(ex_81009), Value(ez_81010)}; call(G.hypot6_3545, undefined, t203409, uint32_t(2)); }); truthy(t203410) ? t203410 : Value(1.0); });
Value mx_81012 = (truthy(moves_81003) ? Value(dx_80998) : ({ const Value t203411 = get(a2_80997, NM(85), SITE(126016)); truthy(t203411) ? t203411 : Value(1.0); })); double mo_81013 = (truthy(moves_81003) ? dz_80999 : 0.0); double wx_81014 = ((n3_81008 * num(mx_81012)) + (c2_81007 * mo_81013)); double wz_81015 = (((-c2_81007) * num(mx_81012)) + (n3_81008 * mo_81013)); double see3_81016 = (((wx_81014 * (-ez_81010)) + (wz_81015 * ex_81009)) / num(r_81011));
if (({ Value t203414 = ({ const Value t203412[] = {Value(see3_81016)}; call(G.abs11_3544, undefined, t203412, uint32_t(1)); }); less(t203414, Value((0.12 * num(({ const Value t203413[] = {mx_81012, Value(mo_81013)}; call(G.hypot6_3545, undefined, t203413, uint32_t(2)); })))), 1); })) {
(void)({ const Value t203416 = ({ const Value t203415[] = {Value(see3_81016)}; call(G.sign3_3548, undefined, t203415, uint32_t(1)); }); set(q2_80996, NM(85), t203416, SITE(126017)); t203416; });
}
Value walk4_81017 = (!truthy(moves_81003) ? ({ 0.0; undefined; }) : (truthy(get(a2_80997, NM(914), SITE(126022))) ? get(q2_80996, NM(1204), SITE(126018)) : Value(({ double t203420 = ({ double t203418 = ({ Value t203417 = get(q2_80996, NM(1204), SITE(126019)); (num(t203417) / (truthy(get(a2_80997, NM(304), SITE(126020))) ? 1.05 : 0.72)); }); (t203418 * num(G.PI9_3549)); }); (t203420 / num(({ const Value t203419 = get(a2_80997, NM(107), SITE(126021)); truthy(t203419) ? t203419 : Value(1.0); }))); })))); Value pose3_81018 = ((less(d_81000, Value(0.6), 1) && !truthy(get(a2_80997, NM(914), SITE(126024)))) ? TX(48) : get(a2_80997, NM(84), SITE(126023)));
Value B8_81019 = ({ const Value t203422 = get(a2_80997, NM(914), SITE(126025)); !truthy(t203422) ? t203422 : ({ Value t203421 = G.BEASTS_772; element(t203421, get(a2_80997, NM(914), SITE(126026))); }); }); Value k_81020 = ({ const Value t203423 = get(a2_80997, NM(107), SITE(126027)); truthy(t203423) ? t203423 : Value(1.0); }); Value air_81021 = (truthy(({ const Value t203424 = B8_81019; !truthy(t203424) ? t203424 : get(a2_80997, NM(603), SITE(126029)); })) ? get(a2_80997, NM(603), SITE(126028)) : Value(0.0)); double span6_81022 = (less(get(a2_80997, NM(550), SITE(126032)), Value(0.02), 1) ? (num(({ const Value t203429 = ({ Value t203426; t203426 = ({ const Value t203428 = ({ Value t203427 = G.FOWL_737; element(t203427, get(a2_80997, NM(914), SITE(126030))); }); if (t203428.none()) goto L203425; get(t203428, NM(142), SITE(126031)); }); L203425: t203426; }); truthy(t203429) ? t203429 : Value(0.0); })) * num(k_81020)) : 0.0); Value up6_81023 = (truthy(span6_81022) ? Value((((num(get(B8_81019, NM(401), SITE(126033))) * num(k_81020)) + (span6_81022 * 0.55)) + 0.1)) : (truthy(get(a2_80997, NM(904), SITE(126038))) ? ({ const Value t203430[] = {Value(2.4), Value((num(({ const Value t203431 = get(a2_80997, NM(263), SITE(126034)); truthy(t203431) ? t203431 : Value(0.0); })) * 0.8))}; call(G.max12_3547, undefined, t203430, uint32_t(2)); }) : (truthy(B8_81019) ? Value(((num(({ const Value t203432[] = {({ const Value t203433 = get(B8_81019, NM(969), SITE(126035)); truthy(t203433) ? t203433 : Value(0.0); }), Value((num(get(B8_81019, NM(401), SITE(126036))) * 1.35))}; call(G.max12_3547, undefined, t203432, uint32_t(2)); })) * num(k_81020)) + 0.3)) : ({ double t203435 = (2.55 * num(k_81020)); add(Value(t203435), ({ const Value t203434 = get(a2_80997, NM(603), SITE(126037)); truthy(t203434) ? t203434 : Value(0.0); })); })))); Value wide3_81024 = (truthy(span6_81022) ? ({ const Value t203436[] = {Value(((num(get(B8_81019, NM(401), SITE(126039))) * 2.4) * num(k_81020))), Value((span6_81022 * 1.2))}; call(G.max12_3547, undefined, t203436, uint32_t(2)); }) : (truthy(get(a2_80997, NM(904), SITE(126045))) ? ({ const Value t203437[] = {Value(3.0), Value((num(({ const Value t203438 = get(a2_80997, NM(263), SITE(126040)); truthy(t203438) ? t203438 : Value(0.0); })) * 1.2))}; call(G.max12_3547, undefined, t203437, uint32_t(2)); }) : Value((truthy(B8_81019) ? ((num(({ const Value t203439[] = {({ const Value t203440 = get(B8_81019, NM(263), SITE(126041)); truthy(t203440) ? t203440 : Value(0.0); }), get(B8_81019, NM(401), SITE(126042)), Value(0.5)}; call(G.max12_3547, undefined, t203439, uint32_t(3)); })) * 2.4) * num(k_81020)) : (truthy(({ const bool t203441 = equal(get(a2_80997, NM(10), SITE(126043)), TX(61)); t203441 ? Value(t203441) : get(a2_80997, NM(171), SITE(126044)); })) ? 3.0 : 2.3)))));
Value dir_81025 = get(q2_80996, NM(85), SITE(126046));
(void)({ const Value t203442 = out7_80981; ({ const Value t203443[] = {({ Obj* t203444 = object(10); t203444->put(NM(1), add(TX(2669), id_80995)); t203444->put(NM(76), X_81004); t203444->put(NM(80), lay2_81005); t203444->put(NM(2889), ({ Value t203445 = get(at11_80980, NM(81), SITE(126047)); add(t203445, get(a2_80997, NM(0), SITE(126048))); })); t203444->put(NM(2890), get(a2_80997, NM(74), SITE(126049))); t203444->put(NM(263), wide3_81024); t203444->put(NM(603), up6_81023); t203444->put(NM(730), Value((truthy(span6_81022) ? (0.25 + (span6_81022 * 0.3)) : 0.25))); copyInto(t203444, (truthy(air_81021) ? made(SHAPE(1762), {add(({ const Value t203446 = w_80987; ({ const Value t203447[] = {X_81004}; invoke(t203446, NM(338), SITE(126050), t203447, uint32_t(1)); }); }), air_81021)}) : Value(0.0))); t203444->put(NM(229), Value(function(w13727, "paint", 0, {life_80984, K_80977, a2_80997, dir_81025, air_81021, walk4_81017, pose3_81018}, 2))); Value{t203444}; })}; invoke(t203442, NM(5), SITE(126051), t203443, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t203448 = get(st4_80978, NM(414), SITE(126052)); !truthy(t203448) ? t203448 : Value(!equal(get(at11_80980, NM(9), SITE(126053)), TX(18))); }))) {
{
Value len_81026 = ({ const Value t203449 = get(st4_80978, NM(11), SITE(126054)); truthy(t203449) ? t203449 : Value(4.5); }); Value f3_81027 = f762(K_80977, at11_80980, get(st4_80978, NM(414), SITE(126055)), s2_80979, len_81026, Value(true));
if (truthy(f3_81027)) {
{
Value off3_81028 = ({ const Value t203450 = get(st4_80978, NM(820), SITE(126056)); truthy(t203450) ? t203450 : Value(9.0); });
(void)({ const Value t203451 = out7_80981; ({ const Value t203452[] = {made(SHAPE(1931), {TX(12614), Value(((num(s2_80979) - (num(len_81026) * 0.3)) + 0.55)), add(off3_81028, Value((num(({ const Value t203453[] = {Value((11.8 - num(off3_81028)))}; call(G.sign3_3548, undefined, t203453, uint32_t(1)); })) * 1.45))), Value(((num(s2_80979) - (num(len_81026) * 0.3)) + 0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), element(f3_81027, 1.0)})}; invoke(t203451, NM(5), SITE(126057), t203452, uint32_t(1)); }); });
}
}
}
}
return out7_80981;
}
// function 121726
Value w13754(const Call& c) { (void)c;     Value a2_81188 = c[0]; Value b_81189 = c[1]; 
return Value(({ Value t204068 = get(b_81189, NM(755), SITE(126627)); (num(t204068) - num(get(a2_81188, NM(755), SITE(126628)))); }));
}
// constructor 121913
Value w13776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t204361 = ({ const Value t204360[] = {Value(60000.0)}; construct(global(NM(485), SITE(126913)), t204360, uint32_t(1)); }); set(self, NM(100), t204361, SITE(126914)); t204361; });
(void)({ const double t204362 = 0.0; set(self, NM(86), Value(t204362), SITE(126915)); t204362; });
(void)({ const Value t204363 = construct(global(NM(369), SITE(126916)), nullptr, uint32_t(0)); set(self, NM(59), t204363, SITE(126917)); t204363; });
return self;
}
// list2 123762
Value w13970(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82428 = c[0]; 
Value v_82429 = ({ const Value t207059 = G.kept12_3639; ({ const Value t207060[] = {s2_82428}; invoke(t207059, NM(147), SITE(129396), t207060, uint32_t(1)); }); });
if (!truthy(v_82429)) {
(void)({ const Value t207061 = G.kept12_3639; ({ const Value t207062[] = {s2_82428, (v_82429 = ({ const Value t207066 = ({ const Value t207064 = ({ const Value t207063 = s2_82428; invoke(t207063, NM(1025), SITE(129397), nullptr, uint32_t(0)); }); ({ const Value t207065[] = {regex(TX(1372), "")}; invoke(t207064, NM(45), SITE(129398), t207065, uint32_t(1)); }); }); ({ const Value t207067[] = {Value(function(w13971, "", 1, {}, 2))}; invoke(t207066, NM(41), SITE(129399), t207067, uint32_t(1)); }); }))}; invoke(t207061, NM(150), SITE(129400), t207062, uint32_t(2)); }); });
}
return v_82429;
}
// door 124090
Value w14026(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82689 = c[0]; 
(void)({ const Value t207632 = D9_82689; ({ const Value t207633[] = {TX(12747), Value(0.4), TX(1408), Value(0.7)}; invoke(t207632, NM(156), SITE(129694), t207633, uint32_t(4)); }); });
Value I2_82690 = TX(12762);
(void)({ const Value t207634 = D9_82689; ({ const Value t207635[] = {I2_82690, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t207634, NM(154), SITE(129695), t207635, uint32_t(2)); }); });
(void)({ const Value t207636 = D9_82689; ({ const Value t207637[] = {I2_82690, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.08)})})}; invoke(t207636, NM(192), SITE(129696), t207637, uint32_t(2)); }); });
(void)({ const Value t207638 = D9_82689; ({ const Value t207639[] = {I2_82690, Value(0.4), TX(1408), Value(0.7)}; invoke(t207638, NM(306), SITE(129697), t207639, uint32_t(4)); }); });
(void)({ const Value t207640 = D9_82689; ({ const Value t207641[] = {({ const Value t207642 = D9_82689; ({ const Value t207643[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t207642, NM(204), SITE(129698), t207643, uint32_t(5)); }); }), TX(1408)}; invoke(t207640, NM(154), SITE(129699), t207641, uint32_t(2)); }); });
(void)({ const Value t207644 = D9_82689; ({ const Value t207645[] = {({ const Value t207646 = D9_82689; ({ const Value t207647[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t207646, NM(204), SITE(129700), t207647, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.2)}; invoke(t207644, NM(154), SITE(129701), t207645, uint32_t(4)); }); });
(void)({ const Value t207648 = D9_82689; ({ const Value t207649[] = {TX(12763), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t207648, NM(154), SITE(129702), t207649, uint32_t(4)); }); });
(void)({ const Value t207650 = D9_82689; ({ const Value t207651[] = {TX(12764), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t207650, NM(156), SITE(129703), t207651, uint32_t(5)); }); });
(void)({ const Value t207652 = D9_82689; ({ const Value t207653[] = {({ const Value t207654 = D9_82689; ({ const Value t207655[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t207654, NM(204), SITE(129704), t207655, uint32_t(5)); }); }), TX(1408), Value(0.9), Value(5.4)}; invoke(t207652, NM(154), SITE(129705), t207653, uint32_t(4)); }); });
(void)({ const Value t207656[] = {D9_82689, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_3645, undefined, t207656, uint32_t(4)); });
return undefined;
}
// door 125023
Value w14088(const Call& c) { (void)c;     Value D9_82877 = c[0]; 
(void)({ const Value t208794 = D9_82877; ({ const Value t208795[] = {TX(12747), Value(0.4), TX(1408), Value(0.7)}; invoke(t208794, NM(156), SITE(130242), t208795, uint32_t(4)); }); });
Value I2_82878 = TX(12926);
(void)({ const Value t208796 = D9_82877; ({ const Value t208797[] = {I2_82878, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t208796, NM(154), SITE(130243), t208797, uint32_t(2)); }); });
(void)({ const Value t208798 = D9_82877; ({ const Value t208799[] = {I2_82878, listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t208798, NM(192), SITE(130244), t208799, uint32_t(2)); }); });
(void)({ const Value t208800 = D9_82877; ({ const Value t208801[] = {I2_82878, Value(0.35), TX(1408), Value(0.6)}; invoke(t208800, NM(306), SITE(130245), t208801, uint32_t(4)); }); });
(void)({ const Value t208802 = D9_82877; ({ const Value t208803[] = {({ const Value t208804 = D9_82877; ({ const Value t208805[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t208804, NM(204), SITE(130246), t208805, uint32_t(5)); }); }), TX(1408)}; invoke(t208802, NM(154), SITE(130247), t208803, uint32_t(2)); }); });
(void)({ const Value t208806 = D9_82877; ({ const Value t208807[] = {({ const Value t208808 = D9_82877; ({ const Value t208809[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t208808, NM(204), SITE(130248), t208809, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.2)}; invoke(t208806, NM(154), SITE(130249), t208807, uint32_t(4)); }); });
(void)({ const Value t208810 = D9_82877; ({ const Value t208811[] = {TX(12927), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t208810, NM(154), SITE(130250), t208811, uint32_t(4)); }); });
(void)({ const Value t208812 = D9_82877; ({ const Value t208813[] = {TX(12928), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t208812, NM(156), SITE(130251), t208813, uint32_t(5)); }); });
(void)({ const Value t208814 = D9_82877; ({ const Value t208815[] = {TX(12929), TX(1408), Value(0.9), Value(5.6)}; invoke(t208814, NM(154), SITE(130252), t208815, uint32_t(4)); }); });
(void)({ const Value t208816 = D9_82877; ({ const Value t208817[] = {({ const Value t208818 = D9_82877; ({ const Value t208819[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t208818, NM(40), SITE(130253), t208819, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t208816, NM(154), SITE(130254), t208817, uint32_t(2)); }); });
(void)({ const Value t208820 = D9_82877; ({ const Value t208821[] = {({ const Value t208822 = D9_82877; ({ const Value t208823[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t208822, NM(40), SITE(130255), t208823, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.4)}; invoke(t208820, NM(306), SITE(130256), t208821, uint32_t(4)); }); });
{ double k_82879 = (-3.0);
for (; (k_82879 < 4.0); (k_82879 = (k_82879 + 1.0))) {
(void)({ const Value t208825 = D9_82877; ({ const Value t208826[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_82879 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_82879 * 1.3)))})}), Value(0.3), TX(2318), Value(0.35)}; invoke(t208825, NM(156), SITE(130257), t208826, uint32_t(4)); }); });
} }
return undefined;
}
// stand 126071
Value w14231(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand5_3721;
}
// wheel4 126308
Value w14267(const Call& c) { Globals& G = *now_; (void)c;     Value p_83307 = c[0]; Value i_83308 = c[1]; Value n3_83309 = c[2]; Value t210009 = c[3]; if (t210009.undef()) t210009 = Value(0.0); Value roll4_83310 = t210009; Value t210010 = c[4]; if (t210010.undef()) t210010 = Value(0.0); Value coat3_83311 = t210010; 
Value w_83312 = element(get(element(G.ART_1119, i_83308), NM(552), SITE(131112)), n3_83309);
(void)({ const Value t210011 = p_83307; ({ const Value t210012[] = {i_83308, Value((-num(get(w_83312, NM(0), SITE(131113))))), Value((-num(get(w_83312, NM(97), SITE(131114))))), Value(1.0), made(SHAPE(1980), {coat3_83311, roll4_83310, roll4_83310, n3_83309})}; invoke(t210011, NM(898), SITE(131115), t210012, uint32_t(5)); }); });
return undefined;
}
// chain 126554
Value w14288(const Call& c) { Globals& G = *now_; (void)c;     Value p_83381 = c[0]; Value a2_83382 = c[1]; Value b_83383 = c[2]; Value load_83384 = c[3]; 
double n3_83385 = Jmax(2.0, Jround((({ double t210252 = ({ Value t210250 = element(b_83383, 0.0); (num(t210250) - num(element(a2_83382, 0.0))); }); Jhypot(t210252, ({ Value t210251 = element(b_83383, 1.0); (num(t210251) - num(element(a2_83382, 1.0))); })); }) / 0.045)));
{ double i_83386 = 0.0;
for (; (i_83386 < n3_83385); (i_83386 = (i_83386 + 1.0))) {
{
double u_83387 = ((i_83386 + 0.5) / n3_83385); Value X_83388 = ({ const Value t210254[] = {element(a2_83382, 0.0), element(b_83383, 0.0), Value(u_83387)}; call(G.mix11_3702, undefined, t210254, uint32_t(3)); }); Value Y_83389 = ({ const Value t210255[] = {element(a2_83382, 1.0), element(b_83383, 1.0), Value(u_83387)}; call(G.mix11_3702, undefined, t210255, uint32_t(3)); });
(void)({ const Value t210256 = p_83381; ({ const Value t210257[] = {X_83388, Y_83389, Value(0.016), Value(0.0), (truthy(double(i32(i_83386) & i32(1.0))) ? TX(2404) : TX(4018)), Value(0.007)}; invoke(t210256, NM(80), SITE(131243), t210257, uint32_t(6)); }); });
}
} }
return undefined;
}
// pegboard 126632
Value w14297(const Call& c) { Globals& G = *now_; (void)c;     Value p_83413 = c[0]; Value t210382 = c[1]; if (t210382.undef()) t210382 = Value(object()); Value s2_83414 = t210382; 
(void)({ const Value t210383 = p_83413; ({ const Value t210384[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(13049)}; invoke(t210383, NM(97), SITE(131304), t210384, uint32_t(5)); }); });
if (less(get(p_83413, NM(107), SITE(131305)), Value(40.0), 1)) {
{ double a2_83415 = 0.06;
for (; (a2_83415 < 1.24); (void)(a2_83415 = (a2_83415 + 0.08))) {
{ double b_83416 = 0.06;
for (; (b_83416 < 0.76); (void)(b_83416 = (b_83416 + 0.08))) {
(void)({ const Value t210387 = p_83413; ({ const Value t210388[] = {Value(a2_83415), Value(b_83416), Value(0.012), Value(0.012), TX(13050), Value(0.0)}; invoke(t210387, NM(97), SITE(131306), t210388, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t210389 = G.SPAN_3741; ({ const Value t210390[] = {Value(function(w14298, "", 2, {s2_83414, p_83413}, 2))}; invoke(t210389, NM(12), SITE(131307), t210390, uint32_t(1)); }); });
(void)({ const Value t210391 = p_83413; ({ const Value t210392[] = {TX(13051), TX(13052), TX(2404), Value(0.02)}; invoke(t210391, NM(755), SITE(131308), t210392, uint32_t(4)); }); });
(void)({ const Value t210393 = p_83413; ({ const Value t210394[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD4_3711, Value(0.03)}; invoke(t210393, NM(156), SITE(131309), t210394, uint32_t(3)); }); });
(void)({ const Value t210395 = p_83413; ({ const Value t210396[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(3782), Value(0.035)}; invoke(t210395, NM(156), SITE(131310), t210396, uint32_t(3)); }); });
(void)({ const Value t210397 = p_83413; ({ const Value t210398[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL6_3709, Value(0.014)}; invoke(t210397, NM(156), SITE(131311), t210398, uint32_t(3)); }); });
(void)({ const Value t210399 = p_83413; ({ const Value t210400[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(3685), Value(0.035)}; invoke(t210399, NM(156), SITE(131312), t210400, uint32_t(3)); }); });
(void)({ const Value t210401 = p_83413; ({ const Value t210402[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL6_3709, Value(0.014)}; invoke(t210401, NM(156), SITE(131313), t210402, uint32_t(3)); }); });
(void)({ const Value t210403 = p_83413; ({ const Value t210404[] = {TX(13053), Value(0.0), G.BLACK21_3714, Value(0.02)}; invoke(t210403, NM(755), SITE(131314), t210404, uint32_t(4)); }); });
(void)({ const Value t210405 = p_83413; ({ const Value t210406[] = {TX(13054), Value(0.0), G.STEEL6_3709, Value(0.018)}; invoke(t210405, NM(755), SITE(131315), t210406, uint32_t(4)); }); });
return undefined;
}
// function 126952
Value w14353(const Call& c) { (void)c;   const Value p_83567 = c.fn->held_()[0]; const Value r_83569 = c.fn->held_()[1];  const Value t210894 = listOf(c[0]); Value x_83570 = element(t210894, 0.0); Value y_83571 = element(t210894, 1.0); Value n3_83572 = c[1]; 
return ({ const Value t210895 = p_83567; ({ const Value t210896[] = {x_83570, y_83571, Value(function(w14354, "", 1, {n3_83572, r_83569}, 2))}; invoke(t210895, NM(404), SITE(131592), t210896, uint32_t(3)); }); });
}
// getUp 128655
Value w14495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_84147 = c[0]; 
return listed({({ const Value t212330[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_3825), Value(34.0)}), listed({Value(0.44), Value(G.AN_3825), Value(6.0)}), TX(13229), TX(13229), Value(180.0)}; call(G.key3_3854, undefined, t212330, uint32_t(10)); }), ({ const Value t212331[] = {Value((0.45 / num(w_84147))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_3825), Value(0.0)}), listed({Value(0.3), Value(G.AN_3825), Value(0.0)}), TX(13225), TX(13229), Value(180.0)}; call(G.key3_3854, undefined, t212331, uint32_t(10)); }), ({ const Value t212332[] = {Value((1.0 / num(w_84147))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_3825), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(13225), TX(13225), Value(180.0)}; call(G.key3_3854, undefined, t212332, uint32_t(10)); }), ({ const Value t212333[] = {Value((1.6 / num(w_84147))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_3825), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(13225), TX(13226), Value(180.0)}; call(G.key3_3854, undefined, t212333, uint32_t(10)); }), ({ const Value t212334[] = {Value((2.1 / num(w_84147))), Value((-0.4)), Value(G.STAND2_3829), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_3825), Value(0.0)}), listed({Value(0.0), Value(G.AN_3825), Value(0.0)}), TX(1968), TX(1968), Value(180.0)}; call(G.key3_3854, undefined, t212334, uint32_t(10)); })});
}
// function 131151
Value w14670(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_85446 = c.fn->held_()[0];  Value o_85456 = c[0]; 
Value h4_85457 = get(ve_85446, NM(91), SITE(136056));
if (truthy(h4_85457)) {
{
for (Keys t216214(h4_85457); t216214.next();) { Value k_85458 = t216214.now();
if (!truthy(({ const Value t216215 = G.PLACE_3914; ({ const Value t216216[] = {k_85458}; invoke(t216215, NM(10), SITE(136057), t216216, uint32_t(1)); }); }))) {
(void)({ const Value t216217 = element(h4_85457, k_85458); put(o_85456, k_85458, t216217); t216217; });
}
}
}
}
return o_85456;
}
// chip2 131711
Value w14735(const Call& c) { (void)c;     Value p_85698 = c[0]; 
return glue({TX(13323), (truthy(get(p_85698, NM(38), SITE(136845))) ? glue({TX(13324), get(p_85698, NM(38), SITE(136842)), TX(13325), get(p_85698, NM(99), SITE(136843)), TX(13326)}) : get(p_85698, NM(99), SITE(136844))), TX(13327)});
}
// m3 132058
double f14787(double p_85856, double q2_85857) { 
return (((p_85856 > 0.0) && (q2_85857 > 0.0)) ? Jmin(Jmin(((p_85856 + q2_85857) / 2.0), (3.0 * p_85856)), (3.0 * q2_85857)) : 0.0);
}
// work 133240
Value w14902(const Call& c) { Globals& G = *now_; (void)c;     Value e_86207 = c[0]; 
return Value(({ double t219052 = (equal(get(e_86207, NM(1789), SITE(138905)), Value(6.0)) ? (0.35 * num(({ const Value t219045[] = {e_86207, Value(8.0), Value(13.0)}; call(G.hours_3976, undefined, t219045, uint32_t(3)); }))) : ({ Value t219050 = ({ const Value t219046[] = {e_86207}; call(G.week_3977, undefined, t219046, uint32_t(1)); }); (num(t219050) * num(({ Value t219049 = ({ const Value t219047[] = {e_86207, Value(7.2), Value(11.9)}; call(G.hours_3976, undefined, t219047, uint32_t(3)); }); add(t219049, ({ const Value t219048[] = {e_86207, Value(13.0), Value(16.9)}; call(G.hours_3976, undefined, t219048, uint32_t(3)); })); }))); })); (t219052 * num(({ const Value t219051[] = {get(e_86207, NM(222), SITE(138906)), Value(0.0), Value(4.0)}; call(G.up3_3973, undefined, t219051, uint32_t(3)); }))); }));
}
// function 133265
Value w14924(const Call& c) { Globals& G = *now_; (void)c;     Value e_86231 = c[0]; 
return Value((({ double t219233 = ({ Value t219230 = ({ const Value t219228[] = {e_86231, TX(13490), TX(13487)}; call(G.at9_3975, undefined, t219228, uint32_t(3)); }); (num(t219230) * num(({ Value t219229 = get(e_86231, NM(3415), SITE(138999)); add(t219229, get(e_86231, NM(292), SITE(139000))); }))); }); (t219233 * num(({ const Value t219231 = e_86231; ({ const Value t219232[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t219231, NM(368), SITE(139001), t219232, uint32_t(3)); }); }))); }) * 1.2));
}
// function 133267
Value w14926(const Call& c) { Globals& G = *now_; (void)c;     Value e_86233 = c[0]; 
return Value((({ double t219256 = ({ Value t219253 = ({ Value t219249 = ({ const Value t219246 = e_86233; ({ const Value t219247[] = {TX(137)}; invoke(t219246, NM(6), SITE(139009), t219247, uint32_t(1)); }); }); add(t219249, Value((0.35 * num(({ const Value t219248[] = {e_86233, TX(12723), TX(1879)}; call(G.at9_3975, undefined, t219248, uint32_t(3)); }))))); }); (num(t219253) * num(({ Value t219252 = ({ const Value t219250 = e_86233; ({ const Value t219251[] = {Value((-6.0)), Value(0.0)}; invoke(t219250, NM(350), SITE(139010), t219251, uint32_t(2)); }); }); add(t219252, Value((0.2 * num(get(e_86233, NM(292), SITE(139011)))))); }))); }); (t219256 * num(({ const Value t219254 = e_86233; ({ const Value t219255[] = {Value(60.0), Value(165.0)}; invoke(t219254, NM(368), SITE(139012), t219255, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133581
Value w15169(const Call& c) { (void)c;     Value e_86484 = c[0]; 
return Value(({ double t220853 = ({ Value t220850 = ({ Value t220847 = ({ const Value t220843 = e_86484; ({ const Value t220844[] = {TX(1617)}; invoke(t220843, NM(6), SITE(139769), t220844, uint32_t(1)); }); }); add(t220847, Value((0.3 * num(({ const Value t220845 = e_86484; ({ const Value t220846[] = {TX(1684)}; invoke(t220845, NM(6), SITE(139770), t220846, uint32_t(1)); }); }))))); }); (num(t220850) * num(({ const Value t220848 = e_86484; ({ const Value t220849[] = {Value(0.0), Value(5.0)}; invoke(t220848, NM(350), SITE(139771), t220849, uint32_t(2)); }); }))); }); (t220853 * num(add(Value(0.25), ({ const Value t220851 = e_86484; ({ const Value t220852[] = {Value(60.0), Value(220.0)}; invoke(t220851, NM(368), SITE(139772), t220852, uint32_t(2)); }); })))); }));
}
// function 133598
Value w15184(const Call& c) { (void)c;     Value e_86499 = c[0]; 
return Value(({ Value t220954 = ({ const Value t220950 = e_86499; ({ const Value t220951[] = {TX(77), TX(1760), TX(7215), TX(1708), TX(1654)}; invoke(t220950, NM(6), SITE(139825), t220951, uint32_t(5)); }); }); (num(t220954) * ({ double t220953 = ({ double t220952 = (num(get(e_86499, NM(3414), SITE(139826))) * 1.6); (t220952 + (num(get(e_86499, NM(3415), SITE(139827))) * 1.3)); }); (t220953 + (0.2 * num(get(e_86499, NM(223), SITE(139828))))); })); }));
}
// ring5 134080
Value w15327(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C3_86774 = c.fn->held_()[0];  Value k_86792 = c[0]; Value wait_86793 = c[1]; Value rate_86794 = c[2]; Value L2_86795 = c[3]; 
return ({ const Value t222342 = get(self, NM(1837), SITE(140898)); ({ const Value t222343[] = {made(SHAPE(2092), {add(get(self, NM(93), SITE(140899)), wait_86793), Value(function(w15328, "do", 0, {k_86792, C3_86774, L2_86795, rate_86794, self}, 2))})}; invoke(t222342, NM(5), SITE(140900), t222343, uint32_t(1)); }); });
}
// sounding 134403
Value w15355(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t222791 = ({ const Value t222789 = get(self, NM(1323), SITE(141348)); ({ const Value t222790[] = {Value(function(w15356, "", 1, {}, 2))}; invoke(t222789, NM(4), SITE(141349), t222790, uint32_t(1)); }); }); ({ const Value t222792[] = {Value(function(w15357, "", 1, {}, 2))}; invoke(t222791, NM(41), SITE(141350), t222792, uint32_t(1)); }); });
}
// endBed 135202
Value w15441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87258 = c[0]; Value s2_87259 = c[1]; 
Value b_87260 = element(get(self, NM(253), SITE(142600)), k_87258);
(void)eraseAt(get(self, NM(253), SITE(142601)), k_87258);
if (!truthy(b_87260)) {
return undefined;
}
(void)({ const bool t224079 = true; set(b_87260, NM(1993), Value(t224079), SITE(142602)); t224079; });
if (truthy(get(b_87260, NM(590), SITE(142603)))) {
{ try {
Value a2_87261 = get(get(self, NM(3375), SITE(142604)), NM(3376), SITE(142605));
(void)({ const Value t224081 = get(get(b_87260, NM(590), SITE(142606)), NM(590), SITE(142607)); ({ const Value t224082[] = {Value(0.0), a2_87261, Value((num(s2_87259) / 3.0))}; invoke(t224081, NM(3378), SITE(142608), t224082, uint32_t(3)); }); });
(void)({ const Value t224083 = get(b_87260, NM(814), SITE(142609)); ({ const Value t224084[] = {add(a2_87261, Value((num(s2_87259) * 1.6)))}; invoke(t224083, NM(912), SITE(142610), t224084, uint32_t(1)); }); });
}
 catch (Thrown& t224080) { (void)t224080; 
} }
}
return undefined;
}
// clamp23 137552
Value w15667(const Call& c) { (void)c;     Value x_88416 = c[0]; Value t227292 = c[1]; if (t227292.undef()) t227292 = Value(0.0); Value a2_88417 = t227292; Value t227293 = c[2]; if (t227293.undef()) t227293 = Value(1.0); Value b_88418 = t227293; 
return (less(x_88416, a2_88417, 0) ? a2_88417 : (less(x_88416, b_88418, 1) ? b_88418 : x_88416));
}
// rest3 138026
Value w15706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_88541 = get(self, NM(1441), SITE(146056));
(void)({ const Value t227835 = null; set(self, NM(1441), t227835, SITE(146057)); t227835; });
(void)({ Value t227837; t227837 = ({ const Value t227838 = r_88541; if (t227838.none()) goto L227836; invoke(t227838, NM(82), SITE(146058), nullptr, uint32_t(0)); }); L227836: t227837; });
return undefined;
}
// function 138213
Value w15725(const Call& c) { (void)c;   const Value o_88606 = c.fn->held_()[0];  Value q3_88607 = c[0]; Value i2_88608 = c[1]; 
return Value((std::fabs((num(q3_88607) - num(({ const Value t228156 = element(o_88606, i2_88608); !t228156.none() ? t228156 : Value((-1.0)); })))) > 0.004));
}
// function 138713
Value w15792(const Call& c) { (void)c;     Value b_88847 = c[0]; 
return get(b_88847, NM(3546), SITE(147391));
}
// sec4 139529
Value w15831(const Call& c) { (void)c;     Value v_88941 = c[0]; Value t229161 = c[1]; if (t229161.undef()) t229161 = Value(2.0); Value d_88942 = t229161; 
return ({ const Value t229162 = v_88941; ({ const Value t229163[] = {d_88942}; invoke(t229162, NM(145), SITE(147590), t229163, uint32_t(1)); }); });
}
// added 139766
Value w15863(const Call& c) { (void)c;     Value l_89008 = c[0]; 
return ({ const Value t229259 = ({ const Value t229254 = global(NM(2), SITE(147643)); ({ const Value t229255[] = {({ const Value t229257 = ({ const Value t229256 = l_89008; truthy(t229256) ? t229256 : Value(array()); }); ({ const Value t229258[] = {Value(function(w15864, "", 2, {}, 2)), Value(object())}; invoke(t229257, NM(473), SITE(147644), t229258, uint32_t(2)); }); })}; invoke(t229254, NM(3), SITE(147645), t229255, uint32_t(1)); }); }); ({ const Value t229260[] = {Value(function(w15865, "", 1, {}, 2))}; invoke(t229259, NM(4), SITE(147646), t229260, uint32_t(1)); }); });
}
// function 139766
Value w15865(const Call& c) { (void)c;     Value x_89012 = c[0]; 
return element(x_89012, 1.0);
}
// roadable 139815
Value w15876(const Call& c) { Globals& G = *now_; (void)c;     Value i_89032 = c[0]; 
return Value((!!truthy(element(G.CARS3_4143, i_89032)) && !truthy(({ const Value t229287 = listed({TX(2795), TX(1142)}); ({ const Value t229288[] = {get(element(G.CARS3_4143, i_89032), NM(9), SITE(147668))}; invoke(t229287, NM(241), SITE(147669), t229288, uint32_t(1)); }); }))));
}
// advert 139993
Value w15926(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89127 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t229462[] = {car3_89127}; call(G.told2_4248, undefined, t229462, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t229463[] = {car3_89127}; call(G.told2_4248, undefined, t229463, uint32_t(1)); })))))});
}
// text 140378
Value w15972(const Call& c) { (void)c;      
return TX(13831);
}
// title 140394
Value w16017(const Call& c) { (void)c;      
return TX(13862);
}
// function 140395
Value w16024(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89226 = c.fn->held_()[0];  Value c2_89227 = c[0]; 
return ({ const Value t229664 = ({ const Value t229661[] = {s2_89226, c2_89227}; call(G.fit_4281, undefined, t229661, uint32_t(2)); }); !truthy(t229664) ? t229664 : ({ const Value t229662 = get(c2_89227, NM(1801), SITE(147961)); ({ const Value t229663[] = {Value(function(w16025, "", 1, {}, 2))}; invoke(t229662, NM(8), SITE(147962), t229663, uint32_t(1)); }); }); });
}
// drove 140893
Value w16092(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89414 = c[0]; Value id_89415 = c[1]; Value t230336 = c[2]; if (t230336.undef()) t230336 = Value(object()); Value trip3_89416 = t230336; 
(void)({ const Value t230337[] = {s2_89414}; call(G.free2_4290, undefined, t230337, uint32_t(1)); });
(void)f4420(s2_89414, id_89415, trip3_89416);
return undefined;
}
// function 140982
Value w16102(const Call& c) { (void)c;     Value l_89439 = c[0]; 
return Value(equal(get(l_89439, NM(755), SITE(148671)), Value(2.0)));
}
// summary 142248
Value w16174(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89603 = c[0]; 
return (truthy(s2_89603) ? made(SHAPE(2248), {get(s2_89603, NM(877), SITE(148970)), get(s2_89603, NM(368), SITE(148971)), get(s2_89603, NM(1789), SITE(148972)), get(s2_89603, NM(852), SITE(148973)), ({ const Value t230968 = get(s2_89603, NM(1363), SITE(148974)); ({ const Value t230969[] = {Value(function(w16175, "", 1, {}, 2))}; invoke(t230968, NM(41), SITE(148975), t230969, uint32_t(1)); }); }), glue({TX(3314), get(s2_89603, NM(368), SITE(148976)), TX(14085), get(s2_89603, NM(1789), SITE(148977)), TX(2582), ({ const Value t230970[] = {get(s2_89603, NM(852), SITE(148978))}; call(G.money_4132, undefined, t230970, uint32_t(1)); }), (truthy(lengthOf(get(s2_89603, NM(1363), SITE(148981)), SITE(148982))) ? glue({TX(2677), ({ const Value t230971[] = {get(element(get(s2_89603, NM(1363), SITE(148979)), 0.0), NM(78), SITE(148980))}; call(G.ours2_4152, undefined, t230971, uint32_t(1)); })}) : TX(14086)), (truthy(({ const Value t230974[] = {s2_89603}; call(G.place4_4331, undefined, t230974, uint32_t(1)); })) ? glue({TX(2582), ({ const Value t230972[] = {({ const Value t230973[] = {s2_89603}; call(G.place4_4331, undefined, t230973, uint32_t(1)); })}; call(G.cap2_4196, undefined, t230972, uint32_t(1)); })}) : TX(26)), TX(2621)})}) : null);
}
// function 142399
Value w16227(const Call& c) { (void)c;     Value x_89727 = c[0]; 
return Value(!truthy(get(x_89727, NM(820), SITE(149612))));
}
// function 142454
Value w16283(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value k2_89814 = c[0]; 
return ({ const Value t231951[] = {({ const Value t231952[] = {c2_89767, k2_89814}; call(G.ofWorth_4251, undefined, t231952, uint32_t(2)); })}; call(G.money_4132, undefined, t231951, uint32_t(1)); });
}
// function 143384
Value w16408(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90080 = c.fn->held_()[0];  Value p2_90082 = c[0]; 
Value d_90083 = ({ const Value t232760 = get(get(c2_90080, NM(81), SITE(151042)), NM(2087), SITE(151043)); truthy(t232760) ? t232760 : construct(global(NM(486), SITE(151044)), nullptr, uint32_t(0)); }); double q2_90084 = Jmod(num(get(c2_90080, NM(93), SITE(151045))), 2.0);
(void)({ const Value t232761[] = {p2_90082, d_90083, made(SHAPE(2324), {add(({ const Value t232762 = d_90083; invoke(t232762, NM(3518), SITE(151046), nullptr, uint32_t(0)); }), Value(((q2_90084 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_3756, undefined, t232761, uint32_t(3)); });
return undefined;
}
// function 143429
Value w16426(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90111 = c[0]; 
double a2_90112 = ({ double t232822 = (std::sin((num(get(c2_90111, NM(93), SITE(151121))) * 1.1)) * 0.05); (t232822 + (({ Value t232821 = ({ const Value t232820 = get(get(c2_90111, NM(81), SITE(151122)), NM(2121), SITE(151123)); truthy(t232820) ? t232820 : Value(0.0); }); (num(t232821) * std::sin((num(get(c2_90111, NM(93), SITE(151124))) * 5.0))); }) * 0.4)); }); double L2_90113 = 1.05; double top2_90114 = Jmax(0.0, ({ Value t232824 = get(get(c2_90111, NM(2067), SITE(151125)), NM(799), SITE(151126)); (num(t232824) - ({ double t232823 = G.HIGH4_4371; (t232823 * num(get(get(c2_90111, NM(2067), SITE(151127)), NM(107), SITE(151128)))); })); })); Value X02_90115 = ({ const Value t232825 = c2_90111; ({ const Value t232826[] = {get(get(c2_90111, NM(601), SITE(151129)), NM(1509), SITE(151130))}; invoke(t232825, NM(76), SITE(151131), t232826, uint32_t(1)); }); });
(void)({ const Value t232827 = get(c2_90111, NM(571), SITE(151132)); ({ const Value t232828[] = {X02_90115, Value(top2_90114), Value(function(w16427, "", 1, {Value(L2_90113), c2_90111, Value(a2_90112)}, 2))}; invoke(t232827, NM(6), SITE(151133), t232828, uint32_t(3)); }); });
(void)({ Value t232831 = get(c2_90111, NM(81), SITE(151140)); ({ const Value t232830 = listed({add(get(get(c2_90111, NM(601), SITE(151134)), NM(1509), SITE(151135)), Value((std::sin(a2_90112) * 1.2))), Value(((({ double t232829 = (num(get(get(c2_90111, NM(2067), SITE(151136)), NM(799), SITE(151137))) - top2_90114); (t232829 / num(get(get(c2_90111, NM(2067), SITE(151138)), NM(107), SITE(151139)))); }) - L2_90113) - 0.2))}); set(t232831, NM(3653), t232830, SITE(151141)); t232830; }); });
return undefined;
}
// do 143999
Value w16503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose3_90349 = c[0]; Value s2_90350 = c[1]; Value t233414 = c[2]; if (t233414.undef()) t233414 = Value(object()); Value o_90351 = t233414; 
(void)({ const Value t233415 = get(self, NM(107), SITE(151694)); ({ const Value t233416[] = {listed({get(self, NM(93), SITE(151695)), get(self, NM(0), SITE(151696)), pose3_90349, ({ Obj* t233417 = object(2); t233417->put(NM(85), get(self, NM(85), SITE(151697))); copyInto(t233417, o_90351); Value{t233417}; })})}; invoke(t233415, NM(5), SITE(151698), t233416, uint32_t(1)); }); });
(void)({ const Value t233418 = self; const Value t233420 = get(t233418, NM(93), SITE(151699)); const Value t233421 = add(t233420, s2_90350); set(t233418, NM(93), t233421, SITE(151700)); t233421; });
return self;
}
// lift 144059
Value w16533(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_4463;
}
// star2 144337
Value w16568(const Call& c) { Globals& G = *now_; (void)c;     Value p_90433 = c[0]; Value t233623 = c[1]; if (t233623.undef()) t233623 = Value(0.0); Value a2_90434 = t233623; 
double R3_90435 = 0.55;
(void)({ const Value t233624 = p_90433; ({ const Value t233625[] = {Value(0.0), Value(0.0), Value(0.3), TX(205)}; invoke(t233624, NM(80), SITE(151829), t233625, uint32_t(4)); }); });
{ double n3_90436 = 0.0;
for (; (n3_90436 < 9.0); (n3_90436 = (n3_90436 + 1.0))) {
(void)({ const Value t233627 = p_90433; ({ const Value t233628[] = {Value(0.0), Value(0.0), Value(function(w16569, "", 1, {Value(R3_90435)}, 2)), add(Value((({ double t233629 = n3_90436; (t233629 * num(G.TAU68_4421)); }) / 9.0)), a2_90434)}; invoke(t233627, NM(404), SITE(151830), t233628, uint32_t(4)); }); });
} }
(void)({ const Value t233630 = p_90433; ({ const Value t233631[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t233632 = p_90433; ({ const Value t233633[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(13010)}), listed({Value(0.5), TX(5704)}), listed({Value(1.0), TX(2410)})}; invoke(t233632, NM(192), SITE(151831), t233633, uint32_t(7)); }); })}; invoke(t233630, NM(80), SITE(151832), t233631, uint32_t(4)); }); });
{ double n3_90440 = 0.0;
for (; (n3_90440 < 9.0); (n3_90440 = (n3_90440 + 1.0))) {
(void)({ const Value t233635 = p_90433; ({ const Value t233636[] = {Value((std::cos((({ double t233637 = n3_90440; (t233637 * num(G.TAU68_4421)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t233638 = n3_90440; (t233638 * num(G.TAU68_4421)); }) / 9.0)) * 0.16)), Value(0.011), TX(13015), Value(0.0)}; invoke(t233635, NM(80), SITE(151833), t233636, uint32_t(5)); }); });
} }
(void)({ const Value t233639 = p_90433; ({ const Value t233640[] = {Value(0.0), Value(0.0), Value(0.09), TX(2394)}; invoke(t233639, NM(80), SITE(151834), t233640, uint32_t(4)); }); });
(void)({ const Value t233641 = p_90433; ({ const Value t233642[] = {Value(0.0), Value(0.0), Value(0.035), TX(13006)}; invoke(t233641, NM(80), SITE(151835), t233642, uint32_t(4)); }); });
return undefined;
}
// extras 145295
Value w16743(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_4507;
}
// inside8 146416
Value w16836(const Call& c) { (void)c;     Value f3_91043 = c[0]; 
return Value(function(w16837, "", 1, {f3_91043}, 2));
}
// function 146490
Value w16862(const Call& c) { (void)c;     Value c2_91094 = c[0]; 
return ({ const Value t235425 = c2_91094; ({ const Value t235426[] = {TX(3899), Value(function(w16863, "", 1, {c2_91094}, 2))}; invoke(t235425, NM(2073), SITE(153141), t235426, uint32_t(2)); }); });
}
// rng6 146797
Value w16934(const Call& c) { (void)c;     Box* s2_91260 = box(c[0]); 
return Value(function(w16935, "", 0, {Value(reinterpret_cast<uint64_t>(s2_91260), 0)}, 2));
}
// function 148491
Value w17081(const Call& c) { Globals& G = *now_; (void)c;     Value t_91696 = c[0]; 
return Value((num(t_91696) - G.HALF7_4637));
}
// at 149043
Value w17168(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_91911 = c.fn->held_()[0]; const Value w_91912 = c.fn->held_()[1];  Value t_91913 = c[0]; 
Value x02_91914 = add(get(P14_91911, NM(420), SITE(154489)), Value(0.95)); Value hit2_91915 = add(get(P14_91911, NM(420), SITE(154490)), Value(0.3)); Value u_91916 = (less(t_91913, Value(3.0), 0) ? ({ const Value t237410[] = {add(x02_91914, Value(0.4)), hit2_91915, ({ const Value t237411[] = {Value((num(t_91913) / 3.0))}; call(G.clamp40_4645, undefined, t237411, uint32_t(1)); })}; call(G.mix27_4646, undefined, t237410, uint32_t(3)); }) : (less(t_91913, Value(3.5), 0) ? add(hit2_91915, Value(((num(t_91913) - 3.0) * 0.16))) : (less(t_91913, Value(4.4), 0) ? ({ const Value t237412[] = {add(hit2_91915, Value(0.08)), hit2_91915, Value(((num(t_91913) - 3.5) / 0.9))}; call(G.mix27_4646, undefined, t237412, uint32_t(3)); }) : (less(t_91913, Value(5.0), 0) ? add(hit2_91915, Value(((num(t_91913) - 4.4) * 0.2))) : ({ const Value t237413[] = {add(hit2_91915, Value(0.12)), add(x02_91914, Value(0.6)), ({ const Value t237414[] = {Value(((num(t_91913) - 5.0) / 4.0))}; call(G.clamp40_4645, undefined, t237414, uint32_t(1)); })}; call(G.mix27_4646, undefined, t237413, uint32_t(3)); })))));
return made(SHAPE(2341), {({ const Value t237415 = w_91912; ({ const Value t237416[] = {t_91913}; invoke(t237415, NM(6), SITE(154491), t237416, uint32_t(1)); }); }), made(SHAPE(2401), {Value(1.0)}), listed({Value(function(w17169, "", 1, {u_91916, t_91913}, 2))})});
}
// function 149177
Value w17209(const Call& c) { Globals& G = *now_; (void)c;     Value k_92035 = c[0]; 
return Value(equal(element(element(G.STORIES3_4653, k_92035), 0.0), TX(2707)));
}
// function 149216
Value w17232(const Call& c) { (void)c;   Box* s2_92052 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_92052->v = Value(Jmod((num(s2_92052->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// silence 149903
Value w17302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t238465(({ Arr* t238466 = array(1); spread(t238466, get(self, NM(1323), SITE(155426))); Value{t238466}; })); t238465.next();) { Value v_92266 = t238465.now();
(void)({ const Value t238467 = self; ({ const Value t238468[] = {v_92266, Value(0.05)}; invoke(t238467, NM(881), SITE(155427), t238468, uint32_t(2)); }); });
}
(void)({ const Value t238469 = Value(object()); set(self, NM(1416), t238469, SITE(155428)); t238469; });
return undefined;
}
// S37 150226
Value w17356(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_92389 = c[0]; Value t239072 = c[1]; if (t239072.undef()) t239072 = Value(0.0); Value dB_92390 = t239072; Value t239073 = c[2]; if (t239073.undef()) t239073 = Value(function(w17357, "due2", 0, {}, 2)); Value due2_92391 = t239073; 
return ({ Value t239075; t239075 = ({ const Value t239076 = get(self, NM(2052), SITE(156040)); const Value t239077 = get(t239076, NM(1982), SITE(156041)); if (t239077.none()) goto L239074; ({ const Value t239078[] = {k_92389, dB_92390, ({ const Value t239079 = self; ({ const Value t239080[] = {get(self, NM(3715), SITE(156042))}; invoke(t239079, NM(2105), SITE(156043), t239080, uint32_t(1)); }); }), due2_92391, null, Value(object())}; call(t239077, t239076, t239078, uint32_t(6)); }); }); L239074: t239075; });
}
// function 150237
Value w17358(const Call& c) { (void)c;      
return Value(0.02);
}
// function 150373
Value w17380(const Call& c) { (void)c;   const Value G14_92437 = c.fn->held_()[0]; const double up6_92445 = num(c.fn->held_()[1]);  Value p2_92492 = c[0]; 
return ({ const Value t239505 = p2_92492; ({ const Value t239506[] = {get(G14_92437, NM(1805), SITE(156451)), Value(0.0), Value(function(w17381, "", 1, {Value(up6_92445), G14_92437}, 2))}; invoke(t239505, NM(404), SITE(156452), t239506, uint32_t(3)); }); });
}
// has8 150762
Value f17459(Value f3_92704, Value car3_92701) { 
return ({ const Value t240082 = get(car3_92701, NM(1801), SITE(157047)); ({ const Value t240083[] = {Value(function(w17460, "", 1, {f3_92704}, 2))}; invoke(t240082, NM(8), SITE(157048), t240083, uint32_t(1)); }); });
}
// function 150835
Value w17469(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92736 = c.fn->held_()[0]; const Value h4_92737 = c.fn->held_()[1]; const Value s2_92738 = c.fn->held_()[2];  Value p2_92739 = c[0]; 
(void)({ const Value t240133 = p2_92739; ({ const Value t240134[] = {Value((num(w_92736) / 2.0)), Value((num(w_92736) * 0.55)), Value(0.4)}; invoke(t240133, NM(281), SITE(157098), t240134, uint32_t(3)); }); });
(void)({ const Value t240135 = p2_92739; ({ const Value t240136[] = {Value(0.0), Value(0.0), w_92736, h4_92737, TX(15141), G.INK15_4707, Value(0.01)}; invoke(t240135, NM(97), SITE(157099), t240136, uint32_t(7)); }); });
(void)({ const Value t240137 = p2_92739; ({ const Value t240138[] = {Value(((num(w_92736) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_92737, TX(15142), Value(0.0)}; invoke(t240137, NM(97), SITE(157100), t240138, uint32_t(6)); }); });
(void)({ const Value t240139 = p2_92739; ({ const Value t240140[] = {Value(0.0), Value((num(h4_92737) - 0.05)), w_92736, Value(0.05), TX(15143), Value(0.0)}; invoke(t240139, NM(97), SITE(157101), t240140, uint32_t(6)); }); });
(void)({ const Value t240141 = p2_92739; ({ const Value t240142[] = {s2_92738, Value((num(w_92736) / 2.0)), Value((num(h4_92737) * 0.32)), Value(0.075), TX(15144), TX(34), Value(600.0)}; invoke(t240141, NM(93), SITE(157102), t240142, uint32_t(7)); }); });
return undefined;
}
// function 150905
Value w17487(const Call& c) { (void)c;   const Value c2_92765 = c.fn->held_()[0]; const Value t_92766 = c.fn->held_()[1]; const Value kick_92767 = c.fn->held_()[2];  Value p_92785 = c[0]; 
return ({ const Value t240222 = p_92785; ({ const Value t240223[] = {Value((num(get(get(c2_92765, NM(601), SITE(157161)), NM(264), SITE(157162))) - 0.62)), Value(0.02), Value(function(w17488, "", 1, {t_92766, kick_92767}, 2))}; invoke(t240222, NM(404), SITE(157163), t240223, uint32_t(3)); }); });
}
// scene2 150924
Value w17492(const Call& c) { Globals& G = *now_; (void)c;     Value d_92796 = c[0]; Value play_92797 = c[1]; Value t240244 = c[2]; if (t240244.undef()) t240244 = Value(15.4); Value hour_92798 = t240244; 
return made(SHAPE(2447), {TX(2058), (equal(get(d_92796, NM(82), SITE(157179)), TX(4271)) ? TX(1823) : get(({ Value t240245 = G.SELLERS_4716; element(t240245, get(d_92796, NM(127), SITE(157177))); }), NM(897), SITE(157178))), get(d_92796, NM(78), SITE(157180)), get(d_92796, NM(990), SITE(157181)), get(d_92796, NM(1789), SITE(157182)), get(d_92796, NM(1311), SITE(157183)), Value(0.0), hour_92798, play_92797});
}
// clamp44 151288
Value w17540(const Call& c) { (void)c;     Value x_92902 = c[0]; Value a2_92903 = c[1]; Value b_92904 = c[2]; 
return (less(x_92902, a2_92903, 0) ? a2_92903 : (less(x_92902, b_92904, 1) ? b_92904 : x_92902));
}
// base 151692
Value w17604(const Call& c) { Globals& G = *now_; (void)c;     Value p_93128 = c[0]; Value b_93129 = c[1]; 
Value R3_93130 = ({ const Value t240969[] = {Value(41.0)}; call(G.rng7_4763, undefined, t240969, uint32_t(1)); });
(void)({ const Value t240970[] = {p_93128, b_93129}; call(G.sky_4774, undefined, t240970, uint32_t(2)); });
(void)({ const Value t240971 = get(p_93128, NM(0), SITE(157655)); invoke(t240971, NM(132), SITE(157656), nullptr, uint32_t(0)); });
(void)({ const Value t240972 = get(p_93128, NM(0), SITE(157657)); ({ const Value t240973[] = {element(b_93129, 0.0), Value(0.0)}; invoke(t240972, NM(139), SITE(157658), t240973, uint32_t(2)); }); });
{ Value a2_93135 = element(b_93129, 0.0);
for (; ({ Value t240975 = a2_93135; less(t240975, add(element(b_93129, 1.0), Value(0.3)), 2); }); (void)(a2_93135 = add(a2_93135, Value(0.3)))) {
(void)({ const Value t240976 = get(p_93128, NM(0), SITE(157659)); ({ const Value t240977[] = {a2_93135, Value(({ double t240979 = ({ double t240978 = (1.9 + (0.5 * std::sin(((num(a2_93135) * 0.31) + 1.0)))); (t240978 + (0.16 * std::sin((num(a2_93135) * 1.3)))); }); (t240979 + (0.05 * num(call(R3_93130, undefined, nullptr, uint32_t(0))))); }))}; invoke(t240976, NM(138), SITE(157660), t240977, uint32_t(2)); }); });
} }
(void)({ const Value t240980 = get(p_93128, NM(0), SITE(157661)); ({ const Value t240981[] = {add(element(b_93129, 1.0), Value(0.3)), Value(0.0)}; invoke(t240980, NM(138), SITE(157662), t240981, uint32_t(2)); }); });
(void)({ const Value t240982 = get(p_93128, NM(0), SITE(157663)); invoke(t240982, NM(137), SITE(157664), nullptr, uint32_t(0)); });
(void)({ const Value t240983 = TX(15248); set(get(p_93128, NM(0), SITE(157665)), NM(49), t240983, SITE(157666)); t240983; });
(void)({ const Value t240984 = get(p_93128, NM(0), SITE(157667)); invoke(t240984, NM(134), SITE(157668), nullptr, uint32_t(0)); });
if (less(element(b_93129, 1.0), Value(9.0), 1)) {
(void)({ const Value t240985[] = {p_93128, Value(9.1), Value(0.0), Value(5.4), R3_93130}; call(G.tree4_4777, undefined, t240985, uint32_t(5)); });
}
if (less(element(b_93129, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t240986[] = {p_93128, Value((-8.2)), Value(0.0), Value(6.0), R3_93130}; call(G.tree4_4777, undefined, t240986, uint32_t(5)); });
}
double A3_93131 = (-6.1); double B8_93132 = 7.3; double E2_93133 = 3.55;
(void)({ const Value t240987[] = {p_93128, Value(A3_93131), Value(G.FLOOR2_4790), Value((B8_93132 - A3_93131)), Value((E2_93133 - G.FLOOR2_4790)), Value(0.22), TX(15249), R3_93130, Value(0.3)}; call(G.planks2_4773, undefined, t240987, uint32_t(9)); });
(void)({ const Value t240988 = p_93128; ({ const Value t240989[] = {Value(A3_93131), Value(G.FLOOR2_4790), Value((B8_93132 - A3_93131)), Value(0.42), TX(15250), Value(0.0)}; invoke(t240988, NM(97), SITE(157669), t240989, uint32_t(6)); }); });
{ double a2_93136 = A3_93131;
for (; (a2_93136 < B8_93132); (void)(a2_93136 = ({ double t240990 = a2_93136; (t240990 + (0.4 + (0.2 * num(call(R3_93130, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t240992 = p_93128; ({ const Value t240993[] = {listed({listed({Value(a2_93136), Value(({ double t240994 = G.FLOOR2_4790; (t240994 + (less(call(R3_93130, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_93136), Value(({ double t240995 = G.FLOOR2_4790; (t240995 + (less(call(R3_93130, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(15251), Value(0.016)}; invoke(t240992, NM(156), SITE(157670), t240993, uint32_t(3)); }); });
} }
(void)({ const Value t240996 = p_93128; ({ const Value t240997[] = {listed({listed({Value(A3_93131), Value((G.FLOOR2_4790 + 0.2))}), listed({Value(B8_93132), Value((G.FLOOR2_4790 + 0.2))})}), TX(15252), Value(0.014)}; invoke(t240996, NM(156), SITE(157671), t240997, uint32_t(3)); }); });
(void)({ const Value t240998 = p_93128; ({ const Value t240999[] = {listed({listed({Value((A3_93131 - 0.4)), Value((E2_93133 - 0.12))}), listed({Value((B8_93132 + 0.4)), Value((E2_93133 - 0.12))}), listed({Value((B8_93132 - 0.1)), Value(6.1)}), listed({Value((A3_93131 + 0.1)), Value(6.1)})}), TX(15253)}; invoke(t240998, NM(571), SITE(157672), t240999, uint32_t(2)); }); });
{ double y_93137 = E2_93133; double i_93138 = 0.0;
for (; (y_93137 < 6.05); (void)(y_93137 = (y_93137 + 0.24)), (i_93138 = (i_93138 + 1.0))) {
{
double q2_93139 = (((y_93137 - E2_93133) / 2.6) * 0.45);
(void)({ const Value t241001 = p_93128; ({ const Value t241002[] = {listed({listed({Value(((A3_93131 - 0.4) + q2_93139)), Value(y_93137)}), listed({Value(((B8_93132 + 0.4) - q2_93139)), Value(y_93137)})}), TX(15254), Value(0.02)}; invoke(t241001, NM(156), SITE(157673), t241002, uint32_t(3)); }); });
{ double a2_93140 = (((A3_93131 - 0.3) + q2_93139) + (double(i32(i_93138) & i32(1.0)) * 0.13));
for (; (a2_93140 < ((B8_93132 + 0.3) - q2_93139)); (void)(a2_93140 = (a2_93140 + 0.26))) {
if ((({ double t241004 = a2_93140; (t241004 > (num(element(b_93129, 0.0)) - 0.3)); }) && ({ double t241005 = a2_93140; less(Value(t241005), add(element(b_93129, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t241006 = p_93128; ({ const Value t241007[] = {listed({listed({Value(a2_93140), Value(y_93137)}), listed({Value(a2_93140), Value((y_93137 + 0.22))})}), TX(15255), Value(0.012)}; invoke(t241006, NM(156), SITE(157674), t241007, uint32_t(3)); }); });
if (less(call(R3_93130, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t241008 = p_93128; ({ const Value t241009[] = {Value((a2_93140 + 0.02)), Value((y_93137 + 0.02)), Value(0.22), Value(0.2), (less(call(R3_93130, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15256) : TX(15257)), Value(0.0)}; invoke(t241008, NM(97), SITE(157675), t241009, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t241010 = p_93128; ({ const Value t241011[] = {Value((A3_93131 - 0.45)), Value((E2_93133 - 0.2)), Value(((B8_93132 - A3_93131) + 0.9)), Value(0.1), TX(5031)}; invoke(t241010, NM(97), SITE(157676), t241011, uint32_t(5)); }); });
(void)({ const Value t241012 = p_93128; ({ const Value t241013[] = {listed({listed({Value((B8_93132 + 0.1)), Value((E2_93133 - 0.16))}), listed({Value((B8_93132 + 0.1)), Value(0.3)})}), TX(5031), Value(0.09)}; invoke(t241012, NM(215), SITE(157677), t241013, uint32_t(3)); }); });
if (less(element(b_93129, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t241014 = p_93128; ({ const Value t241015[] = {Value((B8_93132 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(15258), Value(1.0), Value(0.06)}; invoke(t241014, NM(97), SITE(157678), t241015, uint32_t(7)); }); });
for (Walk t241016(listed({Value(0.0), Value(0.32), Value(0.56)})); t241016.next();) { Value y_93141 = t241016.now();
(void)({ const Value t241017 = p_93128; ({ const Value t241018[] = {listed({listed({Value((B8_93132 - 0.1)), y_93141}), listed({Value((B8_93132 + 0.65)), y_93141})}), TX(15259), Value(0.03)}; invoke(t241017, NM(156), SITE(157679), t241018, uint32_t(3)); }); });
}
}
}
(void)({ const Value t241019 = p_93128; ({ const Value t241020[] = {Value(G.D0_4787), Value(G.FLOOR2_4790), Value(({ double t241021 = G.D1_4788; (t241021 - G.D0_4787); })), Value(({ double t241022 = G.DH_4789; (t241022 - G.FLOOR2_4790); })), TX(13176), Value(0.0)}; invoke(t241019, NM(97), SITE(157680), t241020, uint32_t(6)); }); });
(void)({ const Value t241023[] = {p_93128, Value(G.D0_4787), Value(0.3), Value(({ double t241024 = G.D1_4788; (t241024 - G.D0_4787); })), Value((G.DH_4789 - 0.3)), Value(0.19), TX(15260), R3_93130, Value(0.26)}; call(G.planks2_4773, undefined, t241023, uint32_t(9)); });
(void)({ const Value t241025 = p_93128; ({ const Value t241026[] = {Value(G.D0_4787), Value(G.FLOOR2_4790), Value(({ double t241027 = G.D1_4788; (t241027 - G.D0_4787); })), Value(0.48), ({ const Value t241028 = p_93128; ({ const Value t241029[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR2_4790), listed({Value(0.0), TX(15261)}), listed({Value(1.0), TX(15262)})}; invoke(t241028, NM(192), SITE(157681), t241029, uint32_t(6)); }); }), Value(0.0)}; invoke(t241025, NM(97), SITE(157682), t241026, uint32_t(6)); }); });
{ double i_93142 = 0.0;
for (; (i_93142 < 190.0); (i_93142 = (i_93142 + 1.0))) {
{
Value a2_93143 = ({ const Value t241031[] = {Value(G.D0_4787), Value(G.D1_4788), call(R3_93130, undefined, nullptr, uint32_t(0))}; call(G.mix31_4760, undefined, t241031, uint32_t(3)); }); double y_93144 = ({ double t241032 = G.FLOOR2_4790; (t241032 + (num(call(R3_93130, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_93145 = ((num(call(R3_93130, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t241033 = p_93128; ({ const Value t241034[] = {listed({listed({a2_93143, Value(y_93144)}), listed({add(a2_93143, Value((0.13 * std::cos(d_93145)))), Value((y_93144 + (0.03 * std::sin((d_93145 * 5.0)))))})}), ({ Value t241035 = listed({TX(15263), TX(15264), TX(15265)}); element(t241035, double(i32((num(call(R3_93130, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t241033, NM(156), SITE(157683), t241034, uint32_t(3)); }); });
}
} }
(void)({ const Value t241036 = p_93128; ({ const Value t241037[] = {Value(G.D0_4787), Value(1.86), Value(({ double t241038 = G.D1_4788; (t241038 - G.D0_4787); })), Value(0.13), TX(15266)}; invoke(t241036, NM(97), SITE(157684), t241037, uint32_t(5)); }); });
for (Walk t241039(listed({Value((-1.5)), Value(1.2)})); t241039.next();) { Value a2_93146 = t241039.now();
{
(void)({ const Value t241040 = p_93128; ({ const Value t241041[] = {a2_93146, Value(0.3), Value(0.15), Value(2.6), TX(15267)}; invoke(t241040, NM(97), SITE(157685), t241041, uint32_t(5)); }); });
(void)({ const Value t241042 = p_93128; ({ const Value t241043[] = {listed({listed({add(a2_93146, Value(0.15)), Value(1.9)}), listed({add(a2_93146, Value(0.6)), Value(2.6)})}), TX(15267), Value(0.1)}; invoke(t241042, NM(156), SITE(157686), t241043, uint32_t(3)); }); });
}
}
(void)({ const Value t241044 = p_93128; ({ const Value t241045[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(15268)}; invoke(t241044, NM(97), SITE(157687), t241045, uint32_t(5)); }); });
if (truthy(G.tins_3755)) { (void)({ const Value t241046 = p_93128; ({ const Value t241047[] = {Value((-2.4)), Value(2.04), Value(function(w17605, "", 1, {}, 2))}; invoke(t241046, NM(404), SITE(157688), t241047, uint32_t(3)); }); });
 }
(void)({ const Value t241048 = p_93128; ({ const Value t241049[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(15269), Value(0.035)}; invoke(t241048, NM(156), SITE(157689), t241049, uint32_t(3)); }); });
for (Walk t241050(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t241050.next();) { Value d_93148 = t241050.now();
(void)({ const Value t241051 = p_93128; ({ const Value t241052[] = {listed({listed({Value(((-0.72) + (num(d_93148) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_93148), Value(0.98)})}), TX(13028), Value(0.014)}; invoke(t241051, NM(156), SITE(157690), t241052, uint32_t(3)); }); });
}
(void)({ const Value t241053 = p_93128; ({ const Value t241054[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(13028), Value(0.022)}; invoke(t241053, NM(156), SITE(157691), t241054, uint32_t(3)); }); });
(void)({ const Value t241055 = p_93128; ({ const Value t241056[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU78_4757, TX(15270), Value(0.06)}; invoke(t241055, NM(146), SITE(157692), t241056, uint32_t(7)); }); });
(void)({ const Value t241057 = p_93128; ({ const Value t241058[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU78_4757, TX(13176), Value(0.03)}; invoke(t241057, NM(146), SITE(157693), t241058, uint32_t(7)); }); });
(void)({ const Value t241059 = p_93128; ({ const Value t241060[] = {Value(2.35), Value(2.22), Value(function(w17606, "", 1, {}, 2))}; invoke(t241059, NM(404), SITE(157694), t241060, uint32_t(3)); }); });

(void)f17607(2.72, 0.2, p_93128, R3_93130);
(void)f17607(2.82, 0.66, p_93128, R3_93130);
(void)f17607(1.95, 0.22, p_93128, R3_93130);
(void)({ const Value t241061 = p_93128; ({ const Value t241062[] = {Value((G.D0_4787 - 3.3)), Value((G.DH_4789 + 0.1)), Value((({ double t241063 = G.D1_4788; (t241063 - G.D0_4787); }) + 6.6)), Value(0.09), TX(12711)}; invoke(t241061, NM(97), SITE(157695), t241062, uint32_t(5)); }); });
for (Walk t241064(listed({listed({Value((G.D0_4787 - 3.25)), Value(3.15)}), listed({Value((G.D1_4788 + 0.1)), Value(3.15)})})); t241064.next();) { const Value t241065 = listOf(t241064.now()); Value a2_93156 = element(t241065, 0.0); Value w_93157 = element(t241065, 1.0);
{
(void)({ const Value t241066[] = {p_93128, a2_93156, Value((G.FLOOR2_4790 + 0.08)), w_93157, Value((G.DH_4789 - 0.02)), Value(0.24), TX(15271), R3_93130, Value(0.25)}; call(G.planks2_4773, undefined, t241066, uint32_t(9)); });
for (Walk t241067(listed({listed({Value(0.06), Value(0.16), Value((num(w_93157) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_93157) - 0.06)), Value(2.76)})})); t241067.next();) { const Value t241068 = listOf(t241067.now()); Value c2_93158 = element(t241068, 0.0); Value d_93159 = element(t241068, 1.0); Value e_93160 = element(t241068, 2.0); Value f3_93161 = element(t241068, 3.0);
(void)({ const Value t241069 = p_93128; ({ const Value t241070[] = {listed({listed({add(a2_93156, c2_93158), d_93159}), listed({add(a2_93156, e_93160), f3_93161})}), TX(15272), Value(0.11)}; invoke(t241069, NM(156), SITE(157696), t241070, uint32_t(3)); }); });
}
for (Walk t241071(listed({Value(0.02), Value(1.46), Value(2.78)})); t241071.next();) { Value y_93162 = t241071.now();
(void)({ const Value t241072 = p_93128; ({ const Value t241073[] = {a2_93156, Value((num(y_93162) - 0.05)), w_93157, Value(0.13), TX(15272), TX(15273), Value(0.0), Value(0.01)}; invoke(t241072, NM(97), SITE(157697), t241073, uint32_t(8)); }); });
}
for (Walk t241074(listed({Value(0.5), Value((num(w_93157) - 0.5))})); t241074.next();) { Value q2_93163 = t241074.now();
{
(void)({ const Value t241075 = p_93128; ({ const Value t241076[] = {Value((num(add(a2_93156, q2_93163)) - 0.03)), Value((G.DH_4789 - 0.08)), Value(0.06), Value(0.24), TX(3691)}; invoke(t241075, NM(97), SITE(157698), t241076, uint32_t(5)); }); });
(void)({ const Value t241077 = p_93128; ({ const Value t241078[] = {add(a2_93156, q2_93163), Value((G.DH_4789 + 0.16)), Value(0.07), TX(2404)}; invoke(t241077, NM(80), SITE(157699), t241078, uint32_t(4)); }); });
}
}
}
}
for (Walk t241079(listed({Value((G.D0_4787 - 0.1)), Value((G.D1_4788 - 0.04))})); t241079.next();) { Value a2_93164 = t241079.now();
(void)({ const Value t241080 = p_93128; ({ const Value t241081[] = {a2_93164, Value(G.FLOOR2_4790), Value(0.14), Value((G.DH_4789 + 0.16)), TX(15274)}; invoke(t241080, NM(97), SITE(157700), t241081, uint32_t(5)); }); });
}
(void)({ const Value t241082 = p_93128; ({ const Value t241083[] = {Value((G.D0_4787 - 0.1)), Value((G.DH_4789 - 0.02)), Value((({ double t241084 = G.D1_4788; (t241084 - G.D0_4787); }) + 0.2)), Value(0.14), TX(15274)}; invoke(t241082, NM(97), SITE(157701), t241083, uint32_t(5)); }); });
(void)({ const Value t241085[] = {p_93128, b_93129, Value(G.FLOOR2_4790), TX(15275), TX(15276), R3_93130, Value(20.0)}; call(G.wet5_4775, undefined, t241085, uint32_t(7)); });
for (Walk t241086(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t241086.next();) { Value y_93165 = t241086.now();
(void)({ const Value t241087 = p_93128; ({ const Value t241088[] = {({ const Value t241089 = global(NM(126), SITE(157702)); ({ const Value t241090[] = {made(SHAPE(9), {Value(24.0)}), Value(function(w17608, "", 2, {b_93129, y_93165}, 2))}; invoke(t241089, NM(127), SITE(157703), t241090, uint32_t(2)); }); }), TX(15277), Value(0.1)}; invoke(t241087, NM(156), SITE(157704), t241088, uint32_t(3)); }); });
}
(void)({ const Value t241091[] = {p_93128, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools3_4776, undefined, t241091, uint32_t(2)); });
if (less(element(b_93129, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t241092 = p_93128; ({ const Value t241093[] = {Value(8.75), Value((-0.35)), Value(function(w17609, "", 1, {}, 2))}; invoke(t241092, NM(404), SITE(157705), t241093, uint32_t(3)); }); });
}
}
if (less(element(b_93129, 0.0), Value((-7.0)), 0)) {
{
for (Walk t241094(listed({Value(0.35), Value(0.75), Value(1.1)})); t241094.next();) { Value y_93169 = t241094.now();
(void)({ const Value t241095 = p_93128; ({ const Value t241096[] = {Value((-10.6)), y_93169, Value(4.1), Value(0.08), TX(15278)}; invoke(t241095, NM(97), SITE(157706), t241096, uint32_t(5)); }); });
}
for (Walk t241097(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t241097.next();) { Value a2_93170 = t241097.now();
(void)({ const Value t241098 = p_93128; ({ const Value t241099[] = {a2_93170, Value((-0.2)), Value(0.12), Value(1.5), TX(15278)}; invoke(t241098, NM(97), SITE(157707), t241099, uint32_t(5)); }); });
}
}
}
return undefined;
}
// n0 153010
Value f17756(double s2_93864) { Globals& G = *now_; 
return (truthy(s2_93864) ? add(element(G.LOTTIME_4810, (s2_93864 - 1.0)), Value(0.04)) : Value(0.55));
}
// draw 153470
Value w17829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(799), SITE(159665)))) {
(void)({ const Value t243593 = self; invoke(t243593, NM(3750), SITE(159666), nullptr, uint32_t(0)); });
}
const Value t243594 = self; needObject(t243594); Value x_94084 = get(t243594, NM(0), SITE(159667)); Value k_94085 = get(t243594, NM(107), SITE(159668)); Value P14_94086 = get(t243594, NM(601), SITE(159669)); Value t_94087 = get(t243594, NM(93), SITE(159670)); Value p_94088 = ({ const Value t243595[] = {x_94084, k_94085}; construct(G.Pen6_4837, t243595, uint32_t(2)); });
(void)({ const bool t243596 = true; set(p_94088, NM(801), Value(t243596), SITE(159671)); t243596; });
(void)({ const Value t243597 = x_94084; ({ const Value t243598[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243597, NM(1008), SITE(159672), t243598, uint32_t(6)); }); });
(void)({ const Value t243599 = TX(98); set(x_94084, NM(273), t243599, SITE(159673)); t243599; });
(void)({ const Value t243600 = x_94084; ({ const Value t243601[] = {get(self, NM(799), SITE(159674)), Value(0.0), Value(0.0)}; invoke(t243600, NM(152), SITE(159675), t243601, uint32_t(3)); }); });
(void)({ const Value t243602 = p_94088; ({ const Value t243603[] = {Value(0.0), get(self, NM(598), SITE(159676)), Value(function(w17830, "", 1, {P14_94086, t_94087, self}, 2))}; invoke(t243602, NM(6), SITE(159677), t243603, uint32_t(3)); }); });
(void)({ const Value t243604 = TX(1722); set(x_94084, NM(273), t243604, SITE(159678)); t243604; });
(void)({ const Value t243605 = x_94084; ({ const Value t243606[] = {get(self, NM(233), SITE(159679)), Value(0.0), Value(0.0)}; invoke(t243605, NM(152), SITE(159680), t243606, uint32_t(3)); }); });
(void)({ const Value t243607 = TX(98); set(x_94084, NM(273), t243607, SITE(159681)); t243607; });
return undefined;
}
// function 153538
Value w17846(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W6_94145 = num(c.fn->held_()[0]); const double H5_94146 = num(c.fn->held_()[1]); const double r_94147 = num(c.fn->held_()[2]); const Value q2_94137 = c.fn->held_()[3]; const Value tip2_94144 = c.fn->held_()[4]; const Value arm3_94138 = c.fn->held_()[5];  Value p3_94151 = c[0]; 
(void)({ const Value t243740 = p3_94151; ({ const Value t243741[] = {Value(W6_94145), Value(0.0), Value(function(w17847, "", 1, {Value(W6_94145), Value(H5_94146), Value(r_94147), q2_94137, tip2_94144, arm3_94138, self}, 2)), Value((((-num(tip2_94144)) * M_PI) / 2.0))}; invoke(t243740, NM(404), SITE(159757), t243741, uint32_t(4)); }); });
return undefined;
}
// function 154477
Value w17976(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94679 = c[0]; 
return ({ const Value t244990 = p3_94679; ({ const Value t244991[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(15726), G.INK21_4886, Value(0.004), Value(0.008)}; invoke(t244990, NM(97), SITE(160410), t244991, uint32_t(8)); }); });
}
// function 155077
Value w18076(const Call& c) { Globals& G = *now_; (void)c;   Box* i_94937 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_94938 = c[0]; 
return ({ const Value t245776[] = {p3_94938, Value((0.18 + (0.034 * num(i_94937->v))))}; call(G.spanner_3742, undefined, t245776, uint32_t(2)); });
}
// done 155666
Value w18176(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_95136 = c.fn->held_()[0]; const Value extra2_95140 = c.fn->held_()[1];  Value r_95143 = c[0]; 
Value was_95144 = get(self, NM(81), SITE(161374));
(void)({ const Value t246553 = ({ const Value t246551[] = {get(self, NM(81), SITE(161375)), TX(4170), get(c2_95136, NM(385), SITE(161376)), ({ Obj* t246552 = object(2); copyInto(t246552, r_95143); copyInto(t246552, extra2_95140); Value{t246552}; })}; call(G.act2_5988, undefined, t246551, uint32_t(4)); }); set(self, NM(81), t246553, SITE(161377)); t246553; });
(void)({ const Value t246554 = self; ({ const Value t246555[] = {was_95144}; invoke(t246554, NM(1980), SITE(161378), t246555, uint32_t(1)); }); });
(void)({ const Value t246556 = self; ({ const Value t246557[] = {TX(4170), was_95144, get(self, NM(81), SITE(161379))}; invoke(t246556, NM(1094), SITE(161380), t246557, uint32_t(3)); }); });
(void)({ const Value t246558 = self; invoke(t246558, NM(54), SITE(161381), nullptr, uint32_t(0)); });
return undefined;
}
// function 155847
Value w18235(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95271 = c[0]; 
return ({ const Value t247016 = self; ({ const Value t247017[] = {c2_95271}; invoke(t247016, NM(1345), SITE(161897), t247017, uint32_t(1)); }); });
}
// known 155894
Value w18257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(81), SITE(162042)), NM(1802), SITE(162043)), NM(1423), SITE(162044)), Value(0.0), 1));
}
// function 156590
Value w18347(const Call& c) { (void)c;     Value e_95480 = c[0]; 
Value x_95481 = get(get(get(e_95480, NM(3299), SITE(162700)), NM(2224), SITE(162701)), NM(0), SITE(162702));
if (equal(x_95481, TX(4349))) {
(void)f5414(TX(178));
}
if (equal(x_95481, TX(13429))) {
{
(void)f5372();
(void)f5391();
}
}
if (equal(x_95481, TX(4492))) {
(void)f5391();
}
if (equal(x_95481, TX(4414))) {
(void)f5414(TX(4414));
}
return undefined;
}
// car 157706
Value w18561(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_4966, NM(78), SITE(163748));
}
// race 157792
Value w18584(const Call& c) { Globals& G = *now_; (void)c;     Value run9_95711 = c[0]; Value o_95712 = c[1]; 
return ({ const Value t248985 = G.runs3_5135; ({ const Value t248986[] = {run9_95711, o_95712}; invoke(t248985, NM(2158), SITE(163801), t248986, uint32_t(2)); }); });
}
// lit 157915
Value w18620(const Call& c) { Globals& G = *now_; (void)c;     Value l_95745 = c[0]; 
if (equal(G.sheet8_5089, TX(4440))) {
(void)({ const Value t249137 = ({ const Value t249135 = G.shEl_5091; ({ const Value t249136[] = {TX(16634)}; invoke(t249135, NM(2234), SITE(163903), t249136, uint32_t(1)); }); }); ({ const Value t249138[] = {Value(function(w18621, "", 1, {l_95745}, 2))}; invoke(t249137, NM(12), SITE(163904), t249138, uint32_t(1)); }); });
}
return undefined;
}
// function 157959
Value w18647(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t249172 = !truthy(get(get(G.pad_5152, NM(41), SITE(163925)), NM(1599), SITE(163926))); !t249172 ? Value(t249172) : ({ const Value t249171 = ({ const Value t249169 = get(G.body2_4940, NM(43), SITE(163927)); ({ const Value t249170[] = {TX(4527)}; invoke(t249169, NM(2207), SITE(163928), t249170, uint32_t(1)); }); }); truthy(t249171) ? t249171 : Value((equal(get(G.S36_4966, NM(988), SITE(163929)), TX(15)) && less(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(3.0), 3))); }); }))) {
return call(G.again2_5150, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t249173[] = {G.micT_5147}; call(global(NM(1219), SITE(163930)), undefined, t249173, uint32_t(1)); });
(void)(G.micT_5147 = ({ const Value t249174[] = {Value(function(w18648, "", 0, {}, 2)), Value(450.0)}; call(global(NM(999), SITE(163931)), undefined, t249174, uint32_t(2)); }));
return undefined;
}
// page 158006
Value w18660(const Call& c) { Globals& G = *now_; (void)c;     Value d_95752 = c[0]; 
if (!truthy(get(G.S36_4966, NM(2198), SITE(163955)))) {
return undefined;
}
if (truthy(({ const Value t249210 = G.sheet8_5089; !truthy(t249210) ? t249210 : Value(!equal(G.sheet8_5089, TX(4433))); }))) {
{
Value k_95753 = ({ const Value t249211 = call(G.pages_5125, undefined, nullptr, uint32_t(0)); ({ const Value t249212[] = {Value(function(w18661, "", 1, {}, 2))}; invoke(t249211, NM(41), SITE(163956), t249212, uint32_t(1)); }); });
(void)f5406(element(k_95753, ({ Value t249216 = ({ Value t249215 = add(({ const Value t249213 = k_95753; ({ const Value t249214[] = {G.sheet8_5089}; invoke(t249213, NM(328), SITE(163957), t249214, uint32_t(1)); }); }), d_95752); add(t249215, lengthOf(k_95753, SITE(163958))); }); Jmod(num(t249216), num(lengthOf(k_95753, SITE(163959)))); })), Value(true));
(void)({ const Value t249217[] = {call(G.first2_5145, undefined, nullptr, uint32_t(0))}; call(G.point_5143, undefined, t249217, uint32_t(1)); });
}
} else {
if (!truthy(G.sheet8_5089)) {
{
Value v_95755 = ({ const Value t249221 = ({ Arr* t249218 = array(1); spread(t249218, ({ const Value t249219 = global(NM(30), SITE(163960)); ({ const Value t249220[] = {TX(16637)}; invoke(t249219, NM(2234), SITE(163961), t249220, uint32_t(1)); }); })); Value{t249218}; }); ({ const Value t249222[] = {Value(function(w18662, "", 1, {}, 2))}; invoke(t249221, NM(41), SITE(163962), t249222, uint32_t(1)); }); });
(void)f5414(element(v_95755, ({ Value t249226 = ({ Value t249225 = add(({ const Value t249223 = v_95755; ({ const Value t249224[] = {(truthy(get(G.S36_4966, NM(2158), SITE(163964))) ? TX(4414) : get(G.S36_4966, NM(288), SITE(163963)))}; invoke(t249223, NM(328), SITE(163965), t249224, uint32_t(1)); }); }), d_95752); add(t249225, lengthOf(v_95755, SITE(163966))); }); Jmod(num(t249226), num(lengthOf(v_95755, SITE(163967)))); })));
(void)({ const Value t249227[] = {null}; call(G.point_5143, undefined, t249227, uint32_t(1)); });
}
}
}
return undefined;
}
// function 158637
Value w18684(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249356 = get(G.S36_4966, NM(2198), SITE(164137)); !truthy(t249356) ? t249356 : ({ const Value t249355 = G.host3_4947; invoke(t249355, NM(1430), SITE(164138), nullptr, uint32_t(0)); }); });
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)w126, "germanykit.js:65 r"},
{(const void*)f149, "waterface.js:40 skyAt"},
{(const void*)f192, "germanydom.js:98 mast"},
{(const void*)w296, "road.js:139 function"},
{(const void*)f315, "road.js:25 placeName"},
{(const void*)f345, "road.js:50 moved"},
{(const void*)w376, "road.js:192 function"},
{(const void*)f382, "road.js:207 each4"},
{(const void*)f439, "roadcars.js:137 pool4"},
{(const void*)w514, "figure.js:193 camera"},
{(const void*)f678, "roadside.js:18 mirrorRow"},
{(const void*)f710, "stationroom.js:83 empty"},
{(const void*)w721, "stationroom.js:99 function"},
{(const void*)w771, "restplace.js:21 function"},
{(const void*)w790, "restplace.js:41 function"},
{(const void*)w912, "stationlocal.js:109 function"},
{(const void*)w947, "stationlocal.js:123 function"},
{(const void*)w961, "stationlocal.js:131 function"},
{(const void*)g966, "stationlocal.js:132 function"}, {(const void*)w966, "stationlocal.js:132 function"},
{(const void*)g1025, "stationwild.js:12 function"}, {(const void*)w1025, "stationwild.js:12 function"},
{(const void*)g1150, "stationwild.js:62 function"}, {(const void*)w1150, "stationwild.js:62 function"},
{(const void*)f1250, "stationmoonrest.js:12 moonRest"},
{(const void*)w1276, "stationmoonrest.js:35 function"},
{(const void*)g1304, "stationplays.js:28 visit"}, {(const void*)w1304, "stationplays.js:28 visit"},
{(const void*)g1308, "stationplays.js:38 wash"}, {(const void*)w1308, "stationplays.js:38 wash"},
{(const void*)f1538, "carart.js:1295 parts2"},
{(const void*)f1566, "carart.js:1344 crown3"},
{(const void*)w1610, "carart.js:1445 function"},
{(const void*)f1692, "roadpaint.js:46 e1"}, {(const void*)w1692, "roadpaint.js:46 e1"},
{(const void*)f1744, "roadpaint.js:83 wall4"}, {(const void*)w1744, "roadpaint.js:83 wall4"},
{(const void*)f1793, "clouds.js:191 still11"},
{(const void*)f1931, "roadview.js:369 trees2"}, {(const void*)w1931, "roadview.js:369 trees2"},
{(const void*)w1954, "roadview.js:405 function"},
{(const void*)w2109, "roadview.js:160 function"},
{(const void*)w2202, "roadview.js:720 tone"},
{(const void*)w2286, "nevadaview.js:128 function"},
{(const void*)f2311, "nevadaland.js:35 to"},
{(const void*)w2315, "nevadaland.js:41 function"},
{(const void*)f2319, "nevadaland.js:50 mirror4"},
{(const void*)f2443, "rider.js:3 rider5"},
{(const void*)f2461, "africalittles.js:13 file"},
{(const void*)w2517, "stalls.js:31 function"},
{(const void*)f2532, "africamarket.js:64 dark4"},
{(const void*)f2545, "africamarket.js:90 mat5"}, {(const void*)w2545, "africamarket.js:90 mat5"},
{(const void*)w2587, "asiaview.js:137 function"},
{(const void*)w2727, "africaplaces.js:109 function"},
{(const void*)f2740, "floridaview.js:71 thicket"},
{(const void*)f2759, "floridaview.js:117 at11"},
{(const void*)f2812, "floridaplaces.js:78 boards8"},
{(const void*)w2836, "floridaplaces.js:133 function"},
{(const void*)f2841, "floridacity.js:27 park2"},
{(const void*)f2972, "mooncity.js:117 tram"},
{(const void*)w2982, "mooncity.js:128 function"},
{(const void*)f3105, "moonsky.js:64 squeeze2"},
{(const void*)f3238, "japankit.js:144 path4"},
{(const void*)f3306, "japantokyo.js:134 flats_"}, {(const void*)w3306, "japantokyo.js:134 flats_"},
{(const void*)w3308, "japantokyo.js:134 function"},
{(const void*)f3402, "japantowns.js:35 r"},
{(const void*)f3454, "japanplaces.js:6 f3"},
{(const void*)f3479, "japanlittles.js:46 one7"},
{(const void*)f3518, "gallery.js:15 at11"},
{(const void*)f3630, "form3.js:103 nor"},
{(const void*)w3631, "form3.js:103 function"},
{(const void*)w3647, "form3.js:114 function"},
{(const void*)f3698, "houses.js:15 settle"},
{(const void*)f3763, "meet.js:7 meet"}, {(const void*)w3763, "meet.js:7 meet"},
{(const void*)f3787, "meet.js:18 box10"},
{(const void*)w3811, "skin.js:9 seams"},
{(const void*)w3870, "solid.js:11 tone"},
{(const void*)f3915, "solid.js:53 uS"},
{(const void*)w3936, "solid.js:64 function"},
{(const void*)w3949, "solid.js:70 f3"},
{(const void*)w3959, "solid.js:72 function"},
{(const void*)w4115, "gl.js:234 function"},
{(const void*)f4163, "scene.js:200 limb5"},
{(const void*)f4164, "scene.js:202 arm2"},
{(const void*)f4499, "career.js:679 simOf"}, {(const void*)w4499, "career.js:679 simOf"},
{(const void*)w4561, "career.js:841 function"},
{(const void*)w4633, "shoprudy.js:33 function"},
{(const void*)w4746, "shopollie.js:62 function"},
{(const void*)w4905, "shophome.js:67 function"},
{(const void*)w5015, "shopshed.js:216 at"},
{(const void*)w5033, "shopshed.js:233 function"},
{(const void*)w5077, "shopshed.js:272 function"},
{(const void*)w5078, "shopshed.js:272 function"},
{(const void*)w5209, "shopacts.js:121 at"},
{(const void*)w5438, "game:2 __export"},
{(const void*)w5570, "units.js:11 own"},
{(const void*)w5577, "units.js:23 s"},
{(const void*)w5826, "dials2.js:342 function"},
{(const void*)w5882, "dials.js:24 text"},
{(const void*)w5925, "dials.js:111 oilT"},
{(const void*)w5933, "dials.js:124 num2"},
{(const void*)f5956, "dials.js:177 k"},
{(const void*)w6003, "dials.js:298 wing"},
{(const void*)w6037, "dials.js:357 back"},
{(const void*)w6041, "dials.js:360 cell"},
{(const void*)w6069, "dials.js:381 live"},
{(const void*)w6110, "dials.js:457 lit"},
{(const void*)w6130, "trains.js:7 n"},
{(const void*)w6178, "form.js:42 stroke"},
{(const void*)w6282, "germanchurches.js:11 onion"},
{(const void*)w6285, "germanchurches.js:12 gothic"},
{(const void*)w6440, "alpsview.js:133 bees"},
{(const void*)w6629, "germanyland.js:157 wet2"},
{(const void*)w6715, "germanylittles.js:94 lookout"},
{(const void*)w6826, "roadhorn.js:63 do"},
{(const void*)w6939, "roadroom.js:30 test"},
{(const void*)w6983, "roadhand.js:63 waits"},
{(const void*)w7079, "figure.js:43 drive"},
{(const void*)w7080, "figure.js:44 sittalk"},
{(const void*)w7085, "figure.js:49 under"},
{(const void*)w7096, "figure.js:60 squeeze"},
{(const void*)w7117, "figure.js:81 shoulder"},
{(const void*)w7203, "wildkin.js:11 furry"},
{(const void*)w7222, "roadbeasts.js:31 dome"},
{(const void*)w7258, "roadside.js:70 function"},
{(const void*)f7333, "stationroom.js:47 inside9"},
{(const void*)w7433, "stationlocal.js:25 function"},
{(const void*)w7543, "stationplays.js:106 function"},
{(const void*)w7563, "stationplays.js:121 function"},
{(const void*)w7671, "stationlife.js:148 function"},
{(const void*)w7747, "stationlife.js:240 box"},
{(const void*)w7820, "roadsky.js:34 step"},
{(const void*)w7887, "carforms.js:381 ease4"},
{(const void*)w7899, "paint.js:75 draw"},
{(const void*)w7932, "carpipes.js:18 function"},
{(const void*)w7986, "roaddust.js:6 dice3"},
{(const void*)w8004, "roadage.js:45 function"},
{(const void*)w8093, "roadage.js:156 bumps"},
{(const void*)w8108, "roadpaint.js:52 soilWet"},
{(const void*)w8221, "weather.js:67 field"},
{(const void*)w8245, "wild.js:17 when"},
{(const void*)w8275, "wild.js:77 yard"},
{(const void*)w8282, "wild.js:83 at11"},
{(const void*)w8341, "weatherview.js:58 herd"},
{(const void*)w8410, "light.js:51 function"},
{(const void*)w8536, "alpssights.js:51 threepeaks"},
{(const void*)w8546, "alpssights.js:65 function"},
{(const void*)w8601, "alpsvillage.js:32 hex3"},
{(const void*)w8636, "alpsland.js:17 has3"},
{(const void*)w8664, "alpsland.js:61 function"},
{(const void*)w8759, "alps.js:15 firs"},
{(const void*)w8793, "nevadaview.js:12 area"},
{(const void*)w8842, "nevadaview.js:164 function"},
{(const void*)w8948, "nevadaland.js:6 function"},
{(const void*)w8976, "nevadaland.js:31 ponderosa"},
{(const void*)w9014, "nevadaland.js:147 signName"},
{(const void*)w9098, "nevadasights.js:31 ironflower"},
{(const void*)w9102, "nevadasights.js:38 rockdome"},
{(const void*)w9109, "nevadasights.js:47 natbridge"},
{(const void*)w9154, "nevadasights.js:98 beaverpond"},
{(const void*)w9238, "nevadalittles.js:24 rockOf"},
{(const void*)w9245, "nevadalittles.js:35 streamliner"},
{(const void*)w9303, "nevadalittles.js:113 blackbear"},
{(const void*)w9310, "nevadalittles.js:123 sheepdrive"},
{(const void*)w9514, "africahouses.js:6 lamp3"},
{(const void*)w9614, "africalittles.js:81 handcart"},
{(const void*)w9643, "africaview.js:17 kopje"},
{(const void*)w9666, "africaview.js:33 function"},
{(const void*)w9678, "africaview.js:45 function"},
{(const void*)w9746, "stalls.js:18 function"},
{(const void*)w9753, "stalls.js:22 function"},
{(const void*)w9756, "stalls.js:23 function"},
{(const void*)w9769, "africamarket.js:12 bananas"},
{(const void*)w9832, "asiaview.js:9 near6"},
{(const void*)w9866, "asiaview.js:48 banyan"},
{(const void*)w9927, "asiaview.js:281 shrinerock"},
{(const void*)w9943, "asiaview.js:300 function"},
{(const void*)w9947, "asiaview.js:306 noodles"},
{(const void*)w10130, "africaplaces.js:24 function"},
{(const void*)w10194, "africaplaces.js:178 wonderhouse"},
{(const void*)w10200, "africaplaces.js:182 rockart"},
{(const void*)w10384, "asia.js:7 N3"},
{(const void*)f10520, "floridaview.js:196 r"},
{(const void*)f10529, "floridaview.js:208 R3"},
{(const void*)w10624, "floridaplaces.js:9 doyOf2"},
{(const void*)w10716, "floridaplaces.js:209 function"},
{(const void*)w10735, "floridaplaces.js:224 function"},
{(const void*)w10770, "floridaplaces.js:258 function"},
{(const void*)w10996, "moontown.js:9 function"},
{(const void*)w11000, "moontown.js:13 dim"},
{(const void*)w11131, "mooncity.js:123 look"},
{(const void*)f11227, "moonsights.js:9 r"},
{(const void*)w11247, "moonsights.js:56 picnic"},
{(const void*)w11318, "dreamview.js:109 function"},
{(const void*)w11321, "dreamview.js:116 bigdig"},
{(const void*)w11441, "japankit.js:99 susuki"},
{(const void*)w11458, "japankit.js:121 function"},
{(const void*)w11598, "japanplaces.js:73 function"},
{(const void*)w11651, "japanlittles.js:40 neon"},
{(const void*)w11743, "japanlittles.js:135 foxshrine"},
{(const void*)f11911, "rails.js:28 sh2"},
{(const void*)w11923, "rails.js:57 draw"},
{(const void*)f11935, "rails.js:71 panes5"},
{(const void*)w11997, "moon.js:4 mixc5"},
{(const void*)w12076, "moon.js:79 function"},
{(const void*)f12451, "scene.js:99 U2"},
{(const void*)f12457, "scene.js:102 strip4"},
{(const void*)w12736, "traffic.js:190 lid"},
{(const void*)w12784, "traffic.js:273 face"},
{(const void*)w12791, "traffic.js:280 nose"},
{(const void*)w12970, "traffic.js:601 nose"},
{(const void*)w13014, "traffic.js:657 lid"},
{(const void*)w13054, "eight.js:19 round10"},
{(const void*)f13149, "young.js:31 m3"},
{(const void*)w13321, "icons.js:26 knob"},
{(const void*)w13342, "icons.js:253 rear"},
{(const void*)w13379, "icons.js:667 rear"},
{(const void*)f13388, "cars3.js:18 c2"},
{(const void*)w13391, "cars3.js:41 rear"},
{(const void*)w13483, "cars2.js:442 draw"},
{(const void*)w13606, "maker.js:31 function"},
{(const void*)w13705, "moonview.js:88 rooms"},
{(const void*)w13714, "folk.js:7 drop"},
{(const void*)w13726, "yard.js:17 list"},
{(const void*)w13754, "others.js:47 function"},
{(const void*)w13776, "fall.js:31 constructor"},
{(const void*)w13970, "room.js:10 list2"},
{(const void*)w14026, "young.js:33 door"},
{(const void*)w14088, "cars3.js:14 door"},
{(const void*)w14231, "shopthings.js:1 stand"},
{(const void*)w14267, "shopthings.js:44 wheel4"},
{(const void*)w14288, "shopthings.js:93 chain"},
{(const void*)w14297, "shopthings.js:103 pegboard"},
{(const void*)w14353, "shopwrecks.js:8 function"},
{(const void*)w14495, "scene.js:350 getUp"},
{(const void*)w14670, "strip.js:23 function"},
{(const void*)w14735, "garage.js:18 chip2"},
{(const void*)f14787, "rival.js:6 m3"},
{(const void*)w14902, "surroundlife.js:8 work"},
{(const void*)w14924, "surroundlife.js:31 function"},
{(const void*)w14926, "surroundlife.js:33 function"},
{(const void*)w15169, "surround.js:78 function"},
{(const void*)w15184, "surround.js:94 function"},
{(const void*)w15327, "surround.js:253 ring5"},
{(const void*)w15355, "station.js:37 sounding"},
{(const void*)w15441, "station.js:204 endBed"},
{(const void*)w15667, "roadaid.js:8 clamp23"},
{(const void*)w15706, "tour.js:54 rest3"},
{(const void*)w15725, "tour.js:89 function"},
{(const void*)w15792, "pad.js:33 function"},
{(const void*)w15831, "career.js:15 sec4"},
{(const void*)w15863, "career.js:179 added"},
{(const void*)w15865, "career.js:179 function"},
{(const void*)w15876, "career.js:197 roadable"},
{(const void*)w15926, "career.js:295 advert"},
{(const void*)w15972, "career.js:448 text"},
{(const void*)w16017, "career.js:461 title"},
{(const void*)w16024, "career.js:462 function"},
{(const void*)w16092, "career.js:547 drove"},
{(const void*)w16102, "career.js:557 function"},
{(const void*)w16174, "career.js:834 summary"},
{(const void*)w16227, "career.js:909 function"},
{(const void*)w16283, "career.js:933 function"},
{(const void*)w16408, "shoprudy.js:65 function"},
{(const void*)w16426, "shoprudy.js:72 function"},
{(const void*)w16503, "shopway.js:22 do"},
{(const void*)w16533, "shopollie.js:1 lift"},
{(const void*)w16568, "shopollie.js:33 star2"},
{(const void*)w16743, "shopdrive.js:1 extras"},
{(const void*)w16836, "shophome.js:85 inside8"},
{(const void*)w16862, "shophome.js:97 function"},
{(const void*)w16934, "shopshed.js:5 rng6"},
{(const void*)w17081, "shopacts.js:169 function"},
{(const void*)w17168, "shoplife.js:37 at"},
{(const void*)w17209, "shoplife.js:52 function"},
{(const void*)w17232, "shoplife.js:70 function"},
{(const void*)w17302, "shopsound.js:67 silence"},
{(const void*)w17356, "shop.js:64 S37"},
{(const void*)w17358, "shop.js:64 function"},
{(const void*)w17380, "shop.js:92 function"},
{(const void*)f17459, "shopdeal.js:16 has8"},
{(const void*)w17469, "shopdeal.js:39 function"},
{(const void*)w17487, "shopdeal.js:55 function"},
{(const void*)w17492, "shopdeal.js:59 scene2"},
{(const void*)w17540, "shopfilm.js:19 clamp44"},
{(const void*)w17604, "firstplaces.js:62 base"},
{(const void*)f17756, "firstevening.js:173 n0"},
{(const void*)w17829, "tin.js:89 draw"},
{(const void*)w17846, "tin.js:108 function"},
{(const void*)w17976, "weekcard.js:105 function"},
{(const void*)w18076, "weekcard.js:171 function"},
{(const void*)w18176, "careerview.js:118 done"},
{(const void*)w18235, "careerview.js:183 function"},
{(const void*)w18257, "careerview.js:204 known"},
{(const void*)w18347, "main.js:176 function"},
{(const void*)w18561, "main.js:393 car"},
{(const void*)w18584, "main.js:407 race"},
{(const void*)w18620, "main.js:428 lit"},
{(const void*)w18647, "main.js:430 function"},
{(const void*)w18660, "main.js:434 page"},
{(const void*)w18684, "main.js:570 function"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
