#include "game.hpp"
// lies 7823
Value f64(Value D9_6620, Value S37_6621, Value o_6622, Value ground4_6623, Value z_6624, Value T4_6625, double m3_6626, Value prof_6627, double near11_6628, double reach5_6629, double k_6630) { Globals& G = *now_; 
Value q2_6631 = ({ const Value t563 = o_6622; Value t562 = get(t563, NM(170), SITE(446)); if (!truthy(t562)) { t562 = Value(object()); set(t563, NM(170), t562, SITE(447)); } t562; }); double high4_6632 = (num(T4_6625) / m3_6626); double ray_6633 = Jhypot(1.0, num(get(D9_6620, NM(156), SITE(448)))); Value es_6634 = ({ const Value t564[] = {Value((num(({ Value t565 = get(S37_6621, NM(161), SITE(449)); add(t565, Value(((num(get(S37_6621, NM(160), SITE(450))) * high4_6632) * ray_6633))); })) * m3_6626))}; call(G.rings_239, undefined, t564, uint32_t(1)); });
if (truthy(({ const Value t579 = ({ const Value t571 = ({ const Value t570 = ({ const Value t569 = ({ const Value t568 = ({ const Value t567 = ({ const Value t566 = get(q2_6631, NM(65), SITE(451)); !truthy(t566) ? t566 : get(G.KEPT_242, NM(171), SITE(452)); }); !truthy(t567) ? t567 : Value(equal(get(q2_6631, NM(172), SITE(453)), es_6634)); }); !truthy(t568) ? t568 : Value(equal(get(q2_6631, NM(164), SITE(454)), prof_6627)); }); !truthy(t569) ? t569 : Value(equal(get(q2_6631, NM(173), SITE(455)), Value(near11_6628))); }); !truthy(t570) ? t570 : Value(equal(get(q2_6631, NM(174), SITE(456)), Value(reach5_6629))); }); !truthy(t571) ? t571 : Value(equal(get(q2_6631, NM(107), SITE(457)), Value(k_6630))); }); !truthy(t579) ? t579 : Value((({ double t578 = (({ double t576 = ({ double t574 = std::fabs(({ Value t572 = get(q2_6631, NM(0), SITE(458)); (num(t572) - num(get(D9_6620, NM(0), SITE(459)))); })); (t574 + std::fabs(({ Value t573 = get(q2_6631, NM(74), SITE(460)); (num(t573) - num(get(D9_6620, NM(74), SITE(461)))); }))); }); (t576 + (std::fabs(({ Value t575 = get(q2_6631, NM(160), SITE(462)); (num(t575) - num(get(S37_6621, NM(160), SITE(463)))); })) * ray_6633)); }) * num(T4_6625)); (t578 + (std::fabs(({ Value t577 = get(q2_6631, NM(161), SITE(464)); (num(t577) - num(get(S37_6621, NM(161), SITE(465)))); })) * m3_6626)); }) < 0.06)); }))) {
return get(q2_6631, NM(65), SITE(466));
}
Value R3_6635 = ({ const Value t580 = es_6634; ({ const Value t581[] = {Value(function(w65, "", 1, {D9_6620, ground4_6623, o_6622, z_6624, Value(high4_6632), prof_6627, Value(near11_6628), Value(reach5_6629), q2_6631, Value(k_6630), S37_6621}, 2))}; invoke(t580, NM(41), SITE(467), t581, uint32_t(1)); }); });
double end_6636 = 1000000000.0;
for (Walk t582(R3_6635); t582.next();) { Value l_6638 = t582.now();
(void)(end_6636 = ({ double t583 = end_6636; Jmin(t583, num(get(l_6638, NM(82), SITE(468)))); }));
}
(void)({ const Value t584 = es_6634; set(q2_6631, NM(172), t584, SITE(469)); t584; });
(void)({ const Value t585 = prof_6627; set(q2_6631, NM(164), t585, SITE(470)); t585; });
(void)({ const double t586 = near11_6628; set(q2_6631, NM(173), Value(t586), SITE(471)); t586; });
(void)({ const double t587 = reach5_6629; set(q2_6631, NM(174), Value(t587), SITE(472)); t587; });
(void)({ const double t588 = k_6630; set(q2_6631, NM(107), Value(t588), SITE(473)); t588; });
(void)({ const Value t589 = get(D9_6620, NM(0), SITE(474)); set(q2_6631, NM(0), t589, SITE(475)); t589; });
(void)({ const Value t590 = get(D9_6620, NM(74), SITE(476)); set(q2_6631, NM(74), t590, SITE(477)); t590; });
(void)({ const Value t591 = get(S37_6621, NM(160), SITE(478)); set(q2_6631, NM(160), t591, SITE(479)); t591; });
(void)({ const Value t592 = get(S37_6621, NM(161), SITE(480)); set(q2_6631, NM(161), t592, SITE(481)); t592; });
return ({ const Value t593 = made(SHAPE(13), {R3_6635, Value(end_6636)}); set(q2_6631, NM(65), t593, SITE(482)); t593; });
}
// l 8286
Value f109(double u_6990, double v_6991, Value a2_6982, Value w_6984, Value b_6983, double e_6988, Value w1_6987, Value h4_6985) { 
return listed({listed({add(a2_6982, Value((num(w_6984) * u_6990))), b_6983}), listed({({ Value t1047 = add(a2_6982, Value(e_6988)); add(t1047, Value((num(w1_6987) * u_6990))); }), add(b_6983, h4_6985)}), listed({({ Value t1048 = add(a2_6982, Value(e_6988)); add(t1048, Value((num(w1_6987) * v_6991))); }), add(b_6983, h4_6985)}), listed({add(a2_6982, Value((num(w_6984) * v_6991))), b_6983})});
}
// line 8590
Value f128(Value x_7178, Value y_7179) { Globals& G = *now_; 
if (!G.has_289) {
{
(void)(G.has_289 = true);
(void)(G.ax_291 = x_7178);
(void)(G.ay_292 = y_7179);
(void)({ const Value t1469 = get(G.P_274, NM(138), SITE(949)); ({ const Value t1470[] = {G.c_276, x_7178, y_7179}; invoke(t1469, NM(272), SITE(950), t1470, uint32_t(3)); }); });
return undefined;
}
}
double u_7180 = (num(x_7178) - num(G.ax_291)); double v_7181 = (num(y_7179) - num(G.ay_292)); double d_7182 = ({ double t1473 = ({ double t1471 = u_7180; (t1471 * u_7180); }); (t1473 + ({ double t1472 = v_7181; (t1472 * v_7181); })); });
if (((G.held2_290 && !G.open_300) && ((({ double t1474 = d_7182; (t1474 < G.far_299); }) || (({ double t1477 = ({ double t1475 = G.lx_295; (t1475 * v_7181); }); (t1477 - ({ double t1476 = G.ly_296; (t1476 * u_7180); })); }) < 0.0)) || (({ double t1480 = ({ double t1478 = u_7180; (t1478 * G.hy_298); }); (t1480 - ({ double t1479 = v_7181; (t1479 * G.hx_297); })); }) < 0.0)))) {
{
(void)({ const Value t1481 = get(G.P_274, NM(138), SITE(951)); ({ const Value t1482[] = {G.c_276, G.px_293, G.py_294}; invoke(t1481, NM(272), SITE(952), t1482, uint32_t(3)); }); });
(void)(G.ax_291 = G.px_293);
(void)(G.ay_292 = G.py_294);
(void)(G.held2_290 = false);
(void)(u_7180 = (num(x_7178) - num(G.ax_291)));
(void)(v_7181 = (num(y_7179) - num(G.ay_292)));
(void)(d_7182 = ({ double t1485 = ({ double t1483 = u_7180; (t1483 * u_7180); }); (t1485 + ({ double t1484 = v_7181; (t1484 * v_7181); })); }));
}
}
double e_7183 = ({ double t1487 = G.THIN2_288; (t1487 / ({ Value t1486 = (less(G.kx_284, Value(0.0), 0) ? Value((-num(G.kx_284))) : G.kx_284); Jmax(num(t1486), num((less(G.ky_285, Value(0.0), 0) ? Value((-num(G.ky_285))) : G.ky_285))); })); }); double q2_7184 = (e_7183 / ({ const double t1488 = std::sqrt(d_7182); truthy(t1488) ? t1488 : 1e-9; })); double a2_7185 = ({ double t1489 = u_7180; (t1489 + (q2_7184 * v_7181)); }); double b_7186 = ({ double t1490 = v_7181; (t1490 - (q2_7184 * u_7180)); }); double g_7187 = ({ double t1491 = u_7180; (t1491 - (q2_7184 * v_7181)); }); double h4_7188 = ({ double t1492 = v_7181; (t1492 + (q2_7184 * u_7180)); });
if ((!G.held2_290 || G.open_300)) {
{
(void)(G.held2_290 = true);
(void)(G.open_300 = (d_7182 <= (e_7183 * e_7183)));
(void)(G.lx_295 = a2_7185);
(void)(G.ly_296 = b_7186);
(void)(G.hx_297 = g_7187);
(void)(G.hy_298 = h4_7188);
}
} else {
{
if ((({ double t1493 = (G.lx_295 * b_7186); (t1493 - (G.ly_296 * a2_7185)); }) > 0.0)) {
{
(void)(G.lx_295 = a2_7185);
(void)(G.ly_296 = b_7186);
}
}
if ((({ double t1494 = (g_7187 * G.hy_298); (t1494 - (h4_7188 * G.hx_297)); }) > 0.0)) {
{
(void)(G.hx_297 = g_7187);
(void)(G.hy_298 = h4_7188);
}
}
}
}
(void)(G.far_299 = d_7182);
(void)(G.px_293 = x_7178);
(void)(G.py_294 = y_7179);
return undefined;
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
// place6 16801
bool f269(Value x2_8486, Value len_8487, double gap3_8488, Value L2_8322, Value taken_8361) { 
double a2_8489 = ((num(x2_8486) - (num(len_8487) / 2.0)) - gap3_8488); Value b_8490 = add(add(x2_8486, Value((num(len_8487) / 2.0))), Value(gap3_8488));
if (truthy(({ const bool t4322 = ((a2_8489 < 150.0) || less(b_8490, Value((num(L2_8322) - 150.0)), 1)); t4322 ? Value(t4322) : ({ const Value t4320 = taken_8361; ({ const Value t4321[] = {Value(function(w270, "", 1, {Value(a2_8489), b_8490}, 2))}; invoke(t4320, NM(8), SITE(2752), t4321, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t4323 = taken_8361; ({ const Value t4324[] = {listed({Value(a2_8489), b_8490})}; invoke(t4323, NM(5), SITE(2753), t4324, uint32_t(1)); }); });
return true;
}
// function 16823
Value w275(const Call& c) { (void)c;   const Value high4_8349 = c.fn->held_()[0]; Box* a2_8508 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_8347 = c.fn->held_()[2]; const double m3_8338 = num(c.fn->held_()[3]); const Value X_8336 = c.fn->held_()[4]; const Value E2_8344 = c.fn->held_()[5]; const Value H5_8342 = c.fn->held_()[6]; const Value G14_8343 = c.fn->held_()[7];  Value u_8510 = c[0]; 
return Value(std::fabs(num(element(f266(add(a2_8508->v, u_8510), humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343), 1.0))));
}
// function 16614
Value w336(const Call& c) { (void)c;   Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_8697 = c[0]; 
return f310(c2_8697, TX(162), REG_8253);
}
// function 21869
Value w466(const Call& c) { (void)c;     Value q2_9640 = c[0]; 
return q2_9640;
}
// head 22109
Value f492(Value K_9718, Value o_9719, double R3_9720, Value skin2_9721, Value tint4_9722) { Globals& G = *now_; 
const Value t6762 = K_9718; needObject(t6762); Value c2_9723 = get(t6762, NM(99), SITE(4638)); Value w_9724 = get(t6762, NM(32), SITE(4639)); Value line8_9725 = get(t6762, NM(195), SITE(4640)); Value disc_9726 = get(t6762, NM(207), SITE(4641)); Value area5_9727 = get(t6762, NM(203), SITE(4642)); Value hair_9728 = ({ const Value t6764 = ({ const Value t6763 = get(o_9719, NM(613), SITE(4643)); truthy(t6763) ? t6763 : tint4_9722; }); ({ const Value t6765[] = {({ const Value t6766 = get(o_9719, NM(104), SITE(4644)); truthy(t6766) ? t6766 : TX(67); })}; call(t6764, undefined, t6765, uint32_t(1)); }); }); Value hc_9729 = ({ const Value t6767[] = {({ const Value t6768 = get(o_9719, NM(116), SITE(4645)); truthy(t6768) ? t6768 : TX(305); })}; call(tint4_9722, undefined, t6767, uint32_t(1)); });
if (truthy(get(o_9719, NM(123), SITE(4646)))) {
{
(void)({ const Value t6769 = hair_9728; set(c2_9723, NM(49), t6769, SITE(4647)); t6769; });
(void)({ const Value t6770 = c2_9723; invoke(t6770, NM(132), SITE(4648), nullptr, uint32_t(0)); });
(void)({ const Value t6771 = c2_9723; ({ const Value t6772[] = {Value(((-R3_9720) * 0.55)), Value(((-R3_9720) * 0.75)), Value((R3_9720 * 0.62)), Value((R3_9720 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU14_667)}; invoke(t6771, NM(133), SITE(4649), t6772, uint32_t(7)); }); });
(void)({ const Value t6773 = c2_9723; invoke(t6773, NM(134), SITE(4650), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9719, NM(509), SITE(4651)))) {
{
(void)({ const Value t6774 = hair_9728; set(c2_9723, NM(131), t6774, SITE(4652)); t6774; });
(void)({ const double t6775 = (R3_9720 * 0.5); set(c2_9723, NM(135), Value(t6775), SITE(4653)); t6775; });
(void)({ const Value t6776 = c2_9723; invoke(t6776, NM(132), SITE(4654), nullptr, uint32_t(0)); });
(void)({ const Value t6777 = c2_9723; ({ const Value t6778[] = {Value(((-R3_9720) * 0.8)), Value((R3_9720 * 0.3))}; invoke(t6777, NM(139), SITE(4655), t6778, uint32_t(2)); }); });
(void)({ const Value t6779 = c2_9723; ({ const Value t6780[] = {Value(((-R3_9720) * 1.9)), Value(0.0), Value(((-R3_9720) * 1.5)), Value(((-R3_9720) * 1.2))}; invoke(t6779, NM(322), SITE(4656), t6780, uint32_t(4)); }); });
(void)({ const Value t6781 = c2_9723; invoke(t6781, NM(136), SITE(4657), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9719, NM(124), SITE(4658)))) {
{
(void)({ const Value t6782 = hair_9728; set(c2_9723, NM(49), t6782, SITE(4659)); t6782; });
(void)({ const Value t6783 = c2_9723; invoke(t6783, NM(132), SITE(4660), nullptr, uint32_t(0)); });
(void)({ const Value t6784 = c2_9723; ({ const Value t6785[] = {Value(((-R3_9720) * 0.5)), Value(((-R3_9720) * 0.32)), Value((R3_9720 * 0.66)), Value((R3_9720 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU14_667)}; invoke(t6784, NM(133), SITE(4661), t6785, uint32_t(7)); }); });
(void)({ const Value t6786 = c2_9723; invoke(t6786, NM(134), SITE(4662), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9719, NM(125), SITE(4663)))) {
(void)({ const Value t6787[] = {Value(((-R3_9720) * 0.9)), Value((R3_9720 * 0.7)), Value((R3_9720 * 0.5)), hair_9728, Value(false)}; call(disc_9726, undefined, t6787, uint32_t(5)); });
}
(void)({ const Value t6788[] = {Value(0.0), Value(0.0), Value(R3_9720), skin2_9721}; call(disc_9726, undefined, t6788, uint32_t(4)); });
if (!truthy(get(o_9719, NM(630), SITE(4664)))) {
{
(void)({ const Value t6789 = hair_9728; set(c2_9723, NM(49), t6789, SITE(4665)); t6789; });
(void)({ const Value t6790 = c2_9723; invoke(t6790, NM(132), SITE(4666), nullptr, uint32_t(0)); });
(void)({ const Value t6791 = c2_9723; ({ const Value t6792[] = {Value((-0.01)), Value(0.01), Value((R3_9720 * 1.07)), Value(0.35), ({ Value t6796 = G.PI3_673; add(t6796, Value((truthy(({ const Value t6795 = ({ const Value t6794 = ({ const Value t6793 = get(o_9719, NM(123), SITE(4667)); truthy(t6793) ? t6793 : get(o_9719, NM(125), SITE(4668)); }); truthy(t6794) ? t6794 : get(o_9719, NM(509), SITE(4669)); }); truthy(t6795) ? t6795 : get(o_9719, NM(124), SITE(4670)); })) ? 0.75 : 0.55))); })}; invoke(t6791, NM(146), SITE(4671), t6792, uint32_t(5)); }); });
(void)({ const Value t6797 = c2_9723; invoke(t6797, NM(134), SITE(4672), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6798 = hair_9728; set(c2_9723, NM(131), t6798, SITE(4673)); t6798; });
(void)({ const double t6799 = (R3_9720 * 0.3); set(c2_9723, NM(135), Value(t6799), SITE(4674)); t6799; });
(void)({ const Value t6800 = c2_9723; invoke(t6800, NM(132), SITE(4675), nullptr, uint32_t(0)); });
(void)({ const Value t6801 = c2_9723; ({ const Value t6802[] = {Value(0.0), Value(0.0), Value((R3_9720 * 0.92)), Value((num(G.PI3_673) * 0.8)), Value((num(G.PI3_673) * 1.2))}; invoke(t6801, NM(146), SITE(4676), t6802, uint32_t(5)); }); });
(void)({ const Value t6803 = c2_9723; invoke(t6803, NM(136), SITE(4677), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9719, NM(111), SITE(4678)))) {
{
(void)({ const Value t6804 = hair_9728; set(c2_9723, NM(49), t6804, SITE(4679)); t6804; });
(void)({ const Value t6805 = c2_9723; invoke(t6805, NM(132), SITE(4680), nullptr, uint32_t(0)); });
(void)({ const Value t6806 = c2_9723; ({ const Value t6807[] = {Value((R3_9720 * 0.1)), Value(((-R3_9720) * 0.1)), Value((R3_9720 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t6806, NM(146), SITE(4681), t6807, uint32_t(5)); }); });
(void)({ const Value t6808 = c2_9723; invoke(t6808, NM(134), SITE(4682), nullptr, uint32_t(0)); });
if (less(get(o_9719, NM(111), SITE(4683)), Value(1.0), 1)) {
(void)({ const Value t6809[] = {listed({listed({Value((R3_9720 * 0.9)), Value(((-R3_9720) * 0.4))}), listed({Value((R3_9720 * 0.5)), Value(((-R3_9720) * 2.4))}), listed({Value(((-R3_9720) * 0.1)), Value(((-R3_9720) * 0.9))})}), hair_9728, Value(false)}; call(area5_9727, undefined, t6809, uint32_t(3)); });
}
}
}
if (truthy(get(o_9719, NM(631), SITE(4684)))) {
{
(void)({ const Value t6810 = TX(312); set(c2_9723, NM(131), t6810, SITE(4685)); t6810; });
(void)({ const double t6811 = (R3_9720 * 0.34); set(c2_9723, NM(135), Value(t6811), SITE(4686)); t6811; });
(void)({ const Value t6812 = c2_9723; invoke(t6812, NM(132), SITE(4687), nullptr, uint32_t(0)); });
(void)({ const Value t6813 = c2_9723; ({ const Value t6814[] = {Value((R3_9720 * 0.25)), Value((R3_9720 * 0.18))}; invoke(t6813, NM(139), SITE(4688), t6814, uint32_t(2)); }); });
(void)({ const Value t6815 = c2_9723; ({ const Value t6816[] = {Value((R3_9720 * 0.95)), Value((R3_9720 * 0.18))}; invoke(t6815, NM(138), SITE(4689), t6816, uint32_t(2)); }); });
(void)({ const Value t6817 = c2_9723; invoke(t6817, NM(136), SITE(4690), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9719, NM(632), SITE(4691)))) {
{
(void)({ const Value t6818 = hair_9728; set(c2_9723, NM(131), t6818, SITE(4692)); t6818; });
(void)({ const double t6819 = (R3_9720 * 0.3); set(c2_9723, NM(135), Value(t6819), SITE(4693)); t6819; });
(void)({ const Value t6820 = c2_9723; invoke(t6820, NM(132), SITE(4694), nullptr, uint32_t(0)); });
(void)({ const Value t6821 = c2_9723; ({ const Value t6822[] = {Value((R3_9720 * 0.5)), Value(((-R3_9720) * 0.35))}; invoke(t6821, NM(139), SITE(4695), t6822, uint32_t(2)); }); });
(void)({ const Value t6823 = c2_9723; ({ const Value t6824[] = {Value((R3_9720 * 1.05)), Value(((-R3_9720) * 0.42))}; invoke(t6823, NM(138), SITE(4696), t6824, uint32_t(2)); }); });
(void)({ const Value t6825 = c2_9723; invoke(t6825, NM(136), SITE(4697), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9719, NM(633), SITE(4698)))) {
{
(void)({ const Value t6827 = ({ const Value t6826[] = {TX(313)}; call(tint4_9722, undefined, t6826, uint32_t(1)); }); set(c2_9723, NM(49), t6827, SITE(4699)); t6827; });
(void)({ const Value t6828 = line8_9725; set(c2_9723, NM(131), t6828, SITE(4700)); t6828; });
(void)({ const double t6829 = (0.7 * num(w_9724)); set(c2_9723, NM(135), Value(t6829), SITE(4701)); t6829; });
(void)({ const Value t6830 = c2_9723; invoke(t6830, NM(132), SITE(4702), nullptr, uint32_t(0)); });
(void)({ const Value t6831 = c2_9723; ({ const Value t6832[] = {Value(((-R3_9720) * 0.2)), Value((R3_9720 * 1.2))}; invoke(t6831, NM(139), SITE(4703), t6832, uint32_t(2)); }); });
(void)({ const Value t6833 = c2_9723; ({ const Value t6834[] = {Value((R3_9720 * 0.9)), Value((R3_9720 * 1.05))}; invoke(t6833, NM(138), SITE(4704), t6834, uint32_t(2)); }); });
(void)({ const Value t6835 = c2_9723; ({ const Value t6836[] = {Value((R3_9720 * 1.35)), Value(((-R3_9720) * 0.2))}; invoke(t6835, NM(138), SITE(4705), t6836, uint32_t(2)); }); });
(void)({ const Value t6837 = c2_9723; ({ const Value t6838[] = {Value((R3_9720 * 0.8)), Value(((-R3_9720) * 1.45))}; invoke(t6837, NM(138), SITE(4706), t6838, uint32_t(2)); }); });
(void)({ const Value t6839 = c2_9723; ({ const Value t6840[] = {Value(((-R3_9720) * 0.1)), Value(((-R3_9720) * 0.8))}; invoke(t6839, NM(138), SITE(4707), t6840, uint32_t(2)); }); });
(void)({ const Value t6841 = c2_9723; invoke(t6841, NM(137), SITE(4708), nullptr, uint32_t(0)); });
(void)({ const Value t6842 = c2_9723; invoke(t6842, NM(134), SITE(4709), nullptr, uint32_t(0)); });
(void)({ const Value t6843 = c2_9723; invoke(t6843, NM(136), SITE(4710), nullptr, uint32_t(0)); });
(void)({ const Value t6844 = TX(314); set(c2_9723, NM(49), t6844, SITE(4711)); t6844; });
(void)({ const Value t6845 = c2_9723; ({ const Value t6846[] = {Value((R3_9720 * 0.82)), Value((R3_9720 * 0.05)), Value((R3_9720 * 0.36)), Value((R3_9720 * 0.5))}; invoke(t6845, NM(235), SITE(4712), t6846, uint32_t(4)); }); });
}
}
if (truthy(get(o_9719, NM(634), SITE(4713)))) {
{
(void)({ const Value t6847[] = {listed({listed({Value((R3_9720 * 0.55)), Value((R3_9720 * 0.12))}), listed({Value((R3_9720 * 1.12)), Value(((-R3_9720) * 0.1))}), listed({Value((R3_9720 * 1.2)), Value(((-R3_9720) * 0.42))}), listed({Value((R3_9720 * 0.5)), Value(((-R3_9720) * 0.82))})}), ({ const Value t6848[] = {TX(315)}; call(tint4_9722, undefined, t6848, uint32_t(1)); })}; call(area5_9727, undefined, t6847, uint32_t(2)); });
(void)({ const Value t6850 = ({ const Value t6849[] = {TX(316)}; call(tint4_9722, undefined, t6849, uint32_t(1)); }); set(c2_9723, NM(131), t6850, SITE(4714)); t6850; });
(void)({ const double t6851 = (0.8 * num(w_9724)); set(c2_9723, NM(135), Value(t6851), SITE(4715)); t6851; });
(void)({ const Value t6852 = c2_9723; invoke(t6852, NM(132), SITE(4716), nullptr, uint32_t(0)); });
(void)({ const Value t6853 = c2_9723; ({ const Value t6854[] = {Value((R3_9720 * 0.5)), Value(((-R3_9720) * 0.3))}; invoke(t6853, NM(139), SITE(4717), t6854, uint32_t(2)); }); });
(void)({ const Value t6855 = c2_9723; ({ const Value t6856[] = {Value(((-R3_9720) * 0.85)), Value((R3_9720 * 0.1))}; invoke(t6855, NM(138), SITE(4718), t6856, uint32_t(2)); }); });
(void)({ const Value t6857 = c2_9723; invoke(t6857, NM(136), SITE(4719), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9719, NM(635), SITE(4720)))) {
{
(void)({ const Value t6858[] = {listed({listed({Value((R3_9720 * 0.5)), Value((R3_9720 * 0.1))}), listed({Value((R3_9720 * 1.05)), Value((R3_9720 * 0.02))}), listed({Value((R3_9720 * 1.25)), Value(((-R3_9720) * 0.5))}), listed({Value((R3_9720 * 0.4)), Value(((-R3_9720) * 0.9))})}), ({ const Value t6859[] = {TX(317)}; call(tint4_9722, undefined, t6859, uint32_t(1)); })}; call(area5_9727, undefined, t6858, uint32_t(2)); });
(void)({ const Value t6860[] = {Value((R3_9720 * 0.72)), Value(((-R3_9720) * 0.5)), Value((R3_9720 * 0.36)), ({ const Value t6861[] = {TX(318)}; call(tint4_9722, undefined, t6861, uint32_t(1)); })}; call(disc_9726, undefined, t6860, uint32_t(4)); });
(void)({ const Value t6862[] = {Value((R3_9720 * 0.72)), Value(((-R3_9720) * 0.5)), Value((R3_9720 * 0.17)), ({ const Value t6863[] = {TX(319)}; call(tint4_9722, undefined, t6863, uint32_t(1)); }), Value(false)}; call(disc_9726, undefined, t6862, uint32_t(5)); });
}
}
if (truthy(get(o_9719, NM(636), SITE(4721)))) {
{
(void)({ const Value t6864 = TX(320); set(c2_9723, NM(49), t6864, SITE(4722)); t6864; });
(void)({ const Value t6865 = c2_9723; invoke(t6865, NM(132), SITE(4723), nullptr, uint32_t(0)); });
(void)({ const Value t6866 = c2_9723; ({ const Value t6867[] = {Value(0.0), Value(0.0), Value((R3_9720 * 1.1)), Value(0.0), Value(G.TAU14_667)}; invoke(t6866, NM(146), SITE(4724), t6867, uint32_t(5)); }); });
(void)({ const Value t6868 = c2_9723; invoke(t6868, NM(134), SITE(4725), nullptr, uint32_t(0)); });
(void)({ const Value t6869 = skin2_9721; set(c2_9723, NM(49), t6869, SITE(4726)); t6869; });
(void)({ const Value t6870 = c2_9723; ({ const Value t6871[] = {Value((R3_9720 * 0.3)), Value((R3_9720 * 0.05)), Value((R3_9720 * 0.8)), Value((R3_9720 * 0.35))}; invoke(t6870, NM(235), SITE(4727), t6871, uint32_t(4)); }); });
}
}
if (truthy(get(o_9719, NM(637), SITE(4728)))) {
{
bool u_9731 = less(get(o_9719, NM(637), SITE(4729)), Value(1.0), 1);
(void)({ const Value t6872 = TX(321); set(c2_9723, NM(131), t6872, SITE(4730)); t6872; });
(void)({ const Value t6874 = ({ const Value t6873[] = {Value((R3_9720 * 0.22)), Value((1.1 * num(w_9724)))}; call(G.max2_671, undefined, t6873, uint32_t(2)); }); set(c2_9723, NM(135), t6874, SITE(4731)); t6874; });
(void)({ const Value t6875 = c2_9723; invoke(t6875, NM(132), SITE(4732), nullptr, uint32_t(0)); });
if (u_9731) {
(void)({ const Value t6876 = c2_9723; ({ const Value t6877[] = {Value(0.0), Value(0.0), Value((R3_9720 * 1.14)), Value(0.25), Value((num(G.PI3_673) * 0.97))}; invoke(t6876, NM(146), SITE(4733), t6877, uint32_t(5)); }); });
} else {
(void)({ const Value t6878 = c2_9723; ({ const Value t6879[] = {Value((R3_9720 * 0.05)), Value(((-R3_9720) * 1.35)), Value((R3_9720 * 0.75)), Value((num(G.PI3_673) * 0.95)), Value((G.TAU14_667 * 0.99))}; invoke(t6878, NM(146), SITE(4734), t6879, uint32_t(5)); }); });
}
(void)({ const Value t6880 = c2_9723; invoke(t6880, NM(136), SITE(4735), nullptr, uint32_t(0)); });
(void)({ const Value t6881[] = {Value((u_9731 ? ((-R3_9720) * 0.22) : ((-R3_9720) * 0.55))), Value((u_9731 ? ((-R3_9720) * 0.06) : ((-R3_9720) * 1.45))), Value((R3_9720 * 0.36)), TX(321)}; call(disc_9726, undefined, t6881, uint32_t(4)); });
}
}
Value H5_9730 = get(o_9719, NM(115), SITE(4736));
if (!truthy(H5_9730)) {
return undefined;
}
(void)({ const Value t6882 = hc_9729; set(c2_9723, NM(49), t6882, SITE(4737)); t6882; });
(void)({ const Value t6883 = line8_9725; set(c2_9723, NM(131), t6883, SITE(4738)); t6883; });
(void)({ const double t6884 = (0.7 * num(w_9724)); set(c2_9723, NM(135), Value(t6884), SITE(4739)); t6884; });
(void)({ const Value t6885 = c2_9723; invoke(t6885, NM(132), SITE(4740), nullptr, uint32_t(0)); });
if ((equal(H5_9730, Value(5.0)) || equal(H5_9730, Value(9.0)))) {
{
double W6_9732 = (equal(H5_9730, Value(9.0)) ? 3.1 : 2.05); double T4_9733 = (equal(H5_9730, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t6886 = c2_9723; ({ const Value t6887[] = {Value(((-R3_9720) * W6_9732)), Value((R3_9720 * 0.75))}; invoke(t6886, NM(139), SITE(4741), t6887, uint32_t(2)); }); });
(void)({ const Value t6888 = c2_9723; ({ const Value t6889[] = {Value(((-R3_9720) * 1.2)), Value((R3_9720 * 0.35)), Value(0.0), Value((R3_9720 * 0.4))}; invoke(t6888, NM(322), SITE(4742), t6889, uint32_t(4)); }); });
(void)({ const Value t6890 = c2_9723; ({ const Value t6891[] = {Value((R3_9720 * 1.2)), Value((R3_9720 * 0.35)), Value((R3_9720 * W6_9732)), Value((R3_9720 * 0.75))}; invoke(t6890, NM(322), SITE(4743), t6891, uint32_t(4)); }); });
(void)({ const Value t6892 = c2_9723; ({ const Value t6893[] = {Value((R3_9720 * 1.2)), Value((R3_9720 * 0.7)), Value((R3_9720 * 0.8)), Value((R3_9720 * 0.75))}; invoke(t6892, NM(322), SITE(4744), t6893, uint32_t(4)); }); });
(void)({ const Value t6894 = c2_9723; ({ const Value t6895[] = {Value((R3_9720 * 0.55)), Value((R3_9720 * T4_9733))}; invoke(t6894, NM(138), SITE(4745), t6895, uint32_t(2)); }); });
(void)({ const Value t6896 = c2_9723; ({ const Value t6897[] = {Value(0.0), Value((R3_9720 * (T4_9733 - 0.25))), Value(((-R3_9720) * 0.55)), Value((R3_9720 * T4_9733))}; invoke(t6896, NM(322), SITE(4746), t6897, uint32_t(4)); }); });
(void)({ const Value t6898 = c2_9723; ({ const Value t6899[] = {Value(((-R3_9720) * 0.8)), Value((R3_9720 * 0.75))}; invoke(t6898, NM(138), SITE(4747), t6899, uint32_t(2)); }); });
(void)({ const Value t6900 = c2_9723; invoke(t6900, NM(137), SITE(4748), nullptr, uint32_t(0)); });
}
} else {
if (equal(H5_9730, Value(6.0))) {
{
(void)({ const Value t6901 = c2_9723; ({ const Value t6902[] = {Value(((-R3_9720) * 2.0)), Value((R3_9720 * 0.2))}; invoke(t6901, NM(139), SITE(4749), t6902, uint32_t(2)); }); });
(void)({ const Value t6903 = c2_9723; ({ const Value t6904[] = {Value(0.0), Value((R3_9720 * 1.75))}; invoke(t6903, NM(138), SITE(4750), t6904, uint32_t(2)); }); });
(void)({ const Value t6905 = c2_9723; ({ const Value t6906[] = {Value((R3_9720 * 2.0)), Value((R3_9720 * 0.2))}; invoke(t6905, NM(138), SITE(4751), t6906, uint32_t(2)); }); });
(void)({ const Value t6907 = c2_9723; invoke(t6907, NM(137), SITE(4752), nullptr, uint32_t(0)); });
}
} else {
if (equal(H5_9730, Value(7.0))) {
{
(void)({ const Value t6908 = c2_9723; ({ const Value t6909[] = {Value(0.0), Value((R3_9720 * 0.7)), Value((R3_9720 * 1.25)), Value((R3_9720 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU14_667)}; invoke(t6908, NM(133), SITE(4753), t6909, uint32_t(7)); }); });
}
} else {
if (equal(H5_9730, Value(8.0))) {
{
(void)({ const Value t6910 = c2_9723; ({ const Value t6911[] = {Value((-0.01)), Value(0.01), Value((R3_9720 * 1.13)), Value(0.3), add(G.PI3_673, Value(1.1))}; invoke(t6910, NM(146), SITE(4754), t6911, uint32_t(5)); }); });
(void)({ const Value t6912 = c2_9723; ({ const Value t6913[] = {Value(((-R3_9720) * 0.9)), Value(((-R3_9720) * 1.5))}; invoke(t6912, NM(138), SITE(4755), t6913, uint32_t(2)); }); });
(void)({ const Value t6914 = c2_9723; invoke(t6914, NM(137), SITE(4756), nullptr, uint32_t(0)); });
}
} else {
if (equal(H5_9730, Value(4.0))) {
{
(void)({ const Value t6915 = c2_9723; ({ const Value t6916[] = {Value(0.0), Value((R3_9720 * 0.1)), Value((R3_9720 * 1.25)), Value((-0.35)), add(G.PI3_673, Value(0.3))}; invoke(t6915, NM(146), SITE(4757), t6916, uint32_t(5)); }); });
(void)({ const Value t6917 = c2_9723; invoke(t6917, NM(137), SITE(4758), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t6918 = c2_9723; ({ const Value t6919[] = {Value(0.0), Value(0.02), Value((R3_9720 * 1.08)), Value(0.0), G.PI3_673}; invoke(t6918, NM(146), SITE(4759), t6919, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t6920 = c2_9723; invoke(t6920, NM(134), SITE(4760), nullptr, uint32_t(0)); });
if (equal(H5_9730, Value(2.0))) {
(void)({ const Value t6921 = c2_9723; ({ const Value t6922[] = {Value(((-R3_9720) * 1.8)), Value(0.02), Value((R3_9720 * 3.6)), Value(0.035)}; invoke(t6921, NM(235), SITE(4761), t6922, uint32_t(4)); }); });
}
if (equal(H5_9730, Value(1.0))) {
(void)({ const Value t6923 = c2_9723; ({ const Value t6924[] = {Value(0.0), Value(0.02), Value((R3_9720 * 1.8)), Value(0.03)}; invoke(t6923, NM(235), SITE(4762), t6924, uint32_t(4)); }); });
}
if (equal(H5_9730, Value(3.0))) {
{
(void)({ const Value t6925 = c2_9723; invoke(t6925, NM(132), SITE(4763), nullptr, uint32_t(0)); });
(void)({ const Value t6926 = c2_9723; ({ const Value t6927[] = {Value(0.0), Value((R3_9720 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU14_667)}; invoke(t6926, NM(146), SITE(4764), t6927, uint32_t(5)); }); });
(void)({ const Value t6928 = c2_9723; invoke(t6928, NM(134), SITE(4765), nullptr, uint32_t(0)); });
}
}
if ((less(H5_9730, Value(3.0), 1) && less(w_9724, Value(0.12), 0))) {
(void)({ const Value t6929 = c2_9723; invoke(t6929, NM(136), SITE(4766), nullptr, uint32_t(0)); });
}
return undefined;
}
// book 22408
Value w530(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value it_9752 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7115 = (num(x_9750) - 0.02); f494(Value(t7115), Value((num(y_9751) - 0.04)), 0.14, 0.18, it_9752, undefined, area5_9745); });
}
// rod 22460
Value w544(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7167 = listed({listed({Value((num(x_9750) - 0.3)), Value((num(y_9751) - 0.3))}), listed({add(x_9750, Value(0.5)), add(y_9751, Value(1.2))})}); f495(t7167, 0.018, ({ const Value t7166[] = {TX(374)}; call(tint4_9742, undefined, t7166, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// surf 22606
Value w583(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9739 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value it_9752 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ const Value t7360 = c2_9739; invoke(t7360, NM(132), SITE(4853), nullptr, uint32_t(0)); });
(void)({ const Value t7361 = c2_9739; ({ const Value t7362[] = {add(x_9750, Value(0.02)), add(y_9751, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU14_667)}; invoke(t7361, NM(133), SITE(4854), t7362, uint32_t(7)); }); });
(void)({ const Value t7363 = it_9752; set(c2_9739, NM(49), t7363, SITE(4855)); t7363; });
(void)({ const Value t7364 = c2_9739; invoke(t7364, NM(134), SITE(4856), nullptr, uint32_t(0)); });
(void)({ const Value t7365 = line8_9743; set(c2_9739, NM(131), t7365, SITE(4857)); t7365; });
(void)({ const double t7366 = (0.8 * num(w_9740)); set(c2_9739, NM(135), Value(t7366), SITE(4858)); t7366; });
(void)({ const Value t7367 = c2_9739; invoke(t7367, NM(136), SITE(4859), nullptr, uint32_t(0)); });
return undefined;
}
// lower2 23205
Value f601(Value L2_10033, Value col_10034, Box* c2_9824) { Globals& G = *now_; 
(void)({ const Value t8118 = c2_9824->v; invoke(t8118, NM(132), SITE(5269), nullptr, uint32_t(0)); });
for (Walk t8119(L2_10033); t8119.next();) { Value l_10035 = t8119.now();
(void)({ Value t8122 = c2_9824->v; Value t8123 = listed({listed({({ const Value t8120[] = {element(element(get(l_10035, NM(571), SITE(5270)), 1.0), 0.0), element(element(get(l_10035, NM(571), SITE(5271)), 2.0), 0.0), Value(0.6)}; call(G.mix_26, undefined, t8120, uint32_t(3)); }), ({ const Value t8121[] = {element(element(get(l_10035, NM(571), SITE(5272)), 1.0), 1.0), element(element(get(l_10035, NM(571), SITE(5273)), 2.0), 1.0), Value(0.6)}; call(G.mix_26, undefined, t8121, uint32_t(3)); })}), element(get(l_10035, NM(571), SITE(5274)), 2.0), element(get(l_10035, NM(571), SITE(5275)), 3.0), element(get(l_10035, NM(571), SITE(5276)), 4.0)}); f588(t8122, t8123, listed({Value((num(element(get(l_10035, NM(32), SITE(5277)), 2.0)) * 0.96)), Value((num(element(get(l_10035, NM(32), SITE(5278)), 2.0)) * 1.02)), Value((num(element(get(l_10035, NM(32), SITE(5279)), 3.0)) * 1.03)), Value((num(element(get(l_10035, NM(32), SITE(5280)), 4.0)) * 1.03))})); });
}
(void)({ const Value t8124 = col_10034; set(c2_9824->v, NM(49), t8124, SITE(5281)); t8124; });
(void)({ const Value t8125 = c2_9824->v; invoke(t8125, NM(134), SITE(5282), nullptr, uint32_t(0)); });
return undefined;
}
// R3 24070
Value f632(Value u_10276, Value v_10277, Value bx2_10216, Value ct_10225, Value st4_10226, double by2_10223) { 
return listed({Value(({ Value t9378 = add(bx2_10216, Value((num(u_10276) * num(ct_10225)))); (num(t9378) - (num(v_10277) * num(st4_10226))); })), Value(({ double t9379 = (by2_10223 + (num(u_10276) * num(st4_10226))); (t9379 + (num(v_10277) * num(ct_10225))); }))});
}
// function 26494
Value w711(const Call& c) { (void)c;   const Value c2_10877 = c.fn->held_()[0]; const Value G14_10890 = c.fn->held_()[1]; const double light4_10958 = num(c.fn->held_()[2]); const Value css11_10878 = c.fn->held_()[3]; const Value I2_10893 = c.fn->held_()[4]; const Value T4_10871 = c.fn->held_()[5]; const Value n3_10883 = c.fn->held_()[6];  Value l_10959 = c[0]; Value k_10960 = c[1]; 
if (!truthy(lengthOf(l_10959, SITE(7509)))) {
return undefined;
}
(void)({ const Value t11723 = c2_10877; invoke(t11723, NM(132), SITE(7510), nullptr, uint32_t(0)); });
for (Walk t11724(l_10959); t11724.next();) { Value e_10961 = t11724.now();
(void)({ const Value t11725 = c2_10877; ({ Arr* t11726 = array(1); spread(t11726, e_10961); const Value t11726r = invoke(t11725, NM(227), SITE(7511), t11726->a, uint32_t(t11726->n)); keep(t11726); t11726r; }); });
}
(void)({ const Value t11729 = f700(({ const Value t11727 = element(G14_10890, k_10960); ({ const Value t11728[] = {Value(function(w712, "", 1, {Value(light4_10958)}, 2))}; invoke(t11727, NM(41), SITE(7512), t11728, uint32_t(1)); }); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883); set(c2_10877, NM(49), t11729, SITE(7513)); t11729; });
(void)({ const Value t11730 = c2_10877; invoke(t11730, NM(134), SITE(7514), nullptr, uint32_t(0)); });
(void)({ const double t11731 = 0.0; set(l_10959, NM(7), Value(t11731), SITE(7515)); t11731; });
return undefined;
}
// function 27590
Value w798(const Call& c) { (void)c;   const Value K_11332 = c.fn->held_()[0];  Value q2_11400 = c[0]; 
return ({ Value t12516 = get(K_11332, NM(239), SITE(8051)); element(t12516, element(q2_11400, 0.0)); });
}
// function 28115
Value w836(const Call& c) { (void)c;     Value a2_11586 = c[0]; 
return ({ const Value t13277 = a2_11586; ({ const Value t13278[] = {TX(45), Value(4.0)}; invoke(t13277, NM(890), SITE(8432), t13278, uint32_t(2)); }); });
}
// function 28203
Value w850(const Call& c) { (void)c;   const Value v_11622 = c.fn->held_()[0]; const Value S37_11621 = c.fn->held_()[1];  Value a2_11624 = c[0]; Value i_11625 = c[1]; 
return ({ const Value t13489 = a2_11624; ({ const Value t13490[] = {({ Value t13491 = add(get(v_11622, NM(0), SITE(8574)), Value(1.0)); add(t13491, Value((num(i_11625) * 0.75))); }), Value(({ Value t13492 = get(v_11622, NM(77), SITE(8575)); (num(t13492) - (equal(get(get(S37_11621, NM(897), SITE(8576)), NM(9), SITE(8577)), TX(18)) ? 0.95 : 0.35)); })), made(SHAPE(179), {Value(less(get(a2_11624, NM(107), SITE(8578)), Value(0.8), 0))})}; invoke(t13489, NM(886), SITE(8579), t13490, uint32_t(3)); }); });
}
// n 28222
Value w855(const Call& c) { (void)c;     Value S37_11629 = c[0]; 
return ({ const Value t13503 = S37_11629; ({ const Value t13504[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t13503, NM(887), SITE(8588), t13504, uint32_t(3)); }); });
}
// function 29218
static Sleeper g1027(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11978 = c[0]; 
Value v_11979 = (co_await Each{({ const Value t15682 = S37_11978; ({ const Value t15683[] = {made(SHAPE(218), {TX(1089)})}; invoke(t15682, NM(898), SITE(10042), t15683, uint32_t(1)); }); })});
if (!truthy(v_11979)) {
co_return undefined;
}
Value s2_11980 = ({ const Value t15684 = S37_11978; ({ const Value t15685[] = {TX(744), Value((num(get(v_11979, NM(330), SITE(10043))) - 0.8)), Value((num(get(v_11979, NM(74), SITE(10044))) - 0.1)), made(SHAPE(219), {Value(0.9), Value(0.5)})}; invoke(t15684, NM(895), SITE(10045), t15685, uint32_t(4)); }); }); Value a2_11981 = ({ const Value t15686 = v_11979; ({ const Value t15687[] = {TX(665)}; invoke(t15686, NM(892), SITE(10046), t15687, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15688 = a2_11981; ({ const Value t15689[] = {Value((num(get(v_11979, NM(330), SITE(10047))) - 0.7)), get(v_11979, NM(77), SITE(10048)), made(SHAPE(179), {Value(true)})}; invoke(t15688, NM(886), SITE(10049), t15689, uint32_t(3)); }); })});
(void)({ const Value t15690 = S37_11978; ({ const Value t15691[] = {TX(1090), Value((-14.0)), a2_11981}; invoke(t15690, NM(870), SITE(10050), t15691, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15692 = a2_11981; ({ const Value t15693[] = {TX(907), Value(2.4)}; invoke(t15692, NM(890), SITE(10051), t15693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15694 = a2_11981; ({ const Value t15695[] = {TX(778), Value(4.0), made(SHAPE(92), {TX(729)})}; invoke(t15694, NM(890), SITE(10052), t15695, uint32_t(3)); }); })});
Value b_11982 = ({ const Value t15696 = S37_11978; ({ const Value t15697[] = {TX(968), TX(668)}; invoke(t15696, NM(888), SITE(10053), t15697, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15698 = b_11982; ({ const Value t15699[] = {add(get(v_11979, NM(330), SITE(10054)), Value(0.5)), get(v_11979, NM(77), SITE(10055))}; invoke(t15698, NM(886), SITE(10056), t15699, uint32_t(2)); }); })});
(void)({ const Value t15700 = TX(675); set(b_11982, NM(10), t15700, SITE(10057)); t15700; });
(void)(co_await Each{({ const Value t15701 = S37_11978; ({ const Value t15702[] = {({ const Value t15703 = b_11982; ({ const Value t15704[] = {TX(1091), Value(6.0), made(SHAPE(175), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t15703, NM(890), SITE(10058), t15704, uint32_t(3)); }); }), ({ const Value t15705 = a2_11981; ({ const Value t15706[] = {TX(743), Value(6.0)}; invoke(t15705, NM(890), SITE(10059), t15706, uint32_t(2)); }); })}; invoke(t15701, NM(232), SITE(10060), t15702, uint32_t(2)); }); })});
(void)({ const Value t15707 = S37_11978; ({ const Value t15708[] = {TX(964), Value((-16.0)), b_11982}; invoke(t15707, NM(870), SITE(10061), t15708, uint32_t(3)); }); });
(void)({ const double t15709 = 0.9; set(s2_11980, NM(918), Value(t15709), SITE(10062)); t15709; });
(void)(co_await Each{({ const Value t15710 = S37_11978; ({ const Value t15711[] = {({ const Value t15712 = b_11982; ({ const Value t15713[] = {TX(328), Value(3.0), made(SHAPE(175), {Value((-1.0)), TX(795)})}; invoke(t15712, NM(890), SITE(10063), t15713, uint32_t(3)); }); }), ({ const Value t15714 = a2_11981; ({ const Value t15715[] = {TX(761), Value(3.0)}; invoke(t15714, NM(890), SITE(10064), t15715, uint32_t(2)); }); })}; invoke(t15710, NM(232), SITE(10065), t15711, uint32_t(2)); }); })});
(void)({ const bool t15716 = true; set(s2_11980, NM(896), Value(t15716), SITE(10066)); t15716; });
(void)(co_await Each{({ const Value t15717 = S37_11978; ({ const Value t15718[] = {({ const Value t15719 = b_11982; ({ const Value t15720[] = {TX(797), Value(2.0)}; invoke(t15719, NM(890), SITE(10067), t15720, uint32_t(2)); }); }), ({ const Value t15721 = a2_11981; ({ const Value t15722[] = {TX(712), Value(2.0)}; invoke(t15721, NM(890), SITE(10068), t15722, uint32_t(2)); }); })}; invoke(t15717, NM(232), SITE(10069), t15718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15723 = S37_11978; ({ const Value t15724[] = {({ const Value t15725 = a2_11981; ({ const Value t15726[] = {TX(1092), Value(1.6)}; invoke(t15725, NM(890), SITE(10070), t15726, uint32_t(2)); }); }), ({ const Value t15727 = b_11982; ({ const Value t15728[] = {TX(1092), Value(1.6)}; invoke(t15727, NM(890), SITE(10071), t15728, uint32_t(2)); }); })}; invoke(t15723, NM(232), SITE(10072), t15724, uint32_t(2)); }); })});
(void)({ const Value t15729 = S37_11978; ({ const Value t15730[] = {({ const Value t15731 = b_11982; invoke(t15731, NM(420), SITE(10073), nullptr, uint32_t(0)); })}; invoke(t15729, NM(283), SITE(10074), t15730, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15732 = v_11979; ({ const Value t15733[] = {a2_11981}; invoke(t15732, NM(899), SITE(10075), t15733, uint32_t(1)); }); })});
(void)({ const Value t15734 = v_11979; invoke(t15734, NM(900), SITE(10076), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15735 = S37_11978; ({ const Value t15736[] = {Value(1.6)}; invoke(t15735, NM(822), SITE(10077), t15736, uint32_t(1)); }); })});
(void)({ const Value t15737 = v_11979; invoke(t15737, NM(901), SITE(10078), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1027(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1027(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29642
Value w1080(const Call& c) { (void)c;     Value a2_12113 = c[0]; 
return Value(({ const double t16815 = 0.0; set(a2_12113, NM(636), Value(t16815), SITE(10807)); t16815; }));
}
// function 29915
static Sleeper g1106(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12166 = c[0]; 
Value a2_12167 = ({ const Value t17156 = S37_12166; ({ const Value t17157[] = {TX(670), TX(35)}; invoke(t17156, NM(888), SITE(11061), t17157, uint32_t(2)); }); }); Value b_12168 = ({ const Value t17158 = S37_12166; ({ const Value t17159[] = {({ const Value t17160 = S37_12166; ({ const Value t17161[] = {TX(653), TX(924)}; invoke(t17160, NM(887), SITE(11062), t17161, uint32_t(2)); }); }), TX(32)}; invoke(t17158, NM(888), SITE(11063), t17159, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17162 = S37_12166; ({ const Value t17163[] = {({ const Value t17164 = a2_12167; ({ const Value t17165[] = {Value((num(get(S37_12166, NM(0), SITE(11064))) - 0.6)), get(S37_12166, NM(74), SITE(11065))}; invoke(t17164, NM(886), SITE(11066), t17165, uint32_t(2)); }); }), ({ const Value t17166 = b_12168; ({ const Value t17167[] = {add(get(S37_12166, NM(0), SITE(11067)), Value(0.6)), get(S37_12166, NM(74), SITE(11068))}; invoke(t17166, NM(886), SITE(11069), t17167, uint32_t(2)); }); })}; invoke(t17162, NM(232), SITE(11070), t17163, uint32_t(2)); }); })});
(void)({ const Value t17168 = S37_12166; ({ const Value t17169[] = {TX(904), Value((-12.0)), a2_12167}; invoke(t17168, NM(870), SITE(11071), t17169, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17170 = S37_12166; ({ const Value t17171[] = {({ const Value t17172 = a2_12167; ({ const Value t17173[] = {TX(904), Value(4.0)}; invoke(t17172, NM(890), SITE(11072), t17173, uint32_t(2)); }); }), ({ const Value t17174 = b_12168; ({ const Value t17175[] = {TX(904), Value(4.0)}; invoke(t17174, NM(890), SITE(11073), t17175, uint32_t(2)); }); })}; invoke(t17170, NM(232), SITE(11074), t17171, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17176 = S37_12166; ({ const Value t17177[] = {({ const Value t17178 = a2_12167; ({ const Value t17179[] = {TX(1128), Value(1.0)}; invoke(t17178, NM(890), SITE(11075), t17179, uint32_t(2)); }); }), ({ const Value t17180 = b_12168; ({ const Value t17181[] = {TX(907), Value(1.0)}; invoke(t17180, NM(890), SITE(11076), t17181, uint32_t(2)); }); })}; invoke(t17176, NM(232), SITE(11077), t17177, uint32_t(2)); }); })});
{ double i_12170 = 0.0;
for (; (i_12170 < 3.0); (i_12170 = (i_12170 + 1.0))) {
{
(void)(co_await Each{({ const Value t17183 = S37_12166; ({ const Value t17184[] = {({ const Value t17185 = a2_12167; ({ const Value t17186[] = {(truthy(double(i32(i_12170) & i32(1.0))) ? TX(166) : TX(1129)), Value(1.1)}; invoke(t17185, NM(890), SITE(11078), t17186, uint32_t(2)); }); }), ({ const Value t17187 = b_12168; ({ const Value t17188[] = {(truthy(double(i32(i_12170) & i32(1.0))) ? TX(1129) : TX(166)), Value(1.1)}; invoke(t17187, NM(890), SITE(11079), t17188, uint32_t(2)); }); })}; invoke(t17183, NM(232), SITE(11080), t17184, uint32_t(2)); }); })});
(void)({ const Value t17189 = S37_12166; ({ const Value t17190[] = {TX(965), Value((-12.0)), a2_12167}; invoke(t17189, NM(870), SITE(11081), t17190, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t17191 = S37_12166; ({ const Value t17192[] = {({ const Value t17193 = a2_12167; ({ const Value t17194[] = {TX(986), Value(2.0)}; invoke(t17193, NM(890), SITE(11082), t17194, uint32_t(2)); }); }), ({ const Value t17195 = b_12168; ({ const Value t17196[] = {TX(986), Value(2.0)}; invoke(t17195, NM(890), SITE(11083), t17196, uint32_t(2)); }); })}; invoke(t17191, NM(232), SITE(11084), t17192, uint32_t(2)); }); })});
Value w_12169 = ({ const Value t17197 = S37_12166; ({ const Value t17198[] = {TX(652), TX(32)}; invoke(t17197, NM(888), SITE(11085), t17198, uint32_t(2)); }); });
(void)({ const Value t17199 = TX(963); set(w_12169, NM(10), t17199, SITE(11086)); t17199; });
(void)(co_await Each{({ const Value t17200 = w_12169; ({ const Value t17201[] = {add(get(S37_12166, NM(0), SITE(11087)), Value(1.8)), get(S37_12166, NM(74), SITE(11088)), made(SHAPE(169), {Value(1.8)})}; invoke(t17200, NM(886), SITE(11089), t17201, uint32_t(3)); }); })});
(void)({ const double t17202 = (-1.0); set(w_12169, NM(85), Value(t17202), SITE(11090)); t17202; });
(void)({ const Value t17203 = S37_12166; ({ const Value t17204[] = {TX(44), add(get(S37_12166, NM(0), SITE(11091)), Value(1.3)), Value((num(get(S37_12166, NM(74), SITE(11092))) - 0.1)), made(SHAPE(171), {Value((-1.0))})}; invoke(t17203, NM(895), SITE(11093), t17204, uint32_t(4)); }); });
(void)({ const Value t17205 = S37_12166; ({ const Value t17206[] = {TX(964), Value((-8.0)), w_12169}; invoke(t17205, NM(870), SITE(11094), t17206, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17207 = w_12169; ({ const Value t17208[] = {TX(916), Value(1.0)}; invoke(t17207, NM(890), SITE(11095), t17208, uint32_t(2)); }); })});
(void)({ const Value t17209 = S37_12166; ({ const Value t17210[] = {TX(976), get(S37_12166, NM(0), SITE(11096)), get(S37_12166, NM(74), SITE(11097)), Value(120.0), made(SHAPE(184), {Value(0.9)})}; invoke(t17209, NM(901), SITE(11098), t17210, uint32_t(5)); }); });
(void)({ const Value t17212 = ({ const Value t17211 = TX(1130); set(b_12168, NM(84), t17211, SITE(11099)); t17211; }); set(a2_12167, NM(84), t17212, SITE(11100)); t17212; });
(void)(co_await Each{({ const Value t17213 = w_12169; ({ const Value t17214[] = {TX(904), Value(4.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t17213, NM(890), SITE(11101), t17214, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17215 = S37_12166; ({ const Value t17216[] = {({ const Value t17217 = a2_12167; ({ const Value t17218[] = {TX(689), Value(2.0)}; invoke(t17217, NM(890), SITE(11102), t17218, uint32_t(2)); }); }), ({ const Value t17219 = b_12168; ({ const Value t17220[] = {TX(689), Value(2.0)}; invoke(t17219, NM(890), SITE(11103), t17220, uint32_t(2)); }); })}; invoke(t17215, NM(232), SITE(11104), t17216, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17221 = S37_12166; ({ const Value t17222[] = {({ const Value t17223 = a2_12167; ({ const Value t17224[] = {TX(1092), Value(2.0)}; invoke(t17223, NM(890), SITE(11105), t17224, uint32_t(2)); }); }), ({ const Value t17225 = b_12168; ({ const Value t17226[] = {TX(1092), Value(2.0)}; invoke(t17225, NM(890), SITE(11106), t17226, uint32_t(2)); }); })}; invoke(t17221, NM(232), SITE(11107), t17222, uint32_t(2)); }); })});
(void)({ const Value t17227 = S37_12166; ({ const Value t17228[] = {TX(713), Value((-16.0)), b_12168}; invoke(t17227, NM(870), SITE(11108), t17228, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17229 = S37_12166; ({ const Value t17230[] = {({ const Value t17231 = a2_12167; ({ const Value t17232[] = {Value((-1.0))}; invoke(t17231, NM(892), SITE(11109), t17232, uint32_t(1)); }); }), ({ const Value t17233 = b_12168; ({ const Value t17234[] = {Value(1.0)}; invoke(t17233, NM(892), SITE(11110), t17234, uint32_t(1)); }); }), ({ const Value t17235 = w_12169; ({ const Value t17236[] = {Value(1.0)}; invoke(t17235, NM(892), SITE(11111), t17236, uint32_t(1)); }); })}; invoke(t17229, NM(232), SITE(11112), t17230, uint32_t(3)); }); })});
co_return undefined;
}
Value w1106(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1106(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30366
Value w1158(const Call& c) { (void)c;     Value q2_12271 = c[0]; Value i_12272 = c[1]; 
return Value(({ const double t18193 = (truthy(i_12272) ? (-1.0) : 1.0); set(q2_12271, NM(85), Value(t18193), SITE(11803)); t18193; }));
}
// resting 30530
Value f1172(Value P14_12308) { Globals& G = *now_; 
Value R3_12309 = made(SHAPE(236), {TX(18)}); Value HOT3_12310 = listed({TX(11), TX(10), TX(57), TX(58)}); Value EU_12311 = listed({TX(12), TX(19)});
(void)({ const Value t18335[] = {TX(1151), Value(0.0), ({ Obj* t18336 = object(3); copyInto(t18336, R3_12309); t18336->put(NM(869), TX(644)); t18336->put(NM(70), Value(5.0)); Value{t18336}; }), ({ const Value t18337[] = {made(SHAPE(237), {listed({TX(653), TX(867), TX(925), TX(702), TX(699)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_928, undefined, t18337, uint32_t(1)); })}; call(P14_12308, undefined, t18335, uint32_t(4)); });
(void)({ const Value t18338[] = {TX(1152), Value(0.0), ({ Obj* t18339 = object(3); copyInto(t18339, R3_12309); t18339->put(NM(869), TX(644)); t18339->put(NM(70), Value(3.0)); Value{t18339}; }), ({ const Value t18340[] = {made(SHAPE(238), {listed({TX(16), TX(652), TX(653), TX(867)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_928, undefined, t18340, uint32_t(1)); })}; call(P14_12308, undefined, t18338, uint32_t(4)); });
(void)({ const Value t18341[] = {TX(1153), Value(0.0), ({ Obj* t18342 = object(3); copyInto(t18342, R3_12309); t18342->put(NM(869), TX(644)); t18342->put(NM(70), Value(0.0)); Value{t18342}; }), ({ const Value t18343[] = {made(SHAPE(239), {listed({TX(670), TX(660)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(32)})}; call(G.meal_928, undefined, t18343, uint32_t(1)); })}; call(P14_12308, undefined, t18341, uint32_t(4)); });
(void)({ const Value t18344[] = {TX(1154), Value(0.0), ({ Obj* t18345 = object(3); copyInto(t18345, R3_12309); t18345->put(NM(869), TX(644)); t18345->put(NM(70), Value(0.0)); Value{t18345}; }), ({ const Value t18346[] = {made(SHAPE(238), {listed({TX(660), TX(968)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_928, undefined, t18346, uint32_t(1)); })}; call(P14_12308, undefined, t18344, uint32_t(4)); });
(void)({ const Value t18347[] = {TX(1155), Value(0.0), ({ Obj* t18348 = object(3); copyInto(t18348, R3_12309); t18348->put(NM(869), TX(644)); t18348->put(NM(70), Value(12.0)); Value{t18348}; }), ({ const Value t18349[] = {made(SHAPE(240), {listed({TX(924)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(990), TX(675)}), listed({TX(990), TX(606)}), listed({TX(1149), TX(657), TX(1150)})})})}; call(G.meal_928, undefined, t18349, uint32_t(1)); })}; call(P14_12308, undefined, t18347, uint32_t(4)); });
(void)({ const Value t18350[] = {TX(1156), Value(0.0), ({ Obj* t18351 = object(3); copyInto(t18351, R3_12309); t18351->put(NM(869), TX(644)); t18351->put(NM(70), Value(10.0)); Value{t18351}; }), ({ const Value t18352[] = {made(SHAPE(240), {listed({TX(699)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1149), TX(657), TX(1150)}), listed({TX(990), TX(675)}), listed({TX(847), TX(46)})})})}; call(G.meal_928, undefined, t18352, uint32_t(1)); })}; call(P14_12308, undefined, t18350, uint32_t(4)); });
(void)({ const Value t18353[] = {TX(1157), Value(1.0), ({ Obj* t18354 = object(3); copyInto(t18354, R3_12309); t18354->put(NM(869), TX(644)); t18354->put(NM(70), Value(10.0)); Value{t18354}; }), ({ const Value t18355[] = {made(SHAPE(241), {listed({TX(16), TX(652), TX(653)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(991), TX(674)}), listed({TX(847), TX(674)}), listed({TX(847), ({ 0.0; undefined; })})}), Value(function(w1173, "each", 2, {}, 0))})}; call(G.meal_928, undefined, t18355, uint32_t(1)); })}; call(P14_12308, undefined, t18353, uint32_t(4)); });
(void)({ const Value t18356[] = {TX(1158), Value(0.0), ({ Obj* t18357 = object(3); copyInto(t18357, R3_12309); t18357->put(NM(869), TX(644)); t18357->put(NM(70), Value(4.0)); Value{t18357}; }), ({ const Value t18358[] = {made(SHAPE(242), {listed({Value(1.0), Value(2.0)}), Value(function(w1174, "each", 3, {}, 0))})}; call(G.meal_928, undefined, t18358, uint32_t(1)); })}; call(P14_12308, undefined, t18356, uint32_t(4)); });
(void)({ const Value t18359[] = {TX(1159), Value(0.0), ({ Obj* t18360 = object(4); copyInto(t18360, R3_12309); t18360->put(NM(869), TX(643)); t18360->put(NM(872), Value(1.0)); t18360->put(NM(463), Value(true)); Value{t18360}; }), Value(function(w1178, "", 1, {}, 0))}; call(P14_12308, undefined, t18359, uint32_t(4)); });
(void)({ const Value t18361[] = {TX(1160), Value(0.0), ({ Obj* t18362 = object(5); copyInto(t18362, R3_12309); t18362->put(NM(869), TX(680)); t18362->put(NM(872), Value(1.0)); t18362->put(NM(463), Value(true)); t18362->put(NM(875), Value(function(w1179, "when", 2, {}, 2))); Value{t18362}; }), Value(function(w1180, "", 1, {}, 0))}; call(P14_12308, undefined, t18361, uint32_t(4)); });
(void)({ const Value t18363[] = {TX(1161), Value(0.0), ({ Obj* t18364 = object(4); copyInto(t18364, R3_12309); t18364->put(NM(869), TX(680)); t18364->put(NM(32), Value(3.0)); t18364->put(NM(70), Value(9.0)); Value{t18364}; }), Value(function(w1181, "", 1, {}, 0))}; call(P14_12308, undefined, t18363, uint32_t(4)); });
(void)({ const Value t18365[] = {TX(1162), Value(0.0), ({ Obj* t18366 = object(4); copyInto(t18366, R3_12309); t18366->put(NM(933), get(G.WC_898, NM(169), SITE(11909))); t18366->put(NM(869), TX(49)); t18366->put(NM(872), Value(1.0)); Value{t18366}; }), Value(function(w1183, "", 1, {}, 0))}; call(P14_12308, undefined, t18365, uint32_t(4)); });
(void)({ const Value t18367[] = {TX(1163), Value(0.0), ({ Obj* t18368 = object(5); copyInto(t18368, R3_12309); t18368->put(NM(933), Value((num(get(G.WC_898, NM(826), SITE(11910))) - 2.0))); t18368->put(NM(869), TX(49)); t18368->put(NM(872), Value(1.0)); t18368->put(NM(463), Value(true)); Value{t18368}; }), Value(function(w1184, "", 1, {}, 0))}; call(P14_12308, undefined, t18367, uint32_t(4)); });
(void)({ const Value t18369[] = {TX(1164), Value(0.0), ({ Obj* t18370 = object(5); copyInto(t18370, R3_12309); t18370->put(NM(933), get(G.WC_898, NM(826), SITE(11911))); t18370->put(NM(869), TX(49)); t18370->put(NM(872), Value(1.0)); t18370->put(NM(463), Value(true)); Value{t18370}; }), Value(function(w1189, "", 1, {}, 0))}; call(P14_12308, undefined, t18369, uint32_t(4)); });
(void)({ const Value t18371[] = {TX(1165), Value(2.0), ({ Obj* t18372 = object(5); copyInto(t18372, R3_12309); t18372->put(NM(933), get(G.WC_898, NM(826), SITE(11912))); t18372->put(NM(869), TX(49)); t18372->put(NM(872), Value(1.0)); t18372->put(NM(463), Value(true)); Value{t18372}; }), Value(function(w1190, "", 1, {}, 0))}; call(P14_12308, undefined, t18371, uint32_t(4)); });
(void)({ const Value t18373[] = {TX(1166), Value(0.0), ({ Obj* t18374 = object(5); copyInto(t18374, R3_12309); t18374->put(NM(933), Value(G.BOARD_901)); t18374->put(NM(869), TX(49)); t18374->put(NM(872), Value(1.0)); t18374->put(NM(463), Value(true)); Value{t18374}; }), Value(function(w1191, "", 1, {}, 0))}; call(P14_12308, undefined, t18373, uint32_t(4)); });
(void)({ const Value t18375[] = {TX(1167), Value(0.0), ({ Obj* t18376 = object(5); copyInto(t18376, R3_12309); t18376->put(NM(933), Value(G.SCOPE_902)); t18376->put(NM(869), TX(643)); t18376->put(NM(872), Value(1.0)); t18376->put(NM(917), listed({TX(40)})); Value{t18376}; }), Value(function(w1197, "", 1, {}, 0))}; call(P14_12308, undefined, t18375, uint32_t(4)); });
(void)({ const Value t18377[] = {TX(1168), Value(0.0), ({ Obj* t18378 = object(3); copyInto(t18378, R3_12309); t18378->put(NM(869), TX(643)); t18378->put(NM(32), Value(3.0)); Value{t18378}; }), Value(function(w1198, "", 1, {}, 0))}; call(P14_12308, undefined, t18377, uint32_t(4)); });
(void)({ const Value t18379[] = {TX(1169), Value(0.0), ({ Obj* t18380 = object(4); copyInto(t18380, R3_12309); t18380->put(NM(869), listed({TX(643), TX(650)})); t18380->put(NM(32), Value(3.4)); t18380->put(NM(70), Value(15.0)); Value{t18380}; }), Value(function(w1200, "", 1, {}, 0))}; call(P14_12308, undefined, t18379, uint32_t(4)); });
(void)({ const Value t18381[] = {TX(1170), Value(0.0), ({ Obj* t18382 = object(4); copyInto(t18382, R3_12309); t18382->put(NM(869), TX(643)); t18382->put(NM(32), Value(4.4)); t18382->put(NM(70), Value(7.0)); Value{t18382}; }), Value(function(w1201, "", 1, {}, 0))}; call(P14_12308, undefined, t18381, uint32_t(4)); });
(void)({ const Value t18383[] = {TX(1171), Value(0.0), ({ Obj* t18384 = object(4); copyInto(t18384, R3_12309); t18384->put(NM(869), TX(643)); t18384->put(NM(32), Value(7.0)); t18384->put(NM(70), Value(8.0)); Value{t18384}; }), Value(function(w1207, "", 1, {}, 0))}; call(P14_12308, undefined, t18383, uint32_t(4)); });
(void)({ const Value t18385[] = {TX(1172), Value(0.0), ({ Obj* t18386 = object(4); copyInto(t18386, R3_12309); t18386->put(NM(869), TX(643)); t18386->put(NM(32), Value(8.0)); t18386->put(NM(70), Value(12.0)); Value{t18386}; }), Value(function(w1210, "", 1, {}, 0))}; call(P14_12308, undefined, t18385, uint32_t(4)); });
(void)({ const Value t18387[] = {TX(1173), Value(0.0), ({ Obj* t18388 = object(3); copyInto(t18388, R3_12309); t18388->put(NM(869), TX(643)); t18388->put(NM(32), Value(7.0)); Value{t18388}; }), Value(function(w1211, "", 1, {}, 0))}; call(P14_12308, undefined, t18387, uint32_t(4)); });
(void)({ const Value t18389[] = {TX(1174), Value(0.0), ({ Obj* t18390 = object(4); copyInto(t18390, R3_12309); t18390->put(NM(869), TX(49)); t18390->put(NM(32), Value(3.0)); t18390->put(NM(70), Value(4.0)); Value{t18390}; }), Value(function(w1212, "", 1, {}, 0))}; call(P14_12308, undefined, t18389, uint32_t(4)); });
(void)({ const Value t18391[] = {TX(1175), Value(0.0), ({ Obj* t18392 = object(4); copyInto(t18392, R3_12309); t18392->put(NM(869), TX(650)); t18392->put(NM(32), Value(4.0)); t18392->put(NM(70), Value(9.0)); Value{t18392}; }), Value(function(w1214, "", 1, {}, 0))}; call(P14_12308, undefined, t18391, uint32_t(4)); });
(void)({ const Value t18393[] = {TX(1176), Value(1.0), ({ Obj* t18394 = object(4); copyInto(t18394, R3_12309); t18394->put(NM(869), listed({TX(650), TX(643)})); t18394->put(NM(32), Value(4.0)); t18394->put(NM(70), Value(7.0)); Value{t18394}; }), Value(function(w1224, "", 1, {}, 0))}; call(P14_12308, undefined, t18393, uint32_t(4)); });
(void)({ const Value t18395[] = {TX(1177), Value(1.0), ({ Obj* t18396 = object(4); t18396->put(NM(873), TX(725)); copyInto(t18396, R3_12309); t18396->put(NM(869), TX(644)); t18396->put(NM(70), Value(12.0)); Value{t18396}; }), Value(function(w1225, "", 1, {}, 0))}; call(P14_12308, undefined, t18395, uint32_t(4)); });
(void)({ const Value t18397[] = {TX(1178), Value(1.0), ({ Obj* t18398 = object(5); copyInto(t18398, R3_12309); t18398->put(NM(869), TX(643)); t18398->put(NM(32), Value(3.0)); t18398->put(NM(70), Value(12.0)); t18398->put(NM(179), Value(false)); Value{t18398}; }), Value(function(w1226, "", 1, {}, 0))}; call(P14_12308, undefined, t18397, uint32_t(4)); });
(void)({ const Value t18399[] = {TX(1179), Value(1.0), ({ Obj* t18400 = object(4); copyInto(t18400, R3_12309); t18400->put(NM(869), TX(643)); t18400->put(NM(32), Value(2.6)); t18400->put(NM(179), Value(false)); Value{t18400}; }), Value(function(w1228, "", 1, {}, 0))}; call(P14_12308, undefined, t18399, uint32_t(4)); });
(void)({ const Value t18401[] = {TX(1180), Value(2.0), ({ Obj* t18402 = object(5); copyInto(t18402, R3_12309); t18402->put(NM(869), TX(643)); t18402->put(NM(32), Value(3.0)); t18402->put(NM(70), Value(23.0)); t18402->put(NM(868), HOT3_12310); Value{t18402}; }), Value(function(w1229, "", 1, {}, 0))}; call(P14_12308, undefined, t18401, uint32_t(4)); });
(void)({ const Value t18403[] = {TX(1181), Value(2.0), ({ Obj* t18404 = object(5); copyInto(t18404, R3_12309); t18404->put(NM(869), listed({TX(49), TX(650)})); t18404->put(NM(32), Value(3.0)); t18404->put(NM(70), Value(13.0)); t18404->put(NM(179), Value(false)); Value{t18404}; }), Value(function(w1230, "", 1, {}, 0))}; call(P14_12308, undefined, t18403, uint32_t(4)); });
(void)({ const Value t18405[] = {TX(1182), Value(2.0), ({ Obj* t18406 = object(3); copyInto(t18406, R3_12309); t18406->put(NM(869), TX(644)); t18406->put(NM(70), Value(3.0)); Value{t18406}; }), Value(function(w1231, "", 1, {}, 0))}; call(P14_12308, undefined, t18405, uint32_t(4)); });
(void)({ const Value t18407[] = {TX(1183), Value(2.0), ({ Obj* t18408 = object(6); t18408->put(NM(873), TX(725)); copyInto(t18408, R3_12309); t18408->put(NM(868), listed({TX(12), TX(19), TX(11), TX(10)})); t18408->put(NM(869), TX(643)); t18408->put(NM(32), Value(6.0)); t18408->put(NM(70), Value(6.0)); Value{t18408}; }), Value(function(w1232, "", 1, {}, 0))}; call(P14_12308, undefined, t18407, uint32_t(4)); });
(void)({ const Value t18409[] = {TX(1184), Value(2.0), ({ Obj* t18410 = object(5); copyInto(t18410, R3_12309); t18410->put(NM(869), TX(644)); t18410->put(NM(70), Value(2.0)); t18410->put(NM(179), Value(false)); t18410->put(NM(868), ({ Arr* t18411 = array(3); spread(t18411, EU_12311); t18411->push(TX(57)); t18411->push(TX(11)); Value{t18411}; })); Value{t18410}; }), Value(function(w1239, "", 1, {}, 0))}; call(P14_12308, undefined, t18409, uint32_t(4)); });
(void)({ const Value t18412[] = {TX(1185), Value(2.0), ({ Obj* t18413 = object(5); copyInto(t18413, R3_12309); t18413->put(NM(869), TX(643)); t18413->put(NM(32), Value(6.0)); t18413->put(NM(868), ({ Arr* t18414 = array(2); spread(t18414, EU_12311); t18414->push(TX(57)); Value{t18414}; })); t18413->put(NM(179), Value(false)); Value{t18413}; }), Value(function(w1242, "", 1, {}, 0))}; call(P14_12308, undefined, t18412, uint32_t(4)); });
(void)({ const Value t18415[] = {TX(1186), Value(0.0), ({ Obj* t18416 = object(3); copyInto(t18416, R3_12309); t18416->put(NM(869), TX(650)); t18416->put(NM(32), Value(2.6)); Value{t18416}; }), Value(function(w1247, "", 1, {}, 0))}; call(P14_12308, undefined, t18415, uint32_t(4)); });
return undefined;
}
// each 30543
static Sleeper g1174(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12315 = c[0]; Value l_12316 = c[1]; Value T4_12317 = c[2]; 
if (truthy(get(S37_12315, NM(934), SITE(11916)))) {
co_return undefined;
}
(void)({ const bool t18423 = true; set(S37_12315, NM(934), Value(t18423), SITE(11917)); t18423; });
Value k_12318 = (equal(get(get(S37_12315, NM(907), SITE(11922)), NM(62), SITE(11923)), TX(10)) ? TX(546) : (equal(get(get(S37_12315, NM(907), SITE(11920)), NM(62), SITE(11921)), TX(57)) ? TX(852) : (equal(get(get(S37_12315, NM(907), SITE(11918)), NM(62), SITE(11919)), TX(58)) ? TX(1009) : TX(978)))); Value b_12319 = ({ const Value t18424 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t18425[] = {Value(function(w1175, "", 1, {S37_12315, k_12318, T4_12317}, 2))}; invoke(t18424, NM(41), SITE(11924), t18425, uint32_t(1)); }); });
(void)({ const Value t18426 = b_12319; ({ const Value t18427[] = {Value(function(w1176, "", 2, {S37_12315, k_12318, T4_12317}, 2))}; invoke(t18426, NM(12), SITE(11925), t18427, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18428 = element(l_12316, 0.0); ({ const Value t18429[] = {TX(916), Value(1.6), made(SHAPE(92), {TX(657)})}; invoke(t18428, NM(890), SITE(11926), t18429, uint32_t(3)); }); })});
co_return undefined;
}
Value w1174(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1174(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30795
static Sleeper g1211(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12417 = c[0]; 
Value o_12418 = ({ const Value t18991 = S37_12417; ({ const Value t18992[] = {TX(665), TX(35)}; invoke(t18991, NM(888), SITE(12276), t18992, uint32_t(2)); }); }); Value d_12419 = ({ const Value t18993 = S37_12417; ({ const Value t18994[] = {({ const Value t18995[] = {S37_12417}; call(G.breed_941, undefined, t18995, uint32_t(1)); }), o_12418, made(SHAPE(172), {Value(false)})}; invoke(t18993, NM(889), SITE(12277), t18994, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18996 = o_12418; ({ const Value t18997[] = {Value((num(get(S37_12417, NM(0), SITE(12278))) - 2.0)), get(S37_12417, NM(74), SITE(12279))}; invoke(t18996, NM(886), SITE(12280), t18997, uint32_t(2)); }); })});
(void)({ const bool t18998 = true; set(d_12419, NM(891), Value(t18998), SITE(12281)); t18998; });
(void)({ const Value t18999 = TX(743); set(o_12418, NM(84), t18999, SITE(12282)); t18999; });
{ double i_12420 = 0.0;
for (; (i_12420 < 4.0); (i_12420 = (i_12420 + 1.0))) {
{
(void)(co_await Each{({ const Value t19001 = d_12419; ({ const Value t19002[] = {({ Value t19005 = get(S37_12417, NM(0), SITE(12283)); add(t19005, ({ const Value t19003 = S37_12417; ({ const Value t19004[] = {Value((-3.0)), Value(4.0)}; invoke(t19003, NM(86), SITE(12284), t19004, uint32_t(2)); }); })); }), ({ Value t19008 = get(S37_12417, NM(74), SITE(12285)); add(t19008, ({ const Value t19006 = S37_12417; ({ const Value t19007[] = {Value((-0.3)), Value(0.3)}; invoke(t19006, NM(86), SITE(12286), t19007, uint32_t(2)); }); })); }), made(SHAPE(169), {({ const Value t19009 = S37_12417; ({ const Value t19010[] = {Value(2.5), Value(5.0)}; invoke(t19009, NM(86), SITE(12287), t19010, uint32_t(2)); }); })})}; invoke(t19001, NM(886), SITE(12288), t19002, uint32_t(3)); }); })});
if (truthy(({ const Value t19011 = S37_12417; ({ const Value t19012[] = {Value(0.5)}; invoke(t19011, NM(571), SITE(12289), t19012, uint32_t(1)); }); }))) {
(void)({ const Value t19013[] = {S37_12417, d_12419, Value((-17.0))}; call(G.bark_942, undefined, t19013, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t19014[] = {S37_12417, d_12419, Value(1.0)}; call(G.sniff_5342, undefined, t19014, uint32_t(3)); })});
(void)({ const bool t19015 = true; set(d_12419, NM(891), Value(t19015), SITE(12290)); t19015; });
}
} }
(void)({ const Value t19016 = S37_12417; ({ const Value t19017[] = {TX(1203), Value((-20.0)), o_12418}; invoke(t19016, NM(870), SITE(12291), t19017, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19018 = o_12418; ({ const Value t19019[] = {TX(770), Value(1.4)}; invoke(t19018, NM(890), SITE(12292), t19019, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19020 = d_12419; ({ const Value t19021[] = {add(get(o_12418, NM(0), SITE(12293)), Value(0.7)), Value((num(get(S37_12417, NM(74), SITE(12294))) - 0.1)), made(SHAPE(169), {Value(5.0)})}; invoke(t19020, NM(886), SITE(12295), t19021, uint32_t(3)); }); })});
(void)({ const bool t19022 = false; set(d_12419, NM(891), Value(t19022), SITE(12296)); t19022; });
(void)(co_await Each{({ const Value t19023 = o_12418; ({ const Value t19024[] = {TX(1097), Value(1.4)}; invoke(t19023, NM(890), SITE(12297), t19024, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19025 = o_12418; ({ const Value t19026[] = {Value((-1.0))}; invoke(t19025, NM(892), SITE(12298), t19026, uint32_t(1)); }); })});
co_return undefined;
}
Value w1211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30818
static Sleeper g1213(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_12422 = c.fn->held_()[0]; const Value p_12424 = c.fn->held_()[1];  
while (!truthy(get(a2_12422, NM(896), SITE(12325)))) {
{
(void)({ const Value t19069 = ({ Value t19068 = get(a2_12422, NM(0), SITE(12326)); add(t19068, Value((num(get(a2_12422, NM(85), SITE(12327))) * 0.8))); }); set(p_12424, NM(0), t19069, SITE(12328)); t19069; });
(void)({ const Value t19070 = get(a2_12422, NM(85), SITE(12329)); set(p_12424, NM(85), t19070, SITE(12330)); t19070; });
(void)({ const Value t19071 = get(a2_12422, NM(919), SITE(12331)); set(p_12424, NM(919), t19071, SITE(12332)); t19071; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t19072 = true; set(p_12424, NM(896), Value(t19072), SITE(12333)); t19072; });
co_return undefined;
}
Value w1213(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1213(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30999
static Sleeper g1231(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12473 = c[0]; 
Value T4_12474 = ({ const Value t19413 = get(S37_12473, NM(839), SITE(12567)); ({ const Value t19414[] = {S37_12473, get(S37_12473, NM(0), SITE(12568))}; invoke(t19413, NM(926), SITE(12569), t19414, uint32_t(2)); }); });
if (!truthy(T4_12474)) {
co_return undefined;
}
Value L2_12475 = get(get(S37_12473, NM(907), SITE(12570)), NM(62), SITE(12571)); Value k_12476 = (equal(L2_12475, TX(57)) ? TX(1132) : (equal(L2_12475, TX(58)) ? TX(1018) : (equal(L2_12475, TX(10)) ? TX(1116) : (equal(L2_12475, TX(11)) ? TX(757) : TX(441))))); const Value t19416 = listOf(({ const Value t19415[] = {T4_12474}; call(G.seats_926, undefined, t19415, uint32_t(1)); })); Value p_12477 = element(t19416, 0.0); Value q2_12478 = element(t19416, 1.0); Value a2_12479 = ({ const Value t19417 = S37_12473; ({ const Value t19418[] = {({ const Value t19419 = S37_12473; ({ const Value t19420[] = {TX(653), TX(867)}; invoke(t19419, NM(887), SITE(12572), t19420, uint32_t(2)); }); }), TX(35)}; invoke(t19417, NM(888), SITE(12573), t19418, uint32_t(2)); }); }); Value b_12480 = ({ const Value t19421 = S37_12473; ({ const Value t19422[] = {TX(867), TX(35)}; invoke(t19421, NM(888), SITE(12574), t19422, uint32_t(2)); }); });
(void)({ const Value t19423 = b_12480; const Value t19425 = get(t19423, NM(0), SITE(12575)); const double t19426 = (num(t19425) - 0.9); set(t19423, NM(0), Value(t19426), SITE(12576)); t19426; });
(void)(co_await Each{({ const Value t19427 = S37_12473; ({ const Value t19428[] = {({ const Value t19429 = a2_12479; ({ const Value t19430[] = {element(p_12477, 0.0), element(p_12477, 1.0)}; invoke(t19429, NM(886), SITE(12577), t19430, uint32_t(2)); }); }), ({ const Value t19431 = b_12480; ({ const Value t19432[] = {element(q2_12478, 0.0), element(q2_12478, 1.0)}; invoke(t19431, NM(886), SITE(12578), t19432, uint32_t(2)); }); })}; invoke(t19427, NM(232), SITE(12579), t19428, uint32_t(2)); }); })});
(void)({ const Value t19433 = element(p_12477, 2.0); set(a2_12479, NM(85), t19433, SITE(12580)); t19433; });
(void)({ const Value t19434 = element(q2_12478, 2.0); set(b_12480, NM(85), t19434, SITE(12581)); t19434; });
(void)({ const Value t19438 = ({ const Value t19437 = ({ const Value t19436 = ({ const Value t19435 = TX(1149); set(b_12480, NM(84), t19435, SITE(12582)); t19435; }); set(b_12480, NM(433), t19436, SITE(12583)); t19436; }); set(a2_12479, NM(84), t19437, SITE(12584)); t19437; }); set(a2_12479, NM(433), t19438, SITE(12585)); t19438; });
Value f3_12481 = ({ const Value t19439 = S37_12473; ({ const Value t19440[] = {TX(308), get(T4_12474, NM(0), SITE(12586)), Value((G.TZ_897 - 0.06)), made(SHAPE(193), {Value(0.77), TX(1150)})}; invoke(t19439, NM(895), SITE(12587), t19440, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19441 = S37_12473; ({ const Value t19442[] = {({ const Value t19443 = a2_12479; ({ const Value t19444[] = {TX(1149), Value(9.0), made(SHAPE(95), {TX(657), TX(1150)})}; invoke(t19443, NM(890), SITE(12588), t19444, uint32_t(3)); }); }), ({ const Value t19445 = b_12480; ({ const Value t19446[] = {TX(991), Value(9.0)}; invoke(t19445, NM(890), SITE(12589), t19446, uint32_t(2)); }); })}; invoke(t19441, NM(232), SITE(12590), t19442, uint32_t(2)); }); })});
Value d_12482 = ({ const Value t19447 = S37_12473; ({ const Value t19448[] = {k_12476, null, made(SHAPE(185), {Value(Jmin(40.0, num(add(element(get(S37_12473, NM(288), SITE(12591)), 1.0), Value(2.0))))), get(G.Z_938, NM(508), SITE(12592))})}; invoke(t19447, NM(889), SITE(12593), t19448, uint32_t(3)); }); });
(void)({ const double t19449 = (-1.0); set(d_12482, NM(85), Value(t19449), SITE(12594)); t19449; });
(void)(co_await Each{({ const Value t19450 = d_12482; ({ const Value t19451[] = {add(get(T4_12474, NM(0), SITE(12595)), Value(3.0)), get(G.Z_938, NM(508), SITE(12596)), made(SHAPE(169), {Value(1.2)})}; invoke(t19450, NM(886), SITE(12597), t19451, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19452 = S37_12473; ({ const Value t19453[] = {Value(1.6)}; invoke(t19452, NM(822), SITE(12598), t19453, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19454 = d_12482; ({ const Value t19455[] = {add(get(T4_12474, NM(0), SITE(12599)), Value(0.5)), Value((G.TZ_897 + 0.35)), made(SHAPE(169), {Value(3.4)})}; invoke(t19454, NM(886), SITE(12600), t19455, uint32_t(3)); }); })});
(void)({ const bool t19456 = true; set(f3_12481, NM(896), Value(t19456), SITE(12601)); t19456; });
(void)({ const double t19457 = 0.4; set(d_12482, NM(727), Value(t19457), SITE(12602)); t19457; });
(void)({ const Value t19458 = S37_12473; ({ const Value t19459[] = {TX(967), Value((-18.0)), b_12480}; invoke(t19458, NM(870), SITE(12603), t19459, uint32_t(3)); }); });
(void)({ const double t19460 = 0.0; set(a2_12479, NM(433), Value(t19460), SITE(12604)); t19460; });
(void)({ const Value t19461 = TX(847); set(b_12480, NM(433), t19461, SITE(12605)); t19461; });
(void)({ const Value t19462 = S37_12473; ({ const Value t19463[] = {({ const Value t19464 = b_12480; ({ const Value t19465[] = {TX(991), Value(3.0)}; invoke(t19464, NM(890), SITE(12606), t19465, uint32_t(2)); }); })}; invoke(t19462, NM(283), SITE(12607), t19463, uint32_t(1)); }); });
(void)({ const Value t19466 = S37_12473; ({ const Value t19467[] = {({ const Value t19468 = d_12482; ({ const Value t19469[] = {Value(1.0), made(SHAPE(169), {Value(5.0)})}; invoke(t19468, NM(892), SITE(12608), t19469, uint32_t(2)); }); })}; invoke(t19466, NM(283), SITE(12609), t19467, uint32_t(1)); }); });
(void)({ const Value t19470 = a2_12479; ({ const Value t19471[] = {TX(1034), Value((-16.0))}; invoke(t19470, NM(935), SITE(12610), t19471, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19472 = a2_12479; ({ const Value t19473[] = {add(get(T4_12474, NM(0), SITE(12611)), Value(4.0)), Value(24.4), made(SHAPE(179), {Value(true)})}; invoke(t19472, NM(886), SITE(12612), t19473, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19474 = a2_12479; ({ const Value t19475[] = {TX(904), Value(2.0)}; invoke(t19474, NM(890), SITE(12613), t19475, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19476 = a2_12479; ({ const Value t19477[] = {TX(743), Value(2.0)}; invoke(t19476, NM(890), SITE(12614), t19477, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19478 = a2_12479; ({ const Value t19479[] = {Value((num(get(T4_12474, NM(0), SITE(12615))) - 1.4)), Value(24.3)}; invoke(t19478, NM(886), SITE(12616), t19479, uint32_t(2)); }); })});
(void)({ const Value t19480 = S37_12473; ({ const Value t19481[] = {TX(1015), Value((-20.0)), b_12480}; invoke(t19480, NM(870), SITE(12617), t19481, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19482 = S37_12473; ({ const Value t19483[] = {({ const Value t19484 = b_12480; ({ const Value t19485[] = {TX(991), Value(3.0)}; invoke(t19484, NM(890), SITE(12618), t19485, uint32_t(2)); }); }), ({ const Value t19486 = a2_12479; ({ const Value t19487[] = {TX(773), Value(3.0)}; invoke(t19486, NM(890), SITE(12619), t19487, uint32_t(2)); }); })}; invoke(t19482, NM(232), SITE(12620), t19483, uint32_t(2)); }); })});
(void)({ const double t19488 = 0.0; set(b_12480, NM(433), Value(t19488), SITE(12621)); t19488; });
(void)({ const Value t19489 = TX(48); set(b_12480, NM(84), t19489, SITE(12622)); t19489; });
(void)(co_await Each{({ const Value t19490 = S37_12473; ({ const Value t19491[] = {({ const Value t19492 = a2_12479; ({ const Value t19493[] = {Value((-1.0))}; invoke(t19492, NM(892), SITE(12623), t19493, uint32_t(1)); }); }), ({ const Value t19494 = b_12480; ({ const Value t19495[] = {Value((-1.0))}; invoke(t19494, NM(892), SITE(12624), t19495, uint32_t(1)); }); })}; invoke(t19490, NM(232), SITE(12625), t19491, uint32_t(2)); }); })});
co_return undefined;
}
Value w1231(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1231(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31034
Value w1233(const Call& c) { (void)c;   const Value S37_12483 = c.fn->held_()[0];  Value __12487 = c[0]; Value i_12488 = c[1]; 
Value a2_12489 = ({ const Value t19530 = S37_12483; ({ const Value t19531[] = {({ const Value t19532 = S37_12483; ({ const Value t19533[] = {TX(16), TX(652), TX(867), TX(653)}; invoke(t19532, NM(887), SITE(12647), t19533, uint32_t(4)); }); }), TX(35)}; invoke(t19530, NM(888), SITE(12648), t19531, uint32_t(2)); }); });
(void)({ const Value t19534 = a2_12489; const Value t19536 = get(t19534, NM(0), SITE(12649)); const double t19537 = (num(t19536) - (num(i_12488) * 0.8)); set(t19534, NM(0), Value(t19537), SITE(12650)); t19537; });
(void)({ const Value t19538 = TX(1217); set(a2_12489, NM(102), t19538, SITE(12651)); t19538; });
(void)({ const double t19540 = ({ double t19539 = (num(get(S37_12483, NM(0), SITE(12652))) - 1.8); (t19539 + (num(i_12488) * 0.85)); }); set(a2_12489, NM(479), Value(t19540), SITE(12653)); t19540; });
return a2_12489;
}
// function 31288
static Sleeper g1260(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12585 = c[0]; 
Value T4_12586 = ({ const Value t20022 = get(S37_12585, NM(839), SITE(12963)); ({ const Value t20023[] = {S37_12585, get(S37_12585, NM(0), SITE(12964))}; invoke(t20022, NM(926), SITE(12965), t20023, uint32_t(2)); }); });
if (!truthy(T4_12586)) {
co_return undefined;
}
Value a2_12587 = ({ const Value t20024 = S37_12585; ({ const Value t20025[] = {({ const Value t20026 = S37_12585; ({ const Value t20027[] = {TX(653), TX(893), TX(699)}; invoke(t20026, NM(887), SITE(12966), t20027, uint32_t(3)); }); }), TX(35)}; invoke(t20024, NM(888), SITE(12967), t20025, uint32_t(2)); }); }); Value b_12588 = ({ const Value t20028 = S37_12585; ({ const Value t20029[] = {TX(867), TX(35)}; invoke(t20028, NM(888), SITE(12968), t20029, uint32_t(2)); }); }); const Value t20031 = listOf(({ const Value t20030[] = {T4_12586}; call(G.seats_926, undefined, t20030, uint32_t(1)); })); Value p_12589 = element(t20031, 0.0); Value q2_12590 = element(t20031, 1.0);
(void)({ const Value t20033 = ({ const Value t20032 = ({ 0.0; undefined; }); set(b_12588, NM(10), t20032, SITE(12969)); t20032; }); set(a2_12587, NM(10), t20033, SITE(12970)); t20033; });
(void)({ const Value t20034 = b_12588; const Value t20036 = get(t20034, NM(0), SITE(12971)); const double t20037 = (num(t20036) - 0.9); set(t20034, NM(0), Value(t20037), SITE(12972)); t20037; });
(void)(co_await Each{({ const Value t20038 = S37_12585; ({ const Value t20039[] = {({ const Value t20040 = a2_12587; ({ const Value t20041[] = {element(p_12589, 0.0), element(p_12589, 1.0), G.slow_932}; invoke(t20040, NM(886), SITE(12973), t20041, uint32_t(3)); }); }), ({ const Value t20042 = b_12588; ({ const Value t20043[] = {element(q2_12590, 0.0), element(q2_12590, 1.0), G.slow_932}; invoke(t20042, NM(886), SITE(12974), t20043, uint32_t(3)); }); })}; invoke(t20038, NM(232), SITE(12975), t20039, uint32_t(2)); }); })});
(void)({ const Value t20044 = element(p_12589, 2.0); set(a2_12587, NM(85), t20044, SITE(12976)); t20044; });
(void)({ const Value t20045 = element(q2_12590, 2.0); set(b_12588, NM(85), t20045, SITE(12977)); t20045; });
(void)({ const Value t20049 = ({ const Value t20048 = ({ const Value t20047 = ({ const Value t20046 = TX(847); set(b_12588, NM(84), t20046, SITE(12978)); t20046; }); set(b_12588, NM(433), t20047, SITE(12979)); t20047; }); set(a2_12587, NM(84), t20048, SITE(12980)); t20048; }); set(a2_12587, NM(433), t20049, SITE(12981)); t20049; });
(void)(co_await Each{({ const Value t20050 = S37_12585; ({ const Value t20051[] = {({ const Value t20052 = a2_12587; ({ const Value t20053[] = {TX(990), Value(8.0), made(SHAPE(92), {TX(675)})}; invoke(t20052, NM(890), SITE(12982), t20053, uint32_t(3)); }); }), ({ const Value t20054 = b_12588; ({ const Value t20055[] = {TX(1149), Value(8.0), made(SHAPE(92), {TX(657)})}; invoke(t20054, NM(890), SITE(12983), t20055, uint32_t(3)); }); })}; invoke(t20050, NM(232), SITE(12984), t20051, uint32_t(2)); }); })});
Value k_12591 = ({ const Value t20056 = S37_12585; ({ const Value t20057[] = {TX(1254), add(get(a2_12587, NM(0), SITE(12985)), Value(0.3)), Value((G.TZ_897 - 0.1)), made(SHAPE(235), {Value(1.1)})}; invoke(t20056, NM(895), SITE(12986), t20057, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20058 = a2_12587; ({ const Value t20059[] = {TX(991), Value(0.5), made(SHAPE(171), {Value(1.0)})}; invoke(t20058, NM(890), SITE(12987), t20059, uint32_t(3)); }); })});
(void)({ const Value t20060 = S37_12585; ({ const Value t20061[] = {({ const Value t20062 = b_12588; ({ const Value t20063[] = {TX(847), Value(6.0)}; invoke(t20062, NM(890), SITE(12988), t20063, uint32_t(2)); }); })}; invoke(t20060, NM(283), SITE(12989), t20061, uint32_t(1)); }); });
double to_12592 = ({ double t20064 = (num(element(get(S37_12585, NM(288), SITE(12990)), 1.0)) - 1.0); Jmin(t20064, (G.BIN_900 + 4.5)); });
(void)(co_await Each{({ const Value t20065[] = {S37_12585, k_12591, Value(to_12592), Value(0.0), Value(1.4)}; call(G.lob_5339, undefined, t20065, uint32_t(5)); })});
(void)({ const Value t20066 = S37_12585; ({ const Value t20067[] = {TX(1015), Value((-20.0)), b_12588}; invoke(t20066, NM(870), SITE(12991), t20067, uint32_t(3)); }); });
(void)({ const double t20068 = 0.0; set(a2_12587, NM(433), Value(t20068), SITE(12992)); t20068; });
(void)({ const Value t20069 = S37_12585; ({ const Value t20070[] = {({ const Value t20071 = b_12588; ({ const Value t20072[] = {TX(991), Value(6.0)}; invoke(t20071, NM(890), SITE(12993), t20072, uint32_t(2)); }); })}; invoke(t20069, NM(283), SITE(12994), t20070, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20073 = a2_12587; ({ const Value t20074[] = {TX(907), Value(1.6)}; invoke(t20073, NM(890), SITE(12995), t20074, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20075 = a2_12587; ({ const Value t20076[] = {Value((to_12592 - 0.3)), Value(24.3), G.slow_932}; invoke(t20075, NM(886), SITE(12996), t20076, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20077 = a2_12587; ({ const Value t20078[] = {TX(166), Value(1.6)}; invoke(t20077, NM(890), SITE(12997), t20078, uint32_t(2)); }); })});
(void)({ const bool t20079 = true; set(k_12591, NM(896), Value(t20079), SITE(12998)); t20079; });
(void)({ const Value t20080 = TX(675); set(a2_12587, NM(10), t20080, SITE(12999)); t20080; });
(void)(co_await Each{({ const Value t20081 = a2_12587; ({ const Value t20082[] = {Value((G.BIN_900 - 0.2)), Value(24.2), G.slow_932}; invoke(t20081, NM(886), SITE(13000), t20082, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20083 = a2_12587; ({ const Value t20084[] = {TX(166), Value(1.6)}; invoke(t20083, NM(890), SITE(13001), t20084, uint32_t(2)); }); })});
(void)({ const Value t20085 = ({ 0.0; undefined; }); set(a2_12587, NM(10), t20085, SITE(13002)); t20085; });
(void)(co_await Each{({ const Value t20086 = a2_12587; ({ const Value t20087[] = {TX(797), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t20086, NM(890), SITE(13003), t20087, uint32_t(3)); }); })});
(void)({ const double t20088 = 0.0; set(b_12588, NM(433), Value(t20088), SITE(13004)); t20088; });
(void)(co_await Each{({ const Value t20089 = S37_12585; ({ const Value t20090[] = {({ const Value t20091 = a2_12587; ({ const Value t20092[] = {Value(1.0), G.slow_932}; invoke(t20091, NM(892), SITE(13005), t20092, uint32_t(2)); }); }), ({ const Value t20093 = b_12588; ({ const Value t20094[] = {Value(1.0), G.slow_932}; invoke(t20093, NM(892), SITE(13006), t20094, uint32_t(2)); }); })}; invoke(t20089, NM(232), SITE(13007), t20090, uint32_t(2)); }); })});
co_return undefined;
}
Value w1260(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1260(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33008
Value w1330(const Call& c) { (void)c;     Value p_12827 = c[0]; Value q2_12828 = c[1]; 
return Value(({ Value t21542 = element(q2_12828, 1.0); (num(t21542) - num(element(p_12827, 1.0))); }));
}
// at11 33424
Value f1398(Value q2_13008, Value X_13003, Box* x_12979, Box* z_12980, Value Z5_13004) { Globals& G = *now_; 
return (less(({ const Value t22365[] = {Value((num(X_13003) - num(x_12979->v)))}; call(G.abs6_955, undefined, t22365, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t22359[] = {z_12980->v, Z5_13004}; call(G.max7_957, undefined, t22359, uint32_t(2)); }) : ({ Value t22364 = z_12980->v; add(t22364, Value(({ double t22363 = (num(Z5_13004) - num(z_12980->v)); (t22363 * num(({ const Value t22360[] = {Value(1.0), ({ const Value t22361[] = {Value(0.0), Value(({ double t22362 = (num(q2_13008) - num(x_12979->v)); (t22362 / (num(X_13003) - num(x_12979->v))); }))}; call(G.max7_957, undefined, t22361, uint32_t(2)); })}; call(G.min7_956, undefined, t22360, uint32_t(2)); }))); }))); }));
}
// function 36085
Value w1437(const Call& c) { (void)c;   const Value C3_13196 = c.fn->held_()[0]; const Value c2_13187 = c.fn->held_()[1]; const Value q2_13193 = c.fn->held_()[2];   
(void)({ const Value t23069 = get(C3_13196, NM(154), SITE(15126)); set(c2_13187, NM(49), t23069, SITE(15127)); t23069; });
(void)({ const Value t23070 = c2_13187; ({ const Value t23071[] = {get(q2_13193, NM(169), SITE(15128))}; invoke(t23070, NM(134), SITE(15129), t23071, uint32_t(1)); }); });
return undefined;
}
// wall4 38161
Value f1479(double dx_13734, double dy_13735, Value f3_13736, double v_13737, Value c2_13709, Value A3_13711, Value q2_13710) { if (missing(v_13737)) v_13737 = 1.0; 
(void)({ const Value t24038 = c2_13709; invoke(t24038, NM(54), SITE(15768), nullptr, uint32_t(0)); });
(void)({ const double t24039 = (num(A3_13711) * v_13737); set(c2_13709, NM(151), Value(t24039), SITE(15769)); t24039; });
(void)({ const Value t24040 = c2_13709; ({ const Value t24041[] = {Value(dx_13734), Value(dy_13735)}; invoke(t24040, NM(153), SITE(15770), t24041, uint32_t(2)); }); });
(void)({ const Value t24042 = f3_13736; set(c2_13709, NM(49), t24042, SITE(15771)); t24042; });
(void)({ const Value t24043 = c2_13709; ({ const Value t24044[] = {get(q2_13710, NM(80), SITE(15772)), TX(194)}; invoke(t24043, NM(134), SITE(15773), t24044, uint32_t(2)); }); });
(void)({ const Value t24045 = c2_13709; invoke(t24045, NM(61), SITE(15774), nullptr, uint32_t(0)); });
return undefined;
}
// function 41207
Value w1554(const Call& c) { (void)c;     Value f3_14242 = c[0]; 
return Value((!equal(get(f3_14242, NM(9), SITE(16389)), TX(1418)) && !equal(get(f3_14242, NM(9), SITE(16390)), TX(1419))));
}
// function 41221
Value w1557(const Call& c) { (void)c;     Value w_14254 = c[0]; 
return f1528(get(w_14254, NM(46), SITE(16393)));
}
// function 42936
Value w1663(const Call& c) { (void)c;   const Value o_14894 = c.fn->held_()[0]; const Value c2_14895 = c.fn->held_()[1];  Value p_15025 = c[0]; Value x_15026 = c[1]; Value y_15027 = c[2]; Value k_15028 = c[3]; 
if ((equal(get(p_15025, NM(107), SITE(17929)), TX(1568)) || equal(get(p_15025, NM(107), SITE(17930)), TX(1570)))) {
(void)f1662(p_15025, x_15026, y_15027, k_15028, false, o_14894, c2_14895);
}
return undefined;
}
// alone 45753
double f1795(Value r_16243, Value X_16244, Value u_16245, Value near11_16220, Value f3_16194, Value dz_16195, Value H5_16202, Value st4_16197, Value stay_16208, Value S03_16209, Value carX_16201, Value a2_16203, Value STILL_16211, Value da_16210) { Globals& G = *now_; 
if ((equal(r_16243, near11_16220) || !truthy(near11_16220))) {
return 1.0;
}
Value N8_16246 = f1791(near11_16220, MISSING, stay_16208, STILL_16211, da_16210, dz_16195, H5_16202); double M6_16247 = (num(f3_16194) / num(add(get(N8_16246, NM(585), SITE(19081)), dz_16195))); Value G14_16248 = get(near11_16220, NM(267), SITE(19082)); Value d_16249 = ({ Value t29254 = ({ Value t29252 = element(get(H5_16202, NM(1197), SITE(19083)), 0.0); add(t29252, Value(({ double t29251 = (({ Value t29250 = get(st4_16197, NM(93), SITE(19084)); (num(t29250) * num(get(near11_16220, NM(74), SITE(19085)))); }) * 0.4); (t29251 * (truthy(stay_16208) ? 0.12 : 1.0)); }))); }); add(t29254, Value((num(G14_16248) * num(({ const Value t29253[] = {get(H5_16202, NM(72), SITE(19086)), add(Value(3100.0), get(near11_16220, NM(1192), SITE(19087)))}; call(G.hash_29, undefined, t29253, uint32_t(2)); }))))); }); double mid6_16250 = Jround((({ Value t29255 = add(add(S03_16209, get(N8_16246, NM(80), SITE(19088))), d_16249); (num(t29255) - ((num(carX_16201) - num(X_16244)) / M6_16247)); }) / num(G14_16248)));
double k_16251 = 1.0;
{ Box* i_16252 = box(Value((mid6_16250 - 1.0)));
for (bool t29256 = false;; t29256 = true) { if (t29256) { i_16252 = box(i_16252->v); (i_16252->v = Value((num(i_16252->v) + 1.0)));
 } if (!less(i_16252->v, Value((mid6_16250 + 1.0)), 2)) break;
{
double die2_16254 = ({ Value t29257 = f1796(0.0, H5_16202, near11_16220, i_16252, N8_16246); (num(t29257) / num(get(near11_16220, NM(14), SITE(19089)))); });
if ((die2_16254 > 1.0)) {
continue;
}
Value on13_16255 = ({ const Value t29258[] = {Value((((num(get(a2_16203, NM(1181), SITE(19090))) * 1.12) - die2_16254) / 0.16))}; call(G.clamp_25, undefined, t29258, uint32_t(1)); }); Value x_16256 = add(carX_16201, Value((({ double t29260 = ((({ double t29259 = (num(i_16252->v) * num(G14_16248)); (t29259 + (((num(f1796(1.0, H5_16202, near11_16220, i_16252, N8_16246)) - 0.5) * num(G14_16248)) * 0.42)); }) - num(d_16249)) - num(S03_16209)); (t29260 - num(get(N8_16246, NM(80), SITE(19091)))); }) * M6_16247))); double half5_16257 = ({ double t29264 = ((num(({ const Value t29261[] = {element(get(near11_16220, NM(32), SITE(19092)), 0.0), element(get(near11_16220, NM(32), SITE(19093)), 1.0), Value(Jpow(num(f1796(2.0, H5_16202, near11_16220, i_16252, N8_16246)), 1.5))}; call(G.mix_26, undefined, t29261, uint32_t(3)); })) * M6_16247) * 0.78); (t29264 + (({ double t29263 = (num(({ const Value t29262[] = {element(get(r_16243, NM(32), SITE(19094)), 0.0), element(get(r_16243, NM(32), SITE(19095)), 1.0), Value(Jpow(num(u_16245), 1.5))}; call(G.mix_26, undefined, t29262, uint32_t(3)); })) * num(f3_16194)); (t29263 / num(add(get(r_16243, NM(74), SITE(19096)), dz_16195))); }) * 0.6)); });
(void)(k_16251 = ({ double t29265 = k_16251; (t29265 * (1.0 - (num(on13_16255) * std::exp((-Jpow(((num(X_16244) - num(x_16256)) / half5_16257), 6.0)))))); }));
}
} }
return k_16251;
}
// finely 48854
Value f1855(Value T4_16846, Value into2_16847, double W6_16848, double H5_16849) { Globals& G = *now_; 
Value row7_16850 = ({ const Value t30277[] = {Value((G.TX_1343 * 3.0))}; construct(global(NM(485), SITE(19539)), t30277, uint32_t(1)); }); double S37_16852 = 8.0; double C3_16853 = (std::ceil((W6_16848 / S37_16852)) + 1.0); Value at11_16854 = Value(array()); Value a2_16855 = ({ const Value t30278[] = {Value((C3_16853 * 3.0))}; construct(global(NM(485), SITE(19540)), t30278, uint32_t(1)); });
{ double k_16861 = 0.0;
for (; (k_16861 < C3_16853); (k_16861 = (k_16861 + 1.0))) {
(void)({ const Value t30280 = at11_16854; ({ const Value t30281[] = {({ double t30284 = ({ double t30283 = (G.TX_1343 - 1.0); Jmin(t30283, ({ double t30282 = (((k_16861 * S37_16852) + 0.5) / W6_16848); (t30282 * (G.TX_1343 - 1.0)); })); }); f1856(t30284, G.TX_1343); })}; invoke(t30280, NM(5), SITE(19541), t30281, uint32_t(1)); }); });
} }
{ double y_16862 = 0.0;
for (; (y_16862 < H5_16849); (y_16862 = (y_16862 + 1.0))) {
{
const Value t30288 = listOf(({ double t30287 = ({ double t30286 = ((y_16862 + 0.5) / H5_16849); (t30286 * (G.TY_1344 - 1.0)); }); f1856(t30287, G.TY_1344); })); Value i_16863 = element(t30288, 0.0); Value p_16864 = element(t30288, 1.0); Value q2_16865 = element(t30288, 2.0); Value r_16866 = element(t30288, 3.0); Value s2_16867 = element(t30288, 4.0); double o0_16868 = (({ double t30289 = Jmax(0.0, (num(i_16863) - 1.0)); (t30289 * G.TX_1343); }) * 4.0); double o1_16869 = ((num(i_16863) * G.TX_1343) * 4.0); double o2_16870 = (({ Value t30290 = add(i_16863, Value(1.0)); (num(t30290) * G.TX_1343); }) * 4.0); double o3_16871 = (({ double t30292 = ({ double t30291 = (G.TY_1344 - 1.0); Jmin(t30291, num(add(i_16863, Value(2.0)))); }); (t30292 * G.TX_1343); }) * 4.0);
{ double x_16874 = 0.0; double n3_16875 = 0.0;
for (; ({ double t30294 = x_16874; (t30294 < G.TX_1343); }); (x_16874 = (x_16874 + 1.0))) {
{ double e_16876 = 0.0;
for (; (e_16876 < 3.0); (e_16876 = (e_16876 + 1.0)), (n3_16875 = (n3_16875 + 1.0))) {
{
double j_16877 = ({ double t30296 = (x_16874 * 4.0); (t30296 + e_16876); });
(void)({ double t30301 = n3_16875; ({ const double t30300 = ({ double t30299 = ({ double t30298 = ({ double t30297 = (num(p_16864) * num(element(T4_16846, (o0_16868 + j_16877)))); (t30297 + (num(q2_16865) * num(element(T4_16846, (o1_16869 + j_16877))))); }); (t30298 + (num(r_16866) * num(element(T4_16846, (o2_16870 + j_16877))))); }); (t30299 + (num(s2_16867) * num(element(T4_16846, (o3_16871 + j_16877))))); }); put(row7_16850, Value(t30301), Value(t30300)); t30300; }); });
}
} }
} }
{ double k_16878 = 0.0;
for (; (k_16878 < C3_16853); (k_16878 = (k_16878 + 1.0))) {
{
const Value t30303 = listOf(element(at11_16854, k_16878)); Value i2_16879 = element(t30303, 0.0); Value p2_16880 = element(t30303, 1.0); Value q3_16881 = element(t30303, 2.0); Value r4_16882 = element(t30303, 3.0); Value s3_16883 = element(t30303, 4.0); double b0_16884 = (Jmax(0.0, (num(i2_16879) - 1.0)) * 3.0); double b1_16885 = (num(i2_16879) * 3.0); double b2_16886 = (b1_16885 + 3.0); double b3_16887 = (({ double t30304 = (G.TX_1343 - 1.0); Jmin(t30304, num(add(i2_16879, Value(2.0)))); }) * 3.0);
{ double e_16888 = 0.0;
for (; (e_16888 < 3.0); (e_16888 = (e_16888 + 1.0))) {
(void)({ double t30311 = ({ double t30309 = (k_16878 * 3.0); (t30309 + e_16888); }); ({ const double t30310 = ({ double t30308 = ({ double t30307 = ({ double t30306 = (num(p2_16880) * num(element(row7_16850, (b0_16884 + e_16888)))); (t30306 + (num(q3_16881) * num(element(row7_16850, (b1_16885 + e_16888))))); }); (t30307 + (num(r4_16882) * num(element(row7_16850, (b2_16886 + e_16888))))); }); (t30308 + (num(s3_16883) * num(element(row7_16850, (b3_16887 + e_16888))))); }); put(a2_16855, Value(t30311), Value(t30310)); t30310; }); });
} }
}
} }
double o_16872 = ((y_16862 * W6_16848) * 4.0); double g_16873 = double(i32(double(u32(Jimul((y_16862 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_16889 = 0.0; double x_16890 = 0.0;
for (; (x_16890 < W6_16848); (k_16889 = (k_16889 + 1.0))) {
{
Value R3_16891 = element(a2_16855, (k_16889 * 3.0)); Value G14_16892 = element(a2_16855, ((k_16889 * 3.0) + 1.0)); Value B8_16893 = element(a2_16855, ((k_16889 * 3.0) + 2.0));
double dR_16894 = (({ Value t30313 = element(a2_16855, ((k_16889 * 3.0) + 3.0)); (num(t30313) - num(R3_16891)); }) / S37_16852); double dG_16895 = (({ Value t30314 = element(a2_16855, ((k_16889 * 3.0) + 4.0)); (num(t30314) - num(G14_16892)); }) / S37_16852); double dB_16896 = (({ Value t30315 = element(a2_16855, ((k_16889 * 3.0) + 5.0)); (num(t30315) - num(B8_16893)); }) / S37_16852);
{ double n3_16897 = Jmin(S37_16852, (W6_16848 - x_16890));
for (; (n3_16897 > 0.0); (n3_16897 = (n3_16897 - 1.0)), (x_16890 = (x_16890 + 1.0)), (void)(o_16872 = (o_16872 + 4.0))) {
{
(void)({ double t30320 = o_16872; ({ const double t30319 = (num(({ Value t30318 = R3_16891; add(t30318, ({ Value t30317 = G.GRAIN_31; element(t30317, g_16873); })); })) - 0.5); put(into2_16847, Value(t30320), Value(t30319)); t30319; }); });
(void)({ double t30324 = (o_16872 + 1.0); ({ const double t30323 = (num(({ Value t30322 = G14_16892; add(t30322, ({ Value t30321 = G.GRAIN_31; element(t30321, double(i32((g_16873 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_16847, Value(t30324), Value(t30323)); t30323; }); });
(void)({ double t30328 = (o_16872 + 2.0); ({ const double t30327 = (num(({ Value t30326 = B8_16893; add(t30326, ({ Value t30325 = G.GRAIN_31; element(t30325, double(i32((g_16873 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_16847, Value(t30328), Value(t30327)); t30327; }); });
(void)({ const double t30329 = 255.0; put(into2_16847, Value((o_16872 + 3.0)), Value(t30329)); t30329; });
(void)(g_16873 = double(i32((g_16873 + 1.0)) & i32(8191.0)));
(void)(R3_16891 = add(R3_16891, Value(dR_16894)));
(void)(G14_16892 = add(G14_16892, Value(dG_16895)));
(void)(B8_16893 = add(B8_16893, Value(dB_16896)));
}
} }
}
} }
}
} }
return undefined;
}
// ocean 50301
bool f1887(Value world_17095, Box* s2_17116, Box* L2_17146, Box* here3_17117, Box* c2_17093, Box* yh_17122, Box* bot_17123, Value box10_17094, Box* w_17098, Box* sunEl_17129, Box* right_17124, Box* k_17113, Box* pale2_17181, Box* view10_17127, Box* f3_17114, Value st4_17096, Box* sky2_17128, Box* PX_17125, Box* PY_17126, Box* dz_17106, Box* time_17108, Box* WX_17147, Box* H0_17119, Box* carX_17120) { Globals& G = *now_; 
const Value t32239 = listOf(({ const Value t32237 = world_17095; ({ const Value t32238[] = {s2_17116->v}; invoke(t32237, NM(373), SITE(20949), t32238, uint32_t(1)); }); })); Value a2_17479 = element(t32239, 0.0); Value b_17480 = element(t32239, 1.0); Value t_17481 = element(t32239, 2.0);
Value W__17482 = get(get(world_17095, NM(62), SITE(20950)), NM(302), SITE(20951));
Value deep4_17483 = ({ const Value t32240[] = {get(L2_17146->v, NM(62), SITE(20952)), (truthy(W__17482) ? ({ const Value t32241[] = {({ const Value t32243 = ({ const Value t32242 = element(W__17482, a2_17479); truthy(t32242) ? t32242 : element(W__17482, b_17480); }); truthy(t32243) ? t32243 : element(W__17482, TX(26)); }), ({ const Value t32245 = ({ const Value t32244 = element(W__17482, b_17480); truthy(t32244) ? t32244 : element(W__17482, a2_17479); }); truthy(t32245) ? t32245 : element(W__17482, TX(26)); }), t_17481}; call(G.mixc_1313, undefined, t32241, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t32246 = get(L2_17146->v, NM(223), SITE(20953)); (num(t32246) * (0.9 - (0.45 * num(get(here3_17117->v, NM(159), SITE(20954)))))); }))}; call(G.mixc_1313, undefined, t32240, uint32_t(3)); });
{
Value a__17491 = ({ Value t32248; t32248 = ({ const Value t32250 = get(({ const Value t32249[] = {world_17095}; call(G.heavenOf_1258, undefined, t32249, uint32_t(1)); }), NM(65), SITE(20955)); if (t32250.none()) goto L32247; get(t32250, NM(100), SITE(20956)); }); L32247: t32248; }); double shut3_17492 = (truthy(a__17491) ? ({ Value t32253 = ({ const Value t32251[] = {get(here3_17117->v, NM(159), SITE(20957)), Value(0.5), Value(0.95)}; call(G.ease_28, undefined, t32251, uint32_t(3)); }); (num(t32253) * (1.0 - num(({ const Value t32252[] = {a__17491}; call(G.openOf_1229, undefined, t32252, uint32_t(1)); })))); }) : 0.0);
if ((shut3_17492 > 0.02)) {
(void)(deep4_17483 = ({ const Value t32254[] = {deep4_17483, ({ const Value t32255[] = {get(L2_17146->v, NM(62), SITE(20958)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L2_17146->v, NM(223), SITE(20959)))))}; call(G.mixc_1313, undefined, t32255, uint32_t(3)); }), Value((0.72 * shut3_17492))}; call(G.mixc_1313, undefined, t32254, uint32_t(3)); }));
}
}
Value g_17484 = ({ const Value t32256 = c2_17093->v; ({ const Value t32257[] = {Value(0.0), yh_17122->v, Value(0.0), bot_17123->v}; invoke(t32256, NM(225), SITE(20960), t32257, uint32_t(4)); }); });
(void)({ const Value t32258 = g_17484; ({ const Value t32259[] = {Value(0.0), ({ const Value t32260[] = {({ const Value t32261[] = {({ const Value t32262[] = {get(L2_17146->v, NM(238), SITE(20961)), get(L2_17146->v, NM(38), SITE(20962)), Value(0.3)}; call(G.mixc_1313, undefined, t32262, uint32_t(3)); }), deep4_17483, Value((0.3 * num(get(L2_17146->v, NM(223), SITE(20963)))))}; call(G.mixc_1313, undefined, t32261, uint32_t(3)); })}; call(G.css_1312, undefined, t32260, uint32_t(1)); })}; invoke(t32258, NM(226), SITE(20964), t32259, uint32_t(2)); }); });
(void)({ const Value t32263 = g_17484; ({ const Value t32264[] = {Value(0.3), ({ const Value t32265[] = {({ const Value t32266[] = {get(L2_17146->v, NM(38), SITE(20965)), deep4_17483, Value((0.35 + (0.5 * num(get(L2_17146->v, NM(223), SITE(20966))))))}; call(G.mixc_1313, undefined, t32266, uint32_t(3)); })}; call(G.css_1312, undefined, t32265, uint32_t(1)); })}; invoke(t32263, NM(226), SITE(20967), t32264, uint32_t(2)); }); });
(void)({ const Value t32267 = g_17484; ({ const Value t32268[] = {Value(1.0), ({ const Value t32269[] = {({ const Value t32270[] = {({ const Value t32271[] = {get(L2_17146->v, NM(62), SITE(20968)), deep4_17483, get(L2_17146->v, NM(223), SITE(20969))}; call(G.mixc_1313, undefined, t32271, uint32_t(3)); }), get(L2_17146->v, NM(62), SITE(20970)), Value(0.35)}; call(G.mixc_1313, undefined, t32270, uint32_t(3)); })}; call(G.css_1312, undefined, t32269, uint32_t(1)); })}; invoke(t32267, NM(226), SITE(20971), t32268, uint32_t(2)); }); });
(void)({ const Value t32272 = g_17484; set(c2_17093->v, NM(49), t32272, SITE(20972)); t32272; });
(void)({ const Value t32273 = c2_17093->v; ({ const Value t32274[] = {get(box10_17094, NM(0), SITE(20973)), yh_17122->v, w_17098->v, Value((num(bot_17123->v) - num(yh_17122->v)))}; invoke(t32273, NM(235), SITE(20974), t32274, uint32_t(4)); }); });
{
double q2_17493 = (0.74 * (1.0 - (0.6 * num(({ const Value t32275[] = {sunEl_17129->v, Value(4.0), Value(22.0)}; call(G.ease_28, undefined, t32275, uint32_t(3)); }))))); Value g2_17494 = ({ const Value t32276 = c2_17093->v; ({ const Value t32277[] = {get(box10_17094, NM(0), SITE(20975)), Value(0.0), right_17124->v, Value(0.0)}; invoke(t32276, NM(225), SITE(20976), t32277, uint32_t(4)); }); });
{ double i_17496 = 0.0;
for (; (i_17496 <= 4.0); (i_17496 = (i_17496 + 1.0))) {
(void)({ const Value t32279 = g2_17494; ({ const Value t32280[] = {Value((i_17496 / 4.0)), ({ const Value t32281[] = {({ const Value t32282[] = {({ const Value t32283 = L2_17146->v; ({ const Value t32284[] = {Value((i_17496 / 4.0))}; invoke(t32283, NM(317), SITE(20977), t32284, uint32_t(1)); }); }), get(L2_17146->v, NM(62), SITE(20978)), Value((0.3 - (0.16 * num(get(L2_17146->v, NM(581), SITE(20979))))))}; call(G.mixc_1313, undefined, t32282, uint32_t(3)); }), Value((q2_17493 + (0.2 * num(get(L2_17146->v, NM(581), SITE(20980))))))}; call(G.css_1312, undefined, t32281, uint32_t(2)); })}; invoke(t32279, NM(226), SITE(20981), t32280, uint32_t(2)); }); });
} }
(void)({ const Value t32285 = g2_17494; set(c2_17093->v, NM(49), t32285, SITE(20982)); t32285; });
double deepY_17495 = Jmin(num(bot_17123->v), num(add(yh_17122->v, Value(((26.0 * num(k_17113->v)) / 14.0)))));
(void)({ const double t32286 = 0.127; set(c2_17093->v, NM(151), Value(t32286), SITE(20983)); t32286; });
{ double e_17497 = 1.0;
for (; (e_17497 < 13.0); (e_17497 = (e_17497 + 1.0))) {
(void)({ const Value t32288 = c2_17093->v; ({ const Value t32289[] = {get(box10_17094, NM(0), SITE(20984)), yh_17122->v, w_17098->v, Value(((({ double t32290 = (deepY_17495 - num(yh_17122->v)); (t32290 * e_17497); }) / 12.0) * 1.15))}; invoke(t32288, NM(235), SITE(20985), t32289, uint32_t(4)); }); });
} }
(void)({ const double t32291 = 1.0; set(c2_17093->v, NM(151), Value(t32291), SITE(20986)); t32291; });
}
(void)({ Value t32294 = c2_17093->v; ({ const Value t32293 = ({ const Value t32292[] = {pale2_17181->v, Value(0.5)}; call(G.css_1312, undefined, t32292, uint32_t(2)); }); set(t32294, NM(49), t32293, SITE(20987)); t32293; }); });
(void)({ const Value t32295 = c2_17093->v; ({ const Value t32296[] = {get(box10_17094, NM(0), SITE(20988)), Value((num(yh_17122->v) - 0.4)), w_17098->v, Value(0.8)}; invoke(t32295, NM(235), SITE(20989), t32296, uint32_t(4)); }); });
const Value t32299 = listOf(({ Value t32298 = get(sky2_17128->v, NM(222), SITE(20990)); f1888(t32298, (0.8 * num(({ const Value t32297[] = {sunEl_17129->v, Value((-0.6)), Value(1.0)}; call(G.ease_28, undefined, t32297, uint32_t(3)); }))), view10_17127, box10_17094, w_17098, f3_17114, st4_17096, here3_17117); })); Value gx_17486 = element(t32299, 0.0); Value on13_17487 = element(t32299, 1.0); const Value t32304 = listOf(({ Value t32303 = get(sky2_17128->v, NM(291), SITE(20991)); f1888(t32303, ({ double t32302 = ({ Value t32300 = get(get(sky2_17128->v, NM(291), SITE(20992)), NM(180), SITE(20993)); (num(t32300) * num(get(L2_17146->v, NM(292), SITE(20994)))); }); (t32302 * num(({ const Value t32301[] = {get(get(sky2_17128->v, NM(291), SITE(20995)), NM(290), SITE(20996)), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t32301, uint32_t(3)); }))); }), view10_17127, box10_17094, w_17098, f3_17114, st4_17096, here3_17117); })); Value gm_17488 = element(t32304, 0.0); Value om_17489 = element(t32304, 1.0); Value wave_17490 = ({ const Value t32305[] = {get(L2_17146->v, NM(195), SITE(20997)), G.WHITE8_1386, Value((0.25 + (0.3 * num(get(L2_17146->v, NM(223), SITE(20998))))))}; call(G.mixc_1313, undefined, t32305, uint32_t(3)); });
if (((num(on13_17487) * num(get(L2_17146->v, NM(581), SITE(20999)))) > 0.02)) {
{
double R3_17501 = (num(w_17098->v) * 0.16); Value g3_17502 = ({ const Value t32306 = c2_17093->v; ({ const Value t32307[] = {Value((num(gx_17486) - R3_17501)), Value(0.0), add(gx_17486, Value(R3_17501)), Value(0.0)}; invoke(t32306, NM(225), SITE(21000), t32307, uint32_t(4)); }); });
for (Walk t32308(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t32308.next();) { const Value t32309 = listOf(t32308.now()); Value u_17503 = element(t32309, 0.0); Value q2_17504 = element(t32309, 1.0);
(void)({ const Value t32310 = g3_17502; ({ const Value t32311[] = {u_17503, ({ const Value t32312[] = {({ const Value t32313[] = {get(L2_17146->v, NM(207), SITE(21001)), G.WHITE8_1386, Value(0.2)}; call(G.mixc_1313, undefined, t32313, uint32_t(3)); }), Value(({ double t32314 = ((0.55 * num(q2_17504)) * num(on13_17487)); (t32314 * num(get(L2_17146->v, NM(581), SITE(21002)))); }))}; call(G.css_1312, undefined, t32312, uint32_t(2)); })}; invoke(t32310, NM(226), SITE(21003), t32311, uint32_t(2)); }); });
}
(void)({ const Value t32315 = g3_17502; set(c2_17093->v, NM(49), t32315, SITE(21004)); t32315; });
(void)({ const Value t32316 = c2_17093->v; ({ const Value t32317[] = {Value((num(gx_17486) - R3_17501)), yh_17122->v, Value((2.0 * R3_17501)), Value((num(bot_17123->v) - num(yh_17122->v)))}; invoke(t32316, NM(235), SITE(21005), t32317, uint32_t(4)); }); });
}
}
(void)({ Value t32319 = made(SHAPE(366), {c2_17093->v, box10_17094, right_17124->v, yh_17122->v}); f1784(t32319, ({ const Value t32318[] = {world_17095}; call(G.heavenOf_1258, undefined, t32318, uint32_t(1)); }), bot_17123->v); });
{
Value K_17505 = made(SHAPE(367), {c2_17093->v, G.css_1312, G.mixc_1313, L2_17146->v, PX_17125->v, PY_17126->v, box10_17094, right_17124->v, s2_17116->v, f3_17114->v, dz_17106->v, time_17108->v, here3_17117->v, st4_17096, sky2_17128->v, view10_17127->v, sunEl_17129->v, world_17095}); double r_17506 = Jmax(0.14, num(({ const Value t32320[] = {K_17505}; call(G.roughOf_323, undefined, t32320, uint32_t(1)); })));
(void)({ const Value t32321 = c2_17093->v; invoke(t32321, NM(132), SITE(21006), nullptr, uint32_t(0)); });
(void)({ const Value t32322 = c2_17093->v; ({ const Value t32323[] = {get(box10_17094, NM(0), SITE(21007)), yh_17122->v, w_17098->v, Value((num(bot_17123->v) - num(yh_17122->v)))}; invoke(t32322, NM(227), SITE(21008), t32323, uint32_t(4)); }); });
(void)f141(K_17505, 0.8);
(void)({ const Value t32324[] = {K_17505, made(SHAPE(368), {(truthy(WX_17147->v) ? ({ const Value t32325 = get(WX_17147->v, NM(354), SITE(21009)); truthy(t32325) ? t32325 : Value(0.0); }) : Value(0.0)), ({ const Value t32326[] = {Value(({ double t32327 = (num(H0_17119->v) * num(f3_17114->v)); (t32327 / Jmax(4.0, (num(bot_17123->v) - num(yh_17122->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp_25, undefined, t32326, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r_17506), (truthy(W__17482) ? ({ const Value t32330 = ({ const Value t32329 = ({ const Value t32328 = element(W__17482, a2_17479); truthy(t32328) ? t32328 : element(W__17482, b_17480); }); truthy(t32329) ? t32329 : element(W__17482, TX(26)); }); truthy(t32330) ? t32330 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_5232, undefined, t32324, uint32_t(2)); });
}
if ((less(get(L2_17146->v, NM(179), SITE(21010)), Value(0.95), 0) && less(get(here3_17117->v, NM(159), SITE(21011)), Value(0.97), 0))) {
{ double i_17507 = 0.0;
for (; (i_17507 < 2.0); (i_17507 = (i_17507 + 1.0))) {
{
double z_17508 = (900.0 + (1500.0 * num(({ const Value t32332[] = {get(world_17095, NM(72), SITE(21012)), Value(870.0), Value(i_17507)}; call(G.hash_29, undefined, t32332, uint32_t(3)); })))); double gap3_17509 = (z_17508 * 1.9); double sway_17510 = (60.0 + (0.35 * gap3_17509));
{ double n3_17511 = std::floor((((num(s2_17116->v) - (({ double t32334 = ((num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(21013)))) + 30.0); (t32334 * num(add(Value(z_17508), dz_17106->v))); }) / num(f3_17114->v))) - sway_17510) / gap3_17509));
for (; ({ double t32336 = n3_17511; (t32336 <= std::ceil((num(add(add(s2_17116->v, Value((({ double t32335 = ((num(right_17124->v) - num(carX_17120->v)) + 30.0); (t32335 * num(add(Value(z_17508), dz_17106->v))); }) / num(f3_17114->v)))), Value(sway_17510))) / gap3_17509))); }); (n3_17511 = (n3_17511 + 1.0))) {
{
Value X_17512 = f2094(Value(({ double t32340 = (({ double t32338 = n3_17511; (t32338 + ((num(({ const Value t32337[] = {get(world_17095, NM(72), SITE(21014)), Value((871.0 + i_17507)), Value(n3_17511)}; call(G.hash_29, undefined, t32337, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_17509); (t32340 + (std::sin(({ double t32339 = (num(time_17108->v) * 0.02); (t32339 + i_17507); })) * 60.0)); })), Value(z_17508), carX_17120, s2_17116, f3_17114, dz_17106); double y_17513 = num(add(yh_17122->v, Value(({ double t32341 = (num(H0_17119->v) * num(f3_17114->v)); (t32341 / num(add(Value(z_17508), dz_17106->v))); })))); double q2_17514 = Jmax(4.5, ({ double t32342 = (11.0 * num(f3_17114->v)); (t32342 / num(add(Value(z_17508), dz_17106->v))); }));
if ((less(({ const Value t32343[] = {get(world_17095, NM(72), SITE(21015)), Value((873.0 + i_17507)), Value(n3_17511)}; call(G.hash_29, undefined, t32343, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_17513), bot_17123->v, 1))) {
continue;
}
double sail_17515 = ({ double t32346 = (0.9 * (1.0 - num(({ const Value t32344[] = {get(L2_17146->v, NM(179), SITE(21016)), Value(0.5), Value(0.95)}; call(G.ease_28, undefined, t32344, uint32_t(3)); })))); (t32346 * (1.0 - num(({ const Value t32345[] = {get(here3_17117->v, NM(159), SITE(21017)), Value(0.85), Value(0.97)}; call(G.ease_28, undefined, t32345, uint32_t(3)); })))); });
(void)({ Value t32352 = c2_17093->v; ({ const Value t32351 = ({ const Value t32347[] = {({ const Value t32348[] = {({ const Value t32349 = L2_17146->v; ({ const Value t32350[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t32349, NM(180), SITE(21018), t32350, uint32_t(1)); }); }), G.WHITE8_1386, Value((0.3 * num(get(L2_17146->v, NM(223), SITE(21019)))))}; call(G.mixc_1313, undefined, t32348, uint32_t(3)); }), Value(sail_17515)}; call(G.css_1312, undefined, t32347, uint32_t(2)); }); set(t32352, NM(49), t32351, SITE(21020)); t32351; }); });
(void)({ const Value t32353 = c2_17093->v; invoke(t32353, NM(132), SITE(21021), nullptr, uint32_t(0)); });
(void)({ const Value t32354 = c2_17093->v; ({ const Value t32355[] = {X_17512, Value((y_17513 - 1.0))}; invoke(t32354, NM(139), SITE(21022), t32355, uint32_t(2)); }); });
(void)({ const Value t32356 = c2_17093->v; ({ const Value t32357[] = {X_17512, Value((y_17513 - (q2_17514 * 1.5)))}; invoke(t32356, NM(138), SITE(21023), t32357, uint32_t(2)); }); });
(void)({ const Value t32358 = c2_17093->v; ({ const Value t32359[] = {add(X_17512, Value((q2_17514 * 0.62))), Value((y_17513 - 1.0))}; invoke(t32358, NM(138), SITE(21024), t32359, uint32_t(2)); }); });
(void)({ const Value t32360 = c2_17093->v; ({ const Value t32361[] = {Value((num(X_17512) - 0.8)), Value((y_17513 - 1.0))}; invoke(t32360, NM(139), SITE(21025), t32361, uint32_t(2)); }); });
(void)({ const Value t32362 = c2_17093->v; ({ const Value t32363[] = {Value((num(X_17512) - 0.8)), Value((y_17513 - (q2_17514 * 1.2)))}; invoke(t32362, NM(138), SITE(21026), t32363, uint32_t(2)); }); });
(void)({ const Value t32364 = c2_17093->v; ({ const Value t32365[] = {Value((num(X_17512) - (q2_17514 * 0.4))), Value((y_17513 - 1.0))}; invoke(t32364, NM(138), SITE(21027), t32365, uint32_t(2)); }); });
(void)({ const Value t32366 = c2_17093->v; invoke(t32366, NM(134), SITE(21028), nullptr, uint32_t(0)); });
(void)({ Value t32369 = c2_17093->v; ({ const Value t32368 = ({ const Value t32367[] = {get(L2_17146->v, NM(62), SITE(21029)), Value((sail_17515 / 0.9))}; call(G.css_1312, undefined, t32367, uint32_t(2)); }); set(t32369, NM(49), t32368, SITE(21030)); t32368; }); });
(void)({ const Value t32370 = c2_17093->v; ({ const Value t32371[] = {Value((num(X_17512) - (q2_17514 * 0.5))), Value((y_17513 - 1.0)), Value((q2_17514 * 1.15)), Value(1.3)}; invoke(t32370, NM(235), SITE(21031), t32371, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// at11 52646
Value f2028(Value z_18553, double d_18554, double z0_18548, Value q2_18547, Value world_17095, Box* land_17111, Box* PX_17125, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
double wide3_18555 = (1.35 + (1.5 * (1.0 - num(({ const Value t35283[] = {z_18553, Value(z0_18548), Value((z0_18548 + 5.0))}; call(G.ease_28, undefined, t35283, uint32_t(3)); }))))); Value X_18556 = add(get(q2_18547, NM(81), SITE(22702)), Value((d_18554 * wide3_18555))); Value h5_18557 = (less(z_18553, Value(46.0), 0) ? ({ const Value t35284 = world_17095; ({ const Value t35285[] = {X_18556}; invoke(t35284, NM(338), SITE(22703), t35285, uint32_t(1)); }); }) : (less(z_18553, Value(53.0), 0) ? ({ const Value t35286[] = {({ const Value t35287 = world_17095; ({ const Value t35288[] = {X_18556}; invoke(t35287, NM(338), SITE(22704), t35288, uint32_t(1)); }); }), ({ const Value t35289 = land_17111->v; ({ const Value t35290[] = {X_18556, Value(53.0)}; invoke(t35289, NM(6), SITE(22705), t35290, uint32_t(2)); }); }), Value(((num(z_18553) - 46.0) / 7.0))}; call(G.mix_26, undefined, t35286, uint32_t(3)); }) : ({ const Value t35291 = land_17111->v; ({ const Value t35292[] = {X_18556, z_18553}; invoke(t35291, NM(6), SITE(22706), t35292, uint32_t(2)); }); })));
return listed({f2094(X_18556, z_18553, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(h5_18557, z_18553, yh_17122, H0_17119, f3_17114, dz_17106))});
}
// function 53182
Value w2079(const Call& c) { (void)c;   Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18832 = c.fn->held_()[1]; Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_18869 = c[0]; 
return Value(f2095(h5_18869, z_18832, yh_17122, H0_17119, f3_17114, dz_17106));
}
// onGround 49881
Value f2101(Value X_19082, Value z_19083, Box* land_17111, Value world_17095) { Globals& G = *now_; 
return (less(z_19083, Value(53.0), 3) ? ({ const Value t36691 = land_17111->v; ({ const Value t36692[] = {X_19082, z_19083}; invoke(t36691, NM(6), SITE(23512), t36692, uint32_t(2)); }); }) : (less(z_19083, Value(45.0), 2) ? ({ const Value t36693 = world_17095; ({ const Value t36694[] = {X_19082}; invoke(t36693, NM(338), SITE(23513), t36694, uint32_t(1)); }); }) : ({ const Value t36695[] = {({ const Value t36696 = world_17095; ({ const Value t36697[] = {X_19082}; invoke(t36696, NM(338), SITE(23514), t36697, uint32_t(1)); }); }), ({ const Value t36698 = land_17111->v; ({ const Value t36699[] = {X_19082, Value(53.0)}; invoke(t36698, NM(6), SITE(23515), t36699, uint32_t(2)); }); }), Value(((num(z_19083) - 45.0) / 8.0))}; call(G.mix_26, undefined, t36695, uint32_t(3)); })));
}
Value w2101(const Call& c) { (void)c; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17095 = c.fn->held_()[1]; return Value(f2101(c[0], c[1], land_17111, world_17095)); }
// clearOf 50389
bool f2146(Value X_19241, Value r_19242, Box* near11_17229) { 
for (Walk t36949(near11_17229->v); t36949.next();) { Value i_19243 = t36949.now();
if (((({ Value t36951 = get(i_19243, NM(82), SITE(23675)); !equal(t36951, ({ 0.0; undefined; })); }) && !equal(get(i_19243, NM(9), SITE(23676)), TX(97))) ? (less(X_19241, Value((num(get(i_19243, NM(81), SITE(23667))) - num(r_19242))), 1) && less(X_19241, add(get(i_19243, NM(82), SITE(23668)), r_19242), 0)) : (((!equal(get(i_19243, NM(9), SITE(23669)), TX(97)) && !equal(get(i_19243, NM(9), SITE(23670)), TX(159))) || less(Value(std::fabs((num(X_19241) - num(get(i_19243, NM(81), SITE(23671)))))), r_19242, 0)) && ({ double t36950 = std::fabs((num(X_19241) - num(get(i_19243, NM(81), SITE(23672))))); less(Value(t36950), ((equal(get(i_19243, NM(9), SITE(23673)), TX(17)) || equal(get(i_19243, NM(9), SITE(23674)), TX(18))) ? Value(90.0) : r_19242), 0); })))) {
return false;
}
}
return true;
}
Value w2146(const Call& c) { (void)c; Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2146(c[0], c[1], near11_17229)); }
// function 56789
Value w2253(const Call& c) { Globals& G = *now_; (void)c;   const Value o_19814 = c.fn->held_()[0]; const Value q2_19817 = c.fn->held_()[1]; const Value K_19813 = c.fn->held_()[2]; const Value z_19815 = c.fn->held_()[3];  Value c2_19818 = c[0]; Value dim6_19819 = c[1]; Value x02_19820 = c[2]; 
(void)({ const Value t37876 = c2_19818; ({ const Value t37877[] = {Value((-num(x02_19820))), Value(0.0)}; invoke(t37876, NM(153), SITE(24368), t37877, uint32_t(2)); }); });
(void)({ const Value t37883 = ({ const Value t37878[] = {({ const Value t37879[] = {(equal(({ Value t37881; t37881 = ({ const Value t37882 = get(o_19814, NM(229), SITE(24370)); if (t37882.none()) goto L37880; element(t37882, 0.0); }); L37880: t37881; }), TX(1325)) ? get(o_19814, NM(229), SITE(24369)) : TX(1739))}; call(G.hexed_1560, undefined, t37879, uint32_t(1)); })}; call(dim6_19819, undefined, t37878, uint32_t(1)); }); set(c2_19818, NM(49), t37883, SITE(24371)); t37883; });
(void)({ const Value t37884 = c2_19818; ({ const Value t37885[] = {element(q2_19817, 0.0)}; invoke(t37884, NM(134), SITE(24372), t37885, uint32_t(1)); }); });
(void)({ const Value t37886 = c2_19818; ({ const Value t37887[] = {element(q2_19817, 0.0)}; invoke(t37886, NM(136), SITE(24373), t37887, uint32_t(1)); }); });
if ((({ Value t37888 = get(K_19813, NM(154), SITE(24374)); (num(t37888) / num(add(z_19815, get(K_19813, NM(249), SITE(24375))))); }) > 5.0)) {
{
(void)({ const Value t37889 = c2_19818; const Value t37891 = get(t37889, NM(135), SITE(24376)); const double t37892 = (num(t37891) * 0.7); set(t37889, NM(135), Value(t37892), SITE(24377)); t37892; });
(void)({ const Value t37893 = c2_19818; const Value t37895 = get(t37893, NM(151), SITE(24378)); const double t37896 = (num(t37895) * 0.5); set(t37893, NM(151), Value(t37896), SITE(24379)); t37896; });
(void)({ const Value t37897 = c2_19818; ({ const Value t37898[] = {element(q2_19817, 1.0)}; invoke(t37897, NM(136), SITE(24380), t37898, uint32_t(1)); }); });
(void)({ const Value t37899 = c2_19818; const Value t37901 = get(t37899, NM(151), SITE(24381)); const double t37902 = (num(t37901) / 0.5); set(t37899, NM(151), Value(t37902), SITE(24382)); t37902; });
}
}
return undefined;
}
// function 65291
Value w2472(const Call& c) { (void)c;   const Value T4_21353 = c.fn->held_()[0];  Value o_21360 = c[0]; 
return ({ const Value t41156 = T4_21353; ({ const Value t41157[] = {o_21360}; invoke(t41156, NM(134), SITE(26349), t41157, uint32_t(1)); }); });
}
// wave 68010
double f2600(Value p_22338, Value K_22301, Value sd_22318) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t43126 = ({ double t43124 = (num(get(K_22301, NM(94), SITE(27611))) * 0.7); (t43124 + (num(element(p_22338, 2.0)) * 0.06)); }); (t43126 + (2.0 * num(({ const Value t43125[] = {sd_22318, Value(1970.0), Value((num(element(p_22338, 2.0)) / 40.0))}; call(G.noise_30, undefined, t43125, uint32_t(3)); })))); })))));
}
// dome3 69955
Value f2635(double y02_22676, double y12_22677, double k_22678, Value col_22679, Value P14_22654, double a2_22655, double w_22666, Value h4_22656, bool fine_22661) { Globals& G = *now_; 
return ({ const Value t43926 = P14_22654; ({ const Value t43927[] = {listed({listed({Value((a2_22655 - (w_22666 * k_22678))), Value((num(h4_22656) * y02_22676))}), listed({Value((a2_22655 - ((w_22666 * k_22678) * 0.96))), Value((num(h4_22656) * num(({ const Value t43928[] = {Value(y02_22676), Value(y12_22677), Value(0.5)}; call(G.mix_26, undefined, t43928, uint32_t(3)); })))), Value((a2_22655 - ((w_22666 * k_22678) * 0.34))), Value((num(h4_22656) * num(({ const Value t43929[] = {Value(y02_22676), Value(y12_22677), Value(0.82)}; call(G.mix_26, undefined, t43929, uint32_t(3)); }))))}), listed({Value((a2_22655 - (w_22666 * 0.035))), Value((num(h4_22656) * y12_22677))}), listed({Value((a2_22655 + (w_22666 * 0.035))), Value((num(h4_22656) * y12_22677))}), listed({Value((a2_22655 + ((w_22666 * k_22678) * 0.34))), Value((num(h4_22656) * num(({ const Value t43930[] = {Value(y02_22676), Value(y12_22677), Value(0.82)}; call(G.mix_26, undefined, t43930, uint32_t(3)); }))))}), listed({Value((a2_22655 + ((w_22666 * k_22678) * 0.96))), Value((num(h4_22656) * num(({ const Value t43931[] = {Value(y02_22676), Value(y12_22677), Value(0.5)}; call(G.mix_26, undefined, t43931, uint32_t(3)); })))), Value((a2_22655 + (w_22666 * k_22678))), Value((num(h4_22656) * y02_22676))})}), col_22679, Value(fine_22661)}; invoke(t43926, NM(456), SITE(28059), t43927, uint32_t(3)); }); });
}
// hut6 71870
Value f2704(Value K_23315, Value x_23316, Value y_23317, Value m3_23318, Value o_23319) { Globals& G = *now_; 
Value R3_23320 = get(get(({ const Value t45191 = get(K_23315, NM(90), SITE(28760)); ({ const Value t45192[] = {get(o_23319, NM(76), SITE(28761))}; invoke(t45191, NM(64), SITE(28762), t45192, uint32_t(1)); }); }), NM(65), SITE(28763)), NM(1385), SITE(28764));
if (!truthy(R3_23320)) {
return ({ const Value t45193 = G.view4_1873; ({ const Value t45194[] = {K_23315, x_23316, y_23317, m3_23318, o_23319}; invoke(t45193, NM(1385), SITE(28765), t45194, uint32_t(5)); }); });
}
const Value t45195 = o_23319; needObject(t45195); Value i_23321 = get(t45195, NM(78), SITE(28766)); Value n3_23322 = get(t45195, NM(86), SITE(28767)); Value z_23323 = get(t45195, NM(74), SITE(28768)); Value lit6_23324 = get(t45195, NM(180), SITE(28769)); Value P14_23325 = ({ const Value t45196[] = {K_23315, x_23316, y_23317, m3_23318, ({ const Value t45197 = K_23315; ({ const Value t45198[] = {({ const Value t45199 = K_23315; ({ const Value t45200[] = {({ const Value t45201 = K_23315; ({ const Value t45202[] = {get(get(K_23315, NM(190), SITE(28770)), NM(62), SITE(28771)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t45201, NM(189), SITE(28772), t45202, uint32_t(3)); }); }), get(get(K_23315, NM(190), SITE(28773)), NM(238), SITE(28774)), ({ const Value t45203 = K_23315; ({ const Value t45204[] = {z_23323}; invoke(t45203, NM(256), SITE(28775), t45204, uint32_t(1)); }); })}; invoke(t45199, NM(189), SITE(28776), t45200, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t45205 = K_23315; ({ const Value t45206[] = {z_23323}; invoke(t45205, NM(256), SITE(28777), t45206, uint32_t(1)); }); })))))}; invoke(t45197, NM(188), SITE(28778), t45198, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t45196, uint32_t(5)); }); Value mat5_23326 = Value(function(w2705, "mat5", 1, {K_23315, z_23323}, 2)); Value r_23327 = Value(function(w2706, "r", 1, {i_23321, n3_23322}, 2));
(void)({ const double t45207 = 0.7; set(get(K_23315, NM(99), SITE(28779)), NM(135), Value(t45207), SITE(28780)); t45207; });
(void)({ lit6_23324; undefined; });
if (equal(R3_23320, TX(1882))) {
(void)({ double t45208 = (13.0 + (5.0 * num(f2706(Value(1.0), i_23321, n3_23322)))); f2702(K_23315, P14_23325, mat5_23326, r_23327, t45208, double(i32((num(f2706(Value(2.0), i_23321, n3_23322)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R3_23320, TX(1572))) {
{ Box* e_23330 = box(Value(0.0));
for (bool t45209 = false;; t45209 = true) { if (t45209) { e_23330 = box(e_23330->v); (e_23330->v = Value((num(e_23330->v) + 1.0)));
 } if (!({ Value t45210 = e_23330->v; less(t45210, Value((1.0 + double(i32((num(f2706(Value(3.0), i_23321, n3_23322)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q_23331 = ({ const Value t45211[] = {K_23315, add(x_23316, Value(((num(e_23330->v) * 8.0) * num(m3_23318)))), y_23317, m3_23318, get(P14_23325, NM(196), SITE(28781))}; call(G.pen4_1916, undefined, t45211, uint32_t(5)); });
(void)({ Value t45213 = Value(function(w2707, "", 1, {r_23327, Value(reinterpret_cast<uint64_t>(e_23330), 0), i_23321, n3_23322}, 2)); double t45214 = (5.0 + (3.0 * num(f2706(add(Value(4.0), e_23330->v), i_23321, n3_23322)))); double t45215 = (3.0 + (2.6 * num(f2706(add(Value(9.0), e_23330->v), i_23321, n3_23322)))); Value t45216 = ({ Value t45212 = G.MUD_2041; element(t45212, double(i32((num(f2706(Value(20.0), i_23321, n3_23322)) * 4.0)) | i32(0.0))); }); f2703(K_23315, Q_23331, mat5_23326, t45213, Value(t45214), Value(t45215), t45216, less(m3_23318, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t45217[] = {K_23315, P14_23325, mat5_23326, Value((num(i_23321) * 5.0)), made(SHAPE(430), {Value((-4.0)), Value((8.0 + (4.0 * num(f2706(Value(5.0), i_23321, n3_23322))))), ({ Value t45218 = G.LIME_2042; element(t45218, double(i32((num(f2706(Value(6.0), i_23321, n3_23322)) * 3.0)) | i32(0.0))); }), ({ Value t45219 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t45219, double(i32((num(f2706(Value(7.0), i_23321, n3_23322)) * 3.0)) | i32(0.0))); }), lit6_23324, Value(less(f2706(Value(8.0), i_23321, n3_23322), Value(0.5), 0))})}; call(G.tinhouse_5503, undefined, t45217, uint32_t(5)); });
}
}
return undefined;
}
Value w2704(const Call& c) { (void)c;  return Value(f2704(c[0], c[1], c[2], c[3], c[4])); }
// out7 76030
bool f2747(double X_23695, Value gone2_23690, double G14_23684) { 
return (std::fabs((X_23695 - num(gone2_23690))) < (G14_23684 * 1.2));
}
// blackwater 78270
Value f2799(Value K_24142, Value n3_24143, Value z_24144, Value i0_24145, Value N8_24146, Value dx_24147) { Globals& G = *now_; 
const Value t46943 = K_24142; needObject(t46943); Value c2_24148 = get(t46943, NM(99), SITE(29767)); Value css11_24149 = get(t46943, NM(188), SITE(29768)); Value mixc12_24150 = get(t46943, NM(189), SITE(29769)); Value L2_24151 = get(t46943, NM(190), SITE(29770)); Value world_24152 = get(t46943, NM(90), SITE(29771)); Value PX_24153 = get(t46943, NM(260), SITE(29772)); Value PY_24154 = get(t46943, NM(261), SITE(29773)); Value land_24155 = get(t46943, NM(62), SITE(29774)); Value f3_24156 = get(t46943, NM(154), SITE(29775)); Value dz_24157 = get(t46943, NM(249), SITE(29776)); Value G14_24158 = element(G.WET_2248, z_24144); double m3_24159 = (num(f3_24156) / num(add(z_24144, dz_24157))); double a2_24160 = (std::floor(((num(i0_24145) * num(dx_24147)) / num(G14_24158))) - 1.0); double b_24161 = (std::ceil(((num(add(i0_24145, N8_24146)) * num(dx_24147)) / num(G14_24158))) + 1.0); Value water5_24162 = ({ const Value t46944[] = {({ const Value t46945[] = {({ const Value t46946 = L2_24151; ({ const Value t46947[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t46946, NM(229), SITE(29777), t46947, uint32_t(1)); }); }), (truthy(get(L2_24151, NM(287), SITE(29781))) ? ({ const Value t46948[] = {get(L2_24151, NM(238), SITE(29778)), get(L2_24151, NM(38), SITE(29779)), Value(0.3)}; call(mixc12_24150, undefined, t46948, uint32_t(3)); }) : get(L2_24151, NM(238), SITE(29780))), Value(0.3)}; call(mixc12_24150, undefined, t46945, uint32_t(3)); }), get(L2_24151, NM(62), SITE(29782)), Value(0.2)}; call(mixc12_24150, undefined, t46944, uint32_t(3)); }); Value weed_24163 = ({ const Value t46949 = K_24142; ({ const Value t46950[] = {z_24144, ({ const Value t46951 = L2_24151; ({ const Value t46952[] = {listed({Value(122.0), Value(142.0), Value(70.0)})}; invoke(t46951, NM(229), SITE(29783), t46952, uint32_t(1)); }); })}; invoke(t46949, NM(248), SITE(29784), t46950, uint32_t(2)); }); }); double deep4_24164 = ({ Value t46955 = ({ const Value t46953[] = {Value(0.0), Value((num(z_24144) * 0.7))}; call(PY_24154, undefined, t46953, uint32_t(2)); }); (num(t46955) - num(({ const Value t46954[] = {Value(0.0), z_24144}; call(PY_24154, undefined, t46954, uint32_t(2)); }))); }); Value l_24165 = Value(array());
if (equal(z_24144, Value(68.0))) {
{
(void)f2797(K_24142, water5_24162, weed_24163);
return undefined;
}
}
{ Box* i_24166 = box(Value(a2_24160));
for (bool t46956 = false;; t46956 = true) { if (t46956) { i_24166 = box(i_24166->v); (i_24166->v = Value((num(i_24166->v) + 1.0)));
 } if (!less(i_24166->v, Value(b_24161), 2)) break;
{

if (less(f2800(0.0, world_24152, n3_24143, i_24166), Value(0.84), 1)) {
continue;
}
double X_24168 = (num(({ Value t46957 = i_24166->v; add(t46957, f2800(1.0, world_24152, n3_24143, i_24166)); })) * num(G14_24158));
if (less(({ const Value t46958[] = {K_24142, Value(X_24168), TX(1917)}; call(G.share4_2247, undefined, t46958, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_24169 = ((num(G14_24158) * (0.4 + (0.4 * num(f2800(2.0, world_24152, n3_24143, i_24166))))) * m3_24159);
if ((({ Value t46959 = f2801((-1.0), land_24155, n3_24143, f3_24156, X_24168, w_24169, m3_24159, dx_24147); Value t46960 = f2801(0.0, land_24155, n3_24143, f3_24156, X_24168, w_24169, m3_24159, dx_24147); Jmin(Jmin(num(t46959), num(t46960)), num(f2801(1.0, land_24155, n3_24143, f3_24156, X_24168, w_24169, m3_24159, dx_24147))); }) < 1.0)) {
continue;
}
Value y_24171 = ({ const Value t46961[] = {f2801(0.0, land_24155, n3_24143, f3_24156, X_24168, w_24169, m3_24159, dx_24147), z_24144}; call(PY_24154, undefined, t46961, uint32_t(2)); });
(void)({ const Value t46962 = l_24165; ({ const Value t46963[] = {listed({({ const Value t46964[] = {Value(X_24168), z_24144}; call(PX_24153, undefined, t46964, uint32_t(2)); }), add(y_24171, Value((deep4_24164 * (0.1 + (0.4 * num(f2800(3.0, world_24152, n3_24143, i_24166))))))), Value(w_24169), Value(Jmax(1.0, Jmin((deep4_24164 * 0.3), (w_24169 * 0.13)))), i_24166->v})}; invoke(t46962, NM(5), SITE(29785), t46963, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_24165, SITE(29786)))) {
return undefined;
}
(void)({ const Value t46965 = c2_24148; invoke(t46965, NM(132), SITE(29787), nullptr, uint32_t(0)); });
for (Walk t46966(l_24165); t46966.next();) { const Value t46967 = listOf(t46966.now()); Value x_24174 = element(t46967, 0.0); Value y_24175 = element(t46967, 1.0); Value w_24176 = element(t46967, 2.0); Value h4_24177 = element(t46967, 3.0);
{
(void)({ const Value t46968 = c2_24148; ({ const Value t46969[] = {add(x_24174, Value((num(w_24176) * 1.05))), y_24175}; invoke(t46968, NM(139), SITE(29788), t46969, uint32_t(2)); }); });
(void)({ const Value t46970 = c2_24148; ({ const Value t46971[] = {x_24174, Value((num(y_24175) - (num(h4_24177) * 0.1))), Value((num(w_24176) * 1.05)), Value((num(h4_24177) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t46970, NM(133), SITE(29789), t46971, uint32_t(7)); }); });
}
}
(void)({ const Value t46973 = ({ const Value t46972[] = {weed_24163}; call(css11_24149, undefined, t46972, uint32_t(1)); }); set(c2_24148, NM(49), t46973, SITE(29790)); t46973; });
(void)({ const Value t46974 = c2_24148; invoke(t46974, NM(134), SITE(29791), nullptr, uint32_t(0)); });
(void)({ const Value t46975 = c2_24148; invoke(t46975, NM(132), SITE(29792), nullptr, uint32_t(0)); });
for (Walk t46976(l_24165); t46976.next();) { const Value t46977 = listOf(t46976.now()); Value x_24178 = element(t46977, 0.0); Value y_24179 = element(t46977, 1.0); Value w_24180 = element(t46977, 2.0); Value h4_24181 = element(t46977, 3.0); Value i_24182 = element(t46977, 4.0);
{
(void)({ const Value t46978 = c2_24148; ({ const Value t46979[] = {add(x_24178, w_24180), y_24179}; invoke(t46978, NM(139), SITE(29793), t46979, uint32_t(2)); }); });
(void)({ const Value t46980 = c2_24148; ({ const Value t46981[] = {x_24178, y_24179, w_24180, h4_24181, Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t46980, NM(133), SITE(29794), t46981, uint32_t(7)); }); });
(void)({ const Value t46982 = c2_24148; ({ const Value t46983[] = {({ Value t46985 = add(x_24178, Value((num(w_24180) * (0.4 - num(({ const Value t46984[] = {i_24182, Value(3.0)}; call(G.hash_29, undefined, t46984, uint32_t(2)); })))))); add(t46985, Value((num(w_24180) * 0.6))); }), add(y_24179, Value((num(h4_24181) * 0.4)))}; invoke(t46982, NM(139), SITE(29795), t46983, uint32_t(2)); }); });
(void)({ const Value t46986 = c2_24148; ({ const Value t46987[] = {add(x_24178, Value((num(w_24180) * (0.4 - num(({ const Value t46988[] = {i_24182, Value(3.0)}; call(G.hash_29, undefined, t46988, uint32_t(2)); })))))), add(y_24179, Value((num(h4_24181) * 0.4))), Value((num(w_24180) * 0.6)), Value((num(h4_24181) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t46986, NM(133), SITE(29796), t46987, uint32_t(7)); }); });
}
}
(void)({ const Value t46990 = ({ const Value t46989[] = {water5_24162}; call(css11_24149, undefined, t46989, uint32_t(1)); }); set(c2_24148, NM(49), t46990, SITE(29797)); t46990; });
(void)({ const Value t46991 = c2_24148; invoke(t46991, NM(134), SITE(29798), nullptr, uint32_t(0)); });
if (less(get(L2_24151, NM(223), SITE(29799)), Value(0.05), 1)) {
{
(void)({ const Value t46992 = c2_24148; invoke(t46992, NM(132), SITE(29800), nullptr, uint32_t(0)); });
for (Walk t46993(l_24165); t46993.next();) { const Value t46994 = listOf(t46993.now()); Value x_24183 = element(t46994, 0.0); Value y_24184 = element(t46994, 1.0); Value w_24185 = element(t46994, 2.0); Value h4_24186 = element(t46994, 3.0); Value i_24187 = element(t46994, 4.0);
{ double e_24188 = 0.0;
for (; (e_24188 < 3.0); (e_24188 = (e_24188 + 1.0))) {
{
Value u_24189 = add(x_24183, Value(({ double t46997 = (num(w_24185) * 1.5); (t46997 * (num(({ const Value t46996[] = {i_24187, Value(e_24188), Value(5.0)}; call(G.hash_29, undefined, t46996, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t46998 = c2_24148; ({ const Value t46999[] = {u_24189, Value((num(y_24184) - (num(h4_24186) * 0.5))), Value((num(w_24185) * (0.12 + (0.2 * num(({ const Value t47000[] = {i_24187, Value(e_24188), Value(6.0)}; call(G.hash_29, undefined, t47000, uint32_t(3)); })))))), Value(0.8)}; invoke(t46998, NM(227), SITE(29801), t46999, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t47003 = ({ const Value t47001[] = {({ const Value t47002[] = {get(L2_24151, NM(238), SITE(29802)), G.WHITE16_2209, Value(0.3)}; call(mixc12_24150, undefined, t47002, uint32_t(3)); }), Value((0.26 * num(get(L2_24151, NM(223), SITE(29803)))))}; call(css11_24149, undefined, t47001, uint32_t(2)); }); set(c2_24148, NM(49), t47003, SITE(29804)); t47003; });
(void)({ const Value t47004 = c2_24148; invoke(t47004, NM(134), SITE(29805), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// p 78664
Value f2830(double x_24483, double y_24484, Value a2_24477, double k_24480) { 
return listed({add(a2_24477, Value((x_24483 * k_24480))), Value((y_24484 * k_24480))});
}
// stop2 81625
Value f2855(Value k_24724, Value dir_24725, Value free4_24726, Value shut3_24689, Value q2_24692, Box* S37_24693, Value under9_24700) { 
return ({ const Value t48579 = shut3_24689; ({ const Value t48580[] = {made(SHAPE(440), {({ Value t48581 = element(get(q2_24692, NM(1547), SITE(30672)), k_24724); add(t48581, Value((num(dir_24725) * 1.2))); }), Value(0.0), Value(less(dir_24725, Value(0.0), 1)), Value(less(dir_24725, Value(0.0), 0)), free4_24726, made(SHAPE(92), {Value(function(w2856, "has", 1, {free4_24726, Value(reinterpret_cast<uint64_t>(S37_24693), 0), k_24724, under9_24700}, 2))})})}; invoke(t48579, NM(5), SITE(30673), t48580, uint32_t(1)); }); });
}
// function 81717
Value w2866(const Call& c) { (void)c;   const Value eager_24696 = c.fn->held_()[0]; Box* S37_24693 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_24777 = c[0]; Value k_24778 = c[1]; 
return ({ const Value t48631 = ({ const Value t48630 = m3_24777; !truthy(t48630) ? t48630 : Value(f2862(k_24778, S37_24693)); }); !truthy(t48631) ? t48631 : Value(less(element(eager_24696, k_24778), Value(5.0), 0)); });
}
// put 83181
Value w2882(const Call& c) { (void)c;   const Value U2_24874 = c.fn->held_()[0]; const double X_24876 = num(c.fn->held_()[1]); const double z_24877 = num(c.fn->held_()[2]);  Value k_24900 = c[0]; Value x_24901 = c[1]; Value dz_24902 = c[2]; Value w_24903 = c[3]; Value h4_24904 = c[4]; Value t48774 = c[5]; if (t48774.undef()) t48774 = Value(0.0); Value sd_24905 = t48774; 
return ({ const Value t48775 = U2_24874; ({ const Value t48776[] = {add(TX(1966), k_24900), add(Value(X_24876), x_24901), add(Value(z_24877), dz_24902), w_24903, h4_24904, sd_24905, Value(function(w2883, "", 1, {k_24900, w_24903, h4_24904, sd_24905}, 2))}; invoke(t48775, NM(904), SITE(30811), t48776, uint32_t(7)); }); });
}
// function 83875
Value w2953(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_25307 = c.fn->held_()[0]; const double X_25383 = num(c.fn->held_()[1]); const double z_25385 = num(c.fn->held_()[2]); const Value busy3_25302 = c.fn->held_()[3]; const Value time_25300 = c.fn->held_()[4]; const Value r_25382 = c.fn->held_()[5]; const Value K_25295 = c.fn->held_()[6]; const Value seen2_25305 = c.fn->held_()[7]; const Value Q_25296 = c.fn->held_()[8];   
(void)f2937(TX(1985), Value(X_25383), Value(z_25385), Value(6.0), Value(3.0), Value(1.0), G.PLAY_2442, seen2_25305, K_25295, Q_25296);
if (less(busy3_25302, Value(0.4), 1)) {
{ double e_25395 = 0.0;
for (; (e_25395 < 3.0); (e_25395 = (e_25395 + 1.0))) {
{
double u_25396 = (std::sin(({ double t49895 = (num(time_25300) * (0.5 + (0.2 * num(({ const Value t49894[] = {Value((6.0 + e_25395))}; call(r_25382, undefined, t49894, uint32_t(1)); }))))); (t49895 + (e_25395 * 2.0)); })) * 2.6);
(void)f2919(K_25295, Value((X_25383 + u_25396)), Value((z_25385 - 0.3)), ({ Obj* t49896 = object(7); copyInto(t49896, f2916(Value(std::floor((num(({ const Value t49897[] = {Value((9.0 + e_25395))}; call(r_25382, undefined, t49897, uint32_t(1)); })) * 1000000.0))))); t49896->put(NM(107), Value(0.62)); t49896->put(NM(304), Value((e_25395 == 1.0))); t49896->put(NM(79), Value(Jmod(({ double t49898 = (num(time_25300) * 6.0); (t49898 + e_25395); }), 10000.0))); t49896->put(NM(85), Value(((std::cos(({ double t49900 = (num(time_25300) * (0.5 + (0.2 * num(({ const Value t49899[] = {Value((6.0 + e_25395))}; call(r_25382, undefined, t49899, uint32_t(1)); }))))); (t49900 + (e_25395 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t49896->put(NM(117), Value(0.0)); t49896->put(NM(1), Value(e_25395)); Value{t49896}; }), MISSING);
}
} }
}
return undefined;
}
// r 84371
Value f3015(double n3_25728, Value Q_25712, Value z_25713, Box* i_25719) { Globals& G = *now_; 
return ({ const Value t50777[] = {get(Q_25712, NM(72), SITE(32012)), Value((7620.0 + n3_25728)), Value(double(i32(num(z_25713)) | i32(0.0))), i_25719->v}; call(G.hash_29, undefined, t50777, uint32_t(4)); });
}
// tone 86014
Value w3145(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26704 = c.fn->held_()[0];  Value v_26708 = c[0]; 
return ({ const Value t52947[] = {K_26704, ({ const Value t52948[] = {v_26708}; call(G.hexa_2505, undefined, t52948, uint32_t(1)); }), Value(0.82)}; call(G.lit3_2490, undefined, t52947, uint32_t(3)); });
}
// function 86089
Value w3153(const Call& c) { (void)c;     Value v_26768 = c[0]; 
return Value((num(v_26768) * 0.72));
}
// function 87222
Value w3188(const Call& c) { (void)c;     Value R4_27043 = c[0]; 
return Value((!truthy(get(R4_27043, NM(66), SITE(33861))) ? 1.0 : 0.0));
}
// r 89734
Value f3321(double n3_28048, Value s2_28039) { Globals& G = *now_; 
return ({ const Value t55895[] = {s2_28039, Value(n3_28048), Value(37.0)}; call(G.hash_29, undefined, t55895, uint32_t(3)); });
}
// cornershrine 89748
Value f3323(Value K_28053, Value P14_28054, double a2_28055, double w_28056, double s2_28057) { Globals& G = *now_; 
Value f3_28058 = ({ const Value t55898[] = {K_28053}; call(G.near6_1913, undefined, t55898, uint32_t(1)); }); const Value t55899 = K_28053; needObject(t55899); Value L2_28059 = get(t55899, NM(190), SITE(35112));
(void)({ const Value t55900 = P14_28054; ({ const Value t55901[] = {Value(a2_28055), Value(0.0), Value(w_28056), Value(0.25), ({ const Value t55902[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_28058, undefined, t55902, uint32_t(1)); })}; invoke(t55900, NM(204), SITE(35113), t55901, uint32_t(5)); }); });
(void)({ const Value t55903[] = {K_28053, P14_28054, Value(((a2_28055 + w_28056) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t55904[] = {Value(s2_28057), Value(1.0)}; call(G.hash_29, undefined, t55904, uint32_t(2)); }))))), TX(2103), ({ const Value t55905[] = {Value(s2_28057), Value(6.0)}; call(G.mod2_2693, undefined, t55905, uint32_t(2)); })}; call(G.grow2_2680, undefined, t55903, uint32_t(6)); });
(void)({ const Value t55906 = P14_28054; ({ const Value t55907[] = {Value((a2_28055 + (w_28056 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t55908[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_28058, undefined, t55908, uint32_t(1)); })}; invoke(t55906, NM(204), SITE(35114), t55907, uint32_t(5)); }); });
(void)({ const Value t55909 = P14_28054; ({ const Value t55910[] = {Value(((a2_28055 + (w_28056 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t55911 = K_28053; ({ const Value t55912[] = {({ const Value t55913 = K_28053; ({ const Value t55914[] = {({ const Value t55915 = L2_28059; ({ const Value t55916[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t55915, NM(229), SITE(35115), t55916, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t55917[] = {K_28053}; call(G.eve3_2639, undefined, t55917, uint32_t(1)); }))))}; invoke(t55913, NM(189), SITE(35116), t55914, uint32_t(3)); }); })}; invoke(t55911, NM(188), SITE(35117), t55912, uint32_t(1)); }); })}; invoke(t55909, NM(204), SITE(35118), t55910, uint32_t(5)); }); });
(void)({ const Value t55918[] = {K_28053, P14_28054, Value(((a2_28055 + (w_28056 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t55919[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_28058, undefined, t55919, uint32_t(1)); }), made(SHAPE(519), {Value(0.8)})}; call(G.roof2_2648, undefined, t55918, uint32_t(8)); });
(void)({ const Value t55920[] = {K_28053, P14_28054, Value((a2_28055 + (w_28056 * 0.3))), Value(3.6), G.VERM_2624, made(SHAPE(43), {TX(2104)})}; call(G.torii_2650, undefined, t55920, uint32_t(6)); });
for (Walk t55921(listed({Value(1.2), Value((w_28056 * 0.56))})); t55921.next();) { Value d_28060 = t55921.now();
{
(void)({ const Value t55922 = P14_28054; ({ const Value t55923[] = {Value((num(add(Value(a2_28055), d_28060)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t55924[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_28058, undefined, t55924, uint32_t(1)); })}; invoke(t55922, NM(204), SITE(35119), t55923, uint32_t(5)); }); });
(void)({ const Value t55925 = P14_28054; ({ const Value t55926[] = {listed({listed({Value((num(add(Value(a2_28055), d_28060)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_28055), d_28060)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_28055), d_28060)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_28055), d_28060), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_28055), d_28060), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_28055), d_28060), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_28055), d_28060), Value(0.26)), Value(1.0)})}), ({ const Value t55927[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_28058, undefined, t55927, uint32_t(1)); })}; invoke(t55925, NM(203), SITE(35120), t55926, uint32_t(2)); }); });
}
}
{ double e_28061 = 0.0;
for (; (e_28061 < 5.0); (e_28061 = (e_28061 + 1.0))) {
(void)({ const Value t55929[] = {K_28053, P14_28054, Value(((a2_28055 + 0.8) + ((e_28061 * (w_28056 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(26), (truthy(double(i32(e_28061) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_2652, undefined, t55929, uint32_t(8)); });
} }
(void)({ const Value t55930 = P14_28054; ({ const Value t55931[] = {listed({listed({listed({Value(a2_28055), Value(0.0)}), listed({Value(a2_28055), Value(1.1)}), listed({Value((a2_28055 + (w_28056 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_28055 + w_28056)), Value(0.0)}), listed({Value((a2_28055 + w_28056)), Value(1.1)})})}), ({ const Value t55932[] = {G.VERM_2624}; call(f3_28058, undefined, t55932, uint32_t(1)); }), Value(1.4)}; invoke(t55930, NM(205), SITE(35121), t55931, uint32_t(3)); }); });
return undefined;
}
// temple 90434
Value f3385(Value K_28483, Value P14_28484, double x_28485, double w_28486, Value o_28487) { Globals& G = *now_; if (missing(o_28487)) o_28487 = Value(object()); 
Value f3_28488 = ({ const Value t57024[] = {K_28483}; call(G.near6_1913, undefined, t57024, uint32_t(1)); }); Value h4_28489 = ({ const Value t57025 = get(o_28487, NM(155), SITE(35696)); truthy(t57025) ? t57025 : Value((w_28486 * 0.3)); }); Value s2_28490 = ({ const Value t57026 = get(o_28487, NM(81), SITE(35697)); truthy(t57026) ? t57026 : Value(3.0); }); Value red_28491 = get(o_28487, NM(1067), SITE(35698)); Value R3_28492 = ({ const Value t57027 = get(o_28487, NM(209), SITE(35699)); truthy(t57027) ? t57027 : Value((w_28486 * 0.36)); }); Value tile_28493 = ({ const Value t57028[] = {({ const Value t57031 = get(o_28487, NM(1614), SITE(35700)); truthy(t57031) ? t57031 : ({ Value t57030 = G.TILE5_2731; element(t57030, ({ const Value t57029[] = {s2_28490, Value(3.0)}; call(G.mod2_2693, undefined, t57029, uint32_t(2)); })); }); })}; call(f3_28488, undefined, t57028, uint32_t(1)); });
(void)({ const Value t57032 = P14_28484; ({ const Value t57033[] = {Value(((x_28485 - (w_28486 / 2.0)) - 1.8)), Value(0.0), Value((w_28486 + 3.6)), Value(1.0), ({ const Value t57034[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_28488, undefined, t57034, uint32_t(1)); })}; invoke(t57032, NM(204), SITE(35701), t57033, uint32_t(5)); }); });
(void)({ const Value t57035 = P14_28484; ({ const Value t57036[] = {listed({listed({Value((x_28485 - (w_28486 * 0.17))), Value(0.0)}), listed({Value((x_28485 - (w_28486 * 0.15))), Value(1.0)}), listed({Value((x_28485 + (w_28486 * 0.15))), Value(1.0)}), listed({Value((x_28485 + (w_28486 * 0.17))), Value(0.0)})}), ({ const Value t57037[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_28488, undefined, t57037, uint32_t(1)); })}; invoke(t57035, NM(203), SITE(35702), t57036, uint32_t(2)); }); });
(void)({ const Value t57038 = P14_28484; ({ const Value t57039[] = {({ const Value t57040 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t57041[] = {Value(function(w3386, "", 1, {Value(x_28485), Value(w_28486)}, 2))}; invoke(t57040, NM(41), SITE(35703), t57041, uint32_t(1)); }); }), ({ const Value t57042[] = {K_28483, Value(0.25)}; call(G.shade7_2647, undefined, t57042, uint32_t(2)); }), Value(0.8)}; invoke(t57038, NM(205), SITE(35704), t57039, uint32_t(3)); }); });
(void)({ const Value t57043[] = {K_28483, P14_28484, Value(x_28485), Value(w_28486), Value(1.0), h4_28489, ({ const Value t57044 = get(o_28487, NM(1402), SITE(35705)); truthy(t57044) ? t57044 : Value(7.0); }), red_28491, s2_28490}; call(G.bays_2739, undefined, t57043, uint32_t(9)); });
if (less(get(P14_28484, NM(191), SITE(35706)), Value(3.0), 1)) {
(void)({ const Value t57045 = P14_28484; ({ const Value t57046[] = {listed({listed({listed({Value(((x_28485 - (w_28486 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_28485 - (w_28486 * 0.17))), Value(1.7)})}), listed({listed({Value((x_28485 + (w_28486 * 0.17))), Value(1.7)}), listed({Value(((x_28485 + (w_28486 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t57047[] = {(truthy(red_28491) ? G.VERM_2624 : element(G.WOOD2_2732, 0.0))}; call(f3_28488, undefined, t57047, uint32_t(1)); }), Value(1.2)}; invoke(t57045, NM(205), SITE(35707), t57046, uint32_t(3)); }); });
}
(void)({ const Value t57048[] = {K_28483, P14_28484, Value(x_28485), Value(w_28486), Value((num(add(Value(1.0), h4_28489)) - 0.1)), Value(0.9), red_28491}; call(G.brackets_2740, undefined, t57048, uint32_t(7)); });
(void)({ const Value t57049[] = {K_28483, P14_28484, Value(x_28485), Value(w_28486), add(add(Value(1.0), h4_28489), Value(0.6)), R3_28492, tile_28493, made(SHAPE(523), {Value((w_28486 * 0.13)), Value((w_28486 * 0.035)), (truthy(red_28491) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof2_2648, undefined, t57049, uint32_t(8)); });
if (!equal(get(o_28487, NM(1521), SITE(35708)), Value(false))) {
{
double pw_28495 = (w_28486 * 0.32); double y_28496 = (1.0 + (num(h4_28489) * 0.78));
(void)({ const Value t57050 = P14_28484; ({ const Value t57051[] = {({ const Value t57052 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t57053[] = {Value(function(w3387, "", 1, {Value(x_28485), Value(pw_28495), Value(y_28496)}, 2))}; invoke(t57052, NM(41), SITE(35709), t57053, uint32_t(1)); }); }), ({ const Value t57054[] = {(truthy(red_28491) ? G.VERM_2624 : element(G.WOOD2_2732, 1.0))}; call(f3_28488, undefined, t57054, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P14_28484, NM(191), SITE(35710))))))}; invoke(t57050, NM(205), SITE(35711), t57051, uint32_t(3)); }); });
(void)({ const Value t57055 = P14_28484; ({ const Value t57056[] = {listed({listed({Value((x_28485 - (pw_28495 * 0.66))), Value(y_28496)}), listed({Value((x_28485 - (pw_28495 * 0.36))), Value((y_28496 + 0.1)), Value((x_28485 - (pw_28495 * 0.2))), Value((y_28496 + (pw_28495 * 0.15)))}), listed({Value(x_28485), Value((y_28496 + (pw_28495 * 0.36))), Value((x_28485 + (pw_28495 * 0.2))), Value((y_28496 + (pw_28495 * 0.15)))}), listed({Value((x_28485 + (pw_28495 * 0.36))), Value((y_28496 + 0.1)), Value((x_28485 + (pw_28495 * 0.66))), Value(y_28496)}), listed({Value((x_28485 + (pw_28495 * 0.4))), Value((y_28496 - 0.5)), Value((x_28485 + (pw_28495 * 0.2))), Value((y_28496 - 0.1))}), listed({Value(x_28485), Value((y_28496 + (pw_28495 * 0.12))), Value((x_28485 - (pw_28495 * 0.2))), Value((y_28496 - 0.1))}), listed({Value((x_28485 - (pw_28495 * 0.4))), Value((y_28496 - 0.5)), Value((x_28485 - (pw_28495 * 0.66))), Value(y_28496)})}), tile_28493}; invoke(t57055, NM(456), SITE(35712), t57056, uint32_t(2)); }); });
if (truthy(({ const Value t57057 = get(o_28487, NM(18), SITE(35713)); !truthy(t57057) ? t57057 : Value(less(get(P14_28484, NM(191), SITE(35714)), Value(4.0), 1)); }))) {
{
(void)({ const Value t57058 = P14_28484; ({ const Value t57059[] = {Value((x_28485 - 1.5)), Value((y_28496 - 0.9)), Value(3.0), Value(0.9), ({ const Value t57060[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_28488, undefined, t57060, uint32_t(1)); })}; invoke(t57058, NM(204), SITE(35715), t57059, uint32_t(5)); }); });
(void)({ const Value t57061 = P14_28484; ({ const Value t57062[] = {get(o_28487, NM(18), SITE(35716)), Value(x_28485), Value((y_28496 - 0.7)), Value(0.6), ({ const Value t57063 = K_28483; ({ const Value t57064[] = {({ const Value t57065 = get(K_28483, NM(190), SITE(35717)); ({ const Value t57066[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t57065, NM(229), SITE(35718), t57066, uint32_t(1)); }); })}; invoke(t57063, NM(188), SITE(35719), t57064, uint32_t(1)); }); })}; invoke(t57061, NM(60), SITE(35720), t57062, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_28487, NM(1615), SITE(35721)), Value(false))) {
{
(void)({ const Value t57067 = P14_28484; ({ const Value t57068[] = {Value((x_28485 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t57069[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_28488, undefined, t57069, uint32_t(1)); })}; invoke(t57067, NM(204), SITE(35722), t57068, uint32_t(5)); }); });
(void)({ const Value t57070 = P14_28484; ({ const Value t57071[] = {listed({listed({listed({Value((x_28485 - 1.1)), Value(0.0)}), listed({Value((x_28485 - 1.1)), Value(2.6)})}), listed({listed({Value((x_28485 + 1.1)), Value(0.0)}), listed({Value((x_28485 + 1.1)), Value(2.6)})})}), ({ const Value t57072[] = {element(G.WOOD2_2732, 1.0)}; call(f3_28488, undefined, t57072, uint32_t(1)); }), Value(1.5)}; invoke(t57070, NM(205), SITE(35723), t57071, uint32_t(3)); }); });
(void)({ const Value t57073[] = {K_28483, P14_28484, Value(x_28485), Value(2.2), Value(2.5), Value(0.9), ({ const Value t57074[] = {G.COPPER3_2734}; call(f3_28488, undefined, t57074, uint32_t(1)); }), made(SHAPE(524), {Value(0.5), Value(true), Value(false)})}; call(G.roof2_2648, undefined, t57073, uint32_t(8)); });
(void)({ const Value t57075[] = {K_28483, P14_28484, Value(x_28485), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_28490}; call(G.steam_2688, undefined, t57075, uint32_t(8)); });
}
}
return undefined;
}
// arc 94906
Value w3499(const Call& c) { (void)c; Value self = c.self;  Box* NEW_29351 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1];  Value x_29403 = c[0]; Value y_29404 = c[1]; Value r_29405 = c[2]; Value a2_29406 = c[3]; Value b_29407 = c[4]; Value q2_29408 = c[5]; 
(void)({ const Value t59633 = get(get(NEW_29351->v, NM(133), SITE(36937)), NM(171), SITE(36938)); ({ const Value t59634[] = {self, x_29403, y_29404, r_29405, r_29405, Value(0.0), a2_29406, b_29407, q2_29408}; invoke(t59633, NM(272), SITE(36939), t59634, uint32_t(9)); }); });
(void)({ const Value t59635 = get(own8_29342, NM(146), SITE(36940)); ({ const Value t59636[] = {self, x_29403, y_29404, r_29405, a2_29406, b_29407, q2_29408}; invoke(t59635, NM(272), SITE(36941), t59636, uint32_t(7)); }); });
return undefined;
}
// h4 96210
double f3557(double o_29894, double top2_29816, double o0_29813) { 
return (top2_29816 + ((o_29894 - o0_29813) * 0.055));
}
// function 98335
Value w3643(const Call& c) { (void)c;     Value q2_30340 = c[0]; 
return Value((Jround((num(get(q2_30340, NM(598), SITE(38330))) * 2.0)) / 2.0));
}
// H5 98769
Value f3716(Value x_30754, double b_30755, Value ground4_30732, Value off3_30731, Value sg_30735, Value M6_30736, Value cols_30737, Value sc_30727, Value out7_30729) { 
Value p_30756 = f3714(x_30754, cols_30737, sc_30727, M6_30736, sg_30735, out7_30729);
return ({ const Value t61982[] = {p_30756, ({ Value t61984 = ({ const Value t61983[] = {p_30756}; call(off3_30731, undefined, t61983, uint32_t(1)); }); add(t61984, Value((num(sg_30735) * b_30755))); }), Value((num(M6_30736) - (num(sg_30735) * num(x_30754))))}; call(ground4_30732, undefined, t61982, uint32_t(3)); });
}
// frameOf 99015
double f3747(Value time_30933, Value die2_30934, Value cheer_30935) { 
double t_30936 = ({ double t62167 = (num(time_30933) * (0.45 + (0.5 * num(die2_30934)))); (t62167 + (num(die2_30934) * 37.0)); }); double k_30937 = std::floor(t_30936); double r_30938 = Jmod(std::fabs((std::sin(((k_30937 * 12.9898) + (num(die2_30934) * 78.233))) * 43758.5453)), 1.0);
if ((r_30938 > (0.1 + (0.86 * num(cheer_30935))))) {
return 0.0;
}
double q2_30939 = Jmod((r_30938 * 7.3), 1.0);
return ((q2_30939 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t62168 = (num(time_30933) * (3.2 + (2.2 * num(die2_30934)))); (t62168 + (num(die2_30934) * 9.0)); })), 2.0)));
}
// full 101787
Value f3831(Value p_31473) { 
double q2_31474 = (({ double t63286 = ({ double t63284 = ({ Value t63282 = element(p_31473, 0.0); (num(t63282) * num(element(p_31473, 0.0))); }); (t63284 + ({ Value t63283 = element(p_31473, 1.0); (num(t63283) * num(element(p_31473, 1.0))); })); }); (t63286 + ({ Value t63285 = element(p_31473, 2.0); (num(t63285) * num(element(p_31473, 2.0))); })); }) + 1.0);
return ({ Arr* t63287 = array(3); spread(t63287, p_31473); t63287->push(Value(q2_31474)); t63287->push(Value(std::sqrt(q2_31474))); Value{t63287}; });
}
// eye2 102801
Value f4036(Value P14_32562, Value d_32563, Value y02_32564, Value y12_32565, Value x_32566, Value y_32567, double r_32568, Value col_32569) { Globals& G = *now_; if (missing(col_32569)) col_32569 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t64692 = P14_32562; ({ const Value t64693[] = {TX(166), d_32563, col_32569}; invoke(t64692, NM(217), SITE(40265), t64693, uint32_t(3)); }); });
if (truthy(({ const Value t64694[] = {P14_32562}; call(G.dim4_3171, undefined, t64694, uint32_t(1)); }))) {
{
(void)({ const Value t64695 = P14_32562; ({ const Value t64696[] = {d_32563, y02_32564, y12_32565, listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(0.85), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t64695, NM(1710), SITE(40266), t64696, uint32_t(4)); }); });
if (truthy(r_32568)) {
{
(void)({ const Value t64697 = P14_32562; ({ const Value t64698[] = {({ const Value t64699[] = {x_32566, y_32567, Value(r_32568)}; call(G.ov_3163, undefined, t64699, uint32_t(3)); }), TX(1591), Value(0.8)}; invoke(t64697, NM(169), SITE(40267), t64698, uint32_t(3)); }); });
(void)({ const Value t64700 = P14_32562; ({ const Value t64701[] = {({ const Value t64702[] = {x_32566, y_32567, Value(r_32568)}; call(G.ov_3163, undefined, t64702, uint32_t(3)); }), Value(0.6), TX(2304), Value(0.7)}; invoke(t64700, NM(1709), SITE(40268), t64701, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t64703 = P14_32562; ({ const Value t64704[] = {d_32563, Value(0.8), TX(1408), Value(0.85)}; invoke(t64703, NM(1709), SITE(40269), t64704, uint32_t(4)); }); });
return undefined;
}
// function 127089
Value w4157(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33261 = c[0]; 
for (Walk t66607(listed({Value((-1.0)), Value(1.0)})); t66607.next();) { Value d_33262 = t66607.now();
{
(void)({ const Value t66608 = p2_33261; ({ const Value t66609[] = {glue({TX(2482), Value((num(d_33262) * 0.06)), TX(2483), Value((num(d_33262) * 0.1)), TX(2484), Value((num(d_33262) * 0.1)), TX(2485)}), Value(0.0), TX(2486), Value(0.013)}; invoke(t66608, NM(755), SITE(41222), t66609, uint32_t(4)); }); });
(void)({ const Value t66610 = p2_33261; ({ const Value t66611[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_33262) * 0.05)), Value((-0.12))})}), TX(2486), Value(0.012)}; invoke(t66610, NM(156), SITE(41223), t66611, uint32_t(3)); }); });
}
}
(void)({ const Value t66612 = p2_33261; ({ const Value t66613[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(2486), Value(0.009)}; invoke(t66612, NM(156), SITE(41224), t66613, uint32_t(3)); }); });
(void)({ const Value t66614 = p2_33261; ({ const Value t66615[] = {Value(0.0), Value(0.0), Value(0.015), TX(2487), G.INK6_3773, Value(0.003)}; invoke(t66614, NM(80), SITE(41225), t66615, uint32_t(6)); }); });
return undefined;
}
// pane8 130758
Value w4182(const Call& c) { Globals& G = *now_; (void)c;     Value x_33486 = c[0]; Value w_33487 = c[1]; const Value t67145 = c[2]; needObject(t67145); Value k_33488 = get(t67145, NM(107), SITE(41521)); Value cx_33489 = get(t67145, NM(1027), SITE(41522)); Value cy_33490 = get(t67145, NM(1026), SITE(41523)); Value dark4_33491 = get(t67145, NM(179), SITE(41524)); Value side7_33492 = get(t67145, NM(77), SITE(41525)); 
Value u_33493 = get(w_33487, NM(93), SITE(41526)); Value h4_33494 = get(w_33487, NM(1127), SITE(41527));
if ((less(h4_33494, Value(0.28), 0) || !equal(get(w_33487, NM(9), SITE(41528)), TX(2523)))) {
return undefined;
}
Value s2_33495 = get(w_33487, NM(72), SITE(41529)); Value g_33496 = ({ const Value t67146[] = {Value(((num(u_33493) - 0.02) / 0.16))}; call(G.ease10_3890, undefined, t67146, uint32_t(1)); }); Value stars_33497 = ({ Arr* t67147 = array(3); t67147->push(listed({Value(({ double t67148 = (num(side7_33492) * 26.0); (t67148 + (num(element(s2_33495, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_33495, 1.0)) * 5.0))), Value(1.0)})); spread(t67147, (less(h4_33494, Value(0.5), 1) ? listed({listed({Value(({ double t67149 = ((-num(side7_33492)) * 20.0); (t67149 + (num(element(s2_33495, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_33495, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t67147, (less(h4_33494, Value(0.8), 1) ? listed({listed({Value((num(element(s2_33495, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t67147}; }); Value pale2_33498 = ({ const Value t67150[] = {Value(225.0), Value(120.0), dark4_33491}; call(G.mix14_3889, undefined, t67150, uint32_t(3)); });
if (less(g_33496, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t67151 = TX(70); set(x_33486, NM(130), t67151, SITE(41530)); t67151; });
(void)({ const Value t67152 = stars_33497; ({ const Value t67153[] = {Value(function(w4184, "", 2, {h4_33494, g_33496, s2_33495, pale2_33498, x_33486, k_33488, cx_33489, cy_33490}, 2))}; invoke(t67152, NM(12), SITE(41531), t67153, uint32_t(1)); }); });
if ((less(h4_33494, Value(0.45), 1) && less(u_33493, Value(1.6), 0))) {
{
(void)({ const Value t67154 = glue({TX(73), pale2_33498, TX(25), add(pale2_33498, Value(8.0)), TX(25), add(pale2_33498, Value(12.0)), TX(2524)}); set(x_33486, NM(49), t67154, SITE(41532)); t67154; });
{ double i_33527 = 0.0;
for (; (i_33527 < 34.0); (i_33527 = (i_33527 + 1.0))) {
{
double t_33528 = ({ double t67157 = (num(u_33493) - 0.05); (t67157 - (0.05 * num(({ const Value t67156[] = {Value((i_33527 + 60.0))}; call(G.rand_3894, undefined, t67156, uint32_t(1)); })))); }); const Value t67159 = listOf(element(stars_33497, ({ double t67158 = i_33527; Jmod(t67158, num(lengthOf(stars_33497, SITE(41533)))); }))); Value a2_33529 = element(t67159, 0.0); Value b_33530 = element(t67159, 1.0);
if ((t_33528 < 0.0)) {
continue;
}
Value X_33531 = ({ Value t67162 = add(a2_33529, Value(((num(({ const Value t67160[] = {Value(i_33527)}; call(G.rand_3894, undefined, t67160, uint32_t(1)); })) - 0.5) * 26.0))); add(t67162, Value((((num(({ const Value t67161[] = {Value((i_33527 + 9.0))}; call(G.rand_3894, undefined, t67161, uint32_t(1)); })) - 0.5) * 90.0) * t_33528))); }); double Y_33532 = (num(({ Value t67165 = add(b_33530, Value(((num(({ const Value t67163[] = {Value((i_33527 + 5.0))}; call(G.rand_3894, undefined, t67163, uint32_t(1)); })) - 0.3) * 14.0))); add(t67165, Value(((20.0 + (60.0 * num(({ const Value t67164[] = {Value((i_33527 + 12.0))}; call(G.rand_3894, undefined, t67164, uint32_t(1)); })))) * t_33528))); })) - ((320.0 * t_33528) * t_33528)); double r_33533 = ((0.22 + (0.5 * num(({ const Value t67166[] = {Value((i_33527 + 20.0))}; call(G.rand_3894, undefined, t67166, uint32_t(1)); })))) * (1.0 + (1.6 * t_33528))); double q2_33534 = ({ double t67168 = i_33527; (t67168 + (t_33528 * (8.0 + (20.0 * num(({ const Value t67167[] = {Value((i_33527 + 30.0))}; call(G.rand_3894, undefined, t67167, uint32_t(1)); })))))); });
if ((Y_33532 < (-60.0))) {
continue;
}
const Value t67169 = listOf(f4183(X_33531, Value(Y_33532), cx_33489, k_33488, cy_33490)); Value c2_33535 = element(t67169, 0.0); Value d_33536 = element(t67169, 1.0);
(void)({ const Value t67170 = x_33486; invoke(t67170, NM(132), SITE(41534), nullptr, uint32_t(0)); });
{ double n3_33537 = 0.0;
for (; (n3_33537 < 3.0); (n3_33537 = (n3_33537 + 1.0))) {
(void)({ const Value t67172 = x_33486; const Value t67173 = element(t67172, (truthy(n3_33537) ? TX(87) : TX(88))); ({ const Value t67174[] = {add(c2_33535, Value(((std::cos((q2_33534 + (n3_33537 * 2.1))) * r_33533) * num(k_33488)))), add(d_33536, Value(({ double t67175 = ((std::sin((q2_33534 + (n3_33537 * 2.1))) * r_33533) * num(k_33488)); (t67175 * (truthy(n3_33537) ? 1.0 : 0.6)); })))}; call(t67173, t67172, t67174, uint32_t(2)); }); });
} }
(void)({ const Value t67176 = x_33486; invoke(t67176, NM(137), SITE(41535), nullptr, uint32_t(0)); });
(void)({ const Value t67177 = x_33486; invoke(t67177, NM(134), SITE(41536), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 135480
Value w4225(const Call& c) { (void)c;   const Value n3_33733 = c.fn->held_()[0]; const Value left_33731 = c.fn->held_()[1];  Value q3_33739 = c[0]; 
return Value(({ double t67623 = (num(element(n3_33733, get(q3_33739, NM(46), SITE(41792)))) * 2.0); less(Value(t67623), lengthOf(left_33731, SITE(41793)), 1); }));
}
// function 139129
Value w4253(const Call& c) { (void)c;   Box* bodily_33884 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_33925 = c.fn->held_()[1]; Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_33940 = c[0]; 
return ({ const bool t67872 = f4313(x2_33940, FAULTS2_33826); t67872 ? Value(t67872) : ({ const Value t67871 = ({ const Value t67870 = get(b_33925, NM(606), SITE(42083)); !truthy(t67870) ? t67870 : Value(!truthy(f4302(b_33925))); }); !truthy(t67871) ? t67871 : Value(equal(get(element(FAULTS2_33826->v, get(x2_33940, NM(154), SITE(42084))), NM(1693), SITE(42085)), TX(235))); }); });
}
// ok 139360
Value w4350(const Call& c) { (void)c;      
return Value(true);
}
// phorn 140086
Value w4419(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_34393 = c.fn->held_()[0];   
return (truthy(get(({ const Value t69275[] = {get(car3_34393, NM(753), SITE(43376))}; call(G.hornAt_4238, undefined, t69275, uint32_t(1)); }), NM(1935), SITE(43377))) ? glue({TX(2860)}) : glue({TX(2861)}));
}
// weekStart 140236
Value f4431(Value s2_34475) { Globals& G = *now_; 
(void)({ const double t69530 = G.EVENINGS_4127; set(s2_34475, NM(1849), Value(t69530), SITE(43594)); t69530; });
(void)({ const double t69531 = 0.0; set(s2_34475, NM(1887), Value(t69531), SITE(43595)); t69531; });
(void)({ const bool t69533 = ({ const bool t69532 = false; set(s2_34475, NM(1889), Value(t69532), SITE(43596)); t69532; }); set(s2_34475, NM(1888), Value(t69533), SITE(43597)); t69533; });
Value now3_34476 = ({ const Value t69534[] = {s2_34475}; call(G.stamp2_4225, undefined, t69534, uint32_t(1)); }); Value t_34477 = ({ const Value t69535[] = {s2_34475}; call(G.tier_4272, undefined, t69535, uint32_t(1)); });
for (Walk t69536(get(s2_34475, NM(1363), SITE(43598))); t69536.next();) { Value c2_34481 = t69536.now();
if (truthy(({ const Value t69537 = get(c2_34481, NM(892), SITE(43599)); !truthy(t69537) ? t69537 : Value(less(get(c2_34481, NM(892), SITE(43600)), now3_34476, 2)); }))) {
{
(void)({ const double t69538 = 0.0; set(c2_34481, NM(892), Value(t69538), SITE(43601)); t69538; });
if (truthy(get(c2_34481, NM(1765), SITE(43602)))) {
{
(void)({ const Value t69539[] = {s2_34475, get(c2_34481, NM(1765), SITE(43603))}; call(G.note_4199, undefined, t69539, uint32_t(2)); });
(void)({ const Value t69540 = null; set(c2_34481, NM(1765), t69540, SITE(43604)); t69540; });
}
}
}
}
}
(void)({ const Value t69543 = ({ const Value t69541 = get(s2_34475, NM(1654), SITE(43605)); ({ const Value t69542[] = {Value(function(w4432, "", 1, {now3_34476}, 2))}; invoke(t69541, NM(4), SITE(43606), t69542, uint32_t(1)); }); }); set(s2_34475, NM(1654), t69543, SITE(43607)); t69543; });
Value can5_34478 = ({ const Value t69548 = ({ const Value t69546 = ({ const Value t69544 = global(NM(2), SITE(43608)); ({ const Value t69545[] = {G.CARS3_4143}; invoke(t69544, NM(415), SITE(43609), t69545, uint32_t(1)); }); }); ({ const Value t69547[] = {Value(function(w4433, "", 1, {t_34477}, 2))}; invoke(t69546, NM(4), SITE(43610), t69547, uint32_t(1)); }); }); ({ const Value t69549[] = {global(NM(1012), SITE(43611))}; invoke(t69548, NM(41), SITE(43612), t69549, uint32_t(1)); }); });
double guard2_34479 = 0.0;
while ((less(lengthOf(get(s2_34475, NM(1654), SITE(43613)), SITE(43614)), Value(5.0), 0) && (({ const double t69550 = guard2_34479; guard2_34479 = (t69550 + 1.0); t69550; }) < 20.0))) {
{
Box* i_34484 = box(({ const Value t69551[] = {s2_34475, can5_34478}; call(G.pick4_4137, undefined, t69551, uint32_t(2)); }));
if (truthy(({ const Value t69552[] = {s2_34475, Value(0.45)}; call(G.hit_4139, undefined, t69552, uint32_t(2)); }))) {
(void)(i_34484->v = ({ const Value t69553[] = {s2_34475, ({ const Value t69554 = can5_34478; ({ const Value t69555[] = {Value(function(w4434, "", 1, {t_34477}, 2))}; invoke(t69554, NM(4), SITE(43615), t69555, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t69553, uint32_t(2)); }));
}
if (({ Value t69558 = lengthOf(({ const Value t69556 = get(s2_34475, NM(1654), SITE(43616)); ({ const Value t69557[] = {Value(function(w4435, "", 1, {Value(reinterpret_cast<uint64_t>(i_34484), 0)}, 2))}; invoke(t69556, NM(4), SITE(43617), t69557, uint32_t(1)); }); }), SITE(43618)); less(t69558, Value((1.0 + double((guard2_34479 > 12.0)))), 0); })) {
(void)({ const Value t69559 = get(s2_34475, NM(1654), SITE(43619)); ({ const Value t69560[] = {f4429(s2_34475, i_34484->v, undefined)}; invoke(t69559, NM(5), SITE(43620), t69560, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t69561 = get(s2_34475, NM(1654), SITE(43621)); ({ const Value t69562[] = {Value(function(w4436, "", 1, {s2_34475}, 2))}; invoke(t69561, NM(8), SITE(43622), t69562, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_34475, NM(1363), SITE(43623)), SITE(43624))))) {
(void)({ Value t69565 = get(s2_34475, NM(1654), SITE(43625)); ({ const Value t69564 = f4429(s2_34475, ({ const Value t69563[] = {s2_34475, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_4137, undefined, t69563, uint32_t(2)); }), Value(0.7)); put(t69565, Value(0.0), t69564); t69564; }); });
}
(void)({ const Value t69579 = ({ const Value t69577 = ({ const Value t69575 = ({ const Value t69573 = ({ const Value t69566[] = {s2_34475, ({ const Value t69571 = ({ const Value t69569 = ({ const Value t69567 = global(NM(2), SITE(43626)); ({ const Value t69568[] = {G.CARS3_4143}; invoke(t69567, NM(415), SITE(43627), t69568, uint32_t(1)); }); }); ({ const Value t69570[] = {global(NM(1012), SITE(43628))}; invoke(t69569, NM(41), SITE(43629), t69570, uint32_t(1)); }); }); ({ const Value t69572[] = {Value(function(w4437, "", 1, {t_34477, s2_34475}, 2))}; invoke(t69571, NM(4), SITE(43630), t69572, uint32_t(1)); }); })}; call(G.shuffle_4140, undefined, t69566, uint32_t(2)); }); ({ const Value t69574[] = {Value(0.0), Value(3.0)}; invoke(t69573, NM(187), SITE(43631), t69574, uint32_t(2)); }); }); ({ const Value t69576[] = {Value(function(w4438, "", 2, {}, 2))}; invoke(t69575, NM(21), SITE(43632), t69576, uint32_t(1)); }); }); ({ const Value t69578[] = {Value(function(w4439, "", 1, {}, 2))}; invoke(t69577, NM(41), SITE(43633), t69578, uint32_t(1)); }); }); set(s2_34475, NM(1896), t69579, SITE(43634)); t69579; });
if ((!truthy(lengthOf(get(s2_34475, NM(1363), SITE(43635)), SITE(43636))) && !truthy(({ const Value t69580 = get(s2_34475, NM(1896), SITE(43637)); ({ const Value t69581[] = {Value(function(w4440, "", 1, {}, 2))}; invoke(t69580, NM(8), SITE(43638), t69581, uint32_t(1)); }); })))) {
(void)({ const Value t69582 = get(s2_34475, NM(1896), SITE(43639)); ({ const Value t69583[] = {made(SHAPE(693), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t69582, NM(942), SITE(43640), t69583, uint32_t(1)); }); });
}
{
Value l_34493 = ({ const Value t69584 = G.lands2_4273; ({ const Value t69585[] = {Value(function(w4441, "", 1, {}, 2))}; invoke(t69584, NM(4), SITE(43641), t69585, uint32_t(1)); }); });
(void)({ const Value t69589 = ({ const Value t69588 = element(l_34493, ({ double t69587 = ({ double t69586 = (num(get(s2_34475, NM(368), SITE(43642))) * 2.0); (t69586 + (less(get(s2_34475, NM(1789), SITE(43643)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t69587, num(lengthOf(l_34493, SITE(43644)))); })); truthy(t69588) ? t69588 : TX(12); }); set(s2_34475, NM(1420), t69589, SITE(43645)); t69589; });
}
if (!(equal(get(s2_34475, NM(368), SITE(43646)), Value(1.0)) && equal(get(s2_34475, NM(1789), SITE(43647)), Value(1.0)))) {
(void)({ const Value t69591 = ({ const Value t69590[] = {s2_34475}; call(G.jobsNow_4269, undefined, t69590, uint32_t(1)); }); set(s2_34475, NM(385), t69591, SITE(43648)); t69591; });
}
(void)({ const Value t69592 = f4443(s2_34475); set(s2_34475, NM(1825), t69592, SITE(43649)); t69592; });
(void)({ const Value t69593 = f4446(s2_34475); set(s2_34475, NM(1897), t69593, SITE(43650)); t69593; });
if (truthy(({ const bool t69596 = (((!truthy(lengthOf(get(s2_34475, NM(1816), SITE(43651)), SITE(43652))) && less(lengthOf(get(s2_34475, NM(1817), SITE(43653)), SITE(43654)), Value(2.0), 0)) && less(get(s2_34475, NM(1898), SITE(43655)), now3_34476, 2)) && ({ Value t69594 = get(s2_34475, NM(1789), SITE(43656)); less(t69594, Value((G.LAST_RACE_4179 - 3.0)), 0); })); !t69596 ? Value(t69596) : ({ const Value t69595[] = {s2_34475, Value((0.1 + (num(get(s2_34475, NM(18), SITE(43657))) / 250.0)))}; call(G.hit_4139, undefined, t69595, uint32_t(2)); }); }))) {
(void)({ const Value t69597 = f4447(s2_34475); set(s2_34475, NM(1816), t69597, SITE(43658)); t69597; });
} else {
if (truthy(({ const Value t69599 = lengthOf(get(s2_34475, NM(1816), SITE(43659)), SITE(43660)); !truthy(t69599) ? t69599 : ({ const Value t69598[] = {s2_34475, Value(0.4)}; call(G.hit_4139, undefined, t69598, uint32_t(2)); }); }))) {
(void)({ const Value t69600 = Value(array()); set(s2_34475, NM(1816), t69600, SITE(43661)); t69600; });
}
}
if (truthy(({ const bool t69602 = (!truthy(get(s2_34475, NM(735), SITE(43662))) && less(get(s2_34475, NM(1789), SITE(43663)), Value(1.0), 1)); !t69602 ? Value(t69602) : ({ const Value t69601[] = {s2_34475, Value(0.33)}; call(G.hit_4139, undefined, t69601, uint32_t(2)); }); }))) {
(void)({ const Value t69603 = f4453(s2_34475); set(s2_34475, NM(735), t69603, SITE(43664)); t69603; });
}
Value cz_34480 = get(get(s2_34475, NM(1815), SITE(43665)), NM(1953), SITE(43666));
if (truthy(({ const Value t69604 = cz_34480; !truthy(t69604) ? t69604 : Value(less(cz_34480, now3_34476, 2)); }))) {
{
(void)eraseName(get(s2_34475, NM(1815), SITE(43667)), NM(1953));
if (truthy(({ const Value t69605[] = {s2_34475, Value(0.67)}; call(G.hit_4139, undefined, t69605, uint32_t(2)); }))) {
{
(void)f4379(s2_34475, Value(550.0), TX(2595));
(void)({ const Value t69606[] = {s2_34475, TX(2923)}; call(G.note_4199, undefined, t69606, uint32_t(2)); });
}
} else {
(void)({ const Value t69607[] = {s2_34475, TX(2924), TX(2574)}; call(G.note_4199, undefined, t69607, uint32_t(3)); });
}
}
}
if (truthy(element(G.T3_4148, (-11.0)))) {
(void)({ const Value t69608 = G.W5_4348; ({ const Value t69609[] = {s2_34475}; invoke(t69608, NM(1789), SITE(43668), t69609, uint32_t(1)); }); });
}
return undefined;
}
// function 140254
Value w4435(const Call& c) { (void)c;   Box* i_34484 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_34486 = c[0]; 
return Value(({ Value t69611 = get(get(l_34486, NM(898), SITE(43672)), NM(78), SITE(43673)); equal(t69611, i_34484->v); }));
}
// under9 142847
Value f4601(Value p2_35014, double x02_35008, double W6_35006, double g_35017, Value A3_35004, double S37_35005) { 
return ({ const Value t71836 = p2_35014; ({ const Value t71837[] = {Value((x02_35008 + (W6_35006 / 2.0))), Value(g_35017), Value(((num(lengthOf(A3_35004, SITE(45875))) * S37_35005) * 0.52)), Value(0.008), TX(3476), Value(0.0)}; invoke(t71836, NM(586), SITE(45876), t71837, uint32_t(6)); }); });
}
// ground3 143268
Value f4661(Value x_35240, Value V3_35241, Value P14_35242, Value s2_35243, Value p_35244, Value R3_35245) { Globals& G = *now_; 
const Value t72222 = V3_35241; needObject(t72222); Value k_35246 = get(t72222, NM(107), SITE(46092)); Value X_35247 = get(t72222, NM(76), SITE(46093)); Value g_35248 = get(t72222, NM(33), SITE(46094)); Value w_35249 = get(t72222, NM(32), SITE(46095)); Value h4_35250 = get(t72222, NM(155), SITE(46096)); const Value t72223 = listOf(get(P14_35242, NM(346), SITE(46097))); Value a2_35251 = element(t72223, 0.0); Value b_35252 = element(t72223, 1.0);
Value G14_35253 = ({ const Value t72224 = x_35240; ({ const Value t72225[] = {Value(0.0), g_35248, Value(0.0), h4_35250}; invoke(t72224, NM(225), SITE(46098), t72225, uint32_t(4)); }); });
(void)({ const Value t72226 = G14_35253; ({ const Value t72227[] = {Value(0.0), TX(3567)}; invoke(t72226, NM(226), SITE(46099), t72227, uint32_t(2)); }); });
(void)({ const Value t72228 = G14_35253; ({ const Value t72229[] = {Value(0.5), TX(3568)}; invoke(t72228, NM(226), SITE(46100), t72229, uint32_t(2)); }); });
(void)({ const Value t72230 = G14_35253; ({ const Value t72231[] = {Value(1.0), TX(3569)}; invoke(t72230, NM(226), SITE(46101), t72231, uint32_t(2)); }); });
(void)({ const Value t72232 = G14_35253; set(x_35240, NM(49), t72232, SITE(46102)); t72232; });
(void)({ const Value t72233 = x_35240; ({ const Value t72234[] = {Value(0.0), g_35248, w_35249, Value((num(h4_35250) - num(g_35248)))}; invoke(t72233, NM(235), SITE(46103), t72234, uint32_t(4)); }); });
{ double n3_35255 = double(i32(((num(w_35249) * (num(h4_35250) - num(g_35248))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t72236 = n3_35255; n3_35255 = (t72236 - 1.0); t72236; })); ) {
{
(void)({ const Value t72238 = ({ Value t72237 = listed({TX(3570), TX(3571), TX(3572)}); element(t72237, Jmod(n3_35255, 3.0)); }); set(x_35240, NM(49), t72238, SITE(46104)); t72238; });
double r_35256 = (0.6 + (num(call(R3_35245, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t72239 = x_35240; ({ const Value t72240[] = {Value((num(call(R3_35245, undefined, nullptr, uint32_t(0))) * num(w_35249))), ({ Value t72242 = add(g_35248, Value((0.16 * num(k_35246)))); add(t72242, Value(({ Value t72241 = call(R3_35245, undefined, nullptr, uint32_t(0)); (num(t72241) * (num(h4_35250) - num(g_35248))); }))); }), Value((r_35256 * 1.7)), Value(r_35256)}; invoke(t72239, NM(235), SITE(46105), t72240, uint32_t(4)); }); });
}
} }
{ double n3_35257 = 0.0;
for (; (n3_35257 < 16.0); (n3_35257 = (n3_35257 + 1.0))) {
{
(void)({ const Value t72244 = glue({TX(73), Value(double(i32((120.0 + (num(call(R3_35245, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(25), Value(double(i32((108.0 + (num(call(R3_35245, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(3573)}); set(x_35240, NM(49), t72244, SITE(46106)); t72244; });
(void)({ const Value t72245 = x_35240; invoke(t72245, NM(132), SITE(46107), nullptr, uint32_t(0)); });
(void)({ const Value t72246 = x_35240; ({ const Value t72247[] = {Value((num(call(R3_35245, undefined, nullptr, uint32_t(0))) * num(w_35249))), add(g_35248, Value(((0.3 + (num(call(R3_35245, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_35246)))), Value(((0.02 + (num(call(R3_35245, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_35246))), Value(((0.015 + (num(call(R3_35245, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_35246))), call(R3_35245, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU65_4365}; invoke(t72246, NM(133), SITE(46108), t72247, uint32_t(7)); }); });
(void)({ const Value t72248 = x_35240; invoke(t72248, NM(134), SITE(46109), nullptr, uint32_t(0)); });
}
} }

(void)({ double t72249 = (num(a2_35251) - 0.75); f4662(Value(t72249), 0.52, Value(function(w4664, "", 1, {}, 2)), 0.3, MISSING, p_35244, X_35247, g_35248, k_35246); });
(void)({ double t72250 = (num(a2_35251) - 1.35); f4662(Value(t72250), 0.95, Value(function(w4665, "", 1, {}, 2)), 1.2, MISSING, p_35244, X_35247, g_35248, k_35246); });
(void)({ Value t72251 = add(b_35252, Value(0.55)); f4662(t72251, 0.66, Value(function(w4666, "", 1, {}, 2)), (-0.7), MISSING, p_35244, X_35247, g_35248, k_35246); });
(void)({ Value t72252 = add(b_35252, Value(1.3)); f4662(t72252, 1.12, Value(function(w4667, "", 1, {}, 2)), MISSING, MISSING, p_35244, X_35247, g_35248, k_35246); });
if (equal(get(s2_35243, NM(2030), SITE(46110)), TX(1130))) {
(void)({ Value t72253 = add(b_35252, Value(0.95)); f4662(t72253, 0.4, Value(function(w4668, "", 1, {}, 2)), 1.1, MISSING, p_35244, X_35247, g_35248, k_35246); });
}
(void)(G14_35253 = ({ const Value t72254 = x_35240; ({ const Value t72255[] = {Value(0.0), g_35248, Value(0.0), add(g_35248, Value((0.16 * num(k_35246))))}; invoke(t72254, NM(225), SITE(46111), t72255, uint32_t(4)); }); }));
(void)({ const Value t72256 = G14_35253; ({ const Value t72257[] = {Value(0.0), TX(3574)}; invoke(t72256, NM(226), SITE(46112), t72257, uint32_t(2)); }); });
(void)({ const Value t72258 = G14_35253; ({ const Value t72259[] = {Value(1.0), TX(3575)}; invoke(t72258, NM(226), SITE(46113), t72259, uint32_t(2)); }); });
(void)({ const Value t72260 = G14_35253; set(x_35240, NM(49), t72260, SITE(46114)); t72260; });
(void)({ const Value t72261 = x_35240; ({ const Value t72262[] = {Value(0.0), g_35248, w_35249, Value((0.16 * num(k_35246)))}; invoke(t72261, NM(235), SITE(46115), t72262, uint32_t(4)); }); });
{ double n3_35274 = double(i32((num(w_35249) / 5.0)) | i32(0.0));
for (; truthy(({ const double t72264 = n3_35274; n3_35274 = (t72264 - 1.0); t72264; })); ) {
{
(void)({ const Value t72265 = (truthy(double(i32(n3_35274) & i32(1.0))) ? TX(3576) : TX(3577)); set(x_35240, NM(49), t72265, SITE(46116)); t72265; });
(void)({ const Value t72266 = x_35240; ({ const Value t72267[] = {Value((num(call(R3_35245, undefined, nullptr, uint32_t(0))) * num(w_35249))), ({ Value t72268 = add(g_35248, Value(2.0)); add(t72268, Value(((num(call(R3_35245, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_35246)))); }), Value(1.6), Value(1.0)}; invoke(t72266, NM(235), SITE(46117), t72267, uint32_t(4)); }); });
}
} }
(void)({ const Value t72269 = TX(3578); set(x_35240, NM(49), t72269, SITE(46118)); t72269; });
(void)({ const Value t72270 = x_35240; ({ const Value t72271[] = {Value(0.0), g_35248, w_35249, Value(1.0)}; invoke(t72270, NM(235), SITE(46119), t72271, uint32_t(4)); }); });
(void)({ const Value t72272 = p_35244; ({ const Value t72273[] = {({ const Value t72274[] = {a2_35251}; call(X_35247, undefined, t72274, uint32_t(1)); }), g_35248, Value(function(w4669, "", 1, {b_35252, a2_35251}, 2))}; invoke(t72272, NM(6), SITE(46120), t72273, uint32_t(3)); }); });
return undefined;
}
// planks 143335
Value f4672(Value p_35282, Value P14_35283, Value open10_35284) { 
const Value t72327 = listOf(get(P14_35283, NM(346), SITE(46143))); Value a2_35285 = element(t72327, 0.0); Value b_35286 = element(t72327, 1.0); double L2_35287 = (num(b_35286) - num(a2_35285)); double n3_35288 = 11.0; double w_35289 = (L2_35287 / n3_35288);
{ double i_35290 = 0.0;
for (; (i_35290 < n3_35288); (i_35290 = (i_35290 + 1.0))) {
if (!truthy(open10_35284)) {
(void)({ const Value t72329 = p_35282; ({ const Value t72330[] = {Value(((i_35290 * w_35289) + 0.006)), Value((-0.055)), Value((w_35289 - 0.012)), Value(0.052), ({ Value t72331 = listed({TX(3595), TX(3544), TX(3596)}); element(t72331, Jmod(i_35290, 3.0)); })}; invoke(t72329, NM(97), SITE(46144), t72330, uint32_t(5)); }); });
}
} }
(void)({ const Value t72332 = p_35282; ({ const Value t72333[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(2404)}; invoke(t72332, NM(97), SITE(46145), t72333, uint32_t(5)); }); });
(void)({ const Value t72334 = p_35282; ({ const Value t72335[] = {Value(L2_35287), Value((-0.06)), Value(0.05), Value(0.06), TX(2404)}; invoke(t72334, NM(97), SITE(46146), t72335, uint32_t(5)); }); });
return undefined;
}
Value w4672(const Call& c) { (void)c;  return Value(f4672(c[0], c[1], c[2])); }
// plan4 143753
Value f4678(Value i_35333, Value V3_35334, Value stage2_35335) { Globals& G = *now_; 
Value A3_35336 = element(G.ART_1119, i_35333); double left_35337 = ({ double t72428 = (-num(get(V3_35334, NM(1027), SITE(46244)))); (t72428 / num(get(V3_35334, NM(107), SITE(46245)))); }); Value n3_35339 = get(A3_35336, NM(507), SITE(46246)); Value W6_35340 = Value(array()); double cx_35342 = ({ double t72430 = ({ Value t72429 = element(get(stage2_35335, NM(2041), SITE(46247)), 0.0); (num(t72429) - num(get(V3_35334, NM(1027), SITE(46248)))); }); (t72430 / num(get(V3_35334, NM(107), SITE(46249)))); }); Value S37_35343 = made(SHAPE(755), {TX(2025)});
(void)f4680(TX(3610), Value(cx_35342), 0.0, TX(3488), ({ Obj* t72431 = object(2); t72431->put(NM(148), listed({Value(0.98), Value(1.6)})); copyInto(t72431, S37_35343); Value{t72431}; }), W6_35340);
(void)f4680(TX(620), Value((cx_35342 + 0.05)), 1.6, TX(3610), ({ Obj* t72432 = object(2); t72432->put(NM(148), listed({Value(0.29), Value(0.34)})); copyInto(t72432, S37_35343); Value{t72432}; }), W6_35340);
(void)f4680(TX(3611), Value((cx_35342 + 0.385)), 1.6, TX(3610), ({ Obj* t72433 = object(2); t72433->put(NM(148), listed({Value(0.29), Value(0.095)})); copyInto(t72433, S37_35343); Value{t72433}; }), W6_35340);
(void)f4680(TX(3491), Value((cx_35342 + 0.69)), 1.6, TX(3610), ({ Obj* t72434 = object(2); t72434->put(NM(148), listed({Value(0.27), Value(0.17)})); copyInto(t72434, S37_35343); Value{t72434}; }), W6_35340);
(void)f4680(TX(48), Value((cx_35342 + 1.1)), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.98), Value(1.2)})}), W6_35340);
double wl_35344 = ({ double t72436 = ({ Value t72435 = element(get(stage2_35335, NM(310), SITE(46250)), 0.0); (num(t72435) - num(get(V3_35334, NM(1027), SITE(46251)))); }); (t72436 / num(get(V3_35334, NM(107), SITE(46252)))); }); double wr_35345 = ({ double t72439 = ({ Value t72438 = ({ Value t72437 = element(get(stage2_35335, NM(310), SITE(46253)), 0.0); add(t72437, element(get(stage2_35335, NM(310), SITE(46254)), 2.0)); }); (num(t72438) - num(get(V3_35334, NM(1027), SITE(46255)))); }); (t72439 / num(get(V3_35334, NM(107), SITE(46256)))); }); double wx_35346 = (cx_35342 + 1.12); double room7_35347 = Jmax(0.42, Jmin(1.5, ((wl_35344 - 0.12) - wx_35346)));
(void)f4680(TX(3495), Value(wx_35346), 1.92, TX(1059), made(SHAPE(184), {listed({Value(room7_35347), Value(0.92)})}), W6_35340);
(void)f4680(TX(3612), Value(wx_35346), 1.87, TX(1059), made(SHAPE(184), {listed({Value(room7_35347), Value(0.05)})}), W6_35340);
(void)f4680(TX(891), Value(((wx_35346 + (room7_35347 * 0.5)) - 0.18)), 1.92, TX(3612), made(SHAPE(184), {listed({Value(0.36), Value(0.32)})}), W6_35340);
(void)({ double t72446 = ({ double t72442 = ({ double t72441 = ({ Value t72440 = get(V3_35334, NM(799), SITE(46257)); (num(t72440) - num(element(get(stage2_35335, NM(310), SITE(46258)), 1.0))); }); (t72441 - num(element(get(stage2_35335, NM(310), SITE(46259)), 3.0))); }); (t72442 / num(get(V3_35334, NM(107), SITE(46260)))); }); f4680(TX(1503), Value(wl_35344), t72446, TX(1059), ({ Obj* t72443 = object(2); t72443->put(NM(148), listed({Value(({ Value t72444 = element(get(stage2_35335, NM(310), SITE(46261)), 2.0); (num(t72444) / num(get(V3_35334, NM(107), SITE(46262)))); })), Value(({ Value t72445 = element(get(stage2_35335, NM(310), SITE(46263)), 3.0); (num(t72445) / num(get(V3_35334, NM(107), SITE(46264)))); }))})); copyInto(t72443, S37_35343); Value{t72443}; }), W6_35340); });
(void)({ double t72447 = Jmax((wr_35345 + 0.1), num(add(n3_35339, Value(0.28)))); f4680(TX(3613), Value(t72447), 2.3, TX(1059), made(SHAPE(184), {listed({Value(0.62), Value(0.42)})}), W6_35340); });
(void)({ double t72448 = (Jmax((wr_35345 + 0.1), num(add(n3_35339, Value(0.28)))) + 0.1); f4680(TX(3614), Value(t72448), 1.86, TX(1059), made(SHAPE(184), {listed({Value(0.3), Value(0.32)})}), W6_35340); });
(void)({ Value t72449 = add(n3_35339, Value(0.3)); f4680(TX(3615), t72449, 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.34), Value(0.8)})}), W6_35340); });
(void)({ Value t72451 = add(n3_35339, Value(0.7)); f4680(TX(778), t72451, 0.0, TX(3488), ({ Obj* t72450 = object(3); t72450->put(NM(148), listed({Value(0.62), Value(1.13)})); t72450->put(NM(1345), Value(1.0)); copyInto(t72450, S37_35343); Value{t72450}; }), W6_35340); });
(void)({ Value t72453 = add(n3_35339, Value(1.52)); f4680(TX(1212), t72453, 1.64, TX(1059), ({ Obj* t72452 = object(2); t72452->put(NM(148), listed({Value(0.34), Value(0.34)})); copyInto(t72452, S37_35343); Value{t72452}; }), W6_35340); });
(void)({ Value t72455 = add(n3_35339, Value(1.62)); f4680(TX(3616), t72455, 0.0, TX(3488), ({ Obj* t72454 = object(3); t72454->put(NM(148), listed({Value(0.64), Value(1.4)})); t72454->put(NM(1345), Value(1.0)); copyInto(t72454, S37_35343); Value{t72454}; }), W6_35340); });
(void)({ Value t72456 = add(n3_35339, Value(1.98)); f4680(TX(3617), t72456, 1.72, TX(1059), made(SHAPE(184), {listed({Value(0.42), Value(0.3)})}), W6_35340); });
(void)({ Value t72458 = add(n3_35339, Value(2.86)); f4680(TX(3509), t72458, 0.7, TX(1059), ({ Obj* t72457 = object(1); copyInto(t72457, S37_35343); Value{t72457}; }), W6_35340); });
(void)f4680(TX(1131), Value((cx_35342 + 1.2)), 1.0, TX(189), made(SHAPE(184), {listed({Value(0.0), Value(0.0)})}), W6_35340);
return made(SHAPE(756), {({ const Value t72459 = W6_35340; ({ const Value t72460[] = {Value(function(w4681, "", 1, {}, 2))}; invoke(t72459, NM(4), SITE(46265), t72460, uint32_t(1)); }); }), ({ const Value t72461 = global(NM(2), SITE(46266)); ({ const Value t72462[] = {({ const Value t72463 = W6_35340; ({ const Value t72464[] = {Value(function(w4682, "", 1, {}, 2))}; invoke(t72463, NM(41), SITE(46267), t72464, uint32_t(1)); }); })}; invoke(t72461, NM(1053), SITE(46268), t72462, uint32_t(1)); }); }), Value((num(get(A3_35336, NM(509), SITE(46269))) - 0.3)), add(n3_35339, Value(0.3)), Value((num(({ Value t72465 = get(A3_35336, NM(509), SITE(46270)); add(t72465, get(A3_35336, NM(507), SITE(46271))); })) / 2.0)), Value(left_35337), Value((left_35337 + ({ Value t72466 = get(V3_35334, NM(32), SITE(46272)); (num(t72466) / num(get(V3_35334, NM(107), SITE(46273)))); }))), add(n3_35339, Value(2.64)), Value(cx_35342)});
}
Value w4678(const Call& c) { (void)c;  return Value(f4678(c[0], c[1], c[2])); }
// function 146211
Value w4875(const Call& c) { Globals& G = *now_; (void)c;   const Value p_36002 = c.fn->held_()[0]; const Value X_35997 = c.fn->held_()[1]; const Value B8_36001 = c.fn->held_()[2]; const Value k_35996 = c.fn->held_()[3]; const Value P14_35993 = c.fn->held_()[4];  Value n3_36052 = c[0]; Value i_36053 = c[1]; 
return ({ Value t74378 = add(TX(3903), i_36053); f4870(t74378, (truthy(({ const Value t74376 = regex(TX(3954), ""); ({ const Value t74377[] = {n3_36052}; invoke(t74376, NM(186), SITE(47296), t74377, uint32_t(1)); }); })) ? G.shell4_4536 : (truthy(({ const Value t74374 = regex(TX(3953), "i"); ({ const Value t74375[] = {n3_36052}; invoke(t74374, NM(186), SITE(47295), t74375, uint32_t(1)); }); })) ? G.piston_4537 : (truthy(({ const Value t74372 = regex(TX(3952), "i"); ({ const Value t74373[] = {n3_36052}; invoke(t74372, NM(186), SITE(47294), t74373, uint32_t(1)); }); })) ? G.pinion_4538 : G.shaft_4539))), p_36002, X_35997, B8_36001, k_35996, P14_35993); });
}
// function 146227
Value w4883(const Call& c) { (void)c;   const Value p2_36061 = c.fn->held_()[0];  const Value t74401 = listOf(c[0]); Value q2_36062 = element(t74401, 0.0); Value c2_36063 = element(t74401, 1.0); Value n3_36064 = c[1]; 
(void)({ const Value t74402 = p2_36061; ({ const Value t74403[] = {Value((num(n3_36064) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(3967), TX(3968), Value(0.015)}; invoke(t74402, NM(97), SITE(47307), t74403, uint32_t(7)); }); });
(void)({ const Value t74404 = p2_36061; ({ const Value t74405[] = {Value(((num(n3_36064) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_36064, Value(2.0)) ? 0.11 : 0.05)), c2_36063, Value(0.0)}; invoke(t74404, NM(97), SITE(47308), t74405, uint32_t(6)); }); });
(void)({ const Value t74406 = p2_36061; ({ const Value t74407[] = {Value(((num(n3_36064) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(3778), Value(1.0), Value(0.004)}; invoke(t74406, NM(97), SITE(47309), t74407, uint32_t(7)); }); });
(void)({ const Value t74408 = p2_36061; ({ const Value t74409[] = {q2_36062, Value(((num(n3_36064) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(3888)}; invoke(t74408, NM(93), SITE(47310), t74409, uint32_t(5)); }); });
return undefined;
}
// function 146343
Value w4906(const Call& c) { (void)c;   const Value s2_35994 = c.fn->held_()[0];  Value p2_36101 = c[0]; 
(void)({ const Value t74573 = p2_36101; ({ const Value t74574[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t74573, NM(281), SITE(47393), t74574, uint32_t(3)); }); });
(void)({ const Value t74577 = listed({listed({TX(4012), Value(0.0), Value(0.0)}), listed({TX(4013), Value(0.02), Value(0.28)}), listed({({ Value t74576 = listed({TX(4014), TX(4015), TX(4016), TX(4017)}); element(t74576, Jmod(num(({ const Value t74575 = get(s2_35994, NM(2090), SITE(47394)); truthy(t74575) ? t74575 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t74578[] = {Value(function(w4907, "", 1, {p2_36101}, 2))}; invoke(t74577, NM(12), SITE(47395), t74578, uint32_t(1)); }); });
return undefined;
}
// extras3 146564
Value f4916(Value c2_36122, Value where_36123, Value at11_36124) { Globals& G = *now_; 
const Value t74622 = c2_36122; needObject(t74622); Value p_36125 = get(t74622, NM(571), SITE(47416)); Value P14_36126 = get(t74622, NM(601), SITE(47417)); Value V3_36127 = get(t74622, NM(2067), SITE(47418)); Value X_36128 = get(t74622, NM(76), SITE(47419)); Value s2_36129 = get(t74622, NM(81), SITE(47420)); Value t_36130 = get(t74622, NM(93), SITE(47421)); Value k_36131 = get(V3_36127, NM(107), SITE(47422));
if (truthy(get(P14_36126, NM(892), SITE(47423)))) {
return undefined;
}
if (equal(where_36123, TX(1059))) {
{
if (truthy(get(s2_36129, NM(2091), SITE(47424)))) {
(void)({ const Value t74623[] = {add(get(P14_36126, NM(99), SITE(47425)), Value(0.56)), Value(1.06), Value(function(w4917, "", 1, {}, 2))}; call(at11_36124, undefined, t74623, uint32_t(3)); });
}
if (truthy(get(s2_36129, NM(2092), SITE(47426)))) {
(void)({ const Value t74624[] = {add(get(get(get(P14_36126, NM(6), SITE(47427)), NM(2043), SITE(47428)), NM(0), SITE(47429)), Value(1.0)), Value(0.5), Value(function(w4919, "", 1, {}, 2))}; call(at11_36124, undefined, t74624, uint32_t(3)); });
}
if (truthy(get(s2_36129, NM(2085), SITE(47430)))) {
(void)({ const Value t74625[] = {Value((num(get(P14_36126, NM(99), SITE(47431))) - 0.4)), Value((G.HIGH7_4520 - 0.02)), Value(function(w4921, "", 1, {t_36130}, 2))}; call(at11_36124, undefined, t74625, uint32_t(3)); });
}
}
}
if (equal(where_36123, TX(645))) {
{
if (truthy(get(s2_36129, NM(1653), SITE(47432)))) {
(void)({ const Value t74626 = p_36125; ({ const Value t74627[] = {({ const Value t74628[] = {Value((num(get(P14_36126, NM(156), SITE(47433))) - 0.2))}; call(X_36128, undefined, t74628, uint32_t(1)); }), Value(({ Value t74629 = get(V3_36127, NM(33), SITE(47434)); (num(t74629) - (0.04 * num(k_36131))); })), Value(function(w4923, "", 1, {}, 2))}; invoke(t74626, NM(6), SITE(47435), t74627, uint32_t(3)); }); });
}
if (truthy(({ const Value t74630 = get(s2_36129, NM(2093), SITE(47436)); !truthy(t74630) ? t74630 : Value(!truthy(get(c2_36122, NM(304), SITE(47437)))); }))) {
{
double u_36143 = Jmod((num(t_36130) * 0.02), 1.0); Value a2_36144 = ({ const Value t74631[] = {Value((num(get(P14_36126, NM(37), SITE(47438))) - 0.3)), add(get(P14_36126, NM(264), SITE(47439)), Value(0.3)), Value(u_36143)}; call(G.mix23_4512, undefined, t74631, uint32_t(3)); });
(void)({ const Value t74632 = p_36125; ({ const Value t74633[] = {({ const Value t74634[] = {a2_36144}; call(X_36128, undefined, t74634, uint32_t(1)); }), get(V3_36127, NM(33), SITE(47440)), Value(function(w4924, "", 1, {t_36130}, 2))}; invoke(t74632, NM(6), SITE(47441), t74633, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t74635 = get(s2_36129, NM(2094), SITE(47442)); !truthy(t74635) ? t74635 : Value(!truthy(get(c2_36122, NM(304), SITE(47443)))); }))) {
(void)({ const Value t74636 = p_36125; ({ const Value t74637[] = {({ const Value t74638[] = {add(get(get(get(P14_36126, NM(6), SITE(47444)), NM(1414), SITE(47445)), NM(0), SITE(47446)), Value(0.8))}; call(X_36128, undefined, t74638, uint32_t(1)); }), Value(({ Value t74639 = get(V3_36127, NM(799), SITE(47447)); (num(t74639) - (num(get(P14_36126, NM(38), SITE(47448))) * num(k_36131))); })), Value(function(w4925, "", 1, {t_36130}, 2))}; invoke(t74636, NM(6), SITE(47449), t74637, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w4916(const Call& c) { (void)c;  return Value(f4916(c[0], c[1], c[2])); }
// function 147395
Value w4962(const Call& c) { (void)c;     Value p2_36263 = c[0]; 
return f4141(p2_36263, undefined);
}
// at 147589
Value w5004(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36383 = c.fn->held_()[0]; const bool v_36384 = truthy(c.fn->held_()[1]); const Value X_36387 = c.fn->held_()[2]; const Value P14_36382 = c.fn->held_()[3]; const double dead2_36386 = num(c.fn->held_()[4]); const Value d_36381 = c.fn->held_()[5];  Value t_36393 = c[0]; 
double dx_36394 = f5001(t_36393); Value m3_36395 = ({ Value t75288 = listed({listed({Value(0.0), get(G14_36383, NM(99), SITE(47789)), TX(48), made(SHAPE(813), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G14_36383, NM(99), SITE(47790))) - 0.1)), TX(48), made(SHAPE(455), {Value(1.0)})}), listed({Value((v_36384 ? 5.7 : 4.9)), add(X_36387, Value(0.2)), (v_36384 ? TX(1091) : TX(969)), made(SHAPE(171), {Value((-1.0))})}), listed({Value(9.4), add(X_36387, Value(0.2)), TX(743), made(SHAPE(171), {Value((-1.0))})})}); f4697(t_36393, TX(2701), t75288, Value(object())); }); Value helper2_36396 = (v_36384 ? null : ({ Value t75289 = listed({listed({Value(0.0), add(get(P14_36382, NM(264), SITE(47791)), Value(0.5)), TX(48)}), listed({Value(4.0), add(get(P14_36382, NM(264), SITE(47792)), Value(0.5)), TX(48)}), listed({Value(7.0), add(get(G14_36383, NM(507), SITE(47793)), Value(0.8)), TX(452)})}); f4697(t_36393, TX(4050), t75289, made(SHAPE(171), {Value((-1.0))})); }));
return made(SHAPE(814), {made(SHAPE(815), {Value(dx_36394), Value(less(t_36393, Value(4.5), 0)), Value((dx_36394 / num(get(get(G14_36383, NM(330), SITE(47794)), NM(97), SITE(47795))))), Value((dx_36394 / num(get(get(G14_36383, NM(330), SITE(47796)), NM(97), SITE(47797))))), Value(0.0), (v_36384 ? ({ const Value t75290[] = {t_36393, Value(5.9), Value(6.6)}; call(G.S19_4564, undefined, t75290, uint32_t(3)); }) : Value(0.0)), Value(!v_36384), Value(true), (v_36384 ? Value(0.0) : f5002(t_36393, dead2_36386)), Value(((!v_36384 || less(t_36393, Value(dead2_36386), 0)) ? (0.012 * std::sin((num(t_36393) * 40.0))) : 0.0))}), ({ const Value t75291 = listed({(truthy(get(m3_36395, NM(896), SITE(47798))) ? null : m3_36395), helper2_36396}); ({ const Value t75292[] = {global(NM(476), SITE(47799))}; invoke(t75291, NM(4), SITE(47800), t75292, uint32_t(1)); }); }), listed({({ const Value t75293[] = {d_36381, G14_36383, (v_36384 ? Value(0.0) : f5002(t_36393, dead2_36386)), Value(dx_36394)}; call(G.ghost_4589, undefined, t75293, uint32_t(4)); }), Value(function(w5005, "", 1, {Value(v_36384), t_36393, Value(dead2_36386), G14_36383, Value(dx_36394)}, 2))}), Value(function(w5006, "fx", 2, {t_36393, Value(v_36384), G14_36383, d_36381, Value(dx_36394), Value(dead2_36386)}, 2)), listed({Value(function(w5007, "", 1, {Value(v_36384), t_36393, G14_36383}, 2))})});
}
// function 148496
Value w5231(const Call& c) { (void)c;   const Value id_37209 = c.fn->held_()[0]; const Value q2_37213 = c.fn->held_()[1];  Value l_37215 = c[0]; 
return (equal(element(l_37215, 2.0), id_37209) ? listed({element(l_37215, 0.0), element(l_37215, 1.0), q2_37213}) : l_37215);
}
// function 149263
Value w5248(const Call& c) { (void)c;   const Value R3_37274 = c.fn->held_()[0];  Value v_37299 = c[0]; Value i_37300 = c[1]; 
return Value((num(v_37299) - num(element(get(R3_37274, NM(764), SITE(48791)), i_37300))));
}
// at 150934
Value w5269(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_37413 = c.fn->held_()[0]; const Value y_37406 = c.fn->held_()[1]; const Value back4_37409 = c.fn->held_()[2]; const Value a2_37403 = c.fn->held_()[3]; const Value q2_37402 = c.fn->held_()[4]; const Value kick_37408 = c.fn->held_()[5]; const Value c2_37398 = c.fn->held_()[6]; const Value G14_37401 = c.fn->held_()[7]; const Value d_37399 = c.fn->held_()[8]; const Value A3_37410 = c.fn->held_()[9]; const Value B8_37411 = c.fn->held_()[10]; const Value f3_37404 = c.fn->held_()[11];  Value t_37417 = c[0]; 
Value m3_37418 = (less(t_37417, D9_37413, 0) ? ({ const Value t77090 = y_37406; ({ const Value t77091[] = {Value(Jmin(num(t_37417), num(back4_37409)))}; invoke(t77090, NM(6), SITE(48974), t77091, uint32_t(1)); }); }) : made(SHAPE(831), {TX(2701), a2_37403, Value(1.0), (less(t_37417, add(D9_37413, Value(1.7)), 0) ? TX(922) : TX(969)), Value((num(t_37417) - num(D9_37413)))})); Value s2_37419 = ({ Obj* t77092 = object(7); t77092->put(NM(877), get(q2_37402, NM(877), SITE(48975))); t77092->put(NM(0), add(a2_37403, Value(1.0))); t77092->put(NM(85), Value((-1.0))); t77092->put(NM(84), (truthy(({ const Value t77093[] = {t_37417, add(kick_37408, Value(0.2)), add(kick_37408, Value(2.6))}; call(G.on10_4709, undefined, t77093, uint32_t(3)); })) ? get(q2_37402, NM(2140), SITE(48976)) : get(q2_37402, NM(433), SITE(48977)))); t77092->put(NM(93), t_37417); copyInto(t77092, (truthy(get(q2_37402, NM(474), SITE(48980))) ? made(SHAPE(95), {get(q2_37402, NM(474), SITE(48978)), get(q2_37402, NM(121), SITE(48979))}) : Value(0.0))); copyInto(t77092, (truthy(get(q2_37402, NM(631), SITE(48981))) ? made(SHAPE(247), {Value(1.0)}) : Value(0.0))); Value{t77092}; }); Value o_37420 = ({ const Value t77094[] = {q2_37402, c2_37398, t_37417, kick_37408}; call(G.props_4717, undefined, t77094, uint32_t(4)); }); Value z_37421 = ({ const Value t77095[] = {G14_37401, get(d_37399, NM(191), SITE(48982)), t_37417}; call(G.see2_4722, undefined, t77095, uint32_t(3)); });
if (truthy(({ const Value t77097 = ({ const Value t77096[] = {t_37417, A3_37410, D9_37413}; call(G.on10_4709, undefined, t77096, uint32_t(3)); }); !truthy(t77097) ? t77097 : m3_37418; }))) {
(void)({ const double t77098 = 1.0; set(m3_37418, NM(896), Value(t77098), SITE(48983)); t77098; });
}
return made(SHAPE(913), {made(SHAPE(914), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_37417) - num(kick_37408))) * 0.06))))}), ({ Arr* t77099 = array(3); spread(t77099, get(o_37420, NM(2050), SITE(48984))); t77099->push(s2_37419); spread(t77099, (truthy(({ const Value t77100 = m3_37418; !truthy(t77100) ? t77100 : Value(!truthy(get(m3_37418, NM(896), SITE(48985)))); })) ? listed({m3_37418}) : Value(array()))); Value{t77099}; }), get(o_37420, NM(508), SITE(48986)), get(z_37421, NM(423), SITE(48987)), ({ Arr* t77101 = array(3); spread(t77101, get(z_37421, NM(454), SITE(48988))); spread(t77101, (truthy(({ const Value t77102[] = {t_37417, A3_37410, B8_37411}; call(G.on10_4709, undefined, t77102, uint32_t(3)); })) ? listed({Value(function(w5270, "", 1, {f3_37404, d_37399}, 2))}) : Value(array()))); spread(t77101, get(o_37420, NM(330), SITE(48989))); Value{t77101}; })});
}
// function 151003
Value w5282(const Call& c) { (void)c;   const Value G14_37460 = c.fn->held_()[0]; const Value d_37458 = c.fn->held_()[1]; const Value t_37473 = c.fn->held_()[2];  Value p2_37482 = c[0]; 
return f5258(p2_37482, G14_37460, get(d_37458, NM(191), SITE(49077)), t_37473);
}
// function 151031
Value w5285(const Call& c) { (void)c;   const Value P14_37485 = c.fn->held_()[0];  Value p_37509 = c[0]; 
return ({ const Value t77265 = p_37509; ({ const Value t77266[] = {Value((num(get(P14_37485, NM(264), SITE(49125))) - 0.4)), Value(0.02), Value(function(w5286, "", 1, {}, 2))}; invoke(t77265, NM(404), SITE(49126), t77266, uint32_t(3)); }); });
}
// at 151111
Value w5312(const Call& c) { (void)c;   const Value G14_37563 = c.fn->held_()[0]; const Value small9_37569 = c.fn->held_()[1]; const Value who4_37570 = c.fn->held_()[2]; const Value a2_37565 = c.fn->held_()[3]; const Value d_37561 = c.fn->held_()[4]; const bool first3_37564 = truthy(c.fn->held_()[5]); const double stop2_37566 = num(c.fn->held_()[6]);  Value t_37573 = c[0]; 
double g_37574 = f5310(t_37573, stop2_37566); Value y_37575 = (less(t_37573, Value(5.0), 1) ? made(SHAPE(921), {TX(2701), ({ Value t77378 = get(G14_37563, NM(99), SITE(49219)); add(t77378, Value((truthy(small9_37569) ? 0.1 : 0.0))); }), Value(1.0), TX(772), Value((num(t_37573) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(926), {made(SHAPE(927), {Value(g_37574), Value((g_37574 / num(get(get(G14_37563, NM(330), SITE(49220)), NM(97), SITE(49221))))), Value((g_37574 / num(get(get(G14_37563, NM(330), SITE(49222)), NM(97), SITE(49223))))), Value(0.0), Value(true), Value((less(t_37573, Value(4.8), 0) ? 1.0 : 0.0)), Value((less(t_37573, Value(4.1), 0) ? (0.003 * std::sin((num(t_37573) * 90.0))) : 0.0))}), ({ Arr* t77379 = array(2); spread(t77379, (truthy(y_37575) ? listed({y_37575}) : Value(array()))); spread(t77379, ({ const Value t77380 = who4_37570; ({ const Value t77381[] = {Value(function(w5313, "", 2, {a2_37565, t_37573}, 2))}; invoke(t77380, NM(41), SITE(49224), t77381, uint32_t(1)); }); })); Value{t77379}; }), made(SHAPE(928), {get(d_37561, NM(1919), SITE(49225)), Value((first3_37564 ? 0.06 : (less(t_37573, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// party 151177
Value f5330(Value c2_37646, Value d_37647) { Globals& G = *now_; 
const Value t77453 = c2_37646; needObject(t77453); Value P14_37648 = get(t77453, NM(601), SITE(49258)); Value G14_37649 = get(t77453, NM(398), SITE(49259)); Value a2_37650 = ({ const Value t77454[] = {P14_37648, Value(2.2)}; call(G.spot5_4740, undefined, t77454, uint32_t(2)); }); double tall_37651 = (((less(get(G14_37649, NM(2040), SITE(49260)), Value(1.3), 1) || less(get(G14_37649, NM(401), SITE(49261)), Value(1.6), 1)) || equal(get(G14_37649, NM(401), SITE(49262)), Value(true))) ? 0.0 : 1.0); double len_37652 = 13.8; double A3_37653 = 5.3; double B8_37654 = 8.3; Value table9_37655 = add(a2_37650, Value(0.98)); Value view10_37656 = listed({Value((num(add(add(get(G14_37649, NM(509), SITE(49263)), a2_37650), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(795), {Value(len_37652), listed({Value(A3_37653), Value(B8_37654)}), Value(function(w5331, "view", 1, {Value(A3_37653), Value(B8_37654), P14_37648, view10_37656}, 2)), listed({listed({Value(0.6), TX(2705), TX(4311)}), listed({Value(2.2), TX(2707), TX(4318)}), listed({Value((B8_37654 + 0.8)), TX(2706), TX(4319)})}), listed({listed({Value(0.2), TX(4307), Value((-2.0))}), listed({Value((B8_37654 + 0.9)), TX(1187), Value(3.0), Value(0.7), Value((B8_37654 + 3.0))}), listed({Value(11.8), TX(713), Value(0.0), Value(0.6)})}), Value(function(w5332, "at", 1, {Value(B8_37654), G14_37649, Value(tall_37651), a2_37650, Value(A3_37653), table9_37655, P14_37648, d_37647}, 0))});
}
// function 156580
Value w5390(const Call& c) { (void)c;     const Value t78145 = listOf(c[0]); Value q2_37881 = element(t78145, 0.0); Value n3_37882 = element(t78145, 1.0); Value k_37883 = c[1]; 
return glue({TX(4408), q2_37881, TX(4409), add(k_37883, Value(1.0)), TX(2650), add(k_37883, Value(2.0)), TX(2677), element(listed({TX(4410), TX(4411), TX(2606), TX(4412)}), q2_37881), TX(183), Value(double(i32(num(n3_37882)) | i32(0.0))), TX(4413)});
}
// sitIn 157744
Value f5419() { Globals& G = *now_; 
if (!G.shut2_4976) {
return undefined;
}
(void)({ const Value t78528 = G.tour_5129; invoke(t78528, NM(1657), SITE(50378), nullptr, uint32_t(0)); });
(void)(G.shut2_4976 = false);
(void)({ const Value t78529 = get(G.body2_4940, NM(43), SITE(50379)); ({ const Value t78530[] = {TX(49)}; invoke(t78529, NM(2240), SITE(50380), t78530, uint32_t(1)); }); });
return undefined;
}
// function 426
Value w5517(const Call& c) { (void)c;      
Value g_38193 = ({ const Value t79829[] = {Value(8192.0)}; construct(global(NM(485), SITE(51777)), t79829, uint32_t(1)); });
double q2_38194 = 1234567.0;
{ double i_38195 = 0.0;
for (; (i_38195 < 8192.0); (i_38195 = (i_38195 + 1.0))) {
{
(void)(q2_38194 = double(i32((Jimul(({ double t79831 = q2_38194; double(i32(t79831) ^ i32(double(u32(q2_38194) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t79834 = i_38195; ({ const double t79833 = (double(u32(({ double t79832 = q2_38194; double(i32(t79832) ^ i32(double(u32(q2_38194) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_38193, Value(t79834), Value(t79833)); t79833; }); });
}
} }
return g_38193;
}
// function 1893
Value w5666(const Call& c) { Globals& G = *now_; (void)c;   const double base9_39005 = num(c.fn->held_()[0]); const Value w_39000 = c.fn->held_()[1]; const bool two6_39002 = truthy(c.fn->held_()[2]); const Value h4_39001 = c.fn->held_()[3];  Value q2_39013 = c[0]; 
(void)({ const Value t81615 = get(G.C_113, NM(195), SITE(53335)); set(q2_39013, NM(49), t81615, SITE(53336)); t81615; });
(void)({ const Value t81616 = q2_39013; ({ const Value t81617[] = {Value(0.0), Value(base9_39005), w_39000, Value(1.0)}; invoke(t81616, NM(235), SITE(53337), t81617, uint32_t(4)); }); });
Value marks3_39014 = (two6_39002 ? listed({listed({Value(0.0), TX(2544)}), listed({Value(0.5), TX(4732)}), listed({Value(1.0), TX(2544)})}) : listed({listed({Value(0.0), TX(4733)}), listed({Value(0.25), TX(4734)}), listed({Value(0.5), TX(4735)}), listed({Value(0.75), TX(3641)})}));
for (Walk t81618(marks3_39014); t81618.next();) { const Value t81619 = listOf(t81618.now()); Value f3_39015 = element(t81619, 0.0); Value n4_39016 = element(t81619, 1.0);
{
(void)({ const Value t81620 = TX(1469); set(q2_39013, NM(49), t81620, SITE(53338)); t81620; });
if (truthy(({ const Value t81621 = f3_39015; !truthy(t81621) ? t81621 : Value(less(f3_39015, Value(1.0), 0)); }))) {
(void)({ const Value t81622 = q2_39013; ({ const Value t81623[] = {Value((num(w_39000) * num(f3_39015))), Value(0.0), Value(1.0), Value(base9_39005)}; invoke(t81622, NM(235), SITE(53339), t81623, uint32_t(4)); }); });
}
(void)({ const Value t81624[] = {q2_39013, n4_39016, ({ const Value t81625[] = {Value(({ double t81626 = (num(f3_39015) * num(w_39000)); (t81626 + (truthy(f3_39015) ? 0.0 : 0.0)); })), Value(0.0), w_39000}; call(G.clamp2_117, undefined, t81625, uint32_t(3)); }), Value((num(h4_39001) - 5.0)), Value(11.0), get(G.C_113, NM(210), SITE(53340)), (equal(f3_39015, Value(0.0)) ? TX(35) : (equal(f3_39015, Value(1.0)) ? TX(32) : TX(34)))}; call(G.label_132, undefined, t81624, uint32_t(7)); });
}
}
return undefined;
}
// live 3715
Value w5831(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_39113 = c.fn->held_()[0]; const Value volt2_39118 = c.fn->held_()[1]; const Value water5_39115 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value clamp50_39112 = c.fn->held_()[5]; const Value SANS3_39123 = c.fn->held_()[6]; const Value SOFT7_39127 = c.fn->held_()[7]; const Value U2_39121 = c.fn->held_()[8];  Value p_40109 = c[0]; Value S37_40110 = c[1]; Value D9_40111 = c[2]; Value v_40112 = c[3]; 
Value t_40113 = get(v_40112, NM(93), SITE(54935)); Value N8_40114 = TX(4895); Value hub2_40115 = TX(5302);
(void)({ const Value t84296 = listed({({ const Value t84292[] = {t_40113}; call(oilP2_39113, undefined, t84292, uint32_t(1)); }), ({ const Value t84293[] = {t_40113}; call(volt2_39118, undefined, t84293, uint32_t(1)); }), ({ const Value t84294[] = {t_40113}; call(water5_39115, undefined, t84294, uint32_t(1)); }), ({ const Value t84295[] = {t_40113, D9_40111}; call(fuel2_39116, undefined, t84295, uint32_t(2)); })}); ({ const Value t84297[] = {Value(function(w5832, "", 2, {p_40109, clk2_39110, clamp50_39112, N8_40114, hub2_40115, self}, 2))}; invoke(t84296, NM(12), SITE(54936), t84297, uint32_t(1)); }); });
(void)({ const Value t84303 = listed({listed({TX(5092), ({ const Value t84298 = get(v_40112, NM(171), SITE(54937)); !truthy(t84298) ? t84298 : Value(!truthy(get(t_40113, NM(2178), SITE(54938)))); })}), listed({TX(5092), ({ const Value t84301 = ({ const Value t84299 = get(v_40112, NM(171), SITE(54939)); !truthy(t84299) ? t84299 : get(t_40113, NM(2178), SITE(54940)); }); !truthy(t84301) ? t84301 : Value(less(({ const Value t84300 = get(t_40113, NM(2419), SITE(54941)); truthy(t84300) ? t84300 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84302 = get(v_40112, NM(171), SITE(54942)); !truthy(t84302) ? t84302 : Value(!!truthy(get(t_40113, NM(2445), SITE(54943)))); })}), listed({TX(5092), Value(!!truthy(get(t_40113, NM(522), SITE(54944))))})}); ({ const Value t84304[] = {Value(function(w5833, "", 2, {p_40109}, 2))}; invoke(t84303, NM(12), SITE(54945), t84304, uint32_t(1)); }); });
(void)f5693(p_40109, get(v_40112, NM(867), SITE(54946)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84305 = p_40109; ({ const Value t84306[] = {get(v_40112, NM(57), SITE(54947)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t84307 = v_40112; ({ const Value t84308[] = {TX(5299), TX(5216)}; invoke(t84307, NM(196), SITE(54948), t84308, uint32_t(2)); }); }), ({ Obj* t84309 = object(2); copyInto(t84309, SANS3_39123); t84309->put(NM(2400), Value(16.0)); Value{t84309}; })}; invoke(t84305, NM(2430), SITE(54949), t84306, uint32_t(6)); }); });
for (Walk t84310(listed({listed({Value(58.0), ({ const Value t84312[] = {Value(((-140.0) + (268.0 * num(f5698(v_40112, f5694(D9_40111), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84312, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t84313 = p_40109; ({ const Value t84314[] = {S37_40110, get(v_40112, NM(28), SITE(54950))}; invoke(t84313, NM(1353), SITE(54951), t84314, uint32_t(2)); }); })})})); t84310.next();) { const Value t84311 = listOf(t84310.now()); Value X_40123 = element(t84311, 0.0); Value w_40124 = element(t84311, 1.0);
{
(void)({ const Value t84315 = p_40109; ({ const Value t84316[] = {X_40123, Value(6.0), w_40124, TX(4797), Value(52.0), Value(3.2), N8_40114, Value(0.0)}; invoke(t84315, NM(522), SITE(54952), t84316, uint32_t(8)); }); });
(void)({ const Value t84317 = p_40109; ({ const Value t84318[] = {X_40123, Value(6.0), Value(10.6), hub2_40115}; invoke(t84317, NM(207), SITE(54953), t84318, uint32_t(4)); }); });
(void)({ const Value t84319 = p_40109; ({ const Value t84320[] = {X_40123, Value(6.0), Value(10.6), Value(0.9), TX(5215)}; invoke(t84319, NM(306), SITE(54954), t84320, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3785
Value w5839(const Call& c) { (void)c;   const Value p_40145 = c.fn->held_()[0];  const Value t84424 = listOf(c[0]); Value c2_40157 = element(t84424, 0.0); Value on13_40158 = element(t84424, 1.0); Value i_40159 = c[1]; 
return ({ const Value t84425 = p_40145; ({ const Value t84426[] = {Value(((-22.0) + (num(i_40159) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_40158) ? c2_40157 : TX(5060))}; invoke(t84425, NM(204), SITE(55013), t84426, uint32_t(6)); }); });
}
// constructor 4674
Value w5881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_40400 = c[0]; Value k_40401 = c[1]; 
(void)({ const Value t84949 = x_40400; set(self, NM(0), t84949, SITE(55320)); t84949; });
(void)({ const Value t84950 = k_40401; set(self, NM(107), t84950, SITE(55321)); t84950; });
return self;
}
// shape11 4982
Value f5914(Value x_40667, Value kind3_40661, Value T4_40668, double h4_40669, Value L2_40662, Value w_40663, Value o_40666) { 
(void)({ const Value t85325 = x_40667; invoke(t85325, NM(132), SITE(55579), nullptr, uint32_t(0)); });
if (equal(kind3_40661, TX(4797))) {
{
(void)({ const Value t85326 = x_40667; ({ const Value t85327[] = {Value((-num(T4_40668))), Value(((-h4_40669) * 1.15))}; invoke(t85326, NM(139), SITE(55580), t85327, uint32_t(2)); }); });
(void)({ const Value t85328 = x_40667; ({ const Value t85329[] = {L2_40662, Value((-0.5))}; invoke(t85328, NM(138), SITE(55581), t85329, uint32_t(2)); }); });
(void)({ const Value t85330 = x_40667; ({ const Value t85331[] = {L2_40662, Value(0.5)}; invoke(t85330, NM(138), SITE(55582), t85331, uint32_t(2)); }); });
(void)({ const Value t85332 = x_40667; ({ const Value t85333[] = {Value((-num(T4_40668))), Value((h4_40669 * 1.15))}; invoke(t85332, NM(138), SITE(55583), t85333, uint32_t(2)); }); });
}
} else {
if (equal(kind3_40661, TX(4826))) {
{
(void)({ const Value t85334 = x_40667; ({ const Value t85335[] = {Value((-num(T4_40668))), Value((-h4_40669))}; invoke(t85334, NM(139), SITE(55584), t85335, uint32_t(2)); }); });
(void)({ const Value t85336 = x_40667; ({ const Value t85337[] = {Value((num(L2_40662) - num(w_40663))), Value((-h4_40669))}; invoke(t85336, NM(138), SITE(55585), t85337, uint32_t(2)); }); });
(void)({ const Value t85338 = x_40667; ({ const Value t85339[] = {L2_40662, Value(0.0)}; invoke(t85338, NM(138), SITE(55586), t85339, uint32_t(2)); }); });
(void)({ const Value t85340 = x_40667; ({ const Value t85341[] = {Value((num(L2_40662) - num(w_40663))), Value(h4_40669)}; invoke(t85340, NM(138), SITE(55587), t85341, uint32_t(2)); }); });
(void)({ const Value t85342 = x_40667; ({ const Value t85343[] = {Value((-num(T4_40668))), Value(h4_40669)}; invoke(t85342, NM(138), SITE(55588), t85343, uint32_t(2)); }); });
}
} else {
if (equal(kind3_40661, TX(915))) {
{
(void)({ const Value t85344 = x_40667; ({ const Value t85345[] = {Value((-num(T4_40668))), Value((-h4_40669)), add(L2_40662, T4_40668), w_40663}; invoke(t85344, NM(227), SITE(55589), t85345, uint32_t(4)); }); });
}
} else {
if (equal(kind3_40661, TX(4873))) {
{
(void)({ const Value t85346 = x_40667; ({ const Value t85347[] = {Value((-num(T4_40668))), Value((-h4_40669))}; invoke(t85346, NM(139), SITE(55590), t85347, uint32_t(2)); }); });
(void)({ const Value t85348 = x_40667; ({ const Value t85349[] = {Value(((-num(T4_40668)) * 0.5)), Value(((-h4_40669) * 0.4))}; invoke(t85348, NM(138), SITE(55591), t85349, uint32_t(2)); }); });
(void)({ const Value t85350 = x_40667; ({ const Value t85351[] = {Value((num(L2_40662) * 0.56)), Value(((-h4_40669) * 0.4))}; invoke(t85350, NM(138), SITE(55592), t85351, uint32_t(2)); }); });
(void)({ const Value t85352 = x_40667; ({ const Value t85353[] = {Value((num(L2_40662) * 0.66)), Value((-h4_40669))}; invoke(t85352, NM(138), SITE(55593), t85353, uint32_t(2)); }); });
(void)({ const Value t85354 = x_40667; ({ const Value t85355[] = {L2_40662, Value(0.0)}; invoke(t85354, NM(138), SITE(55594), t85355, uint32_t(2)); }); });
(void)({ const Value t85356 = x_40667; ({ const Value t85357[] = {Value((num(L2_40662) * 0.66)), Value(h4_40669)}; invoke(t85356, NM(138), SITE(55595), t85357, uint32_t(2)); }); });
(void)({ const Value t85358 = x_40667; ({ const Value t85359[] = {Value((num(L2_40662) * 0.56)), Value((h4_40669 * 0.4))}; invoke(t85358, NM(138), SITE(55596), t85359, uint32_t(2)); }); });
(void)({ const Value t85360 = x_40667; ({ const Value t85361[] = {Value(((-num(T4_40668)) * 0.5)), Value((h4_40669 * 0.4))}; invoke(t85360, NM(138), SITE(55597), t85361, uint32_t(2)); }); });
(void)({ const Value t85362 = x_40667; ({ const Value t85363[] = {Value((-num(T4_40668))), Value(h4_40669)}; invoke(t85362, NM(138), SITE(55598), t85363, uint32_t(2)); }); });
}
} else {
if (equal(kind3_40661, TX(5393))) {
{
(void)({ const Value t85364 = x_40667; ({ const Value t85365[] = {Value((-num(T4_40668))), Value(0.0)}; invoke(t85364, NM(139), SITE(55599), t85365, uint32_t(2)); }); });
(void)({ const Value t85366 = x_40667; ({ const Value t85367[] = {Value(0.0), Value(((-h4_40669) * 0.5))}; invoke(t85366, NM(138), SITE(55600), t85367, uint32_t(2)); }); });
(void)({ const Value t85368 = x_40667; ({ const Value t85369[] = {Value((num(L2_40662) * 0.62)), Value(((-h4_40669) * 0.35))}; invoke(t85368, NM(138), SITE(55601), t85369, uint32_t(2)); }); });
(void)({ const Value t85370 = x_40667; ({ const Value t85371[] = {Value((num(L2_40662) * 0.74)), Value(((-h4_40669) * 1.7)), L2_40662, Value(0.0)}; invoke(t85370, NM(322), SITE(55602), t85371, uint32_t(4)); }); });
(void)({ const Value t85372 = x_40667; ({ const Value t85373[] = {Value((num(L2_40662) * 0.74)), Value((h4_40669 * 1.7)), Value((num(L2_40662) * 0.62)), Value((h4_40669 * 0.35))}; invoke(t85372, NM(322), SITE(55603), t85373, uint32_t(4)); }); });
(void)({ const Value t85374 = x_40667; ({ const Value t85375[] = {Value(0.0), Value((h4_40669 * 0.5))}; invoke(t85374, NM(138), SITE(55604), t85375, uint32_t(2)); }); });
}
} else {
if (equal(kind3_40661, TX(4340))) {
{
Value q2_40671 = ({ const Value t85376 = get(o_40666, NM(127), SITE(55605)); !t85376.none() ? t85376 : Value((num(L2_40662) * 0.6)); });
(void)({ const Value t85377 = x_40667; ({ const Value t85378[] = {q2_40671, Value((-h4_40669))}; invoke(t85377, NM(139), SITE(55606), t85378, uint32_t(2)); }); });
(void)({ const Value t85379 = x_40667; ({ const Value t85380[] = {L2_40662, Value((-0.7))}; invoke(t85379, NM(138), SITE(55607), t85380, uint32_t(2)); }); });
(void)({ const Value t85381 = x_40667; ({ const Value t85382[] = {L2_40662, Value(0.7)}; invoke(t85381, NM(138), SITE(55608), t85382, uint32_t(2)); }); });
(void)({ const Value t85383 = x_40667; ({ const Value t85384[] = {q2_40671, Value(h4_40669)}; invoke(t85383, NM(138), SITE(55609), t85384, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 6316
Value w6017(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41244 = c.fn->held_()[0]; const Value S37_41245 = c.fn->held_()[1];  Value i_41248 = c[0]; Value f3_41249 = c[1]; 
return ({ const Value t87323 = self; ({ const Value t87324[] = {p_41244, f3_41249, (({ double t87325 = (num(f3_41249) * num(get(S37_41245, NM(252), SITE(56829)))); less(Value(t87325), get(S37_41245, NM(1067), SITE(56830)), 3); }) ? TX(5764) : TX(5765))}; invoke(t87323, NM(1564), SITE(56831), t87324, uint32_t(3)); }); });
}
// function 6317
Value w6018(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_41244 = c.fn->held_()[0];  Value i_41250 = c[0]; Value f3_41251 = c[1]; 
return ({ const Value t87326 = self; ({ const Value t87327[] = {p_41244, f3_41251, TX(5766)}; invoke(t87326, NM(423), SITE(56832), t87327, uint32_t(3)); }); });
}
// function 6592
Value w6054(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_41387 = c.fn->held_()[0]; const Value p_41382 = c.fn->held_()[1];  Value i_41395 = c[0]; Value f3_41396 = c[1]; 
if (less(f3_41396, b_41387, 2)) {
(void)({ const Value t87728 = self; ({ const Value t87729[] = {p_41382, Value(1.0), f3_41396, TX(5827), Value(14.0)}; invoke(t87728, NM(1564), SITE(57098), t87729, uint32_t(5)); }); });
}
return undefined;
}
// back 6973
Value w6096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41563 = c[0]; Value S37_41564 = c[1]; 
(void)({ const Value t88254 = p_41563; ({ const Value t88255[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(3758), TX(5142), Value(1.4)}; invoke(t88254, NM(204), SITE(57459), t88255, uint32_t(8)); }); });
(void)({ const Value t88256 = p_41563; ({ const Value t88257[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(5918), TX(5919)}; invoke(t88256, NM(204), SITE(57460), t88257, uint32_t(7)); }); });
(void)({ const Value t88258 = self; ({ const Value t88259[] = {p_41563, S37_41564, Value(function(w6097, "", 1, {S37_41564}, 2))}; invoke(t88258, NM(146), SITE(57461), t88259, uint32_t(3)); }); });
(void)({ const Value t88260 = p_41563; ({ const Value t88261[] = {S37_41564, Value(104.0), Value(10.5), TX(5920), made(SHAPE(1096), {({ Obj* t88262 = object(2); copyInto(t88262, G.SQUARE_192); t88262->put(NM(93), Value(0.13)); Value{t88262}; }), TX(5875), Value(((({ Value t88263 = get(S37_41564, NM(252), SITE(57462)); (num(t88263) / num(get(S37_41564, NM(2452), SITE(57463)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t88260, NM(2432), SITE(57464), t88261, uint32_t(5)); }); });
(void)({ const Value t88264 = p_41563; ({ const Value t88265[] = {add(TX(4843), get(S37_41564, NM(2433), SITE(57465))), Value(0.0), Value((-23.0)), Value(7.8), TX(5921)}; invoke(t88264, NM(565), SITE(57466), t88265, uint32_t(5)); }); });
(void)({ const Value t88266 = p_41563; ({ const Value t88267[] = {TX(4754), Value((-123.0)), Value(74.0), Value(7.6), TX(5921)}; invoke(t88266, NM(565), SITE(57467), t88267, uint32_t(5)); }); });
(void)({ const Value t88268 = p_41563; ({ const Value t88269[] = {TX(4751), Value(18.0), Value(74.0), Value(7.6), TX(5921)}; invoke(t88268, NM(565), SITE(57468), t88269, uint32_t(5)); }); });
(void)({ const Value t88270 = p_41563; ({ const Value t88271[] = {TX(5922), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t88270, NM(195), SITE(57469), t88271, uint32_t(6)); }); });
return undefined;
}
// function 7313
Value w6123(const Call& c) { (void)c;     Value i_41744 = c[0]; 
return Value(equal(get(i_41744, NM(9), SITE(57894)), TX(97)));
}
// bezierCurveTo 8705
Value w6173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41918 = c[0]; Value b_41919 = c[1]; Value d_41920 = c[2]; Value e_41921 = c[3]; Value x_41922 = c[4]; Value y_41923 = c[5]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = true);
(void)(G.ax_291 = x_41922);
(void)(G.ay_292 = y_41923);
(void)({ const Value t88948[] = {Value((num(add(a2_41918, d_41920)) / 2.0)), Value((num(add(b_41919, e_41921)) / 2.0))}; call(G.see_287, undefined, t88948, uint32_t(2)); });
(void)({ const Value t88949[] = {x_41922, y_41923}; call(G.see_287, undefined, t88949, uint32_t(2)); });
(void)({ const Value t88950 = get(G.P_274, NM(334), SITE(58035)); ({ const Value t88951[] = {self, a2_41918, b_41919, d_41920, e_41921, x_41922, y_41923}; invoke(t88950, NM(272), SITE(58036), t88951, uint32_t(7)); }); });
return undefined;
}
// function 9039
Value w6207(const Call& c) { (void)c;     Value p_42046 = c[0]; Value q2_42047 = c[1]; 
return Value(({ Value t89156 = get(p_42046, NM(78), SITE(58227)); (num(t89156) - num(get(q2_42047, NM(78), SITE(58228)))); }));
}
// lines 9368
Value w6228(const Call& c) { (void)c;   const Value c2_42113 = c.fn->held_()[0]; const Value X_42114 = c.fn->held_()[1]; const Value Y_42115 = c.fn->held_()[2]; const Value x_42108 = c.fn->held_()[3]; const Value m3_42110 = c.fn->held_()[4]; const Value dir_42112 = c.fn->held_()[5]; const Value y_42109 = c.fn->held_()[6];  Value l_42125 = c[0]; Value col_42126 = c[1]; Value w_42127 = c[2]; 
(void)({ const Value t89297 = c2_42113; invoke(t89297, NM(132), SITE(58358), nullptr, uint32_t(0)); });
for (Walk t89298(l_42125); t89298.next();) { Value q2_42128 = t89298.now();
(void)({ const Value t89299 = q2_42128; ({ const Value t89300[] = {Value(function(w6229, "", 2, {c2_42113, X_42114, Y_42115, x_42108, m3_42110, dir_42112, y_42109}, 2))}; invoke(t89299, NM(12), SITE(58359), t89300, uint32_t(1)); }); });
}
(void)({ const Value t89301 = col_42126; set(c2_42113, NM(131), t89301, SITE(58360)); t89301; });
(void)({ const Value t89302 = w_42127; set(c2_42113, NM(135), t89302, SITE(58361)); t89302; });
(void)({ const Value t89303 = c2_42113; invoke(t89303, NM(136), SITE(58362), nullptr, uint32_t(0)); });
return undefined;
}
// lo 9714
Value f6263(double X_42414, Value PY_42376, Value land_42374, Value n3_42362, Value f3_42382, double dx2_42407, double z2_42402) { 
return ({ const Value t90148[] = {({ Value t90152 = get(({ Value t90149 = get(land_42374, NM(573), SITE(58924)); element(t90149, add(n3_42362, Value(1.0))); }), NM(155), SITE(58925)); element(t90152, ({ const Value t90150 = land_42374; ({ const Value t90151[] = {add(n3_42362, Value(1.0)), f3_42382, Value(Jround((X_42414 / dx2_42407)))}; invoke(t90150, NM(1345), SITE(58926), t90151, uint32_t(3)); }); })); }), Value(z2_42402)}; call(PY_42376, undefined, t90148, uint32_t(2)); });
}
// bank 10273
Value w6309(const Call& c) { Globals& G = *now_; (void)c;     Value sd_42654 = c[0]; Value X_42655 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t90679[] = {sd_42654, Value(1428.0), Value((num(X_42655) / 1900.0))}; call(G.noise_30, undefined, t90679, uint32_t(3)); })))));
}
// chairlift 11460
Value w6400(const Call& c) { (void)c;     Value K_43223 = c[0]; Value i_43224 = c[1]; Value T4_43225 = c[2]; 
(void)f205(K_43223, i_43224, T4_43225, 1.0);
return undefined;
}
// function 11540
Value w6416(const Call& c) { (void)c;   const Value foot7_43284 = c.fn->held_()[0]; const double h4_43280 = num(c.fn->held_()[1]); const Value i_43271 = c.fn->held_()[2]; const Value K_43270 = c.fn->held_()[3]; const double w_43281 = num(c.fn->held_()[4]);  Value a2_43304 = c[0]; 
return Value(({ double t92387 = f6410(a2_43304, h4_43280, i_43271); Jmax(t92387, f6412(a2_43304, i_43271, K_43270, w_43281)); }));
}
// function 12791
Value w6476(const Call& c) { (void)c;   const Value a2_43782 = c.fn->held_()[0]; const double d_43793 = num(c.fn->held_()[1]); const Value w_43783 = c.fn->held_()[2];  const Value t94029 = listOf(c[0]); Value b_43794 = element(t94029, 0.0); Value q2_43795 = element(t94029, 1.0); 
return listed({add(a2_43782, Value(((d_43793 * num(q2_43795)) * num(w_43783)))), b_43794});
}
// silo 14320
Value w6587(const Call& c) { (void)c;     Value P14_44750 = c[0]; Value r_44751 = c[1]; Value s2_44752 = c[2]; 
double n3_44753 = (5.0 + double(i32((num(({ const Value t96786[] = {Value(2.0)}; call(r_44751, undefined, t96786, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_44754 = 0.0;
for (; (e_44754 < n3_44753); (e_44754 = (e_44754 + 1.0))) {
(void)({ const Value t96788 = P14_44750; ({ const Value t96789[] = {Value(((e_44754 - (n3_44753 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t96788, NM(215), SITE(63256), t96789, uint32_t(5)); }); });
} }
(void)({ const Value t96790 = P14_44750; ({ const Value t96791[] = {Value(((-n3_44753) * 4.0)), Value(33.0), Value((n3_44753 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t96790, NM(204), SITE(63257), t96791, uint32_t(5)); }); });
(void)({ const Value t96792 = P14_44750; ({ const Value t96793[] = {Value((n3_44753 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t96792, NM(204), SITE(63258), t96793, uint32_t(5)); }); });
(void)({ const Value t96794 = P14_44750; ({ const Value t96795[] = {Value(((n3_44753 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_44752}; invoke(t96794, NM(214), SITE(63259), t96795, uint32_t(9)); }); });
(void)({ const Value t96796 = P14_44750; ({ const Value t96797[] = {Value(((n3_44753 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t96796, NM(217), SITE(63260), t96797, uint32_t(4)); }); });
return undefined;
}
// gate 14811
Value w6626(const Call& c) { Globals& G = *now_; (void)c;     Value K_44923 = c[0]; Value X_44924 = c[1]; Value z_44925 = c[2]; Value m3_44926 = c[3]; Value h4_44927 = c[4]; 
Value P14_44928 = f89(K_44923, made(SHAPE(29), {({ const Value t97111 = K_44923; ({ const Value t97112[] = {X_44924, z_44925}; invoke(t97111, NM(260), SITE(63465), t97112, uint32_t(2)); }); }), add(({ const Value t97113 = K_44923; ({ const Value t97114[] = {({ const Value t97115 = get(K_44923, NM(90), SITE(63466)); ({ const Value t97116[] = {add(X_44924, Value(20.0))}; invoke(t97115, NM(338), SITE(63467), t97116, uint32_t(1)); }); }), z_44925}; invoke(t97113, NM(261), SITE(63468), t97114, uint32_t(2)); }); }), Value(2.0)), m3_44926, ({ const Value t97117[] = {K_44923}; call(G.near_332, undefined, t97117, uint32_t(1)); }), get(K_44923, NM(196), SITE(63469)), Value(function(w6627, "r", 1, {h4_44927}, 2))}), undefined); Value s2_44929 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t97118 = P14_44928; ({ const Value t97119[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_44929}; invoke(t97118, NM(204), SITE(63470), t97119, uint32_t(5)); }); });
(void)({ const Value t97120 = P14_44928; ({ const Value t97121[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t97122 = P14_44928; ({ const Value t97123[] = {G.TILE_266}; invoke(t97122, NM(209), SITE(63471), t97123, uint32_t(1)); }); })}; invoke(t97120, NM(203), SITE(63472), t97121, uint32_t(2)); }); });
(void)({ const Value t97124 = P14_44928; ({ const Value t97125[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1152), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t97124, NM(214), SITE(63473), t97125, uint32_t(10)); }); });
for (Walk t97126(listed({Value((-7.0)), Value(45.6)})); t97126.next();) { Value a2_44931 = t97126.now();
{
(void)({ const Value t97127 = P14_44928; ({ const Value t97128[] = {a2_44931, Value((-0.3)), Value(5.0), Value(9.4), s2_44929}; invoke(t97127, NM(215), SITE(63474), t97128, uint32_t(5)); }); });
(void)({ const Value t97129 = P14_44928; ({ const Value t97130[] = {listed({listed({Value((num(a2_44931) - 0.5)), Value(9.0)}), listed({add(a2_44931, Value(2.5)), Value(14.0)}), listed({add(a2_44931, Value(5.5)), Value(9.0)})}), ({ const Value t97131 = P14_44928; ({ const Value t97132[] = {G.TILE_266}; invoke(t97131, NM(209), SITE(63475), t97132, uint32_t(1)); }); })}; invoke(t97129, NM(203), SITE(63476), t97130, uint32_t(2)); }); });
(void)({ const Value t97133 = P14_44928; ({ const Value t97134[] = {add(a2_44931, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1152), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t97133, NM(214), SITE(63477), t97134, uint32_t(10)); }); });
}
}
(void)({ const Value t97135 = P14_44928; ({ const Value t97136[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_44929}; invoke(t97135, NM(204), SITE(63478), t97136, uint32_t(5)); }); });
(void)({ const Value t97137 = P14_44928; ({ const Value t97138[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t97137, NM(212), SITE(63479), t97138, uint32_t(3)); }); });
(void)({ const Value t97139 = P14_44928; ({ const Value t97140[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t97139, NM(205), SITE(63480), t97140, uint32_t(3)); }); });
(void)({ const Value t97141 = P14_44928; ({ const Value t97142[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t97141, NM(214), SITE(63481), t97142, uint32_t(9)); }); });
(void)({ const Value t97143 = P14_44928; ({ const Value t97144[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t97145 = P14_44928; ({ const Value t97146[] = {G.TILE_266}; invoke(t97145, NM(209), SITE(63482), t97146, uint32_t(1)); }); })}; invoke(t97143, NM(203), SITE(63483), t97144, uint32_t(2)); }); });
(void)({ const Value t97147 = P14_44928; ({ const Value t97148[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t97147, NM(204), SITE(63484), t97148, uint32_t(5)); }); });
(void)({ const Value t97149 = P14_44928; ({ const Value t97150[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t97149, NM(203), SITE(63485), t97150, uint32_t(2)); }); });
(void)({ const Value t97151 = P14_44928; ({ const Value t97152[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t97151, NM(207), SITE(63486), t97152, uint32_t(4)); }); });
(void)({ const Value t97153 = P14_44928; ({ const Value t97154[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_44926))))}; invoke(t97153, NM(205), SITE(63487), t97154, uint32_t(3)); }); });
return undefined;
}
// species 15248
Value w6659(const Call& c) { (void)c;     Value r_44998 = c[0]; 
return (less(r_44998, Value(0.55), 0) ? listed({TX(92), Value(8.0), Value(16.0)}) : (less(r_44998, Value(0.85), 0) ? listed({TX(6070), Value(7.0), Value(13.0)}) : listed({TX(77), Value(0.8), Value(2.4)})));
}
// function 19018
Value w6867(const Call& c) { (void)c;   const Value s2_45912 = c.fn->held_()[0];  Value o_45930 = c[0]; 
return Value((less(get(o_45930, NM(81), SITE(65407)), s2_45912, 0) && ({ Value t99684 = get(o_45930, NM(81), SITE(65408)); less(t99684, Value((num(s2_45912) - 130.0)), 1); })));
}
// back 19441
Value w6914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_46174 = c[0]; Value tm_46175 = c[1]; 
if (equal(M6_46174, get(self, NM(798), SITE(66031)))) {
{
(void)({ const Value t100268 = made(SHAPE(1204), {Value(0.0), Value(true), Value((less(tm_46175, Value(2.2), 0) && less(get(M6_46174, NM(892), SITE(66032)), Value(0.4), 1)))}); set(self, NM(2543), t100268, SITE(66033)); t100268; });
if ((less(get(M6_46174, NM(892), SITE(66034)), Value(0.5), 1) && !truthy(get(self, NM(2560), SITE(66035))))) {
{
(void)({ const bool t100269 = true; set(self, NM(2560), Value(t100269), SITE(66036)); t100269; });
({ const Value t100270 = get(self, NM(2147), SITE(66037)); const Value t100272 = get(t100270, NM(508), SITE(66038)); const double t100273 = (num(t100272) + 1.0); set(t100270, NM(508), Value(t100273), SITE(66039)); t100273; });
}
}
if (less(get(M6_46174, NM(892), SITE(66040)), Value(0.1), 0)) {
(void)({ const bool t100274 = false; set(self, NM(2560), Value(t100274), SITE(66041)); t100274; });
}
}
} else {
{
(void)({ const double t100275 = 0.0; set(M6_46174, NM(493), Value(t100275), SITE(66042)); t100275; });
(void)({ const double t100276 = 0.0; set(M6_46174, NM(2561), Value(t100276), SITE(66043)); t100276; });
(void)({ const double t100277 = 0.0; set(M6_46174, NM(1900), Value(t100277), SITE(66044)); t100277; });
(void)({ const double t100278 = 0.4; set(M6_46174, NM(2544), Value(t100278), SITE(66045)); t100278; });
(void)({ const bool t100279 = true; set(M6_46174, NM(991), Value(t100279), SITE(66046)); t100279; });
}
}
return undefined;
}
// function 19488
Value w6918(const Call& c) { (void)c;   const Value o_46190 = c.fn->held_()[0];  Value q2_46194 = c[0]; 
return ({ const Value t100336 = ({ const Value t100334 = ({ const Value t100332 = get(q2_46194, NM(45), SITE(66115)); !truthy(t100332) ? t100332 : Value(less(get(q2_46194, NM(85), SITE(66116)), Value(0.0), 1)); }); !truthy(t100334) ? t100334 : Value(({ Value t100333 = get(q2_46194, NM(81), SITE(66117)); less(t100333, get(o_46190, NM(81), SITE(66118)), 1); })); }); !truthy(t100336) ? t100336 : Value((({ Value t100335 = get(q2_46194, NM(81), SITE(66119)); (num(t100335) - num(get(o_46190, NM(81), SITE(66120)))); }) < 30.0)); });
}
// find 19717
Value w6941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46297 = c[0]; Value t_46298 = c[1]; Value me_46299 = c[2]; Value W6_46300 = c[3]; Value t100569 = c[4]; if (t100569.undef()) t100569 = ({ const Value t100570 = self; ({ const Value t100571[] = {o_46297, t_46298, me_46299, W6_46300}; invoke(t100570, NM(83), SITE(66355), t100571, uint32_t(4)); }); }); Value list4_46301 = t100569; 
Value E2_46302 = ({ const Value t100572 = self; ({ const Value t100573[] = {o_46297, W6_46300}; invoke(t100572, NM(1125), SITE(66356), t100573, uint32_t(2)); }); }); Value h4_46303 = ({ const Value t100574[] = {o_46297}; call(G.halfOf_635, undefined, t100574, uint32_t(1)); }); Value z0_46304 = ({ const Value t100575 = self; ({ const Value t100576[] = {o_46297}; invoke(t100575, NM(74), SITE(66357), t100576, uint32_t(1)); }); }); Value lo_46305 = add(add(get(E2_46302, NM(1023), SITE(66358)), h4_46303), Value(0.05)); double hi_46306 = ((num(get(E2_46302, NM(587), SITE(66359))) - num(h4_46303)) - 0.05);
if (less(Value(hi_46306), lo_46305, 0)) {
return null;
}
for (Walk t100577(listed({Value(G.GAP_636), Value(G.TIGHT_637)})); t100577.next();) { Value gap3_46307 = t100577.now();
{
Box* best2_46308 = box(null);
Value at11_46309 = Value(function(w6942, "at11", 2, {lo_46305, Value(hi_46306), o_46297, z0_46304, h4_46303, list4_46301, gap3_46307, E2_46302, me_46299, Value(reinterpret_cast<uint64_t>(best2_46308), 0), self}, 2));
{ double l_46315 = 0.0;
for (; ({ double t100579 = l_46315; (t100579 < std::floor(num(add(get(get(E2_46302, NM(524), SITE(66360)), NM(86), SITE(66361)), Value(0.02))))); }); (l_46315 = (l_46315 + 1.0))) {
(void)({ const Value t100580[] = {Value(({ double t100582 = G.OURS_33; (t100582 + ({ double t100581 = G.LANE_32; (t100581 * l_46315); })); })), Value(0.0)}; call(at11_46309, undefined, t100580, uint32_t(2)); });
} }
{ double l_46316 = 0.0;
for (; ({ double t100584 = l_46316; (t100584 < std::floor(num(add(get(get(E2_46302, NM(524), SITE(66362)), NM(191), SITE(66363)), Value(0.02))))); }); (l_46316 = (l_46316 + 1.0))) {
(void)({ const Value t100585[] = {({ Value t100588 = ({ const Value t100586[] = {get(E2_46302, NM(524), SITE(66364))}; call(G.base_39, undefined, t100586, uint32_t(1)); }); add(t100588, Value(({ double t100587 = G.LANE_32; (t100587 * l_46316); }))); }), Value(0.0)}; call(at11_46309, undefined, t100585, uint32_t(2)); });
} }
(void)({ const Value t100589[] = {z0_46304, Value(0.0)}; call(at11_46309, undefined, t100589, uint32_t(2)); });
(void)({ const Value t100590[] = {lo_46305, Value(0.2)}; call(at11_46309, undefined, t100590, uint32_t(2)); });
(void)({ const Value t100591[] = {Value(hi_46306), Value(0.2)}; call(at11_46309, undefined, t100591, uint32_t(2)); });
for (Walk t100592(list4_46301); t100592.next();) { Value e_46317 = t100592.now();
{
(void)({ const Value t100593[] = {Value(((num(get(e_46317, NM(100), SITE(66365))) - num(h4_46303)) - num(gap3_46307))), Value(0.12)}; call(at11_46309, undefined, t100593, uint32_t(2)); });
(void)({ const Value t100594[] = {add(add(get(e_46317, NM(169), SITE(66366)), h4_46303), gap3_46307), Value(0.12)}; call(at11_46309, undefined, t100594, uint32_t(2)); });
}
}
if (truthy(best2_46308->v)) {
return best2_46308->v;
}
}
}
return null;
}
// word 19969
Value w6969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far6_46430 = c[0]; Value t100895 = c[1]; if (t100895.undef()) t100895 = TX(32); Value right_46431 = t100895; 
if (((({ Value t100896 = get(self, NM(1192), SITE(66648)); !equal(t100896, ({ 0.0; undefined; })); }) && (({ Value t100897 = get(get(self, NM(798), SITE(66649)), NM(94), SITE(66650)); (num(t100897) - num(get(self, NM(1192), SITE(66651)))); }) < 2.0)) && ({ Value t100898 = get(get(self, NM(798), SITE(66652)), NM(94), SITE(66653)); less(t100898, get(self, NM(1192), SITE(66654)), 3); }))) {
return listed({TX(6161), TX(26)});
}
if (!truthy(get(self, NM(171), SITE(66655)))) {
return null;
}
if (truthy(get(self, NM(356), SITE(66656)))) {
return listed({glue({TX(6162)}), TX(2574)});
}
if ((!equal(get(self, NM(545), SITE(66657)), null) && less(get(self, NM(545), SITE(66658)), Value(0.0), 1))) {
return listed({glue({TX(6163), ({ const Value t100899[] = {get(self, NM(545), SITE(66659))}; call(far6_46430, undefined, t100899, uint32_t(1)); }), TX(6164), (truthy(right_46431) ? glue({TX(3065), right_46431}) : TX(6165))}), (equal(get(self, NM(107), SITE(66660)), null) ? TX(4563) : TX(2574))});
}
return null;
}
// function 20495
Value w7009(const Call& c) { (void)c;     Value e_46689 = c[0]; 
return element(e_46689, 4.0);
}
// halt 20727
Value w7025(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46803 = c[0]; 
Value r_46804 = null;
for (Walk t102075(get(self, NM(2545), SITE(67947))); t102075.next();) { Value h4_46805 = t102075.now();
if (truthy(get(h4_46805, NM(233), SITE(67948)))) {
{
double d_46806 = ({ double t102077 = (({ double t102076 = (num(get(h4_46805, NM(81), SITE(67949))) - num(s2_46803)); (t102076 - num(get(h4_46805, NM(314), SITE(67950)))); }) - 7.5); (t102077 - (num(get(self, NM(11), SITE(67951))) / 2.0)); });
if ((((d_46806 > (-1.0)) && (!truthy(r_46804) || less(Value(d_46806), get(r_46804, NM(755), SITE(67952)), 0))) && !({ Value t102078 = get(self, NM(2599), SITE(67953)); equal(t102078, get(h4_46805, NM(81), SITE(67954))); }))) {
(void)(r_46804 = made(SHAPE(1223), {Value(d_46806), Value(0.0), get(h4_46805, NM(81), SITE(67955))}));
}
}
}
}
if ((!truthy(r_46804) || less(get(r_46804, NM(755), SITE(67956)), Value(260.0), 1))) {
return null;
}
for (Walk t102079(get(self, NM(156), SITE(67957))); t102079.next();) { Value o_46807 = t102079.now();
if (((less(get(o_46807, NM(85), SITE(67958)), Value(0.0), 1) && !truthy(get(o_46807, NM(497), SITE(67959)))) && (std::fabs(({ Value t102080 = get(o_46807, NM(6), SITE(67960)); (num(t102080) - Jmax(0.0, num(get(self, NM(892), SITE(67961))))); })) < 0.5))) {
{
double d_46808 = (({ double t102082 = (num(get(o_46807, NM(81), SITE(67962))) - num(s2_46803)); (t102082 - (num(({ Value t102081 = get(o_46807, NM(11), SITE(67963)); add(t102081, get(self, NM(11), SITE(67964))); })) / 2.0)); }) - 2.5);
if ((((d_46808 > (-1.0)) && less(Value(d_46808), get(r_46804, NM(755), SITE(67965)), 0)) && ({ Value t102083 = get(o_46807, NM(81), SITE(67966)); less(t102083, get(r_46804, NM(81), SITE(67967)), 0); }))) {
(void)(r_46804 = made(SHAPE(1223), {Value(d_46808), Value((less(get(o_46807, NM(141), SITE(67969)), Value(1.0), 0) ? 0.0 : (num(get(o_46807, NM(141), SITE(67968))) * 0.6))), get(r_46804, NM(81), SITE(67970))}));
}
}
}
}
return r_46804;
}
// function 21172
Value w7032(const Call& c) { (void)c;   const Value m3_46971 = c.fn->held_()[0]; const Value o_46960 = c.fn->held_()[1];  Value h4_46982 = c[0]; 
return Value(((!truthy(({ const Value t102774 = get(h4_46982, NM(233), SITE(68899)); !truthy(t102774) ? t102774 : m3_46971; })) && (({ double t102776 = ({ Value t102775 = get(h4_46982, NM(81), SITE(68900)); (num(t102775) - num(get(o_46960, NM(81), SITE(68901)))); }); (t102776 * num(get(o_46960, NM(85), SITE(68902)))); }) > (-20.0))) && (({ double t102778 = ({ Value t102777 = get(h4_46982, NM(81), SITE(68903)); (num(t102777) - num(get(o_46960, NM(81), SITE(68904)))); }); (t102778 * num(get(o_46960, NM(85), SITE(68905)))); }) < 330.0)));
}
// curveTo 24066
Value w7198(const Call& c) { (void)c;     Value c2_47356 = c[0]; Value a2_47357 = c[1]; Value b_47358 = c[2]; Value d_47359 = c[3]; 
return ({ const Value t103422 = c2_47356; ({ Arr* t103423 = array(3); t103423->push(a2_47357); t103423->push(b_47358); spread(t103423, d_47359); const Value t103423r = invoke(t103422, NM(322), SITE(69203), t103423->a, uint32_t(t103423->n)); keep(t103423); t103423r; }); });
}
// P6 25321
Value w7220(const Call& c) { Globals& G = *now_; (void)c;     Value t_47445 = c[0]; 
return (truthy(({ const Value t103564 = t_47445; !truthy(t103564) ? t103564 : Value(G.DOM5_770); })) ? ({ const Value t103563[] = {t_47445}; construct(global(NM(342), SITE(69263)), t103563, uint32_t(1)); }) : t_47445);
}
// function 26222
Value w7320(const Call& c) { (void)c;     Value a2_47810 = c[0]; 
return (truthy(({ const Value t104312 = ({ const Value t104311 = a2_47810; !truthy(t104311) ? t104311 : Value(!truthy(get(a2_47810, NM(896), SITE(69839)))); }); !truthy(t104312) ? t104312 : lengthOf(get(get(a2_47810, NM(616), SITE(69840)), NM(1358), SITE(69841)), SITE(69842)); })) ? a2_47810 : null);
}
// function 26229
Value w7325(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_47818 = c.fn->held_()[0];  Value a2_47819 = c[0]; 
return ({ const Value t104335 = ({ const Value t104332 = ({ const Value t104329 = get(a2_47819, NM(404), SITE(69865)); !truthy(t104329) ? t104329 : Value(!truthy(get(a2_47819, NM(896), SITE(69866)))); }); !truthy(t104332) ? t104332 : Value(less(({ const Value t104330[] = {Value(({ Value t104331 = get(a2_47819, NM(0), SITE(69867)); (num(t104331) - num(get(q2_47818, NM(0), SITE(69868)))); }))}; call(G.abs5_858, undefined, t104330, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t104335) ? t104335 : Value(less(({ const Value t104333[] = {Value(({ Value t104334 = get(a2_47819, NM(74), SITE(69869)); (num(t104334) - num(get(q2_47818, NM(74), SITE(69870)))); }))}; call(G.abs5_858, undefined, t104333, uint32_t(1)); }), Value(0.5), 0)); });
}
// pay 26269
static Sleeper g7327(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_47829 = c[0]; 
Value S37_47830 = get(a2_47829, NM(616), SITE(69920)); Value p_47831 = get(self, NM(571), SITE(69921));
if (!truthy(({ const Value t104390 = get(self, NM(524), SITE(69922)); ({ const Value t104391[] = {a2_47829}; invoke(t104390, NM(241), SITE(69923), t104391, uint32_t(1)); }); }))) {
(void)({ const Value t104392 = get(self, NM(524), SITE(69924)); ({ const Value t104393[] = {a2_47829}; invoke(t104392, NM(5), SITE(69925), t104393, uint32_t(1)); }); });
}
Value at11_47832 = Value((-1.0)); Value t_47833 = Value(0.0);
while ((less(t_47833, Value(50.0), 0) && !truthy(get(self, NM(2615), SITE(69926))))) {
{
Value n3_47835 = ({ const Value t104394 = get(self, NM(524), SITE(69927)); ({ const Value t104395[] = {a2_47829}; invoke(t104394, NM(328), SITE(69928), t104395, uint32_t(1)); }); });
if (less(n3_47835, Value(0.0), 0)) {
break;
}
if (!equal(n3_47835, at11_47832)) {
{
(void)(at11_47832 = n3_47835);
(void)(co_await Each{({ const Value t104396 = a2_47829; ({ const Value t104397[] = {Value(({ Value t104399 = get(p_47831, NM(828), SITE(69929)); (num(t104399) - ({ double t104398 = ((num(get(p_47831, NM(81), SITE(69930))) * 0.72) * num(n3_47835)); (t104398 * (less(n3_47835, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t104400 = get(G.IN_865, NM(837), SITE(69931)); (num(t104400) - (0.16 * double(i32(num(n3_47835)) & i32(1.0)))); })), made(SHAPE(1286), {Value(true)})}; invoke(t104396, NM(886), SITE(69932), t104397, uint32_t(3)); }); })});
(void)({ const Value t104401 = get(p_47831, NM(81), SITE(69933)); set(a2_47829, NM(85), t104401, SITE(69934)); t104401; });
(void)({ const Value t104404 = (truthy(n3_47835) ? ({ const Value t104402 = S37_47830; ({ const Value t104403[] = {TX(47), TX(922), TX(46)}; invoke(t104402, NM(887), SITE(69935), t104403, uint32_t(3)); }); }) : TX(45)); set(a2_47829, NM(84), t104404, SITE(69936)); t104404; });
}
} else {
if (!truthy(n3_47835)) {
break;
}
}
(void)(t_47833 = ({ Value t104405 = t_47833; add(t104405, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(2615), SITE(69937)))) {
{
(void)({ const Value t104406 = a2_47829; set(self, NM(2614), t104406, SITE(69938)); t104406; });
(void)({ const Value t104407 = get(p_47831, NM(81), SITE(69939)); set(a2_47829, NM(85), t104407, SITE(69940)); t104407; });
(void)(co_await Each{({ const Value t104408 = a2_47829; ({ const Value t104409[] = {TX(45), ({ const Value t104410 = S37_47830; ({ const Value t104411[] = {Value(1.4), Value(3.0)}; invoke(t104410, NM(86), SITE(69941), t104411, uint32_t(2)); }); })}; invoke(t104408, NM(890), SITE(69942), t104409, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t104412 = a2_47829; ({ const Value t104413[] = {TX(166), ({ const Value t104414 = S37_47830; ({ const Value t104415[] = {Value(1.0), Value(2.0)}; invoke(t104414, NM(86), SITE(69943), t104415, uint32_t(2)); }); })}; invoke(t104412, NM(890), SITE(69944), t104413, uint32_t(2)); }); })});
(void)({ const Value t104416 = S37_47830; ({ const Value t104417[] = {TX(6204), Value((-28.0)), a2_47829}; invoke(t104416, NM(870), SITE(69945), t104417, uint32_t(3)); }); });
(void)({ const Value t104419 = add(({ const Value t104418 = get(self, NM(2616), SITE(69946)); truthy(t104418) ? t104418 : Value(0.0); }), Value(1.0)); set(self, NM(2616), t104419, SITE(69947)); t104419; });
(void)(co_await Each{({ const Value t104420 = a2_47829; ({ const Value t104421[] = {TX(452), ({ const Value t104422 = S37_47830; ({ const Value t104423[] = {Value(0.8), Value(1.4)}; invoke(t104422, NM(86), SITE(69948), t104423, uint32_t(2)); }); })}; invoke(t104420, NM(890), SITE(69949), t104421, uint32_t(2)); }); })});
if (truthy(({ const Value t104424 = S37_47830; ({ const Value t104425[] = {Value(0.3)}; invoke(t104424, NM(571), SITE(69950), t104425, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t104426 = a2_47829; ({ const Value t104427[] = {TX(712), Value(1.6)}; invoke(t104426, NM(890), SITE(69951), t104427, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t104428 = null; set(self, NM(2614), t104428, SITE(69952)); t104428; });
(void)({ const Value t104429 = TX(48); set(a2_47829, NM(84), t104429, SITE(69953)); t104429; });
Value i_47834 = ({ const Value t104430 = get(self, NM(524), SITE(69954)); ({ const Value t104431[] = {a2_47829}; invoke(t104430, NM(328), SITE(69955), t104431, uint32_t(1)); }); });
if (less(i_47834, Value(0.0), 3)) {
(void)({ const Value t104432 = get(self, NM(524), SITE(69956)); ({ const Value t104433[] = {i_47834, Value(1.0)}; invoke(t104432, NM(284), SITE(69957), t104433, uint32_t(2)); }); });
}
co_return undefined;
}
Value w7327(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7327(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// park 27118
Value w7371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_47978 = get(self, NM(78), SITE(70427)); Value land_47979 = get(get(get(self, NM(32), SITE(70428)), NM(62), SITE(70429)), NM(555), SITE(70430)); Value R3_47980 = ({ const Value t105080 = ({ Value t105079 = G.PARKED_889; element(t105079, get(get(get(self, NM(32), SITE(70431)), NM(62), SITE(70432)), NM(1), SITE(70433))); }); truthy(t105080) ? t105080 : get(G.PARKED_889, NM(511), SITE(70434)); }); Value c2_47981 = get(land_47979, NM(229), SITE(70435));
(void)({ const Value t105082 = self; Value t105081 = get(t105082, NM(907), SITE(70436)); if (!truthy(t105081)) { t105081 = made(SHAPE(380), {Value(0.0)}); set(t105082, NM(907), t105081, SITE(70437)); } t105081; });
for (Walk t105083(listed({listed({element(R3_47980, 0.0), Value(23.0), Value(0.8)}), listed({element(R3_47980, 1.0), Value((-26.0)), Value(0.55)})})); t105083.next();) { const Value t105084 = listOf(t105083.now()); Value l_47982 = element(t105084, 0.0); Value at11_47983 = element(t105084, 1.0); Value odds_47984 = element(t105084, 2.0);
{
if (less(({ const Value t105085 = self; invoke(t105085, NM(97), SITE(70438), nullptr, uint32_t(0)); }), odds_47984, 1)) {
continue;
}
Value k_47985 = element(l_47982, double(i32(({ Value t105087 = ({ const Value t105086 = self; invoke(t105086, NM(97), SITE(70439), nullptr, uint32_t(0)); }); (num(t105087) * num(lengthOf(l_47982, SITE(70440)))); })) | i32(0.0))); Value rear2_47986 = (equal(k_47985, TX(2359)) ? ({ Value t105090 = G.HAULS_890; element(t105090, double(i32(({ Value t105089 = ({ const Value t105088 = self; invoke(t105088, NM(97), SITE(70441), nullptr, uint32_t(0)); }); (num(t105089) * num(lengthOf(G.HAULS_890, SITE(70442)))); })) | i32(0.0))); }) : TX(26)); Value len_47987 = get(f418(k_47985, rear2_47986), NM(11), SITE(70443)); Value g_47988 = made(SHAPE(1291), {TX(1502), get(G.YARD_816, NM(798), SITE(70444)), Value(0.0), Value((-2.0)), k_47985, rear2_47986, Value(1.0), len_47987, ({ Value t105091 = add(get(i_47978, NM(81), SITE(70445)), at11_47983); add(t105091, Value((less(at11_47983, Value(0.0), 1) ? ((num(len_47987) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_47981, double(i32(({ Value t105093 = ({ const Value t105092 = self; invoke(t105092, NM(97), SITE(70446), nullptr, uint32_t(0)); }); (num(t105093) * num(lengthOf(c2_47981, SITE(70447)))); })) | i32(0.0))), TX(2239), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t105094 = self; invoke(t105094, NM(97), SITE(70448), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t105095 = get(g_47988, NM(882), SITE(70449)); set(g_47988, NM(81), t105095, SITE(70450)); t105095; });
Value L2_47989 = (equal(Value(kindOf(get(land_47979, NM(1409), SITE(70454)))), TX(96)) ? ({ const Value t105096 = land_47979; ({ const Value t105097[] = {k_47985, get(self, NM(907), SITE(70451))}; invoke(t105096, NM(1409), SITE(70452), t105097, uint32_t(2)); }); }) : ({ Value t105099; t105099 = ({ const Value t105100 = get(land_47979, NM(1409), SITE(70453)); if (t105100.none()) goto L105098; element(t105100, k_47985); }); L105098: t105099; }));
if (truthy(({ const Value t105103 = L2_47989; !truthy(t105103) ? t105103 : Value(({ Value t105102 = ({ const Value t105101 = self; invoke(t105101, NM(97), SITE(70455), nullptr, uint32_t(0)); }); less(t105102, element(L2_47989, 1.0), 0); })); }))) {
(void)({ const Value t105106 = element(({ const Value t105104[] = {element(L2_47989, 0.0), ({ const Value t105105 = self; invoke(t105105, NM(97), SITE(70456), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t105104, uint32_t(2)); }), 0.0); set(g_47988, NM(539), t105106, SITE(70457)); t105106; });
}
(void)({ const Value t105107 = get(self, NM(156), SITE(70458)); ({ const Value t105108[] = {g_47988}; invoke(t105107, NM(5), SITE(70459), t105108, uint32_t(1)); }); });
}
}
return undefined;
}
// put 27357
Value w7398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48112 = c[0]; Value U2_48113 = c[1]; Value go4_48114 = c[2]; Value v_48115 = c[3]; Value i_48116 = c[4]; Value things20_48117 = c[5]; Value dt_48118 = c[6]; 
double m3_48119 = (less(get(g_48112, NM(821), SITE(71020)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_48120 = made(SHAPE(1296), {get(g_48112, NM(81), SITE(71021)), get(g_48112, NM(820), SITE(71022)), get(g_48112, NM(819), SITE(71023)), ({ 0.0; undefined; }), get(g_48112, NM(11), SITE(71024)), ({ const Value t105619[] = {g_48112}; call(G.width_827, undefined, t105619, uint32_t(1)); })});
(void)({ Value t105623 = get(g_48112, NM(11), SITE(71025)); Value t105624 = ({ 0.0; undefined; }); f684(o_48120, U2_48113, go4_48114, v_48115, t105623, t105624, ({ Value t105621; t105621 = ({ const Value t105622 = get(g_48112, NM(335), SITE(71026)); if (t105622.none()) goto L105620; get(t105622, NM(2440), SITE(71027)); }); L105620: t105621; })); });
Value b_48121 = ({ const Value t105625[] = {o_48120, get(i_48116, NM(81), SITE(71028))}; call(G.bodyOf2_841, undefined, t105625, uint32_t(2)); });
for (Walk t105626(things20_48117); t105626.next();) { Value t_48122 = t105626.now();
for (Walk t105627((truthy(get(t_48122, NM(59), SITE(71029))) ? listed({Value(m3_48119), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t105627.next();) { Value e_48123 = t105627.now();
if ((f683(b_48121, get(t_48122, NM(204), SITE(71030)), e_48123, undefined) && !({ Value t105628 = get(g_48112, NM(204), SITE(71031)); f683(t105628, get(t_48122, NM(204), SITE(71032)), e_48123, undefined); }))) {
{
if (truthy(get(t_48122, NM(100), SITE(71033)))) {
(void)({ Value t105630; t105630 = ({ const Value t105631 = self; const Value t105632 = get(t105631, NM(2096), SITE(71034)); if (t105632.none()) goto L105629; ({ const Value t105633[] = {get(t_48122, NM(100), SITE(71035)), Value((30.0 - num(({ const Value t105634[] = {Value(({ Value t105635 = get(g_48112, NM(81), SITE(71036)); (num(t105635) - num(get(i_48116, NM(81), SITE(71037)))); })), get(g_48112, NM(820), SITE(71038))}; call(G.lat_821, undefined, t105634, uint32_t(2)); })))), dt_48118, Value(true)}; call(t105632, t105631, t105633, uint32_t(4)); }); }); L105629: t105630; });
}
return Value(false);
}
}
}
}
(void)({ const Value t105636 = get(o_48120, NM(81), SITE(71039)); set(g_48112, NM(81), t105636, SITE(71040)); t105636; });
(void)({ const Value t105637 = get(o_48120, NM(818), SITE(71041)); set(g_48112, NM(820), t105637, SITE(71042)); t105637; });
(void)({ const Value t105638 = get(o_48120, NM(819), SITE(71043)); set(g_48112, NM(819), t105638, SITE(71044)); t105638; });
(void)({ const Value t105639 = g_48112; const Value t105641 = get(t105639, NM(516), SITE(71045)); const Value t105642 = add(t105641, go4_48114); set(t105639, NM(516), t105642, SITE(71046)); t105642; });
(void)({ const Value t105643 = b_48121; set(g_48112, NM(204), t105643, SITE(71047)); t105643; });
return Value(true);
}
// function 32445
static Sleeper g7520(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48479 = c[0]; 
Value a2_48480 = ({ const Value t107559 = S37_48479; ({ const Value t107560[] = {TX(653), TX(35)}; invoke(t107559, NM(888), SITE(72458), t107560, uint32_t(2)); }); }); Value b_48481 = ({ const Value t107561 = S37_48479; ({ const Value t107562[] = {TX(867), TX(35)}; invoke(t107561, NM(888), SITE(72459), t107562, uint32_t(2)); }); });
(void)({ const Value t107563 = b_48481; const Value t107565 = get(t107563, NM(0), SITE(72460)); const double t107566 = (num(t107565) - 1.0); set(t107563, NM(0), Value(t107566), SITE(72461)); t107566; });
(void)(co_await Each{({ const Value t107567 = S37_48479; ({ const Value t107568[] = {({ const Value t107569 = a2_48480; ({ const Value t107570[] = {Value((num(get(S37_48479, NM(0), SITE(72462))) - 0.6)), get(S37_48479, NM(74), SITE(72463))}; invoke(t107569, NM(886), SITE(72464), t107570, uint32_t(2)); }); }), ({ const Value t107571 = b_48481; ({ const Value t107572[] = {add(get(S37_48479, NM(0), SITE(72465)), Value(0.6)), get(S37_48479, NM(74), SITE(72466))}; invoke(t107571, NM(886), SITE(72467), t107572, uint32_t(2)); }); })}; invoke(t107567, NM(232), SITE(72468), t107568, uint32_t(2)); }); })});
(void)({ const double t107573 = 1.0; set(a2_48480, NM(85), Value(t107573), SITE(72469)); t107573; });
(void)({ const double t107574 = (-1.0); set(b_48481, NM(85), Value(t107574), SITE(72470)); t107574; });
(void)({ const Value t107575 = S37_48479; ({ const Value t107576[] = {TX(904), Value((-20.0)), a2_48480}; invoke(t107575, NM(870), SITE(72471), t107576, uint32_t(3)); }); });
{ double i_48482 = 0.0;
for (; (i_48482 < 4.0); (i_48482 = (i_48482 + 1.0))) {
(void)(co_await Each{({ const Value t107578 = S37_48479; ({ const Value t107579[] = {({ const Value t107580 = a2_48480; ({ const Value t107581[] = {(truthy(double(i32(i_48482) & i32(1.0))) ? TX(904) : TX(922)), ({ const Value t107582 = S37_48479; ({ const Value t107583[] = {Value(2.0), Value(4.0)}; invoke(t107582, NM(86), SITE(72472), t107583, uint32_t(2)); }); })}; invoke(t107580, NM(890), SITE(72473), t107581, uint32_t(2)); }); }), ({ const Value t107584 = b_48481; ({ const Value t107585[] = {(truthy(double(i32(i_48482) & i32(1.0))) ? TX(743) : TX(904)), ({ const Value t107586 = S37_48479; ({ const Value t107587[] = {Value(2.0), Value(4.0)}; invoke(t107586, NM(86), SITE(72474), t107587, uint32_t(2)); }); })}; invoke(t107584, NM(890), SITE(72475), t107585, uint32_t(2)); }); })}; invoke(t107578, NM(232), SITE(72476), t107579, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t107588 = S37_48479; ({ const Value t107589[] = {Value(0.6)}; invoke(t107588, NM(571), SITE(72477), t107589, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107590 = S37_48479; ({ const Value t107591[] = {({ const Value t107592 = a2_48480; ({ const Value t107593[] = {TX(773), Value(2.4)}; invoke(t107592, NM(890), SITE(72478), t107593, uint32_t(2)); }); }), ({ const Value t107594 = b_48481; ({ const Value t107595[] = {TX(922), Value(2.4), made(SHAPE(171), {Value(1.0)})}; invoke(t107594, NM(890), SITE(72479), t107595, uint32_t(3)); }); })}; invoke(t107590, NM(232), SITE(72480), t107591, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107596 = a2_48480; ({ const Value t107597[] = {Value((num(get(b_48481, NM(0), SITE(72481))) - 0.45)), get(S37_48479, NM(74), SITE(72482))}; invoke(t107596, NM(886), SITE(72483), t107597, uint32_t(2)); }); })});
(void)({ const double t107598 = (-1.0); set(b_48481, NM(85), Value(t107598), SITE(72484)); t107598; });
(void)(co_await Each{({ const Value t107599 = S37_48479; ({ const Value t107600[] = {({ const Value t107601 = a2_48480; ({ const Value t107602[] = {TX(1097), Value(3.5)}; invoke(t107601, NM(890), SITE(72485), t107602, uint32_t(2)); }); }), ({ const Value t107603 = b_48481; ({ const Value t107604[] = {TX(1097), Value(3.5)}; invoke(t107603, NM(890), SITE(72486), t107604, uint32_t(2)); }); })}; invoke(t107599, NM(232), SITE(72487), t107600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107605 = S37_48479; ({ const Value t107606[] = {({ const Value t107607 = a2_48480; ({ const Value t107608[] = {Value(1.0)}; invoke(t107607, NM(892), SITE(72488), t107608, uint32_t(1)); }); }), ({ const Value t107609 = b_48481; ({ const Value t107610[] = {Value(1.0)}; invoke(t107609, NM(892), SITE(72489), t107610, uint32_t(1)); }); })}; invoke(t107605, NM(232), SITE(72490), t107606, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t107611 = S37_48479; ({ const Value t107612[] = {({ const Value t107613 = b_48481; ({ const Value t107614[] = {Value(1.0), made(SHAPE(169), {Value(1.9)})}; invoke(t107613, NM(892), SITE(72491), t107614, uint32_t(2)); }); })}; invoke(t107611, NM(283), SITE(72492), t107612, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107615 = a2_48480; ({ const Value t107616[] = {TX(907), Value(2.0)}; invoke(t107615, NM(890), SITE(72493), t107616, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107617 = a2_48480; ({ const Value t107618[] = {TX(743), Value(3.0)}; invoke(t107617, NM(890), SITE(72494), t107618, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107619 = a2_48480; ({ const Value t107620[] = {Value(1.0), made(SHAPE(169), {Value(1.8)})}; invoke(t107619, NM(892), SITE(72495), t107620, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w7520(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7520(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33577
Value w7582(const Call& c) { (void)c;   const Value s2_48659 = c.fn->held_()[0];  Value i_48660 = c[0]; 
return ({ const Value t108579[] = {({ const Value t108580 = s2_48659; ({ const Value t108581[] = {i_48660, add(i_48660, Value(2.0))}; invoke(t108580, NM(187), SITE(73181), t108581, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(73180)), undefined, t108579, uint32_t(2)); });
}
// prop 33978
Value w7618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_48808 = c[0]; Value t109123 = c[1]; if (t109123.undef()) t109123 = get(self, NM(0), SITE(73641)); Value x_48809 = t109123; Value t109124 = c[2]; if (t109124.undef()) t109124 = get(self, NM(74), SITE(73642)); Value z_48810 = t109124; Value t109125 = c[3]; if (t109125.undef()) t109125 = Value(object()); Value o_48811 = t109125; 
return ({ const Value t109126 = self; ({ const Value t109127[] = {({ Obj* t109128 = object(2); t109128->put(NM(904), kind3_48808); copyInto(t109128, o_48811); Value{t109128}; }), x_48809, z_48810}; invoke(t109126, NM(421), SITE(73643), t109127, uint32_t(3)); }); });
}
// loop 34080
Value w7642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48851 = c[0]; Value a2_48852 = c[1]; Value t109250 = c[2]; if (t109250.undef()) t109250 = Value((-16.0)); Value dB_48853 = t109250; 
Value q2_48854 = made(SHAPE(1323), {k_48851, dB_48853, a2_48852, self});
(void)({ const Value t109251 = get(get(self, NM(839), SITE(73743)), NM(2643), SITE(73744)); ({ const Value t109252[] = {q2_48854}; invoke(t109251, NM(432), SITE(73745), t109252, uint32_t(1)); }); });
return Value(function(w7643, "", 0, {q2_48854, self}, 2));
}
// case 34846
Value w7777(const Call& c) { Globals& G = *now_; (void)c;     Value K_49421 = c[0]; Value a2_49422 = c[1]; Value x_49423 = c[2]; Value y_49424 = c[3]; Value m3_49425 = c[4]; Value t_49426 = c[5]; Value line8_49427 = c[6]; 
return ({ const Value t110494 = ({ const Value t110493[] = {K_49421, a2_49422, x_49423, y_49424, m3_49425, line8_49427}; call(G.pen2_997, undefined, t110493, uint32_t(6)); }); ({ const Value t110495[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t110496[] = {({ const Value t110497 = get(a2_49422, NM(121), SITE(74789)); truthy(t110497) ? t110497 : TX(6301); })}; call(t_49426, undefined, t110496, uint32_t(1)); })}; invoke(t110494, NM(204), SITE(74790), t110495, uint32_t(5)); }); });
}
// kite 35061
Value w7809(const Call& c) { Globals& G = *now_; (void)c;     Value K_49680 = c[0]; Value a2_49681 = c[1]; Value x_49682 = c[2]; Value y_49683 = c[3]; Value m3_49684 = c[4]; Value t_49685 = c[5]; Value line8_49686 = c[6]; 
Value P14_49687 = ({ const Value t110883[] = {K_49680, a2_49681, x_49682, y_49683, m3_49684, line8_49686}; call(G.pen2_997, undefined, t110883, uint32_t(6)); }); double s2_49688 = std::sin((num(get(K_49680, NM(94), SITE(75001))) * 1.4)); double X_49689 = (2.6 + (0.5 * s2_49688)); double Y_49690 = (4.2 + (0.3 * std::cos((num(get(K_49680, NM(94), SITE(75002))) * 1.9))));
(void)({ const Value t110884 = P14_49687; ({ const Value t110885[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_49689), Value(Y_49690)})}), ({ const Value t110886 = K_49680; ({ const Value t110887[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t110886, NM(188), SITE(75003), t110887, uint32_t(2)); }); }), Value(0.008)}; invoke(t110884, NM(195), SITE(75004), t110885, uint32_t(3)); }); });
(void)({ const Value t110888 = P14_49687; ({ const Value t110889[] = {listed({listed({Value(X_49689), Value((Y_49690 + 0.45))}), listed({Value((X_49689 + 0.3)), Value(Y_49690)}), listed({Value(X_49689), Value((Y_49690 - 0.5))}), listed({Value((X_49689 - 0.3)), Value(Y_49690)})}), ({ const Value t110890[] = {TX(819)}; call(t_49685, undefined, t110890, uint32_t(1)); })}; invoke(t110888, NM(242), SITE(75005), t110889, uint32_t(2)); }); });
(void)({ const Value t110891 = P14_49687; ({ const Value t110892[] = {listed({listed({Value(X_49689), Value((Y_49690 - 0.5))}), listed({Value(((X_49689 - 0.25) + (0.1 * s2_49688))), Value((Y_49690 - 0.95))}), listed({Value((X_49689 - 0.1)), Value((Y_49690 - 1.4))})}), ({ const Value t110893[] = {TX(371)}; call(t_49685, undefined, t110893, uint32_t(1)); })}; invoke(t110891, NM(195), SITE(75006), t110892, uint32_t(2)); }); });
return undefined;
}
// pieces 36462
Value w7869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50031 = c[0]; 
Value out7_50032 = Value(array());
for (Walk t111909(({ const Value t111910 = get(self, NM(757), SITE(75859)); invoke(t111910, NM(1114), SITE(75860), nullptr, uint32_t(0)); })); t111909.next();) { Value g_50033 = t111909.now();
{
double X_50034 = ({ Value t111911 = get(g_50033, NM(81), SITE(75861)); (num(t111911) - G.SIGN_1025); });
if ((std::fabs((X_50034 - num(get(K_50031, NM(81), SITE(75862))))) < 80.0)) {
(void)({ const Value t111912 = out7_50032; ({ const Value t111913[] = {listed({Value(36.9), Value(function(w7870, "", 0, {K_50031, Value(X_50034), g_50033}, 2))})}; invoke(t111912, NM(5), SITE(75863), t111913, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t111914 = get(g_50033, NM(81), SITE(75864)); (num(t111914) - num(get(K_50031, NM(81), SITE(75865)))); })) > 90.0)) {
continue;
}
const Value t111915 = g_50033; needObject(t111915); Value T4_50035 = get(t111915, NM(956), SITE(75866));
for (Walk t111916(get(g_50033, NM(156), SITE(75867))); t111916.next();) { Value q2_50037 = t111916.now();
{
Value p_50038 = f1441(g_50033, q2_50037, K_50031);
if (truthy(p_50038)) {
(void)({ const Value t111917 = out7_50032; ({ const Value t111918[] = {listed({get(q2_50037, NM(74), SITE(75868)), Value(function(w7871, "", 0, {K_50031, p_50038, q2_50037}, 2))})}; invoke(t111917, NM(5), SITE(75869), t111918, uint32_t(1)); }); });
}
}
}
double up6_50036 = (truthy(get(g_50033, NM(1621), SITE(75873))) ? (1.0 - num(({ const Value t111919 = get(K_50031, NM(190), SITE(75870)); ({ const Value t111920[] = {({ const Value t111921[] = {Value(double(i32(num(get(g_50033, NM(81), SITE(75871)))) | i32(0.0))), Value(771.0)}; call(G.hash_29, undefined, t111921, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t111919, NM(171), SITE(75872), t111920, uint32_t(4)); }); }))) : 0.0);
if ((up6_50036 > 0.01)) {
{
Value m3_50039 = get(g_50033, NM(1621), SITE(75874));
(void)({ const Value t111922 = out7_50032; ({ const Value t111923[] = {listed({get(m3_50039, NM(74), SITE(75875)), Value(function(w7872, "", 0, {K_50031, Value(up6_50036), m3_50039}, 2))})}; invoke(t111922, NM(5), SITE(75876), t111923, uint32_t(1)); }); });
}
}
}
}
return out7_50032;
}
// function 36588
Value w7875(const Call& c) { (void)c;   const Value i_50042 = c.fn->held_()[0];  Value t_50043 = c[0]; 
Value m3_50044 = ({ const Value t111947 = t_50043; ({ const Value t111948[] = {regex(TX(6335), "")}; invoke(t111947, NM(1014), SITE(75901), t111948, uint32_t(1)); }); });
if (!truthy(m3_50044)) {
throw Thrown{({ const Value t111949[] = {add(add(add(TX(6336), i_50042), TX(2585)), t_50043)}; call(global(NM(1457), SITE(75902)), undefined, t111949, uint32_t(1)); })};
}
return listed({element(m3_50044, 2.0), made(SHAPE(1355), {(truthy(element(m3_50044, 1.0)) ? TX(189) : (equal(element(m3_50044, 3.0), TX(1373)) ? TX(6337) : (equal(element(m3_50044, 3.0), TX(504)) ? TX(6338) : TX(1425)))), Value(({ double t111950 = (truthy(element(m3_50044, 4.0)) ? num(element(m3_50044, 4.0)) : 1.0); (t111950 * (equal(element(m3_50044, 3.0), TX(1356)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_50044, 3.0), TX(1379)))})});
}
// split2 38226
Value w7930(const Call& c) { (void)c;     Value t_50306 = c[0]; 
return ({ const Value t112429 = ({ const Value t112427 = ({ const Value t112425 = ({ const Value t112422 = Value(array()); ({ const Value t112423[] = {({ const Value t112424 = t_50306; truthy(t112424) ? t112424 : Value(array()); })}; invoke(t112422, NM(360), SITE(76124), t112423, uint32_t(1)); }); }); ({ const Value t112426[] = {Value(function(w7931, "", 1, {}, 2))}; invoke(t112425, NM(447), SITE(76125), t112426, uint32_t(1)); }); }); ({ const Value t112428[] = {Value(function(w7932, "", 1, {}, 2))}; invoke(t112427, NM(41), SITE(76126), t112428, uint32_t(1)); }); }); ({ const Value t112430[] = {global(NM(476), SITE(76127))}; invoke(t112429, NM(4), SITE(76128), t112430, uint32_t(1)); }); });
}
// function 41254
Value w7966(const Call& c) { (void)c;     Value a2_50429 = c[0]; 
return element(a2_50429, 1.0);
}
// g 43609
Value f8102(Value z_51073, Value X_51074) { 
return (equal(Value(kindOf(z_51073)), TX(1581)) ? z_51073 : ({ const Value t113920[] = {X_51074}; call(z_51073, undefined, t113920, uint32_t(1)); }));
}
// dice4 44241
Value w8119(const Call& c) { (void)c;     Value seed2_51165 = c[0]; Value k_51166 = c[1]; 
Box* n3_51167 = box(Value(0.0));
return Value(function(w8120, "", 0, {seed2_51165, k_51166, Value(reinterpret_cast<uint64_t>(n3_51167), 0)}, 2));
}
// calm 44488
Value w8131(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51282 = c[0]; Value y_51283 = c[1]; 
return ({ const Value t114190[] = {y_51283, Value(0.52), Value(0.74)}; call(G.ease_28, undefined, t114190, uint32_t(3)); });
}
// ink 45645
Value w8204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51846 = c[0]; 
const Value t115134 = get(q2_51846, NM(233), SITE(77495)); needObject(t115134); Value L2_51847 = get(t115134, NM(190), SITE(77496)); Value X_51848 = get(t115134, NM(76), SITE(77497)); Value t_51849 = get(t115134, NM(93), SITE(77498)); Value lay2_51850 = get(t115134, NM(1198), SITE(77499)); Value K_51851 = get(t115134, NM(956), SITE(77500)); Value grim_51852 = get(t115134, NM(1207), SITE(77501)); Value haze2_51853 = get(t115134, NM(337), SITE(77502)); Value k_51854 = get(q2_51846, NM(810), SITE(77503)); Value el2_51855 = get(L2_51847, NM(290), SITE(77504)); const Value t115137 = listOf(({ const Value t115135 = L2_51847; ({ const Value t115136[] = {X_51848, Value((std::atan(num(t_51849)) / G.RAD4_1233)), lay2_51850}; invoke(t115135, NM(159), SITE(77505), t115136, uint32_t(3)); }); })); Value under9_51856 = element(t115137, 0.0); Value rim4_51857 = element(t115137, 1.0); Value sky2_51858 = ({ const Value t115138 = L2_51847; ({ const Value t115139[] = {X_51848, Value((std::atan(num(t_51849)) / G.RAD4_1233))}; invoke(t115138, NM(287), SITE(77506), t115139, uint32_t(2)); }); }); const Value t115140 = K_51851; needObject(t115140); Value mixc12_51859 = get(t115140, NM(189), SITE(77507)); double cover3_51860 = ({ Value t115146 = ({ const Value t115141 = get(get(K_51851, NM(91), SITE(77508)), NM(159), SITE(77509)); truthy(t115141) ? t115141 : Value(0.0); }); (num(t115146) * (1.0 - (0.5 * num(({ const Value t115142[] = {({ Value t115144; t115144 = ({ const Value t115145 = get(self, NM(65), SITE(77510)); if (t115145.none()) goto L115143; get(t115145, NM(100), SITE(77511)); }); L115143: t115144; })}; call(G.openOf_1229, undefined, t115142, uint32_t(1)); }))))); }); Value deck3_51861 = ({ const Value t115147[] = {Value(cover3_51860), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t115147, uint32_t(3)); });
(void)({ Value t115149 = get(self, NM(2669), SITE(77513)); ({ const Value t115148 = get(L2_51847, NM(86), SITE(77512)); set(t115149, NM(86), t115148, SITE(77514)); t115148; }); });
double sun_51862 = ({ double t115153 = ({ double t115152 = ({ Value t115151 = ({ const Value t115150[] = {el2_51855, Value(1.0), Value(15.0)}; call(G.ease_28, undefined, t115150, uint32_t(3)); }); (num(t115151) * (1.0 - num(get(L2_51847, NM(1154), SITE(77515))))); }); (t115152 * (1.0 - (0.62 * num(deck3_51861)))); }); (t115153 * (1.0 - (0.6 * num(grim_51852)))); }); double low9_51863 = ({ Value t115156 = ({ const Value t115154[] = {el2_51855, Value((-9.0)), Value((-2.0))}; call(G.ease_28, undefined, t115154, uint32_t(3)); }); (num(t115156) * (1.0 - num(({ const Value t115155[] = {el2_51855, Value(5.0), Value(16.0)}; call(G.ease_28, undefined, t115155, uint32_t(3)); })))); });
Value lit6_51864 = ({ const Value t115157[] = {rim4_51857, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_51854, NM(300), SITE(77516))) * sun_51862))}; call(mixc12_51859, undefined, t115157, uint32_t(3)); }); Value shade8_51865 = ({ const Value t115158[] = {({ const Value t115159[] = {under9_51856, sky2_51858, Value(0.35)}; call(mixc12_51859, undefined, t115159, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t115160 = ((0.34 * num(get(L2_51847, NM(223), SITE(77517)))) * (1.0 - low9_51863)); (t115160 * (equal(k_51854, get(G.LOOK5_1247, NM(2679), SITE(77518))) ? 0.3 : 1.0)); }))}; call(mixc12_51859, undefined, t115158, uint32_t(3)); }); Value mid6_51866 = ({ const Value t115161[] = {under9_51856, lit6_51864, Value(0.52)}; call(mixc12_51859, undefined, t115161, uint32_t(3)); });
if ((less(get(L2_51847, NM(292), SITE(77519)), Value(0.0), 1) && !equal(k_51854, get(G.LOOK5_1247, NM(2679), SITE(77520))))) {
(void)(shade8_51865 = ({ const Value t115162[] = {shade8_51865, get(L2_51847, NM(62), SITE(77521)), Value((0.42 * num(get(L2_51847, NM(292), SITE(77522)))))}; call(mixc12_51859, undefined, t115162, uint32_t(3)); }));
}
if (less(grim_51852, Value(0.0), 1)) {
{
(void)(shade8_51865 = ({ const Value t115163[] = {shade8_51865, ({ const Value t115164[] = {get(L2_51847, NM(62), SITE(77523)), get(L2_51847, NM(38), SITE(77524)), Value(0.5)}; call(mixc12_51859, undefined, t115164, uint32_t(3)); }), Value((0.62 * num(grim_51852)))}; call(mixc12_51859, undefined, t115163, uint32_t(3)); }));
(void)(mid6_51866 = ({ const Value t115165[] = {mid6_51866, shade8_51865, Value((0.55 * num(grim_51852)))}; call(mixc12_51859, undefined, t115165, uint32_t(3)); }));
(void)(lit6_51864 = ({ const Value t115166[] = {lit6_51864, mid6_51866, Value((0.3 * num(grim_51852)))}; call(mixc12_51859, undefined, t115166, uint32_t(3)); }));
}
}
if (equal(get(q2_51846, NM(9), SITE(77525)), TX(1599))) {
{
(void)(shade8_51865 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid6_51866 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit6_51864 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_51846, NM(9), SITE(77526)), TX(1588))) {
{
Value base9_51879 = ({ const Value t115167[] = {({ const Value t115168[] = {get(L2_51847, NM(238), SITE(77527)), get(L2_51847, NM(305), SITE(77528)), Value((0.4 * (1.0 - num(({ const Value t115169[] = {el2_51855, Value((-2.0)), Value(5.0)}; call(G.ease_28, undefined, t115169, uint32_t(3)); })))))}; call(mixc12_51859, undefined, t115168, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L2_51847, NM(223), SITE(77529))))))}; call(mixc12_51859, undefined, t115167, uint32_t(3)); });
(void)(shade8_51865 = ({ const Value t115170[] = {base9_51879, get(L2_51847, NM(305), SITE(77530)), Value(0.35)}; call(mixc12_51859, undefined, t115170, uint32_t(3)); }));
(void)(mid6_51866 = base9_51879);
(void)(lit6_51864 = ({ const Value t115171[] = {base9_51879, rim4_51857, Value(0.3)}; call(mixc12_51859, undefined, t115171, uint32_t(3)); }));
}
}
if ((equal(k_51854, get(G.LOOK5_1247, NM(2680), SITE(77531))) && equal(lay2_51850, Value(0.0)))) {
{
double gone2_51880 = ({ Value t115174 = ({ const Value t115172[] = {Value((-num(el2_51855))), Value(0.3), Value(2.2)}; call(G.ease_28, undefined, t115172, uint32_t(3)); }); (num(t115174) * (1.0 - num(({ const Value t115173[] = {Value((-num(el2_51855))), Value(6.0), Value(10.0)}; call(G.ease_28, undefined, t115173, uint32_t(3)); })))); }); Value blue2_51881 = ({ const Value t115175[] = {({ const Value t115176[] = {sky2_51858, get(L2_51847, NM(38), SITE(77532)), Value(0.55)}; call(mixc12_51859, undefined, t115176, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc12_51859, undefined, t115175, uint32_t(3)); });
if ((gone2_51880 > 0.0)) {
{
(void)(shade8_51865 = ({ const Value t115177[] = {shade8_51865, blue2_51881, Value((0.82 * gone2_51880))}; call(mixc12_51859, undefined, t115177, uint32_t(3)); }));
(void)(mid6_51866 = ({ const Value t115178[] = {mid6_51866, blue2_51881, Value((0.7 * gone2_51880))}; call(mixc12_51859, undefined, t115178, uint32_t(3)); }));
(void)(lit6_51864 = ({ const Value t115179[] = {lit6_51864, blue2_51881, Value((0.34 * gone2_51880))}; call(mixc12_51859, undefined, t115179, uint32_t(3)); }));
}
}
}
}
if (equal(k_51854, get(G.LOOK5_1247, NM(2681), SITE(77533)))) {
{
double dusk4_51882 = (low9_51863 * (1.0 - num(get(L2_51847, NM(292), SITE(77534)))));
(void)(shade8_51865 = ({ const Value t115180[] = {({ const Value t115181[] = {sky2_51858, get(L2_51847, NM(38), SITE(77535)), Value(0.5)}; call(mixc12_51859, undefined, t115181, uint32_t(3)); }), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(({ double t115183 = ((0.84 * num(get(L2_51847, NM(223), SITE(77536)))) * (1.0 - (0.35 * dusk4_51882))); (t115183 * (1.0 - (0.55 * num(({ const Value t115182 = get(L2_51847, NM(201), SITE(77537)); truthy(t115182) ? t115182 : Value(0.0); }))))); }))}; call(mixc12_51859, undefined, t115180, uint32_t(3)); }));
if ((dusk4_51882 > 0.0)) {
(void)(shade8_51865 = ({ const Value t115184[] = {shade8_51865, ({ const Value t115185[] = {get(L2_51847, NM(38), SITE(77538)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc12_51859, undefined, t115185, uint32_t(3)); }), Value((0.7 * dusk4_51882))}; call(mixc12_51859, undefined, t115184, uint32_t(3)); }));
}
if (less(get(L2_51847, NM(292), SITE(77539)), Value(0.0), 1)) {
(void)(shade8_51865 = ({ const Value t115186[] = {shade8_51865, get(L2_51847, NM(62), SITE(77540)), Value((0.5 * num(get(L2_51847, NM(292), SITE(77541)))))}; call(mixc12_51859, undefined, t115186, uint32_t(3)); }));
}
(void)(lit6_51864 = ({ const Value t115187[] = {rim4_51857, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L2_51847, NM(223), SITE(77542)))) * (1.0 - dusk4_51882)))}; call(mixc12_51859, undefined, t115187, uint32_t(3)); }));
(void)(mid6_51866 = ({ const Value t115188[] = {shade8_51865, lit6_51864, Value(0.36)}; call(mixc12_51859, undefined, t115188, uint32_t(3)); }));
if (less(grim_51852, Value(0.0), 1)) {
{
(void)(mid6_51866 = ({ const Value t115189[] = {mid6_51866, shade8_51865, Value((0.4 * num(grim_51852)))}; call(mixc12_51859, undefined, t115189, uint32_t(3)); }));
(void)(lit6_51864 = ({ const Value t115190[] = {lit6_51864, mid6_51866, Value((0.55 * num(grim_51852)))}; call(mixc12_51859, undefined, t115190, uint32_t(3)); }));
}
}
}
}
if (equal(k_51854, get(G.LOOK5_1247, NM(1176), SITE(77543)))) {
{
Value dark4_51883 = ({ const Value t115191[] = {({ const Value t115192[] = {sky2_51858, get(L2_51847, NM(38), SITE(77544)), Value(0.5)}; call(mixc12_51859, undefined, t115192, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L2_51847, NM(223), SITE(77545)))) * (1.0 - (0.5 * low9_51863))))}; call(mixc12_51859, undefined, t115191, uint32_t(3)); });
(void)(shade8_51865 = (less(get(L2_51847, NM(292), SITE(77548)), Value(0.0), 1) ? ({ const Value t115193[] = {dark4_51883, get(L2_51847, NM(62), SITE(77546)), Value((0.5 * num(get(L2_51847, NM(292), SITE(77547)))))}; call(mixc12_51859, undefined, t115193, uint32_t(3)); }) : dark4_51883));
(void)(mid6_51866 = ({ const Value t115194[] = {shade8_51865, sky2_51858, Value(0.42)}; call(mixc12_51859, undefined, t115194, uint32_t(3)); }));
(void)(lit6_51864 = ({ const Value t115195[] = {sky2_51858, rim4_51857, Value((0.25 * num(get(L2_51847, NM(223), SITE(77549)))))}; call(mixc12_51859, undefined, t115195, uint32_t(3)); }));
}
}
if ((less(haze2_51853, Value(0.0), 1) && !equal(get(q2_51846, NM(9), SITE(77550)), TX(1599)))) {
{
(void)(shade8_51865 = ({ const Value t115196[] = {shade8_51865, sky2_51858, haze2_51853}; call(mixc12_51859, undefined, t115196, uint32_t(3)); }));
(void)(mid6_51866 = ({ const Value t115197[] = {mid6_51866, sky2_51858, haze2_51853}; call(mixc12_51859, undefined, t115197, uint32_t(3)); }));
(void)(lit6_51864 = ({ const Value t115198[] = {lit6_51864, sky2_51858, Value((num(haze2_51853) * 0.8))}; call(mixc12_51859, undefined, t115198, uint32_t(3)); }));
}
}
Value T4_51867 = get(self, NM(2672), SITE(77551)); double crisp_51868 = (sun_51862 * (equal(k_51854, get(G.LOOK5_1247, NM(2680), SITE(77554))) ? 0.55 : (equal(k_51854, get(G.LOOK5_1247, NM(542), SITE(77553))) ? 0.7 : (equal(k_51854, get(G.LOOK5_1247, NM(1172), SITE(77552))) ? 0.45 : 0.0))));
{ double i_51884 = 0.0;
for (; (i_51884 < 256.0); (i_51884 = (i_51884 + 1.0))) {
{
double u_51885 = (i_51884 / 255.0);
(void)(u_51885 = ({ double t115202 = u_51885; (t115202 + ((({ Value t115201 = ({ const Value t115200[] = {Value(u_51885), Value(0.16), Value(0.72)}; call(G.ease_28, undefined, t115200, uint32_t(3)); }); (num(t115201) - u_51885); }) * 0.85) * crisp_51868)); }));
double a2_51886 = ((u_51885 < 0.5) ? (u_51885 * 2.0) : ((u_51885 * 2.0) - 1.0)); Value p_51887 = ((u_51885 < 0.5) ? shade8_51865 : mid6_51866); Value r_51888 = ((u_51885 < 0.5) ? mid6_51866 : lit6_51864);
{ double e2_51889 = 0.0;
for (; (e2_51889 < 3.0); (e2_51889 = (e2_51889 + 1.0))) {
(void)({ double t115208 = ({ double t115206 = (i_51884 * 3.0); (t115206 + e2_51889); }); ({ const Value t115207 = ({ Value t115205 = element(p_51887, e2_51889); add(t115205, Value((({ Value t115204 = element(r_51888, e2_51889); (num(t115204) - num(element(p_51887, e2_51889))); }) * a2_51886))); }); put(T4_51867, Value(t115208), t115207); t115207; }); });
} }
}
} }
Value o_51869 = ((less(get(L2_51847, NM(292), SITE(77559)), Value(0.6), 1) && less(get(L2_51847, NM(291), SITE(77560)), Value(0.05), 1)) ? get(get(K_51851, NM(287), SITE(77555)), NM(291), SITE(77556)) : get(get(K_51851, NM(287), SITE(77557)), NM(222), SITE(77558))); double e_51870 = Jmax((-0.12), num(get(o_51869, NM(290), SITE(77561)))); double d_51871 = ({ double t115210 = ({ Value t115209 = get(o_51869, NM(293), SITE(77562)); (num(t115209) - num(get(K_51851, NM(288), SITE(77563)))); }); (t115210 - num((truthy(get(get(K_51851, NM(92), SITE(77564)), NM(40), SITE(77565))) ? X_51848 : Value(std::atan(num(X_51848)))))); }); double up6_51872 = std::sin(e_51870); Value fire4_51873 = (truthy(get(L2_51847, NM(1211), SITE(77567))) ? element(get(L2_51847, NM(1211), SITE(77566)), lay2_51850) : Value(0.0));
double lx2_51874 = ((std::sin(d_51871) * std::cos(e_51870)) * 1.1); double ly2_51875 = ({ double t115213 = ((up6_51872 * 1.15) + (0.24 * (1.0 - num(fire4_51873)))); (t115213 - ({ double t115212 = (0.1 * num(fire4_51873)); (t115212 * (1.0 - num(({ const Value t115211[] = {el2_51855, Value((-1.0)), Value(3.0)}; call(G.ease_28, undefined, t115211, uint32_t(3)); })))); })); }); double lz_51876 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_51871))));
double l_51877 = ({ const double t115214 = Jhypot({lx2_51874, ly2_51875, lz_51876}); truthy(t115214) ? t115214 : 1.0; }); double flat9_51878 = (1.0 - (0.5 * num(deck3_51861)));
(void)({ const Value t115223 = made(SHAPE(1409), {({ const Value t115215 = get(get(q2_51846, NM(233), SITE(77568)), NM(234), SITE(77569)); !t115215.none() ? t115215 : Value(0.4); }), Value((lx2_51874 / l_51877)), Value((ly2_51875 / l_51877)), Value((lz_51876 / l_51877)), Value(({ Value t115217 = get(k_51854, NM(1115), SITE(77570)); (num(t115217) * num(({ const Value t115216[] = {Value(1.0), Value(0.55), fire4_51873}; call(G.mix_26, undefined, t115216, uint32_t(3)); }))); })), Value(({ Value t115218 = get(k_51854, NM(1151), SITE(77571)); (num(t115218) - (0.1 * num(grim_51852))); })), Value(({ double t115221 = (num(get(k_51854, NM(590), SITE(77572))) * flat9_51878); (t115221 * num(({ const Value t115219[] = {Value(0.45), Value(1.0), Value(({ Value t115220 = get(L2_51847, NM(223), SITE(77573)); Jmax(num(t115220), num(get(L2_51847, NM(291), SITE(77574)))); }))}; call(G.mix_26, undefined, t115219, uint32_t(3)); }))); })), Value(({ double t115222 = (num(get(k_51854, NM(182), SITE(77575))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_51871))))); (t115222 * (1.0 - num(deck3_51861))); }))}); set(self, NM(1640), t115223, SITE(77576)); t115223; });
return undefined;
}
// side7 47414
Value f8320(double d_52476, double k_52477, Value hs_52462, double m3_52449, Value K_52439, Value q2_52440, Value time_52446, Value z_52448, double slim2_52455, double H5_52451, double tip2_52454, Value G14_52450) { if (missing(k_52477)) k_52477 = 1.0; 
return ({ const Value t117440 = hs_52462; ({ const Value t117441[] = {Value(function(w8321, "", 1, {Value(d_52476), Value(k_52477), Value(m3_52449), K_52439, q2_52440, time_52446, z_52448, Value(slim2_52455), Value(H5_52451), Value(tip2_52454), G14_52450}, 2))}; invoke(t117440, NM(41), SITE(79424), t117441, uint32_t(1)); }); });
}
// rainAt 47611
Value w8334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52557 = c[0]; Value t_52558 = c[1]; 
Value W6_52559 = get(self, NM(736), SITE(79532)); double n3_52560 = Jround((num(X_52557) / 400.0)); Value m3_52561 = ({ const Value t117577 = self; Value t117576 = get(t117577, NM(305), SITE(79533)); if (!truthy(t117576)) { t117576 = construct(global(NM(369), SITE(79535)), nullptr, uint32_t(0)); set(t117577, NM(305), t117576, SITE(79534)); } t117576; }); Value v_52562 = ({ const Value t117578 = m3_52561; ({ const Value t117579[] = {Value(n3_52560)}; invoke(t117578, NM(147), SITE(79536), t117579, uint32_t(1)); }); });
if (truthy(({ const Value t117581 = v_52562; !truthy(t117581) ? t117581 : Value((({ Value t117580 = get(self, NM(94), SITE(79537)); (num(t117580) - num(element(v_52562, 2.0))); }) < 3.0)); }))) {
return v_52562;
}
Value o_52563 = ({ const Value t117582 = get(self, NM(32), SITE(79538)); ({ const Value t117583[] = {Value((n3_52560 * 400.0)), t_52558}; invoke(t117582, NM(6), SITE(79539), t117583, uint32_t(2)); }); });
if (less(get(m3_52561, NM(148), SITE(79540)), Value(160.0), 1)) {
(void)({ const Value t117584 = m3_52561; invoke(t117584, NM(149), SITE(79541), nullptr, uint32_t(0)); });
}
Value r_52564 = listed({(((({ Value t117585 = get(o_52563, NM(466), SITE(79544)); !equal(t117585, ({ 0.0; undefined; })); }) && equal(get(W6_52559, NM(907), SITE(79545)), TX(6423))) && less(get(W6_52559, NM(818), SITE(79546)), Value(1.0), 3)) ? get(o_52563, NM(466), SITE(79542)) : get(o_52563, NM(69), SITE(79543))), get(o_52563, NM(159), SITE(79547)), get(self, NM(94), SITE(79548))});
(void)({ const Value t117586 = m3_52561; ({ const Value t117587[] = {Value(n3_52560), r_52564}; invoke(t117586, NM(150), SITE(79549), t117587, uint32_t(2)); }); });
return r_52564;
}
// squeeze 48978
Value w8426(const Call& c) { Globals& G = *now_; (void)c;     Value d_53521 = c[0]; 
(void)(d_53521 = Value(({ Value t119234 = d_53521; (num(t119234) - ({ double t119233 = G.TAU28_1314; (t119233 * Jround(({ Value t119232 = d_53521; (num(t119232) / G.TAU28_1314); }))); })); })));
double a2_53522 = ({ double t119235 = std::fabs(num(d_53521)); (t119235 / G.RAD6_1315); });
return Value(({ double t119238 = (({ double t119236 = Jsign(num(d_53521)); (t119236 * G.RAD6_1315); }) * a2_53522); (t119238 * (0.27 + (0.73 * num(({ const Value t119237[] = {Value(a2_53522), Value(88.0), Value(180.0)}; call(G.ease_28, undefined, t119237, uint32_t(3)); }))))); }));
}
// swing 48983
Value w8427(const Call& c) { Globals& G = *now_; (void)c;     Value sky2_53523 = c[0]; Value view10_53524 = c[1]; 
return ({ Obj* t119239 = object(4); copyInto(t119239, sky2_53523); t119239->put(NM(222), ({ Obj* t119240 = object(3); copyInto(t119240, get(sky2_53523, NM(222), SITE(80800))); t119240->put(NM(1585), get(get(sky2_53523, NM(222), SITE(80801)), NM(293), SITE(80802))); t119240->put(NM(293), add(view10_53524, ({ const Value t119241[] = {Value((num(get(get(sky2_53523, NM(222), SITE(80803)), NM(293), SITE(80804))) - num(view10_53524)))}; call(G.squeeze_1362, undefined, t119241, uint32_t(1)); }))); Value{t119240}; })); t119239->put(NM(291), ({ Obj* t119242 = object(2); copyInto(t119242, get(sky2_53523, NM(291), SITE(80805))); t119242->put(NM(293), add(view10_53524, ({ const Value t119243[] = {Value((num(get(get(sky2_53523, NM(291), SITE(80806)), NM(293), SITE(80807))) - num(view10_53524)))}; call(G.squeeze_1362, undefined, t119243, uint32_t(1)); }))); Value{t119242}; })); t119239->put(NM(488), ({ Value t119245; t119245 = ({ const Value t119246 = get(sky2_53523, NM(488), SITE(80808)); if (t119246.none()) goto L119244; ({ const Value t119247[] = {Value(function(w8428, "", 1, {view10_53524}, 2))}; invoke(t119246, NM(41), SITE(80809), t119247, uint32_t(1)); }); }); L119244: t119245; })); Value{t119239}; });
}
// under2 48992
Value w8432(const Call& c) { (void)c;     Value K_53531 = c[0]; Value P14_53532 = c[1]; Value f3_53533 = c[2]; 
if (truthy(get(K_53531, NM(474), SITE(80819)))) {
(void)({ const Value t119255 = get(get(K_53531, NM(474), SITE(80820)), NM(1108), SITE(80821)); ({ const Value t119256[] = {f3_53533}; invoke(t119255, NM(5), SITE(80822), t119256, uint32_t(1)); }); });
} else {
(void)({ const Value t119257[] = {K_53531, P14_53532}; call(f3_53533, undefined, t119257, uint32_t(2)); });
}
return undefined;
}
// malga 54218
Value w8540(const Call& c) { Globals& G = *now_; (void)c;     Value K_54240 = c[0]; Value i_54241 = c[1]; Value T4_54242 = c[2]; 
Value P14_54243 = f89(K_54240, T4_54242, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t120863 = T4_54242; ({ const Value t120864[] = {Value(1.0)}; invoke(t120863, NM(97), SITE(81832), t120864, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_54244 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t120865 = P14_54243; ({ const Value t120866[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_1445, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t120865, NM(123), SITE(81833), t120866, uint32_t(9)); }); });
(void)({ const Value t120867 = P14_54243; ({ const Value t120868[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood4_54244, Value(false)}; invoke(t120867, NM(204), SITE(81834), t120868, uint32_t(6)); }); });
(void)({ const Value t120869 = P14_54243; ({ const Value t120870[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_54241, NM(72), SITE(81835))}; invoke(t120869, NM(214), SITE(81836), t120870, uint32_t(9)); }); });
(void)({ const Value t120871 = P14_54243; ({ const Value t120872[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t120871, NM(123), SITE(81837), t120872, uint32_t(9)); }); });
(void)({ const Value t120873 = P14_54243; ({ const Value t120874[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood4_54244}; invoke(t120873, NM(204), SITE(81838), t120874, uint32_t(5)); }); });
(void)({ const Value t120875 = P14_54243; ({ const Value t120876[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_54241, NM(72), SITE(81839)), Value(1.0))}; invoke(t120875, NM(214), SITE(81840), t120876, uint32_t(9)); }); });
(void)({ const Value t120877 = P14_54243; ({ const Value t120878[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_54241, NM(72), SITE(81841)), Value(2.0))}; invoke(t120877, NM(214), SITE(81842), t120878, uint32_t(9)); }); });
(void)({ const Value t120879 = P14_54243; ({ const Value t120880[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t120879, NM(204), SITE(81843), t120880, uint32_t(5)); }); });
(void)({ const Value t120881 = P14_54243; ({ const Value t120882[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t120881, NM(204), SITE(81844), t120882, uint32_t(5)); }); });
(void)({ const Value t120883 = P14_54243; ({ const Value t120884[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t120883, NM(220), SITE(81845), t120884, uint32_t(7)); }); });
(void)({ const Value t120885 = P14_54243; ({ const Value t120886[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P14_54243, NM(196), SITE(81846)), Value(0.9)}; invoke(t120885, NM(205), SITE(81847), t120886, uint32_t(3)); }); });
(void)({ const Value t120887 = P14_54243; ({ const Value t120888[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t120887, NM(203), SITE(81848), t120888, uint32_t(3)); }); });
{ double e_54245 = 0.0;
for (; (e_54245 < 4.0); (e_54245 = (e_54245 + 1.0))) {
(void)({ const Value t120890 = P14_54243; ({ const Value t120891[] = {Value(((-5.0) + (e_54245 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t120890, NM(204), SITE(81849), t120891, uint32_t(6)); }); });
} }
if (less(get(K_54240, NM(300), SITE(81850)), Value(0.3), 0)) {
(void)({ Value t120893; t120893 = ({ const Value t120894 = K_54240; const Value t120895 = get(t120894, NM(1419), SITE(81851)); if (t120895.none()) goto L120892; ({ const Value t120896[] = {({ Obj* t120897 = object(3); copyInto(t120897, i_54241); t120897->put(NM(74), get(i_54241, NM(74), SITE(81852))); t120897->put(NM(97), get(T4_54242, NM(97), SITE(81853))); Value{t120897}; }), TX(6020), made(SHAPE(869), {Value(5.0)})}; call(t120895, t120894, t120896, uint32_t(3)); }); }); L120892: t120893; });
}
return undefined;
}
// mat5 54655
Value f8573(Value q2_54518, Value a2_54519, Value css11_54513, Value mixc12_54514, Value K_54511, Value z_54512, Value L2_54515, double dark4_54516) { if (missing(a2_54519)) a2_54519 = Value(1.0); 
return ({ const Value t121688[] = {({ const Value t121689[] = {({ const Value t121690 = K_54511; ({ const Value t121691[] = {z_54512, ({ const Value t121692 = L2_54515; ({ const Value t121693[] = {q2_54518}; invoke(t121692, NM(229), SITE(82354), t121693, uint32_t(1)); }); })}; invoke(t121690, NM(248), SITE(82355), t121691, uint32_t(2)); }); }), get(L2_54515, NM(62), SITE(82356)), Value(dark4_54516)}; call(mixc12_54514, undefined, t121689, uint32_t(3)); }), a2_54519}; call(css11_54513, undefined, t121688, uint32_t(2)); });
}
Value w8573(const Call& c) { (void)c; const Value css11_54513 = c.fn->held_()[0]; const Value mixc12_54514 = c.fn->held_()[1]; const Value K_54511 = c.fn->held_()[2]; const Value z_54512 = c.fn->held_()[3]; const Value L2_54515 = c.fn->held_()[4]; const double dark4_54516 = num(c.fn->held_()[5]); return Value(f8573(c[0], c[1], css11_54513, mixc12_54514, K_54511, z_54512, L2_54515, dark4_54516)); }
// species 55599
Value w8689(const Call& c) { (void)c;     Value r_54991 = c[0]; 
return (less(r_54991, Value(0.8), 0) ? listed({TX(1629), Value(10.0), Value(21.0)}) : (less(r_54991, Value(0.88), 0) ? listed({TX(90), Value(8.0), Value(16.0)}) : (less(r_54991, Value(0.94), 0) ? listed({TX(6576), Value(0.9), Value(2.0)}) : listed({TX(95), Value(0.8), Value(2.4)}))));
}
// function 55600
Value w8690(const Call& c) { (void)c;     Value e_54992 = c[0]; 
return Value((less(get(e_54992, NM(301), SITE(83023)), Value(250.0), 1) && less(get(e_54992, NM(301), SITE(83024)), Value(300.0), 0)));
}
// function 55759
Value w8715(const Call& c) { (void)c;     Value __55083 = c[0]; Value e_55084 = c[1]; 
return listed({add(Value((-4.0)), e_55084), Value((2.1 - (0.3 * std::sin(((num(e_55084) / 8.0) * M_PI)))))});
}
// prickly 56704
Value w8811(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55519 = c[0]; 
Value m3_55520 = Value(array());
for (Walk t123800(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t123800.next();) { Value d_55533 = t123800.now();
(void)({ double t123802 = (num(d_55533) * 0.22); double t123803 = (num(d_55533) * 0.5); double t123804 = (0.22 + (0.06 * num(({ const Value t123801[] = {s2_55519, add(d_55533, Value(5.0))}; call(G.hash_29, undefined, t123801, uint32_t(2)); })))); f8812(t123802, 0.0, t123803, t123804, (truthy(d_55533) ? 1.0 : 2.0), m3_55520, s2_55519); });
}
return ({ const Value t123805[] = {({ const Value t123806[] = {m3_55520}; call(G.many_1575, undefined, t123806, uint32_t(1)); }), Value(0.62)}; call(G.low3_1576, undefined, t123805, uint32_t(2)); });
}
// function 57254
Value w8843(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55634 = c.fn->held_()[0]; const Value i_55635 = c.fn->held_()[1];   
return ({ const Value t124088[] = {K_55634, i_55635, Value(3.4), Value((num(get(i_55635, NM(74), SITE(83813))) - 4.5)), Value(Jmod(num(get(i_55635, NM(72), SITE(83814))), 89.0)), made(SHAPE(1469), {TX(48), TX(606)})}; call(G.people2_1602, undefined, t124088, uint32_t(6)); });
}
// vultures 57863
Value w8902(const Call& c) { Globals& G = *now_; (void)c;     Value K_56051 = c[0]; Value q2_56052 = c[1]; Value T4_56053 = c[2]; 
Value P14_56054 = ({ const Value t125501[] = {K_56051, q2_56052, T4_56053}; call(G.straight_1605, undefined, t125501, uint32_t(3)); });
(void)({ const Value t125502 = P14_56054; ({ const Value t125503[] = {({ const Value t125504 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t125505[] = {Value(function(w8903, "", 1, {}, 2))}; invoke(t125504, NM(41), SITE(84735), t125505, uint32_t(1)); }); }), ({ const Value t125506 = T4_56053; ({ const Value t125507[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t125506, NM(134), SITE(84736), t125507, uint32_t(1)); }); }), Value(1.3)}; invoke(t125502, NM(205), SITE(84737), t125503, uint32_t(3)); }); });
(void)({ const Value t125508 = P14_56054; ({ const Value t125509[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t125510 = T4_56053; ({ const Value t125511[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t125510, NM(134), SITE(84738), t125511, uint32_t(1)); }); })}; invoke(t125508, NM(203), SITE(84739), t125509, uint32_t(2)); }); });
bool near__56055 = ((std::fabs(({ Value t125512 = get(q2_56052, NM(81), SITE(84740)); (num(t125512) - num(get(K_56051, NM(81), SITE(84741)))); })) < 45.0) && less(get(K_56051, NM(141), SITE(84742)), Value(9.0), 1)); double n3_56056 = (3.0 + double(i32((num(({ const Value t125513 = T4_56053; ({ const Value t125514[] = {Value(1.0)}; invoke(t125513, NM(97), SITE(84743), t125514, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_56058 = 0.0;
for (; (j_56058 < n3_56056); (j_56058 = (j_56058 + 1.0))) {
{
double a2_56059 = ({ double t125518 = ((-2.2) + (j_56058 * 1.5)); (t125518 + (0.6 * num(({ const Value t125516 = T4_56053; ({ const Value t125517[] = {Value((10.0 + j_56058))}; invoke(t125516, NM(97), SITE(84744), t125517, uint32_t(1)); }); })))); }); double fly3_56060 = (near__56055 ? 1.0 : 0.0);
if (truthy(fly3_56060)) {
{
double u_56061 = Jmod(({ double t125519 = (num(get(K_56051, NM(94), SITE(84745))) * 0.5); (t125519 + (j_56058 * 0.3)); }), 1.0);
(void)({ const Value t125520 = get(K_56051, NM(99), SITE(84746)); invoke(t125520, NM(132), SITE(84747), nullptr, uint32_t(0)); });
(void)({ const Value t125521 = K_56051; ({ const Value t125522[] = {get(K_56051, NM(99), SITE(84748)), ({ const Value t125523 = P14_56054; ({ const Value t125524[] = {Value((a2_56059 * 1.6))}; invoke(t125523, NM(76), SITE(84749), t125524, uint32_t(1)); }); }), ({ const Value t125525 = P14_56054; ({ const Value t125526[] = {Value(((2.2 + j_56058) + (2.0 * u_56061)))}; invoke(t125525, NM(198), SITE(84750), t125526, uint32_t(1)); }); }), Value((0.95 * num(get(T4_56053, NM(191), SITE(84751))))), Value(({ double t125527 = (num(get(K_56051, NM(94), SITE(84752))) * 15.0); (t125527 + j_56058); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t125521, NM(1450), SITE(84753), t125522, uint32_t(8)); }); });
(void)({ Value t125531 = get(K_56051, NM(99), SITE(84755)); ({ const Value t125530 = ({ const Value t125528 = K_56051; ({ const Value t125529[] = {G.BLACK7_1564, Value(0.9)}; invoke(t125528, NM(188), SITE(84754), t125529, uint32_t(2)); }); }); set(t125531, NM(131), t125530, SITE(84756)); t125530; }); });
(void)({ Value t125533 = get(K_56051, NM(99), SITE(84758)); ({ const double t125532 = Jmax(1.6, (0.16 * num(get(T4_56053, NM(191), SITE(84757))))); set(t125533, NM(135), Value(t125532), SITE(84759)); t125532; }); });
(void)({ const Value t125534 = get(K_56051, NM(99), SITE(84760)); invoke(t125534, NM(136), SITE(84761), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t125535 = K_56051; ({ const Value t125536[] = {TX(863), add(get(q2_56052, NM(81), SITE(84762)), Value(a2_56059)), Value((num(get(q2_56052, NM(74), SITE(84763))) - 0.5)), made(SHAPE(1475), {Value((truthy(double(i32(j_56058) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t125537 = (num(get(K_56051, NM(94), SITE(84764))) * 1.2); (t125537 + (j_56058 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(6701), ({ const Value t125538 = K_56051; ({ const Value t125539[] = {({ const Value t125540 = get(K_56051, NM(190), SITE(84765)); ({ const Value t125541[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t125540, NM(229), SITE(84766), t125541, uint32_t(1)); }); })}; invoke(t125538, NM(188), SITE(84767), t125539, uint32_t(1)); }); })})}; invoke(t125535, NM(914), SITE(84768), t125536, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// hitcher 57921
Value w8911(const Call& c) { Globals& G = *now_; (void)c;     Value K_56093 = c[0]; Value q2_56094 = c[1]; Value T4_56095 = c[2]; 
Value P14_56096 = ({ const Value t125641[] = {K_56093, q2_56094, T4_56095}; call(G.straight_1605, undefined, t125641, uint32_t(3)); }); Value o_56097 = ({ const Value t125642 = K_56093; ({ const Value t125643[] = {get(q2_56094, NM(78), SITE(84839))}; invoke(t125642, NM(323), SITE(84840), t125643, uint32_t(1)); }); }); Value word3_56098 = ({ Value t125644 = listed({TX(6705), TX(6706), TX(6707), TX(6708), TX(6709)}); element(t125644, Jmod(num(get(q2_56094, NM(78), SITE(84841))), 5.0)); });
(void)({ const Value t125645 = K_56093; ({ const Value t125646[] = {get(q2_56094, NM(81), SITE(84842)), get(q2_56094, NM(74), SITE(84843)), ({ Obj* t125647 = object(5); copyInto(t125647, o_56097); t125647->put(NM(115), Value((less(({ const Value t125648 = T4_56095; ({ const Value t125649[] = {Value(2.0)}; invoke(t125648, NM(97), SITE(84844), t125649, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t125647->put(NM(116), ({ Value t125650 = G.HATS2_1606; element(t125650, Jmod(num(get(q2_56094, NM(78), SITE(84845))), 4.0)); })); t125647->put(NM(84), ((std::fabs(({ Value t125651 = get(q2_56094, NM(81), SITE(84846)); (num(t125651) - num(get(K_56093, NM(81), SITE(84847)))); })) < 70.0) ? TX(940) : TX(48))); t125647->put(NM(85), Value((-1.0))); Value{t125647}; })}; invoke(t125645, NM(96), SITE(84848), t125646, uint32_t(3)); }); });
(void)({ const Value t125652 = P14_56096; ({ const Value t125653[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t125654 = T4_56095; ({ const Value t125655[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t125654, NM(134), SITE(84849), t125655, uint32_t(1)); }); })}; invoke(t125652, NM(203), SITE(84850), t125653, uint32_t(2)); }); });
(void)({ const Value t125656 = P14_56096; ({ const Value t125657[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t125658 = T4_56095; ({ const Value t125659[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t125658, NM(134), SITE(84851), t125659, uint32_t(1)); }); })}; invoke(t125656, NM(203), SITE(84852), t125657, uint32_t(2)); }); });
(void)({ const Value t125660 = P14_56096; ({ const Value t125661[] = {word3_56098, Value(1.6), Value(0.14), Value(0.28), ({ const Value t125662 = K_56093; ({ const Value t125663[] = {G.BLACK7_1564, Value(0.85)}; invoke(t125662, NM(188), SITE(84853), t125663, uint32_t(2)); }); })}; invoke(t125660, NM(60), SITE(84854), t125661, uint32_t(5)); }); });
return undefined;
}
// atSign 59009
Value w9016(const Call& c) { Globals& G = *now_; (void)c;     Value K_56577 = c[0]; Value X_56578 = c[1]; 
double i_56579 = Jround(((num(X_56578) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_56578) - (i_56579 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t126598[] = {K_56577, Value(i_56579)}; call(G.kindOf2_1670, undefined, t126598, uint32_t(2)); }), Value(0.3))));
}
// edge3 59718
Value w9050(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56636 = c[0]; Value X_56637 = c[1]; 
Value q2_56638 = ({ Value t126678 = ({ const Value t126676[] = {sd_56636, Value(1961.0), Value((num(X_56637) / 760.0))}; call(G.noise_30, undefined, t126676, uint32_t(3)); }); add(t126678, Value((0.35 * num(({ const Value t126677[] = {sd_56636, Value(1962.0), Value((num(X_56637) / 190.0))}; call(G.noise_30, undefined, t126677, uint32_t(3)); }))))); });
return Value((less(q2_56638, Value((-0.34)), 1) ? 56.0 : ({ double t126681 = (56.0 + (290.0 * num(({ const Value t126679[] = {Value(((-0.34) - num(q2_56638))), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t126679, uint32_t(3)); })))); (t126681 + (14.0 * num(({ const Value t126680[] = {sd_56636, Value(1963.0), Value((num(X_56637) / 60.0))}; call(G.noise_30, undefined, t126680, uint32_t(3)); })))); })));
}
// people3 60166
Value w9075(const Call& c) { Globals& G = *now_; (void)c;     Value K_56724 = c[0]; Value i_56725 = c[1]; Value z_56726 = c[2]; Value l_56727 = c[3]; 
if (!truthy(({ const Value t126771[] = {K_56724}; call(G.day6_1718, undefined, t126771, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t126772 = l_56727; ({ const Value t126773[] = {Value(function(w9076, "", 2, {K_56724, i_56725, z_56726}, 2))}; invoke(t126772, NM(12), SITE(85507), t126773, uint32_t(1)); }); });
return undefined;
}
// guitar 61899
Value w9257(const Call& c) { Globals& G = *now_; (void)c;     Value K_57864 = c[0]; Value q2_57865 = c[1]; Value T4_57866 = c[2]; 
Value P14_57867 = f89(K_57864, T4_57866, undefined);
(void)({ const Value t129861[] = {P14_57867, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_57865, NM(78), SITE(87413))}; call(G.rockOf_1754, undefined, t129861, uint32_t(6)); });
(void)({ const Value t129862[] = {K_57864, q2_57865, Value(0.0), made(SHAPE(1509), {Value(1.0), TX(735), TX(734), Value(1.0), Value(2.0), TX(7024)})}; call(G.doer_1745, undefined, t129862, uint32_t(4)); });
(void)({ const Value t129863[] = {K_57864, q2_57865, Value(2.6), made(SHAPE(2), {TX(847), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t129863, uint32_t(5)); });
if (less(get(get(K_57864, NM(190), SITE(87414)), NM(179), SITE(87415)), Value(0.5), 1)) {
(void)({ const Value t129864[] = {K_57864, P14_57867, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_1755, undefined, t129864, uint32_t(5)); });
}
return undefined;
}
// drillrig 62568
Value w9334(const Call& c) { Globals& G = *now_; (void)c;     Value K_58266 = c[0]; Value q2_58267 = c[1]; Value T4_58268 = c[2]; 
Value P14_58269 = f89(K_58266, T4_58268, undefined);
(void)({ const Value t130823 = T4_58268; ({ const Value t130824[] = {get(T4_58268, NM(0), SITE(87988)), get(T4_58268, NM(33), SITE(87989)), Value(4.0)}; invoke(t130823, NM(281), SITE(87990), t130824, uint32_t(3)); }); });
(void)({ const Value t130825 = P14_58269; ({ const Value t130826[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t130825, NM(204), SITE(87991), t130826, uint32_t(5)); }); });
(void)({ const Value t130827 = P14_58269; ({ const Value t130828[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t130827, NM(204), SITE(87992), t130828, uint32_t(5)); }); });
(void)({ const Value t130829 = P14_58269; ({ const Value t130830[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t130829, NM(204), SITE(87993), t130830, uint32_t(5)); }); });
(void)({ const Value t130831 = P14_58269; ({ const Value t130832[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t130831, NM(203), SITE(87994), t130832, uint32_t(2)); }); });
(void)({ const Value t130833 = P14_58269; ({ const Value t130834[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t130833, NM(216), SITE(87995), t130834, uint32_t(5)); }); });
(void)({ const Value t130835 = P14_58269; ({ const Value t130836[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t130835, NM(205), SITE(87996), t130836, uint32_t(3)); }); });
(void)({ const Value t130837 = P14_58269; ({ const Value t130838[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t130837, NM(217), SITE(87997), t130838, uint32_t(4)); }); });
if (truthy(({ const Value t130840 = ({ const Value t130839[] = {K_58266}; call(G.day7_1742, undefined, t130839, uint32_t(1)); }); !truthy(t130840) ? t130840 : Value(less(get(get(K_58266, NM(91), SITE(87998)), NM(463), SITE(87999)), Value(0.3), 0)); }))) {
{ double e_58270 = 0.0;
for (; (e_58270 < 5.0); (e_58270 = (e_58270 + 1.0))) {
{
Value u_58271 = ({ Value t130842 = get(K_58266, NM(94), SITE(88000)); f45(t130842, 0.3, e_58270, Value(5.0), undefined); });
(void)({ Value t130852 = get(K_58266, NM(99), SITE(88001)); Value t130853 = ({ const Value t130843 = P14_58269; ({ const Value t130844[] = {Value(((-2.9) - (num(u_58271) * 3.0)))}; invoke(t130843, NM(76), SITE(88002), t130844, uint32_t(1)); }); }); Value t130854 = ({ const Value t130845 = P14_58269; ({ const Value t130846[] = {Value((0.4 + (num(u_58271) * 1.6)))}; invoke(t130845, NM(198), SITE(88003), t130846, uint32_t(1)); }); }); double t130855 = ({ double t130847 = (0.5 + (1.4 * num(u_58271))); (t130847 * num(get(P14_58269, NM(191), SITE(88004)))); }); Value t130856 = ({ const Value t130848 = K_58266; ({ const Value t130849[] = {get(get(K_58266, NM(190), SITE(88005)), NM(238), SITE(88006)), ({ const Value t130850 = get(K_58266, NM(190), SITE(88007)); ({ const Value t130851[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t130850, NM(229), SITE(88008), t130851, uint32_t(1)); }); }), Value(0.6)}; invoke(t130848, NM(189), SITE(88009), t130849, uint32_t(3)); }); }); double t130857 = (0.3 * (1.0 - num(u_58271))); f52(t130852, t130853, t130854, t130855, t130856, Value(t130857), Value(e_58270)); });
}
} }
}
if (truthy(({ const Value t130858[] = {K_58266}; call(G.out4_1740, undefined, t130858, uint32_t(1)); }))) {
(void)({ const Value t130859[] = {K_58266, q2_58267, Value((-5.4)), made(SHAPE(1448), {Value(1.0), Value(4.0), TX(7088), TX(608)})}; call(G.one4_1743, undefined, t130859, uint32_t(4)); });
}
return undefined;
}
// gnus 64750
Value w9542(const Call& c) { Globals& G = *now_; (void)c;     Value K_59352 = c[0]; Value q2_59353 = c[1]; Value T4_59354 = c[2]; 
(void)({ Value t133135 = (less(({ const Value t133132 = T4_59354; ({ const Value t133133[] = {Value(2.0)}; invoke(t133132, NM(97), SITE(89277), t133133, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(7170), TX(7170), TX(1329)}) : TX(7170)); f2459(K_59352, q2_59353, T4_59354, t133135, ({ const Value t133134[] = {T4_59354, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_1837, undefined, t133134, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// warthogs 64766
Value w9549(const Call& c) { (void)c;     Value K_59370 = c[0]; Value q2_59371 = c[1]; Value T4_59372 = c[2]; 
double t_59373 = Jmod(num(({ double t133158 = (num(get(K_59370, NM(94), SITE(89290))) * 0.06); add(Value(t133158), ({ const Value t133156 = T4_59372; ({ const Value t133157[] = {Value(1.0)}; invoke(t133156, NM(97), SITE(89291), t133157, uint32_t(1)); }); })); })), 1.0);
if ((t_59373 < 0.42)) {
(void)({ Value t133160 = ({ Obj* t133159 = object(2); copyInto(t133159, q2_59371); t133159->put(NM(81), get(q2_59371, NM(81), SITE(89292))); Value{t133159}; }); Value t133161 = made(SHAPE(1569), {Value(function(w9550, "r", 1, {T4_59372}, 2))}); f2461(K_59370, t133160, t133161, TX(854), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1570), {Value(1.0), Value(function(w9551, "each", 1, {}, 2))})); });
} else {
(void)f2459(K_59370, q2_59371, T4_59372, TX(854), Value(3.0), 5.0, made(SHAPE(1571), {Value(0.8), Value(0.4)}));
}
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
// waterhole 65465
Value w9655(const Call& c) { Globals& G = *now_; (void)c;     Value K_59906 = c[0]; Value i_59907 = c[1]; Value T4_59908 = c[2]; 
if (!truthy(({ const Value t134617[] = {K_59906, i_59907, Value((-50.0)), Value(50.0)}; call(G.wide2_1857, undefined, t134617, uint32_t(4)); }))) {
return undefined;
}
const Value t134618 = K_59906; needObject(t134618); Value c2_59909 = get(t134618, NM(99), SITE(90213)); Value y_59910 = add(({ const Value t134619 = get(K_59906, NM(62), SITE(90214)); ({ const Value t134620[] = {get(i_59907, NM(81), SITE(90215)), get(i_59907, NM(74), SITE(90216))}; invoke(t134619, NM(6), SITE(90217), t134620, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t134621 = c2_59909; invoke(t134621, NM(132), SITE(90218), nullptr, uint32_t(0)); });
(void)({ const Value t134622 = c2_59909; ({ const Value t134623[] = {get(T4_59908, NM(76), SITE(90219)), ({ const Value t134624 = K_59906; ({ const Value t134625[] = {y_59910, get(i_59907, NM(74), SITE(90220))}; invoke(t134624, NM(261), SITE(90221), t134625, uint32_t(2)); }); }), Value((40.0 * num(get(T4_59908, NM(191), SITE(90222))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t134622, NM(133), SITE(90223), t134623, uint32_t(7)); }); });
(void)({ const Value t134632 = ({ const Value t134626 = K_59906; ({ const Value t134627[] = {({ const Value t134628 = K_59906; ({ const Value t134629[] = {get(i_59907, NM(74), SITE(90224)), ({ const Value t134630 = get(K_59906, NM(190), SITE(90225)); ({ const Value t134631[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t134630, NM(229), SITE(90226), t134631, uint32_t(1)); }); })}; invoke(t134628, NM(248), SITE(90227), t134629, uint32_t(2)); }); }), Value(0.75)}; invoke(t134626, NM(188), SITE(90228), t134627, uint32_t(2)); }); }); set(c2_59909, NM(49), t134632, SITE(90229)); t134632; });
(void)({ const Value t134633 = c2_59909; invoke(t134633, NM(134), SITE(90230), nullptr, uint32_t(0)); });
(void)({ const Value t134634[] = {K_59906, i_59907, Value((-26.0)), Value(26.0), Value((num(get(i_59907, NM(74), SITE(90231))) - 6.0)), add(get(i_59907, NM(74), SITE(90232)), Value(9.0)), y_59910}; call(G.flatWater_1862, undefined, t134634, uint32_t(7)); });
(void)({ const Value t134635[] = {K_59906, Value(({ Value t134636 = get(T4_59908, NM(76), SITE(90233)); (num(t134636) - (14.0 * num(get(T4_59908, NM(191), SITE(90234))))); })), ({ const Value t134637 = K_59906; ({ const Value t134638[] = {y_59910, get(i_59907, NM(74), SITE(90235))}; invoke(t134637, NM(261), SITE(90236), t134638, uint32_t(2)); }); }), Value((3.0 * num(get(T4_59908, NM(191), SITE(90237)))))}; call(G.ripple_1863, undefined, t134635, uint32_t(4)); });
Value late_59911 = ({ const Value t134639 = get(K_59906, NM(190), SITE(90238)); ({ const Value t134640[] = {({ const Value t134641 = T4_59908; ({ const Value t134642[] = {Value(7.0)}; invoke(t134641, NM(97), SITE(90239), t134642, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t134639, NM(171), SITE(90240), t134640, uint32_t(4)); }); });
(void)({ const Value t134643[] = {K_59906, late_59911, Value(function(w9658, "", 0, {T4_59908, K_59906, i_59907}, 2))}; call(G.show_1821, undefined, t134643, uint32_t(3)); });
(void)({ const Value t134644[] = {K_59906, Value((1.0 - num(late_59911))), Value(function(w9659, "", 0, {T4_59908, K_59906, i_59907}, 2))}; call(G.show_1821, undefined, t134644, uint32_t(3)); });
return undefined;
}
// function 66571
Value w9741(const Call& c) { (void)c;   const Value K_60380 = c.fn->held_()[0]; const Value c2_60386 = c.fn->held_()[1]; const Value i_60381 = c.fn->held_()[2];  Value X_60399 = c[0]; Value z_60400 = c[1]; Value o_60401 = c[2]; 
return f9740(X_60399, z_60400, Value(function(w9742, "", 0, {K_60380, X_60399, z_60400, o_60401}, 2)), c2_60386, K_60380, i_60381);
}
// pots 66932
Value w9798(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60558 = c[0]; 
const Value t136720 = S37_60558; needObject(t136720); Value P14_60559 = get(t136720, NM(601), SITE(91634)); Value mat5_60560 = get(t136720, NM(197), SITE(91635)); Value r_60561 = get(t136720, NM(97), SITE(91636));
{ double e_60567 = 0.0;
for (; (e_60567 < 5.0); (e_60567 = (e_60567 + 1.0))) {
(void)({ double t136724 = ((-1.9) + (e_60567 * 0.84)); f9799(t136724, 0.0, 0.78, ({ Value t136723 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t136723, Jmod(num(({ double t136722 = e_60567; add(Value(t136722), get(S37_60558, NM(78), SITE(91637))); })), 3.0)); }), P14_60559, mat5_60560); });
} }
{ double e_60568 = 0.0;
for (; (e_60568 < 3.0); (e_60568 = (e_60568 + 1.0))) {
(void)({ double t136727 = ((-1.3) + (e_60568 * 0.92)); f9799(t136727, 0.7, 0.62, ({ Value t136726 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t136726, e_60568); }), P14_60559, mat5_60560); });
} }
(void)({ const Value t136728 = S37_60558; ({ const Value t136729[] = {Value(function(w9800, "", 0, {P14_60559, mat5_60560}, 2))}; invoke(t136728, NM(1003), SITE(91638), t136729, uint32_t(1)); }); });
(void)({ const Value t136730[] = {S37_60558, Value(1.3)}; call(G.seller_1893, undefined, t136730, uint32_t(2)); });
(void)({ const Value t136731[] = {S37_60558, listed({Value((-2.7))})}; call(G.buyers_1894, undefined, t136731, uint32_t(2)); });
if (less(({ const Value t136732[] = {Value(4.0)}; call(r_60561, undefined, t136732, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t136733[] = {S37_60558, Value(0.8), ({ const Value t136734 = S37_60558; ({ const Value t136735[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136734, NM(887), SITE(91639), t136735, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t136733, uint32_t(3)); });
}
return undefined;
}
// mats 67048
Value w9813(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60612 = c[0]; 
const Value t136888 = S37_60612; needObject(t136888); Value P14_60613 = get(t136888, NM(601), SITE(91719)); Value mat5_60614 = get(t136888, NM(197), SITE(91720));
{ double e_60615 = 0.0;
for (; (e_60615 < 5.0); (e_60615 = (e_60615 + 1.0))) {
{
double x_60616 = ((-1.8) + (e_60615 * 0.5)); double h4_60617 = (1.5 + (0.3 * num(({ const Value t136890 = S37_60612; ({ const Value t136891[] = {Value((10.0 + e_60615))}; invoke(t136890, NM(97), SITE(91721), t136891, uint32_t(1)); }); }))));
(void)({ const Value t136892 = P14_60613; ({ const Value t136893[] = {listed({listed({Value((x_60616 - 0.17)), Value(0.0)}), listed({Value((x_60616 - 0.13)), Value(h4_60617)}), listed({Value((x_60616 + 0.15)), Value(h4_60617)}), listed({Value((x_60616 + 0.19)), Value(0.0)})}), ({ const Value t136894[] = {({ Value t136896 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t136896, Jmod(num(({ double t136895 = e_60615; add(Value(t136895), get(S37_60612, NM(78), SITE(91722))); })), 4.0)); })}; call(mat5_60614, undefined, t136894, uint32_t(1)); })}; invoke(t136892, NM(203), SITE(91723), t136893, uint32_t(2)); }); });
}
} }
(void)({ const Value t136897 = S37_60612; ({ const Value t136898[] = {Value(function(w9814, "", 0, {P14_60613, mat5_60614, S37_60612}, 2))}; invoke(t136897, NM(1003), SITE(91724), t136898, uint32_t(1)); }); });
(void)({ const Value t136899[] = {S37_60612, Value(0.4)}; call(G.seller_1893, undefined, t136899, uint32_t(2)); });
(void)({ const Value t136900[] = {S37_60612, listed({Value(3.0)})}; call(G.buyers_1894, undefined, t136900, uint32_t(2)); });
return undefined;
}
// fishdry 69389
Value w9979(const Call& c) { Globals& G = *now_; (void)c;     Value K_61843 = c[0]; Value q2_61844 = c[1]; Value T4_61845 = c[2]; 
Value P14_61846 = ({ const Value t140263[] = {K_61843, get(T4_61845, NM(0), SITE(93908)), get(T4_61845, NM(33), SITE(93909)), get(T4_61845, NM(191), SITE(93910)), get(T4_61845, NM(196), SITE(93911))}; call(G.pen4_1916, undefined, t140263, uint32_t(5)); }); Value f3_61847 = get(T4_61845, NM(134), SITE(93912));
(void)({ const double t140264 = 0.9; set(get(K_61843, NM(99), SITE(93913)), NM(135), Value(t140264), SITE(93914)); t140264; });
{ double j_61848 = 0.0;
for (; (j_61848 < 3.0); (j_61848 = (j_61848 + 1.0))) {
{
double a2_61849 = ((-4.0) + (j_61848 * 2.8)); Value l_61850 = Value(array());
(void)({ const Value t140266 = P14_61846; ({ const Value t140267[] = {listed({listed({Value(a2_61849), Value(0.7)}), listed({Value((a2_61849 + 0.3)), Value(1.05)}), listed({Value((a2_61849 + 2.5)), Value(1.05)}), listed({Value((a2_61849 + 2.3)), Value(0.7)})}), ({ const Value t140268[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_61847, undefined, t140268, uint32_t(1)); })}; invoke(t140266, NM(203), SITE(93915), t140267, uint32_t(2)); }); });
(void)({ const Value t140269 = P14_61846; ({ const Value t140270[] = {listed({listed({listed({Value((a2_61849 + 0.1)), Value(0.0)}), listed({Value((a2_61849 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_61849 + 2.2)), Value(0.0)}), listed({Value((a2_61849 + 2.2)), Value(0.7)})})})}; invoke(t140269, NM(205), SITE(93916), t140270, uint32_t(1)); }); });
{ double e_61851 = 0.0;
for (; (e_61851 < 8.0); (e_61851 = (e_61851 + 1.0))) {
(void)({ const Value t140272 = l_61850; ({ const Value t140273[] = {listed({listed({Value(((a2_61849 + 0.3) + (e_61851 * 0.26))), Value(0.78)}), listed({Value(((a2_61849 + 0.42) + (e_61851 * 0.26))), Value(0.96)})})}; invoke(t140272, NM(5), SITE(93917), t140273, uint32_t(1)); }); });
} }
(void)({ const Value t140274 = P14_61846; ({ const Value t140275[] = {l_61850, ({ const Value t140276[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_61847, undefined, t140276, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_61845, NM(191), SITE(93918))))))}; invoke(t140274, NM(205), SITE(93919), t140275, uint32_t(3)); }); });
}
} }
(void)({ const Value t140277[] = {K_61843, add(get(q2_61844, NM(81), SITE(93920)), Value(5.0)), get(q2_61844, NM(74), SITE(93921)), get(q2_61844, NM(78), SITE(93922)), made(SHAPE(2), {TX(608), Value((-1.0))})}; call(G.farmer_1959, undefined, t140277, uint32_t(5)); });
return undefined;
}
// fumaroles 70803
Value w10048(const Call& c) { Globals& G = *now_; (void)c;     Value K_62284 = c[0]; Value i_62285 = c[1]; Value T4_62286 = c[2]; 
Value P14_62287 = ({ const Value t141546[] = {K_62284, T4_62286, Value(1.0), Value(2.0)}; call(G.P0_1986, undefined, t141546, uint32_t(4)); }); const Value t141547 = T4_62286; needObject(t141547); Value r_62288 = get(t141547, NM(97), SITE(94686)); const Value t141548 = K_62284; needObject(t141548); Value c2_62289 = get(t141548, NM(99), SITE(94687)); Value L2_62290 = get(t141548, NM(190), SITE(94688)); Value time_62291 = get(t141548, NM(94), SITE(94689));
(void)({ const Value t141549 = P14_62287; ({ const Value t141550[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t141551 = T4_62286; ({ const Value t141552[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t141551, NM(197), SITE(94690), t141552, uint32_t(1)); }); })}; invoke(t141549, NM(203), SITE(94691), t141550, uint32_t(2)); }); });
{ double e_62292 = 0.0;
for (; (e_62292 < 7.0); (e_62292 = (e_62292 + 1.0))) {
(void)({ const Value t141554 = P14_62287; ({ const Value t141555[] = {({ const Value t141556[] = {({ Value t141557 = get(i_62285, NM(72), SITE(94692)); add(t141557, Value(e_62292)); }), Value(({ double t141559 = ((-21.0) + (e_62292 * 7.0)); (t141559 + (2.0 * num(({ const Value t141558[] = {Value(e_62292)}; call(r_62288, undefined, t141558, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t141560[] = {Value((10.0 + e_62292))}; call(r_62288, undefined, t141560, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_1930, undefined, t141556, uint32_t(7)); }), ({ const Value t141561 = T4_62286; ({ const Value t141562[] = {(truthy(double(i32(e_62292) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t141561, NM(197), SITE(94693), t141562, uint32_t(1)); }); }), Value(false)}; invoke(t141554, NM(203), SITE(94694), t141555, uint32_t(3)); }); });
} }
{ double e_62293 = 0.0;
for (; (e_62293 < 14.0); (e_62293 = (e_62293 + 1.0))) {
{
double a2_62294 = ({ double t141565 = ((-30.0) + (e_62293 * 4.6)); (t141565 + (2.0 * num(({ const Value t141564[] = {Value((20.0 + e_62293))}; call(r_62288, undefined, t141564, uint32_t(1)); })))); }); double s2_62295 = (0.7 + (1.5 * num(({ const Value t141566[] = {Value((40.0 + e_62293))}; call(r_62288, undefined, t141566, uint32_t(1)); }))));
(void)({ const Value t141567 = P14_62287; ({ const Value t141568[] = {listed({listed({Value((a2_62294 - (s2_62295 * 1.3))), Value((-0.2))}), listed({Value((a2_62294 - (s2_62295 * 0.9))), Value((s2_62295 * 0.5))}), listed({Value((a2_62294 - (s2_62295 * 0.3))), Value((s2_62295 * (0.7 + (0.5 * num(({ const Value t141569[] = {Value((60.0 + e_62293))}; call(r_62288, undefined, t141569, uint32_t(1)); }))))))}), listed({Value((a2_62294 + (s2_62295 * 0.4))), Value((s2_62295 * 0.8))}), listed({Value((a2_62294 + (s2_62295 * 0.9))), Value((s2_62295 * 0.3))}), listed({Value((a2_62294 + (s2_62295 * 1.4))), Value((-0.2))})}), ({ const Value t141570 = T4_62286; ({ const Value t141571[] = {(truthy(double(i32(e_62293) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t141570, NM(197), SITE(94695), t141571, uint32_t(1)); }); }), Value(false)}; invoke(t141567, NM(203), SITE(94696), t141568, uint32_t(3)); }); });
}
} }
{ double j_62296 = 0.0;
for (; (j_62296 < 4.0); (j_62296 = (j_62296 + 1.0))) {
{ double e_62297 = 0.0;
for (; (e_62297 < 7.0); (e_62297 = (e_62297 + 1.0))) {
{
Value u_62298 = ({ double t141574 = e_62297; f45(time_62291, 0.1, t141574, Value(7.0), Value((j_62296 * 0.13))); });
(void)({ Value t141587 = ({ const Value t141575 = P14_62287; ({ const Value t141576[] = {Value(({ double t141579 = ({ double t141577 = ((-20.0) + (j_62296 * 13.0)); (t141577 + ((9.0 * num(u_62298)) * num(u_62298))); }); (t141579 + (std::sin(({ double t141578 = (num(u_62298) * 6.0); (t141578 + j_62296); })) * 0.8)); }))}; invoke(t141575, NM(76), SITE(94697), t141576, uint32_t(1)); }); }); Value t141588 = ({ const Value t141580 = P14_62287; ({ const Value t141581[] = {Value((3.0 + (14.0 * num(u_62298))))}; invoke(t141580, NM(198), SITE(94698), t141581, uint32_t(1)); }); }); double t141589 = ({ double t141582 = (1.0 + (4.4 * num(u_62298))); (t141582 * num(get(T4_62286, NM(191), SITE(94699)))); }); Value t141590 = ({ const Value t141583 = K_62284; ({ const Value t141584[] = {get(L2_62290, NM(238), SITE(94700)), G.WHITE13_1982, Value((0.3 + (0.4 * num(get(L2_62290, NM(223), SITE(94701))))))}; invoke(t141583, NM(189), SITE(94702), t141584, uint32_t(3)); }); }); double t141591 = ({ double t141586 = (0.55 * (1.0 - num(u_62298))); (t141586 * num(({ const Value t141585[] = {u_62298, Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t141585, uint32_t(3)); }))); }); f52(c2_62289, t141587, t141588, t141589, t141590, Value(t141591), Value(e_62297)); });
}
} }
} }
return undefined;
}
// q2 70823
Value f10050(double e_62315, Value i_62300, Box* y_62308, Box* a2_62310) { Globals& G = *now_; 
return ({ const Value t141637[] = {get(i_62300, NM(72), SITE(94723)), Value(((num(y_62308->v) * 40.0) + e_62315)), Value(Jround((num(a2_62310->v) * 3.0)))}; call(G.hash_29, undefined, t141637, uint32_t(3)); });
}
// w 72215
double f10150(double y_63093) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_63093 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t143765[] = {Value(y_63093), Value(74.0), Value(100.0)}; call(G.ease_28, undefined, t143765, uint32_t(3)); }))));
}
// buyers2 74359
Value w10309(const Call& c) { (void)c;     Value S37_63877 = c[0]; Value l_63878 = c[1]; 
return ({ const Value t145785 = S37_63877; ({ const Value t145786[] = {Value(function(w10310, "", 0, {l_63878, S37_63877}, 2))}; invoke(t145785, NM(1003), SITE(97188), t145786, uint32_t(1)); }); });
}
// r 74647
Value f10351(double n3_64007, Value K_63995, Value i_63997) { Globals& G = *now_; 
return ({ const Value t146224[] = {get(get(K_63995, NM(90), SITE(97455)), NM(72), SITE(97456)), Value((3400.0 + n3_64007)), i_63997}; call(G.hash_29, undefined, t146224, uint32_t(3)); });
}
// function 74826
Value w10377(const Call& c) { (void)c;     Value e_64127 = c[0]; 
return Value(less(get(e_64127, NM(179), SITE(97618)), Value(0.4), 0));
}
// P26 75704
Value w10427(const Call& c) { (void)c;     Value t_64256 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_64256 : ({ const Value t146693[] = {t_64256}; construct(global(NM(342), SITE(97700)), t146693, uint32_t(1)); }));
}
// function 77697
Value w10603(const Call& c) { (void)c;   const double k_65495 = num(c.fn->held_()[0]);  Value p_65499 = c[0]; 
return ({ const Value t150360 = p_65499; ({ const Value t150361[] = {Value(function(w10604, "", 1, {Value(k_65495)}, 2))}; invoke(t150360, NM(41), SITE(99950), t150361, uint32_t(1)); }); });
}
// species 80855
Value w10859(const Call& c) { (void)c;     Value r_66976 = c[0]; 
return (less(r_66976, Value(0.4), 0) ? listed({TX(1907), Value(9.0), Value(15.0)}) : (less(r_66976, Value(0.62), 0) ? listed({TX(7629), Value(13.0), Value(22.0)}) : (less(r_66976, Value(0.9), 0) ? listed({TX(1916), Value(6.0), Value(11.0)}) : listed({TX(7625), Value(1.0), Value(2.0)}))));
}
// function 81218
Value w10883(const Call& c) { Globals& G = *now_; (void)c;     Value e_67000 = c[0]; 
return ({ const Value t154673 = ({ const Value t154672 = ({ const Value t154671[] = {e_67000}; call(G.night6_2293, undefined, t154671, uint32_t(1)); }); !truthy(t154672) ? t154672 : Value(less(get(e_67000, NM(301), SITE(102328)), Value(80.0), 1)); }); !truthy(t154673) ? t154673 : Value(less(get(e_67000, NM(301), SITE(102329)), Value(170.0), 0)); });
}
// function 81835
Value w10923(const Call& c) { (void)c;     Value q2_67107 = c[0]; 
return Value(equal(get(q2_67107, NM(9), SITE(102464)), TX(138)));
}
// function 81855
Value w10926(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67123 = c[0]; const Value t154841 = c[1]; needObject(t154841); Value put5_67124 = get(t154841, NM(421), SITE(102488)); Value seed2_67125 = get(t154841, NM(72), SITE(102489)); 
Value q2_67126 = ({ const Value t154842[] = {seed2_67125, Value(7004.0), get(c2_67123, NM(1), SITE(102490))}; call(G.hash_29, undefined, t154842, uint32_t(3)); }); Value what_67127 = (less(q2_67126, get(G.RARE_2337, NM(2003), SITE(102493)), 0) ? TX(7680) : (less(q2_67126, ({ Value t154843 = get(G.RARE_2337, NM(2003), SITE(102491)); add(t154843, get(G.RARE_2337, NM(2828), SITE(102492))); }), 0) ? TX(75) : TX(26)));
if (truthy(({ const Value t154844 = what_67127; !truthy(t154844) ? t154844 : Value(less(get(c2_67123, NM(190), SITE(102494)), Value(6000.0), 1)); }))) {
(void)({ const Value t154845[] = {TX(159), Value(({ Value t154848 = get(c2_67123, NM(190), SITE(102495)); (num(t154848) * num(({ const Value t154846[] = {Value(0.34), Value(0.66), ({ const Value t154847[] = {seed2_67125, Value(7005.0), get(c2_67123, NM(1), SITE(102496))}; call(G.hash_29, undefined, t154847, uint32_t(3)); })}; call(G.mix_26, undefined, t154846, uint32_t(3)); }))); })), made(SHAPE(1687), {what_67127, Value(Jround(num((equal(what_67127, TX(7680)) ? ({ const Value t154849[] = {Value(300.0), Value(400.0), ({ const Value t154850[] = {seed2_67125, Value(7006.0), get(c2_67123, NM(1), SITE(102497))}; call(G.hash_29, undefined, t154850, uint32_t(3)); })}; call(G.mix_26, undefined, t154849, uint32_t(3)); }) : ({ const Value t154851[] = {Value(900.0), Value(1300.0), ({ const Value t154852[] = {seed2_67125, Value(7006.0), get(c2_67123, NM(1), SITE(102498))}; call(G.hash_29, undefined, t154852, uint32_t(3)); })}; call(G.mix_26, undefined, t154851, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t154853[] = {seed2_67125, Value(7007.0), get(c2_67123, NM(1), SITE(102499))}; call(G.hash_29, undefined, t154853, uint32_t(3)); }))))), TX(26), Value(true)})}; call(put5_67124, undefined, t154845, uint32_t(3)); });
}
if ((equal(what_67127, TX(75)) && less(({ const Value t154854[] = {seed2_67125, Value(7008.0), get(c2_67123, NM(1), SITE(102500))}; call(G.hash_29, undefined, t154854, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t154855[] = {TX(159), ({ Value t154859 = add(get(({ const Value t154856 = get(c2_67123, NM(413), SITE(102501)); ({ const Value t154857[] = {Value((-1.0))}; invoke(t154856, NM(6), SITE(102502), t154857, uint32_t(1)); }); }), NM(0), SITE(102503)), Value(150.0)); add(t154859, Value((200.0 * num(({ const Value t154858[] = {seed2_67125, Value(7009.0), get(c2_67123, NM(1), SITE(102504))}; call(G.hash_29, undefined, t154858, uint32_t(3)); }))))); }), made(SHAPE(1687), {TX(7681), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t154860[] = {seed2_67125, Value(7007.0), get(c2_67123, NM(1), SITE(102505))}; call(G.hash_29, undefined, t154860, uint32_t(3)); }))))), TX(26), Value(true)})}; call(put5_67124, undefined, t154855, uint32_t(3)); });
}
return undefined;
}
// sail 82200
Value w10972(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67336 = c[0]; Value w_67337 = c[1]; Value h4_67338 = c[2]; Value sd_67339 = c[3]; 
double s2_67340 = (truthy(double(i32(num(sd_67339)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_67343 = Value(array()); double n3_67344 = 14.0;
{ double i_67348 = 0.0;
for (; (i_67348 <= n3_67344); (i_67348 = (i_67348 + 1.0))) {
(void)({ const Value t155208 = l_67343; ({ const Value t155209[] = {listed({Value((s2_67340 * f10973((i_67348 / n3_67344), w_67337))), Value(((num(h4_67338) * i_67348) / n3_67344))})}; invoke(t155208, NM(5), SITE(102708), t155209, uint32_t(1)); }); });
} }
{ double i_67349 = n3_67344;
for (; (i_67349 >= 0.0); (i_67349 = (i_67349 - 1.0))) {
(void)({ const Value t155211 = l_67343; ({ const Value t155212[] = {listed({Value((s2_67340 * f10974((i_67349 / n3_67344), w_67337))), Value(((num(h4_67338) * i_67349) / n3_67344))})}; invoke(t155211, NM(5), SITE(102709), t155212, uint32_t(1)); }); });
} }
(void)({ const Value t155213 = B8_67336; ({ const Value t155214[] = {l_67343, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t155213, NM(203), SITE(102710), t155214, uint32_t(2)); }); });
Value c2_67345 = get(B8_67336, NM(99), SITE(102711));
(void)({ const Value t155215 = c2_67345; invoke(t155215, NM(54), SITE(102712), nullptr, uint32_t(0)); });
(void)({ const Value t155216 = B8_67336; ({ const Value t155217[] = {l_67343}; invoke(t155216, NM(202), SITE(102713), t155217, uint32_t(1)); }); });
(void)({ const Value t155218 = c2_67345; invoke(t155218, NM(137), SITE(102714), nullptr, uint32_t(0)); });
(void)({ const Value t155219 = c2_67345; invoke(t155219, NM(254), SITE(102715), nullptr, uint32_t(0)); });
(void)({ const Value t155220 = B8_67336; ({ const Value t155221[] = {Value(((-num(w_67337)) / 2.0)), Value((num(w_67337) / 2.0)), Value(3.0), Value((num(h4_67338) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_67339, Value(0.56), (truthy(Jmod(num(sd_67339), 3.0)) ? G.WARM17_2357 : G.TEAL_2360)}; invoke(t155220, NM(1568), SITE(102716), t155221, uint32_t(11)); }); });
{ double y_67350 = (-num(w_67337));
for (; ({ double t155224 = y_67350; less(Value(t155224), add(h4_67338, w_67337), 0); }); (void)(y_67350 = ({ double t155222 = y_67350; (t155222 + (num(w_67337) * 0.62)); }))) {
{
(void)({ const Value t155225 = B8_67336; ({ const Value t155226[] = {listed({listed({Value(((-num(w_67337)) / 2.0)), Value(y_67350)}), listed({Value((num(w_67337) / 2.0)), Value(({ double t155227 = y_67350; (t155227 + (num(w_67337) * 0.8)); }))})}), element(G.STONE3_2364, 2.0), Value(0.8), Value(0.9)}; invoke(t155225, NM(195), SITE(102717), t155226, uint32_t(4)); }); });
(void)({ const Value t155228 = B8_67336; ({ const Value t155229[] = {listed({listed({Value((num(w_67337) / 2.0)), Value(y_67350)}), listed({Value(((-num(w_67337)) / 2.0)), Value(({ double t155230 = y_67350; (t155230 + (num(w_67337) * 0.8)); }))})}), element(G.STONE3_2364, 2.0), Value(0.8), Value(0.9)}; invoke(t155228, NM(195), SITE(102718), t155229, uint32_t(4)); }); });
}
} }
(void)({ const Value t155231 = c2_67345; invoke(t155231, NM(61), SITE(102719), nullptr, uint32_t(0)); });
(void)({ const Value t155232 = B8_67336; ({ const Value t155233[] = {({ const Value t155234 = l_67343; ({ const Value t155235[] = {Value(0.0), Value((n3_67344 + 1.0))}; invoke(t155234, NM(187), SITE(102720), t155235, uint32_t(2)); }); }), element(G.STONE3_2364, 2.0), Value(1.1)}; invoke(t155232, NM(195), SITE(102721), t155233, uint32_t(3)); }); });
(void)({ const Value t155236 = B8_67336; ({ const Value t155237[] = {({ const Value t155238 = l_67343; ({ const Value t155239[] = {Value((n3_67344 + 1.0))}; invoke(t155238, NM(187), SITE(102722), t155239, uint32_t(1)); }); }), element(G.STONE3_2364, 2.0), Value(1.1)}; invoke(t155236, NM(195), SITE(102723), t155237, uint32_t(3)); }); });
return undefined;
}
// sport 82658
Value w11024(const Call& c) { (void)c;     Value r_67675 = c[0]; 
return Value((8.0 + (2.4 * num(r_67675))));
}
// landmark 83144
Value w11085(const Call& c) { Globals& G = *now_; (void)c;     Value sq_67914 = c[0]; Value seed2_67915 = c[1]; Value i_67916 = c[2]; 
double b_67917 = std::floor((num(i_67916) / 40.0)); double k_67918 = (num(i_67916) - (b_67917 * 40.0));
return ({ const Value t156563 = G.ONCE_2406; ({ const Value t156564[] = {Value(function(w11086, "", 2, {sq_67914, Value(k_67918), seed2_67915, Value(b_67917)}, 2))}; invoke(t156563, NM(326), SITE(103399), t156564, uint32_t(1)); }); });
}
// up2 83316
Value w11117(const Call& c) { (void)c;     Value K_67998 = c[0]; Value z_67999 = c[1]; 
return Value((std::ceil(((({ double t156656 = ({ double t156655 = ({ Value t156654 = get(K_67998, NM(574), SITE(103467)); (num(t156654) - num(get(get(K_67998, NM(204), SITE(103468)), NM(33), SITE(103469)))); }); (t156655 * num(add(z_67999, get(K_67998, NM(249), SITE(103470))))); }); (t156656 / num(get(K_67998, NM(154), SITE(103471)))); }) + 12.0) / 24.0)) * 24.0));
}
// base5 85418
Value w11182(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68164 = c[0]; Value col_68165 = c[1]; Value low9_68166 = c[2]; 
(void)({ const Value t156949 = B8_68164; ({ const Value t156950[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_68166, Value(0.3)}; invoke(t156949, NM(204), SITE(103690), t156950, uint32_t(6)); }); });
(void)({ const Value t156951 = B8_68164; ({ const Value t156952[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_2482 - 1.2)), col_68165, Value(0.0)}; invoke(t156951, NM(204), SITE(103691), t156952, uint32_t(6)); }); });
for (Walk t156953(listed({Value(2.9), Value(4.7)})); t156953.next();) { Value y_68167 = t156953.now();
(void)({ const Value t156954 = B8_68164; ({ const Value t156955[] = {listed({listed({Value((-6.0)), y_68167}), listed({Value(6.0), y_68167})}), null, Value(0.0), Value(0.22)}; invoke(t156954, NM(195), SITE(103692), t156955, uint32_t(4)); }); });
}
(void)({ const Value t156956 = B8_68164; ({ const Value t156957[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t156956, NM(204), SITE(103693), t156957, uint32_t(6)); }); });
return undefined;
}
// shuttlepad 87515
Value w11319(const Call& c) { Globals& G = *now_; (void)c;     Value K_68918 = c[0]; Value i_68919 = c[1]; Value T4_68920 = c[2]; 
Value P14_68921 = ({ const Value t159058[] = {K_68918, i_68919, T4_68920}; call(G.begin2_2574, undefined, t159058, uint32_t(3)); }); Value mat5_68922 = ({ const Value t159059[] = {K_68918, T4_68920}; call(G.matOf_2591, undefined, t159059, uint32_t(2)); }); const Value t159060 = K_68918; needObject(t159060); Value L2_68923 = get(t159060, NM(190), SITE(104885)); Value c2_68924 = get(t159060, NM(99), SITE(104886)); Value time_68925 = get(t159060, NM(94), SITE(104887)); double C3_68926 = 74.0; double u_68927 = Jmod(num(add(time_68925, Value(Jmod(num(get(i_68919, NM(72), SITE(104888))), C3_68926)))), C3_68926); double y_68928 = ((u_68927 < 14.0) ? (300.0 * Jpow((1.0 - (u_68927 / 14.0)), 2.0)) : ((u_68927 < 52.0) ? 0.0 : ((1.6 * Jpow((u_68927 - 52.0), 2.0)) * 0.6))); double burn_68929 = ((u_68927 < 14.0) ? 1.0 : ((u_68927 > 51.0) ? 1.0 : 0.0)); double a2_68930 = ((y_68928 > 0.0) ? (1.0 - num(({ const Value t159061[] = {Value(y_68928), Value(200.0), Value(330.0)}; call(G.ease_28, undefined, t159061, uint32_t(3)); }))) : 1.0);
(void)({ const Value t159062 = P14_68921; ({ const Value t159063[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t159064[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_68922, undefined, t159064, uint32_t(1)); })}; invoke(t159062, NM(204), SITE(104889), t159063, uint32_t(5)); }); });
{ double e_68931 = (-22.0);
for (; (e_68931 <= 22.0); (void)(e_68931 = (e_68931 + 11.0))) {
(void)({ const Value t159066[] = {K_68918, P14_68921, Value(e_68931), Value(2.6), G.AMBER3_2568, Value(((Jmod(({ double t159067 = (num(time_68925) * 1.4); (t159067 + (e_68931 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_2593, undefined, t159066, uint32_t(6)); });
} }
(void)({ const Value t159068 = P14_68921; ({ const Value t159069[] = {f3202(P14_68921, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t159068, NM(205), SITE(104890), t159069, uint32_t(3)); }); });
(void)({ const Value t159070[] = {K_68918, P14_68921, Value(34.0), Value(35.0)}; call(G.blinker_2592, undefined, t159070, uint32_t(4)); });
(void)({ const Value t159071 = P14_68921; ({ const Value t159072[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t159073[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_68922, undefined, t159073, uint32_t(1)); })}; invoke(t159071, NM(204), SITE(104891), t159072, uint32_t(5)); }); });
{ double e_68932 = 0.0;
for (; (e_68932 < 4.0); (e_68932 = (e_68932 + 1.0))) {
{
(void)({ const Value t159077 = ({ const Value t159075[] = {K_68918, ({ const Value t159076[] = {get(i_68919, NM(72), SITE(104892)), Value(e_68932)}; call(G.hash_29, undefined, t159076, uint32_t(2)); })}; call(G.pane3_1915, undefined, t159075, uint32_t(2)); }); set(c2_68924, NM(49), t159077, SITE(104893)); t159077; });
(void)({ const Value t159078 = c2_68924; ({ const Value t159079[] = {({ const Value t159080 = P14_68921; ({ const Value t159081[] = {Value(((-49.0) + (e_68932 * 4.4)))}; invoke(t159080, NM(76), SITE(104894), t159081, uint32_t(1)); }); }), ({ const Value t159082 = P14_68921; ({ const Value t159083[] = {Value(5.0)}; invoke(t159082, NM(198), SITE(104895), t159083, uint32_t(1)); }); }), Value((2.4 * num(get(P14_68921, NM(191), SITE(104896))))), Value((2.0 * num(get(P14_68921, NM(191), SITE(104897)))))}; invoke(t159078, NM(235), SITE(104898), t159079, uint32_t(4)); }); });
}
} }
if ((a2_68930 > 0.01)) {
{
Value o_68933 = get(c2_68924, NM(151), SITE(104899));
(void)({ const double t159084 = (num(o_68933) * a2_68930); set(c2_68924, NM(151), Value(t159084), SITE(104900)); t159084; });
(void)({ const Value t159085 = c2_68924; invoke(t159085, NM(54), SITE(104901), nullptr, uint32_t(0)); });
(void)({ const Value t159086 = c2_68924; ({ const Value t159087[] = {Value(0.0), Value(((-y_68928) * num(get(P14_68921, NM(191), SITE(104902)))))}; invoke(t159086, NM(153), SITE(104903), t159087, uint32_t(2)); }); });
if (truthy(burn_68929)) {
{
double f3_68934 = (10.0 + (3.0 * std::sin((num(time_68925) * 37.0))));
Value g_68935 = ({ const Value t159088 = c2_68924; ({ const Value t159089[] = {Value(0.0), ({ const Value t159090 = P14_68921; ({ const Value t159091[] = {Value(3.0)}; invoke(t159090, NM(198), SITE(104904), t159091, uint32_t(1)); }); }), Value(0.0), ({ const Value t159092 = P14_68921; ({ const Value t159093[] = {Value((3.0 - f3_68934))}; invoke(t159092, NM(198), SITE(104905), t159093, uint32_t(1)); }); })}; invoke(t159088, NM(225), SITE(104906), t159089, uint32_t(4)); }); });
(void)({ const Value t159094 = g_68935; ({ const Value t159095[] = {Value(0.0), ({ const Value t159096 = K_68918; ({ const Value t159097[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t159096, NM(188), SITE(104907), t159097, uint32_t(2)); }); })}; invoke(t159094, NM(226), SITE(104908), t159095, uint32_t(2)); }); });
(void)({ const Value t159098 = g_68935; ({ const Value t159099[] = {Value(1.0), ({ const Value t159100 = K_68918; ({ const Value t159101[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t159100, NM(188), SITE(104909), t159101, uint32_t(2)); }); })}; invoke(t159098, NM(226), SITE(104910), t159099, uint32_t(2)); }); });
(void)({ const Value t159102 = g_68935; set(c2_68924, NM(49), t159102, SITE(104911)); t159102; });
(void)({ const Value t159103 = c2_68924; invoke(t159103, NM(132), SITE(104912), nullptr, uint32_t(0)); });
(void)({ const Value t159104 = c2_68924; ({ const Value t159105[] = {({ const Value t159106 = P14_68921; ({ const Value t159107[] = {Value((-2.0))}; invoke(t159106, NM(76), SITE(104913), t159107, uint32_t(1)); }); }), ({ const Value t159108 = P14_68921; ({ const Value t159109[] = {Value(4.0)}; invoke(t159108, NM(198), SITE(104914), t159109, uint32_t(1)); }); })}; invoke(t159104, NM(139), SITE(104915), t159105, uint32_t(2)); }); });
(void)({ const Value t159110 = c2_68924; ({ const Value t159111[] = {({ const Value t159112 = P14_68921; ({ const Value t159113[] = {Value(2.0)}; invoke(t159112, NM(76), SITE(104916), t159113, uint32_t(1)); }); }), ({ const Value t159114 = P14_68921; ({ const Value t159115[] = {Value(4.0)}; invoke(t159114, NM(198), SITE(104917), t159115, uint32_t(1)); }); })}; invoke(t159110, NM(138), SITE(104918), t159111, uint32_t(2)); }); });
(void)({ const Value t159116 = c2_68924; ({ const Value t159117[] = {({ const Value t159118 = P14_68921; ({ const Value t159119[] = {Value(0.5)}; invoke(t159118, NM(76), SITE(104919), t159119, uint32_t(1)); }); }), ({ const Value t159120 = P14_68921; ({ const Value t159121[] = {Value((3.0 - f3_68934))}; invoke(t159120, NM(198), SITE(104920), t159121, uint32_t(1)); }); })}; invoke(t159116, NM(138), SITE(104921), t159117, uint32_t(2)); }); });
(void)({ const Value t159122 = c2_68924; ({ const Value t159123[] = {({ const Value t159124 = P14_68921; ({ const Value t159125[] = {Value((-0.5))}; invoke(t159124, NM(76), SITE(104922), t159125, uint32_t(1)); }); }), ({ const Value t159126 = P14_68921; ({ const Value t159127[] = {Value((3.0 - f3_68934))}; invoke(t159126, NM(198), SITE(104923), t159127, uint32_t(1)); }); })}; invoke(t159122, NM(138), SITE(104924), t159123, uint32_t(2)); }); });
(void)({ const Value t159128 = c2_68924; invoke(t159128, NM(134), SITE(104925), nullptr, uint32_t(0)); });
(void)({ const Value t159129[] = {K_68918, ({ const Value t159130 = P14_68921; ({ const Value t159131[] = {Value(0.0)}; invoke(t159130, NM(76), SITE(104926), t159131, uint32_t(1)); }); }), ({ const Value t159132 = P14_68921; ({ const Value t159133[] = {Value(2.0)}; invoke(t159132, NM(198), SITE(104927), t159133, uint32_t(1)); }); }), Value((15.0 * num(get(P14_68921, NM(191), SITE(104928))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow2_1917, undefined, t159129, uint32_t(6)); });
}
}
(void)({ const Value t159134 = P14_68921; ({ const Value t159135[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t159134, NM(205), SITE(104929), t159135, uint32_t(3)); }); });
(void)({ const Value t159136 = P14_68921; ({ const Value t159137[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t159138[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_68922, undefined, t159138, uint32_t(1)); })}; invoke(t159136, NM(456), SITE(104930), t159137, uint32_t(2)); }); });
(void)({ const Value t159139 = P14_68921; ({ const Value t159140[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t159141[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_68922, undefined, t159141, uint32_t(1)); }), Value(false)}; invoke(t159139, NM(204), SITE(104931), t159140, uint32_t(6)); }); });
for (Walk t159142(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t159142.next();) { Value x_68936 = t159142.now();
(void)({ const Value t159143 = P14_68921; ({ const Value t159144[] = {x_68936, Value(13.4), Value(0.8), ({ const Value t159145 = K_68918; ({ const Value t159146[] = {({ const Value t159147 = K_68918; ({ const Value t159148[] = {({ const Value t159149 = mat5_68922; ({ const Value t159150[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t159149, NM(1593), SITE(104932), t159150, uint32_t(1)); }); }), G.WARM20_2563, Value((0.8 * num(get(L2_68923, NM(179), SITE(104933)))))}; invoke(t159147, NM(189), SITE(104934), t159148, uint32_t(3)); }); })}; invoke(t159145, NM(188), SITE(104935), t159146, uint32_t(1)); }); }), Value(true)}; invoke(t159143, NM(207), SITE(104936), t159144, uint32_t(5)); }); });
}
(void)({ const Value t159151 = c2_68924; invoke(t159151, NM(61), SITE(104937), nullptr, uint32_t(0)); });
(void)({ const Value t159152 = o_68933; set(c2_68924, NM(151), t159152, SITE(104938)); t159152; });
}
}
return undefined;
}
// function 88056
Value w11369(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_69250 = c.fn->held_()[0];  Value X_69251 = c[0]; Value z_69252 = c[1]; Value base9_69253 = c[2]; Value k_69254 = c[3]; Value sd_69255 = c[4]; Value w_69256 = c[5]; 
Value h4_69257 = ({ const Value t159904[] = {X_69251, z_69252, base9_69253, k_69254, sd_69255}; call(f3_69250, undefined, t159904, uint32_t(5)); });
if (!truthy(w_69256)) {
return h4_69257;
}
Value q2_69258 = (less(z_69252, Value(2400.0), 0) ? ({ const Value t159905[] = {w_69256, X_69251, ((equal(k_69254, Value(706.0)) || equal(k_69254, Value(711.0))) ? Value((63.7 - num(z_69252))) : z_69252)}; call(G.levelled_2351, undefined, t159905, uint32_t(3)); }) : Value(0.0));
if (less(q2_69258, Value(0.0), 1)) {
(void)(h4_69257 = ({ const Value t159906[] = {h4_69257, Value((num(base9_69253) - 0.35)), q2_69258}; call(G.mix_26, undefined, t159906, uint32_t(3)); }));
}
Value m3_69259 = ({ const Value t159907[] = {w_69256, X_69251}; call(G.massifAt_2352, undefined, t159907, uint32_t(2)); });
if (less(m3_69259, Value(0.0), 1)) {
{
Value t_69260 = ({ const Value t159908[] = {w_69256, X_69251}; call(G.underAt_2339, undefined, t159908, uint32_t(2)); }); double d_69261 = (truthy(t_69260) ? ({ double t159909 = (num(X_69251) - num(get(t_69260, NM(81), SITE(105384)))); Jmin(t159909, (num(get(t_69260, NM(82), SITE(105385))) - num(X_69251))); }) : ((-1400.0) * (1.0 - num(m3_69259)))); double u_69262 = ((d_69261 + ({ double t159911 = (num(z_69252) - 34.0); (t159911 * (0.7 + (0.5 * num(({ const Value t159910[] = {sd_69255, Value(1810.0), add(Value((num(X_69251) / 700.0)), z_69252)}; call(G.noise_30, undefined, t159910, uint32_t(3)); }))))); })) - 14.0);
if ((u_69262 > 0.0)) {
(void)(h4_69257 = Value(({ Value t159917 = h4_69257; Jmax(num(t159917), num(add(base9_69253, Value(({ double t159916 = (num(({ const Value t159912[] = {m3_69259, Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t159912, uint32_t(3)); })) * Jmin((u_69262 * 0.82), (240.0 + (Jmin(num(z_69252), 1800.0) * 0.42)))); (t159916 * ({ double t159915 = (0.8 + (0.3 * num(({ const Value t159913[] = {sd_69255, add(k_69254, Value(1820.0)), Value((num(X_69251) / ((num(z_69252) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t159913, uint32_t(3)); })))); (t159915 + (0.08 * num(({ const Value t159914[] = {sd_69255, add(k_69254, Value(1821.0)), Value((num(X_69251) / ((num(z_69252) * 0.05) + 14.0)))}; call(G.noise_30, undefined, t159914, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_69257;
}
// yukata 88323
Value w11393(const Call& c) { (void)c;     Value d_69305 = c[0]; 
return Value((less(d_69305, Value(182.0), 1) && less(d_69305, Value(246.0), 0)));
}
// higan 88644
Value w11443(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69618 = c[0]; 
Value m3_69619 = Value(array());
{ double i_69620 = 0.0;
for (; (i_69620 < 5.0); (i_69620 = (i_69620 + 1.0))) {
{
double x_69621 = ((((i_69620 / 4.0) * 2.0) - 1.0) * 0.4); double y_69622 = (0.8 + (0.16 * num(({ const Value t160505[] = {s2_69618, Value(i_69620)}; call(G.hash_29, undefined, t160505, uint32_t(2)); }))));
(void)({ const Value t160506 = m3_69619; ({ const Value t160507[] = {({ const Value t160508[] = {Value((x_69621 * 0.8)), Value(0.0), Value(x_69621), Value(y_69622), Value(0.012), Value(0.01)}; call(G.stick3_1927, undefined, t160508, uint32_t(6)); })}; invoke(t160506, NM(5), SITE(105652), t160507, uint32_t(1)); }); });
{ double e_69623 = 0.0;
for (; (e_69623 < 5.0); (e_69623 = (e_69623 + 1.0))) {
{
double a2_69624 = ((-1.2) + ((2.4 * e_69623) / 4.0));
(void)({ const Value t160510 = m3_69619; ({ const Value t160511[] = {({ const Value t160512[] = {Value(x_69621), Value(y_69622), Value((x_69621 + (std::sin(a2_69624) * 0.16))), Value((y_69622 + (std::cos(a2_69624) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_1927, undefined, t160512, uint32_t(6)); })}; invoke(t160510, NM(5), SITE(105653), t160511, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t160513[] = {m3_69619}; call(G.many3_1926, undefined, t160513, uint32_t(1)); });
}
// W6 89275
Value f11484(double a2_69872, double b_69873, Value K_69850) { Globals& G = *now_; 
return ({ const Value t160939[] = {K_69850, Value(a2_69872), Value(b_69873)}; call(G.windows2_2640, undefined, t160939, uint32_t(3)); });
}
// oldshop 89732
Value w11490(const Call& c) { Globals& G = *now_; (void)c;     Value l_69887 = restArgs(c, 0); 
return ({ Arr* t160958 = array(3); t160958->push(TX(7793)); t160958->push(G.oldshop__5754); spread(t160958, l_69887); const Value t160958r = call(G.whole_2697, undefined, t160958->a, uint32_t(t160958->n)); keep(t160958); t160958r; });
}
// rim 92268
Value w11619(const Call& c) { Globals& G = *now_; (void)c;     Value K_70786 = c[0]; Value P14_70787 = c[1]; Value a2_70788 = c[2]; Value b_70789 = c[3]; Value y_70790 = c[4]; Value seed2_70791 = c[5]; Value n3_70792 = c[6]; 
Value f3_70793 = ({ const Value t163357[] = {K_70786}; call(G.near6_1913, undefined, t163357, uint32_t(1)); });
{ Box* e_70794 = box(Value(0.0));
for (bool t163358 = false;; t163358 = true) { if (t163358) { e_70794 = box(e_70794->v); (e_70794->v = Value((num(e_70794->v) + 1.0)));
 } if (!less(e_70794->v, n3_70792, 0)) break;
{
double w_70795 = ({ double t163360 = ((num(b_70789) - num(a2_70788)) / num(n3_70792)); (t163360 * (0.42 + (0.22 * num(({ const Value t163359[] = {seed2_70791, e_70794->v, Value(11.0)}; call(G.hash_29, undefined, t163359, uint32_t(3)); }))))); });
Value x_70796 = add(a2_70788, Value((({ double t163361 = (num(b_70789) - num(a2_70788)); (t163361 * num(add(e_70794->v, Value(0.5)))); }) / num(n3_70792)))); double h4_70797 = (0.34 + (0.2 * num(({ const Value t163362[] = {seed2_70791, e_70794->v, Value(12.0)}; call(G.hash_29, undefined, t163362, uint32_t(3)); }))));
(void)({ const Value t163363 = P14_70787; ({ const Value t163364[] = {({ const Value t163365 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t163366[] = {Value(function(w11620, "", 2, {x_70796, Value(w_70795), seed2_70791, Value(reinterpret_cast<uint64_t>(e_70794), 0), y_70790, Value(h4_70797)}, 2))}; invoke(t163365, NM(41), SITE(107103), t163366, uint32_t(1)); }); }), ({ const Value t163367[] = {(truthy(({ const bool t163369 = less(get(K_70786, NM(300), SITE(107104)), Value(0.4), 1); !t163369 ? Value(t163369) : Value(double(i32(num(e_70794->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t163368 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t163368, Jmod(num(e_70794->v), 3.0)); }))}; call(f3_70793, undefined, t163367, uint32_t(1)); })}; invoke(t163363, NM(203), SITE(107105), t163364, uint32_t(2)); }); });
}
} }
return undefined;
}
// dogwalk 92702
Value w11665(const Call& c) { Globals& G = *now_; (void)c;     Value K_71030 = c[0]; Value q2_71031 = c[1]; Value T4_71032 = c[2]; 
(void)({ const Value t163923[] = {K_71030, get(q2_71031, NM(81), SITE(107404)), get(q2_71031, NM(74), SITE(107405)), get(q2_71031, NM(78), SITE(107406)), Value(46.0), Value(1.1), Value(object()), Value(function(w11666, "", 3, {K_71030, q2_71031, T4_71032}, 2))}; call(G.goes_2747, undefined, t163923, uint32_t(8)); });
return undefined;
}
// buskers 93140
Value w11712(const Call& c) { Globals& G = *now_; (void)c;     Value K_71362 = c[0]; Value q2_71363 = c[1]; Value T4_71364 = c[2]; 
Value P14_71365 = ({ const Value t164966[] = {K_71362, T4_71364}; call(G.at7_2782, undefined, t164966, uint32_t(2)); }); Value f3_71366 = ({ const Value t164967[] = {K_71362}; call(G.near6_1913, undefined, t164967, uint32_t(1)); });
(void)({ const Value t164968 = T4_71364; ({ const Value t164969[] = {get(T4_71364, NM(0), SITE(108020)), get(T4_71364, NM(33), SITE(108021)), Value(1.2)}; invoke(t164968, NM(281), SITE(108022), t164969, uint32_t(3)); }); });
(void)({ const Value t164970 = K_71362; ({ const Value t164971[] = {get(q2_71363, NM(81), SITE(108023)), get(q2_71363, NM(74), SITE(108024)), ({ Obj* t164972 = object(3); copyInto(t164972, ({ const Value t164973 = K_71362; ({ const Value t164974[] = {get(q2_71363, NM(78), SITE(108025))}; invoke(t164973, NM(323), SITE(108026), t164974, uint32_t(1)); }); })); t164972->put(NM(84), TX(638)); t164972->put(NM(85), Value(1.0)); Value{t164972}; })}; invoke(t164970, NM(96), SITE(108027), t164971, uint32_t(3)); }); });
(void)({ const Value t164975 = P14_71365; ({ const Value t164976[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t164977[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_71366, undefined, t164977, uint32_t(1)); })}; invoke(t164975, NM(456), SITE(108028), t164976, uint32_t(2)); }); });
(void)({ const Value t164978 = P14_71365; ({ const Value t164979[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t164980[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_71366, undefined, t164980, uint32_t(1)); }), Value(1.4)}; invoke(t164978, NM(205), SITE(108029), t164979, uint32_t(3)); }); });
(void)({ const Value t164981 = P14_71365; ({ const Value t164982[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t164983[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_71366, undefined, t164983, uint32_t(1)); })}; invoke(t164981, NM(204), SITE(108030), t164982, uint32_t(5)); }); });
(void)({ const Value t164984 = P14_71365; ({ const Value t164985[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t164986[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_71366, undefined, t164986, uint32_t(1)); }), Value(0.9)}; invoke(t164984, NM(205), SITE(108031), t164985, uint32_t(3)); }); });
(void)({ const Value t164987[] = {K_71362, Value((num(get(q2_71363, NM(81), SITE(108032))) - 2.4)), Value((num(get(q2_71363, NM(74), SITE(108033))) - 0.2)), Value(3.0), get(q2_71363, NM(78), SITE(108034)), Value(2.0), made(SHAPE(171), {Value(1.0)})}; call(G.crowd_2745, undefined, t164987, uint32_t(7)); });
return undefined;
}
// drummers 93198
Value w11719(const Call& c) { Globals& G = *now_; (void)c;     Value K_71400 = c[0]; Value q2_71401 = c[1]; Value T4_71402 = c[2]; 
Value f3_71403 = ({ const Value t165102[] = {K_71400}; call(G.near6_1913, undefined, t165102, uint32_t(1)); }); Value P14_71404 = ({ const Value t165103[] = {K_71400, T4_71402}; call(G.at7_2782, undefined, t165103, uint32_t(2)); });
(void)({ const Value t165104 = T4_71402; ({ const Value t165105[] = {get(T4_71402, NM(0), SITE(108124)), get(T4_71402, NM(33), SITE(108125)), Value(4.0)}; invoke(t165104, NM(281), SITE(108126), t165105, uint32_t(3)); }); });
{ double e_71405 = 0.0;
for (; (e_71405 < 3.0); (e_71405 = (e_71405 + 1.0))) {
{
double a2_71406 = ((e_71405 - 1.0) * 2.6); bool big3_71407 = (e_71405 == 1.0); double r_71408 = (big3_71407 ? 0.75 : 0.5); double hit2_71409 = Jpow(Jmax(0.0, std::sin(({ double t165107 = (num(get(K_71400, NM(94), SITE(108127))) * 8.4); (t165107 + (e_71405 * 2.1)); }))), 6.0);
(void)({ const Value t165108 = P14_71404; ({ const Value t165109[] = {listed({listed({listed({Value((a2_71406 - 0.5)), Value(0.0)}), listed({Value(a2_71406), Value((r_71408 + 0.5))})}), listed({listed({Value((a2_71406 + 0.5)), Value(0.0)}), listed({Value(a2_71406), Value((r_71408 + 0.5))})})}), ({ const Value t165110[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_71403, undefined, t165110, uint32_t(1)); }), Value(1.6)}; invoke(t165108, NM(205), SITE(108128), t165109, uint32_t(3)); }); });
(void)({ const Value t165111 = P14_71404; ({ const Value t165112[] = {Value(a2_71406), Value((r_71408 + 0.6)), Value(r_71408), ({ const Value t165113[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_71403, undefined, t165113, uint32_t(1)); })}; invoke(t165111, NM(207), SITE(108129), t165112, uint32_t(4)); }); });
(void)({ const Value t165114 = P14_71404; ({ const Value t165115[] = {Value(a2_71406), Value((r_71408 + 0.6)), Value((r_71408 * 0.86)), ({ const Value t165116[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_71403, undefined, t165116, uint32_t(1)); }), Value(false)}; invoke(t165114, NM(207), SITE(108130), t165115, uint32_t(5)); }); });
(void)({ const Value t165117 = K_71400; ({ const Value t165118[] = {Value(((num(add(get(q2_71401, NM(81), SITE(108131)), Value(a2_71406))) - r_71408) - 0.5)), get(q2_71401, NM(74), SITE(108132)), ({ Obj* t165119 = object(5); copyInto(t165119, ({ const Value t165120 = K_71400; ({ const Value t165121[] = {({ Value t165122 = get(q2_71401, NM(78), SITE(108133)); add(t165122, Value(e_71405)); })}; invoke(t165120, NM(323), SITE(108134), t165121, uint32_t(1)); }); })); t165119->put(NM(102), TX(7873)); t165119->put(NM(103), TX(68)); t165119->put(NM(85), Value(1.0)); t165119->put(NM(84), TX(638)); Value{t165119}; })}; invoke(t165117, NM(96), SITE(108135), t165118, uint32_t(3)); }); });
(void)({ const Value t165123 = P14_71404; ({ const Value t165124[] = {listed({listed({listed({Value(((a2_71406 - r_71408) - 0.1)), Value(1.2)}), listed({Value((a2_71406 - 0.2)), Value(((r_71408 + 0.75) + (0.5 * (1.0 - hit2_71409))))})})}), ({ const Value t165125[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_71403, undefined, t165125, uint32_t(1)); }), Value(1.4)}; invoke(t165123, NM(205), SITE(108136), t165124, uint32_t(3)); }); });
}
} }
(void)({ const Value t165126[] = {K_71400, add(get(q2_71401, NM(81), SITE(108137)), Value(6.0)), get(q2_71401, NM(74), SITE(108138)), Value(5.0), get(q2_71401, NM(78), SITE(108139)), Value(4.0), made(SHAPE(171), {Value((-1.0))})}; call(G.crowd_2745, undefined, t165126, uint32_t(7)); });
return undefined;
}
// mat5 93694
Value f11770(Value q2_71725, Value K_71714, Value T4_71717) { 
return ({ const Value t165982 = K_71714; ({ const Value t165983[] = {({ const Value t165984 = T4_71717; ({ const Value t165985[] = {q2_71725}; invoke(t165984, NM(601), SITE(108591), t165985, uint32_t(1)); }); })}; invoke(t165982, NM(188), SITE(108592), t165983, uint32_t(1)); }); });
}
// again 95149
Value w11870(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_72030 = c.fn->held_()[0]; const Value t_72035 = c.fn->held_()[1]; const Value out7_72026 = c.fn->held_()[2];  Value time_72092 = c[0]; 
(void)({ const Value t166576[] = {time_72092}; call(go4_72030, undefined, t166576, uint32_t(1)); });
(void)({ const Value t166577 = get(self, NM(278), SITE(108977)); ({ const Value t166578[] = {t_72035, get(out7_72026, NM(1461), SITE(108978))}; invoke(t166577, NM(134), SITE(108979), t166578, uint32_t(2)); }); });
return undefined;
}
// function 95225
Value w11880(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72120 = c.fn->held_()[0]; const double n3_72122 = num(c.fn->held_()[1]); const double z_72121 = num(c.fn->held_()[2]); const Value q2_72119 = c.fn->held_()[3]; const double high4_72124 = num(c.fn->held_()[4]); const double k_72125 = num(c.fn->held_()[5]);  Value K_72128 = c[0]; 
(void)eraseName(c2_72120, NM(254));
Value land_72129 = get(K_72128, NM(62), SITE(109060)); Value keep4_72130 = get(land_72129, NM(866), SITE(109061)); Value slot_72131 = element(get(K_72128, NM(1333), SITE(109062)), n3_72122); double i0_72132 = Jround((num(get(K_72128, NM(81), SITE(109063))) / num(slot_72131))); Value id_72133 = ({ const Value t166658[] = {Value(512.0)}; construct(global(NM(1104), SITE(109064)), t166658, uint32_t(1)); }); Value v_72134 = ({ const Value t166660 = ({ const Value t166659[] = {Value(512.0)}; construct(global(NM(126), SITE(109065)), t166659, uint32_t(1)); }); ({ const Value t166661[] = {null}; invoke(t166660, NM(134), SITE(109066), t166661, uint32_t(1)); }); });
{ double i_72138 = (i0_72132 - 256.0);
for (; (i_72138 < (i0_72132 + 256.0)); (i_72138 = (i_72138 + 1.0))) {
(void)({ double t166664 = double(i32(i_72138) & i32(511.0)); ({ const double t166663 = i_72138; put(id_72133, Value(t166664), Value(t166663)); t166663; }); });
} }
Value H5_72135 = ({ const Value t166665 = land_72129; ({ const Value t166666[] = {get(K_72128, NM(81), SITE(109067)), Value(z_72121)}; invoke(t166665, NM(6), SITE(109068), t166666, uint32_t(2)); }); });
(void)({ const Value t166667 = made(SHAPE(372), {get(K_72128, NM(81), SITE(109069)), H5_72135, get(q2_72119, NM(18), SITE(109070)), Value(high4_72124), Value((num(add(get(q2_72119, NM(887), SITE(109071)), Value(0.5))) / 4.0)), get(q2_72119, NM(327), SITE(109072))}); put(v_72134, Value(double(i32(i0_72132) & i32(511.0))), t166667); t166667; });
(void)({ const Value t166670 = ({ const Value t166668 = get(K_72128, NM(585), SITE(109073)); ({ const Value t166669[] = {Value(function(w11881, "", 0, {id_72133, v_72134}, 2))}; invoke(t166668, NM(41), SITE(109074), t166669, uint32_t(1)); }); }); set(land_72129, NM(866), t166670, SITE(109075)); t166670; });
Value x_72136 = ({ const Value t166671 = K_72128; ({ const Value t166672[] = {get(K_72128, NM(81), SITE(109076)), Value(z_72121)}; invoke(t166671, NM(260), SITE(109077), t166672, uint32_t(2)); }); }); Value y_72137 = add(({ const Value t166673 = K_72128; ({ const Value t166674[] = {H5_72135, Value(z_72121)}; invoke(t166673, NM(261), SITE(109078), t166674, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t166675 = c2_72120; ({ const Value t166676[] = {Value(k_72125), Value(0.0), Value(0.0), Value(k_72125), Value(({ double t166677 = (G.TREE_2873 / 2.0); (t166677 - (num(x_72136) * k_72125)); })), Value(({ double t166678 = (G.TREE_2873 * 0.97); (t166678 - (num(y_72137) * k_72125)); }))}; invoke(t166675, NM(1008), SITE(109079), t166676, uint32_t(6)); }); });
{ Finally fin_166679([&] {
(void)({ const Value t166680 = keep4_72130; set(land_72129, NM(866), t166680, SITE(109080)); t166680; });
});
{
(void)({ const Value t166681 = K_72128; ({ const Value t166682[] = {Value(n3_72122), Value(z_72121)}; invoke(t166681, NM(859), SITE(109081), t166682, uint32_t(2)); }); });
}
}
return Value(1.0);
}
// closer 95599
Value w11900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_72207 = c[0]; Value F6_72208 = c[1]; 
if (truthy(({ const bool t166807 = less(get(g_72207, NM(74), SITE(109169)), Value(200.0), 0); t166807 ? Value(t166807) : get(F6_72208, NM(103), SITE(109170)); }))) {
return get(g_72207, NM(74), SITE(109171));
}
Value c2_72209 = get(self, NM(99), SITE(109172)); Value w_72210 = get(c2_72209, NM(32), SITE(109173)); double a2_72211 = ({ Value t166808 = get(g_72207, NM(81), SITE(109174)); (num(t166808) - num(get(F6_72208, NM(314), SITE(109175)))); }); Value b_72212 = ({ Value t166809 = get(g_72207, NM(81), SITE(109176)); add(t166809, get(F6_72208, NM(314), SITE(109177))); });
if (truthy(({ const Value t166812 = ({ const Value t166810 = w_72210; ({ const Value t166811[] = {Value((a2_72211 - 900.0)), b_72212, TX(97)}; invoke(t166810, NM(83), SITE(109178), t166811, uint32_t(3)); }); }); ({ const Value t166813[] = {Value(function(w11901, "", 1, {Value(a2_72211)}, 2))}; invoke(t166812, NM(8), SITE(109179), t166813, uint32_t(1)); }); }))) {
return get(g_72207, NM(74), SITE(109180));
}
Value S37_72213 = ({ const Value t166818 = ({ const Value t166816 = ({ const Value t166814 = w_72210; ({ const Value t166815[] = {Value((a2_72211 - 100.0)), add(b_72212, Value(100.0)), TX(159)}; invoke(t166814, NM(83), SITE(109181), t166815, uint32_t(3)); }); }); ({ const Value t166817[] = {Value(function(w11902, "", 1, {g_72207}, 2))}; invoke(t166816, NM(4), SITE(109182), t166817, uint32_t(1)); }); }); ({ const Value t166819[] = {Value(function(w11903, "", 1, {c2_72209}, 2))}; invoke(t166818, NM(41), SITE(109183), t166819, uint32_t(1)); }); });
for (Walk t166820(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t166820.next();) { Value z_72222 = t166820.now();
if (((less(z_72222, Value((num(get(g_72207, NM(74), SITE(109184))) - 20.0)), 0) && !truthy(({ const Value t166821 = S37_72213; ({ const Value t166822[] = {Value(function(w11905, "", 1, {z_72222}, 2))}; invoke(t166821, NM(8), SITE(109185), t166822, uint32_t(1)); }); }))) && !f11904(z_72222, a2_72211, b_72212, c2_72209))) {
return z_72222;
}
}
return get(g_72207, NM(74), SITE(109186));
}
// function 95887
Value w11943(const Call& c) { (void)c;     Value q2_72492 = c[0]; 
return get(q2_72492, NM(459), SITE(109396));
}
// function 96589
Value w12008(const Call& c) { (void)c;     Value q2_72800 = c[0]; 
return made(SHAPE(433), {get(q2_72800, NM(100), SITE(109814)), get(q2_72800, NM(169), SITE(109815))});
}
// function 96743
Value w12049(const Call& c) { (void)c;   const Value fine_72964 = c.fn->held_()[0];  Value f3_72981 = c[0]; 
return f12042(f3_72981, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_72964);
}
// bridge 97243
Value w12205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73744 = c[0]; Value h4_73745 = c[1]; Value Q_73746 = c[2]; Value l_73747 = c[3]; const Value t168976 = c[4]; needObject(t168976); Value z_73748 = get(t168976, NM(74), SITE(110569)); Value a2_73749 = c[5]; Value b_73750 = c[6]; 
const Value t168977 = k_73744; needObject(t168977); Value L2_73751 = get(t168977, NM(190), SITE(110570)); Value F6_73752 = get(t168977, NM(247), SITE(110571)); Value pt_73753 = get(t168977, NM(2903), SITE(110572)); Value band5_73754 = get(t168977, NM(537), SITE(110573)); Value sc_73755 = get(t168977, NM(1153), SITE(110574)); Value fine_73756 = get(t168977, NM(801), SITE(110575)); double H5_73757 = 13.0; double S37_73758 = 150.0; Value o_73759 = Value(function(w12206, "o", 1, {Q_73746, z_73748, self}, 2)); Value st4_73760 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at11_73761 = Value(function(w12207, "at11", 3, {pt_73753}, 2)); Value m3_73762 = ({ const Value t168978 = l_73747; ({ const Value t168979[] = {Value(function(w12208, "", 1, {h4_73745}, 2))}; invoke(t168978, NM(4), SITE(110576), t168979, uint32_t(1)); }); });
if (less(lengthOf(m3_73762, SITE(110577)), Value(2.0), 0)) {
return undefined;
}
for (Walk t168980(listed({Value((-3.4)), Value(3.4)})); t168980.next();) { Value e_73768 = t168980.now();
(void)({ const Value t168981[] = {m3_73762, Value(function(w12209, "", 1, {o_73759, e_73768}, 2)), Value((H5_73757 - 2.0)), Value(function(w12210, "", 1, {o_73759, e_73768}, 2)), Value(H5_73757), st4_73760, get(self, NM(2911), SITE(110578))}; call(band5_73754, undefined, t168981, uint32_t(7)); });
}
(void)({ const Value t168982[] = {m3_73762, Value(function(w12211, "", 1, {o_73759}, 2)), Value((H5_73757 - 2.0)), Value(function(w12212, "", 1, {o_73759}, 2)), Value((H5_73757 - 2.0)), ({ const Value t168983[] = {st4_73760, Value(0.5)}; call(G.dim3_2958, undefined, t168983, uint32_t(2)); }), get(self, NM(2911), SITE(110579))}; call(band5_73754, undefined, t168982, uint32_t(7)); });
{ double s2_73773 = (std::ceil((num(a2_73749) / S37_73758)) * S37_73758);
for (; less(Value(s2_73773), b_73750, 0); (void)(s2_73773 = (s2_73773 + S37_73758))) {
if ((({ double t168985 = s2_73773; less(Value(t168985), add(get(h4_73745, NM(100), SITE(110580)), Value(20.0)), 1); }) && ({ double t168986 = s2_73773; (t168986 < (num(get(h4_73745, NM(169), SITE(110581))) - 20.0)); }))) {
{
Value p_73774 = ({ const Value t168987[] = {Value(s2_73773)}; call(F6_73752, undefined, t168987, uint32_t(1)); });
for (Walk t168988(listed({Value((-3.8)), Value(3.8)})); t168988.next();) { Value e_73775 = t168988.now();
(void)({ const Value t168989 = sc_73755; ({ const Value t168990[] = {L2_73751, p_73774, at11_73761, add(({ const Value t168991[] = {p_73774}; call(o_73759, undefined, t168991, uint32_t(1)); }), e_73775), Value(1.3), Value(48.6), Value(2.0), st4_73760, Value((-2.6)), get(self, NM(2911), SITE(110582))}; invoke(t168989, NM(849), SITE(110583), t168990, uint32_t(10)); }); });
}
(void)({ const Value t168992 = sc_73755; ({ const Value t168993[] = {L2_73751, p_73774, at11_73761, ({ const Value t168994[] = {p_73774}; call(o_73759, undefined, t168994, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st4_73760, Value(38.0), get(self, NM(2911), SITE(110584))}; invoke(t168992, NM(849), SITE(110585), t168993, uint32_t(10)); }); });
{ double e_73776 = 1.0;
for (; (e_73776 < 8.0); (e_73776 = (e_73776 + 1.0))) {
for (Walk t168996(listed({Value((-1.0)), Value(1.0)})); t168996.next();) { Value d_73777 = t168996.now();
for (Walk t168997(listed({Value((-3.6)), Value(3.6)})); t168997.next();) { Value x_73778 = t168997.now();
{
Value s1_73779 = ({ const Value t168998[] = {Value(({ double t168999 = s2_73773; (t168999 + (((num(d_73777) * e_73776) * S37_73758) * 0.062)); })), add(get(h4_73745, NM(100), SITE(110586)), Value(10.0)), Value((num(get(h4_73745, NM(169), SITE(110587))) - 10.0))}; call(G.clamp_25, undefined, t168998, uint32_t(3)); }); Value g_73780 = ({ const Value t169000[] = {s1_73779}; call(F6_73752, undefined, t169000, uint32_t(1)); }); double q2_73781 = (truthy(fine_73756) ? 0.09 : 0.2);
(void)({ const Value t169001 = L2_73751; ({ const Value t169002[] = {({ const Value t169003[] = {p_73774, add(({ const Value t169004[] = {p_73774}; call(o_73759, undefined, t169004, uint32_t(1)); }), x_73778), Value((45.0 - (e_73776 * 3.0)))}; call(pt_73753, undefined, t169003, uint32_t(3)); }), ({ const Value t169005[] = {g_73780, add(({ const Value t169006[] = {g_73780}; call(o_73759, undefined, t169006, uint32_t(1)); }), x_73778), Value(H5_73757)}; call(pt_73753, undefined, t169005, uint32_t(3)); }), ({ const Value t169007[] = {g_73780, add(({ const Value t169008[] = {g_73780}; call(o_73759, undefined, t169008, uint32_t(1)); }), x_73778), Value((H5_73757 + (q2_73781 * 2.4)))}; call(pt_73753, undefined, t169007, uint32_t(3)); }), ({ const Value t169009[] = {p_73774, add(({ const Value t169010[] = {p_73774}; call(o_73759, undefined, t169010, uint32_t(1)); }), x_73778), Value(((45.0 - (e_73776 * 3.0)) + (q2_73781 * 2.4)))}; call(pt_73753, undefined, t169009, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(2911), SITE(110588))}; invoke(t169001, NM(1588), SITE(110589), t169002, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine_73756)) {
{
{ double s2_73782 = (std::ceil((num(a2_73749) / 18.0)) * 18.0);
for (; less(Value(s2_73782), b_73750, 0); (void)(s2_73782 = (s2_73782 + 18.0))) {
if ((({ double t169012 = s2_73782; less(Value(t169012), add(get(h4_73745, NM(100), SITE(110590)), Value(18.0)), 1); }) && ({ double t169013 = s2_73782; (t169013 < (num(get(h4_73745, NM(169), SITE(110591))) - 18.0)); }))) {
{
Value p_73783 = ({ const Value t169014[] = {Value(s2_73782)}; call(F6_73752, undefined, t169014, uint32_t(1)); });
(void)({ const Value t169015 = sc_73755; ({ const Value t169016[] = {L2_73751, p_73783, at11_73761, Value(({ Value t169018 = ({ const Value t169017[] = {p_73783}; call(o_73759, undefined, t169017, uint32_t(1)); }); (num(t169018) - (num(get(Q_73746, NM(77), SITE(110592))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM17_2357, Value((H5_73757 + 2.6)), Value(2.0)}; invoke(t169015, NM(849), SITE(110593), t169016, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// at11 97244
Value f12207(Value p_73764, Value o2_73765, Value y_73766, Value pt_73753) { 
return ({ const Value t169021[] = {p_73764, o2_73765, Value((num(y_73766) - num(get(p_73764, NM(176), SITE(110596)))))}; call(pt_73753, undefined, t169021, uint32_t(3)); });
}
Value w12207(const Call& c) { (void)c; const Value pt_73753 = c.fn->held_()[0]; return Value(f12207(c[0], c[1], c[2], pt_73753)); }
// function 97244
Value w12208(const Call& c) { (void)c;   const Value h4_73745 = c.fn->held_()[0];  Value s2_73767 = c[0]; 
return Value((less(s2_73767, add(get(h4_73745, NM(100), SITE(110597)), Value(18.0)), 1) && less(s2_73767, Value((num(get(h4_73745, NM(169), SITE(110598))) - 18.0)), 0)));
}
// function 97247
Value w12211(const Call& c) { (void)c;   const Value o_73759 = c.fn->held_()[0];  Value f3_73771 = c[0]; 
return Value((num(({ const Value t169024[] = {f3_73771}; call(o_73759, undefined, t169024, uint32_t(1)); })) - 3.4));
}
// function 97392
Value w12230(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q_73852 = c.fn->held_()[0]; const Value D9_73846 = c.fn->held_()[1]; const Value side7_73851 = c.fn->held_()[2];  Value what_73853 = c[0]; Value e_73854 = c[1]; 
if (truthy(({ const Value t169194 = ({ const bool t169193 = !equal(what_73853, TX(1965)); t169193 ? Value(t169193) : get(e_73854, NM(730), SITE(110812)); }); truthy(t169194) ? t169194 : Value(less(get(e_73854, NM(74), SITE(110813)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_73855 = ({ const Value t169195 = Q_73852; ({ const Value t169196[] = {get(e_73854, NM(76), SITE(110814))}; invoke(t169195, NM(81), SITE(110815), t169196, uint32_t(1)); }); }); double k_73856 = std::floor((num(s2_73855) / G.CHUNK_2955));
Value d_73857 = ({ const Value t169197 = D9_73846; ({ const Value t169198[] = {get(e_73854, NM(167), SITE(110816))}; invoke(t169197, NM(147), SITE(110817), t169198, uint32_t(1)); }); });
if (!truthy(d_73857)) {
(void)({ const Value t169199 = D9_73846; ({ const Value t169200[] = {get(e_73854, NM(167), SITE(110818)), (d_73857 = made(SHAPE(1811), {get(e_73854, NM(167), SITE(110819)), get(e_73854, NM(32), SITE(110820)), get(e_73854, NM(1023), SITE(110821)), get(e_73854, NM(587), SITE(110822)), get(e_73854, NM(74), SITE(110823)), get(e_73854, NM(229), SITE(110824)), element(({ const Value t169201 = get(e_73854, NM(167), SITE(110825)); ({ const Value t169202[] = {TX(470)}; invoke(t169201, NM(45), SITE(110826), t169202, uint32_t(1)); }); }), 0.0)}))}; invoke(t169199, NM(150), SITE(110827), t169200, uint32_t(2)); }); });
}
(void)({ Value t169205 = d_73857; ({ const double t169204 = ({ Value t169203 = get(d_73857, NM(74), SITE(110828)); Jmin(num(t169203), num(get(e_73854, NM(74), SITE(110829)))); }); set(t169205, NM(74), Value(t169204), SITE(110830)); t169204; }); });
Value l_73858 = ({ const Value t169206 = get(self, NM(877), SITE(110831)); ({ const Value t169207[] = {Value(k_73856)}; invoke(t169206, NM(147), SITE(110832), t169207, uint32_t(1)); }); });
if (!truthy(l_73858)) {
(void)({ const Value t169208 = get(self, NM(877), SITE(110833)); ({ const Value t169209[] = {Value(k_73856), (l_73858 = Value(array()))}; invoke(t169208, NM(150), SITE(110834), t169209, uint32_t(2)); }); });
}
(void)({ const Value t169210 = l_73858; ({ const Value t169211[] = {made(SHAPE(1812), {d_73857, s2_73855, get(e_73854, NM(74), SITE(110835)), get(e_73854, NM(155), SITE(110836)), side7_73851, get(e_73854, NM(953), SITE(110837))})}; invoke(t169210, NM(5), SITE(110838), t169211, uint32_t(1)); }); });
return undefined;
}
// beams2 99046
Value w12332(const Call& c) { Globals& G = *now_; (void)c;     Value pos_74260 = c[0]; Value t169813 = c[1]; if (t169813.undef()) t169813 = Value(0.0); Value phase2_74261 = t169813; Value t169814 = c[2]; if (t169814.undef()) t169814 = Value(0.0); Value foul_74262 = t169814; 
return made(SHAPE(1816), {Value(((less(phase2_74261, Value(3.0), 0) && less(pos_74260, Value(({ double t169815 = G.FIRST3_3033; (t169815 - G.EARLY_3035); })), 3)) && less(pos_74260, Value(({ double t169816 = G.FIRST3_3033; (t169816 + G.WIDE7_3034); })), 0))), Value(((less(phase2_74261, Value(3.0), 0) && less(pos_74260, Value((-G.EARLY_3035)), 3)) && less(pos_74260, Value(G.WIDE7_3034), 0))), Value((less(foul_74262, Value(0.0), 1) || (equal(phase2_74261, Value(0.0)) && less(pos_74260, Value(G.WIDE7_3034), 3))))});
}
// word2 99047
Value w12333(const Call& c) { Globals& G = *now_; (void)c;     Value pos_74263 = c[0]; Value help_74264 = c[1]; 
Value b_74265 = ({ const Value t169817[] = {pos_74263}; call(G.beams2_3036, undefined, t169817, uint32_t(1)); });
if (truthy(get(b_74265, NM(454), SITE(111333)))) {
return listed({(equal(help_74264, Value(2.0)) ? glue({({ const Value t169818 = G.U_107; ({ const Value t169819[] = {TX(2270), pos_74263, Value(1.0)}; invoke(t169818, NM(81), SITE(111334), t169819, uint32_t(3)); }); }), TX(7976)}) : TX(7977)), TX(4563)});
}
if (truthy(get(b_74265, NM(1459), SITE(111335)))) {
return null;
}
if (truthy(get(b_74265, NM(1663), SITE(111336)))) {
return listed({TX(7978), TX(26)});
}
return listed({(equal(help_74264, Value(2.0)) ? glue({TX(7979), ({ const Value t169820 = G.U_107; ({ const Value t169821[] = {TX(2270), Value((-num(pos_74263))), Value(1.0)}; invoke(t169820, NM(81), SITE(111337), t169821, uint32_t(3)); }); })}) : (equal(help_74264, Value(1.0)) ? TX(7980) : TX(7981))), TX(26)});
}
// tail 99341
Value w12352(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74319 = c[0]; Value u_74320 = c[1]; Value kind3_74321 = c[2]; Value wb_74322 = c[3]; 
double up6_74323 = (num(get(c2_74319, NM(798), SITE(111398))) * 0.4); double fl_74324 = Jmax(0.12, (num(get(c2_74319, NM(62), SITE(111399))) - up6_74323)); double top2_74325 = ((equal(kind3_74321, TX(1268)) || equal(kind3_74321, TX(3598))) ? 0.4 : (equal(kind3_74321, TX(7982)) ? 3.2 : 1.0)); double q2_74326 = (num(u_74320) - up6_74323);
return Value((((q2_74326 > 0.0) && less(u_74320, get(c2_74319, NM(62), SITE(111401)), 0)) ? std::atan2(((({ double t169899 = (num(({ const Value t169898[] = {Value(((num(get(c2_74319, NM(1127), SITE(111400))) * 1.6) - 0.25))}; call(G.clamp10_3048, undefined, t169898, uint32_t(1)); })) * top2_74325); (t169899 * (G.G9_3047 / 2.0)); }) * q2_74326) * (fl_74324 - q2_74326)), num(wb_74322)) : 0.0));
}
// stopAt 100236
Value f12413(double s2_74641, Value stops2_74619) { 
return ({ const Value t170843 = stops2_74619; ({ const Value t170844[] = {Value(function(w12414, "", 1, {Value(s2_74641)}, 2))}; invoke(t170843, NM(326), SITE(112089), t170844, uint32_t(1)); }); });
}
// function 100373
Value w12437(const Call& c) { (void)c;     Value i_74746 = c[0]; 
return Value(equal(get(i_74746, NM(9), SITE(112197)), TX(182)));
}
// function 100384
Value w12441(const Call& c) { (void)c;   const Value p_74758 = c.fn->held_()[0];  Value q2_74764 = c[0]; 
return Value((({ Value t170957 = get(p_74758, NM(81), SITE(112241)); less(t170957, Value((num(get(q2_74764, NM(100), SITE(112242))) - 0.1)), 1); }) && ({ Value t170958 = get(p_74758, NM(81), SITE(112243)); less(t170958, add(get(q2_74764, NM(169), SITE(112244)), Value(0.1)), 0); })));
}
// line4 101968
Value w12644(const Call& c) { Globals& G = *now_; (void)c;     Value l_75910 = c[0]; Value x_75911 = c[1]; 
if (less(x_75911, element(element(l_75910, 0.0), 0.0), 2)) {
return element(element(l_75910, 0.0), 1.0);
}
{ double i_75912 = 1.0;
for (; ({ double t173401 = i_75912; less(Value(t173401), lengthOf(l_75910, SITE(114645)), 0); }); (i_75912 = (i_75912 + 1.0))) {
if (less(x_75911, element(element(l_75910, i_75912), 0.0), 2)) {
return ({ const Value t173402[] = {element(element(l_75910, (i_75912 - 1.0)), 1.0), element(element(l_75910, i_75912), 1.0), Value(({ double t173404 = (num(x_75911) - num(element(element(l_75910, (i_75912 - 1.0)), 0.0))); (t173404 / Jmax(0.000001, ({ Value t173403 = element(element(l_75910, i_75912), 0.0); (num(t173403) - num(element(element(l_75910, (i_75912 - 1.0)), 0.0))); }))); }))}; call(G.mix_26, undefined, t173402, uint32_t(3)); });
}
} }
return element(({ const Value t173405 = l_75910; ({ const Value t173406[] = {Value((-1.0))}; invoke(t173405, NM(6), SITE(114646), t173406, uint32_t(1)); }); }), 1.0);
}
// first 105578
Value w12874(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76501 = c[0]; Value back4_76502 = c[1]; 
if (truthy(back4_76502)) {
{
(void)({ const Value t176296 = P14_76501; ({ const Value t176297[] = {({ const Value t176298[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3162, undefined, t176298, uint32_t(5)); }), TX(2349)}; invoke(t176296, NM(154), SITE(115474), t176297, uint32_t(2)); }); });
(void)({ const Value t176299 = P14_76501; ({ const Value t176300[] = {({ const Value t176301[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3162, undefined, t176301, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t176299, NM(192), SITE(115475), t176300, uint32_t(4)); }); });
}
}
(void)({ const Value t176302[] = {P14_76501, Value(92.0), Value(118.0)}; call(G.deck2_3246, undefined, t176302, uint32_t(3)); });
(void)({ const Value t176303 = P14_76501; ({ const Value t176304[] = {({ const Value t176305[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx_3162, undefined, t176305, uint32_t(5)); }), TX(2349)}; invoke(t176303, NM(169), SITE(115476), t176304, uint32_t(2)); }); });
return undefined;
}
// first 107102
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76806 = c[0]; 
(void)({ const Value t178180 = P14_76806; ({ const Value t178181[] = {TX(8310), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t178180, NM(154), SITE(116102), t178181, uint32_t(3)); }); });
(void)({ const Value t178182 = P14_76806; ({ const Value t178183[] = {TX(8311), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t178182, NM(154), SITE(116103), t178183, uint32_t(3)); }); });
(void)({ const Value t178184 = P14_76806; ({ const Value t178185[] = {({ const Value t178186[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3161, undefined, t178186, uint32_t(5)); }), TX(2349)}; invoke(t178184, NM(169), SITE(116104), t178185, uint32_t(2)); }); });
(void)({ const Value t178187 = P14_76806; ({ const Value t178188[] = {({ const Value t178189[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3161, undefined, t178189, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t178187, NM(1710), SITE(116105), t178188, uint32_t(4)); }); });
return undefined;
}
// function 113937
Value w13316(const Call& c) { (void)c;     Value __78511 = c[0]; Value x_78512 = c[1]; Value y_78513 = c[2]; 
return glue({Value((-num(x_78512))), TX(25), y_78513});
}
// front 115409
Value w13375(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78864 = c[0]; 
(void)({ const Value t193424 = P14_78864; ({ const Value t193425[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t193424, NM(513), SITE(121513), t193425, uint32_t(3)); }); });
(void)({ const Value t193426 = P14_78864; ({ const Value t193427[] = {TX(11212), TX(1408)}; invoke(t193426, NM(154), SITE(121514), t193427, uint32_t(2)); }); });
Value w_78865 = TX(11213);
(void)({ const Value t193428 = P14_78864; ({ const Value t193429[] = {w_78865, TX(1430)}; invoke(t193428, NM(169), SITE(121515), t193429, uint32_t(2)); }); });
(void)({ const Value t193430[] = {P14_78864, w_78865, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.4), TX(1400), Value(0.1)}), listed({Value(0.8), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; call(G.side4_3408, undefined, t193430, uint32_t(5)); });
(void)({ const Value t193431 = P14_78864; ({ const Value t193432[] = {w_78865, Value(0.45), TX(2299), Value(0.6)}; invoke(t193431, NM(1709), SITE(121516), t193432, uint32_t(4)); }); });
Value O2_78866 = ({ const Value t193433[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull5_3400, undefined, t193433, uint32_t(1)); });
(void)({ const Value t193434[] = {P14_78864, O2_78866, Value(92.5), Value(115.0), made(SHAPE(1889), {Value(0.45), Value(0.25)})}; call(G.shell3_3404, undefined, t193434, uint32_t(5)); });
(void)({ const Value t193435 = P14_78864; ({ const Value t193436[] = {O2_78866, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(1400), Value(0.45)}), listed({Value(0.25), TX(1400), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.5)}), listed({Value(0.8), TX(1339), Value(0.7)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t193435, NM(192), SITE(121517), t193436, uint32_t(4)); }); });
(void)({ const Value t193437[] = {P14_78864, ({ const Value t193438[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull5_3400, undefined, t193438, uint32_t(1)); }), ({ const Value t193439[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull5_3400, undefined, t193439, uint32_t(1)); }), Value(71.0), Value(110.0), listed({listed({Value((-10.0)), Value(72.0), Value(20.0), Value(21.0)}), listed({Value(30.0), Value(72.0), Value(17.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t193437, uint32_t(6)); });
(void)({ const Value t193440 = P14_78864; ({ const Value t193441[] = {({ const Value t193442[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull5_3400, undefined, t193442, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t193440, NM(154), SITE(121518), t193441, uint32_t(2)); }); });
(void)({ const Value t193443 = P14_78864; ({ const Value t193444[] = {({ const Value t193445[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3400, undefined, t193445, uint32_t(1)); }), TX(1430)}; invoke(t193443, NM(154), SITE(121519), t193444, uint32_t(2)); }); });
(void)({ const Value t193446 = P14_78864; ({ const Value t193447[] = {({ const Value t193448[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3400, undefined, t193448, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.8)}; invoke(t193446, NM(156), SITE(121520), t193447, uint32_t(4)); }); });
(void)({ const Value t193449 = P14_78864; ({ const Value t193450[] = {TX(11214), TX(1408)}; invoke(t193449, NM(154), SITE(121521), t193450, uint32_t(2)); }); });
(void)({ const Value t193451 = P14_78864; ({ const Value t193452[] = {TX(11215), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t193451, NM(156), SITE(121522), t193452, uint32_t(4)); }); });
(void)({ const Value t193453 = P14_78864; ({ const Value t193454[] = {TX(11216), Value(0.45), TX(2299), Value(0.7)}; invoke(t193453, NM(156), SITE(121523), t193454, uint32_t(4)); }); });
(void)({ const Value t193455 = P14_78864; ({ const Value t193456[] = {TX(11217), Value(0.5), TX(1400), Value(0.3)}; invoke(t193455, NM(1709), SITE(121524), t193456, uint32_t(4)); }); });
Value L2_78867 = TX(11218);
(void)({ const Value t193457 = P14_78864; ({ const Value t193458[] = {L2_78867, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t193457, NM(169), SITE(121525), t193458, uint32_t(2)); }); });
(void)({ const Value t193459 = P14_78864; ({ const Value t193460[] = {L2_78867, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t193459, NM(1710), SITE(121526), t193460, uint32_t(4)); }); });
(void)({ const Value t193461 = P14_78864; ({ const Value t193462[] = {TX(11219), Value(1.3), TX(1408), Value(0.9)}; invoke(t193461, NM(1709), SITE(121527), t193462, uint32_t(4)); }); });
(void)({ const Value t193463 = P14_78864; ({ const Value t193464[] = {({ const Value t193465[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_3403, undefined, t193465, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t193463, NM(169), SITE(121528), t193464, uint32_t(2)); }); });
(void)({ const Value t193466 = P14_78864; ({ const Value t193467[] = {TX(166), ({ const Value t193468[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_3403, undefined, t193468, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t193466, NM(217), SITE(121529), t193467, uint32_t(3)); }); });
(void)({ const Value t193469 = P14_78864; ({ const Value t193470[] = {({ const Value t193471[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_3403, undefined, t193471, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t193469, NM(169), SITE(121530), t193470, uint32_t(2)); }); });
(void)({ const Value t193472 = P14_78864; ({ const Value t193473[] = {({ const Value t193474[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_3402, undefined, t193474, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t193472, NM(169), SITE(121531), t193473, uint32_t(2)); }); });
for (Walk t193475(listed({Value(65.6), Value(68.0)})); t193475.next();) { Value x_78870 = t193475.now();
for (Walk t193476(listed({Value(58.0), Value(60.8)})); t193476.next();) { Value y_78871 = t193476.now();
(void)({ const Value t193477 = P14_78864; ({ const Value t193478[] = {({ const Value t193479[] = {x_78870, y_78871, Value(0.8)}; call(G.el_3403, undefined, t193479, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t193477, NM(169), SITE(121532), t193478, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t193480[] = {P14_78864, TX(166)}; call(G.on2_3406, undefined, t193480, uint32_t(2)); }))) {
{
(void)({ const Value t193481 = P14_78864; ({ const Value t193482[] = {({ const Value t193483[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_3403, undefined, t193483, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t193481, NM(169), SITE(121533), t193482, uint32_t(3)); }); });
(void)({ const Value t193484 = P14_78864; ({ const Value t193485[] = {({ const Value t193486[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_3403, undefined, t193486, uint32_t(3)); }), TX(1551), Value(0.7)}; invoke(t193484, NM(169), SITE(121534), t193485, uint32_t(3)); }); });
}
}
(void)({ const Value t193487 = P14_78864; ({ const Value t193488[] = {TX(8000), ({ const Value t193489[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_3418, undefined, t193489, uint32_t(6)); })}; invoke(t193487, NM(217), SITE(121535), t193488, uint32_t(2)); }); });
(void)({ const Value t193490 = P14_78864; ({ const Value t193491[] = {TX(8000), ({ const Value t193492[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_3418, undefined, t193492, uint32_t(6)); })}; invoke(t193490, NM(217), SITE(121536), t193491, uint32_t(2)); }); });
(void)({ const Value t193493 = P14_78864; ({ const Value t193494[] = {TX(1711), ({ const Value t193495[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_3418, undefined, t193495, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t193493, NM(217), SITE(121537), t193494, uint32_t(3)); }); });
(void)({ const Value t193496 = P14_78864; ({ const Value t193497[] = {TX(1711), ({ const Value t193498[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_3418, undefined, t193498, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t193496, NM(217), SITE(121538), t193497, uint32_t(3)); }); });
(void)({ const Value t193499 = P14_78864; ({ const Value t193500[] = {TX(11220), TX(1551), Value(0.2)}; invoke(t193499, NM(169), SITE(121539), t193500, uint32_t(3)); }); });
(void)({ const Value t193501 = P14_78864; ({ const Value t193502[] = {L2_78867, Value(0.45), TX(1408), Value(0.8)}; invoke(t193501, NM(1709), SITE(121540), t193502, uint32_t(4)); }); });
(void)({ const Value t193503 = P14_78864; ({ const Value t193504[] = {TX(11221), TX(1400), Value(0.7)}; invoke(t193503, NM(169), SITE(121541), t193504, uint32_t(3)); }); });
Value m3_78868 = TX(11222);
(void)({ const Value t193505 = P14_78864; ({ const Value t193506[] = {m3_78868, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t193505, NM(154), SITE(121542), t193506, uint32_t(2)); }); });
(void)({ const Value t193507 = P14_78864; ({ const Value t193508[] = {m3_78868, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.7)})})}; invoke(t193507, NM(192), SITE(121543), t193508, uint32_t(4)); }); });
Value d_78869 = TX(11223);
(void)({ const Value t193509 = P14_78864; ({ const Value t193510[] = {d_78869, TX(1408)}; invoke(t193509, NM(169), SITE(121544), t193510, uint32_t(2)); }); });
{ double x_78872 = 46.0;
for (; (x_78872 < 74.0); (void)(x_78872 = (x_78872 + 1.3))) {
(void)({ const Value t193512 = P14_78864; ({ const Value t193513[] = {glue({TX(2295), Value(x_78872), TX(11224), Value(x_78872), TX(11225)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t193512, NM(1709), SITE(121545), t193513, uint32_t(4)); }); });
} }
(void)({ const Value t193514 = P14_78864; ({ const Value t193515[] = {TX(11226), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t193514, NM(1709), SITE(121546), t193515, uint32_t(4)); }); });
(void)({ const Value t193516 = P14_78864; ({ const Value t193517[] = {m3_78868, Value(0.5), TX(2299), Value(0.8)}; invoke(t193516, NM(156), SITE(121547), t193517, uint32_t(4)); }); });
(void)({ const Value t193518 = P14_78864; ({ const Value t193519[] = {TX(11227), TX(1400), Value(0.5)}; invoke(t193518, NM(169), SITE(121548), t193519, uint32_t(3)); }); });
(void)({ const Value t193520 = P14_78864; ({ const Value t193521[] = {TX(11228), Value(0.4), TX(2299), Value(0.7)}; invoke(t193520, NM(1709), SITE(121549), t193521, uint32_t(4)); }); });
return undefined;
}
// front 117167
Value w13435(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79365 = c[0]; 
Value D9_79366 = ({ const Value t196499[] = {G.F43_3448}; call(G.sym_3368, undefined, t196499, uint32_t(1)); });
(void)({ const Value t196500 = P14_79365; ({ const Value t196501[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t196500, NM(513), SITE(122721), t196501, uint32_t(3)); }); });
(void)({ const Value t196502[] = {P14_79365, Value(126.0), Value(12.0), Value(18.0)}; call(G.under5_3374, undefined, t196502, uint32_t(4)); });
(void)({ const Value t196503 = P14_79365; ({ const Value t196504[] = {D9_79366}; invoke(t196503, NM(154), SITE(122722), t196504, uint32_t(1)); }); });
(void)({ const Value t196505[] = {P14_79365, D9_79366, Value(94.8), Value(14.0), Value(121.8)}; call(G.round11_3372, undefined, t196505, uint32_t(5)); });
(void)({ const Value t196506[] = {P14_79365, D9_79366, Value(24.0), Value(34.0), Value(48.0), TX(1400), Value(0.1)}; call(G.band4_3373, undefined, t196506, uint32_t(7)); });
Value W6_79367 = TX(11825);
(void)({ const Value t196507[] = {P14_79365, W6_79367, TX(11826), Value(87.0), Value(117.0), listed({listed({Value(33.0), Value(98.0), Value(21.0), Value(12.0)})})}; call(G.pane6_3375, undefined, t196507, uint32_t(6)); });
(void)({ const Value t196508 = P14_79365; ({ const Value t196509[] = {({ const Value t196510[] = {Value(0.0), Value(107.0), Value(14.0), Value(6.0), Value(1.8)}; call(G.box6_3371, undefined, t196510, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t196508, NM(154), SITE(122723), t196509, uint32_t(3)); }); });
(void)({ const Value t196511 = P14_79365; ({ const Value t196512[] = {TX(11827), Value(1.2), TX(1408), Value(1.0)}; invoke(t196511, NM(156), SITE(122724), t196512, uint32_t(4)); }); });
(void)({ const Value t196513 = P14_79365; ({ const Value t196514[] = {W6_79367, Value(0.5), TX(2304), Value(0.9)}; invoke(t196513, NM(156), SITE(122725), t196514, uint32_t(4)); }); });
Value N8_79368 = TX(11828);
(void)({ const Value t196515 = P14_79365; ({ const Value t196516[] = {N8_79368, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(0.55), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t196515, NM(192), SITE(122726), t196516, uint32_t(4)); }); });
(void)({ const Value t196517 = P14_79365; ({ const Value t196518[] = {TX(11829), Value(0.5), TX(2299), Value(0.75)}; invoke(t196517, NM(1709), SITE(122727), t196518, uint32_t(4)); }); });
(void)({ const Value t196519 = P14_79365; ({ const Value t196520[] = {TX(11830), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.05)})})}; invoke(t196519, NM(1710), SITE(122728), t196520, uint32_t(4)); }); });
Value V3_79369 = TX(11831);
(void)({ const Value t196521 = P14_79365; ({ const Value t196522[] = {V3_79369, TX(1408)}; invoke(t196521, NM(169), SITE(122729), t196522, uint32_t(2)); }); });
{ double x_79373 = 26.0;
for (; (x_79373 < 43.0); (void)(x_79373 = (x_79373 + 1.8))) {
(void)({ const Value t196524 = P14_79365; ({ const Value t196525[] = {glue({TX(2295), Value(x_79373), TX(11832), Value(x_79373), TX(11833)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t196524, NM(1709), SITE(122730), t196525, uint32_t(4)); }); });
} }
(void)({ const Value t196526 = P14_79365; ({ const Value t196527[] = {V3_79369, Value(0.45), TX(2299), Value(0.8)}; invoke(t196526, NM(1709), SITE(122731), t196527, uint32_t(4)); }); });
(void)({ const Value t196528 = P14_79365; ({ const Value t196529[] = {TX(11834), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196528, NM(1710), SITE(122732), t196529, uint32_t(4)); }); });
(void)({ const Value t196530 = P14_79365; ({ const Value t196531[] = {TX(11835), TX(1408)}; invoke(t196530, NM(154), SITE(122733), t196531, uint32_t(2)); }); });
(void)({ const Value t196532 = P14_79365; ({ const Value t196533[] = {TX(11836), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.34)})})}; invoke(t196532, NM(192), SITE(122734), t196533, uint32_t(4)); }); });
(void)({ const Value t196534 = P14_79365; ({ const Value t196535[] = {({ const Value t196536[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3370, undefined, t196536, uint32_t(4)); }), TX(1407)}; invoke(t196534, NM(154), SITE(122735), t196535, uint32_t(2)); }); });
(void)({ const Value t196537 = P14_79365; ({ const Value t196538[] = {({ const Value t196539[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_3370, undefined, t196539, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t196537, NM(154), SITE(122736), t196538, uint32_t(2)); }); });
(void)({ const Value t196540 = P14_79365; ({ const Value t196541[] = {({ const Value t196542[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_3370, undefined, t196542, uint32_t(4)); }), TX(1407)}; invoke(t196540, NM(154), SITE(122737), t196541, uint32_t(2)); }); });
(void)({ const Value t196543 = P14_79365; ({ const Value t196544[] = {({ const Value t196545[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3370, undefined, t196545, uint32_t(4)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t196543, NM(156), SITE(122738), t196544, uint32_t(4)); }); });
Value L2_79370 = TX(11837);
(void)({ const Value t196546 = P14_79365; ({ const Value t196547[] = {L2_79370, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t196546, NM(169), SITE(122739), t196547, uint32_t(2)); }); });
(void)({ const Value t196548 = P14_79365; ({ const Value t196549[] = {L2_79370, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t196548, NM(1710), SITE(122740), t196549, uint32_t(4)); }); });
(void)({ const Value t196550 = P14_79365; ({ const Value t196551[] = {({ const Value t196552[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_3370, undefined, t196552, uint32_t(3)); }), TX(1408)}; invoke(t196550, NM(169), SITE(122741), t196551, uint32_t(2)); }); });
(void)({ const Value t196553 = P14_79365; ({ const Value t196554[] = {({ const Value t196555[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_3370, undefined, t196555, uint32_t(3)); }), TX(1407)}; invoke(t196553, NM(169), SITE(122742), t196554, uint32_t(2)); }); });
(void)({ const Value t196556 = P14_79365; ({ const Value t196557[] = {TX(166), ({ const Value t196558[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_3370, undefined, t196558, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t196556, NM(217), SITE(122743), t196557, uint32_t(3)); }); });
(void)({ const Value t196559 = P14_79365; ({ const Value t196560[] = {({ const Value t196561[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_3370, undefined, t196561, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t196559, NM(169), SITE(122744), t196560, uint32_t(3)); }); });
(void)({ const Value t196562 = P14_79365; ({ const Value t196563[] = {TX(11838), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t196562, NM(169), SITE(122745), t196563, uint32_t(2)); }); });
(void)({ const Value t196564 = P14_79365; ({ const Value t196565[] = {TX(1711), TX(11839), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t196564, NM(217), SITE(122746), t196565, uint32_t(3)); }); });
(void)({ const Value t196566 = P14_79365; ({ const Value t196567[] = {TX(8000), TX(11840), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t196566, NM(217), SITE(122747), t196567, uint32_t(3)); }); });
(void)({ const Value t196568 = P14_79365; ({ const Value t196569[] = {L2_79370, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(0.6), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t196568, NM(1710), SITE(122748), t196569, uint32_t(4)); }); });
(void)({ const Value t196570 = P14_79365; ({ const Value t196571[] = {L2_79370, Value(0.5), TX(2299), Value(0.85)}; invoke(t196570, NM(1709), SITE(122749), t196571, uint32_t(4)); }); });
Value O2_79371 = TX(11841);
(void)({ const Value t196572 = P14_79365; ({ const Value t196573[] = {TX(11842), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.4), TX(1400), Value(0.04)}), listed({Value(1.0), TX(1400), Value(0.14)})})}; invoke(t196572, NM(1710), SITE(122750), t196573, uint32_t(4)); }); });
(void)({ const Value t196574 = P14_79365; ({ const Value t196575[] = {O2_79371, TX(1408)}; invoke(t196574, NM(169), SITE(122751), t196575, uint32_t(2)); }); });
(void)({ const Value t196576[] = {P14_79365, O2_79371, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3449, undefined, t196576, uint32_t(10)); });
(void)({ const Value t196577[] = {P14_79365, TX(11843), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3449, undefined, t196577, uint32_t(10)); });
(void)({ const Value t196578 = P14_79365; ({ const Value t196579[] = {O2_79371, Value(0.55), TX(2299), Value(0.8)}; invoke(t196578, NM(1709), SITE(122752), t196579, uint32_t(4)); }); });
(void)({ const Value t196580 = P14_79365; ({ const Value t196581[] = {TX(11844), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t196580, NM(1710), SITE(122753), t196581, uint32_t(4)); }); });
Value G14_79372 = TX(11845);
(void)({ const Value t196582 = P14_79365; ({ const Value t196583[] = {G14_79372, TX(1408)}; invoke(t196582, NM(154), SITE(122754), t196583, uint32_t(2)); }); });
(void)({ const Value t196584[] = {P14_79365, G14_79372, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_3449, undefined, t196584, uint32_t(10)); });
(void)({ const Value t196585 = P14_79365; ({ const Value t196586[] = {G14_79372, Value(0.55), TX(2299), Value(0.8)}; invoke(t196585, NM(156), SITE(122755), t196586, uint32_t(4)); }); });
(void)({ const Value t196587 = P14_79365; ({ const Value t196588[] = {TX(11846), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t196587, NM(154), SITE(122756), t196588, uint32_t(2)); }); });
(void)({ const Value t196589 = P14_79365; ({ const Value t196590[] = {TX(11847), Value(0.4), TX(1408), Value(0.8)}; invoke(t196589, NM(156), SITE(122757), t196590, uint32_t(4)); }); });
(void)({ const Value t196591 = P14_79365; ({ const Value t196592[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t196591, NM(542), SITE(122758), t196592, uint32_t(4)); }); });
return undefined;
}
// bulb 118624
Value w13486(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79669 = c[0]; Value x_79670 = c[1]; Value y_79671 = c[2]; Value r_79672 = c[3]; Value c2_79673 = c[4]; 
(void)({ const Value t199369 = P14_79669; ({ const Value t199370[] = {({ const Value t199371[] = {x_79670, y_79671, add(r_79672, Value(0.7))}; call(G.ov2_3320, undefined, t199371, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t199369, NM(154), SITE(123695), t199370, uint32_t(2)); }); });
(void)({ const Value t199372 = P14_79669; ({ const Value t199373[] = {({ const Value t199374[] = {x_79670, y_79671, add(r_79672, Value(0.5))}; call(G.ov2_3320, undefined, t199374, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t199372, NM(156), SITE(123696), t199373, uint32_t(4)); }); });
(void)({ const Value t199375 = P14_79669; ({ const Value t199376[] = {({ const Value t199377[] = {x_79670, y_79671, r_79672}; call(G.ov2_3320, undefined, t199377, uint32_t(3)); }), Value((num(y_79671) - num(r_79672))), add(y_79671, r_79672), listed({listed({Value(0.0), ({ const Value t199378 = c2_79673; ({ const Value t199379[] = {Value(function(w13487, "", 1, {}, 2))}; invoke(t199378, NM(41), SITE(123697), t199379, uint32_t(1)); }); })}), listed({Value(0.7), c2_79673}), listed({Value(1.0), ({ const Value t199380 = c2_79673; ({ const Value t199381[] = {Value(function(w13488, "", 1, {}, 2))}; invoke(t199380, NM(41), SITE(123698), t199381, uint32_t(1)); }); })})})}; invoke(t199375, NM(192), SITE(123699), t199376, uint32_t(4)); }); });
(void)({ const Value t199382 = P14_79669; ({ const Value t199383[] = {({ const Value t199384[] = {Value((num(x_79670) - (num(r_79672) * 0.3))), add(y_79671, Value((num(r_79672) * 0.4))), Value((num(r_79672) * 0.28))}; call(G.ov2_3320, undefined, t199384, uint32_t(3)); }), TX(1551), Value(0.5)}; invoke(t199382, NM(154), SITE(123700), t199383, uint32_t(3)); }); });
return undefined;
}
// draw 119339
Value w13525(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79945 = c[0]; Value L2_79946 = c[1]; Value X_79947 = c[2]; 
const Value t200694 = listOf(({ const Value t200693[] = {P14_79945, L2_79946, X_79947, made(SHAPE(1895), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap2_3483, undefined, t200693, uint32_t(4)); })); Value x_79948 = element(t200694, 0.0); Value y_79949 = element(t200694, 1.0);
(void)({ const Value t200695[] = {P14_79945, ({ const Value t200696[] = {Value((num(x_79948) * 0.72)), Value(0.0), Value((num(x_79948) * 0.22)), y_79949}; call(G.between4_3493, undefined, t200696, uint32_t(4)); }), Value(0.0), y_79949, Value(0.1)}; call(G.raise_3486, undefined, t200695, uint32_t(5)); });
(void)({ const Value t200697[] = {P14_79945, glue({TX(2295), ({ const Value t200698[] = {Value((num(x_79948) * 0.72))}; call(G.N5_3479, undefined, t200698, uint32_t(1)); }), TX(8003), ({ const Value t200699[] = {Value((num(x_79948) * 0.52))}; call(G.N5_3479, undefined, t200699, uint32_t(1)); }), TX(25), ({ const Value t200700[] = {Value((num(y_79949) * 0.4))}; call(G.N5_3479, undefined, t200700, uint32_t(1)); }), TX(2296), ({ const Value t200701[] = {Value((num(x_79948) * 0.22))}; call(G.N5_3479, undefined, t200701, uint32_t(1)); }), TX(25), ({ const Value t200702[] = {y_79949}; call(G.N5_3479, undefined, t200702, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_3485, undefined, t200697, uint32_t(4)); });
(void)({ const Value t200703[] = {P14_79945, Value((num(x_79948) * 1.95)), Value((num(x_79948) * 1.8)), Value(0.0), add(L2_79946, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t200703, uint32_t(8)); });
(void)({ const Value t200704[] = {P14_79945, glue({TX(2295), ({ const Value t200705[] = {Value((num(x_79948) * 1.62))}; call(G.N5_3479, undefined, t200705, uint32_t(1)); }), TX(8003), ({ const Value t200706[] = {Value((num(x_79948) * 1.32))}; call(G.N5_3479, undefined, t200706, uint32_t(1)); }), TX(25), ({ const Value t200707[] = {y_79949}; call(G.N5_3479, undefined, t200707, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_3485, undefined, t200704, uint32_t(4)); });
return undefined;
}
// function 121862
Value w13774(const Call& c) { (void)c;   const double day17_81315 = num(c.fn->held_()[0]);  Value v_81328 = c[0]; 
return Value((num(v_81328) * day17_81315));
}
// function 121992
Value w13787(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_81404 = c[0]; 
return ({ const Value t204486 = get(self, NM(1698), SITE(127011)); ({ const Value t204487[] = {({ Obj* t204488 = object(2); copyInto(t204488, q2_81404); t204488->put(NM(92), ({ const Value t204489 = self; ({ const Value t204490[] = {get(q2_81404, NM(92), SITE(127012))}; invoke(t204489, NM(1040), SITE(127013), t204490, uint32_t(1)); }); })); Value{t204488}; })}; invoke(t204486, NM(3016), SITE(127014), t204487, uint32_t(1)); }); });
}
// wire 122105
Value w13800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_81484 = c[0]; 
Value o_81485 = Value(object());
for (Keys t204649(st4_81484); t204649.next();) { Value k_81489 = t204649.now();
{
Value v_81490 = element(st4_81484, k_81489);
if (((equal(Value(kindOf(v_81490)), TX(1581)) || equal(Value(kindOf(v_81490)), TX(86))) || equal(Value(kindOf(v_81490)), TX(12649)))) {
(void)({ const Value t204650 = v_81490; put(o_81485, k_81489, t204650); t204650; });
}
}
}
Value W6_81486 = get(get(self, NM(32), SITE(127081)), NM(383), SITE(127082)); Value H5_81487 = get(get(self, NM(956), SITE(127083)), NM(91), SITE(127084)); Value here3_81488 = Value(object());
for (Walk t204651(G.AIR5_3593); t204651.next();) { Value k_81491 = t204651.now();
if (({ Value t204652 = element(H5_81487, k_81491); !equal(t204652, ({ 0.0; undefined; })); })) {
(void)({ const Value t204653 = element(H5_81487, k_81491); put(here3_81488, k_81491, t204653); t204653; });
}
}
if (truthy(get(st4_81484, NM(383), SITE(127085)))) {
(void)({ const Value t204654 = get(st4_81484, NM(383), SITE(127086)); set(o_81485, NM(383), t204654, SITE(127087)); t204654; });
}
if (truthy(get(st4_81484, NM(2674), SITE(127088)))) {
(void)({ const Value t204655 = get(st4_81484, NM(2674), SITE(127089)); set(o_81485, NM(2674), t204655, SITE(127090)); t204655; });
}
(void)({ const Value t204656 = here3_81488; set(o_81485, NM(91), t204656, SITE(127091)); t204656; });
(void)({ const Value t204661 = (truthy(W6_81486) ? made(SHAPE(1945), {({ const Value t204657 = get(W6_81486, NM(9), SITE(127092)); truthy(t204657) ? t204657 : TX(26); }), ({ const Value t204658 = get(W6_81486, NM(907), SITE(127093)); truthy(t204658) ? t204658 : TX(26); }), ({ const Value t204659 = get(W6_81486, NM(818), SITE(127094)); !t204659.none() ? t204659 : Value(1.0); }), ({ Obj* t204660 = object(1); copyInto(t204660, get(W6_81486, NM(2675), SITE(127095))); Value{t204660}; })}) : made(SHAPE(1945), {TX(26), TX(26), Value(1.0), Value(object())})); set(o_81485, NM(287), t204661, SITE(127096)); t204661; });
return o_81485;
}
// on 123042
Value w13899(const Call& c) { Globals& G = *now_; (void)c;     Value p_82022 = c[0]; Value v_82023 = c[1]; Value t_82024 = c[2]; 
Value I2_82025 = TX(12693); double n3_82027 = 38.0;
{ double i_82029 = 0.0;
for (; (i_82029 < n3_82027); (i_82029 = (i_82029 + 1.0))) {
(void)({ const Value t206142[] = {p_82022, Value(0.0), Value(4.2), Value((({ double t206144 = (i_82029 / n3_82027); (t206144 >= ({ Value t206143 = get(v_82023, NM(1067), SITE(128506)); (num(t206143) / num(get(v_82023, NM(252), SITE(128507)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f13900((i_82029 / n3_82027)), Value(0.012)), Value((num(f13900(((i_82029 + 1.0) / n3_82027))) - 0.012)), (({ double t206146 = (i_82029 / n3_82027); (t206146 < ({ Value t206145 = get(v_82023, NM(28), SITE(128508)); (num(t206145) / num(get(v_82023, NM(252), SITE(128509)))); })); }) ? I2_82025 : TX(12694))}; call(G.wedge_3624, undefined, t206142, uint32_t(8)); });
} }
{ double i_82030 = 0.0;
for (; ({ double t206148 = i_82030; (t206148 <= (num(get(v_82023, NM(252), SITE(128510))) / 1000.0)); }); (void)(i_82030 = (i_82030 + 2.0))) {
{
Value g_82031 = f13900(({ double t206149 = (i_82030 * 1000.0); (t206149 / num(get(v_82023, NM(252), SITE(128511)))); }));
(void)({ const Value t206150 = p_82022; ({ const Value t206151[] = {Value(i_82030), Value((std::cos(num(g_82031)) * 5.9)), Value((3.8 + (std::sin(num(g_82031)) * 5.7))), Value(1.1), I2_82025}; invoke(t206150, NM(2380), SITE(128512), t206151, uint32_t(5)); }); });
}
} }
(void)({ const Value t206152 = p_82022; ({ const Value t206153[] = {get(v_82023, NM(867), SITE(128513)), Value(0.0), Value(1.4), Value(2.4), I2_82025, Value(0.0), made(SHAPE(1087), {Value(0.06)})}; invoke(t206152, NM(2438), SITE(128514), t206153, uint32_t(7)); }); });
(void)({ const Value t206154 = p_82022; ({ const Value t206155[] = {get(G.U_107, NM(86), SITE(128515)), Value(0.0), Value(3.6), Value(1.05), I2_82025}; invoke(t206154, NM(3037), SITE(128516), t206155, uint32_t(5)); }); });
(void)({ const Value t206156 = p_82022; ({ const Value t206157[] = {TX(12662), Value((-8.8)), Value((-4.6)), Value(1.5), I2_82025}; invoke(t206156, NM(1465), SITE(128517), t206157, uint32_t(5)); }); });
(void)({ const Value t206158 = p_82022; ({ const Value t206159[] = {Value(Jround(num(get(v_82023, NM(1439), SITE(128518))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_82025, Value(0.0)}; invoke(t206158, NM(2438), SITE(128519), t206159, uint32_t(6)); }); });
(void)({ const Value t206160 = p_82022; ({ const Value t206161[] = {TX(12663), Value(6.0), Value((-4.6)), Value(1.5), I2_82025}; invoke(t206160, NM(1465), SITE(128520), t206161, uint32_t(5)); }); });
(void)({ const Value t206162 = p_82022; ({ const Value t206163[] = {Value(Jround(num(get(v_82023, NM(2179), SITE(128521))))), Value(8.6), Value((-4.6)), Value(1.3), I2_82025, Value(0.0)}; invoke(t206162, NM(2438), SITE(128522), t206163, uint32_t(6)); }); });
return undefined;
}
// function 123520
Value w13950(const Call& c) { (void)c;   Box* list4_82243 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_82236 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_82272 = c[0]; Value i_82273 = c[1]; 
return Value(((!truthy(i_82273) || ({ double t206701 = std::fabs(({ Value t206697 = element(a2_82272, 1.0); (num(t206697) - num(element(({ Value t206696 = list4_82243->v; element(t206696, (num(i_82273) - 1.0)); }), 1.0))); })); (t206701 > ({ double t206700 = (num(({ Value t206699 = element(a2_82272, 3.0); add(t206699, element(({ Value t206698 = list4_82243->v; element(t206698, (num(i_82273) - 1.0)); }), 3.0)); })) / 2.0); (t206700 + (num(h4_82236->v) * 0.34)); })); })) || ({ double t206704 = std::fabs(({ Value t206703 = element(a2_82272, 2.0); (num(t206703) - num(element(({ Value t206702 = list4_82243->v; element(t206702, (num(i_82273) - 1.0)); }), 2.0))); })); (t206704 > (num(h4_82236->v) * 1.2)); })));
}
// c2 124249
Value f14037(double r_82723, Value D9_82719) { 
return ({ const Value t207841 = D9_82719; ({ const Value t207842[] = {({ const Value t207845 = ({ const Value t207843 = D9_82719; ({ const Value t207844[] = {Value(0.0), Value(0.0), Value(r_82723)}; invoke(t207843, NM(40), SITE(129793), t207844, uint32_t(3)); }); }); ({ const Value t207846[] = {Value(function(w14038, "", 1, {}, 2))}; invoke(t207845, NM(41), SITE(129794), t207846, uint32_t(1)); }); })}; invoke(t207841, NM(571), SITE(129795), t207842, uint32_t(1)); }); });
}
// field 126002
Value w14167(const Call& c) { Globals& G = *now_; (void)c;      
return G.field3_3787;
}
// function 126350
Value w14273(const Call& c) { (void)c;   const Value s2_83328 = c.fn->held_()[0]; const Value R3_83329 = c.fn->held_()[1];  Value p2_83331 = c[0]; 
return ({ const Value t210084 = p2_83331; ({ const Value t210085[] = {({ const Value t210086 = get(s2_83328, NM(207), SITE(131160)); !t210086.none() ? t210086 : Value(1.0); }), Value(function(w14274, "", 0, {p2_83331, R3_83329, s2_83328}, 2))}; invoke(t210084, NM(952), SITE(131161), t210085, uint32_t(2)); }); });
}
// clamp18 127505
Value w14404(const Call& c) { (void)c;     Value x_83803 = c[0]; Value t211339 = c[1]; if (t211339.undef()) t211339 = Value(0.0); Value a2_83804 = t211339; Value t211340 = c[2]; if (t211340.undef()) t211340 = Value(1.0); Value b_83805 = t211340; 
return (less(x_83803, a2_83804, 0) ? a2_83804 : (less(x_83803, b_83805, 1) ? b_83805 : x_83803));
}
// function 130556
Value w14616(const Call& c) { (void)c;   const Value k_85188 = c.fn->held_()[0];  Value n3_85189 = c[0]; 
return Value((num(n3_85189) * num(k_85188)));
}
// function 130696
Value w14624(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W6_85316 = num(c.fn->held_()[0]); const double H5_85317 = num(c.fn->held_()[1]); const double m3_85315 = num(c.fn->held_()[2]); const Value f3_85314 = c.fn->held_()[3]; const Value time_85312 = c.fn->held_()[4];  Value c2_85318 = c[0]; 
return ({ double t215746 = (num(({ const Value t215743 = get(get(self, NM(484), SITE(135506)), NM(237), SITE(135507)); truthy(t215743) ? t215743 : Value(0.0); })) * 0.2); f3759(c2_85318, Value((W6_85316 / 2.0)), (H5_85317 - 4.0), Value(m3_85315), f3_85314, time_85312, t215746, 0.0, ({ const Value t215745 = ({ const Value t215744 = get(get(self, NM(484), SITE(135508)), NM(141), SITE(135509)); !t215744.none() ? t215744 : get(self, NM(867), SITE(135510)); }); !t215745.none() ? t215745 : Value(0.0); })); });
}
// up 130904
Value w14642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_85346 = c[0]; Value box10_85347 = c[1]; 
Value cv_85348 = get(get(self, NM(1353), SITE(135594)), NM(596), SITE(135595)); Value key7_85349 = glue({get(box10_85347, NM(0), SITE(135596)), TX(25), get(box10_85347, NM(33), SITE(135597)), TX(25), get(box10_85347, NM(32), SITE(135598)), TX(25), get(box10_85347, NM(155), SITE(135599)), TX(25), global(NM(34), SITE(135600)), TX(25), global(NM(35), SITE(135601)), TX(25), get(get(self, NM(1353), SITE(135602)), NM(37), SITE(135603))});
if (!equal(get(cv_85348, NM(3264), SITE(135604)), el2_85346)) {
{
(void)({ const Value t215824 = el2_85346; ({ const Value t215825[] = {cv_85348}; invoke(t215824, NM(1278), SITE(135605), t215825, uint32_t(1)); }); });
(void)({ const Value t215826 = cv_85348; set(self, NM(2155), t215826, SITE(135606)); t215826; });
(void)({ const Value t215827 = TX(26); set(self, NM(2693), t215827, SITE(135607)); t215827; });
}
}
if (truthy(({ const bool t215832 = equal(key7_85349, get(self, NM(2693), SITE(135608))); !t215832 ? Value(t215832) : Value(Jmod(({ const Value t215828 = self; const Value t215830 = get(t215828, NM(3265), SITE(135609)); const double t215831 = (num(t215830) + 1.0); set(t215828, NM(3265), Value(t215831), SITE(135610)); t215831; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t215833 = key7_85349; set(self, NM(2693), t215833, SITE(135611)); t215833; });
(void)({ const double t215834 = 0.0; set(self, NM(3265), Value(t215834), SITE(135612)); t215834; });
Value S37_85350 = get(cv_85348, NM(46), SITE(135613)); Value set7_85351 = Value(function(w14643, "set7", 2, {S37_85350, self}, 2)); Value c2_85352 = ({ const Value t215835[] = {el2_85346}; call(global(NM(2277), SITE(135614)), undefined, t215835, uint32_t(1)); }); bool stay_85353 = equal(get(c2_85352, NM(3266), SITE(135615)), TX(13278)); Value r_85354 = ({ const bool t215837 = stay_85353; !t215837 ? Value(t215837) : ({ const Value t215836 = el2_85346; invoke(t215836, NM(36), SITE(135616), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t215839; t215839 = ({ const Value t215840 = get(self, NM(2816), SITE(135617)); if (t215840.none()) goto L215838; get(t215840, NM(596), SITE(135618)); }); L215838: t215839; }), cv_85348)) {
(void)({ const Value t215841 = made(SHAPE(2023), {cv_85348}); set(self, NM(2816), t215841, SITE(135619)); t215841; });
}
(void)({ Value t215843 = get(cv_85348, NM(2224), SITE(135621)); ({ const Value t215842 = get(el2_85346, NM(1), SITE(135620)); set(t215843, NM(171), t215842, SITE(135622)); t215842; }); });
if ((equal(get(c2_85352, NM(3266), SITE(135623)), TX(13279)) && !equal(get(get(el2_85346, NM(46), SITE(135624)), NM(3267), SITE(135625)), TX(33)))) {
{
(void)({ const Value t215844 = TX(33); set(get(el2_85346, NM(46), SITE(135626)), NM(3267), t215844, SITE(135627)); t215844; });
(void)({ const Value t215845 = el2_85346; set(self, NM(454), t215845, SITE(135628)); t215845; });
}
}
(void)({ const Value t215846[] = {TX(13280), (stay_85353 ? TX(13278) : TX(13281))}; call(set7_85351, undefined, t215846, uint32_t(2)); });
(void)({ const Value t215847[] = {TX(13282), get(c2_85352, NM(3267), SITE(135629))}; call(set7_85351, undefined, t215847, uint32_t(2)); });
(void)({ const Value t215848[] = {TX(13283), TX(189)}; call(set7_85351, undefined, t215848, uint32_t(2)); });
(void)({ const Value t215849[] = {TX(35), add(({ Value t215850 = (stay_85353 ? get(r_85354, NM(37), SITE(135630)) : get(el2_85346, NM(3268), SITE(135631))); add(t215850, get(box10_85347, NM(0), SITE(135632))); }), TX(31))}; call(set7_85351, undefined, t215849, uint32_t(2)); });
(void)({ const Value t215851[] = {TX(4732), add(({ Value t215852 = (stay_85353 ? get(r_85354, NM(38), SITE(135633)) : get(el2_85346, NM(3269), SITE(135634))); add(t215852, get(box10_85347, NM(33), SITE(135635))); }), TX(31))}; call(set7_85351, undefined, t215851, uint32_t(2)); });
(void)({ const Value t215853[] = {TX(4654), add(get(box10_85347, NM(32), SITE(135636)), TX(31))}; call(set7_85351, undefined, t215853, uint32_t(2)); });
(void)({ const Value t215854[] = {TX(4655), add(get(box10_85347, NM(155), SITE(135637)), TX(31))}; call(set7_85351, undefined, t215854, uint32_t(2)); });
(void)({ const Value t215855[] = {TX(13284), (truthy(get(get(self, NM(1353), SITE(135638)), NM(37), SITE(135639))) ? TX(13285) : TX(189))}; call(set7_85351, undefined, t215855, uint32_t(2)); });
return undefined;
}
// all4 131550
Value w14708(const Call& c) { Globals& G = *now_; (void)c;      
Value d_85661 = ({ const Value t216859[] = {G.G13_3925, null}; call(G.read4_3926, undefined, t216859, uint32_t(2)); });
return (truthy(({ const Value t216863 = d_85661; !truthy(t216863) ? t216863 : ({ Value t216861; t216861 = ({ const Value t216862 = get(d_85661, NM(83), SITE(136730)); if (t216862.none()) goto L216860; lengthOf(t216862, SITE(136731)); }); L216860: t216861; }); })) ? d_85661 : made(SHAPE(2052), {Value(0.0), Value(1.0), listed({made(SHAPE(2053), {Value(0.0), TX(13311), Value(0.0)})})}));
}
// stalled 132476
Value w14812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_85906 = get(self, NM(2961), SITE(137689)); Value W6_85907 = get(self, NM(1010), SITE(137690)); Value n3_85908 = get(self, NM(907), SITE(137691));
({ const Value t217801 = p_85906; const Value t217803 = get(t217801, NM(1512), SITE(137692)); const double t217804 = (num(t217803) + 1.0); set(t217801, NM(1512), Value(t217804), SITE(137693)); t217804; });
(void)({ const double t217805 = 0.0; set(self, NM(3333), Value(t217805), SITE(137694)); t217805; });
Value c2_85909 = get(p_85906, NM(1512), SITE(137695));
if (less(c2_85909, Value(1.0), 1)) {
(void)({ const Value t217806 = self; ({ const Value t217807[] = {Value(0.15), Value(1.0), TX(13468), made(SHAPE(2064), {Value(1.2)})}; invoke(t217806, NM(3346), SITE(137696), t217807, uint32_t(4)); }); });
}
if (equal(c2_85909, Value(1.0))) {
(void)({ const Value t217808 = self; ({ const Value t217809[] = {Value(0.55), Value(1.0), listed({TX(13460), TX(13464), TX(13465)}), made(SHAPE(2062), {Value(0.15)})}; invoke(t217808, NM(3346), SITE(137697), t217809, uint32_t(4)); }); });
} else {
if (equal(c2_85909, Value(2.0))) {
(void)({ const Value t217810 = self; ({ const Value t217811[] = {Value(0.85), Value(1.0), TX(712), made(SHAPE(2062), {Value(0.3)})}; invoke(t217810, NM(3346), SITE(137698), t217811, uint32_t(4)); }); });
} else {
if ((equal(c2_85909, Value(3.0)) || (Jmod(num(c2_85909), 4.0) == 3.0))) {
{
(void)({ const Value t217812 = self; ({ const Value t217813[] = {Value(2.0), TX(712), made(SHAPE(2062), {Value(0.8)})}; invoke(t217812, NM(2577), SITE(137699), t217813, uint32_t(3)); }); });
(void)({ const Value t217814 = self; ({ const Value t217815[] = {W6_85907, Value(1.0), listed({TX(13459), TX(302), TX(1203)}), made(SHAPE(2064), {Value(1.8)})}; invoke(t217814, NM(3346), SITE(137700), t217815, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_85909), 4.0) == 0.0)) {
(void)({ const Value t217816 = self; ({ const Value t217817[] = {Value(0.8), Value(1.0), (less(W6_85907, Value(0.5), 1) ? listed({TX(13470), TX(955)}) : TX(955)), made(SHAPE(2067), {Value(0.4), Value(0.6)})}; invoke(t217816, NM(3346), SITE(137701), t217817, uint32_t(4)); }); });
} else {
(void)({ const Value t217818 = self; ({ const Value t217819[] = {Value(0.5), Value(1.0), (less(W6_85907, Value(0.6), 1) ? listed({TX(13466), TX(712), TX(13464)}) : listed({TX(13464), TX(712)})), made(SHAPE(2062), {Value(0.3)})}; invoke(t217818, NM(3346), SITE(137702), t217819, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t217820 = get(self, NM(93), SITE(137703)); set(n3_85908, NM(3341), t217820, SITE(137704)); t217820; });
return undefined;
}
// ease25 132794
Value f14833(Value v_85983, double to_85984, double s2_85985, Value dt_85980) { 
return add(v_85983, Value(({ double t218279 = (to_85984 - num(v_85983)); (t218279 * Jmin(1.0, (num(dt_85980) / s2_85985))); })));
}
// function 133257
Value w14916(const Call& c) { Globals& G = *now_; (void)c;     Value e_86223 = c[0]; 
return Value(({ double t219166 = (({ Value t219165 = ({ const Value t219162 = get(e_86223, NM(1582), SITE(138959)); truthy(t219162) ? t219162 : ({ const Value t219161[] = {e_86223, TX(1879), TX(6068), TX(148), TX(1729), TX(13488), TX(105)}; call(G.at9_3975, undefined, t219161, uint32_t(7)); }); }); (num(t219165) * num(({ Value t219164 = ({ Value t219163 = get(e_86223, NM(223), SITE(138960)); add(t219163, get(e_86223, NM(3415), SITE(138961))); }); add(t219164, Value((0.25 * num(get(e_86223, NM(292), SITE(138962)))))); }))); }) * 0.7); (t219166 * double(less(get(e_86223, NM(155), SITE(138963)), Value(1500.0), 0))); }));
}
// function 133269
Value w14928(const Call& c) { (void)c;     Value e_86235 = c[0]; 
return Value((({ double t219273 = ({ Value t219270 = ({ const Value t219266 = e_86235; ({ const Value t219267[] = {TX(191), TX(1654), TX(13486)}; invoke(t219266, NM(6), SITE(139015), t219267, uint32_t(3)); }); }); (num(t219270) * num(({ Value t219269 = ({ Value t219268 = get(e_86235, NM(3414), SITE(139016)); add(t219268, get(e_86235, NM(3415), SITE(139017))); }); add(t219269, Value((0.2 * num(get(e_86235, NM(223), SITE(139018)))))); }))); }); (t219273 * num(({ const Value t219271 = e_86235; ({ const Value t219272[] = {Value(60.0), Value(185.0)}; invoke(t219271, NM(368), SITE(139019), t219272, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133398
Value w15047(const Call& c) { Globals& G = *now_; (void)c;     Value e_86354 = c[0]; 
return Value(({ double t220149 = ({ double t220147 = ({ Value t220144 = ({ const Value t220141 = e_86354; ({ const Value t220142[] = {TX(13171)}; invoke(t220141, NM(6), SITE(139421), t220142, uint32_t(1)); }); }); (num(t220144) * num(({ Value t220143 = get(e_86354, NM(3414), SITE(139422)); add(t220143, get(e_86354, NM(223), SITE(139423))); }))); }); (t220147 * (equal(get(e_86354, NM(62), SITE(139425)), TX(634)) ? (0.4 * num(({ const Value t220145 = e_86354; ({ const Value t220146[] = {Value(95.0), Value(300.0)}; invoke(t220145, NM(368), SITE(139424), t220146, uint32_t(2)); }); }))) : 0.8)); }); (t220149 * num(({ const Value t220148[] = {e_86354, Value(5.8), Value(17.8)}; call(G.hours_3976, undefined, t220148, uint32_t(3)); }))); }));
}
// function 133413
Value w15062(const Call& c) { Globals& G = *now_; (void)c;     Value e_86369 = c[0]; 
return Value((({ double t220277 = ({ Value t220275 = ({ Value t220271 = ({ const Value t220265[] = {e_86369, TX(1763), TX(97), TX(7657), TX(13499)}; call(G.at9_3975, undefined, t220265, uint32_t(5)); }); add(t220271, ({ const Value t220270 = ({ const Value t220266 = e_86369; ({ const Value t220267[] = {TX(6812), Value(700.0)}; invoke(t220266, NM(2053), SITE(139476), t220267, uint32_t(2)); }); }); truthy(t220270) ? t220270 : ({ const Value t220268 = e_86369; ({ const Value t220269[] = {TX(995), Value(700.0)}; invoke(t220268, NM(2053), SITE(139477), t220269, uint32_t(2)); }); }); })); }); (num(t220275) * num(({ Value t220274 = ({ const Value t220272[] = {e_86369, Value(4.8), Value(8.2)}; call(G.hours_3976, undefined, t220272, uint32_t(3)); }); add(t220274, ({ const Value t220273[] = {e_86369, Value(19.0), Value(22.0)}; call(G.hours_3976, undefined, t220273, uint32_t(3)); })); }))); }); (t220277 * num(({ const Value t220276[] = {get(e_86369, NM(70), SITE(139478)), Value(10.0), Value(15.0)}; call(G.up3_3973, undefined, t220276, uint32_t(3)); }))); }) * 0.6));
}
// function 133461
Value w15104(const Call& c) { Globals& G = *now_; (void)c;     Value e_86414 = c[0]; 
return Value(({ Value t220477 = ({ const Value t220475[] = {e_86414}; call(G.eve5_3991, undefined, t220475, uint32_t(1)); }); (num(t220477) * num(({ const Value t220476[] = {e_86414}; call(G.dry5_3989, undefined, t220476, uint32_t(1)); }))); }));
}
// function 133559
Value w15148(const Call& c) { (void)c;     Value e_86463 = c[0]; 
return Value((({ double t220682 = ({ double t220679 = ({ bool t220676 = less(get(e_86463, NM(155), SITE(139675)), Value(1500.0), 1); (double(t220676) * num(({ const Value t220674 = e_86463; ({ const Value t220675[] = {TX(13492)}; invoke(t220674, NM(6), SITE(139676), t220675, uint32_t(1)); }); }))); }); (t220679 * num(({ const Value t220677 = e_86463; ({ const Value t220678[] = {Value(4.0), Value(12.0)}; invoke(t220677, NM(350), SITE(139677), t220678, uint32_t(2)); }); }))); }); (t220682 * num(({ const Value t220680 = e_86463; ({ const Value t220681[] = {Value(118.0), Value(272.0)}; invoke(t220680, NM(368), SITE(139678), t220681, uint32_t(2)); }); }))); }) * 1.5));
}
// function 133620
Value w15205(const Call& c) { (void)c;     Value e_86520 = c[0]; 
return Value(({ Value t221074 = ({ const Value t221070 = e_86520; ({ const Value t221071[] = {TX(168), TX(97), TX(7380), TX(13171)}; invoke(t221070, NM(6), SITE(139897), t221071, uint32_t(4)); }); }); (num(t221074) * num(({ Value t221073 = ({ double t221072 = (num(get(e_86520, NM(3414), SITE(139898))) * 2.0); add(Value(t221072), get(e_86520, NM(3415), SITE(139899))); }); add(t221073, Value((0.3 * num(get(e_86520, NM(223), SITE(139900)))))); }))); }));
}
// function 133651
Value w15233(const Call& c) { (void)c;     Value e_86548 = c[0]; 
return Value((({ Value t221263 = ({ const Value t221259 = e_86548; ({ const Value t221260[] = {TX(13503), TX(97), TX(185)}; invoke(t221259, NM(6), SITE(140006), t221260, uint32_t(3)); }); }); (num(t221263) * num(({ const Value t221261 = e_86548; ({ const Value t221262[] = {Value((-1.0)), Value(3.0)}; invoke(t221261, NM(350), SITE(140007), t221262, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133668
Value w15257(const Call& c) { (void)c;     Value e_86572 = c[0]; 
return Value(({ double t221452 = ({ Value t221449 = ({ const Value t221445 = e_86572; ({ const Value t221446[] = {Value(2.0), Value(10.0)}; invoke(t221445, NM(350), SITE(140103), t221446, uint32_t(2)); }); }); (num(t221449) * num(({ const Value t221447 = e_86572; ({ const Value t221448[] = {TX(7380)}; invoke(t221447, NM(6), SITE(140104), t221448, uint32_t(1)); }); }))); }); (t221452 * num(({ const Value t221450 = e_86572; ({ const Value t221451[] = {Value(38.0)}; invoke(t221450, NM(24), SITE(140105), t221451, uint32_t(1)); }); }))); }));
}
// function 134126
Value w15332(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_86822 = c[0]; 
return Value((equal(get(i_86822, NM(140), SITE(140969)), TX(6814)) && (({ double t222412 = ({ Value t222411 = get(i_86822, NM(81), SITE(140970)); (num(t222411) - num(get(self, NM(1680), SITE(140971)))); }); Jhypot(t222412, num(get(i_86822, NM(74), SITE(140972)))); }) < 1500.0)));
}
// function 134770
Value w15399(const Call& c) { (void)c;   const Value H5_87068 = c.fn->held_()[0]; const double few_87072 = num(c.fn->held_()[1]);  Value k2_87087 = c[0]; 
return Value(equal(element(element(H5_87068, k2_87087), 0.0), Value(few_87072)));
}
// function 135301
Value w15449(const Call& c) { (void)c;   const Value g_87283 = c.fn->held_()[0]; const Value f3_87284 = c.fn->held_()[1]; const Value f22_87285 = c.fn->held_()[2]; const Value n3_87289 = c.fn->held_()[3]; Box* h4_87290 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t224228(listed({g_87283, f3_87284, f22_87285, n3_87289, h4_87290->v})); t224228.next();) { Value q2_87297 = t224228.now();
{ try {
(void)({ Value t224231; t224231 = ({ const Value t224232 = q2_87297; if (t224232.none()) goto L224230; invoke(t224232, NM(3313), SITE(142738), nullptr, uint32_t(0)); }); L224230: t224231; });
}
 catch (Thrown& t224229) { (void)t224229; 
} }
}
return undefined;
}
// function 135890
Value w15549(const Call& c) { (void)c;     Value x_87640 = c[0]; 
return Value(!equal(x_87640, ({ 0.0; undefined; })));
}
// function 135890
Value w15550(const Call& c) { (void)c;     Value x_87641 = c[0]; 
return (equal(Value(kindOf(x_87641)), TX(1581)) ? x_87641 : ({ Obj* t225122 = object(2); copyInto(t225122, x_87641); t225122->put(NM(2189), Value(0.63)); Value{t225122}; }));
}
// paint 137009
Value w15618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88092 = c[0]; Value light4_88093 = c[1]; 
Value x_88094 = ({ const Value t226494 = get(self, NM(81), SITE(144676)); invoke(t226494, NM(1193), SITE(144677), nullptr, uint32_t(0)); });
if ((!truthy(x_88094) || ({ Value t226495 = get(self, NM(78), SITE(144678)); equal(t226495, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t226496 = get(self, NM(81), SITE(144679)); needObject(t226496); Value w_88095 = get(t226496, NM(32), SITE(144680)); Value h4_88096 = get(t226496, NM(155), SITE(144681)); Value v_88097 = get(self, NM(141), SITE(144682));
(void)({ const Value t226497 = self; ({ const Value t226498[] = {w_88095, h4_88096}; invoke(t226497, NM(418), SITE(144683), t226498, uint32_t(2)); }); });
Value s2_88098 = get(self, NM(81), SITE(144684)); Value F6_88099 = (equal(get(x_88094, NM(278), SITE(144686)), Value(true)) ? get(x_88094, NM(247), SITE(144685)) : null); double PW2_88100 = Jround(({ Value t226499 = get(s2_88098, NM(32), SITE(144687)); (num(t226499) * num(get(s2_88098, NM(755), SITE(144688)))); })); double PH2_88101 = Jround(({ Value t226500 = get(s2_88098, NM(155), SITE(144689)); (num(t226500) * num(get(s2_88098, NM(755), SITE(144690)))); })); Value fresh4_88102 = ({ const Value t226503 = ({ const Value t226502 = ({ const Value t226501 = get(s2_88098, NM(2228), SITE(144691)); truthy(t226501) ? t226501 : Value(!truthy(get(self, NM(3138), SITE(144692)))); }); truthy(t226502) ? t226502 : Value(!equal(get(get(self, NM(3138), SITE(144693)), NM(51), SITE(144694)), Value(PW2_88100))); }); truthy(t226503) ? t226503 : Value(!equal(get(get(self, NM(3138), SITE(144695)), NM(338), SITE(144696)), Value(PH2_88101))); });
if (truthy(fresh4_88102)) {
{
(void)({ const bool t226504 = false; set(s2_88098, NM(2228), Value(t226504), SITE(144697)); t226504; });
(void)({ const Value t226507 = ({ const Value t226505 = global(NM(30), SITE(144698)); ({ const Value t226506[] = {TX(303)}; invoke(t226505, NM(591), SITE(144699), t226506, uint32_t(1)); }); }); set(self, NM(3138), t226507, SITE(144700)); t226507; });
(void)({ const double t226508 = PW2_88100; set(get(self, NM(3138), SITE(144701)), NM(51), Value(t226508), SITE(144702)); t226508; });
(void)({ const double t226509 = PH2_88101; set(get(self, NM(3138), SITE(144703)), NM(338), Value(t226509), SITE(144704)); t226509; });
Value b_88108 = ({ const Value t226510 = get(self, NM(3138), SITE(144705)); ({ const Value t226511[] = {TX(304)}; invoke(t226510, NM(592), SITE(144706), t226511, uint32_t(1)); }); });
(void)({ const Value t226512 = b_88108; ({ const Value t226513[] = {get(s2_88098, NM(755), SITE(144707)), Value(0.0), Value(0.0), get(s2_88098, NM(755), SITE(144708)), Value(0.0), Value(0.0)}; invoke(t226512, NM(1008), SITE(144709), t226513, uint32_t(6)); }); });
(void)({ const Value t226514 = self; ({ const Value t226515[] = {b_88108, w_88095, h4_88096}; invoke(t226514, NM(392), SITE(144710), t226515, uint32_t(3)); }); });
(void)({ const double t226516 = 0.0; set(self, NM(2524), Value(t226516), SITE(144711)); t226516; });
}
}
if (truthy(({ const bool t226523 = (({ Value t226517 = get(self, NM(94), SITE(144712)); less(t226517, get(self, NM(2524), SITE(144713)), 3); }) || ({ Value t226518 = get(self, NM(2524), SITE(144714)); less(t226518, add(get(self, NM(94), SITE(144715)), Value(1.0)), 1); })); t226523 ? Value(t226523) : ({ const Value t226522 = F6_88099; !truthy(t226522) ? t226522 : Value(({ Value t226521 = ({ const Value t226519 = get(F6_88099, NM(1283), SITE(144716)); ({ const Value t226520[] = {get(self, NM(3138), SITE(144717))}; invoke(t226519, NM(147), SITE(144718), t226520, uint32_t(1)); }); }); !equal(t226521, get(self, NM(3519), SITE(144719))); })); }); }))) {
{
(void)({ const Value t226524 = add(get(self, NM(94), SITE(144720)), Value(0.08)); set(self, NM(2524), t226524, SITE(144721)); t226524; });
if (truthy(F6_88099)) {
(void)({ const Value t226525 = self; ({ const Value t226526[] = {F6_88099, t_88092}; invoke(t226525, NM(2491), SITE(144722), t226526, uint32_t(2)); }); });
} else {
(void)({ const Value t226527 = self; ({ Arr* t226528 = array(3); t226528->push(({ const Value t226529 = get(self, NM(3138), SITE(144723)); ({ const Value t226530[] = {TX(304)}; invoke(t226529, NM(592), SITE(144724), t226530, uint32_t(1)); }); })); t226528->push(t_88092); spread(t226528, get(self, NM(310), SITE(144725))); const Value t226528r = invoke(t226527, NM(1845), SITE(144726), t226528->a, uint32_t(t226528->n)); keep(t226528); t226528r; }); });
}
}
}
(void)({ const Value t226531 = x_88094; invoke(t226531, NM(54), SITE(144727), nullptr, uint32_t(0)); });
(void)({ const Value t226532 = x_88094; ({ const Value t226533[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t226532, NM(1008), SITE(144728), t226533, uint32_t(6)); }); });
(void)({ const Value t226534 = x_88094; ({ const Value t226535[] = {get(self, NM(3138), SITE(144729)), Value(0.0), Value(0.0)}; invoke(t226534, NM(152), SITE(144730), t226535, uint32_t(3)); }); });
(void)({ const Value t226536 = x_88094; invoke(t226536, NM(61), SITE(144731), nullptr, uint32_t(0)); });
(void)({ const Value t226537 = self; ({ const Value t226538[] = {x_88094}; invoke(t226537, NM(2457), SITE(144732), t226538, uint32_t(1)); }); });
(void)({ const Value t226539 = self; ({ const Value t226540[] = {x_88094}; invoke(t226539, NM(3520), SITE(144733), t226540, uint32_t(1)); }); });
Value A3_88103 = ({ Value t226541 = G.ART_1119; element(t226541, get(self, NM(78), SITE(144734))); }); Value X_88104 = get(v_88097, NM(76), SITE(144735)); bool bike_88105 = equal(get(get(self, NM(2108), SITE(144736)), NM(9), SITE(144737)), TX(1209)); Value whirl_88106 = ({ const Value t226542[] = {Value(((num(get(self, NM(867), SITE(144738))) - 12.0) / 20.0))}; call(G.clamp22_4044, undefined, t226542, uint32_t(1)); });
(void)({ Value t226546 = ({ const Value t226543[] = {Value((num(({ Value t226544 = get(A3_88103, NM(509), SITE(144739)); add(t226544, get(A3_88103, NM(507), SITE(144740))); })) / 2.0))}; call(X_88104, undefined, t226543, uint32_t(1)); }); double t226547 = (num(get(v_88097, NM(33), SITE(144741))) - 1.0); double t226548 = ({ double t226545 = (num(lengthOf(A3_88103, SITE(144742))) * 0.55); (t226545 * num(get(v_88097, NM(107), SITE(144743)))); }); double t226549 = (0.13 * num(get(v_88097, NM(107), SITE(144744)))); f1825(x_88094, t226546, Value(t226547), Value(t226548), Value(t226549), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t226550 = self; ({ const Value t226551[] = {x_88094}; invoke(t226550, NM(396), SITE(144745), t226551, uint32_t(1)); }); });
(void)({ const Value t226552 = self; ({ const Value t226553[] = {x_88094, t_88092}; invoke(t226552, NM(3521), SITE(144746), t226553, uint32_t(2)); }); });
(void)({ const Value t226554 = self; ({ const Value t226555[] = {x_88094, Value(true)}; invoke(t226554, NM(664), SITE(144747), t226555, uint32_t(2)); }); });
(void)({ const Value t226556 = self; ({ const Value t226557[] = {x_88094}; invoke(t226556, NM(3522), SITE(144748), t226557, uint32_t(1)); }); });
Value sc_88107 = get(self, NM(2108), SITE(144749));
(void)({ const Value t226558 = sc_88107; ({ const Value t226559[] = {x_88094, v_88097}; invoke(t226558, NM(1351), SITE(144750), t226559, uint32_t(2)); }); });
if (less(get(sc_88107, NM(395), SITE(144751)), Value(1.0), 1)) {
(void)({ const Value t226560 = sc_88107; ({ const Value t226561[] = {x_88094, ({ const Value t226562[] = {get(sc_88107, NM(297), SITE(144752))}; call(X_88104, undefined, t226562, uint32_t(1)); }), get(v_88097, NM(33), SITE(144753)), get(v_88097, NM(107), SITE(144754)), get(self, NM(3138), SITE(144755))}; invoke(t226560, NM(483), SITE(144756), t226561, uint32_t(5)); }); });
}
(void)({ const Value t226563 = sc_88107; ({ const Value t226564[] = {x_88094, v_88097, made(SHAPE(2173), {light4_88093, whirl_88106, Value(0.0)})}; invoke(t226563, NM(898), SITE(144757), t226564, uint32_t(3)); }); });
(void)({ const Value t226565 = sc_88107; ({ const Value t226566[] = {x_88094, v_88097}; invoke(t226565, NM(330), SITE(144758), t226566, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1621), SITE(144759)), NM(2408), SITE(144760)))) {
(void)({ const Value t226567 = self; ({ const Value t226568[] = {x_88094}; invoke(t226567, NM(1870), SITE(144761), t226568, uint32_t(1)); }); });
}
(void)({ const Value t226569 = self; ({ const Value t226570[] = {x_88094, Value(false)}; invoke(t226569, NM(664), SITE(144762), t226570, uint32_t(2)); }); });
if ((bike_88105 || equal(get(sc_88107, NM(9), SITE(144763)), TX(7982)))) {
for (Walk t226571(listed({({ const Value t226572 = get(A3_88103, NM(552), SITE(144764)); ({ const Value t226573[] = {Value((-1.0))}; invoke(t226572, NM(6), SITE(144765), t226573, uint32_t(1)); }); })})); t226571.next();) { Value a2_88109 = t226571.now();
for (Walk t226574(listed({Value((-1.0)), Value(1.0)})); t226574.next();) { Value d_88110 = t226574.now();
{
Value q2_88111 = ({ const Value t226575[] = {({ Value t226577 = ({ Value t226576 = get(a2_88109, NM(0), SITE(144766)); add(t226576, (bike_88105 ? Value(0.0) : get(sc_88107, NM(297), SITE(144767)))); }); add(t226577, Value(((num(d_88110) * num(get(a2_88109, NM(97), SITE(144768)))) * 0.82))); })}; call(X_88104, undefined, t226575, uint32_t(1)); }); double s3_88112 = (0.2 * num(get(v_88097, NM(107), SITE(144769))));
(void)({ const Value t226578 = (bike_88105 ? TX(3624) : TX(13645)); set(x_88094, NM(49), t226578, SITE(144770)); t226578; });
(void)({ const Value t226579 = G.INK8_4047; set(x_88094, NM(131), t226579, SITE(144771)); t226579; });
(void)({ const double t226580 = 0.9; set(x_88094, NM(135), Value(t226580), SITE(144772)); t226580; });
(void)({ const Value t226581 = x_88094; invoke(t226581, NM(132), SITE(144773), nullptr, uint32_t(0)); });
(void)({ const Value t226582 = x_88094; ({ const Value t226583[] = {Value((num(q2_88111) - ({ double t226584 = (num(d_88110) * 0.02); (t226584 * num(get(v_88097, NM(107), SITE(144774)))); }))), get(v_88097, NM(33), SITE(144775))}; invoke(t226582, NM(139), SITE(144776), t226583, uint32_t(2)); }); });
(void)({ const Value t226585 = x_88094; ({ const Value t226586[] = {add(q2_88111, Value((num(d_88110) * s3_88112))), get(v_88097, NM(33), SITE(144777))}; invoke(t226585, NM(138), SITE(144778), t226586, uint32_t(2)); }); });
(void)({ const Value t226587 = x_88094; ({ const Value t226588[] = {add(q2_88111, Value((num(d_88110) * s3_88112))), Value(({ Value t226589 = get(v_88097, NM(33), SITE(144779)); (num(t226589) - (0.05 * num(get(v_88097, NM(107), SITE(144780))))); }))}; invoke(t226587, NM(138), SITE(144781), t226588, uint32_t(2)); }); });
(void)({ const Value t226590 = x_88094; ({ const Value t226591[] = {add(q2_88111, Value(({ double t226592 = (num(d_88110) * 0.06); (t226592 * num(get(v_88097, NM(107), SITE(144782)))); }))), Value(({ Value t226593 = get(v_88097, NM(33), SITE(144783)); (num(t226593) - (0.17 * num(get(v_88097, NM(107), SITE(144784))))); }))}; invoke(t226590, NM(138), SITE(144785), t226591, uint32_t(2)); }); });
(void)({ const Value t226594 = x_88094; invoke(t226594, NM(137), SITE(144786), nullptr, uint32_t(0)); });
(void)({ const Value t226595 = x_88094; invoke(t226595, NM(134), SITE(144787), nullptr, uint32_t(0)); });
(void)({ const Value t226596 = x_88094; invoke(t226596, NM(136), SITE(144788), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t226597 = self; ({ const Value t226598[] = {x_88094}; invoke(t226597, NM(3523), SITE(144789), t226598, uint32_t(1)); }); });
(void)({ const Value t226599 = self; ({ const Value t226600[] = {x_88094, w_88095}; invoke(t226599, NM(1956), SITE(144790), t226600, uint32_t(2)); }); });
return undefined;
}
// function 137409
Value w15657(const Call& c) { (void)c;     Value q2_88380 = c[0]; 
return Value((equal(get(q2_88380, NM(9), SITE(145438)), TX(17)) || equal(get(q2_88380, NM(9), SITE(145439)), TX(18))));
}
// paint 138375
Value w15743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88693 = c[0]; 
if (truthy(({ const bool t228399 = !truthy(({ const Value t228394 = get(self, NM(2236), SITE(146789)); !truthy(t228394) ? t228394 : get(self, NM(1441), SITE(146790)); })); !t228399 ? Value(t228399) : ({ const Value t228395 = get(get(self, NM(81), SITE(146791)), NM(455), SITE(146792)); ({ const Value t228396[] = {({ const Value t228397 = G.TICK_13; invoke(t228397, NM(6), SITE(146793), nullptr, uint32_t(0)); }), ({ const Value t228398 = get(t_88693, NM(1373), SITE(146794)); !t228398.none() ? t228398 : Value((num(get(t_88693, NM(1739), SITE(146795))) / 3.6)); })}; invoke(t228395, NM(370), SITE(146796), t228396, uint32_t(2)); }); }); }))) {
(void)({ const Value t228400 = get(self, NM(81), SITE(146797)); invoke(t228400, NM(2400), SITE(146798), nullptr, uint32_t(0)); });
}
Value x_88694 = ({ const Value t228401 = get(self, NM(81), SITE(146799)); invoke(t228401, NM(1193), SITE(146800), nullptr, uint32_t(0)); });
if ((!truthy(x_88694) || !truthy(get(self, NM(90), SITE(146801))))) {
return undefined;
}
const Value t228402 = get(self, NM(81), SITE(146802)); needObject(t228402); Value w_88695 = get(t228402, NM(32), SITE(146803)); Value h4_88696 = get(t228402, NM(155), SITE(146804)); Value i_88697 = ({ const Value t228403 = get(self, NM(3283), SITE(146805)); invoke(t228403, NM(898), SITE(146806), nullptr, uint32_t(0)); }); Value g_88698 = ({ const Value t228404 = get(self, NM(3283), SITE(146807)); invoke(t228404, NM(3540), SITE(146808), nullptr, uint32_t(0)); }); bool mph_88699 = less(get(G.U_107, NM(107), SITE(146809)), Value(1.0), 0);
(void)({ g_88698; undefined; });
Value f3_88700 = ({ const Value t228405 = self; invoke(t228405, NM(230), SITE(146810), nullptr, uint32_t(0)); }); Value much2_88701 = get(G.HUD_142, NM(1545), SITE(146811)); Value two6_88702 = ({ const bool t228408 = (less(h4_88696, Value(170.0), 1) && ({ Value t228406 = get(t_88693, NM(3556), SITE(146812)); !equal(t228406, ({ 0.0; undefined; })); })); !t228408 ? Value(t228408) : ({ const bool t228407 = !truthy(much2_88701); t228407 ? Value(t228407) : get(f3_88700, NM(263), SITE(146813)); }); }); double info_88703 = (truthy(two6_88702) ? 38.0 : (less(much2_88701, Value(1.0), 1) ? 0.0 : 20.0)); double prof_88704 = (truthy(({ const Value t228412 = ({ const Value t228411 = ({ const Value t228410 = ({ const Value t228409 = get(get(self, NM(150), SITE(146814)), NM(371), SITE(146815)); !truthy(t228409) ? t228409 : Value(less(much2_88701, Value(2.0), 0)); }); !truthy(t228410) ? t228410 : Value(less(h4_88696, Value(190.0), 1)); }); !truthy(t228411) ? t228411 : Value(!truthy(get(f3_88700, NM(263), SITE(146816)))); }); !truthy(t228412) ? t228412 : Value(less(global(NM(35), SITE(146817)), Value(680.0), 1)); })) ? 62.0 : 0.0); double H5_88705 = (num(h4_88696) - prof_88704); double foot7_88706 = (truthy(get(f3_88700, NM(263), SITE(146818))) ? (H5_88705 * 0.33) : 0.0);
Value st4_88707 = made(SHAPE(2209), {get(self, NM(2236), SITE(146819)), (truthy(get(self, NM(2236), SITE(146820))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t228413 = get(t_88693, NM(1366), SITE(146821)); equal(t228413, ({ 0.0; undefined; })); }) || less(get(t_88693, NM(1366), SITE(146822)), Value(0.0), 1))), get(self, NM(1680), SITE(146823)), ({ const Value t228414 = get(t_88693, NM(1373), SITE(146824)); !t228414.none() ? t228414 : Value((num(get(t_88693, NM(1739), SITE(146825))) / 3.6)); }), lengthOf(element(G.ART_1119, i_88697), SITE(146826)), i_88697, get(self, NM(6), SITE(146827)), get(get(self, NM(850), SITE(146828)), NM(820), SITE(146829)), get(get(get(self, NM(850), SITE(146830)), NM(2096), SITE(146831)), NM(819), SITE(146832)), (truthy(get(f3_88700, NM(263), SITE(146836))) ? Value(({ Value t228415 = get(f3_88700, NM(423), SITE(146833)); (num(t228415) - (0.12 * num(get(self, NM(802), SITE(146834))))); })) : (less(much2_88701, Value(2.0), 1) ? Value(0.64) : ((H5_88705 > 200.0) ? Value(((((H5_88705 - info_88703) - 14.0) - (74.0 * num(get(self, NM(802), SITE(146835))))) / H5_88705)) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(802), SITE(146837))))), Value(({ double t228419 = (truthy(get(f3_88700, NM(1862), SITE(146838))) ? 1.16 : 1.0); (t228419 * (1.0 + ({ Value t228418 = get(self, NM(802), SITE(146839)); (num(t228418) * num(({ const Value t228417 = ({ Value t228416 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t228416, get(self, NM(1066), SITE(146840))); }); !t228417.none() ? t228417 : Value(0.0); }))); }))); })), get(self, NM(351), SITE(146841)), Value(Jmin(1.0, ({ Value t228423 = ({ const Value t228420 = get(t_88693, NM(28), SITE(146842)); truthy(t228420) ? t228420 : Value(0.0); }); (num(t228423) / num(({ const Value t228422 = get(({ const Value t228421 = get(self, NM(3283), SITE(146843)); invoke(t228421, NM(2072), SITE(146844), nullptr, uint32_t(0)); }), NM(1749), SITE(146845)); truthy(t228422) ? t228422 : Value(7000.0); }))); }))), get(self, NM(2266), SITE(146846)), get(self, NM(414), SITE(146847)), ({ const Value t228425 = self; Value t228424 = get(t228425, NM(1367), SITE(146848)); if (t228424.none()) { t228424 = ({ const Value t228426 = self; invoke(t228426, NM(1403), SITE(146850), nullptr, uint32_t(0)); }); set(t228425, NM(1367), t228424, SITE(146849)); } t228424; }), get(self, NM(1302), SITE(146851)), ({ const Value t228427 = get(self, NM(3557), SITE(146852)); !truthy(t228427) ? t228427 : Value((std::fabs(num(get(t_88693, NM(1739), SITE(146853)))) > 1.0)); }), ({ const Value t228429 = get(self, NM(218), SITE(146854)); !truthy(t228429) ? t228429 : made(SHAPE(2043), {(truthy(({ const Value t228428 = get(get(self, NM(218), SITE(146857)), NM(1337), SITE(146858)); !truthy(t228428) ? t228428 : Value(less(get(t_88693, NM(1366), SITE(146859)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(218), SITE(146855)), NM(423), SITE(146856))), get(get(self, NM(218), SITE(146860)), NM(401), SITE(146861)), get(get(self, NM(218), SITE(146862)), NM(510), SITE(146863))}); }), get(self, NM(68), SITE(146864)), get(self, NM(94), SITE(146865)), (mph_88699 ? TX(640) : ({ 0.0; undefined; })), (truthy(get(get(self, NM(150), SITE(146866)), NM(555), SITE(146867))) ? ({ 0.0; undefined; }) : Value(0.0)), get(g_88698, NM(395), SITE(146868)), Value(function(w15744, "car", 5, {i_88697, w_88695, Value(H5_88705), self}, 2))}); Value box10_88708 = made(SHAPE(1779), {Value(0.0), Value(0.0), w_88695, Value(H5_88705)}); Value flat9_88709 = Value(function(w15746, "flat9", 0, {x_88694, box10_88708, st4_88707, self}, 2)); Value r_88710 = (truthy(({ const Value t228439 = get(self, NM(2236), SITE(146880)); !truthy(t228439) ? t228439 : get(self, NM(1441), SITE(146881)); })) ? ({ const Value t228430 = get(self, NM(1441), SITE(146869)); ({ const Value t228431[] = {x_88694, box10_88708, st4_88707, made(SHAPE(2210), {get(g_88698, NM(692), SITE(146870)), t_88693, Value((info_88703 + 4.0)), ({ const Value t228433 = ({ const bool t228432 = (less(much2_88701, Value(2.0), 1) && !!truthy(get(self, NM(149), SITE(146871)))); !t228432 ? Value(t228432) : get(f3_88700, NM(1862), SITE(146872)); }); !truthy(t228433) ? t228433 : Value(!truthy(get(f3_88700, NM(263), SITE(146873)))); }), ({ Value t228435; t228435 = ({ const Value t228436 = get(self, NM(3283), SITE(146874)); const Value t228437 = get(t228436, NM(2072), SITE(146875)); if (t228437.none()) goto L228434; call(t228437, t228436, nullptr, uint32_t(0)); }); L228434: t228435; }), get(f3_88700, NM(263), SITE(146876)), get(f3_88700, NM(1862), SITE(146877)), Value(function(w15747, "floor", 2, {f3_88700, self}, 2)), Value((truthy(({ const Value t228438 = self; invoke(t228438, NM(219), SITE(146878), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat9_88709}; invoke(t228430, NM(271), SITE(146879), t228431, uint32_t(5)); }); }) : call(flat9_88709, undefined, nullptr, uint32_t(0)));
(void)({ const Value t228440 = get(r_88710, NM(128), SITE(146882)); set(self, NM(3535), t228440, SITE(146883)); t228440; });
(void)({ const bool t228441 = less(get(r_88710, NM(1376), SITE(146884)), Value(0.3), 1); set(self, NM(179), Value(t228441), SITE(146885)); t228441; });
(void)({ const Value t228442 = get(r_88710, NM(1376), SITE(146886)); set(self, NM(1376), t228442, SITE(146887)); t228442; });
(void)({ const Value t228443 = get(r_88710, NM(196), SITE(146888)); set(self, NM(196), t228443, SITE(146889)); t228443; });
(void)({ const Value t228444 = get(r_88710, NM(248), SITE(146890)); set(self, NM(248), t228444, SITE(146891)); t228444; });
(void)({ const Value t228445 = get(r_88710, NM(180), SITE(146892)); set(self, NM(180), t228445, SITE(146893)); t228445; });
(void)({ const Value t228448 = ({ const Value t228447 = self; Value t228446 = get(t228447, NM(1863), SITE(146894)); if (!truthy(t228446)) { t228446 = construct(G.RoadFeel_4088, nullptr, uint32_t(0)); set(t228447, NM(1863), t228446, SITE(146895)); } t228446; }); ({ const Value t228449[] = {made(SHAPE(2211), {get(self, NM(90), SITE(146896)), get(r_88710, NM(91), SITE(146897)), get(self, NM(1680), SITE(146898)), ({ const Value t228450 = get(t_88693, NM(1373), SITE(146899)); !t228450.none() ? t228450 : Value((num(get(t_88693, NM(1739), SITE(146900))) / 3.6)); }), Value(({ Value t228454 = get(({ const Value t228451 = get(element(G.ART_1119, i_88697), NM(552), SITE(146901)); ({ const Value t228452[] = {Value((-1.0))}; invoke(t228451, NM(6), SITE(146902), t228452, uint32_t(1)); }); }), NM(0), SITE(146903)); (num(t228454) - (num(({ Value t228453 = get(element(G.ART_1119, i_88697), NM(507), SITE(146904)); add(t228453, get(element(G.ART_1119, i_88697), NM(509), SITE(146905))); })) / 2.0)); })), get(self, NM(3548), SITE(146906)), get(({ const Value t228455[] = {get(self, NM(90), SITE(146907))}; call(G.liveOf_1422, undefined, t228455, uint32_t(1)); }), NM(555), SITE(146908)), get(r_88710, NM(300), SITE(146909)), get(get(r_88710, NM(91), SITE(146910)), NM(463), SITE(146911)), Value((less(get(get(self, NM(850), SITE(146912)), NM(820), SITE(146913)), Value(0.4), 1) || !!truthy(get(self, NM(892), SITE(146914)))))}), Value(function(w15748, "", 2, {self}, 2))}; invoke(t228448, NM(370), SITE(146915), t228449, uint32_t(2)); }); });
(void)({ const Value t228456 = get(get(r_88710, NM(91), SITE(146916)), NM(19), SITE(146917)); set(self, NM(19), t228456, SITE(146918)); t228456; });
(void)({ const bool t228457 = !!truthy(get(get(r_88710, NM(91), SITE(146919)), NM(460), SITE(146920))); set(self, NM(257), Value(t228457), SITE(146921)); t228457; });
(void)({ const bool t228458 = !!truthy(get(get(r_88710, NM(91), SITE(146922)), NM(427), SITE(146923))); set(self, NM(427), Value(t228458), SITE(146924)); t228458; });
Value o_88711 = ({ const Value t228459 = get(self, NM(90), SITE(146925)); ({ const Value t228460[] = {get(self, NM(1680), SITE(146926)), get(self, NM(68), SITE(146927))}; invoke(t228459, NM(6), SITE(146928), t228460, uint32_t(2)); }); }); double hh_88712 = std::floor(Jmod(num(get(self, NM(68), SITE(146929))), 24.0)); double mm_88713 = std::floor((Jmod(num(get(self, NM(68), SITE(146930))), 1.0) * 60.0)); double y_88714 = (((H5_88705 - info_88703) - (truthy(get(f3_88700, NM(263), SITE(146932))) ? (num(get(f3_88700, NM(3282), SITE(146931))) - info_88703) : 0.0)) + 12.0); Value up6_88715 = ({ const Value t228461 = self; ({ const Value t228462[] = {Value((num(get(o_88711, NM(364), SITE(146933))) * 100.0))}; invoke(t228461, NM(391), SITE(146934), t228462, uint32_t(1)); }); });
(void)({ const Value t228463 = TX(35); set(x_88694, NM(52), t228463, SITE(146935)); t228463; });
{

{
double go4_88751 = (truthy(get(self, NM(149), SITE(146936))) ? 0.3 : 1.0);
(void)({ const Value t228466 = (({ Value t228465 = get(self, NM(805), SITE(146939)); equal(t228465, ({ 0.0; undefined; })); }) ? Value(go4_88751) : ({ Value t228464 = get(self, NM(805), SITE(146937)); add(t228464, Value(((go4_88751 - num(get(self, NM(805), SITE(146938)))) * 0.08))); })); set(self, NM(805), t228466, SITE(146940)); t228466; });
}
if (truthy(get(f3_88700, NM(38), SITE(146941)))) {
(void)({ double t228468 = ({ Value t228467 = add(get(f3_88700, NM(38), SITE(146942)), Value(34.0)); (num(t228467) * (0.35 + (0.3 * num(get(self, NM(805), SITE(146943)))))); }); f15750(0.0, t228468, (0.5 * num(get(self, NM(805), SITE(146944)))), Value(0.0), x_88694, w_88695); });
}
if (truthy(foot7_88706)) {
(void)f15750((H5_88705 - foot7_88706), H5_88705, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(149), SITE(146945))) ? 0.0 : 0.5))}), much2_88701), x_88694, w_88695);
} else {
if (truthy(info_88703)) {
{
(void)f15750(((H5_88705 - info_88703) - 22.0), (H5_88705 - info_88703), 0.0, Value(0.62), x_88694, w_88695);
(void)({ const Value t228469 = TX(2261); set(x_88694, NM(49), t228469, SITE(146946)); t228469; });
(void)({ const Value t228470 = x_88694; ({ const Value t228471[] = {Value(0.0), Value((H5_88705 - info_88703)), w_88695, Value(info_88703)}; invoke(t228470, NM(235), SITE(146947), t228471, uint32_t(4)); }); });
}
}
}
{
Value L2_88752 = ({ const Value t228472 = self; ({ const Value t228473[] = {f3_88700, w_88695, Value(y_88714), Value(H5_88705)}; invoke(t228472, NM(423), SITE(146948), t228473, uint32_t(4)); }); }); Value a2_88753 = (truthy(({ const Value t228476 = ({ const Value t228475 = get(f3_88700, NM(263), SITE(146950)); !truthy(t228475) ? t228475 : get(get(self, NM(150), SITE(146951)), NM(371), SITE(146952)); }); !truthy(t228476) ? t228476 : Value(less(much2_88701, Value(2.0), 0)); })) ? (truthy(L2_88752) ? Value(1.0) : ({ const Value t228474[] = {Value(((1.0 - num(get(self, NM(805), SITE(146949)))) / 0.7))}; call(G.clamp25_4098, undefined, t228474, uint32_t(1)); })) : Value(0.0));
if (less(a2_88753, Value(0.02), 1)) {
{
(void)({ const Value t228477 = x_88694; invoke(t228477, NM(54), SITE(146953), nullptr, uint32_t(0)); });
(void)({ const Value t228478 = a2_88753; set(x_88694, NM(151), t228478, SITE(146954)); t228478; });
(void)({ Value t228481 = ({ const Value t228479 = L2_88752; truthy(t228479) ? t228479 : made(SHAPE(1779), {Value((num(w_88695) * 0.22)), Value(1.0), Value((num(w_88695) * 0.56)), Value(50.0)}); }); Value t228482 = get(self, NM(90), SITE(146955)); f2203(x_88694, t228481, t228482, made(SHAPE(2212), {get(self, NM(1680), SITE(146956)), get(self, NM(68), SITE(146957)), Value(((mph_88699 ? 10.0 : 8.0) * (truthy(({ const Value t228480 = L2_88752; !truthy(t228480) ? t228480 : Value(less(get(L2_88752, NM(32), SITE(146958)), Value(300.0), 0)); })) ? 0.75 : 1.0))), (mph_88699 ? TX(640) : ({ 0.0; undefined; })), Value(1.0)})); });
(void)({ const Value t228483 = x_88694; invoke(t228483, NM(61), SITE(146959), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_88701, Value(2.0), 0)) {
(void)({ const Value t228484 = self; ({ const Value t228485[] = {x_88694, (truthy(get(f3_88700, NM(263), SITE(146962))) ? Value(((2.0 * num(get(get(self, NM(794), SITE(146960)), NM(0), SITE(146961)))) + 40.0)) : w_88695), Value((truthy(get(f3_88700, NM(263), SITE(146965))) ? (num(get(get(self, NM(794), SITE(146963)), NM(33), SITE(146964))) - 12.0) : (y_88714 - 44.0)))}; invoke(t228484, NM(3558), SITE(146966), t228485, uint32_t(3)); }); });
}
(void)({ const Value t228487 = ({ const Value t228486[] = {Value(13.5), Value(500.0)}; call(G.F_114, undefined, t228486, uint32_t(2)); }); set(x_88694, NM(48), t228487, SITE(146967)); t228487; });
(void)({ const Value t228488 = TX(35); set(x_88694, NM(52), t228488, SITE(146968)); t228488; });
Value l_88717 = get(f3_88700, NM(156), SITE(146969)); double e_88718 = (num(w_88695) - num(get(f3_88700, NM(97), SITE(146970)))); double m3_88719 = (e_88718 - num(l_88717));


Value peak3_88722 = Value(function(w15757, "peak3", 2, {x_88694}, 2));
if ((std::fabs(num(up6_88715)) > 0.4)) {
(void)({ const bool t228489 = less(up6_88715, Value(0.0), 0); set(self, NM(1165), Value(t228489), SITE(146971)); t228489; });
}
Value wedge2_88723 = Value(function(w15758, "wedge2", 2, {x_88694, self}, 2));
bool narrow2_88724 = (m3_88719 < 380.0);
if (narrow2_88724) {
(void)({ const Value t228491 = ({ const Value t228490[] = {Value(12.5), Value(500.0)}; call(G.F_114, undefined, t228490, uint32_t(2)); }); set(x_88694, NM(48), t228491, SITE(146972)); t228491; });
}
Value ft_88725 = (mph_88699 ? TX(13748) : TX(1377)); Value len_88726 = (mph_88699 ? TX(13749) : TX(2549)); Value limit_88727 = (truthy(get(o_88711, NM(443), SITE(146975))) ? glue({TX(13750), (mph_88699 ? Value((Jround(((num(get(o_88711, NM(443), SITE(146973))) / 1.609) / 5.0)) * 5.0)) : get(o_88711, NM(443), SITE(146974)))}) : TX(13751)); Value dry6_88728 = (truthy(({ const Value t228493 = ({ const Value t228492 = get(t_88693, NM(2445), SITE(146977)); truthy(t228492) ? t228492 : Value(less(get(t_88693, NM(2249), SITE(146978)), Value(30.0), 0)); }); !truthy(t228493) ? t228493 : Value(less(get(t_88693, NM(2249), SITE(146979)), Value(0.0), 3)); })) ? glue({TX(13752), Value(Jround(f15749(Value((num(get(t_88693, NM(2249), SITE(146976))) * 1000.0)), mph_88699))), TX(183), len_88726}) : TX(26));
if (less(much2_88701, Value(2.0), 1)) {
return undefined;
}
if (truthy(({ const Value t228494 = get(f3_88700, NM(263), SITE(146980)); !truthy(t228494) ? t228494 : much2_88701; }))) {
{
(void)({ double t228497 = Jround(({ double t228496 = std::fabs(num(({ const Value t228495 = get(t_88693, NM(1739), SITE(146981)); truthy(t228495) ? t228495 : Value(0.0); }))); (t228496 * num(get(G.U_107, NM(107), SITE(146982)))); })); f21(x_88694, t_88693, t228497, get(G.U_107, NM(86), SITE(146983)), l_88717, Value((y_88714 + 16.0)), undefined); });
if (less(much2_88701, Value(2.0), 0)) {
{
(void)({ const Value t228499 = ({ const Value t228498[] = {Value(13.5), Value(500.0)}; call(G.F_114, undefined, t228498, uint32_t(2)); }); set(x_88694, NM(48), t228499, SITE(146984)); t228499; });
(void)({ const Value t228500 = TX(37); set(x_88694, NM(55), t228500, SITE(146985)); t228500; });
(void)({ const double t228501 = 5.0; set(x_88694, NM(56), Value(t228501), SITE(146986)); t228501; });
(void)({ const Value t228502 = get(G.C_113, NM(60), SITE(146987)); set(x_88694, NM(49), t228502, SITE(146988)); t228502; });
(void)({ const Value t228503 = x_88694; ({ const Value t228504[] = {limit_88727, add(add(l_88717, Value(G.BIG_137)), Value(16.0)), Value(y_88714)}; invoke(t228503, NM(53), SITE(146989), t228504, uint32_t(3)); }); });
if (truthy(dry6_88728)) {
{
(void)({ const Value t228505 = get(G.C_113, NM(58), SITE(146990)); set(x_88694, NM(49), t228505, SITE(146991)); t228505; });
(void)({ const Value t228506 = x_88694; ({ const Value t228507[] = {dry6_88728, add(add(l_88717, Value(G.BIG_137)), Value(16.0)), Value((y_88714 + 18.0))}; invoke(t228506, NM(53), SITE(146992), t228507, uint32_t(3)); }); });
}
}
(void)({ const Value t228508 = TX(2236); set(x_88694, NM(55), t228508, SITE(146993)); t228508; });
(void)({ const double t228509 = 0.0; set(x_88694, NM(56), Value(t228509), SITE(146994)); t228509; });
}
}
return undefined;
}
}
if (truthy(much2_88701)) {
{
if (less(much2_88701, Value(2.0), 0)) {
{
(void)f15751(y_88714, listed({listed({limit_88727, TX(13753), Value(1.0)}), listed({dry6_88728, glue({TX(13754), len_88726})})}), x_88694, m3_88719, l_88717, e_88718);
if (truthy(prof_88704)) {
(void)({ Value t228510 = made(SHAPE(1779), {Value(0.0), Value((num(h4_88696) - prof_88704)), w_88695, Value(prof_88704)}); Value t228511 = get(self, NM(90), SITE(146995)); f2203(x_88694, t228510, t228511, made(SHAPE(2213), {get(self, NM(1680), SITE(146996)), get(self, NM(68), SITE(146997)), Value((mph_88699 ? 16.0 : 12.0)), (mph_88699 ? TX(640) : ({ 0.0; undefined; }))})); });
}
}
}
return undefined;
}
}
if (truthy(({ const Value t228513 = ({ const Value t228512 = get(f3_88700, NM(263), SITE(146998)); !truthy(t228512) ? t228512 : get(self, NM(149), SITE(146999)); }); !truthy(t228513) ? t228513 : two6_88702; }))) {
{
(void)({ double t228516 = Jround(({ double t228515 = std::fabs(num(({ const Value t228514 = get(t_88693, NM(1739), SITE(147000)); truthy(t228514) ? t228514 : Value(0.0); }))); (t228515 * num(get(G.U_107, NM(107), SITE(147001)))); })); f21(x_88694, t_88693, t228516, get(G.U_107, NM(86), SITE(147002)), l_88717, Value((y_88714 + 16.0)), undefined); });
Value q2_88777 = ({ const Value t228517 = get(self, NM(2275), SITE(147003)); truthy(t228517) ? t228517 : Value(object()); }); double fast_88778 = (mph_88699 ? 60.0 : 100.0); bool roomy_88779 = (m3_88719 > 500.0); Value l0_88780 = add(add(l_88717, Value(G.BIG_137)), Value(16.0)); double W0_88781 = (e_88718 - num(l0_88780));
(void)({ const Value t228519 = ({ const Value t228518[] = {Value(13.5), Value(500.0)}; call(G.F_114, undefined, t228518, uint32_t(2)); }); set(x_88694, NM(48), t228519, SITE(147004)); t228519; });
(void)({ const Value t228520 = TX(37); set(x_88694, NM(55), t228520, SITE(147005)); t228520; });
(void)({ const double t228521 = 5.0; set(x_88694, NM(56), Value(t228521), SITE(147006)); t228521; });
(void)f15759(y_88714, ({ Arr* t228522 = array(5); t228522->push(listed({glue({Value(hh_88712), TX(102), ({ const Value t228523 = Value(toStr(Value(mm_88713))); ({ const Value t228524[] = {Value(2.0), TX(33)}; invoke(t228523, NM(955), SITE(147007), t228524, uint32_t(2)); }); })}), TX(13755)})); t228522->push(listed({({ const Value t228525 = G.U_107; ({ const Value t228526[] = {TX(4561), ({ const Value t228532 = ({ Value t228528; t228528 = ({ const Value t228529 = get(get(self, NM(90), SITE(147008)), NM(62), SITE(147009)); const Value t228530 = get(t228529, NM(3559), SITE(147010)); if (t228530.none()) goto L228527; ({ const Value t228531[] = {get(self, NM(90), SITE(147011)), get(self, NM(1680), SITE(147012)), get(self, NM(68), SITE(147013))}; call(t228530, t228529, t228531, uint32_t(3)); }); }); L228527: t228528; }); !t228532.none() ? t228532 : get(o_88711, NM(70), SITE(147014)); })}; invoke(t228525, NM(81), SITE(147015), t228526, uint32_t(2)); }); }), TX(13756), Value(0.0), Value(1.0)})); spread(t228522, (roomy_88779 ? listed({listed({glue({Value(Jround((num(get(o_88711, NM(338), SITE(147016))) * (mph_88699 ? 3.2808 : 1.0)))), TX(183), ft_88725}), (mph_88699 ? TX(13757) : TX(13758)), peak3_88722})}) : Value(array()))); t228522->push(listed({glue({(less(up6_88715, Value(0.05), 1) ? TX(4405) : (less(up6_88715, Value((-0.05)), 0) ? TX(4406) : TX(26))), ({ const Value t228533 = Value(std::fabs(num(up6_88715))); ({ const Value t228534[] = {Value(1.0)}; invoke(t228533, NM(145), SITE(147017), t228534, uint32_t(1)); }); }), TX(1728)}), TX(13759), wedge2_88723})); t228522->push(listed({(truthy(get(o_88711, NM(443), SITE(147020))) ? glue({TX(13750), (mph_88699 ? Value((Jround(((num(get(o_88711, NM(443), SITE(147018))) / 1.609) / 5.0)) * 5.0)) : get(o_88711, NM(443), SITE(147019)))}) : TX(13751)), TX(13753)})); Value{t228522}; }), x_88694, W0_88781, l0_88780, H5_88705);
if ((W0_88781 < 150.0)) {
(void)f15759((y_88714 + 18.0), listed({listed({(less(get(t_88693, NM(2249), SITE(147022)), Value(0.0), 1) ? glue({TX(13752), Value(Jround(f15749(Value((num(get(t_88693, NM(2249), SITE(147021))) * 1000.0)), mph_88699))), TX(183), len_88726}) : TX(26)), glue({TX(13754), len_88726})}), listed({TX(26), TX(26)})}), x_88694, W0_88781, l0_88780, H5_88705);
} else {
(void)f15759((y_88714 + 18.0), ({ Arr* t228535 = array(3); t228535->push(listed({({ const Value t228539 = ({ Value t228537; t228537 = ({ const Value t228538 = get(self, NM(3538), SITE(147023)); if (t228538.none()) goto L228536; get(t228538, NM(60), SITE(147024)); }); L228536: t228537; }); truthy(t228539) ? t228539 : TX(26); }), ({ const Value t228542 = ({ const Value t228540 = G.U_107; ({ const Value t228541[] = {Value(88.8)}; invoke(t228540, NM(414), SITE(147025), t228541, uint32_t(1)); }); }); ({ const Value t228543[] = {regex(TX(13760), ""), TX(13761)}; invoke(t228542, NM(1497), SITE(147026), t228543, uint32_t(2)); }); })})); spread(t228535, (roomy_88779 ? listed({listed({glue({TX(13762), ({ const Value t228544 = Value(f15749(get(self, NM(3140), SITE(147027)), mph_88699)); ({ const Value t228545[] = {Value(1.0)}; invoke(t228544, NM(145), SITE(147028), t228545, uint32_t(1)); }); }), TX(183), len_88726}), glue({TX(13763), len_88726})}), listed({(!looseEqual(get(q2_88777, NM(907), SITE(147032)), null) ? glue({TX(13764), Value(fast_88778), TX(183), ({ const Value t228546 = get(q2_88777, NM(907), SITE(147029)); ({ const Value t228547[] = {Value((less(get(q2_88777, NM(907), SITE(147030)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t228546, NM(145), SITE(147031), t228547, uint32_t(1)); }); }), TX(2638)}) : TX(26)), glue({TX(13764), Value(fast_88778), TX(13765)})})}) : Value(array()))); t228535->push(listed({(less(get(t_88693, NM(2249), SITE(147034)), Value(0.0), 1) ? glue({TX(13752), Value(Jround(f15749(Value((num(get(t_88693, NM(2249), SITE(147033))) * 1000.0)), mph_88699))), TX(183), len_88726}) : TX(26)), glue({TX(13754), len_88726})})); Value{t228535}; }), x_88694, W0_88781, l0_88780, H5_88705);
}
(void)({ const Value t228548 = TX(2236); set(x_88694, NM(55), t228548, SITE(147035)); t228548; });
(void)({ const double t228549 = 0.0; set(x_88694, NM(56), Value(t228549), SITE(147036)); t228549; });
return undefined;
}
}
(void)f15751(y_88714, listed({listed({glue({Value(hh_88712), TX(102), ({ const Value t228550 = Value(toStr(Value(mm_88713))); ({ const Value t228551[] = {Value(2.0), TX(33)}; invoke(t228550, NM(955), SITE(147037), t228551, uint32_t(2)); }); })}), TX(13755), Value(1.0)}), listed({({ const Value t228552 = G.U_107; ({ const Value t228553[] = {TX(4561), ({ const Value t228559 = ({ Value t228555; t228555 = ({ const Value t228556 = get(get(self, NM(90), SITE(147038)), NM(62), SITE(147039)); const Value t228557 = get(t228556, NM(3559), SITE(147040)); if (t228557.none()) goto L228554; ({ const Value t228558[] = {get(self, NM(90), SITE(147041)), get(self, NM(1680), SITE(147042)), get(self, NM(68), SITE(147043))}; call(t228557, t228556, t228558, uint32_t(3)); }); }); L228554: t228555; }); !t228559.none() ? t228559 : get(o_88711, NM(70), SITE(147044)); })}; invoke(t228552, NM(81), SITE(147045), t228553, uint32_t(2)); }); }), TX(13756)}), listed({glue({Value(Jround((num(get(o_88711, NM(338), SITE(147046))) * (mph_88699 ? 3.2808 : 1.0)))), TX(183), ft_88725}), (mph_88699 ? TX(13757) : TX(13758)), Value(0.0), peak3_88722}), listed({glue({(less(up6_88715, Value(0.05), 1) ? TX(4405) : (less(up6_88715, Value((-0.05)), 0) ? TX(4406) : TX(26))), ({ const Value t228560 = Value(std::fabs(num(up6_88715))); ({ const Value t228561[] = {Value(1.0)}; invoke(t228560, NM(145), SITE(147047), t228561, uint32_t(1)); }); }), TX(1728)}), TX(13759), Value(0.0), wedge2_88723}), listed({(truthy(get(o_88711, NM(443), SITE(147050))) ? glue({TX(13750), (mph_88699 ? Value((Jround(((num(get(o_88711, NM(443), SITE(147048))) / 1.609) / 5.0)) * 5.0)) : get(o_88711, NM(443), SITE(147049)))}) : TX(13751)), TX(13753)}), listed({glue({TX(13762), ({ const Value t228562 = Value(f15749(get(self, NM(3140), SITE(147051)), mph_88699)); ({ const Value t228563[] = {Value(1.0)}; invoke(t228562, NM(145), SITE(147052), t228563, uint32_t(1)); }); }), TX(183), len_88726}), glue({TX(13763), len_88726})})}), x_88694, m3_88719, l_88717, e_88718);
if (truthy(two6_88702)) {
{
Value q2_88800 = ({ const Value t228564 = get(self, NM(2275), SITE(147053)); truthy(t228564) ? t228564 : Value(object()); }); double fast_88801 = (mph_88699 ? 60.0 : 100.0);
(void)f15751((y_88714 + 18.0), listed({listed({glue({TX(13766), ({ const Value t228565 = G.U_107; ({ const Value t228566[] = {TX(4683), get(t_88693, NM(2243), SITE(147054)), Value(1.0)}; invoke(t228565, NM(81), SITE(147055), t228566, uint32_t(3)); }); })}), glue({TX(13766), ({ const Value t228567 = G.U_107; ({ const Value t228568[] = {TX(4683), Value(88.8), Value(1.0)}; invoke(t228567, NM(81), SITE(147056), t228568, uint32_t(3)); }); })})}), listed({({ const Value t228572 = ({ Value t228570; t228570 = ({ const Value t228571 = get(self, NM(3538), SITE(147057)); if (t228571.none()) goto L228569; get(t228571, NM(60), SITE(147058)); }); L228569: t228570; }); truthy(t228572) ? t228572 : TX(26); }), ({ const Value t228575 = ({ const Value t228573 = G.U_107; ({ const Value t228574[] = {Value(88.8)}; invoke(t228573, NM(414), SITE(147059), t228574, uint32_t(1)); }); }); ({ const Value t228576[] = {regex(TX(13760), ""), TX(13761)}; invoke(t228575, NM(1497), SITE(147060), t228576, uint32_t(2)); }); })}), listed({(!looseEqual(get(q2_88800, NM(907), SITE(147064)), null) ? glue({TX(13764), Value(fast_88801), TX(183), ({ const Value t228577 = get(q2_88800, NM(907), SITE(147061)); ({ const Value t228578[] = {Value((less(get(q2_88800, NM(907), SITE(147062)), Value(99.9), 0) ? (1.0 + double((m3_88719 > 400.0))) : 0.0))}; invoke(t228577, NM(145), SITE(147063), t228578, uint32_t(1)); }); }), TX(2638)}) : TX(26)), glue({TX(13764), Value(fast_88801), TX(13767), ((m3_88719 > 400.0) ? Value(8.0) : TX(26)), TX(2638)})}), listed({(less(get(q2_88800, NM(38), SITE(147067)), Value(1.0), 1) ? glue({TX(4524), ({ const Value t228579 = G.U_107; ({ const Value t228580[] = {get(q2_88800, NM(38), SITE(147065))}; invoke(t228579, NM(141), SITE(147066), t228580, uint32_t(1)); }); })}) : TX(26)), TX(13768)}), listed({(less(get(t_88693, NM(2249), SITE(147069)), Value(0.0), 1) ? glue({TX(13752), Value(Jround(f15749(Value((num(get(t_88693, NM(2249), SITE(147068))) * 1000.0)), mph_88699))), (narrow2_88724 ? TX(26) : add(TX(183), len_88726))}) : TX(26)), glue({TX(13769), (narrow2_88724 ? TX(26) : add(TX(183), len_88726))})})}), x_88694, m3_88719, l_88717, e_88718);
}
}
if (truthy(prof_88704)) {
(void)({ Value t228581 = made(SHAPE(1779), {Value(0.0), Value((num(h4_88696) - prof_88704)), w_88695, Value(prof_88704)}); Value t228582 = get(self, NM(90), SITE(147070)); f2203(x_88694, t228581, t228582, made(SHAPE(2213), {get(self, NM(1680), SITE(147071)), get(self, NM(68), SITE(147072)), Value((mph_88699 ? 16.0 : 12.0)), (mph_88699 ? TX(640) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
// raw 138668
Value w15786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88826 = c[0]; Value code_88827 = c[1]; 
if (!truthy(code_88827)) {
return Value(0.0);
}
if (truthy(({ const Value t228809 = code_88827; ({ const Value t228810[] = {TX(25)}; invoke(t228809, NM(241), SITE(147277), t228810, uint32_t(1)); }); }))) {
return ({ const Value t228811 = global(NM(39), SITE(147278)); ({ Arr* t228812 = array(1); spread(t228812, ({ const Value t228814 = ({ const Value t228813[] = {code_88827}; call(G.codes_4108, undefined, t228813, uint32_t(1)); }); ({ const Value t228815[] = {Value(function(w15787, "", 1, {p_88826, self}, 2))}; invoke(t228814, NM(41), SITE(147279), t228815, uint32_t(1)); }); })); const Value t228812r = invoke(t228811, NM(252), SITE(147280), t228812->a, uint32_t(t228812->n)); keep(t228812); t228812r; }); });
}
if (equal(element(code_88827, 0.0), TX(555))) {
{
Value b_88832 = ({ Value t228818 = get(p_88826, NM(2393), SITE(147281)); element(t228818, num(({ const Value t228816 = code_88827; ({ const Value t228817[] = {Value(1.0)}; invoke(t228816, NM(187), SITE(147282), t228817, uint32_t(1)); }); }))); });
return (truthy(b_88832) ? ({ const Value t228819 = get(b_88832, NM(470), SITE(147283)); truthy(t228819) ? t228819 : Value((truthy(get(b_88832, NM(3546), SITE(147284))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_88828 = num(({ const Value t228820 = code_88827; ({ const Value t228821[] = {Value(1.0), Value((-1.0))}; invoke(t228820, NM(187), SITE(147285), t228821, uint32_t(2)); }); })); Value v_88829 = ({ const Value t228822 = element(get(p_88826, NM(3577), SITE(147286)), i_88828); !t228822.none() ? t228822 : Value(0.0); }); Value r_88830 = ({ const Value t228823 = element(get(self, NM(433), SITE(147287)), i_88828); !t228823.none() ? t228823 : Value(0.0); });
return (truthy(({ const Value t228828 = code_88827; ({ const Value t228829[] = {TX(4405)}; invoke(t228828, NM(1028), SITE(147288), t228829, uint32_t(1)); }); })) ? ({ const Value t228824[] = {Value(({ double t228825 = (num(v_88829) - num(r_88830)); (t228825 / (1.0 - num(r_88830))); }))}; call(G.clamp26_4113, undefined, t228824, uint32_t(1)); }) : ({ const Value t228826[] = {Value(({ double t228827 = (num(r_88830) - num(v_88829)); (t228827 / num(add(Value(1.0), r_88830))); }))}; call(G.clamp26_4113, undefined, t228826, uint32_t(1)); }));
}
// has6 139803
Value w15870(const Call& c) { (void)c;     Value car3_89019 = c[0]; Value f3_89020 = c[1]; 
return ({ const Value t229274 = get(car3_89019, NM(1801), SITE(147651)); ({ const Value t229275[] = {Value(function(w15871, "", 1, {f3_89020}, 2))}; invoke(t229274, NM(8), SITE(147652), t229275, uint32_t(1)); }); });
}
// partsText 141405
Value w16154(const Call& c) { Globals& G = *now_; (void)c;     Value l_89551 = c[0]; 
return (less(lengthOf(l_89551, SITE(148898)), Value(1.0), 1) ? ({ const Value t230879[] = {({ const Value t230882 = ({ const Value t230880 = l_89551; ({ const Value t230881[] = {Value(function(w16155, "", 1, {}, 2))}; invoke(t230880, NM(41), SITE(148896), t230881, uint32_t(1)); }); }); ({ const Value t230883[] = {TX(2677)}; invoke(t230882, NM(42), SITE(148897), t230883, uint32_t(1)); }); })}; call(G.cap2_4196, undefined, t230879, uint32_t(1)); }) : TX(26));
}
// otherBuilder 141499
Value w16157(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89556 = c[0]; Value car3_89557 = c[1]; 
double mine4_89558 = f4384(car3_89557, undefined, undefined); Value near11_89559 = ({ const Value t230888 = ({ Arr* t230887 = array(10); spread(t230887, get(get(G.GROUPS2_4171, NM(1883), SITE(148903)), NM(1363), SITE(148904))); t230887->push(Value(0.0)); t230887->push(Value(1.0)); t230887->push(Value(6.0)); t230887->push(Value(7.0)); t230887->push(Value(9.0)); t230887->push(Value(10.0)); t230887->push(Value(11.0)); t230887->push(Value(21.0)); t230887->push(Value(22.0)); Value{t230887}; }); ({ const Value t230889[] = {Value(function(w16158, "", 1, {Value(mine4_89558)}, 2))}; invoke(t230888, NM(4), SITE(148905), t230889, uint32_t(1)); }); }); Value i_89560 = ({ const Value t230890[] = {s2_89556, (truthy(lengthOf(near11_89559, SITE(148907))) ? near11_89559 : listed({get(car3_89557, NM(78), SITE(148906))}))}; call(G.pick4_4137, undefined, t230890, uint32_t(2)); });
return made(SHAPE(705), {i_89560, ({ const Value t230891[] = {Value(({ double t230893 = (mine4_89558 * num(({ const Value t230892[] = {s2_89556, Value(0.965), Value(1.05)}; call(G.between5_4138, undefined, t230892, uint32_t(3)); }))); (t230893 / num(element(get(element(G.T3_4148, i_89560), NM(1774), SITE(148908)), 2.0))); }))}; call(G.r3_4130, undefined, t230891, uint32_t(1)); })});
}
// road 142393
Value w16221(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89709 = c[0]; Value id_89710 = c[1]; 
Value cars6_89711 = ({ const Value t231429 = get(s2_89709, NM(1363), SITE(149551)); ({ const Value t231430[] = {Value(function(w16222, "", 1, {}, 2))}; invoke(t231429, NM(4), SITE(149552), t231430, uint32_t(1)); }); }); Value c2_89712 = ({ const Value t231438 = ({ const Value t231437 = ({ const Value t231431 = cars6_89711; ({ const Value t231432[] = {Value(function(w16223, "", 1, {id_89710}, 2))}; invoke(t231431, NM(326), SITE(149553), t231432, uint32_t(1)); }); }); truthy(t231437) ? t231437 : element(({ const Value t231435 = ({ const Value t231433 = cars6_89711; ({ const Value t231434[] = {Value(function(w16224, "", 1, {s2_89709}, 2))}; invoke(t231433, NM(4), SITE(149554), t231434, uint32_t(1)); }); }); ({ const Value t231436[] = {Value(function(w16225, "", 2, {}, 2))}; invoke(t231435, NM(21), SITE(149555), t231436, uint32_t(1)); }); }), 0.0); }); truthy(t231438) ? t231438 : element(cars6_89711, 0.0); }); Value g_89713 = Value(array()); Value no_89714 = (truthy(get(s2_89709, NM(1849), SITE(149556))) ? TX(26) : TX(2749)); Value stand7_89715 = (!truthy(c2_89712) ? TX(14266) : (({ Value t231441 = get(c2_89712, NM(892), SITE(149558)); less(t231441, ({ const Value t231440[] = {s2_89709}; call(G.stamp2_4225, undefined, t231440, uint32_t(1)); }), 1); }) ? TX(2687) : (truthy(get(c2_89712, NM(1804), SITE(149557))) ? TX(3042) : (truthy(({ const Value t231439[] = {s2_89709, c2_89712}; call(G.ready5_4223, undefined, t231439, uint32_t(2)); })) ? TX(26) : TX(2769)))));
for (Walk t231442(get(s2_89709, NM(385), SITE(149559))); t231442.next();) { Value j_89724 = t231442.now();
{
Value bulky_89725 = ({ const Value t231448 = ({ const Value t231445 = ({ const bool t231443 = equal(get(j_89724, NM(107), SITE(149560)), TX(2290)); !t231443 ? Value(t231443) : c2_89712; }); !truthy(t231445) ? t231445 : Value(equal(get(({ Value t231444 = G.CARS3_4143; element(t231444, get(c2_89712, NM(78), SITE(149561))); }), NM(9), SITE(149562)), TX(1209))); }); !truthy(t231448) ? t231448 : ({ const Value t231446 = G.LOADS2_4265; ({ const Value t231447[] = {get(j_89724, NM(140), SITE(149563))}; invoke(t231446, NM(241), SITE(149564), t231447, uint32_t(1)); }); }); });
(void)({ const Value t231449 = g_89713; ({ const Value t231450[] = {made(SHAPE(631), {TX(26), listed({made(SHAPE(2277), {({ const Value t231451[] = {j_89724}; call(G.jobName_4270, undefined, t231451, uint32_t(1)); }), (equal(get(j_89724, NM(107), SITE(149566)), TX(2311)) ? Value(0.0) : ({ Value t231453; t231453 = ({ const Value t231454 = c2_89712; if (t231454.none()) goto L231452; get(t231454, NM(1), SITE(149565)); }); L231452: t231453; })), get(j_89724, NM(1), SITE(149567)), get(j_89724, NM(828), SITE(149568)), Value(1.0), Value(false), glue({({ const Value t231455[] = {get(j_89724, NM(1927), SITE(149569))}; call(G.kms_4339, undefined, t231455, uint32_t(1)); }), TX(14267), ({ const Value t231456[] = {get(j_89724, NM(1463), SITE(149570))}; call(G.kms_4339, undefined, t231456, uint32_t(1)); }), TX(14268), (equal(get(j_89724, NM(107), SITE(149573)), TX(2311)) ? glue({TX(14269), ({ const Value t231457[] = {get(get(j_89724, NM(898), SITE(149571)), NM(1891), SITE(149572))}; call(G.money_4132, undefined, t231457, uint32_t(1)); }), TX(14270)}) : TX(14271))}), ({ const Value t231459 = no_89714; truthy(t231459) ? t231459 : (equal(get(j_89724, NM(107), SITE(149574)), TX(2311)) ? TX(26) : ({ const Value t231458 = stand7_89715; truthy(t231458) ? t231458 : (truthy(bulky_89725) ? TX(14272) : TX(26)); })); })})})})}; invoke(t231449, NM(5), SITE(149575), t231450, uint32_t(1)); }); });
}
}
Value doit_89716 = ({ const Value t231462 = ({ const Value t231460 = g_89713; ({ const Value t231461[] = {Value(function(w16226, "", 1, {}, 2))}; invoke(t231460, NM(41), SITE(149576), t231461, uint32_t(1)); }); }); ({ const Value t231463[] = {Value(function(w16227, "", 1, {}, 2))}; invoke(t231462, NM(326), SITE(149577), t231463, uint32_t(1)); }); });
if (truthy(doit_89716)) {
(void)({ const bool t231464 = true; set(doit_89716, NM(1852), Value(t231464), SITE(149578)); t231464; });
}
Value look7_89717 = (truthy(c2_89712) ? ({ const Value t231465 = get(c2_89712, NM(1801), SITE(149579)); ({ const Value t231466[] = {Value(function(w16228, "", 1, {}, 2))}; invoke(t231465, NM(4), SITE(149580), t231466, uint32_t(1)); }); }) : Value(array())); Value how_89718 = ({ const Value t231471 = ({ Arr* t231467 = array(1); spread(t231467, ({ const Value t231468[] = {({ const Value t231469 = look7_89717; ({ const Value t231470[] = {Value(function(w16229, "", 1, {}, 2))}; invoke(t231469, NM(447), SITE(149581), t231470, uint32_t(1)); }); })}; construct(global(NM(428), SITE(149582)), t231468, uint32_t(1)); })); Value{t231467}; }); ({ const Value t231472[] = {Value(function(w16230, "", 1, {}, 2))}; invoke(t231471, NM(41), SITE(149583), t231472, uint32_t(1)); }); });
if (truthy(lengthOf(look7_89717, SITE(149584)))) {
(void)({ const Value t231473 = g_89713; ({ const Value t231474[] = {made(SHAPE(634), {TX(14273), ({ Value t231481 = ({ const Value t231477 = ({ const Value t231475 = look7_89717; ({ const Value t231476[] = {Value(function(w16232, "", 1, {s2_89709, c2_89712}, 2))}; invoke(t231475, NM(41), SITE(149585), t231476, uint32_t(1)); }); }); ({ const Value t231478[] = {TX(183)}; invoke(t231477, NM(42), SITE(149586), t231478, uint32_t(1)); }); }); add(t231481, (truthy(lengthOf(how_89718, SITE(149588))) ? glue({TX(14274), ({ const Value t231479 = how_89718; ({ const Value t231480[] = {TX(2677)}; invoke(t231479, NM(42), SITE(149587), t231480, uint32_t(1)); }); }), TX(2621)}) : TX(26))); }), Value(array())})}; invoke(t231473, NM(5), SITE(149589), t231474, uint32_t(1)); }); });
}
if (truthy(({ const Value t231482 = c2_89712; !truthy(t231482) ? t231482 : Value(less(get(c2_89712, NM(1463), SITE(149590)), Value(800.0), 0)); }))) {
(void)({ const Value t231483 = g_89713; ({ const Value t231484[] = {made(SHAPE(634), {TX(14275), glue({({ const Value t231485[] = {Value((800.0 - num(get(c2_89712, NM(1463), SITE(149591)))))}; call(G.kms_4339, undefined, t231485, uint32_t(1)); }), TX(14276)}), Value(array())})}; invoke(t231483, NM(5), SITE(149592), t231484, uint32_t(1)); }); });
}
(void)({ const Value t231486 = g_89713; ({ const Value t231487[] = {made(SHAPE(631), {TX(26), ({ Arr* t231488 = array(2); t231488->push(made(SHAPE(2278), {(truthy(doit_89716) ? TX(14277) : TX(14278)), ({ Value t231490; t231490 = ({ const Value t231491 = c2_89712; if (t231491.none()) goto L231489; get(t231491, NM(1), SITE(149593)); }); L231489: t231490; }), Value(!truthy(doit_89716)), Value(1.0), (truthy(({ const Value t231495 = c2_89712; !truthy(t231495) ? t231495 : Value(!truthy(stand7_89715)); })) ? glue({TX(14279), Value(G.STAND3_4261), TX(14280), ({ const Value t231492[] = {Value(250.0)}; call(G.kms_4339, undefined, t231492, uint32_t(1)); }), TX(14281), ({ const Value t231493[] = {({ const Value t231494[] = {s2_89709, c2_89712, Value(250.0), G.here_4274}; call(G.fuelBill_4264, undefined, t231494, uint32_t(4)); })}; call(G.money_4132, undefined, t231493, uint32_t(1)); }), TX(14282)}) : TX(26)), ({ const Value t231496 = no_89714; truthy(t231496) ? t231496 : stand7_89715; })})); spread(t231488, ({ const Value t231499 = ({ const Value t231497 = cars6_89711; ({ const Value t231498[] = {Value(function(w16233, "", 1, {c2_89712}, 2))}; invoke(t231497, NM(4), SITE(149594), t231498, uint32_t(1)); }); }); ({ const Value t231500[] = {Value(function(w16234, "", 1, {}, 2))}; invoke(t231499, NM(41), SITE(149595), t231500, uint32_t(1)); }); })); Value{t231488}; })})}; invoke(t231486, NM(5), SITE(149596), t231487, uint32_t(1)); }); });
return made(SHAPE(2279), {TX(2607), ({ Value t231502; t231502 = ({ const Value t231503 = c2_89712; if (t231503.none()) goto L231501; get(t231503, NM(78), SITE(149597)); }); L231501: t231502; }), (truthy(c2_89712) ? ({ const Value t231504[] = {c2_89712}; call(G.coatOf_4212, undefined, t231504, uint32_t(1)); }) : Value(0.0)), (truthy(c2_89712) ? made(SHAPE(55), {({ const Value t231505 = get(c2_89712, NM(1863), SITE(149598)); truthy(t231505) ? t231505 : Value(0.0); })}) : null), TX(2723), (truthy(c2_89712) ? ({ const Value t231506[] = {get(c2_89712, NM(78), SITE(149599))}; call(G.ours2_4152, undefined, t231506, uint32_t(1)); }) : TX(26)), (truthy(c2_89712) ? glue({TX(14283), Value(G.STAND3_4261), TX(2621)}) : TX(14284)), ({ Arr* t231507 = array(2); t231507->push(listed({TX(14285), glue({TX(13785), ({ const Value t231509 = ({ const Value t231508[] = {s2_89709, G.here_4274}; call(G.fuelPrice_4258, undefined, t231508, uint32_t(2)); }); ({ const Value t231510[] = {Value(2.0)}; invoke(t231509, NM(145), SITE(149600), t231510, uint32_t(1)); }); }), TX(14286)})})); spread(t231507, (truthy(c2_89712) ? listed({listed({TX(14287), ({ const Value t231511[] = {({ const Value t231512 = get(c2_89712, NM(1822), SITE(149601)); truthy(t231512) ? t231512 : Value(0.0); })}; call(G.kms_4339, undefined, t231511, uint32_t(1)); })}), listed({TX(14194), add(Value(Jround(num(get(get(c2_89712, NM(1824), SITE(149602)), NM(37), SITE(149603))))), TX(4424))}), listed({TX(14288), (truthy(get(c2_89712, NM(1025), SITE(149605))) ? glue({get(c2_89712, NM(1025), SITE(149604)), TX(14289)}) : TX(14290))})}) : Value(array()))); Value{t231507}; }), g_89713, (truthy(c2_89712) ? ({ const Value t231513 = G.ROADDO_4252; ({ const Value t231514[] = {Value(function(w16235, "", 1, {look7_89717}, 2))}; invoke(t231513, NM(41), SITE(149606), t231514, uint32_t(1)); }); }) : Value(array())), listed({TX(2713)})});
}
// race 142535
Value w16332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_89897 = c[0]; const Value t232230 = c[1]; needObject(t232230); Value began_89898 = get(t232230, NM(3634), SITE(150338)); Value done2_89899 = get(t232230, NM(825), SITE(150339)); Value home2_89900 = get(t232230, NM(420), SITE(150340)); 
const Value t232231 = get(self, NM(3283), SITE(150341)); needObject(t232231); Value S37_89901 = get(t232231, NM(616), SITE(150342)); Value applyCar2_89902 = get(t232231, NM(3635), SITE(150343)); Value go4_89903 = get(t232231, NM(886), SITE(150344)); Value l_89904 = ({ const Value t232233 = ({ Value t232232 = G.LEVELS3_3519; element(t232232, get(run9_89897, NM(395), SITE(150345))); }); truthy(t232233) ? t232233 : element(G.LEVELS3_3519, 1.0); });
(void)({ const Value t232234 = self; ({ const Value t232235[] = {made(SHAPE(2312), {run9_89897, get(run9_89897, NM(898), SITE(150346)), began_89898, done2_89899, home2_89900})}; invoke(t232234, NM(425), SITE(150347), t232235, uint32_t(1)); }); });
(void)({ const Value t232236 = get(run9_89897, NM(1300), SITE(150348)); set(S37_89901, NM(1300), t232236, SITE(150349)); t232236; });
(void)({ const Value t232237 = get(run9_89897, NM(395), SITE(150350)); set(S37_89901, NM(395), t232237, SITE(150351)); t232237; });
(void)({ const double t232238 = double(equal(get(run9_89897, NM(221), SITE(150352)), TX(3079))); set(S37_89901, NM(1664), Value(t232238), SITE(150353)); t232238; });
(void)({ const Value t232244 = ({ Obj* t232239 = object(7); copyInto(t232239, get(l_89904, NM(150), SITE(150354))); t232239->put(NM(204), get(get(S37_89901, NM(2184), SITE(150355)), NM(204), SITE(150356))); t232239->put(NM(1017), get(get(S37_89901, NM(2184), SITE(150357)), NM(1017), SITE(150358))); t232239->put(NM(233), get(get(S37_89901, NM(2184), SITE(150359)), NM(233), SITE(150360))); copyInto(t232239, ({ const Value t232240 = global(NM(2), SITE(150361)); ({ const Value t232241[] = {({ const Value t232242 = G.TASTE_3518; ({ const Value t232243[] = {Value(function(w16333, "", 1, {S37_89901}, 2))}; invoke(t232242, NM(41), SITE(150362), t232243, uint32_t(1)); }); })}; invoke(t232240, NM(1053), SITE(150363), t232241, uint32_t(1)); }); })); t232239->put(NM(2185), Value(2.0)); t232239->put(NM(1983), Value(1.0)); Value{t232239}; }); set(S37_89901, NM(2184), t232244, SITE(150364)); t232244; });
(void)({ Value t232250 = get(S37_89901, NM(2158), SITE(150368)); ({ const double t232249 = (truthy(get(run9_89897, NM(431), SITE(150367))) ? 62.0 : Jmax(40.0, ({ double t232248 = G.ROOM11_4353; (t232248 + ({ double t232247 = ({ Value t232246 = ({ const Value t232245 = get(self, NM(2175), SITE(150365)); truthy(t232245) ? t232245 : Value(80.0); }); (num(t232246) - G.ROOM11_4353); }); (t232247 * std::exp(((-num(get(run9_89897, NM(1991), SITE(150366)))) / 15.0))); })); }))); set(t232250, NM(2175), Value(t232249), SITE(150369)); t232249; }); });
(void)({ const Value t232251 = TX(15); set(S37_89901, NM(988), t232251, SITE(150370)); t232251; });
(void)({ const Value t232252[] = {TX(15)}; call(go4_89903, undefined, t232252, uint32_t(1)); });
(void)call(applyCar2_89902, undefined, nullptr, uint32_t(0));
(void)({ const bool t232253 = true; set(get(S37_89901, NM(2158), SITE(150371)), NM(171), Value(t232253), SITE(150372)); t232253; });
(void)({ const Value t232254 = get(self, NM(3283), SITE(150373)); ({ const Value t232255[] = {get(run9_89897, NM(272), SITE(150374)), get(S37_89901, NM(78), SITE(150375)), ({ Value t232257; t232257 = ({ const Value t232258 = get(run9_89897, NM(1968), SITE(150376)); if (t232258.none()) goto L232256; get(t232258, NM(78), SITE(150377)); }); L232256: t232257; })}; invoke(t232254, NM(1980), SITE(150378), t232255, uint32_t(3)); }); });
return undefined;
}
// function 142643
Value w16351(const Call& c) { (void)c;   const Value k_89954 = c.fn->held_()[0];  Value x2_89956 = c[0]; 
return ({ const bool t232444 = !truthy(get(x2_89956, NM(2201), SITE(150621))); !t232444 ? Value(t232444) : ({ const Value t232442 = get(x2_89956, NM(32), SITE(150622)); ({ const Value t232443[] = {k_89954}; invoke(t232442, NM(241), SITE(150623), t232443, uint32_t(1)); }); }); });
}
// title 142746
Value w16365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_90004 = get(get(get(self, NM(3283), SITE(150768)), NM(616), SITE(150769)), NM(2158), SITE(150770));
return (truthy(get(r_90004, NM(385), SITE(150794))) ? (truthy(({ Value t232542; t232542 = ({ const Value t232543 = get(r_90004, NM(1577), SITE(150776)); if (t232543.none()) goto L232541; get(t232543, NM(1829), SITE(150777)); }); L232541: t232542; })) ? glue({get(get(r_90004, NM(1577), SITE(150771)), NM(1829), SITE(150772)), TX(2582), ({ const Value t232539 = G.U_107; ({ const Value t232540[] = {TX(2607), get(get(r_90004, NM(1577), SITE(150773)), NM(1463), SITE(150774)), Value(1.0)}; invoke(t232539, NM(81), SITE(150775), t232540, uint32_t(3)); }); }), TX(14518)}) : TX(14519)) : (truthy(get(get(r_90004, NM(304), SITE(150792)), NM(1968), SITE(150793))) ? glue({TX(14520), get(get(get(r_90004, NM(304), SITE(150778)), NM(1968), SITE(150779)), NM(18), SITE(150780)), (truthy(get(get(r_90004, NM(304), SITE(150788)), NM(59), SITE(150789))) ? ({ const Value t232544 = self; ({ const Value t232545[] = {get(r_90004, NM(304), SITE(150781))}; invoke(t232544, NM(431), SITE(150782), t232545, uint32_t(1)); }); }) : (truthy(get(get(r_90004, NM(304), SITE(150786)), NM(1921), SITE(150787))) ? glue({TX(14521), ({ const Value t232546 = get(get(r_90004, NM(304), SITE(150783)), NM(1921), SITE(150784)); ({ const Value t232547[] = {Value(2.0)}; invoke(t232546, NM(145), SITE(150785), t232547, uint32_t(1)); }); })}) : TX(26)))}) : add(({ const Value t232548[] = {made(SHAPE(2320), {made(SHAPE(2321), {get(get(r_90004, NM(304), SITE(150790)), NM(9), SITE(150791))})})}; call(G.dayOf3_4333, undefined, t232548, uint32_t(1)); }), TX(14522))));
}
// function 143081
Value w16393(const Call& c) { (void)c;   Box* s2_90049 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_90049->v = Value(Jmod((num(s2_90049->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// LIVE 143464
Value w16435(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_4391;
}
// function 143852
Value w16468(const Call& c) { (void)c;     Value c2_90273 = c[0]; 
return ({ const Value t233257 = get(c2_90273, NM(1459), SITE(151529)); ({ const Value t233258[] = {get(c2_90273, NM(0), SITE(151530))}; invoke(t233257, NM(2457), SITE(151531), t233258, uint32_t(1)); }); });
}
// stands 144062
Value w16536(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_4464;
}
// at 145190
Value w16685(const Call& c) { (void)c;   const Value w_90761 = c.fn->held_()[0]; const Value t0_90762 = c.fn->held_()[1]; const Value t1_90765 = c.fn->held_()[2];  Value t_90768 = c[0]; 
Value m3_90769 = ({ const Value t234451 = w_90761; ({ const Value t234452[] = {t_90768}; invoke(t234451, NM(6), SITE(152430), t234452, uint32_t(1)); }); });
return made(SHAPE(2344), {m3_90769, (truthy(({ const Value t234456 = ({ const Value t234454 = ({ const Value t234453 = m3_90769; !truthy(t234453) ? t234453 : Value(less(t_90768, t0_90762, 1)); }); !truthy(t234454) ? t234454 : Value(less(t_90768, t1_90765, 0)); }); !truthy(t234456) ? t234456 : Value(({ Value t234455 = get(m3_90769, NM(79), SITE(152431)); equal(t234455, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w16686, "", 1, {m3_90769, t_90768, t0_90762, t1_90765}, 2))}) : Value(array()))});
}
// function 146424
Value w16840(const Call& c) { (void)c;     Value c2_91049 = c[0]; 
return ({ const Value t235310 = c2_91049; ({ const Value t235311[] = {TX(3495), Value(function(w16841, "", 1, {c2_91049}, 2))}; invoke(t235310, NM(2073), SITE(153033), t235311, uint32_t(2)); }); });
}
// things 146800
Value w16939(const Call& c) { (void)c;      
return Value(array());
}
// function 147103
Value w16970(const Call& c) { (void)c;     Value c2_91353 = c[0]; 
{ double n3_91354 = 0.0;
for (; (n3_91354 < 9.0); (n3_91354 = (n3_91354 + 1.0))) {
{
Value u_91355 = ({ Value t236240 = get(c2_91353, NM(93), SITE(153687)); f45(t236240, 0.05, n3_91354, Value(9.0), undefined); });
(void)({ const Value t236241 = get(c2_91353, NM(571), SITE(153688)); ({ const Value t236242[] = {({ const Value t236243 = c2_91353; ({ const Value t236244[] = {Value(({ double t236247 = ({ double t236245 = (num(get(get(c2_91353, NM(601), SITE(153689)), NM(99), SITE(153690))) - 0.9); (t236245 + (n3_91354 * 0.22)); }); (t236247 + (0.1 * std::sin(num(({ Value t236246 = get(c2_91353, NM(93), SITE(153691)); add(t236246, Value(n3_91354)); }))))); }))}; invoke(t236243, NM(76), SITE(153692), t236244, uint32_t(1)); }); }), Value(({ Value t236249 = get(get(c2_91353, NM(2067), SITE(153693)), NM(33), SITE(153694)); (num(t236249) - ({ double t236248 = (0.4 + (num(u_91355) * 1.7)); (t236248 * num(get(get(c2_91353, NM(2067), SITE(153695)), NM(107), SITE(153696)))); })); })), Value(function(w16971, "", 1, {u_91355}, 2))}; invoke(t236241, NM(6), SITE(153697), t236242, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 148790
Value w17096(const Call& c) { (void)c;   const Value who4_91716 = c.fn->held_()[0]; const Value when_91717 = c.fn->held_()[1];  Value l_91718 = c[0]; 
return Value((equal(element(l_91718, 1.0), who4_91716) && equal(element(l_91718, 2.0), when_91717)));
}
// S23 148803
Value w17098(const Call& c) { Globals& G = *now_; (void)c;     Value t_91720 = c[0]; Value a2_91721 = c[1]; Value b_91722 = c[2]; 
return ({ const Value t236944[] = {Value(({ double t236945 = (num(t_91720) - num(a2_91721)); (t236945 / (num(b_91722) - num(a2_91721))); }))}; call(G.ease18_4647, undefined, t236944, uint32_t(1)); });
}
// at 149088
Value w17183(const Call& c) { (void)c;   const Value h4_91954 = c.fn->held_()[0]; const Value g_91953 = c.fn->held_()[1];  Value t_91957 = c[0]; 
return made(SHAPE(2351), {({ const Value t237552 = h4_91954; ({ const Value t237553[] = {t_91957}; invoke(t237552, NM(6), SITE(154593), t237553, uint32_t(1)); }); }), listed({({ const Value t237554 = g_91953; ({ const Value t237555[] = {t_91957}; invoke(t237554, NM(6), SITE(154594), t237555, uint32_t(1)); }); })})});
}
// some2 149679
static Sleeper g17280(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_92163 = c.fn->held_()[0]; const Value c2_92154 = c.fn->held_()[1]; const Value get_92157 = c.fn->held_()[2]; const Value put5_92164 = c.fn->held_()[3]; Box* miss_92165 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_92182 = undefined;
for (; truthy(({ const Value t238167 = (k_92182 = ({ const Value t238166 = l_92163; invoke(t238166, NM(200), SITE(155136), nullptr, uint32_t(0)); })); !truthy(t238167) ? t238167 : Value(equal(get(self, NM(1854), SITE(155137)), c2_92154)); })); ) {
{ bool t238170 = false; Value t238169; try {
Value b_92183 = (co_await Wait{({ const Value t238171[] = {glue({get(self, NM(3698), SITE(155138)), k_92182, TX(13481)}), TX(15073)}; call(get_92157, undefined, t238171, uint32_t(2)); })});
(void)({ const Value t238172[] = {k_92182, (co_await Wait{f17273(b_92183, c2_92154)})}; call(put5_92164, undefined, t238172, uint32_t(2)); });
}
 catch (Thrown& t238168) { t238170 = true; t238169 = t238168.v; } if (t238170) { Value e_92184 = t238169;
(void)({ const Value t238173 = get(self, NM(1970), SITE(155139)); ({ const Value t238174[] = {k_92182}; invoke(t238173, NM(471), SITE(155140), t238174, uint32_t(1)); }); });
(miss_92165->v = Value((num(miss_92165->v) + 1.0)));
(void)({ const Value t238175 = global(NM(2151), SITE(155141)); ({ const Value t238176[] = {TX(15074), k_92182, e_92184}; invoke(t238175, NM(58), SITE(155142), t238176, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w17280(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17280(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// readable 149926
Value w17306(const Call& c) { (void)c;     Value x_92275 = c[0]; 
Value f3_92276 = get(x_92275, NM(53), SITE(155445));
(void)({ const Value t238491 = Value(function(w17307, "", 4, {x_92275, f3_92276}, 2)); set(x_92275, NM(53), t238491, SITE(155446)); t238491; });
return Value(function(w17308, "", 0, {x_92275}, 2));
}
// spot5 151085
Value w17518(const Call& c) { (void)c;     Value P14_92852 = c[0]; Value m3_92853 = c[1]; 
return Value(({ Value t240311 = add(get(P14_92852, NM(97), SITE(157232)), Value(0.3)); Jmin(num(t240311), (num(get(P14_92852, NM(264), SITE(157233))) - num(m3_92853))); }));
}
// play 151247
Value w17539(const Call& c) { (void)c;   const Value d_92900 = c.fn->held_()[0];  Value c2_92901 = c[0]; 
return f5330(c2_92901, d_92900);
}
// tick 151361
Value w17553(const Call& c) { (void)c;   const Value snd_92931 = c.fn->held_()[0];  Value l_92935 = c[0]; 
return ({ Value t240528; t240528 = ({ const Value t240529 = snd_92931; if (t240529.none()) goto L240527; ({ const Value t240530[] = {l_92935}; invoke(t240529, NM(2270), SITE(157398), t240530, uint32_t(1)); }); }); L240527: t240528; });
}
// function 152868
Value w17736(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_93753 = num(c.fn->held_()[0]); const Value on13_93752 = c.fn->held_()[1]; const Value T4_93748 = c.fn->held_()[2];  Value p2_93755 = c[0]; 
(void)({ const Value t242772 = p2_93755; ({ const Value t242773[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(15447), Value(1.0), Value(0.0), Value(0.006)}; invoke(t242772, NM(97), SITE(159109), t242773, uint32_t(8)); }); });
(void)({ const Value t242774 = p2_93755; ({ const Value t242775[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t242776 = p2_93755; ({ const Value t242777[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(15448)}), listed({Value(1.0), TX(15449)})}; invoke(t242776, NM(192), SITE(159110), t242777, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t242774, NM(97), SITE(159111), t242775, uint32_t(8)); }); });
(void)({ const Value t242778 = p2_93755; ({ const Value t242779[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(15450), Value(1.0), Value(0.0), Value(0.006)}; invoke(t242778, NM(97), SITE(159112), t242779, uint32_t(8)); }); });
(void)({ const Value t242780 = p2_93755; ({ const Value t242781[] = {TX(15451), Value(0.5), Value((-0.19)), Value(0.15), TX(15452)}; invoke(t242780, NM(93), SITE(159113), t242781, uint32_t(5)); }); });
(void)({ const Value t242782 = p2_93755; ({ const Value t242783[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(15037), Value(0.0)}; invoke(t242782, NM(97), SITE(159114), t242783, uint32_t(6)); }); });
(void)({ const Value t242784 = p2_93755; ({ const Value t242785[] = {Value(0.5), Value(0.012), Value(0.016), TX(13028), G.INK18_4814, Value(0.006)}; invoke(t242784, NM(80), SITE(159115), t242785, uint32_t(6)); }); });
double W6_93756 = (0.92 / 4.0); double H5_93757 = (1.06 / 5.0);
{ double i_93765 = 0.0;
for (; ({ double t242787 = i_93765; (t242787 < G.weeksOf_4835); }); (i_93765 = (i_93765 + 1.0))) {
{
double a2_93766 = (0.04 + (Jmod(i_93765, 4.0) * W6_93756)); double b_93767 = ((-0.32) - (double(i32((i_93765 / 4.0)) | i32(0.0)) * H5_93757));
(void)({ const Value t242788 = p2_93755; ({ const Value t242789[] = {Value(a2_93766), Value((b_93767 - H5_93757)), Value(W6_93756), Value(H5_93757), Value(0.0), TX(15453), Value(0.0), Value(0.007)}; invoke(t242788, NM(97), SITE(159116), t242789, uint32_t(8)); }); });
if ((z_93753 > 70.0)) {
(void)({ const Value t242790 = p2_93755; ({ const Value t242791[] = {Value(toStr(Value((i_93765 + 1.0)))), Value((a2_93766 + (W6_93756 / 2.0))), Value(((b_93767 - (H5_93757 * 0.5)) - 0.036)), Value(0.1), TX(15454)}; invoke(t242790, NM(93), SITE(159117), t242791, uint32_t(5)); }); });
}
}
} }
{ Box* i_93768 = box(Value(0.0));
for (bool t242792 = false;; t242792 = true) { if (t242792) { i_93768 = box(i_93768->v); (i_93768->v = Value((num(i_93768->v) + 1.0)));
 } if (!({ Value t242793 = i_93768->v; less(t242793, Value(G.weeksOf_4835), 0); })) break;
{
Value u_93769 = ({ const Value t242794[] = {on13_93752, Value(({ double t242796 = G.RING2_4826; (t242796 + ({ Value t242795 = i_93768->v; (num(t242795) * G.STEP11_4827); })); })), Value(({ double t242799 = ({ double t242798 = G.RING2_4826; (t242798 + ({ Value t242797 = i_93768->v; (num(t242797) * G.STEP11_4827); })); }); (t242799 + (G.STEP11_4827 * 0.92)); }))}; call(G.st2_4818, undefined, t242794, uint32_t(3)); });
if (less(u_93769, Value(0.0), 2)) {
break;
}
double a2_93770 = (0.04 + ((Jmod(num(i_93768->v), 4.0) + 0.5) * W6_93756)); double b_93771 = ((-0.32) - ((double(i32((num(i_93768->v) / 4.0)) | i32(0.0)) + 0.5) * H5_93757)); Value q2_93772 = ({ const Value t242800[] = {Value(function(w17737, "", 1, {Value(reinterpret_cast<uint64_t>(i_93768), 0), Value(a2_93770), Value(b_93771)}, 2))}; call(G.curve4_4831, undefined, t242800, uint32_t(1)); });
Value tip3_93773 = ({ const Value t242801[] = {p2_93755, q2_93772, u_93769, TX(15455), Value(0.017)}; call(G.inked_4830, undefined, t242801, uint32_t(5)); });
if (less(u_93769, Value(1.0), 0)) {
(void)({ const Value t242802 = tip3_93773; set(self, NM(760), t242802, SITE(159118)); t242802; });
}
}
} }
double busy3_93758 = ({ Value t242809 = ({ const Value t242803[] = {on13_93752, Value((G.RING2_4826 - 0.5)), Value((G.RING2_4826 - 0.05))}; call(G.st2_4818, undefined, t242803, uint32_t(3)); }); (num(t242809) * (1.0 - num(({ const Value t242804[] = {on13_93752, Value((({ double t242806 = G.RING2_4826; (t242806 + ({ double t242805 = G.weeksOf_4835; (t242805 * G.STEP11_4827); })); }) + 0.1)), Value((({ double t242808 = G.RING2_4826; (t242808 + ({ double t242807 = G.weeksOf_4835; (t242807 * G.STEP11_4827); })); }) + 0.7))}; call(G.st2_4818, undefined, t242804, uint32_t(3)); })))); }); Value hang_93759 = listed({Value((1.035 + (0.006 * std::sin((num(T4_93748) * 0.8))))), Value((-0.78))}); Value tip2_93760 = (truthy(({ const Value t242811 = ({ const bool t242810 = (busy3_93758 > 0.0); !t242810 ? Value(t242810) : get(self, NM(760), SITE(159120)); }); !truthy(t242811) ? t242811 : Value(less(on13_93752, Value(G.RING2_4826), 1)); })) ? get(self, NM(760), SITE(159119)) : listed({Value(0.15), Value((-0.42))})); Value A3_93761 = listed({({ const Value t242812[] = {element(hang_93759, 0.0), element(tip2_93760, 0.0), Value(busy3_93758)}; call(G.mix34_4816, undefined, t242812, uint32_t(3)); }), ({ const Value t242813[] = {element(hang_93759, 1.0), element(tip2_93760, 1.0), Value(busy3_93758)}; call(G.mix34_4816, undefined, t242813, uint32_t(3)); })}); double l_93762 = 0.3; Value rot_93763 = ({ const Value t242814[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T4_93748) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_93758)}; call(G.mix34_4816, undefined, t242814, uint32_t(3)); }); Value B8_93764 = listed({Value((num(element(A3_93761, 0.0)) - (std::cos(num(rot_93763)) * l_93762))), Value((num(element(A3_93761, 1.0)) - (std::sin(num(rot_93763)) * l_93762)))});
(void)({ const Value t242815 = TX(15456); set(get(p2_93755, NM(0), SITE(159121)), NM(131), t242815, SITE(159122)); t242815; });
(void)({ const double t242816 = 0.008; set(get(p2_93755, NM(0), SITE(159123)), NM(135), Value(t242816), SITE(159124)); t242816; });
(void)({ const Value t242817 = get(p2_93755, NM(0), SITE(159125)); invoke(t242817, NM(132), SITE(159126), nullptr, uint32_t(0)); });
(void)({ const Value t242818 = get(p2_93755, NM(0), SITE(159127)); ({ const Value t242819[] = {Value(0.99), Value(0.0)}; invoke(t242818, NM(139), SITE(159128), t242819, uint32_t(2)); }); });
(void)({ const Value t242820 = get(p2_93755, NM(0), SITE(159129)); ({ Arr* t242821 = array(3); t242821->push(Value(((num(add(Value(0.99), element(B8_93764, 0.0))) / 2.0) + (0.1 * busy3_93758)))); t242821->push(Value(((num(element(B8_93764, 1.0)) / 2.0) - (0.22 * busy3_93758)))); spread(t242821, B8_93764); const Value t242821r = invoke(t242820, NM(322), SITE(159130), t242821->a, uint32_t(t242821->n)); keep(t242821); t242821r; }); });
(void)({ const Value t242822 = get(p2_93755, NM(0), SITE(159131)); invoke(t242822, NM(136), SITE(159132), nullptr, uint32_t(0)); });
(void)({ const Value t242823 = p2_93755; ({ Arr* t242824 = array(3); spread(t242824, B8_93764); t242824->push(Value(function(w17738, "", 1, {Value(l_93762)}, 2))); t242824->push(rot_93763); const Value t242824r = invoke(t242823, NM(404), SITE(159133), t242824->a, uint32_t(t242824->n)); keep(t242824); t242824r; }); });
return undefined;
}
// cross 153740
Value w17864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94207 = c[0]; Value n3_94208 = c[1]; Value u_94209 = c[2]; 
const Value t243951 = listOf(({ const Value t243950[] = {n3_94208}; call(G.cell2_4880, undefined, t243950, uint32_t(1)); })); Value x_94210 = element(t243951, 0.0); Value y_94211 = element(t243951, 1.0); Value W6_94212 = element(t243951, 2.0); Value h4_94213 = element(t243951, 3.0); double a2_94214 = (num(W6_94212) * 0.3); double b_94215 = (num(h4_94213) * 0.28);
for (Walk t243952(listed({listed({({ const Value t243954[] = {Value((num(u_94209) / 0.4))}; call(G.clamp48_4865, undefined, t243954, uint32_t(1)); }), listed({Value(({ double t243955 = (num(x_94210) - a2_94214); (t243955 + f17865(1.0, n3_94208, W6_94212)); })), ({ Value t243956 = add(y_94211, Value(b_94215)); add(t243956, Value(f17865(2.0, n3_94208, W6_94212))); })}), listed({({ Value t243957 = add(x_94210, Value(a2_94214)); add(t243957, Value(f17865(3.0, n3_94208, W6_94212))); }), Value(({ double t243958 = (num(y_94211) - b_94215); (t243958 + f17865(4.0, n3_94208, W6_94212)); }))})}), listed({({ const Value t243959[] = {Value(((num(u_94209) - 0.6) / 0.4))}; call(G.clamp48_4865, undefined, t243959, uint32_t(1)); }), listed({({ Value t243960 = add(x_94210, Value(a2_94214)); add(t243960, Value(f17865(5.0, n3_94208, W6_94212))); }), ({ Value t243961 = add(y_94211, Value(b_94215)); add(t243961, Value(f17865(6.0, n3_94208, W6_94212))); })}), listed({Value(({ double t243962 = (num(x_94210) - a2_94214); (t243962 + f17865(7.0, n3_94208, W6_94212)); })), Value(({ double t243963 = (num(y_94211) - b_94215); (t243963 + f17865(8.0, n3_94208, W6_94212)); }))})})})); t243952.next();) { const Value t243953 = listOf(t243952.now()); Value q2_94218 = element(t243953, 0.0); Value s2_94219 = element(t243953, 1.0); Value e_94220 = element(t243953, 2.0);
if (less(q2_94218, Value(0.0), 1)) {
(void)({ const Value t243964 = p_94207; ({ const Value t243965[] = {listed({s2_94219, listed({({ const Value t243966[] = {element(s2_94219, 0.0), element(e_94220, 0.0), q2_94218}; call(G.mix36_4866, undefined, t243966, uint32_t(3)); }), ({ const Value t243967[] = {element(s2_94219, 1.0), element(e_94220, 1.0), q2_94218}; call(G.mix36_4866, undefined, t243967, uint32_t(3)); })})}), TX(15601), Value(0.0042)}; invoke(t243964, NM(156), SITE(159916), t243965, uint32_t(3)); }); });
}
}
return undefined;
}
// cup 153938
Value w17893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94373 = c[0]; Value a2_94374 = c[1]; Value b_94375 = c[2]; Value lit6_94376 = c[3]; 
(void)({ const Value t244296 = p_94373; ({ const Value t244297[] = {a2_94374, b_94375, Value(function(w17894, "", 1, {b_94375, lit6_94376, self}, 2))}; invoke(t244296, NM(404), SITE(160134), t244297, uint32_t(3)); }); });
return undefined;
}
// function 155430
Value w18147(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_95094 = c.fn->held_()[0]; const Value app_95086 = c.fn->held_()[1];  Value e_95095 = c[0]; 
Value b_95096 = ({ Value t246219; t246219 = ({ const Value t246220 = get(e_95095, NM(3299), SITE(161019)); const Value t246221 = get(t246220, NM(3300), SITE(161020)); if (t246221.none()) goto L246218; ({ const Value t246222[] = {TX(15896)}; call(t246221, t246220, t246222, uint32_t(1)); }); }); L246218: t246219; });
if (truthy(({ const Value t246223 = b_95096; truthy(t246223) ? t246223 : Value(!equal(n3_95094, TX(4418))); }))) {
(void)({ Value t246225; t246225 = ({ const Value t246226 = app_95086; const Value t246227 = get(t246226, NM(3760), SITE(161021)); if (t246227.none()) goto L246224; ({ const Value t246228[] = {Value(equal(n3_95094, TX(4418)))}; call(t246227, t246226, t246228, uint32_t(1)); }); }); L246224: t246225; });
}
Value o_95097 = ({ Value t246230; t246230 = ({ const Value t246231 = get(e_95095, NM(3299), SITE(161022)); const Value t246232 = get(t246231, NM(3300), SITE(161023)); if (t246232.none()) goto L246229; ({ const Value t246233[] = {TX(15897)}; call(t246232, t246231, t246233, uint32_t(1)); }); }); L246229: t246230; });
if (truthy(({ const Value t246234 = o_95097; truthy(t246234) ? t246234 : Value(!equal(n3_95094, TX(4418))); }))) {
(void)({ Value t246236; t246236 = ({ const Value t246237 = get(G.Runs_4357, NM(907), SITE(161024)); if (t246237.none()) goto L246235; ({ const Value t246238[] = {Value((equal(n3_95094, TX(4418)) ? num(get(get(o_95097, NM(2224), SITE(161025)), NM(753), SITE(161026))) : 0.0))}; invoke(t246237, NM(2495), SITE(161027), t246238, uint32_t(1)); }); }); L246235: t246236; });
}
return undefined;
}
// function 155899
Value w18260(const Call& c) { (void)c;      
return TX(26);
}
// thumbs 155908
Value w18262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_95330 = c[0]; Value c2_95331 = c[1]; Value shift_95332 = c[2]; 
double L2_95333 = (truthy(get(c2_95331, NM(37), SITE(162054))) ? 47.0 : 3.0); double R3_95334 = (truthy(get(c2_95331, NM(37), SITE(162055))) ? 3.0 : 47.0); Value on13_95335 = element(made(SHAPE(2550), {listed({TX(1417)}), listed({TX(555), TX(1340)}), listed({TX(1340), TX(2288)}), (truthy(shift_95332) ? listed({TX(555), TX(13678)}) : listed({TX(555)}))}), n3_95330); Value up6_95336 = (truthy(({ const Value t247185 = shift_95332; !truthy(t247185) ? t247185 : Value(!truthy(get(c2_95331, NM(173), SITE(162056)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_95337 = (truthy(shift_95332) ? (truthy(get(c2_95331, NM(173), SITE(162057))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box10_95338 = Value(function(w18263, "box10", 4, {on13_95335}, 2));
return glue({TX(16051), ({ const Value t247186[] = {Value(L2_95333), listed({Value(3.0), Value(10.0)}), TX(1417), (equal(n3_95330, TX(13475)) ? TX(4533) : TX(26))}; call(box10_95338, undefined, t247186, uint32_t(4)); }), (truthy(shift_95332) ? ({ const Value t247187[] = {Value(L2_95333), up6_95336, TX(13678), TX(4405)}; call(box10_95338, undefined, t247187, uint32_t(4)); }) : TX(26)), ({ const Value t247188[] = {Value(L2_95333), br_95337, TX(555), TX(4726)}; call(box10_95338, undefined, t247188, uint32_t(4)); }), ({ const Value t247189[] = {Value(R3_95334), listed({Value(3.0), Value(10.0)}), TX(1579), TX(26)}; call(box10_95338, undefined, t247189, uint32_t(4)); }), ({ const Value t247190[] = {Value(R3_95334), listed({Value(16.0), Value(34.0)}), TX(1340), TX(4550)}; call(box10_95338, undefined, t247190, uint32_t(4)); }), TX(16052)});
}
// function 156205
Value w18325(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247585 = G.fresh3_4980; invoke(t247585, NM(492), SITE(162496), nullptr, uint32_t(0)); });
}
// rumbleAsk 157286
Value w18495(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248503[] = {TX(16464), TX(16465), listed({listed({Value(0.0), TX(16277)}), listed({Value(2.0), TX(16466)}), listed({Value(1.0), TX(16267)}), listed({Value(3.0), TX(16467)})}), get(get(G.S36_4966, NM(2222), SITE(163371)), NM(3059), SITE(163372)), (truthy(get(G.pad_5152, NM(171), SITE(163373))) ? TX(26) : call(G.RUMBLES_5111, undefined, nullptr, uint32_t(0)))}; call(G.ask_5098, undefined, t248503, uint32_t(5)); }), (truthy(({ const Value t248506 = get(G.pad_5152, NM(171), SITE(163376)); !truthy(t248506) ? t248506 : get(get(G.S36_4966, NM(2222), SITE(163377)), NM(3059), SITE(163378)); })) ? glue({TX(16468), (truthy(({ const Value t248505 = get(G.rum_5151, NM(1952), SITE(163374)); truthy(t248505) ? t248505 : Value(equal(({ const Value t248504 = G.rum_5151; invoke(t248504, NM(642), SITE(163375), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(15913), call(G.RUMBLES_5111, undefined, nullptr, uint32_t(0)), TX(15914)}) : TX(26))}) : TX(26))});
}
// road 157331
Value w18512(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t248609(G.TOUR_4089); t248609.next();) { Value k_95652 = t248609.now();
if (!truthy(({ const Value t248610 = G.SKYSET_5117; ({ const Value t248611[] = {k_95652}; invoke(t248610, NM(241), SITE(163456), t248611, uint32_t(1)); }); }))) {
(void)({ const Value t248612 = G.tour_5129; ({ const Value t248613[] = {k_95652, element(G.TOUR_4089, k_95652)}; invoke(t248612, NM(421), SITE(163457), t248613, uint32_t(2)); }); });
}
}
(void)({ const Value t248614 = G.tour_5129; invoke(t248614, NM(425), SITE(163458), nullptr, uint32_t(0)); });
return undefined;
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)f64, "shadows.js:34 lies"},
{(const void*)f109, "germanykit.js:26 l"},
{(const void*)f128, "form.js:11 line"},
{(const void*)f192, "germanydom.js:98 mast"},
{(const void*)f269, "road.js:121 place6"},
{(const void*)w275, "road.js:125 function"},
{(const void*)w336, "road.js:43 function"},
{(const void*)w466, "figure.js:142 function"},
{(const void*)f492, "figure.js:176 head"},
{(const void*)w530, "figure.js:196 book"},
{(const void*)w544, "figure.js:197 rod"},
{(const void*)w583, "figure.js:200 surf"},
{(const void*)f601, "fauna.js:180 lower2"},
{(const void*)f632, "fauna.js:276 R3"},
{(const void*)w711, "stationroom.js:83 function"},
{(const void*)w798, "restplace.js:49 function"},
{(const void*)w836, "stationlocal.js:57 function"},
{(const void*)w850, "stationlocal.js:64 function"},
{(const void*)w855, "stationlocal.js:68 n"},
{(const void*)g1027, "stationwild.js:16 function"}, {(const void*)w1027, "stationwild.js:16 function"},
{(const void*)w1080, "stationwild.js:39 function"},
{(const void*)g1106, "stationwild.js:51 function"}, {(const void*)w1106, "stationwild.js:51 function"},
{(const void*)w1158, "stationwild.js:64 function"},
{(const void*)f1172, "stationrest.js:39 resting"},
{(const void*)g1174, "stationrest.js:45 each"}, {(const void*)w1174, "stationrest.js:45 each"},
{(const void*)g1211, "stationrest.js:61 function"}, {(const void*)w1211, "stationrest.js:61 function"},
{(const void*)g1213, "stationrest.js:62 function"}, {(const void*)w1213, "stationrest.js:62 function"},
{(const void*)g1231, "stationrest.js:70 function"}, {(const void*)w1231, "stationrest.js:70 function"},
{(const void*)w1233, "stationrest.js:71 function"},
{(const void*)g1260, "stationmoonrest.js:25 function"}, {(const void*)w1260, "stationmoonrest.js:25 function"},
{(const void*)w1330, "stationmoon.js:17 function"},
{(const void*)f1398, "stationway.js:30 at11"},
{(const void*)w1437, "africabeasts.js:107 function"},
{(const void*)f1479, "carvents.js:51 wall4"},
{(const void*)w1554, "carart.js:1300 function"},
{(const void*)w1557, "carart.js:1304 function"},
{(const void*)w1663, "groundwork.js:25 function"},
{(const void*)f1795, "clouds.js:193 alone"},
{(const void*)f1855, "light.js:160 finely"},
{(const void*)f1887, "roadview.js:233 ocean"},
{(const void*)f2028, "roadview.js:569 at11"},
{(const void*)w2079, "roadview.js:644 function"},
{(const void*)f2101, "roadview.js:157 onGround"}, {(const void*)w2101, "roadview.js:157 onGround"},
{(const void*)f2146, "roadview.js:253 clearOf"}, {(const void*)w2146, "roadview.js:253 clearOf"},
{(const void*)w2253, "nevadaview.js:60 function"},
{(const void*)w2472, "africalittles.js:106 function"},
{(const void*)f2600, "asiaview.js:155 wave"},
{(const void*)f2635, "asiaplaces.js:41 dome3"},
{(const void*)f2704, "africaplaces.js:71 hut6"}, {(const void*)w2704, "africaplaces.js:71 hut6"},
{(const void*)f2747, "floridaview.js:86 out7"},
{(const void*)f2799, "floridaplaces.js:54 blackwater"},
{(const void*)f2830, "floridaplaces.js:122 p"},
{(const void*)f2855, "moonlock.js:42 stop2"},
{(const void*)w2866, "moonlock.js:59 function"},
{(const void*)w2882, "moontown.js:142 put"},
{(const void*)w2953, "mooncity.js:108 function"},
{(const void*)f3015, "mooncity.js:177 r"},
{(const void*)w3145, "moonlockview.js:108 tone"},
{(const void*)w3153, "moonlockview.js:127 function"},
{(const void*)w3188, "dreamview.js:49 function"},
{(const void*)f3321, "japantokyo.js:141 r"},
{(const void*)f3323, "japantokyo.js:143 cornershrine"},
{(const void*)f3385, "japantowns.js:15 temple"},
{(const void*)w3499, "mould.js:17 arc"},
{(const void*)f3557, "stop.js:46 h4"},
{(const void*)w3643, "form3.js:114 function"},
{(const void*)f3716, "houses.js:32 H5"},
{(const void*)f3747, "fans.js:28 frameOf"},
{(const void*)f3831, "skin.js:18 full"},
{(const void*)f4036, "traffic.js:33 eye2"},
{(const void*)w4157, "shopwrecks.js:56 function"},
{(const void*)w4182, "crash.js:135 pane8"},
{(const void*)w4225, "radio.js:22 function"},
{(const void*)w4253, "builder.js:31 function"},
{(const void*)w4350, "builder.js:69 ok"},
{(const void*)w4419, "career.js:339 phorn"},
{(const void*)f4431, "career.js:380 weekStart"},
{(const void*)w4435, "career.js:384 function"},
{(const void*)f4601, "shopcal.js:10 under9"},
{(const void*)f4661, "shoprudy.js:45 ground3"},
{(const void*)f4672, "shoprudy.js:56 planks"}, {(const void*)w4672, "shoprudy.js:56 planks"},
{(const void*)f4678, "shopmarta.js:9 plan4"}, {(const void*)w4678, "shopmarta.js:9 plan4"},
{(const void*)w4875, "shophome.js:56 function"},
{(const void*)w4883, "shophome.js:57 function"},
{(const void*)w4906, "shophome.js:68 function"},
{(const void*)f4916, "shophome.js:107 extras3"}, {(const void*)w4916, "shophome.js:107 extras3"},
{(const void*)w4962, "shopshed.js:138 function"},
{(const void*)w5004, "shopshed.js:199 at"},
{(const void*)w5231, "shopacts.js:174 function"},
{(const void*)w5248, "shopvoice.js:22 function"},
{(const void*)w5269, "shopdeal.js:66 at"},
{(const void*)w5282, "shopdeal.js:91 function"},
{(const void*)w5285, "shopdeal.js:100 function"},
{(const void*)w5312, "shopbig.js:24 at"},
{(const void*)f5330, "shopbig.js:50 party"},
{(const void*)w5390, "main.js:172 function"},
{(const void*)f5419, "main.js:398 sitIn"},
{(const void*)w5517, "noise.js:8 function"},
{(const void*)w5666, "draw.js:211 function"},
{(const void*)w5831, "dials2.js:354 live"},
{(const void*)w5839, "dials2.js:368 function"},
{(const void*)w5881, "dials.js:23 constructor"},
{(const void*)f5914, "dials.js:82 shape11"},
{(const void*)w6017, "dials.js:332 function"},
{(const void*)w6018, "dials.js:332 function"},
{(const void*)w6054, "dials.js:369 function"},
{(const void*)w6096, "dials.js:415 back"},
{(const void*)w6123, "townfolk.js:27 function"},
{(const void*)w6173, "form.js:39 bezierCurveTo"},
{(const void*)w6207, "water.js:64 function"},
{(const void*)w6228, "germanyview.js:6 lines"},
{(const void*)f6263, "germanyview.js:91 lo"},
{(const void*)w6309, "germanydom.js:7 bank"},
{(const void*)w6400, "alpsview.js:70 chairlift"},
{(const void*)w6416, "alpsview.js:79 function"},
{(const void*)w6476, "germanysights.js:6 function"},
{(const void*)w6587, "germanyland.js:41 silo"},
{(const void*)w6626, "germanyland.js:151 gate"},
{(const void*)w6659, "germanyregions.js:53 species"},
{(const void*)w6867, "roadfast.js:60 function"},
{(const void*)w6914, "roadclose.js:73 back"},
{(const void*)w6918, "roadclose.js:81 function"},
{(const void*)w6941, "roadroom.js:34 find"},
{(const void*)w6969, "roadhand.js:34 word"},
{(const void*)w7009, "traffic.js:24 function"},
{(const void*)w7025, "traffic.js:72 halt"},
{(const void*)w7032, "traffic.js:147 function"},
{(const void*)w7198, "fauna.js:272 curveTo"},
{(const void*)w7220, "roadbeasts.js:5 P6"},
{(const void*)w7320, "stationroom.js:24 function"},
{(const void*)w7325, "stationroom.js:26 function"},
{(const void*)g7327, "stationroom.js:33 pay"}, {(const void*)w7327, "stationroom.js:33 pay"},
{(const void*)w7371, "roadstop.js:123 park"},
{(const void*)w7398, "roadstop.js:177 put"},
{(const void*)g7520, "stationplays.js:97 function"}, {(const void*)w7520, "stationplays.js:97 function"},
{(const void*)w7582, "stationlife.js:17 function"},
{(const void*)w7618, "stationlife.js:92 prop"},
{(const void*)w7642, "stationlife.js:109 loop"},
{(const void*)w7777, "stationlife.js:256 case"},
{(const void*)w7809, "stationlife.js:260 kite"},
{(const void*)w7869, "roadherd.js:61 pieces"},
{(const void*)w7875, "carlines.js:66 function"},
{(const void*)w7930, "carpipes.js:18 split2"},
{(const void*)w7966, "carart.js:1319 function"},
{(const void*)f8102, "roadpaint.js:9 g"},
{(const void*)w8119, "cloudpaint.js:24 dice4"},
{(const void*)w8131, "cloudpaint.js:94 calm"},
{(const void*)w8204, "clouds.js:160 ink"},
{(const void*)f8320, "wild.js:146 side7"},
{(const void*)w8334, "weatherview.js:42 rainAt"},
{(const void*)w8426, "light.js:187 squeeze"},
{(const void*)w8427, "light.js:188 swing"},
{(const void*)w8432, "stills.js:10 under2"},
{(const void*)w8540, "alpssights.js:57 malga"},
{(const void*)f8573, "alpsvillage.js:5 mat5"}, {(const void*)w8573, "alpsvillage.js:5 mat5"},
{(const void*)w8689, "alpsregions.js:36 species"},
{(const void*)w8690, "alpsregions.js:37 function"},
{(const void*)w8715, "alpslittles.js:25 function"},
{(const void*)w8811, "nevadaview.js:33 prickly"},
{(const void*)w8843, "nevadaview.js:164 function"},
{(const void*)w8902, "nevadaview.js:270 vultures"},
{(const void*)w8911, "nevadaview.js:276 hitcher"},
{(const void*)w9016, "nevadaland.js:151 atSign"},
{(const void*)w9050, "nevadacanyon.js:12 edge3"},
{(const void*)w9075, "nevadasights.js:7 people3"},
{(const void*)w9257, "nevadalittles.js:55 guitar"},
{(const void*)w9334, "nevadalittles.js:146 drillrig"},
{(const void*)w9542, "africalittles.js:31 gnus"},
{(const void*)w9549, "africalittles.js:36 warthogs"},
{(const void*)w9643, "africaview.js:17 kopje"},
{(const void*)w9655, "africaview.js:29 waterhole"},
{(const void*)w9741, "stalls.js:18 function"},
{(const void*)w9798, "africamarket.js:33 pots"},
{(const void*)w9813, "africamarket.js:44 mats"},
{(const void*)w9979, "asiaview.js:360 fishdry"},
{(const void*)w10048, "asiaplaces.js:179 fumaroles"},
{(const void*)f10050, "asiaplaces.js:181 q2"},
{(const void*)f10150, "africaplaces.js:130 w"},
{(const void*)w10309, "asiabazaar.js:9 buyers2"},
{(const void*)f10351, "asiabazaar.js:52 r"},
{(const void*)w10377, "asiabazaar.js:81 function"},
{(const void*)w10427, "floridaview.js:9 P26"},
{(const void*)w10603, "floridaview.js:290 function"},
{(const void*)w10859, "florida.js:50 species"},
{(const void*)w10883, "florida.js:89 function"},
{(const void*)w10923, "moonplace.js:14 function"},
{(const void*)w10926, "moonplace.js:24 function"},
{(const void*)w10972, "moonstamp.js:60 sail"},
{(const void*)w11024, "moontown.js:45 sport"},
{(const void*)w11085, "moontown.js:133 landmark"},
{(const void*)w11117, "mooncity.js:27 up2"},
{(const void*)w11182, "moonlockview.js:16 base5"},
{(const void*)w11319, "dreamview.js:111 shuttlepad"},
{(const void*)w11369, "dream.js:17 function"},
{(const void*)w11393, "japankit.js:16 yukata"},
{(const void*)w11443, "japankit.js:101 higan"},
{(const void*)f11484, "japantokyo.js:35 W6"},
{(const void*)w11490, "japantokyo.js:140 oldshop"},
{(const void*)w11619, "japanplaces.js:97 rim"},
{(const void*)w11665, "japanlittles.js:60 dogwalk"},
{(const void*)w11712, "japanlittles.js:104 buskers"},
{(const void*)w11719, "japanlittles.js:110 drummers"},
{(const void*)f11770, "japancars.js:35 mat5"},
{(const void*)w11870, "stamps.js:32 again"},
{(const void*)w11880, "stamps.js:50 function"},
{(const void*)w11900, "rails.js:18 closer"},
{(const void*)w11943, "mend.js:8 function"},
{(const void*)w12008, "moon.js:25 function"},
{(const void*)w12049, "moon.js:67 function"},
{(const void*)w12205, "moon.js:155 bridge"},
{(const void*)f12207, "moon.js:155 at11"}, {(const void*)w12207, "moon.js:155 at11"},
{(const void*)w12208, "moon.js:155 function"},
{(const void*)w12211, "moon.js:155 function"},
{(const void*)w12230, "moon.js:182 function"},
{(const void*)w12332, "lineup.js:7 beams2"},
{(const void*)w12333, "lineup.js:8 word2"},
{(const void*)w12352, "loose.js:29 tail"},
{(const void*)f12413, "scene.js:71 stopAt"},
{(const void*)w12437, "scene.js:91 function"},
{(const void*)w12441, "scene.js:91 function"},
{(const void*)w12644, "solid.js:5 line4"},
{(const void*)w12874, "traffic.js:429 first"},
{(const void*)w12983, "traffic.js:618 first"},
{(const void*)w13316, "icons.js:15 function"},
{(const void*)w13375, "icons.js:617 front"},
{(const void*)w13435, "cars3.js:424 front"},
{(const void*)w13486, "groupc.js:5 bulb"},
{(const void*)w13525, "hoods.js:32 draw"},
{(const void*)w13774, "fall.js:15 function"},
{(const void*)w13787, "view.js:6 function"},
{(const void*)w13800, "view.js:22 wire"},
{(const void*)w13899, "clocks.js:115 on"},
{(const void*)w13950, "clocks.js:269 function"},
{(const void*)f14037, "street.js:12 c2"},
{(const void*)w14167, "shopwrecks.js:1 field"},
{(const void*)w14273, "shopthings.js:54 function"},
{(const void*)w14404, "scene.js:15 clamp18"},
{(const void*)w14616, "crash.js:95 function"},
{(const void*)w14624, "crash.js:120 function"},
{(const void*)w14642, "ride.js:19 up"},
{(const void*)w14708, "profile.js:3 all4"},
{(const void*)w14812, "crowd.js:104 stalled"},
{(const void*)f14833, "crowd.js:203 ease25"},
{(const void*)w14916, "surroundlife.js:23 function"},
{(const void*)w14928, "surroundlife.js:35 function"},
{(const void*)w15047, "surroundlife.js:161 function"},
{(const void*)w15062, "surroundlife.js:176 function"},
{(const void*)w15104, "surroundlife.js:209 function"},
{(const void*)w15148, "surround.js:56 function"},
{(const void*)w15205, "surround.js:116 function"},
{(const void*)w15233, "surround.js:146 function"},
{(const void*)w15257, "surround.js:164 function"},
{(const void*)w15332, "surround.js:262 function"},
{(const void*)w15399, "station.js:127 function"},
{(const void*)w15449, "station.js:213 function"},
{(const void*)w15549, "announcer.js:87 function"},
{(const void*)w15550, "announcer.js:87 function"},
{(const void*)w15618, "stage.js:164 paint"},
{(const void*)w15657, "roaddock.js:20 function"},
{(const void*)w15743, "tour.js:150 paint"},
{(const void*)w15786, "pad.js:24 raw"},
{(const void*)w15870, "career.js:192 has6"},
{(const void*)w16154, "career.js:641 partsText"},
{(const void*)w16157, "career.js:660 otherBuilder"},
{(const void*)w16221, "career.js:907 road"},
{(const void*)w16332, "careerrun.js:25 race"},
{(const void*)w16351, "careerrun.js:52 function"},
{(const void*)w16365, "careerrun.js:84 title"},
{(const void*)w16393, "shoprudy.js:6 function"},
{(const void*)w16435, "shopmarta.js:1 LIVE"},
{(const void*)w16468, "shopmarta.js:34 function"},
{(const void*)w16536, "shopollie.js:1 stands"},
{(const void*)w16685, "shopollie.js:183 at"},
{(const void*)w16840, "shophome.js:88 function"},
{(const void*)w16939, "shopshed.js:5 things"},
{(const void*)w16970, "shopshed.js:59 function"},
{(const void*)w17096, "shoplines.js:37 function"},
{(const void*)w17098, "shoplife.js:4 S23"},
{(const void*)w17183, "shoplife.js:42 at"},
{(const void*)g17280, "shopsound.js:32 some2"}, {(const void*)w17280, "shopsound.js:32 some2"},
{(const void*)w17306, "shop.js:14 readable"},
{(const void*)w17518, "shopbig.js:9 spot5"},
{(const void*)w17539, "shopbig.js:63 play"},
{(const void*)w17553, "shopfilm.js:37 tick"},
{(const void*)w17736, "firstevening.js:146 function"},
{(const void*)w17864, "lastweek.js:48 cross"},
{(const void*)w17893, "lastweek.js:92 cup"},
{(const void*)w18147, "careerview.js:71 function"},
{(const void*)w18260, "careerview.js:207 function"},
{(const void*)w18262, "careerview.js:215 thumbs"},
{(const void*)w18325, "main.js:79 function"},
{(const void*)w18495, "main.js:317 rumbleAsk"},
{(const void*)w18512, "main.js:334 road"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
