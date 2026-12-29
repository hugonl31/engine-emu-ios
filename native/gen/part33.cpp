#include "game.hpp"
// function 7523
Value w49(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_6508 = num(c.fn->held_()[0]); Box* j_6510 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_6513 = num(c.fn->held_()[2]);  Value e_6514 = c[0]; 
return ({ const Value t424[] = {add(Value(seed2_6508), e_6514), j_6510->v, Value(k_6513)}; call(G.hash_29, undefined, t424, uint32_t(3)); });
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
// function 16551
Value w250(const Call& c) { (void)c;     Value q2_8249 = c[0]; 
return Value((((equal(get(q2_8249, NM(9), SITE(2424)), TX(42)) || equal(get(q2_8249, NM(9), SITE(2425)), TX(41))) || equal(get(q2_8249, NM(9), SITE(2426)), TX(43))) || equal(get(q2_8249, NM(9), SITE(2427)), TX(160))));
}
// bend3 16784
Value f268(Value q2_8476, Value arcs_8350, Value want_8351) { Globals& G = *now_; 
double a2_8477 = (-1.0); Value b_8478 = lengthOf(arcs_8350, SITE(2728));
while ((({ Value t4303 = b_8478; (num(t4303) - a2_8477); }) > 1.0)) {
{
double h4_8485 = double(i32(num(({ double t4304 = a2_8477; add(Value(t4304), b_8478); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_8350, h4_8485), NM(0), SITE(2729)), q2_8476, 2)) {
(void)(a2_8477 = h4_8485);
} else {
(void)(b_8478 = Value(h4_8485));
}
}
}
if ((a2_8477 < 0.0)) {
return listed({Value(0.0), element(want_8351, 0.0)});
}
Value o_8479 = element(arcs_8350, a2_8477); double u_8480 = (num(q2_8476) - num(get(o_8479, NM(0), SITE(2730))));
if (less(Value(u_8480), get(o_8479, NM(11), SITE(2731)), 3)) {
return listed({Value(0.0), ({ Value t4308 = ({ Value t4305 = element(want_8351, 0.0); add(t4305, get(o_8479, NM(407), SITE(2732))); }); add(t4308, Value(({ Value t4307 = get(o_8479, NM(107), SITE(2733)); (num(t4307) * ({ Value t4306 = get(o_8479, NM(11), SITE(2734)); (num(t4306) - num(get(o_8479, NM(406), SITE(2735)))); })); }))); })});
}
double end_8481 = (u_8480 - ({ Value t4309 = get(o_8479, NM(11), SITE(2736)); (num(t4309) - num(get(o_8479, NM(406), SITE(2737)))); })); double v_8482 = Jmin(u_8480, ({ Value t4310 = get(o_8479, NM(11), SITE(2738)); (num(t4310) - num(get(o_8479, NM(406), SITE(2739)))); })); double into2_8483 = (less(Value(v_8482), get(o_8479, NM(406), SITE(2743)), 0) ? ({ Value t4312 = get(o_8479, NM(406), SITE(2740)); (num(t4312) * num(({ const Value t4311[] = {Value((v_8482 / num(get(o_8479, NM(406), SITE(2741)))))}; call(G.area2_512, undefined, t4311, uint32_t(1)); }))); }) : (v_8482 - (num(get(o_8479, NM(406), SITE(2742))) / 2.0))); double away3_8484 = ((end_8481 > 0.0) ? (end_8481 - ({ Value t4314 = get(o_8479, NM(406), SITE(2744)); (num(t4314) * num(({ const Value t4313[] = {Value((end_8481 / num(get(o_8479, NM(406), SITE(2745)))))}; call(G.area2_512, undefined, t4313, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t4317 = get(o_8479, NM(107), SITE(2746)); (num(t4317) * num((less(Value(u_8480), get(o_8479, NM(406), SITE(2749)), 0) ? ({ const Value t4315[] = {Value((u_8480 / num(get(o_8479, NM(406), SITE(2747)))))}; call(G.S_27, undefined, t4315, uint32_t(1)); }) : Value(((end_8481 > 0.0) ? (1.0 - num(({ const Value t4316[] = {Value((end_8481 / num(get(o_8479, NM(406), SITE(2748)))))}; call(G.S_27, undefined, t4316, uint32_t(1)); }))) : 1.0))))); })), ({ Value t4319 = ({ Value t4318 = element(want_8351, 0.0); add(t4318, get(o_8479, NM(407), SITE(2750))); }); add(t4319, Value((num(get(o_8479, NM(107), SITE(2751))) * (into2_8483 + away3_8484)))); })});
}
Value w268(const Call& c) { (void)c; const Value arcs_8350 = c.fn->held_()[0]; const Value want_8351 = c.fn->held_()[1]; return Value(f268(c[0], arcs_8350, want_8351)); }
// manners 18700
Value f445(Value land_9336) { Globals& G = *now_; 
Value T4_9337 = get(land_9336, NM(555), SITE(4007)); Value D9_9338 = ({ const Value t5881 = ({ Value t5880 = G.PLACES2_613; element(t5880, get(T4_9337, NM(556), SITE(4008))); }); truthy(t5881) ? t5881 : get(G.PLACES2_613, NM(511), SITE(4009)); }); Value out7_9339 = ({ Obj* t5882 = object(2); copyInto(t5882, D9_9338); copyInto(t5882, T4_9337); Value{t5882}; });
for (Walk t5883(listed({TX(293), TX(294), TX(295), TX(296), TX(297), TX(298)})); t5883.next();) { Value k_9340 = t5883.now();
if (truthy(({ const Value t5884 = element(D9_9338, k_9340); !truthy(t5884) ? t5884 : Value(!equal(element(T4_9337, k_9340), null)); }))) {
(void)({ const Value t5886 = ({ Obj* t5885 = object(2); copyInto(t5885, element(D9_9338, k_9340)); copyInto(t5885, element(T4_9337, k_9340)); Value{t5885}; }); put(out7_9339, k_9340, t5886); t5886; });
}
}
if (truthy(({ const Value t5887 = get(out7_9339, NM(557), SITE(4010)); !truthy(t5887) ? t5887 : get(out7_9339, NM(558), SITE(4011)); }))) {
{
Value C3_9341 = get(out7_9339, NM(558), SITE(4012)); Value mix38_9342 = Value(object());
for (Keys t5888(get(out7_9339, NM(557), SITE(4013))); t5888.next();) { Value k_9343 = t5888.now();
{
Value l_9344 = ({ const Value t5889 = element(get(out7_9339, NM(557), SITE(4014)), k_9343); ({ const Value t5890[] = {Value(function(w446, "", 1, {}, 2))}; invoke(t5889, NM(4), SITE(4015), t5890, uint32_t(1)); }); }); Value all6_9345 = ({ const Value t5891 = l_9344; ({ const Value t5892[] = {Value(function(w447, "", 2, {}, 2)), Value(0.0)}; invoke(t5891, NM(473), SITE(4016), t5892, uint32_t(2)); }); }); Value q2_9346 = (equal(k_9343, TX(162)) ? get(C3_9341, NM(390), SITE(4017)) : (equal(k_9343, TX(97)) ? Value((num(get(C3_9341, NM(14), SITE(4018))) * 0.5)) : get(C3_9341, NM(14), SITE(4019))));
(void)({ const Value t5895 = ({ Arr* t5893 = array(2); spread(t5893, l_9344); t5893->push(listed({TX(299), Value(({ double t5894 = (num(all6_9345) * num(q2_9346)); (t5894 / (1.0 - num(q2_9346))); })), Value((equal(k_9343, TX(162)) ? 0.82 : 0.93))})); Value{t5893}; }); put(mix38_9342, k_9343, t5895); t5895; });
}
}
(void)({ const Value t5896 = mix38_9342; set(out7_9339, NM(557), t5896, SITE(4020)); t5896; });
}
}
if (!truthy(get(land_9336, NM(445), SITE(4021)))) {
{
(void)({ const Value t5898 = ({ const Value t5897 = get(T4_9337, NM(559), SITE(4022)); truthy(t5897) ? t5897 : null; }); set(out7_9339, NM(559), t5898, SITE(4023)); t5898; });
(void)({ const Value t5899 = null; set(out7_9339, NM(560), t5899, SITE(4024)); t5899; });
}
}
return out7_9339;
}
// high 21573
double f462(double a2_9539, double b_9540, double v_9541, Value gap3_9542) { Globals& G = *now_; if (missing(gap3_9542)) gap3_9542 = Value(0.55); 
if ((a2_9539 < 2.0)) {
return 0.0;
}
Value w_9543 = add(add(gap3_9542, Value(0.9)), Value((0.1 * a2_9539))); double u_9544 = Jmax(0.0, (v_9541 - (0.035 * a2_9539)));
return (({ double t6320 = (num(({ const Value t6319[] = {Value(a2_9539), Value(2.0), Value(34.0)}; call(G.ease_28, undefined, t6319, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_9539 - 34.0))) / 95.0))); (t6320 * std::exp((((-b_9540) * b_9540) / (num(w_9543) * num(w_9543))))); }) * std::exp((((-u_9544) * u_9544) / (0.3 + ((0.0016 * a2_9539) * a2_9539)))));
}
// hand5 21895
Value f468(Value q2_9648, Value d_9649, Value S37_9610) { 
return listed({({ Value t6603 = element(S37_9610, 0.0); add(t6603, element(({ const Value t6602 = q2_9648; truthy(t6602) ? t6602 : d_9649; }), 0.0)); }), ({ Value t6605 = element(S37_9610, 1.0); add(t6605, element(({ const Value t6604 = q2_9648; truthy(t6604) ? t6604 : d_9649; }), 1.0)); })});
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
// pretzel 22321
Value w507(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_9742 = c.fn->held_()[0]; const Value c2_9739 = c.fn->held_()[1]; const Value x_9750 = c.fn->held_()[2]; const Value y_9751 = c.fn->held_()[3];   
(void)({ const Value t7013 = ({ const Value t7012[] = {TX(335)}; call(tint4_9742, undefined, t7012, uint32_t(1)); }); set(c2_9739, NM(131), t7013, SITE(4800)); t7013; });
(void)({ const double t7014 = 0.035; set(c2_9739, NM(135), Value(t7014), SITE(4801)); t7014; });
(void)({ const Value t7015 = c2_9739; invoke(t7015, NM(132), SITE(4802), nullptr, uint32_t(0)); });
(void)({ const Value t7016 = c2_9739; ({ const Value t7017[] = {add(x_9750, Value(0.03)), add(y_9751, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU14_667)}; invoke(t7016, NM(146), SITE(4803), t7017, uint32_t(5)); }); });
(void)({ const Value t7018 = c2_9739; ({ const Value t7019[] = {Value((num(x_9750) - 0.02)), add(y_9751, Value(0.03))}; invoke(t7018, NM(139), SITE(4804), t7019, uint32_t(2)); }); });
(void)({ const Value t7020 = c2_9739; ({ const Value t7021[] = {add(x_9750, Value(0.08)), add(y_9751, Value(0.1))}; invoke(t7020, NM(138), SITE(4805), t7021, uint32_t(2)); }); });
(void)({ const Value t7022 = c2_9739; invoke(t7022, NM(136), SITE(4806), nullptr, uint32_t(0)); });
return undefined;
}
// see 26789
Value w740(const Call& c) { (void)c;   const Value PX_11131 = c.fn->held_()[0]; const Value i_11125 = c.fn->held_()[1]; const Value z_11138 = c.fn->held_()[2]; const Value K_11124 = c.fn->held_()[3];  Value a2_11143 = c[0]; Value b_11144 = c[1]; 
return Value((({ Value t11925 = ({ const Value t11924[] = {add(get(i_11125, NM(81), SITE(7651)), b_11144), z_11138}; call(PX_11131, undefined, t11924, uint32_t(2)); }); less(t11925, Value((num(get(get(K_11124, NM(204), SITE(7652)), NM(0), SITE(7653))) - 5.0)), 1); }) && ({ Value t11927 = ({ const Value t11926[] = {add(get(i_11125, NM(81), SITE(7654)), a2_11143), z_11138}; call(PX_11131, undefined, t11926, uint32_t(2)); }); less(t11927, add(get(K_11124, NM(264), SITE(7655)), Value(5.0)), 0); })));
}
// function 27693
Value w809(const Call& c) { (void)c;     Value v_11480 = c[0]; 
return Value((num(v_11480) * 0.82));
}
// function 28223
static Sleeper g856(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11630 = c[0]; 
Value o_11631 = ({ const Value t13505 = S37_11630; ({ const Value t13506[] = {TX(653), ({ const Value t13507 = S37_11630; ({ const Value t13508[] = {TX(35), TX(32)}; invoke(t13507, NM(887), SITE(8589), t13508, uint32_t(2)); }); })}; invoke(t13505, NM(888), SITE(8590), t13506, uint32_t(2)); }); }); Value d_11632 = ({ const Value t13509 = S37_11630; ({ const Value t13510[] = {TX(937), o_11631, made(SHAPE(181), {TX(666), TX(938), Value(1.45)})}; invoke(t13509, NM(889), SITE(8591), t13510, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13511 = o_11631; ({ const Value t13512[] = {get(S37_11630, NM(0), SITE(8592)), get(S37_11630, NM(74), SITE(8593))}; invoke(t13511, NM(886), SITE(8594), t13512, uint32_t(2)); }); })});
(void)({ const Value t13513[] = {S37_11630, d_11632, Value((-14.0))}; call(G.bark_942, undefined, t13513, uint32_t(3)); });
(void)({ const bool t13514 = true; set(d_11632, NM(891), Value(t13514), SITE(8595)); t13514; });
(void)({ const bool t13515 = true; set(d_11632, NM(730), Value(t13515), SITE(8596)); t13515; });
Value k_11633 = ({ const Value t13516[] = {S37_11630, listed({TX(925), TX(702)}), Value(2.0), TX(32), Value(0.7)}; call(G.group_920, undefined, t13516, uint32_t(5)); });
(void)(co_await Each{({ const Value t13517 = S37_11630; ({ Arr* t13518 = array(1); spread(t13518, ({ const Value t13519 = k_11633; ({ const Value t13520[] = {Value(function(w857, "", 2, {d_11632, S37_11630}, 2))}; invoke(t13519, NM(41), SITE(8597), t13520, uint32_t(1)); }); })); const Value t13518r = invoke(t13517, NM(232), SITE(8598), t13518->a, uint32_t(t13518->n)); keep(t13518); t13518r; }); })});
(void)({ const Value t13521 = k_11633; ({ const Value t13522[] = {Value(function(w858, "", 1, {}, 2))}; invoke(t13521, NM(12), SITE(8599), t13522, uint32_t(1)); }); });
(void)({ const Value t13523 = S37_11630; ({ const Value t13524[] = {TX(939), Value((-18.0)), element(k_11633, 0.0)}; invoke(t13523, NM(870), SITE(8600), t13524, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13525 = S37_11630; ({ Arr* t13526 = array(1); spread(t13526, ({ const Value t13527 = k_11633; ({ const Value t13528[] = {Value(function(w859, "", 1, {S37_11630}, 2))}; invoke(t13527, NM(41), SITE(8601), t13528, uint32_t(1)); }); })); const Value t13526r = invoke(t13525, NM(232), SITE(8602), t13526->a, uint32_t(t13526->n)); keep(t13526); t13526r; }); })});
(void)({ const bool t13529 = false; set(d_11632, NM(730), Value(t13529), SITE(8603)); t13529; });
(void)({ const bool t13530 = false; set(d_11632, NM(891), Value(t13530), SITE(8604)); t13530; });
(void)(co_await Each{({ const Value t13531 = S37_11630; ({ Arr* t13532 = array(1); spread(t13532, ({ const Value t13533 = k_11633; ({ const Value t13534[] = {Value(function(w860, "", 1, {}, 2))}; invoke(t13533, NM(41), SITE(8605), t13534, uint32_t(1)); }); })); const Value t13532r = invoke(t13531, NM(232), SITE(8606), t13532->a, uint32_t(t13532->n)); keep(t13532); t13532r; }); })});
(void)({ const Value t13535 = S37_11630; ({ const Value t13536[] = {({ const Value t13537 = element(k_11633, 0.0); ({ const Value t13538[] = {Value(1.0)}; invoke(t13537, NM(892), SITE(8607), t13538, uint32_t(1)); }); })}; invoke(t13535, NM(283), SITE(8608), t13536, uint32_t(1)); }); });
(void)({ const Value t13539 = S37_11630; ({ const Value t13540[] = {({ const Value t13541 = element(k_11633, 1.0); ({ const Value t13542[] = {Value(1.0)}; invoke(t13541, NM(892), SITE(8609), t13542, uint32_t(1)); }); })}; invoke(t13539, NM(283), SITE(8610), t13540, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13543 = o_11631; ({ const Value t13544[] = {Value((-1.0))}; invoke(t13543, NM(892), SITE(8611), t13544, uint32_t(1)); }); })});
co_return undefined;
}
Value w856(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g856(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28308
Value w878(const Call& c) { (void)c;     Value a2_11672 = c[0]; 
return ({ const Value t13718 = a2_11672; ({ const Value t13719[] = {TX(889), Value(2.5)}; invoke(t13718, NM(890), SITE(8724), t13719, uint32_t(2)); }); });
}
// function 28397
Value w893(const Call& c) { (void)c;     Value b_11702 = c[0]; 
return Value(({ const double t13916 = (-1.0); set(b_11702, NM(85), Value(t13916), SITE(8857)); t13916; }));
}
// function 28502
Value w908(const Call& c) { (void)c;     Value S37_11728 = c[0]; 
return ({ Obj* t14122 = object(5); copyInto(t14122, ({ const Value t14123 = S37_11728; ({ const Value t14124[] = {TX(699)}; invoke(t14123, NM(877), SITE(8999), t14124, uint32_t(1)); }); })); t14122->put(NM(113), Value(1.0)); t14122->put(NM(112), Value(1.0)); t14122->put(NM(123), Value((truthy(({ const Value t14125 = S37_11728; ({ const Value t14126[] = {Value(0.5)}; invoke(t14125, NM(571), SITE(9000), t14126, uint32_t(1)); }); })) ? 1.0 : 0.0))); t14122->put(NM(104), TX(983)); Value{t14122}; });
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
// function 30018
Value w1111(const Call& c) { (void)c;   const Value S37_12183 = c.fn->held_()[0]; const Value s2_12184 = c.fn->held_()[1];  Value a2_12190 = c[0]; Value i_12191 = c[1]; 
return ({ const Value t17494 = a2_12190; ({ const Value t17495[] = {({ Value t17496 = get(S37_12183, NM(0), SITE(11284)); add(t17496, Value((num(s2_12184) * (num(i_12191) * 0.9)))); }), get(S37_12183, NM(74), SITE(11285))}; invoke(t17494, NM(886), SITE(11286), t17495, uint32_t(2)); }); });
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
// function 33202
Value w1357(const Call& c) { (void)c;     Value a2_12891 = c[0]; 
(void)({ const Value t22021 = ({ 0.0; undefined; }); set(a2_12891, NM(10), t22021, SITE(14247)); t22021; });
(void)({ const Value t22022 = a2_12891; const Value t22024 = get(t22022, NM(0), SITE(14248)); const double t22025 = (num(t22024) - 1.0); set(t22022, NM(0), Value(t22025), SITE(14249)); t22025; });
return undefined;
}
// function 33236
Value w1369(const Call& c) { (void)c;     Value a2_12910 = c[0]; 
return ({ const Value t22087 = a2_12910; ({ const Value t22088[] = {Value(1.0)}; invoke(t22087, NM(892), SITE(14288), t22088, uint32_t(1)); }); });
}
// function 33267
Value w1373(const Call& c) { (void)c;     Value a2_12928 = c[0]; 
return ({ const Value t22171 = a2_12928; ({ const Value t22172[] = {TX(770), Value(3.0)}; invoke(t22171, NM(890), SITE(14343), t22172, uint32_t(2)); }); });
}
// spline 40644
Value f1493(Value p_13835, Value q2_13836, Value ring5_13837) { Globals& G = *now_; 
double n3_13838 = (num(lengthOf(q2_13836, SITE(15909))) - 1.0); Value h4_13839 = Value(array());
{ double i_13840 = 0.0;
for (; (i_13840 < n3_13838); (i_13840 = (i_13840 + 1.0))) {
(void)({ const Value t24244 = h4_13839; ({ const Value t24245[] = {Value(({ const double t24249 = Jpow(({ double t24248 = ({ Value t24246 = get(element(q2_13836, (i_13840 + 1.0)), NM(0), SITE(15910)); (num(t24246) - num(get(element(q2_13836, i_13840), NM(0), SITE(15911)))); }); Jhypot(t24248, ({ Value t24247 = get(element(q2_13836, (i_13840 + 1.0)), NM(33), SITE(15912)); (num(t24247) - num(get(element(q2_13836, i_13840), NM(33), SITE(15913)))); })); }), 0.7); truthy(t24249) ? t24249 : 0.000001; }))}; invoke(t24244, NM(5), SITE(15914), t24245, uint32_t(1)); }); });
} }
if (truthy(ring5_13837)) {
{
double k_13841 = Jmin(3.0, n3_13838); Value a2_13842 = Value(array());
{ double i_13843 = (-k_13841);
for (; (i_13843 <= (n3_13838 + k_13841)); (i_13843 = (i_13843 + 1.0))) {
(void)({ const Value t24251 = a2_13842; ({ const Value t24252[] = {element(q2_13836, Jmod((i_13843 + (n3_13838 * 4.0)), n3_13838))}; invoke(t24251, NM(5), SITE(15915), t24252, uint32_t(1)); }); });
} }
(void)({ const Value t24253 = G.spline_5384; ({ const Value t24254[] = {p_13835, a2_13842, Value(k_13841), Value((n3_13838 + k_13841))}; invoke(t24253, NM(425), SITE(15916), t24254, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t24255 = G.spline_5384; ({ const Value t24256[] = {p_13835, q2_13836, Value(0.0), Value(n3_13838), h4_13839}; invoke(t24255, NM(425), SITE(15917), t24256, uint32_t(5)); }); });
return undefined;
}
Value w1493(const Call& c) { (void)c;  return Value(f1493(c[0], c[1], c[2])); }
// closePath 40907
Value w1523(const Call& c) { (void)c;   const Value o_14066 = c.fn->held_()[0];   
return ({ const Value t24678 = o_14066; invoke(t24678, NM(137), SITE(16197), nullptr, uint32_t(0)); });
}
// at11 41126
Value f1534(double i_14175, Value P14_14167, Value n3_14168) { 
return element(P14_14167, Jmax(0.0, Jmin((num(n3_14168) - 1.0), i_14175)));
}
// function 41129
Value w1535(const Call& c) { (void)c;   const Value b_14180 = c.fn->held_()[0]; const Value c2_14181 = c.fn->held_()[1]; const Value a2_14179 = c.fn->held_()[2]; const double t_14178 = num(c.fn->held_()[3]); const Value d_14182 = c.fn->held_()[4];  Value j_14183 = c[0]; 
return Value((0.5 * ({ double t24856 = ({ double t24852 = ({ double t24848 = (2.0 * num(element(b_14180, j_14183))); (t24848 + (({ Value t24847 = element(c2_14181, j_14183); (num(t24847) - num(element(a2_14179, j_14183))); }) * t_14178)); }); (t24852 + ((({ double t24851 = ({ double t24850 = ({ double t24849 = (2.0 * num(element(a2_14179, j_14183))); (t24849 - (5.0 * num(element(b_14180, j_14183)))); }); (t24850 + (4.0 * num(element(c2_14181, j_14183)))); }); (t24851 - num(element(d_14182, j_14183))); }) * t_14178) * t_14178)); }); (t24856 + (num(({ double t24855 = ({ double t24854 = ({ double t24853 = (3.0 * num(element(b_14180, j_14183))); (t24853 - num(element(a2_14179, j_14183))); }); (t24854 - (3.0 * num(element(c2_14181, j_14183)))); }); add(Value(t24855), element(d_14182, j_14183)); })) * Jpow(t_14178, 3.0))); })));
}
// col 43642
Value f1670(Value q2_15077, Value K_15049) { Globals& G = *now_; 
return ({ const Value t27352[] = {K_15049, q2_15077}; call(G.tarCol_1176, undefined, t27352, uint32_t(2)); });
}
// mine4 43919
bool f1727(Value q2_15372, Value K0_15369, Value S37_15269) { 
return ((equal(f1709(q2_15372, S37_15269), K0_15369) && less(get(q2_15372, NM(523), SITE(18365)), Value(0.4), 1)) && less(get(q2_15372, NM(480), SITE(18366)), Value(0.4), 0));
}
// in1 43939
double f1734(Value q2_15395) { Globals& G = *now_; 
return (({ double t27751 = G.OURS_33; (t27751 + ({ double t27750 = G.LANE_32; (t27750 * (num(get(q2_15395, NM(86), SITE(18369))) - 0.5)); })); }) - 0.15);
}
// one7 45840
Value f1800(Value q2_16334, Value n3_16335, Value z_16301, Value f3_16194, Value dz_16195, Value r_16296, double id_16320, double seed2_16321, Value stay_16208, Value X_16318, double m3_16302, Value carX_16201, double at11_16315, double dr_16306, Value s2_16196, double come_16319, Value yh_16193, Value box10_16190, double soon2_16213, Value right_16191, Value here3_16199, double clear_16206, Value L2_16189, Value H5_16202, Value K_16187, Value cx_16204, Value rain2_16207, Box* SPOT2_16222, Box* drawn_16217, Value time_16198, Value c2_16188) { 
Value Z5_16336 = add(z_16301, element(q2_16334, 2.0)); double M6_16337 = (num(f3_16194) / num(add(Z5_16336, dz_16195)));
(void)({ Value t29332 = element(q2_16334, 0.0); double t29333 = (id_16320 + (num(add(n3_16335, Value(1.0))) * 100000000.0)); double t29334 = (seed2_16321 + (17.0 * num(add(n3_16335, Value(1.0))))); Value t29335 = (truthy(stay_16208) ? add(X_16318, Value((num(element(q2_16334, 1.0)) * m3_16302))) : add(carX_16201, Value((((num(add(Value(at11_16315), element(q2_16334, 1.0))) - dr_16306) - num(s2_16196)) * M6_16337)))); Value t29336 = element(q2_16334, 3.0); Value t29337 = element(q2_16334, 4.0); Value t29338 = element(q2_16334, 5.0); f1797(r_16296, t29332, t29333, t29334, Z5_16336, M6_16337, t29335, t29336, t29337, t29338, come_16319, Value(({ Value t29331 = element(q2_16334, 6.0); (num(t29331) * num(get(r_16296, NM(1201), SITE(19153)))); })), undefined, undefined, undefined, f3_16194, yh_16193, dz_16195, box10_16190, soon2_16213, right_16191, here3_16199, clear_16206, L2_16189, H5_16202, K_16187, cx_16204, stay_16208, rain2_16207, carX_16201, SPOT2_16222, drawn_16217, time_16198, c2_16188); });
return undefined;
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
// to 50843
Value f1908(double u_17655, double v2_17656, Value X_17649, double l_17651, Value x02_17644, Box* SP_17188, double N8_17643, Box* c2_17093, Box* Y_17245, Box* i_17646) { Globals& G = *now_; 
Value x_17657 = add(X_17649, Value((l_17651 * u_17655))); Value j2_17658 = ({ const Value t32666[] = {Value(({ double t32667 = (num(x_17657) - num(x02_17644)); (t32667 / num(SP_17188->v)); })), Value(0.0), Value((N8_17643 - 1.001))}; call(G.clamp_25, undefined, t32666, uint32_t(3)); }); double a2_17659 = std::floor(num(j2_17658));
(void)({ const Value t32668 = c2_17093->v; ({ const Value t32669[] = {x_17657, Value(({ Value t32671 = add(element(Y_17245->v, i_17646->v), Value((l_17651 * v2_17656))); Jmax(num(t32671), num(add(({ const Value t32670[] = {element(Y_17245->v, a2_17659), element(Y_17245->v, (a2_17659 + 1.0)), Value((num(j2_17658) - a2_17659))}; call(G.mix_26, undefined, t32670, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t32668, NM(138), SITE(21195), t32669, uint32_t(2)); }); });
return undefined;
}
// function 51136
Value w1930(const Call& c) { (void)c;     Value a2_17812 = c[0]; Value q2_17813 = c[1]; 
return Value(Jmax(num(a2_17812), num(lengthOf(get(q2_17813, NM(175), SITE(21473)), SITE(21474)))));
}
// zf 52554
Value f2012(Value X_18491, Value world_17095) { 
return add(f2137(X_18491, world_17095), Value(0.75));
}
// function 52573
Value w2019(const Call& c) { (void)c;     Value q2_18504 = c[0]; 
return Value(less(element(q2_18504, 1.0), Value(1.0), 1));
}
// guards 52600
Value f2020(Value world_17095, Box* land_17111, Box* X02_17221, Box* X12_17222, Value rail2_17310, Box* f3_17114, Box* dz_17106, Box* smear_17187, Box* PX_17125, Box* PY_17126, Box* c2_17093, Box* along3_17294, Box* L2_17146, Box* pale2_17181, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { 
Value zf_18512 = Value(function(w2021, "zf", 1, {world_17095}, 2));
for (Walk t35210(({ const Value t35211 = get(land_17111->v, NM(77), SITE(22666)); ({ const Value t35212[] = {Value((num(X02_17221->v) - 20.0)), add(X12_17222->v, Value(20.0)), Value((-1.0))}; invoke(t35211, NM(1423), SITE(22667), t35212, uint32_t(3)); }); })); t35210.next();) { Value g_18515 = t35210.now();
if (truthy(get(g_18515, NM(9), SITE(22668)))) { (void)f2022(g_18515, zf_18512, X02_17221, X12_17222, f3_17114, dz_17106, smear_17187, PX_17125, PY_17126, world_17095, c2_17093, along3_17294, L2_17146, carX_17120, s2_17116, yh_17122, H0_17119);
 } else { (void)({ Value t35213 = get(g_18515, NM(100), SITE(22669)); Value t35214 = get(g_18515, NM(169), SITE(22670)); f2034(t35213, t35214, zf_18512, Value(0.75), Value(1.0), get(g_18515, NM(603), SITE(22671)), X02_17221, X12_17222, f3_17114, dz_17106, c2_17093, along3_17294, PX_17125, PY_17126, world_17095, L2_17146, pale2_17181, smear_17187, carX_17120, s2_17116, yh_17122, H0_17119); });
 }
}
return undefined;
}
// function 50415
Value w2152(const Call& c) { (void)c;   Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17095 = c.fn->held_()[1]; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17094 = c.fn->held_()[4]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_19256 = c[0]; 
Value X_19257 = ({ Value t36964 = get(i_19256, NM(81), SITE(23691)); f2094(t36964, get(i_19256, NM(74), SITE(23692)), carX_17120, s2_17116, f3_17114, dz_17106); }); double far6_19258 = Jmax(260.0, ({ double t36969 = (num(add(Value(150.0), ({ const Value t36968 = ({ Value t36966; t36966 = ({ const Value t36967 = get(get(world_17095, NM(62), SITE(23693)), NM(1460), SITE(23694)); if (t36967.none()) goto L36965; element(t36967, get(i_19256, NM(140), SITE(23695))); }); L36965: t36966; }); truthy(t36968) ? t36968 : Value(0.0); }))) * num(f3_17114->v)); (t36969 / num(add(get(i_19256, NM(74), SITE(23696)), dz_17106->v))); }));
return Value(((less(X_19257, Value((num(get(box10_17094, NM(0), SITE(23697))) - far6_19258)), 1) && less(X_19257, add(right_17124->v, Value(far6_19258)), 0)) || ({ double t36974 = std::fabs((num(get(i_19256, NM(81), SITE(23698))) - num(s2_17116->v))); less(Value(t36974), (equal(get(i_19256, NM(140), SITE(23702)), TX(1637)) ? Value(3200.0) : ({ const Value t36973 = ({ Value t36971; t36971 = ({ const Value t36972 = get(get(world_17095, NM(62), SITE(23699)), NM(1460), SITE(23700)); if (t36972.none()) goto L36970; element(t36972, get(i_19256, NM(140), SITE(23701))); }); L36970: t36971; }); truthy(t36973) ? t36973 : Value(0.0); })), 0); })));
}
// function 50518
Value w2164(const Call& c) { (void)c;   const Value R3_19280 = c.fn->held_()[0]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_19274 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_19277 = num(c.fn->held_()[4]);  Value k2_19307 = c[0]; 
return ({ Value t36996 = get(R3_19280, NM(434), SITE(23714)); element(t36996, ({ const Value t36994 = land_17111->v; ({ const Value t36995[] = {n3_19274->v, f3_17114->v, add(Value(i0_19277), k2_19307)}; invoke(t36994, NM(1345), SITE(23715), t36995, uint32_t(3)); }); })); });
}
// function 56817
Value w2259(const Call& c) { (void)c;   const Value x_19822 = c.fn->held_()[0]; const double w_19824 = num(c.fn->held_()[1]); const Value y_19823 = c.fn->held_()[2]; const double h4_19825 = num(c.fn->held_()[3]); const Value o_19826 = c.fn->held_()[4];  const Value t38039 = listOf(c[0]); Value a2_19856 = element(t38039, 0.0); Value b_19857 = element(t38039, 1.0); Value i_19858 = c[1]; 
return listed({add(x_19822, Value(((num(f2258(a2_19856, i_19858, o_19826)) * w_19824) * 0.5))), Value((num(y_19823) - ({ double t38040 = (num(f2258(b_19857, add(i_19858, Value(40.0)), o_19826)) * h4_19825); (t38040 * (truthy(b_19857) ? 1.0 : 0.0)); })))});
}
// dim6 58713
Value f2338(Value q2_20506, Value css11_20494, Value mixc12_20495, Value K_20488, Value o_20492, Value L2_20496) { 
return ({ const Value t39226[] = {({ const Value t39227[] = {({ const Value t39228 = K_20488; ({ const Value t39229[] = {get(o_20492, NM(74), SITE(25184)), ({ const Value t39230 = L2_20496; ({ const Value t39231[] = {q2_20506}; invoke(t39230, NM(229), SITE(25185), t39231, uint32_t(1)); }); })}; invoke(t39228, NM(248), SITE(25186), t39229, uint32_t(2)); }); }), get(L2_20496, NM(62), SITE(25187)), Value((0.5 * (1.0 - num(get(L2_20496, NM(223), SITE(25188))))))}; call(mixc12_20495, undefined, t39227, uint32_t(3)); })}; call(css11_20494, undefined, t39226, uint32_t(1)); });
}
// l 64496
Value f2454(double y_21201, double k_21202, double x_21196, double r_21197, Value s2_21198, Value P14_21194, Value wood4_21199) { Globals& G = *now_; 
Value t_21203 = Value(array());
{ double i_21204 = 0.0;
for (; (i_21204 <= 18.0); (i_21204 = (i_21204 + 1.0))) {
{
double u_21205 = (((i_21204 / 18.0) * 2.0) - 1.0); double a2_21206 = (x_21196 + (u_21205 * r_21197));
(void)({ const Value t40835 = t_21203; ({ const Value t40836[] = {listed({listed({Value((a2_21206 + (0.2 * (num(({ const Value t40837[] = {s2_21198, Value(i_21204), Value(k_21202)}; call(G.hash_29, undefined, t40837, uint32_t(3)); })) - 0.5)))), Value((y_21201 * (1.0 - (u_21205 * u_21205))))}), listed({Value((a2_21206 + (0.35 * (num(({ const Value t40838[] = {s2_21198, Value(i_21204), Value((k_21202 + 1.0))}; call(G.hash_29, undefined, t40838, uint32_t(3)); })) - 0.5)))), Value((((y_21201 * (1.0 - (u_21205 * u_21205))) + 1.0) + (0.4 * num(({ const Value t40839[] = {s2_21198, Value(i_21204), Value((k_21202 + 2.0))}; call(G.hash_29, undefined, t40839, uint32_t(3)); })))))})})}; invoke(t40835, NM(5), SITE(26146), t40836, uint32_t(1)); }); });
}
} }
(void)({ const Value t40840 = P14_21194; ({ const Value t40841[] = {t_21203, wood4_21199, Value(Jmax(1.0, (0.1 * num(get(P14_21194, NM(191), SITE(26147))))))}; invoke(t40840, NM(205), SITE(26148), t40841, uint32_t(3)); }); });
(void)({ const Value t40842 = P14_21194; ({ const Value t40843[] = {listed({listed({listed({Value((x_21196 - r_21197)), Value(0.7)}), listed({Value((x_21196 - (r_21197 * 0.5))), Value((0.7 + (y_21201 * 0.75)))}), listed({Value(x_21196), Value((0.7 + y_21201))}), listed({Value((x_21196 + (r_21197 * 0.5))), Value((0.7 + (y_21201 * 0.75)))}), listed({Value((x_21196 + r_21197)), Value(0.7)})})}), wood4_21199, Value(Jmax(1.0, (0.09 * num(get(P14_21194, NM(191), SITE(26149))))))}; invoke(t40842, NM(205), SITE(26150), t40843, uint32_t(3)); }); });
return undefined;
}
// smoke3 66686
Value f2526(Value S37_21799, double x_21800, double y_21801, double tall_21802, double al_21803) { Globals& G = *now_; if (missing(tall_21802)) tall_21802 = 4.0; if (missing(al_21803)) al_21803 = 0.18; 
const Value t41999 = S37_21799; needObject(t41999); Value K_21804 = get(t41999, NM(956), SITE(26913)); Value P14_21805 = get(t41999, NM(601), SITE(26914)); Value c2_21806 = get(K_21804, NM(99), SITE(26915)); double w_21807 = ((-num(({ const Value t42000 = get(get(K_21804, NM(91), SITE(26916)), NM(237), SITE(26917)); truthy(t42000) ? t42000 : Value(0.0); }))) * 0.22);
if (less(get(S37_21799, NM(892), SITE(26918)), Value(0.1), 0)) {
return undefined;
}
{ double e_21808 = 0.0;
for (; (e_21808 < 5.0); (e_21808 = (e_21808 + 1.0))) {
{
const Value t42003 = listOf(({ Value t42002 = get(K_21804, NM(94), SITE(26919)); f46(t42002, Value(0.16), Value(e_21808), Value(((x_21800 * 13.0) + 400.0))); })); Value u_21809 = element(t42003, 0.0); Value r_21810 = element(t42003, 1.0);
(void)({ Value t42018 = ({ const Value t42004 = P14_21805; ({ const Value t42005[] = {Value(({ double t42009 = ({ double t42007 = (x_21800 + (((w_21807 * num(u_21809)) * num(u_21809)) * 2.0)); (t42007 + ((0.3 * (num(({ const Value t42006[] = {Value(1.0)}; call(r_21810, undefined, t42006, uint32_t(1)); })) - 0.5)) * num(u_21809))); }); (t42009 + (0.25 * num(({ const Value t42008[] = {Value(e_21808), Value(3.0), Value((num(get(K_21804, NM(94), SITE(26920))) * 0.5))}; call(G.noise_30, undefined, t42008, uint32_t(3)); })))); }))}; invoke(t42004, NM(76), SITE(26921), t42005, uint32_t(1)); }); }); Value t42019 = ({ const Value t42010 = P14_21805; ({ const Value t42011[] = {Value((y_21801 + (num(u_21809) * tall_21802)))}; invoke(t42010, NM(198), SITE(26922), t42011, uint32_t(1)); }); }); double t42020 = ({ double t42013 = (0.2 + (num(u_21809) * (0.6 + (0.5 * num(({ const Value t42012[] = {Value(2.0)}; call(r_21810, undefined, t42012, uint32_t(1)); })))))); (t42013 * num(get(S37_21799, NM(191), SITE(26923)))); }); Value t42021 = ({ const Value t42014 = K_21804; ({ const Value t42015[] = {get(get(K_21804, NM(190), SITE(26924)), NM(238), SITE(26925)), G.WHITE11_1876, Value((0.4 * num(get(get(K_21804, NM(190), SITE(26926)), NM(223), SITE(26927)))))}; invoke(t42014, NM(189), SITE(26928), t42015, uint32_t(3)); }); }); double t42022 = ({ double t42017 = ({ double t42016 = ((1.3 * al_21803) * num(get(S37_21799, NM(892), SITE(26929)))); (t42016 * Jmin(1.0, (num(u_21809) * 6.0))); }); (t42017 * Jpow((1.0 - num(u_21809)), 1.3)); }); f52(c2_21806, t42018, t42019, t42020, t42021, Value(t42022), Value(e_21808)); });
}
} }
return undefined;
}
// function 69571
Value w2620(const Call& c) { (void)c;     Value e_22516 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_22516) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_22516) * 0.2))), Value(1.24)})});
}
// r 69596
Value f2623(Value n3_22553, Value world_22530, Box* i_22549) { Globals& G = *now_; 
return ({ const Value t43598[] = {get(world_22530, NM(72), SITE(27878)), add(Value(2100.0), n3_22553), i_22549->v}; call(G.hash_29, undefined, t43598, uint32_t(3)); });
}
Value w2623(const Call& c) { (void)c; const Value world_22530 = c.fn->held_()[0]; Box* i_22549 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2623(c[0], world_22530, i_22549)); }
// mat5 69999
Value f2637(Value q2_22707, Value css11_22703, Value mixc12_22702, Value tone3_22701, Value z_22685, Value L2_22700) { 
return ({ const Value t43968[] = {({ const Value t43969[] = {({ const Value t43970[] = {z_22685, ({ const Value t43971 = L2_22700; ({ const Value t43972[] = {q2_22707}; invoke(t43971, NM(229), SITE(28087), t43972, uint32_t(1)); }); })}; call(tone3_22701, undefined, t43970, uint32_t(2)); }), get(L2_22700, NM(62), SITE(28088)), Value((0.14 + (0.3 * (1.0 - num(get(L2_22700, NM(223), SITE(28089)))))))}; call(mixc12_22702, undefined, t43969, uint32_t(3)); })}; call(css11_22703, undefined, t43968, uint32_t(1)); });
}
Value w2637(const Call& c) { (void)c; const Value css11_22703 = c.fn->held_()[0]; const Value mixc12_22702 = c.fn->held_()[1]; const Value tone3_22701 = c.fn->held_()[2]; const Value z_22685 = c.fn->held_()[3]; const Value L2_22700 = c.fn->held_()[4]; return Value(f2637(c[0], css11_22703, mixc12_22702, tone3_22701, z_22685, L2_22700)); }
// function 70502
Value w2683(const Call& c) { (void)c;   const double X_23124 = num(c.fn->held_()[0]);  Value q2_23130 = c[0]; 
return Value(((equal(get(q2_23130, NM(9), SITE(28570)), TX(97)) && less(Value(X_23124), add(get(q2_23130, NM(81), SITE(28571)), Value(61.0)), 1)) && (X_23124 < (num(get(q2_23130, NM(82), SITE(28572))) - 104.0))));
}
// function 71744
Value w2694(const Call& c) { (void)c;   const Value world_23186 = c.fn->held_()[0]; const Value K_23173 = c.fn->held_()[1];  Value q2_23201 = c[0]; 
return Value((less(f2693(q2_23201, world_23186, K_23173), Value(6000.0), 0) ? 1.0 : 0.0));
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
// function 77828
Value w2783(const Call& c) { (void)c;   const Value world_23992 = c.fn->held_()[0];  Value q2_24014 = c[0]; 
return ({ const Value t46613 = world_23992; ({ const Value t46614[] = {q2_24014}; invoke(t46613, NM(338), SITE(29632), t46614, uint32_t(1)); }); });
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
// kiosk 83183
Value w2885(const Call& c) { (void)c;   const Value U2_24874 = c.fn->held_()[0]; const double X_24876 = num(c.fn->held_()[1]); const double z_24877 = num(c.fn->held_()[2]); const Value kiosk_24880 = c.fn->held_()[3];  Value k_24912 = c[0]; 
return ({ const Value t48782 = U2_24874; ({ const Value t48783[] = {TX(1967), Value(X_24876), Value(z_24877), Value(3.0), Value(3.0), k_24912, kiosk_24880}; invoke(t48782, NM(904), SITE(30814), t48783, uint32_t(7)); }); });
}
// look3 83562
Value f2916(Value id_25195) { Globals& G = *now_; 
bool she_25198 = less(f2917(1.0, id_25195), Value(0.5), 0); bool kid3_25199 = less(f2917(2.0, id_25195), Value(0.12), 0); Value o_25200 = made(SHAPE(451), {f2918(G.CLOTH3_2430, 3.0, id_25195), f2918(G.LEGS5_2431, 4.0, id_25195), f2918(G.HAIR3_2432, 5.0, id_25195), f2918(G.SKIN4_2433, 6.0, id_25195), (less(f2917(7.0, id_25195), Value(0.4), 0) ? TX(53) : TX(1973)), Value((kid3_25199 ? (0.58 + (0.2 * num(f2917(8.0, id_25195)))) : ((she_25198 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f2917(8.0, id_25195)))))))});
if (she_25198) {
{
(void)({ const double t49424 = 1.0; put(o_25200, (less(f2917(9.0, id_25195), Value(0.4), 0) ? TX(54) : (less(f2917(9.0, id_25195), Value(0.7), 0) ? TX(142) : TX(56))), Value(t49424)); t49424; });
if (less(f2917(10.0, id_25195), Value(0.3), 0)) {
{
(void)({ const double t49425 = (0.6 + (0.4 * num(f2917(11.0, id_25195)))); set(o_25200, NM(110), Value(t49425), SITE(31248)); t49425; });
(void)({ const Value t49426 = f2918(G.CLOTH3_2430, 12.0, id_25195); set(o_25200, NM(103), t49426, SITE(31249)); t49426; });
}
}
}
} else {
if ((less(f2917(9.0, id_25195), Value(0.2), 0) && !kid3_25199)) {
(void)({ const double t49427 = 1.0; set(o_25200, NM(111), Value(t49427), SITE(31250)); t49427; });
}
}
if (less(f2917(13.0, id_25195), Value(0.16), 0)) {
{
(void)({ const double t49428 = (less(f2917(14.0, id_25195), Value(0.5), 0) ? 1.0 : 2.0); set(o_25200, NM(115), Value(t49428), SITE(31251)); t49428; });
(void)({ const Value t49429 = f2918(G.CLOTH3_2430, 15.0, id_25195); set(o_25200, NM(116), t49429, SITE(31252)); t49429; });
}
}
if (less(f2917(16.0, id_25195), Value(0.24), 0)) {
(void)({ const double t49430 = 1.0; set(o_25200, NM(117), Value(t49430), SITE(31253)); t49430; });
}
if (less(f2917(17.0, id_25195), Value(0.16), 0)) {
(void)({ const Value t49431 = f2918(G.CLOTH3_2430, 18.0, id_25195); set(o_25200, NM(119), t49431, SITE(31254)); t49431; });
}
return o_25200;
}
// function 84760
Value w3049(const Call& c) { Globals& G = *now_; (void)c;   const Value d_25980 = c.fn->held_()[0];   
Value l_25999 = Value(array());
{ double i_26000 = 0.0;
for (; ({ double t51580 = i_26000; (t51580 <= G.NU_2454); }); (i_26000 = (i_26000 + 1.0))) {
{
double u_26001 = ({ double t51582 = ({ double t51581 = i_26000; (t51581 / G.NU_2454); }); (t51582 * G.TAU44_2410); }); Value row7_26002 = Value(array());
{ double j_26003 = 0.0;
for (; ({ double t51584 = j_26003; (t51584 <= G.NV2_2455); }); (j_26003 = (j_26003 + 1.0))) {
{
double e_26004 = ((Jpow(({ double t51585 = j_26003; (t51585 / G.NV2_2455); }), 0.86) * M_PI) / 2.0); double r_26005 = std::cos(e_26004);
(void)({ const Value t51586 = row7_26002; ({ const Value t51587[] = {listed({({ Value t51588 = get(d_25980, NM(1027), SITE(32534)); add(t51588, Value(((num(get(d_25980, NM(65), SITE(32535))) * r_26005) * std::cos(u_26001)))); }), ({ Value t51589 = get(d_25980, NM(1584), SITE(32536)); add(t51589, Value(((num(get(d_25980, NM(65), SITE(32537))) * r_26005) * std::sin(u_26001)))); }), Value((num(get(d_25980, NM(401), SITE(32538))) * std::sin(e_26004))), Value(((r_26005 * std::cos(u_26001)) / num(get(d_25980, NM(65), SITE(32539))))), Value(((r_26005 * std::sin(u_26001)) / num(get(d_25980, NM(65), SITE(32540))))), Value((std::sin(e_26004) / num(get(d_25980, NM(401), SITE(32541)))))})}; invoke(t51586, NM(5), SITE(32542), t51587, uint32_t(1)); }); });
}
} }
(void)({ const Value t51590 = l_25999; ({ const Value t51591[] = {row7_26002}; invoke(t51590, NM(5), SITE(32543), t51591, uint32_t(1)); }); });
}
} }
return l_25999;
}
// lo 88859
Value f3234(double X_27362, Value PY_27346, Value land_27344, Value n3_27331, Value K_27330, double dx2_27352, Value z2_27349) { 
return ({ const Value t54418[] = {({ Value t54422 = get(({ Value t54419 = get(land_27344, NM(573), SITE(34326)); element(t54419, add(n3_27331, Value(1.0))); }), NM(155), SITE(34327)); element(t54422, ({ const Value t54420 = land_27344; ({ const Value t54421[] = {add(n3_27331, Value(1.0)), get(K_27330, NM(154), SITE(34328)), Value(Jround((X_27362 / dx2_27352)))}; invoke(t54420, NM(1345), SITE(34329), t54421, uint32_t(3)); }); })); }), z2_27349}; call(PY_27346, undefined, t54418, uint32_t(2)); });
}
// function 88999
Value w3255(const Call& c) { (void)c;     Value q2_27521 = c[0]; 
return Value(equal(get(q2_27521, NM(9), SITE(34516)), TX(18)));
}
// hides 89013
Value f3258(double X_27535, Value PY_27481, Value R22_27505, Value land_27480, Value n22_27504, Value K_27466, double dx2_27503, Value z2_27502, Value z_27468, Value p0_27506) { 
return add(({ const Value t54759[] = {({ Value t54762 = get(R22_27505, NM(155), SITE(34522)); element(t54762, ({ const Value t54760 = land_27480; ({ const Value t54761[] = {n22_27504, get(K_27466, NM(154), SITE(34523)), Value(Jround((num(f3257(X_27535, K_27466, z_27468, p0_27506, z2_27502)) / dx2_27503)))}; invoke(t54760, NM(1345), SITE(34524), t54761, uint32_t(3)); }); })); }), z2_27502}; call(PY_27481, undefined, t54759, uint32_t(2)); }), Value(2.0));
}
// function 89160
Value w3265(const Call& c) { (void)c;     Value q2_27627 = c[0]; 
return Value((equal(get(q2_27627, NM(9), SITE(34593)), TX(159)) && less(get(q2_27627, NM(74), SITE(34594)), Value(90.0), 0)));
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
// ok2 90172
Value f3363(double X_28342, Value K_28327) { Globals& G = *now_; 
Value q2_28343 = ({ const Value t56708[] = {K_28327, Value(X_28342)}; call(G.lookAt2_2696, undefined, t56708, uint32_t(2)); });
return ({ const Value t56714 = ({ const Value t56711 = q2_28343; !truthy(t56711) ? t56711 : ({ const Value t56709 = listed({TX(2066), TX(1763), TX(2065)}); ({ const Value t56710[] = {get(q2_28343, NM(351), SITE(35459))}; invoke(t56709, NM(241), SITE(35460), t56710, uint32_t(1)); }); }); }); !truthy(t56714) ? t56714 : ({ const Value t56712 = K_28327; ({ const Value t56713[] = {Value(X_28342), Value(14.0)}; invoke(t56712, NM(269), SITE(35461), t56713, uint32_t(2)); }); }); });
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
// function 91375
Value w3459(const Call& c) { (void)c;   const double h4_29096 = num(c.fn->held_()[0]); const Value w_29099 = c.fn->held_()[1]; const Value K_29093 = c.fn->held_()[2]; const Value s2_29097 = c.fn->held_()[3]; const double a2_29095 = num(c.fn->held_()[4]); const Value P14_29094 = c.fn->held_()[5]; const Value f3_29098 = c.fn->held_()[6];  const Value t58967 = listOf(c[0]); Value q2_29102 = element(t58967, 0.0); Value L__29103 = element(t58967, 1.0); Value e_29104 = c[1]; 
double y_29105 = ((h4_29096 - 0.9) - (num(e_29104) * 1.5)); double d_29106 = ((1.0 - num(w_29099)) * 0.9); Value up6_29109 = Value(array()); Value lo_29110 = Value(array());
{ double i_29113 = 0.0;
for (; (i_29113 <= 6.0); (i_29113 = (i_29113 + 1.0))) {
{
double u_29114 = (i_29113 / 6.0); double k_29115 = ((0.46 * (1.0 - (0.55 * u_29114))) * (0.8 + (0.2 * num(w_29099))));
(void)({ const Value t58969 = up6_29109; ({ const Value t58970[] = {listed({Value(f3461(u_29114, a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460(u_29114, K_29093, e_29104, s2_29097, d_29106, L__29103)) + k_29115))})}; invoke(t58969, NM(5), SITE(36571), t58970, uint32_t(1)); }); });
(void)({ const Value t58971 = lo_29110; ({ const Value t58972[] = {listed({Value(f3461(u_29114, a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460(u_29114, K_29093, e_29104, s2_29097, d_29106, L__29103)) - k_29115))})}; invoke(t58971, NM(5), SITE(36572), t58972, uint32_t(1)); }); });
}
} }
(void)({ const Value t58973 = P14_29094; ({ const Value t58974[] = {({ Arr* t58975 = array(5); spread(t58975, up6_29109); t58975->push(listed({Value(f3461(1.12, a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460(1.0, K_29093, e_29104, s2_29097, d_29106, L__29103)) + 0.42))})); t58975->push(listed({Value(f3461(1.05, a2_29095, L__29103, w_29099)), Value((y_29105 + f3460(1.0, K_29093, e_29104, s2_29097, d_29106, L__29103)))})); t58975->push(listed({Value(f3461(1.12, a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460(1.0, K_29093, e_29104, s2_29097, d_29106, L__29103)) - 0.42))})); spread(t58975, ({ const Value t58976 = lo_29110; invoke(t58976, NM(177), SITE(36573), nullptr, uint32_t(0)); })); Value{t58975}; }), ({ const Value t58977[] = {q2_29102}; call(f3_29098, undefined, t58977, uint32_t(1)); })}; invoke(t58973, NM(203), SITE(36574), t58974, uint32_t(2)); }); });
(void)({ const Value t58978 = P14_29094; ({ const Value t58979[] = {Value(f3461(0.12, a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460(0.12, K_29093, e_29104, s2_29097, d_29106, L__29103)) + 0.08)), Value(0.15), ({ const Value t58980[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_29098, undefined, t58980, uint32_t(1)); }), Value(false)}; invoke(t58978, NM(207), SITE(36575), t58979, uint32_t(5)); }); });
if (less(get(P14_29094, NM(191), SITE(36576)), Value(4.0), 1)) {
(void)({ const Value t58981 = P14_29094; ({ const Value t58982[] = {({ const Value t58983 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t58984[] = {Value(function(w3462, "", 1, {Value(y_29105), Value(a2_29095), L__29103, w_29099, K_29093, e_29104, s2_29097, Value(d_29106)}, 2))}; invoke(t58983, NM(41), SITE(36577), t58984, uint32_t(1)); }); }), ({ const Value t58985[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_29098, undefined, t58985, uint32_t(1)); }), Value(0.8)}; invoke(t58981, NM(205), SITE(36578), t58982, uint32_t(3)); }); });
}
return undefined;
}
// X 91376
double f3461(double u_29112, double a2_29095, Value L__29103, Value w_29099) { Globals& G = *now_; 
return ((a2_29095 + 0.15) + ({ double t58989 = (num(L__29103) * u_29112); (t58989 * num(({ const Value t58988[] = {Value(0.42), Value(1.0), w_29099}; call(G.mix_26, undefined, t58988, uint32_t(3)); }))); }));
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
// frost 96133
Value f3552(Value q2_29822, Value sc_29789) { 
return ({ const Value t60371 = sc_29789; ({ const Value t60372[] = {q2_29822}; invoke(t60371, NM(245), SITE(37247), t60372, uint32_t(1)); }); });
}
// function 96135
Value w3553(const Call& c) { (void)c;     Value v_29832 = c[0]; 
return Value((num(v_29832) * 0.74));
}
// function 98335
Value w3642(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_30331 = c.fn->held_()[0];  Value q2_30339 = c[0]; 
return Value(less(({ const Value t61440[] = {Value((num(get(q2_30339, NM(155), SITE(38329))) - num(h4_30331)))}; call(G.abs10_2978, undefined, t61440, uint32_t(1)); }), Value(0.5), 0));
}
// function 98335
Value w3648(const Call& c) { (void)c;   const Value xs_30334 = c.fn->held_()[0];  Value x_30348 = c[0]; Value i_30349 = c[1]; 
return Value((truthy(i_30349) ? (num(x_30348) - num(element(xs_30334, (num(i_30349) - 1.0)))) : 0.0));
}
// function 98355
Value w3655(const Call& c) { (void)c;   const Value sx_30355 = c.fn->held_()[0]; Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* nc_30325 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y02_30323 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dy_30324 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value a2_30374 = c[0]; Value y_30375 = c[1]; Value b_30376 = c[2]; 
return listed({Value(({ double t61459 = ((less(sx_30355, Value(0.0), 1) ? (num(b_30376) - num(B8_30124->v)) : (num(add(B8_30124->v, D9_30125->v)) - num(b_30376))) / num(D9_30125->v)); (t61459 * num(nc_30325->v)); })), Value(({ double t61460 = (num(y_30375) - num(y02_30323->v)); (t61460 / num(dy_30324->v)); }))});
}
// top2 98431
Value f3665(Value s2_30446) { 
return (truthy(get(s2_30446, NM(209), SITE(38439))) ? get(get(s2_30446, NM(209), SITE(38432)), NM(599), SITE(38433)) : (truthy(get(s2_30446, NM(1175), SITE(38438))) ? Value(({ Value t61588 = get(s2_30446, NM(599), SITE(38434)); Jmax(num(t61588), num(get(get(s2_30446, NM(1175), SITE(38435)), NM(599), SITE(38436)))); })) : get(s2_30446, NM(599), SITE(38437))));
}
// sx 101787
Value f3829(Value z_31471, Value A3_31440) { 
return ({ Value t63280 = get(A3_31440, NM(0), SITE(39546)); add(t63280, Value((num(z_31471) * num(get(A3_31440, NM(107), SITE(39547)))))); });
}
// function 102332
Value w3928(const Call& c) { (void)c;   const double g_32045 = num(c.fn->held_()[0]);  Value t_32046 = c[0]; 
return Value(((-num(t_32046)) / g_32045));
}
// plan 102375
Value w3945(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_31755 = c.fn->held_()[0]; const Value len_31766 = c.fn->held_()[1];  Value z_32094 = c[0]; 
return ({ const Value t64382[] = {get(E2_31755, NM(418), SITE(40140)), Value((num(z_32094) / num(len_31766)))}; call(G.line4_3155, undefined, t64382, uint32_t(2)); });
}
// round9 102761
Value f4022(Value P14_32504, Value s2_32505, Value k_32506) { Globals& G = *now_; if (missing(k_32506)) k_32506 = Value(1.0); 
Value d_32507 = ({ const Value t64596[] = {s2_32505}; call(G.shell2_3167, undefined, t64596, uint32_t(1)); }); Value h4_32508 = element(element(s2_32505, (num(lengthOf(s2_32505, SITE(40231))) - 1.0)), 1.0); Value y_32509 = element(element(s2_32505, 0.0), 1.0); double w_32510 = num(({ const Value t64597 = global(NM(39), SITE(40232)); ({ Arr* t64598 = array(1); spread(t64598, ({ const Value t64599 = s2_32505; ({ const Value t64600[] = {Value(function(w4023, "", 1, {}, 2))}; invoke(t64599, NM(41), SITE(40233), t64600, uint32_t(1)); }); })); const Value t64598r = invoke(t64597, NM(252), SITE(40234), t64598->a, uint32_t(t64598->n)); keep(t64598); t64598r; }); }));
(void)({ const Value t64601 = P14_32504; ({ const Value t64602[] = {d_32507, y_32509, h4_32508, listed({listed({Value(0.0), G.SH_3170, Value(0.55)}), listed({Value(0.14), G.SH_3170, Value(0.27)}), listed({Value(0.4), G.SH_3170, Value(0.0)})})}; invoke(t64601, NM(192), SITE(40235), t64602, uint32_t(4)); }); });
(void)({ const Value t64603 = P14_32504; ({ const Value t64604[] = {d_32507, y_32509, h4_32508, listed({listed({Value(0.7), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value((0.25 + (0.2 * num(k_32506))))})})}; invoke(t64603, NM(192), SITE(40236), t64604, uint32_t(4)); }); });
double a2_32511 = (0.15 + (0.2 * num(k_32506)));
(void)({ const Value t64605 = P14_32504; ({ const Value t64606[] = {d_32507, Value((-w_32510)), Value(w_32510), listed({listed({Value(0.0), G.SH_3170, Value(a2_32511)}), listed({Value(0.05), G.SH_3170, Value((a2_32511 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_32506)))), G.SH_3170, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_32506)))), G.SH_3170, Value(0.0)}), listed({Value(0.95), G.SH_3170, Value((a2_32511 * 0.45))}), listed({Value(1.0), G.SH_3170, Value(a2_32511)})})}; invoke(t64605, NM(1708), SITE(40237), t64606, uint32_t(4)); }); });
return undefined;
}
// function 120643
Value w4102(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32889 = c.fn->held_()[0];  Value d_32900 = c[0]; 
return listed({add(get(d_32900, NM(81), SITE(40814)), Value(40.0)), Value((num(get(d_32900, NM(82), SITE(40815))) - 40.0)), Value(3.2), get(({ const Value t65857[] = {w_32889, d_32900, Value((-1.0))}; call(G.linesOf_2972, undefined, t65857, uint32_t(3)); }), NM(1574), SITE(40816))});
}
// put5 120651
Value f4105(double X2_32927, double z2_32928, Value o_32929, Value side7_32906, Value w_32889, Value out7_32894, double id_32922, double dir_32918) { Globals& G = *now_; 
double near11_32930 = (less(side7_32906, Value(0.0), 0) ? (z2_32928 - 30.0) : (((30.0 - num(({ const Value t65859[] = {({ const Value t65860 = w_32889; ({ const Value t65861[] = {Value(X2_32927)}; invoke(t65860, NM(87), SITE(40821), t65861, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t65859, uint32_t(1)); }))) + z2_32928) - 35.6));
(void)({ const Value t65862 = out7_32894; ({ const Value t65863[] = {({ Obj* t65864 = object(7); t65864->put(NM(76), Value(X2_32927)); t65864->put(NM(77), side7_32906); t65864->put(NM(74), Value(z2_32928)); t65864->put(NM(80), Value((num(side7_32906) * near11_32930))); t65864->put(NM(78), Value(id_32922)); t65864->put(NM(85), Value(dir_32918)); copyInto(t65864, o_32929); Value{t65864}; })}; invoke(t65862, NM(5), SITE(40822), t65863, uint32_t(1)); }); });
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
// next3 139072
Value f4297(Value c2_34077) { Globals& G = *now_; 
return ({ const Value t68283 = get(({ Value t68282 = G.KITS_161; element(t68282, get(get(c2_34077, NM(422), SITE(42536)), NM(107), SITE(42537))); }), NM(589), SITE(42538)); ({ const Value t68284[] = {Value(function(w4298, "", 1, {c2_34077}, 2))}; invoke(t68283, NM(326), SITE(42539), t68284, uint32_t(1)); }); });
}
// keepOld 139085
Value f4314(Value c2_34107, Box* bodily_33884, Box* OWNED2_33883, Box* FAULTS2_33826) { 
(void)({ const Value t68337 = made(SHAPE(647), {made(SHAPE(648), {get(get(c2_34107, NM(506), SITE(42598)), NM(1803), SITE(42599))}), get(c2_34107, NM(1802), SITE(42600)), ({ const Value t68335 = get(c2_34107, NM(1801), SITE(42601)); ({ const Value t68336[] = {Value(function(w4315, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_33884), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0)}, 2))}; invoke(t68335, NM(4), SITE(42602), t68336, uint32_t(1)); }); })}); set(c2_34107, NM(359), t68337, SITE(42603)); t68337; });
for (Walk t68338(OWNED2_33883->v); t68338.next();) { Value f3_34109 = t68338.now();
if (({ Value t68339 = element(c2_34107, f3_34109); !equal(t68339, ({ 0.0; undefined; })); })) {
(void)({ Value t68342 = get(c2_34107, NM(359), SITE(42605)); ({ const Value t68341 = ({ const Value t68340[] = {element(c2_34107, f3_34109)}; call(global(NM(1865), SITE(42604)), undefined, t68340, uint32_t(1)); }); put(t68342, f3_34109, t68341); t68341; }); });
}
}
return undefined;
}
// function 139514
Value w4360(const Call& c) { Globals& G = *now_; (void)c;   Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_34225 = c[0]; 
return ({ const Value t68711[] = {get(({ Value t68712 = G.KITS_161; element(t68712, get(e2_34225, NM(107), SITE(42914))); }), NM(112), SITE(42915))}; call(cap3_33854->v, undefined, t68711, uint32_t(1)); });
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
// function 141470
Value w4485(const Call& c) { (void)c;     Value x_34657 = c[0]; 
return get(x_34657, NM(86), SITE(44268));
}
// function 142312
Value w4594(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34992 = c.fn->held_()[0];  Value c2_34997 = c[0]; 
return (truthy(get(c2_34997, NM(890), SITE(45773))) ? ({ const Value t71661[] = {s2_34992, c2_34997}; call(G.guard_4343, undefined, t71661, uint32_t(2)); }) : c2_34997);
}
// function 142900
Value w4602(const Call& c) { (void)c;     Value p3_35047 = c[0]; 
(void)({ const Value t71838 = p3_35047; ({ const Value t71839[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(2399)}; invoke(t71838, NM(97), SITE(45877), t71839, uint32_t(5)); }); });
(void)({ const Value t71840 = p3_35047; ({ const Value t71841[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(2464)}; invoke(t71840, NM(97), SITE(45878), t71841, uint32_t(5)); }); });
return undefined;
}
// function 143206
Value w4634(const Call& c) { (void)c;   const Value u_35208 = c.fn->held_()[0]; const Value v_35209 = c.fn->held_()[1]; const Value n3_35211 = c.fn->held_()[2]; const Value s2_35158 = c.fn->held_()[3];  Value p3_35212 = c[0]; 
(void)({ const Value t72140 = p3_35212; ({ const Value t72141[] = {Value(0.0), Value(0.0), u_35208, v_35209, TX(3539)}; invoke(t72140, NM(97), SITE(46050), t72141, uint32_t(5)); }); });
(void)({ const Value t72142 = p3_35212; ({ const Value t72143[] = {Value(0.01), Value(0.014), Value((num(u_35208) - 0.02)), Value((num(v_35209) - 0.024)), element(listed({TX(3540), TX(3541), TX(3413)}), n3_35211), Value(0.0)}; invoke(t72142, NM(97), SITE(46051), t72143, uint32_t(6)); }); });
(void)({ const Value t72144 = p3_35212; ({ const Value t72145[] = {((equal(n3_35211, Value(0.0)) && !looseEqual(get(s2_35158, NM(2033), SITE(46053)), null)) ? get(s2_35158, NM(2033), SITE(46052)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_35211)), Value(0.05), Value(0.03), Value((truthy(n3_35211) ? 0.024 : 0.032)), made(SHAPE(739), {Value(1.0), Value(0.0)})}; invoke(t72144, NM(898), SITE(46054), t72145, uint32_t(5)); }); });
if ((!truthy(n3_35211) && !looseEqual(get(s2_35158, NM(2033), SITE(46055)), null))) {
{
(void)({ const Value t72146 = p3_35212; ({ const Value t72147[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(3542), Value(0.016)}; invoke(t72146, NM(156), SITE(46056), t72147, uint32_t(3)); }); });
(void)({ const Value t72148 = p3_35212; ({ const Value t72149[] = {Value(0.035), Value(0.088), Value(0.011), TX(3543), Value(0.0)}; invoke(t72148, NM(80), SITE(46057), t72149, uint32_t(5)); }); });
}
}
return undefined;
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
// function 144748
Value w4777(const Call& c) { (void)c;   const Value z_35675 = c.fn->held_()[0]; const Value t_35669 = c.fn->held_()[1]; const Value d_35670 = c.fn->held_()[2];  Value p3_35681 = c[0]; 
(void)({ const Value t73238 = p3_35681; ({ const Value t73239[] = {TX(3771), Value(0.0), f4772(listed({Value(84.0), Value(64.0), Value(48.0)}), d_35670), Value(0.03)}; invoke(t73238, NM(755), SITE(46686), t73239, uint32_t(4)); }); });
if (!equal(z_35675, TX(3772))) {
for (Walk t73240(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t73240.next();) { const Value t73241 = listOf(t73240.now()); Value a2_35682 = element(t73241, 0.0); Value b_35683 = element(t73241, 1.0); Value r_35684 = element(t73241, 2.0);
(void)({ const Value t73242 = p3_35681; ({ const Value t73243[] = {add(a2_35682, Value((0.005 * std::sin(num(add(t_35669, Value((num(b_35683) * 9.0)))))))), b_35683, r_35684, f4772((equal(z_35675, TX(3773)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_35675, TX(3770)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_35670), Value(0.0)}; invoke(t73242, NM(80), SITE(46687), t73243, uint32_t(5)); }); });
}
}
if ((equal(z_35675, TX(3770)) || equal(z_35675, TX(3774)))) {
{ double n3_35685 = 0.0;
for (; (n3_35685 < 6.0); (n3_35685 = (n3_35685 + 1.0))) {
(void)({ const Value t73245 = p3_35681; ({ const Value t73246[] = {Value(((-0.16) + (n3_35685 * 0.06))), Value((0.44 + (Jmod((n3_35685 * 5.0), 4.0) * 0.045))), Value(0.014), f4772(listed({Value(190.0), Value(52.0), Value(38.0)}), d_35670), Value(0.0)}; invoke(t73245, NM(80), SITE(46688), t73246, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 144754
Value w4779(const Call& c) { (void)c;   const Value n3_35688 = c.fn->held_()[0]; const Value c2_35687 = c.fn->held_()[1]; const Value d_35670 = c.fn->held_()[2];  Value p3_35689 = c[0]; 
return ({ const Value t73250 = p3_35689; ({ const Value t73251[] = {(equal(n3_35688, Value(0.0)) ? TX(3775) : TX(3776)), f4772(c2_35687, d_35670), Value(0.0)}; invoke(t73250, NM(755), SITE(46690), t73251, uint32_t(3)); }); });
}
// shedV10 147342
Value w4942(const Call& c) { Globals& G = *now_; (void)c;     const Value t74860 = c[0]; needObject(t74860); Value P14_36225 = get(t74860, NM(601), SITE(47548)); 
Value X_36226 = get(P14_36225, NM(99), SITE(47549)); Value r_36227 = ({ const Value t74861[] = {TX(2596), add(X_36226, Value(1.05))}; construct(G.Way2_4405, t74861, uint32_t(2)); }); Value z_36228 = ({ const Value t74862[] = {TX(2615), Value((num(X_36226) - 0.98))}; construct(G.Way2_4405, t74862, uint32_t(2)); }); Value y_36229 = ({ const Value t74863[] = {TX(2701), Value((num(X_36226) - 2.5))}; construct(G.Way2_4405, t74863, uint32_t(2)); });
(void)({ const Value t74874 = ({ const Value t74872 = ({ const Value t74870 = ({ const Value t74868 = ({ const Value t74866 = ({ const Value t74864 = r_36227; ({ const Value t74865[] = {Value((-1.0))}; invoke(t74864, NM(613), SITE(47550), t74865, uint32_t(1)); }); }); ({ const Value t74867[] = {TX(743), Value(2.7)}; invoke(t74866, NM(890), SITE(47551), t74867, uint32_t(2)); }); }); ({ const Value t74869[] = {TX(3644), Value(1.2), made(SHAPE(793), {made(SHAPE(794), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t74868, NM(890), SITE(47552), t74869, uint32_t(3)); }); }); ({ const Value t74871[] = {TX(900), Value(9.0)}; invoke(t74870, NM(890), SITE(47553), t74871, uint32_t(2)); }); }); ({ const Value t74873[] = {TX(48), Value(9.0)}; invoke(t74872, NM(890), SITE(47554), t74873, uint32_t(2)); }); }); invoke(t74874, NM(82), SITE(47555), nullptr, uint32_t(0)); });
(void)({ const Value t74885 = ({ const Value t74883 = ({ const Value t74881 = ({ const Value t74879 = ({ const Value t74877 = ({ const Value t74875 = z_36228; ({ const Value t74876[] = {Value((-1.0))}; invoke(t74875, NM(613), SITE(47556), t74876, uint32_t(1)); }); }); ({ const Value t74878[] = {TX(45), Value(2.4)}; invoke(t74877, NM(890), SITE(47557), t74878, uint32_t(2)); }); }); ({ const Value t74880[] = {Value(1.0)}; invoke(t74879, NM(613), SITE(47558), t74880, uint32_t(1)); }); }); ({ const Value t74882[] = {TX(771), Value(2.2)}; invoke(t74881, NM(890), SITE(47559), t74882, uint32_t(2)); }); }); ({ const Value t74884[] = {TX(452), Value(40.0)}; invoke(t74883, NM(890), SITE(47560), t74884, uint32_t(2)); }); }); invoke(t74885, NM(82), SITE(47561), nullptr, uint32_t(0)); });
(void)({ const Value t74894 = ({ const Value t74892 = ({ const Value t74890 = ({ const Value t74888 = ({ const Value t74886 = y_36229; ({ const Value t74887[] = {Value((num(X_36226) - 1.86)), Value(0.9)}; invoke(t74886, NM(886), SITE(47562), t74887, uint32_t(2)); }); }); ({ const Value t74889[] = {Value(1.0)}; invoke(t74888, NM(613), SITE(47563), t74889, uint32_t(1)); }); }); ({ const Value t74891[] = {TX(743), Value(5.4)}; invoke(t74890, NM(890), SITE(47564), t74891, uint32_t(2)); }); }); ({ const Value t74893[] = {TX(4075), Value(40.0)}; invoke(t74892, NM(890), SITE(47565), t74893, uint32_t(2)); }); }); invoke(t74894, NM(82), SITE(47566), nullptr, uint32_t(0)); });
return made(SHAPE(795), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w4943, "view", 1, {X_36226}, 2)), listed({listed({Value(0.2), TX(2615), TX(4076)}), listed({Value(4.0), TX(2615), TX(4077)}), listed({Value(8.1), TX(2596), TX(4078)}), listed({Value(13.3), TX(2615), TX(4079)})}), listed({listed({Value(2.87), TX(609), Value(5.0)}), listed({Value(10.9), TX(967)})}), Value(function(w4944, "at", 1, {z_36228, r_36227, y_36229, X_36226}, 0))});
}
// function 147819
Value w5089(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36642 = c[0]; 
(void)({ const Value t75685 = p2_36642; ({ const Value t75686[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(3852), G.INK14_4563, Value(0.03)}; invoke(t75685, NM(97), SITE(48091), t75686, uint32_t(7)); }); });
(void)({ const Value t75687 = p2_36642; ({ const Value t75688[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(2428)}; invoke(t75687, NM(97), SITE(48092), t75688, uint32_t(5)); }); });
return undefined;
}
// function 148248
Value w5171(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36974 = c.fn->held_()[0];  Value p3_36984 = c[0]; 
return ({ const Value t76354[] = {p3_36984, made(SHAPE(883), {Value(less(t_36974, Value(2.3), 1)), Value((num(t_36974) * 5.0))})}; call(G.turbo_3731, undefined, t76354, uint32_t(2)); });
}
// engineOut 148271
Value f5176(Value c2_37004) { Globals& G = *now_; 
const Value t76378 = c2_37004; needObject(t76378); Value G14_37005 = get(t76378, NM(398), SITE(48508));
if (truthy(({ const Value t76379 = get(G14_37005, NM(2027), SITE(48509)); !truthy(t76379) ? t76379 : Value(!equal(get(G14_37005, NM(9), SITE(48510)), TX(1268))); }))) {
return f5179(c2_37004, TX(1091));
}
double y02_37006 = (equal(get(G14_37005, NM(9), SITE(48511)), TX(1268)) ? 0.7 : 0.24); Value clear_37007 = add(get(G14_37005, NM(2040), SITE(48512)), Value(0.12)); const Value t76381 = ({ const Value t76380[] = {G14_37005}; call(G.arch2_4631, undefined, t76380, uint32_t(1)); }); needObject(t76381); Value d_37008 = get(t76381, NM(755), SITE(48513)); Value i_37009 = get(G14_37005, NM(78), SITE(48514));
return made(SHAPE(758), {TX(1091), listed({({ Value t76382 = get(G14_37005, NM(1805), SITE(48515)); add(t76382, Value((num(d_37008) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_37004, NM(877), SITE(48516)), TX(1091)})}), ({ Arr* t76383 = array(3); t76383->push(listed({Value(0.3), TX(4225), Value((-4.0))})); spread(t76383, ({ const Value t76384[] = {({ const Value t76385[] = {Value(0.0), Value(2.5)}; call(G.strokes_4401, undefined, t76385, uint32_t(2)); }), TX(190)}; call(G.cue_4404, undefined, t76384, uint32_t(2)); })); t76383->push(listed({Value(2.97), TX(3649), Value(0.0), Value(0.5), Value(4.24)})); Value{t76383}; }), Value(function(w5177, "at", 1, {Value(y02_37006), clear_37007, c2_37004, G14_37005, d_37008, i_37009}, 0))});
}
Value w5176(const Call& c) { (void)c;  return Value(f5176(c[0])); }
// at 148309
Value w5187(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37043 = c.fn->held_()[0]; const Value c2_37042 = c.fn->held_()[1]; const Value mx_37045 = c.fn->held_()[2]; const Value d_37044 = c.fn->held_()[3]; const double gx_37046 = num(c.fn->held_()[4]);  Value t_37047 = c[0]; 
Value out7_37048 = ({ const Value t76439[] = {t_37047, Value(0.75), Value(1.2)}; call(G.S21_4622, undefined, t76439, uint32_t(3)); }); Value away3_37049 = ({ const Value t76440[] = {t_37047, Value(2.0), Value(2.35)}; call(G.S21_4622, undefined, t76440, uint32_t(3)); }); Value put5_37050 = ({ const Value t76441[] = {t_37047, Value(2.75), Value(3.15)}; call(G.S21_4622, undefined, t76441, uint32_t(3)); }); Value y_37051 = get(G14_37043, NM(2040), SITE(48546)); Value m3_37052 = ({ Value t76442 = get(c2_37042, NM(877), SITE(48547)); Value t76443 = listed({listed({Value(0.0), mx_37045, TX(1091)}), listed({Value(0.7), mx_37045, TX(3792)}), listed({Value(2.35), mx_37045, TX(3792)}), listed({Value(3.15), mx_37045, TX(1091)}), listed({Value(4.0), mx_37045, TX(4075)})}); f4697(t_37047, t76442, t76443, made(SHAPE(171), {Value((-num(d_37044)))})); }); Value hy2_37053 = (less(t_37047, Value(2.35), 0) ? ({ const Value t76444[] = {Value((num(y_37051) - 0.1)), Value(1.36), out7_37048}; call(G.mix26_4618, undefined, t76444, uint32_t(3)); }) : ({ const Value t76445[] = {Value(1.36), Value((num(y_37051) - 0.1)), put5_37050}; call(G.mix26_4618, undefined, t76445, uint32_t(3)); })); Value hx7_37054 = ({ const Value t76446[] = {Value((gx_37046 - (num(d_37044) * 0.06))), Value((num(mx_37045) - (num(d_37044) * 0.44))), (less(t_37047, Value(2.35), 0) ? out7_37048 : Value((1.0 - num(put5_37050))))}; call(G.mix26_4618, undefined, t76446, uint32_t(3)); });
if ((less(t_37047, Value(0.7), 1) && less(t_37047, Value(3.15), 0))) {
(void)({ Value t76447 = add(hx7_37054, Value((num(d_37044) * 0.03))); Value t76448 = add(hy2_37053, Value(0.02)); f4698(m3_37052, t76447, t76448, made(SHAPE(766), {Value(1.0)})); });
} else {
{
(void)({ const Value t76449 = made(SHAPE(889), {Value(0.6)}); set(m3_37052, NM(601), t76449, SITE(48548)); t76449; });
(void)f4698(m3_37052, Value(gx_37046), add(y_37051, Value((less(t_37047, Value(4.0), 0) ? (0.035 * num(({ const Value t76450[] = {t_37047, Value((less(t_37047, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_4399, undefined, t76450, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t76451 = TX(3642); set(m3_37052, NM(10), t76451, SITE(48549)); t76451; });
}
}
return made(SHAPE(879), {made(SHAPE(880), {Value(({ Value t76454 = ({ const Value t76452[] = {t_37047, Value(0.08), Value(0.38)}; call(G.S21_4622, undefined, t76452, uint32_t(3)); }); (num(t76454) * (less(t_37047, Value(4.1), 1) ? (1.0 - num(({ const Value t76453[] = {t_37047, Value(4.1), Value(4.45)}; call(G.S21_4622, undefined, t76453, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_37052}), listed({Value(function(w5188, "", 1, {t_37047, hx7_37054, hy2_37053}, 2))})});
}
// function 156003
Value w5361(const Call& c) { (void)c;   const Value list4_37772 = c.fn->held_()[0];  Value f3_37777 = c[0]; 
return ({ const Value t77735 = list4_37772; ({ const Value t77736[] = {f3_37777}; invoke(t77735, NM(326), SITE(49484), t77736, uint32_t(1)); }); });
}
// function 156227
Value w5374(const Call& c) { Globals& G = *now_; (void)c;     const Value t77910 = listOf(c[0]); Value k_37812 = element(t77910, 0.0); Value v_37813 = element(t77910, 1.0); 
return ({ const Value t77911 = G.host3_4947; ({ const Value t77912[] = {TX(2552), made(SHAPE(946), {k_37812, Value((truthy(({ const Value t77915 = ({ const Value t77913 = G.MUTE_4985; ({ const Value t77914[] = {k_37812}; invoke(t77913, NM(10), SITE(49745), t77914, uint32_t(1)); }); }); !truthy(t77915) ? t77915 : call(G.mutedHere_4986, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_37813)))})}; invoke(t77911, NM(2174), SITE(49746), t77912, uint32_t(2)); }); });
}
// still 1677
Value w5631(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38837 = c[0]; 
return Value((equal(c2_38837, get(G.C_113, NM(59), SITE(53021))) ? (1.0 - ({ Value t81232 = get(G.EYE_145, NM(171), SITE(53019)); (num(t81232) * (truthy(get(G.low_139, NM(2223), SITE(53020))) ? 1.0 : 0.72)); })) : 1.0));
}
// setCar 1819
Value w5657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_38957 = c[0]; 
(void)({ const Value t81468 = car3_38957; set(self, NM(898), t81468, SITE(53210)); t81468; });
(void)({ const Value t81476 = listed({listed({TX(4721), TX(4724), Value((num(get(car3_38957, NM(1749), SITE(53211))) * 1.1)), get(G.C_113, NM(59), SITE(53212)), Value(0.0), Value(1.0), TX(4702)}), listed({TX(4722), TX(4725), get(car3_38957, NM(2165), SITE(53213)), get(G.C_113, NM(867), SITE(53214)), Value(0.0), get(G.U_107, NM(107), SITE(53215)), get(G.U_107, NM(86), SITE(53216))}), listed({TX(4723), TX(4550), Value(1.0), get(G.C_113, NM(1751), SITE(53217)), Value(0.0), Value(100.0), TX(4424)}), listed({TX(4490), TX(4726), Value(1.0), get(G.C_113, NM(510), SITE(53218)), Value(0.0), Value(100.0), TX(4424)}), (equal(get(car3_38957, NM(1884), SITE(53234)), TX(2798)) ? (truthy(get(car3_38957, NM(1414), SITE(53225))) ? listed({TX(4657), TX(4658), get(car3_38957, NM(2162), SITE(53219)), get(G.C_113, NM(1803), SITE(53220)), Value(0.0), element(get(get(G.U_107, NM(524), SITE(53221)), NM(2374), SITE(53222)), 0.0), ({ const Value t81469 = G.U_107; ({ const Value t81470[] = {TX(4212)}; invoke(t81469, NM(18), SITE(53223), t81470, uint32_t(1)); }); })}) : listed({TX(1340), TX(4727), Value(1.6), get(G.C_113, NM(1803), SITE(53224)), Value((-1.6)), Value(1.0), TX(1340)})) : listed({TX(4501), TX(4674), Value((num(get(car3_38957, NM(1803), SITE(53226))) * 1.8)), get(G.C_113, NM(1803), SITE(53227)), Value(0.0), element(get(get(G.U_107, NM(524), SITE(53228)), NM(1803), SITE(53229)), 0.0), ({ const Value t81471 = G.U_107; ({ const Value t81472[] = {TX(4501)}; invoke(t81471, NM(18), SITE(53230), t81472, uint32_t(1)); }); }), ({ const Value t81473 = element(get(get(G.U_107, NM(524), SITE(53231)), NM(1803), SITE(53232)), 2.0); truthy(t81473) ? t81473 : Value(0.0); }), ({ const Value t81474 = G.U_107; ({ const Value t81475[] = {TX(4501), Value(2.0)}; invoke(t81474, NM(2379), SITE(53233), t81475, uint32_t(2)); }); })}))}); set(self, NM(374), t81476, SITE(53235)); t81476; });
(void)({ const Value t81477 = self; invoke(t81477, NM(149), SITE(53236), nullptr, uint32_t(0)); });
(void)({ const bool t81478 = true; set(get(self, NM(81), SITE(53237)), NM(2228), Value(t81478), SITE(53238)); t81478; });
return undefined;
}
// cut3 2742
Value f5748(Value X_39490, double y_39491, double w_39492, double h4_39493, double c2_39494) { 
return listed({Value(((num(X_39490) - (w_39492 / 2.0)) + c2_39494)), Value((y_39491 - (h4_39493 / 2.0))), Value((num(add(X_39490, Value((w_39492 / 2.0)))) - c2_39494)), Value((y_39491 - (h4_39493 / 2.0))), add(X_39490, Value((w_39492 / 2.0))), Value(((y_39491 - (h4_39493 / 2.0)) + c2_39494)), add(X_39490, Value((w_39492 / 2.0))), Value(((y_39491 + (h4_39493 / 2.0)) - c2_39494)), Value((num(add(X_39490, Value((w_39492 / 2.0)))) - c2_39494)), Value((y_39491 + (h4_39493 / 2.0))), Value(((num(X_39490) - (w_39492 / 2.0)) + c2_39494)), Value((y_39491 + (h4_39493 / 2.0))), Value((num(X_39490) - (w_39492 / 2.0))), Value(((y_39491 + (h4_39493 / 2.0)) - c2_39494)), Value((num(X_39490) - (w_39492 / 2.0))), Value(((y_39491 - (h4_39493 / 2.0)) + c2_39494))});
}
// steel 4926
Value w5904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40604 = c[0]; Value py2_40605 = c[1]; Value r_40606 = c[2]; 
Value g_40607 = ({ const Value t85239 = get(self, NM(0), SITE(55520)); ({ const Value t85240[] = {px3_40604, Value((num(py2_40605) - num(r_40606))), px3_40604, add(py2_40605, r_40606)}; invoke(t85239, NM(225), SITE(55521), t85240, uint32_t(4)); }); });
(void)({ const Value t85241 = listed({listed({Value(0.0), TX(5000)}), listed({Value(0.5), TX(206)}), listed({Value(1.0), TX(3819)})}); ({ const Value t85242[] = {Value(function(w5905, "", 1, {g_40607}, 2))}; invoke(t85241, NM(12), SITE(55522), t85242, uint32_t(1)); }); });
return g_40607;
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
// water 5125
Value w5926(const Call& c) { (void)c;     Value t_40761 = c[0]; 
return Value(((num(({ const Value t85535 = get(t_40761, NM(2437), SITE(55722)); !t85535.none() ? t85535 : Value(20.0); })) - 20.0) / 110.0));
}
// live 6472
Value w6036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41323 = c[0]; Value S37_41324 = c[1]; Value D9_41325 = c[2]; Value v_41326 = c[3]; 
(void)({ const Value t87526 = p_41323; ({ const Value t87527[] = {get(v_41326, NM(867), SITE(56960)), Value(78.0), Value(30.5), Value(13.0), TX(5796), ({ Obj* t87528 = object(2); copyInto(t87528, G.SANS_189); t87528->put(NM(2400), Value(37.0)); Value{t87528}; })}; invoke(t87526, NM(2430), SITE(56961), t87527, uint32_t(6)); }); });
(void)({ const Value t87529 = p_41323; ({ const Value t87530[] = {get(v_41326, NM(2439), SITE(56962)), Value(78.0), Value(48.0), Value(7.6), TX(5798), made(SHAPE(1024), {Value(30.0)})}; invoke(t87529, NM(60), SITE(56963), t87530, uint32_t(6)); }); });
(void)({ const Value t87531 = p_41323; ({ const Value t87532[] = {get(v_41326, NM(57), SITE(56964)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t87533 = v_41326; ({ const Value t87534[] = {TX(5796), TX(5800)}; invoke(t87533, NM(196), SITE(56965), t87534, uint32_t(2)); }); }), ({ Obj* t87535 = object(2); copyInto(t87535, G.SANS_189); t87535->put(NM(2400), Value(24.0)); Value{t87535}; })}; invoke(t87531, NM(2430), SITE(56966), t87532, uint32_t(6)); }); });
(void)({ const Value t87536 = p_41323; ({ const Value t87537[] = {Value(78.0), Value(0.0), ({ const Value t87538 = p_41323; ({ const Value t87539[] = {get(self, NM(2067), SITE(56967)), Value(({ Value t87540 = get(v_41326, NM(1739), SITE(56968)); (num(t87540) * num(get(G.U_107, NM(107), SITE(56969)))); }))}; invoke(t87538, NM(1353), SITE(56970), t87539, uint32_t(2)); }); }), TX(4797), Value(61.0), Value(5.0), TX(4822), Value(10.0)}; invoke(t87536, NM(522), SITE(56971), t87537, uint32_t(8)); }); });
(void)({ const Value t87541 = p_41323; ({ const Value t87542[] = {Value(78.0), Value(0.0), Value(11.0), TX(4837)}; invoke(t87541, NM(207), SITE(56972), t87542, uint32_t(4)); }); });
(void)({ const Value t87543 = p_41323; ({ const Value t87544[] = {Value((-78.0)), Value(0.0), ({ const Value t87545 = p_41323; ({ const Value t87546[] = {S37_41324, get(v_41326, NM(28), SITE(56973))}; invoke(t87545, NM(1353), SITE(56974), t87546, uint32_t(2)); }); }), TX(4797), Value(61.0), Value(5.0), TX(4822), Value(10.0)}; invoke(t87543, NM(522), SITE(56975), t87544, uint32_t(8)); }); });
(void)({ const Value t87547 = p_41323; ({ const Value t87548[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(4837)}; invoke(t87547, NM(207), SITE(56976), t87548, uint32_t(4)); }); });
return undefined;
}
// state 7201
Value w6117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41700 = c[0]; Value t_41701 = c[1]; Value L2_41702 = c[2]; 
Value s2_41703 = (!truthy(get(t_41701, NM(1366), SITE(57843))) ? null : (truthy(get(t_41701, NM(2252), SITE(57842))) ? listed({TX(5935), get(G.C_113, NM(58), SITE(57819))}) : (!truthy(get(t_41701, NM(2178), SITE(57841))) ? listed({TX(5936), get(G.C_113, NM(58), SITE(57820))}) : (truthy(get(t_41701, NM(1939), SITE(57840))) ? listed({TX(5937), get(G.C_113, NM(1067), SITE(57821))}) : (truthy(get(t_41701, NM(1810), SITE(57839))) ? listed({TX(5938), get(G.C_113, NM(1067), SITE(57822))}) : (truthy(get(t_41701, NM(2259), SITE(57838))) ? listed({TX(5939), get(G.C_113, NM(58), SITE(57823))}) : (truthy(get(t_41701, NM(2160), SITE(57837))) ? listed({TX(5940), get(G.C_113, NM(1067), SITE(57824))}) : (truthy(get(t_41701, NM(2206), SITE(57836))) ? listed({TX(5941), TX(5942)}) : ((less(get(t_41701, NM(1900), SITE(57834)), Value(0.3), 1) && less(get(t_41701, NM(2364), SITE(57835)), Value(6.0), 1)) ? listed({TX(5943), get(G.C_113, NM(58), SITE(57825))}) : ((less(get(t_41701, NM(1900), SITE(57832)), Value((-0.3)), 0) && less(get(t_41701, NM(1739), SITE(57833)), Value(5.0), 1)) ? listed({TX(5944), get(G.C_113, NM(58), SITE(57826))}) : (truthy(get(t_41701, NM(2456), SITE(57831))) ? listed({TX(5945), get(G.C_113, NM(59), SITE(57827))}) : ((less(get(t_41701, NM(522), SITE(57829)), Value(0.05), 1) && less(get(t_41701, NM(1739), SITE(57830)), Value(3.0), 1)) ? listed({TX(5946), get(G.C_113, NM(1067), SITE(57828))}) : null))))))))))));
if (!truthy(s2_41703)) {
return undefined;
}
double room7_41704 = (({ Value t88636 = get(self, NM(2414), SITE(57844)); (num(t88636) - num(get(self, NM(2413), SITE(57845)))); }) - 4.0);
double q2_41705 = 13.0;
(void)({ const Value t88638 = ({ const Value t88637[] = {Value(q2_41705), Value(600.0)}; call(G.F_114, undefined, t88637, uint32_t(2)); }); set(x_41700, NM(48), t88638, SITE(57846)); t88638; });
(void)(q2_41705 = Jmax(9.8, Jmin(13.0, ({ double t88641 = (q2_41705 * room7_41704); (t88641 / num(get(({ const Value t88639 = x_41700; ({ const Value t88640[] = {element(s2_41703, 0.0)}; invoke(t88639, NM(50), SITE(57847), t88640, uint32_t(1)); }); }), NM(51), SITE(57848)))); }))));
(void)({ const Value t88643 = ({ const Value t88642[] = {Value(q2_41705), Value(600.0)}; call(G.F_114, undefined, t88642, uint32_t(2)); }); set(x_41700, NM(48), t88643, SITE(57849)); t88643; });
(void)({ const Value t88644 = TX(34); set(x_41700, NM(52), t88644, SITE(57850)); t88644; });
(void)({ const Value t88645 = TX(2262); set(x_41700, NM(1665), t88645, SITE(57851)); t88645; });
(void)({ const Value t88646 = element(s2_41703, 1.0); set(x_41700, NM(49), t88646, SITE(57852)); t88646; });
(void)({ const Value t88647 = x_41700; ({ const Value t88648[] = {element(s2_41703, 0.0), Value((num(({ Value t88649 = get(self, NM(2413), SITE(57853)); add(t88649, get(self, NM(2414), SITE(57854))); })) / 2.0)), Value((num(get(L2_41702, NM(1756), SITE(57855))) - 3.0))}; invoke(t88647, NM(53), SITE(57856), t88648, uint32_t(3)); }); });
(void)({ const Value t88650 = TX(35); set(x_41700, NM(52), t88650, SITE(57857)); t88650; });
return undefined;
}
// function 7674
Value w6140(const Call& c) { (void)c;   const Value c2_41787 = c.fn->held_()[0];  const Value t88783 = listOf(c[0]); Value x_41789 = element(t88783, 0.0); Value y_41790 = element(t88783, 1.0); Value i_41791 = c[1]; 
return (truthy(i_41791) ? ({ const Value t88784 = c2_41787; ({ const Value t88785[] = {x_41789, y_41790}; invoke(t88784, NM(138), SITE(57939), t88785, uint32_t(2)); }); }) : ({ const Value t88786 = c2_41787; ({ const Value t88787[] = {x_41789, y_41790}; invoke(t88786, NM(139), SITE(57940), t88787, uint32_t(2)); }); }));
}
// roughOf 9117
Value w6218(const Call& c) { (void)c;     Value K_42099 = c[0]; 
return ({ const Value t89256 = K_42099; Value t89255 = get(t89256, NM(2470), SITE(58326)); if (t89255.none()) { t89255 = ({ Value t89257 = get(K_42099, NM(91), SITE(58328)); f134(t89257, get(get(K_42099, NM(92), SITE(58329)), NM(93), SITE(58330))); }); set(t89256, NM(2470), t89255, SITE(58327)); } t89255; });
}
// cap 11719
Value w6424(const Call& c) { (void)c;     Value K_43383 = c[0]; Value P14_43384 = c[1]; Value l_43385 = c[2]; Value down5_43386 = c[3]; 
if (less(lengthOf(l_43385, SITE(60476)), Value(3.0), 0)) {
return undefined;
}
Value low9_43387 = Value(array());
{ double e_43388 = (num(lengthOf(l_43385, SITE(60477))) - 1.0);
for (; (e_43388 >= 0.0); (e_43388 = (e_43388 - 1.0))) {
{
(void)({ const Value t92540 = low9_43387; ({ const Value t92541[] = {listed({element(element(l_43385, e_43388), 0.0), ({ const Value t92542[] = {element(l_43385, e_43388)}; call(down5_43386, undefined, t92542, uint32_t(1)); })})}; invoke(t92540, NM(5), SITE(60478), t92541, uint32_t(1)); }); });
if (truthy(e_43388)) {
{
double a2_43389 = (num(({ Value t92543 = element(element(l_43385, e_43388), 0.0); add(t92543, element(element(l_43385, (e_43388 - 1.0)), 0.0)); })) / 2.0);
double y_43390 = (num(({ Value t92544 = element(element(l_43385, e_43388), 1.0); add(t92544, element(element(l_43385, (e_43388 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t92545 = low9_43387; ({ const Value t92546[] = {listed({Value(a2_43389), Value(Jmin((y_43390 - 3.0), ((num(({ Value t92549 = ({ const Value t92547[] = {element(l_43385, e_43388)}; call(down5_43386, undefined, t92547, uint32_t(1)); }); add(t92549, ({ const Value t92548[] = {element(l_43385, (e_43388 - 1.0))}; call(down5_43386, undefined, t92548, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t92545, NM(5), SITE(60479), t92546, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t92550 = P14_43384; ({ const Value t92551[] = {({ Arr* t92552 = array(2); spread(t92552, l_43385); spread(t92552, low9_43387); Value{t92552}; }), ({ const Value t92553 = K_43383; ({ const Value t92554[] = {({ const Value t92555 = K_43383; ({ const Value t92556[] = {get(get(K_43383, NM(190), SITE(60480)), NM(62), SITE(60481)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K_43383, NM(190), SITE(60482)), NM(223), SITE(60483))))))}; invoke(t92555, NM(189), SITE(60484), t92556, uint32_t(3)); }); })}; invoke(t92553, NM(188), SITE(60485), t92554, uint32_t(1)); }); }), Value(false)}; invoke(t92550, NM(203), SITE(60486), t92551, uint32_t(3)); }); });
return undefined;
}
// river2 12784
Value w6473(const Call& c) { (void)c;     Value K_43780 = c[0]; 
return ({ const Value t94009 = get(({ Value t94007 = get(K_43780, NM(344), SITE(61621)); element(t94007, get(K_43780, NM(345), SITE(61622))); }), NM(394), SITE(61623)); truthy(t94009) ? t94009 : get(({ Value t94008 = get(K_43780, NM(344), SITE(61624)); element(t94008, get(K_43780, NM(347), SITE(61625))); }), NM(394), SITE(61626)); });
}
// side7 12791
Value f6475(double d_43793, Value l_43787, Value a2_43782, Value w_43783) { 
return ({ const Value t94027 = l_43787; ({ const Value t94028[] = {Value(function(w6476, "", 1, {a2_43782, Value(d_43793), w_43783}, 2))}; invoke(t94027, NM(41), SITE(61635), t94028, uint32_t(1)); }); });
}
// wood 14362
Value w6592(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44778 = c[0]; Value r_44779 = c[1]; Value s2_44780 = c[2]; 
{ double e_44781 = 0.0;
for (; (e_44781 < 9.0); (e_44781 = (e_44781 + 1.0))) {
(void)({ const Value t96851 = P14_44778; ({ const Value t96852[] = {Value(({ double t96854 = ((-40.0) + (e_44781 * 10.0)); (t96854 + (4.0 * num(({ const Value t96853[] = {s2_44780, Value(e_44781)}; call(G.hash_29, undefined, t96853, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t96855[] = {s2_44780, Value(e_44781), Value(1.0)}; call(G.hash_29, undefined, t96855, uint32_t(3)); }))))), (less(({ const Value t96856[] = {s2_44780, Value(e_44781), Value(2.0)}; call(G.hash_29, undefined, t96856, uint32_t(3)); }), Value(0.7), 0) ? TX(70) : TX(6070)), Value(e_44781)}; invoke(t96851, NM(221), SITE(63282), t96852, uint32_t(5)); }); });
} }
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
// function 15893
Value w6716(const Call& c) { (void)c;     Value a2_45347 = c[0]; 
return listed({listed({a2_45347, Value(2.9)}), listed({a2_45347, Value(3.9)})});
}
// function 19042
Value w6870(const Call& c) { (void)c;   const Value s2_45912 = c.fn->held_()[0];  Value o_45939 = c[0]; 
return Value(({ Value t99687 = get(o_45939, NM(81), SITE(65411)); less(t99687, Value((num(s2_45912) - 500.0)), 0); }));
}
// plan 19051
Value w6871(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45942 = c[0]; Value v_45943 = c[1]; Value c2_45944 = c[2]; 
Value T4_45945 = get(self, NM(798), SITE(65412)); Value w_45946 = get(T4_45945, NM(32), SITE(65413));
{ Box* x_45947 = box(add(s2_45942, Value(Jmax(1900.0, (num(v_45943) * num(({ const Value t99689 = self; ({ const Value t99690[] = {Value(55.0), Value(100.0)}; invoke(t99689, NM(404), SITE(65414), t99690, uint32_t(2)); }); }))))))); double n3_45948 = 0.0;
for (bool t99688 = false;; t99688 = true) { if (t99688) { x_45947 = box(x_45947->v); (n3_45948 = (n3_45948 + 1.0));
(void)(x_45947->v = add(x_45947->v, Value(130.0)));
 } if (!(n3_45948 < 60.0)) break;
{
bool ok2_45949 = true;
for (Walk t99691(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t99691.next();) { Value a2_45950 = t99691.now();
{
Value q2_45951 = ({ const Value t99692 = get(T4_45945, NM(1204), SITE(65415)); ({ const Value t99693[] = {add(x_45947->v, a2_45950)}; invoke(t99692, NM(6), SITE(65416), t99693, uint32_t(1)); }); });
if (truthy(({ const Value t99701 = ({ const Value t99697 = ({ const Value t99696 = ({ const Value t99695 = ({ const Value t99694 = get(q2_45951, NM(66), SITE(65417)); truthy(t99694) ? t99694 : get(q2_45951, NM(427), SITE(65418)); }); truthy(t99695) ? t99695 : Value(less(get(q2_45951, NM(456), SITE(65419)), Value((1.0 / 420.0)), 1)); }); truthy(t99696) ? t99696 : Value((std::fabs(num(get(q2_45951, NM(364), SITE(65420)))) > 0.045)); }); truthy(t99697) ? t99697 : Value(equal(get(q2_45951, NM(385), SITE(65421)), TX(162))); }); truthy(t99701) ? t99701 : Value(({ Value t99700 = get(q2_45951, NM(1041), SITE(65422)); !equal(t99700, get(({ const Value t99698 = get(T4_45945, NM(1204), SITE(65423)); ({ const Value t99699[] = {x_45947->v}; invoke(t99698, NM(6), SITE(65424), t99699, uint32_t(1)); }); }), NM(1041), SITE(65425))); })); }))) {
(void)(ok2_45949 = false);
}
}
}
if (truthy(({ const bool t99702 = ok2_45949; !t99702 ? Value(t99702) : get(T4_45945, NM(253), SITE(65426)); }))) {
{
for (Walk t99703(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t99703.next();) { Value a2_45952 = t99703.now();
if (truthy(({ const Value t99711 = ({ const Value t99708 = ({ const Value t99704 = get(T4_45945, NM(253), SITE(65427)); ({ const Value t99705[] = {add(x_45947->v, a2_45952), Value(1.0)}; invoke(t99704, NM(480), SITE(65428), t99705, uint32_t(2)); }); }); truthy(t99708) ? t99708 : ({ const Value t99706 = get(T4_45945, NM(253), SITE(65429)); ({ const Value t99707[] = {add(x_45947->v, a2_45952), Value(1.0)}; invoke(t99706, NM(356), SITE(65430), t99707, uint32_t(2)); }); }); }); truthy(t99711) ? t99711 : Value(less(({ const Value t99709 = get(T4_45945, NM(253), SITE(65431)); ({ const Value t99710[] = {add(x_45947->v, a2_45952), Value(1.0)}; invoke(t99709, NM(1109), SITE(65432), t99710, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_45949 = false);
}
}
}
}
if (truthy(({ const bool t99716 = !ok2_45949; t99716 ? Value(t99716) : ({ const Value t99714 = ({ const Value t99712 = w_45946; ({ const Value t99713[] = {Value((num(x_45947->v) - 420.0)), add(x_45947->v, Value(420.0))}; invoke(t99712, NM(83), SITE(65433), t99713, uint32_t(2)); }); }); ({ const Value t99715[] = {Value(function(w6872, "", 1, {Value(reinterpret_cast<uint64_t>(x_45947), 0)}, 2))}; invoke(t99714, NM(8), SITE(65434), t99715, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t99717 = made(SHAPE(1194), {x_45947->v, get(c2_45944, NM(156), SITE(65435)), null}); set(self, NM(2108), t99717, SITE(65436)); t99717; });
return undefined;
}
} }
return undefined;
}
// near11 19395
double f6912(Value o_46165, Value M6_46138) { 
return (num(({ Value t100262 = get(o_46165, NM(11), SITE(66023)); add(t100262, get(M6_46138, NM(11), SITE(66024))); })) / 2.0);
}
// sip 21698
Value w7077(const Call& c) { Globals& G = *now_; (void)c;     Value t_47106 = c[0]; 
Value u_47107 = ({ const Value t103009[] = {t_47106, Value(5.0), Value(2.0)}; call(G.tog_679, undefined, t103009, uint32_t(3)); });
return made(SHAPE(1233), {({ const Value t103010[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_47107}; call(G.mid2_680, undefined, t103010, uint32_t(3)); }), ({ const Value t103011[] = {G.E_682, listed({Value(0.24), Value((-0.2))}), u_47107}; call(G.mid2_680, undefined, t103011, uint32_t(3)); }), Value((0.16 * num(u_47107)))});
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
// function 25854
Value w7262(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_47641 = c[0]; 
return ({ const Value t103952 = element(q2_47641, 2.0); !truthy(t103952) ? t103952 : ({ const Value t103950 = self; ({ const Value t103951[] = {element(q2_47641, 0.0)}; invoke(t103950, NM(1357), SITE(69561), t103951, uint32_t(1)); }); }); });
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
// r 26856
Value w7347(const Call& c) { Globals& G = *now_; (void)c;   const Value i_47882 = c.fn->held_()[0];  Value n3_47892 = c[0]; 
return ({ const Value t104709[] = {({ const Value t104710 = get(i_47882, NM(72), SITE(70173)); truthy(t104710) ? t104710 : Value(1.0); }), n3_47892}; call(G.hash_29, undefined, t104709, uint32_t(2)); });
}
// r 27066
Value w7363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t104980[] = {get(get(self, NM(32), SITE(70310)), NM(72), SITE(70311)), Value(1450.0), ({ const Value t104984 = ({ Value t104982; t104982 = ({ const Value t104983 = get(self, NM(78), SITE(70312)); if (t104983.none()) goto L104981; get(t104983, NM(72), SITE(70313)); }); L104981: t104982; }); truthy(t104984) ? t104984 : Value(0.0); }), Value(({ const Value t104985 = self; const Value t104987 = get(t104985, NM(86), SITE(70314)); const double t104988 = (num(t104987) + 1.0); set(t104985, NM(86), Value(t104988), SITE(70315)); t104988; }))}; call(G.hash_29, undefined, t104980, uint32_t(4)); });
}
// ends 30529
Value w7471(const Call& c) { (void)c;     Value S37_48328 = c[0]; Value g_48329 = c[1]; 
return listed({Value(({ double t106459 = ({ Value t106458 = get(g_48329, NM(81), SITE(71669)); (num(t106458) - num(get(get(S37_48328, NM(897), SITE(71670)), NM(81), SITE(71671)))); }); (t106459 - (num(get(g_48329, NM(11), SITE(71672))) / 2.0)); })), Value(({ double t106461 = ({ Value t106460 = get(g_48329, NM(81), SITE(71673)); (num(t106460) - num(get(get(S37_48328, NM(897), SITE(71674)), NM(81), SITE(71675)))); }); (t106461 + (num(get(g_48329, NM(11), SITE(71676))) / 2.0)); })), Value((30.0 - num(get(g_48329, NM(820), SITE(71677)))))});
}
// function 32036
static Sleeper g7491(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48388 = c[0]; 
Value o_48389 = ({ const Value t106760 = S37_48388; ({ const Value t106761[] = {TX(665), ({ const Value t106762 = S37_48388; ({ const Value t106763[] = {TX(35), TX(32)}; invoke(t106762, NM(887), SITE(71892), t106763, uint32_t(2)); }); })}; invoke(t106760, NM(888), SITE(71893), t106761, uint32_t(2)); }); }); Value d_48390 = ({ const Value t106764 = S37_48388; ({ const Value t106765[] = {({ const Value t106766[] = {S37_48388}; call(G.breed_941, undefined, t106766, uint32_t(1)); }), o_48389}; invoke(t106764, NM(889), SITE(71894), t106765, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106767 = o_48389; ({ const Value t106768[] = {Value(({ Value t106769 = get(S37_48388, NM(0), SITE(71895)); (num(t106769) - num(get(o_48389, NM(85), SITE(71896)))); })), get(S37_48388, NM(74), SITE(71897))}; invoke(t106767, NM(886), SITE(71898), t106768, uint32_t(2)); }); })});
(void)({ const Value t106772 = ({ const Value t106770 = S37_48388; ({ const Value t106771[] = {TX(46), TX(47), TX(743)}; invoke(t106770, NM(887), SITE(71899), t106771, uint32_t(3)); }); }); set(o_48389, NM(84), t106772, SITE(71900)); t106772; });
(void)({ const Value t106773 = (equal(get(o_48389, NM(84), SITE(71901)), TX(46)) ? TX(46) : ({ 0.0; undefined; })); set(o_48389, NM(10), t106773, SITE(71902)); t106773; });
(void)(co_await Each{({ const Value t106774[] = {S37_48388, d_48390, ({ const Value t106775 = S37_48388; ({ const Value t106776[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t106775, NM(887), SITE(71903), t106776, uint32_t(3)); }); })}; call(G.sniff_5342, undefined, t106774, uint32_t(3)); })});
(void)(co_await Each{({ const Value t106777[] = {S37_48388, d_48390}; call(G.pee_5343, undefined, t106777, uint32_t(2)); })});
if (truthy(({ const Value t106778 = S37_48388; ({ const Value t106779[] = {Value(0.3)}; invoke(t106778, NM(571), SITE(71904), t106779, uint32_t(1)); }); }))) {
{
(void)({ const bool t106780 = true; set(d_48390, NM(891), Value(t106780), SITE(71905)); t106780; });
(void)(co_await Each{({ const Value t106781 = d_48390; ({ const Value t106782[] = {TX(48), Value(0.5)}; invoke(t106781, NM(890), SITE(71906), t106782, uint32_t(2)); }); })});
(void)({ const double t106783 = (-num(get(d_48390, NM(85), SITE(71907)))); set(d_48390, NM(85), Value(t106783), SITE(71908)); t106783; });
(void)({ const Value t106784 = S37_48388; ({ const Value t106785[] = {TX(1649), get(d_48390, NM(0), SITE(71909)), get(d_48390, NM(74), SITE(71910)), made(SHAPE(858), {Value(1.0)})}; invoke(t106784, NM(895), SITE(71911), t106785, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t106786 = S37_48388; ({ const Value t106787[] = {Value(1.2)}; invoke(t106786, NM(822), SITE(71912), t106787, uint32_t(1)); }); })});
(void)({ const bool t106788 = false; set(d_48390, NM(891), Value(t106788), SITE(71913)); t106788; });
}
}
(void)({ const Value t106789 = TX(48); set(o_48389, NM(84), t106789, SITE(71914)); t106789; });
(void)({ const Value t106790 = ({ 0.0; undefined; }); set(o_48389, NM(10), t106790, SITE(71915)); t106790; });
(void)(co_await Each{({ const Value t106791 = o_48389; ({ const Value t106792[] = {Value((equal(get(o_48389, NM(127), SITE(71916)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t106791, NM(892), SITE(71917), t106792, uint32_t(1)); }); })});
co_return undefined;
}
Value w7491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// say 33789
Value w7598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48734 = c[0]; Value t108828 = c[1]; if (t108828.undef()) t108828 = Value((-14.0)); Value dB_48735 = t108828; 
(void)({ const Value t108829 = get(self, NM(616), SITE(73419)); ({ const Value t108830[] = {k_48734, dB_48735, self}; invoke(t108829, NM(870), SITE(73420), t108830, uint32_t(3)); }); });
return self;
}
// function 34179
Value w7654(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_48895 = c.fn->held_()[0];  Value a2_48899 = c[0]; Value z_48900 = c[1]; Value dt_48901 = c[2]; Value now3_48902 = c[3]; Value t109415 = c[4]; if (t109415.undef()) t109415 = z_48900; Value car3_48903 = t109415; 
if (truthy(({ const Value t109416 = get(a2_48899, NM(924), SITE(73901)); !truthy(t109416) ? t109416 : Value(!truthy(get(a2_48899, NM(445), SITE(73902)))); }))) {
(void)({ const Value t109417 = guests2_48895; ({ const Value t109418[] = {get(a2_48899, NM(924), SITE(73903)), z_48900, dt_48901, now3_48902, car3_48903}; invoke(t109417, NM(2096), SITE(73904), t109418, uint32_t(5)); }); });
}
double sg_48904 = ({ const double t109420 = Jsign((less(({ const Value t109419[] = {Value((num(car3_48903) - num(z_48900)))}; call(G.abs7_975, undefined, t109419, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_48899, NM(74), SITE(73905))) - num(car3_48903)) : (num(get(a2_48899, NM(74), SITE(73906))) - num(z_48900)))); truthy(t109420) ? t109420 : 1.0; }); Value to_48905 = ({ Value t109421 = get(a2_48899, NM(74), SITE(73907)); add(t109421, Value(((sg_48904 * 0.8) * num(dt_48901)))); });
if (truthy(({ const bool t109425 = (less(to_48905, Value(24.6), 1) || less(to_48905, Value(7.6), 0)); t109425 ? Value(t109425) : ({ const bool t109424 = !truthy(now3_48902); !t109424 ? Value(t109424) : ({ const Value t109422 = self; ({ const Value t109423[] = {get(a2_48899, NM(0), SITE(73908)), to_48905}; invoke(t109422, NM(949), SITE(73909), t109423, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t109426 = to_48905; set(a2_48899, NM(74), t109426, SITE(73910)); t109426; });
(void)({ const double t109427 = 0.7; set(a2_48899, NM(2513), Value(t109427), SITE(73911)); t109427; });
(void)({ Value t109429; t109429 = ({ const Value t109430 = a2_48899; const Value t109431 = get(t109430, NM(1647), SITE(73912)); if (t109431.none()) goto L109428; ({ const Value t109432[] = {Value((0.8 * num(dt_48901))), Value(0.8)}; call(t109431, t109430, t109432, uint32_t(2)); }); }); L109428: t109429; });
return undefined;
}
// function 34326
Value w7675(const Call& c) { (void)c;   const double h4_48950 = num(c.fn->held_()[0]);  Value q3_48957 = c[0]; 
return Value(less(element(q3_48957, 0.0), Value(h4_48950), 1));
}
// stream 34780
Value w7764(const Call& c) { Globals& G = *now_; (void)c;     Value K_49309 = c[0]; Value a2_49310 = c[1]; Value x_49311 = c[2]; Value y_49312 = c[3]; Value m3_49313 = c[4]; Value t_49314 = c[5]; 
Value P14_49315 = ({ const Value t110377[] = {K_49309, a2_49310, x_49311, y_49312, m3_49313}; call(G.pen2_997, undefined, t110377, uint32_t(5)); });
(void)({ const Value t110378 = P14_49315; ({ const Value t110379[] = {listed({listed({Value(0.0), ({ const Value t110380 = get(a2_49310, NM(155), SITE(74742)); truthy(t110380) ? t110380 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t110381 = get(a2_49310, NM(155), SITE(74743)); truthy(t110381) ? t110381 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t110382 = K_49309; ({ const Value t110383[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t110382, NM(188), SITE(74744), t110383, uint32_t(2)); }); }), Value(0.012)}; invoke(t110378, NM(195), SITE(74745), t110379, uint32_t(3)); }); });
return undefined;
}
// closePath 36632
Value w7883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t111986; t111986 = ({ const Value t111987 = get(self, NM(524), SITE(75925)); if (t111987.none()) goto L111985; lengthOf(t111987, SITE(75926)); }); L111985: t111986; }))) {
(void)({ const Value t111988 = get(self, NM(524), SITE(75927)); ({ const Value t111989[] = {({ Arr* t111990 = array(1); spread(t111990, element(get(self, NM(524), SITE(75928)), 0.0)); Value{t111990}; })}; invoke(t111988, NM(5), SITE(75929), t111989, uint32_t(1)); }); });
}
return undefined;
}
// function 40658
Value w7939(const Call& c) { (void)c;   const Value q2_50318 = c.fn->held_()[0]; const Value k_50327 = c.fn->held_()[1];  Value d_50334 = c[0]; Value i_50335 = c[1]; 
return Value((({ Value t112516 = element(element(q2_50318, add(i_50335, Value(1.0))), k_50327); (num(t112516) - num(element(element(q2_50318, i_50335), k_50327))); }) / num(d_50334)));
}
// make3 40819
Value w7940(const Call& c) { (void)c;     Value s2_50344 = c[0]; Value ax2_50345 = c[1]; Value voids_50346 = c[2]; 
if (!truthy(s2_50344)) {
return null;
}
Value p_50347 = construct(global(NM(342), SITE(76167)), nullptr, uint32_t(0));
for (Walk t112517((truthy(({ const Value t112518 = global(NM(126), SITE(76168)); ({ const Value t112519[] = {s2_50344}; invoke(t112518, NM(1505), SITE(76169), t112519, uint32_t(1)); }); })) ? s2_50344 : listed({s2_50344}))); t112517.next();) { Value q2_50348 = t112517.now();
(void)f1495(p_50347, q2_50348, ax2_50345, voids_50346);
}
return p_50347;
}
// tinted 41107
Value w7950(const Call& c) { Globals& G = *now_; (void)c;     Value pic2_50394 = c[0]; Value c2_50395 = c[1]; 
(void)({ Value t112582 = G.dye_1107; if (t112582.none()) { t112582 = ({ const Value t112583 = global(NM(30), SITE(76190)); ({ const Value t112584[] = {TX(303)}; invoke(t112583, NM(591), SITE(76191), t112584, uint32_t(1)); }); }); G.dye_1107 = t112582; } t112582; });
(void)({ Value t112586 = G.dye_1107; ({ const Value t112585 = get(pic2_50394, NM(51), SITE(76192)); set(t112586, NM(51), t112585, SITE(76193)); t112585; }); });
(void)({ Value t112588 = G.dye_1107; ({ const Value t112587 = get(pic2_50394, NM(338), SITE(76194)); set(t112588, NM(338), t112587, SITE(76195)); t112587; }); });
Value x_50396 = ({ const Value t112589 = G.dye_1107; ({ const Value t112590[] = {TX(304)}; invoke(t112589, NM(592), SITE(76196), t112590, uint32_t(1)); }); });
(void)({ const Value t112591 = x_50396; ({ const Value t112592[] = {pic2_50394, Value(0.0), Value(0.0)}; invoke(t112591, NM(152), SITE(76197), t112592, uint32_t(3)); }); });
(void)({ const Value t112593 = TX(6411); set(x_50396, NM(273), t112593, SITE(76198)); t112593; });
(void)({ const Value t112594 = c2_50395; set(x_50396, NM(49), t112594, SITE(76199)); t112594; });
(void)({ const Value t112595 = x_50396; ({ const Value t112596[] = {Value(0.0), Value(0.0), get(G.dye_1107, NM(51), SITE(76200)), get(G.dye_1107, NM(338), SITE(76201))}; invoke(t112595, NM(235), SITE(76202), t112596, uint32_t(4)); }); });
return G.dye_1107;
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
// winter 46427
Value w8233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t115946 = c[0]; if (t115946.undef()) t115946 = get(self, NM(93), SITE(78240)); Value t_52059 = t115946; 
double d_52060 = Jmod(num(({ Value t115947 = get(get(self, NM(90), SITE(78241)), NM(320), SITE(78242)); add(t115947, Value((num(t_52059) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t115952 = ({ const Value t115951 = ({ const Value t115950 = ({ const Value t115949 = get(get(self, NM(62), SITE(78243)), NM(2705), SITE(78244)); !t115949.none() ? t115949 : ({ Value t115948 = G.WINTER_1273; element(t115948, get(get(self, NM(62), SITE(78245)), NM(1), SITE(78246))); }); }); !truthy(t115950) ? t115950 : Value(((d_52060 > 288.0) || (d_52060 < 105.0))); }); truthy(t115951) ? t115951 : Value(equal(get(self, NM(907), SITE(78247)), TX(6428))); }); truthy(t115952) ? t115952 : Value(equal(get(self, NM(907), SITE(78248)), TX(6430))); })) ? 1.0 : 0.0));
}
// function 47773
Value w8350(const Call& c) { (void)c;   const double w_52712 = num(c.fn->held_()[0]);  Value q2_52714 = c[0]; 
return Value((num(q2_52714) - w_52712));
}
// function 48498
Value w8406(const Call& c) { Globals& G = *now_; (void)c;      
Value i_53462 = ({ const Value t119095 = G.SE_1304; ({ const Value t119096[] = {Value(G.NOON_1334)}; invoke(t119095, NM(328), SITE(80739), t119096, uint32_t(1)); }); }); double j_53463 = (num(i_53462) * 3.0);
return listed({element(G.LUX_1310, (j_53463 + 1.0)), element(G.LUX_1310, (j_53463 + 2.0)), ({ Value t119097 = G.SUN_1309; element(t119097, ((num(i_53462) * 12.0) + 1.0)); }), ({ Value t119098 = G.SUN_1309; element(t119098, ((num(i_53462) * 12.0) + 2.0)); })});
}
// speck 48924
Value w8423(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53506 = c[0]; 
Value p_53507 = ({ const Value t119167 = G.specks_1358; ({ const Value t119168[] = {c2_53506}; invoke(t119167, NM(147), SITE(80762), t119168, uint32_t(1)); }); });
if (({ Value t119169 = p_53507; equal(t119169, ({ 0.0; undefined; })); })) {
{
const Value t119170 = f1780(Value(128.0), Value(128.0), undefined, undefined); needObject(t119170); Value can5_53508 = get(t119170, NM(642), SITE(80763)); Value g_53509 = get(t119170, NM(192), SITE(80764)); Value d_53510 = ({ Value t119172; t119172 = ({ const Value t119173 = g_53509; const Value t119174 = get(t119173, NM(593), SITE(80765)); if (t119174.none()) goto L119171; ({ const Value t119175[] = {Value(128.0), Value(128.0)}; call(t119174, t119173, t119175, uint32_t(2)); }); }); L119171: t119172; });
if (truthy(d_53510)) {
{
{ double i_53511 = 0.0;
for (; (i_53511 < 16384.0); (i_53511 = (i_53511 + 1.0))) {
{
double v_53512 = ({ double t119180 = (num(({ Value t119177 = G.GRAIN_31; element(t119177, double(i32((i_53511 * 5.0)) & i32(8191.0))); })) * 128.0); (t119180 + (num(({ Value t119179 = G.GRAIN_31; element(t119179, double(i32(({ double t119178 = (i_53511 * 3.0); (t119178 + (double(i32(i_53511) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_53513 = (i_53511 * 4.0);
(void)({ const double t119181 = v_53512; put(get(d_53510, NM(594), SITE(80766)), Value(o_53513), Value(t119181)); t119181; });
(void)({ const double t119182 = v_53512; put(get(d_53510, NM(594), SITE(80767)), Value((o_53513 + 1.0)), Value(t119182)); t119182; });
(void)({ const double t119183 = v_53512; put(get(d_53510, NM(594), SITE(80768)), Value((o_53513 + 2.0)), Value(t119183)); t119183; });
(void)({ const double t119184 = 255.0; put(get(d_53510, NM(594), SITE(80769)), Value((o_53513 + 3.0)), Value(t119184)); t119184; });
}
} }
(void)({ const Value t119185 = g_53509; ({ const Value t119186[] = {d_53510, Value(0.0), Value(0.0)}; invoke(t119185, NM(595), SITE(80770), t119186, uint32_t(3)); }); });
}
}
(void)(p_53507 = ({ const Value t119193 = ({ const Value t119192 = d_53510; !truthy(t119192) ? t119192 : ({ Value t119188; t119188 = ({ const Value t119189 = c2_53506; const Value t119190 = get(t119189, NM(2741), SITE(80771)); if (t119190.none()) goto L119187; ({ const Value t119191[] = {can5_53508, TX(6451)}; call(t119190, t119189, t119191, uint32_t(2)); }); }); L119187: t119188; }); }); truthy(t119193) ? t119193 : null; }));
(void)({ const Value t119194 = G.specks_1358; ({ const Value t119195[] = {c2_53506, p_53507}; invoke(t119194, NM(150), SITE(80772), t119195, uint32_t(2)); }); });
}
}
return p_53507;
}
// cone2 49611
Value w8470(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53786 = c[0]; 
Value l_53787 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_53788 = 0.0;
for (; (i_53788 < 30.0); (i_53788 = (i_53788 + 1.0))) {
{
double y_53789 = (0.14 + ((0.82 * i_53788) / 30.0)); double d_53790 = (truthy(double(i32(i_53788) & i32(1.0))) ? 1.0 : (-1.0)); double w_53791 = ((((1.0 - y_53789) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t119808[] = {s2_53786, Value(i_53788)}; call(G.hash_29, undefined, t119808, uint32_t(2)); })))));
(void)({ const Value t119809 = l_53787; ({ const Value t119810[] = {listed({Value(0.0), Value(y_53789), Value(((d_53790 * w_53791) * 0.6)), Value((y_53789 - 0.012)), Value(1.0)}), listed({Value(((d_53790 * w_53791) * 0.6)), Value((y_53789 - 0.012)), Value((d_53790 * w_53791)), Value((y_53789 + 0.012)), Value(1.0)})}; invoke(t119809, NM(5), SITE(81258), t119810, uint32_t(2)); }); });
if ((y_53789 < 0.75)) {
(void)({ const Value t119811 = l_53787; ({ const Value t119812[] = {listed({Value(((d_53790 * w_53791) * 0.55)), Value((y_53789 - 0.01)), Value(((d_53790 * w_53791) * 0.62)), Value((y_53789 - 0.035)), Value(1.0)})}; invoke(t119811, NM(5), SITE(81259), t119812, uint32_t(1)); }); });
}
}
} }
return l_53787;
}
// function 49728
Value w8490(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53884 = c[0]; 
Value l_53885 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_53886 = 0.0;
for (; (i_53886 < 26.0); (i_53886 = (i_53886 + 1.0))) {
{
double y_53887 = (0.12 + ((0.8 * i_53886) / 26.0)); double d_53888 = (truthy(double(i32(i_53886) & i32(1.0))) ? 1.0 : (-1.0)); double w_53889 = (({ double t119936 = (0.05 + (0.035 * num(({ const Value t119935[] = {s2_53884, Value(i_53886)}; call(G.hash_29, undefined, t119935, uint32_t(2)); })))); (t119936 * std::sin((M_PI * (0.15 + ((0.8 * i_53886) / 26.0))))); }) * 1.3); double u_53890 = (0.13 + (0.05 * num(({ const Value t119937[] = {s2_53884, Value(i_53886), Value(2.0)}; call(G.hash_29, undefined, t119937, uint32_t(3)); }))));
(void)({ const Value t119938 = l_53885; ({ const Value t119939[] = {listed({Value(0.0), Value(y_53887), Value(((d_53888 * w_53889) * 0.7)), Value((y_53887 + (u_53890 * 0.6))), Value(2.0)}), listed({Value(((d_53888 * w_53889) * 0.7)), Value((y_53887 + (u_53890 * 0.6))), Value((d_53888 * w_53889)), Value(Jmin(1.0, (y_53887 + (u_53890 * 1.2)))), Value(1.0)})}; invoke(t119938, NM(5), SITE(81305), t119939, uint32_t(2)); }); });
}
} }
return l_53885;
}
// across 53801
Value w8506(const Call& c) { Globals& G = *now_; (void)c;     Value K_53942 = c[0]; Value i_53943 = c[1]; Value T4_53944 = c[2]; Value t120117 = c[3]; if (t120117.undef()) t120117 = Value(14.0); Value off3_53945 = t120117; 
Value R3_53946 = ({ const Value t120118[] = {K_53942}; call(G.river3_1442, undefined, t120118, uint32_t(1)); });
if (!truthy(R3_53946)) {
return null;
}
Value z_53947 = add(({ const Value t120119[] = {get(K_53942, NM(90), SITE(81410)), get(i_53943, NM(81), SITE(81411))}; call(G.far2_345, undefined, t120119, uint32_t(2)); }), off3_53945);
if (less(z_53947, Value(210.0), 0)) {
return null;
}
double m3_53948 = ({ Value t120120 = get(K_53942, NM(154), SITE(81412)); (num(t120120) / num(add(z_53947, get(K_53942, NM(249), SITE(81413))))); });
return made(SHAPE(1433), {R3_53946, z_53947, ({ Obj* t120121 = object(4); copyInto(t120121, T4_53944); t120121->put(NM(76), ({ const Value t120122 = K_53942; ({ const Value t120123[] = {get(i_53943, NM(81), SITE(81414)), z_53947}; invoke(t120122, NM(260), SITE(81415), t120123, uint32_t(2)); }); })); t120121->put(NM(33), ({ const Value t120124 = K_53942; ({ const Value t120125[] = {add(get(R3_53946, NM(395), SITE(81416)), Value(1.2)), z_53947}; invoke(t120124, NM(261), SITE(81417), t120125, uint32_t(2)); }); })); t120121->put(NM(191), Value(m3_53948)); Value{t120121}; })});
}
// afloat2 53809
Value w8507(const Call& c) { Globals& G = *now_; (void)c;     Value K_53949 = c[0]; Value i_53950 = c[1]; Value T4_53951 = c[2]; Value v_53952 = c[3]; Value way2_53953 = c[4]; Value t120126 = c[5]; if (t120126.undef()) t120126 = get(i_53950, NM(74), SITE(81418)); Value z_53954 = t120126; 
Value R3_53955 = ({ const Value t120127[] = {K_53949}; call(G.river3_1442, undefined, t120127, uint32_t(1)); });
if (!truthy(R3_53955)) {
return null;
}
double dir_53956 = (less(({ const Value t120128 = T4_53951; ({ const Value t120129[] = {Value(2.0)}; invoke(t120128, NM(97), SITE(81419), t120129, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_53957 = ({ Value t120133 = get(i_53950, NM(81), SITE(81420)); add(t120133, (truthy(v_53952) ? ({ const Value t120130[] = {K_53949, way2_53953, v_53952, ({ const Value t120131 = T4_53951; ({ const Value t120132[] = {Value(3.0)}; invoke(t120131, NM(97), SITE(81421), t120132, uint32_t(1)); }); }), Value(dir_53956)}; call(G.run_268, undefined, t120130, uint32_t(5)); }) : Value(0.0))); }); Value deep4_53958 = ({ const Value t120134[] = {Value(({ Value t120137 = get(R3_53955, NM(395), SITE(81422)); (num(t120137) - num(({ const Value t120135 = get(K_53949, NM(62), SITE(81423)); ({ const Value t120136[] = {x_53957, z_53954}; invoke(t120135, NM(6), SITE(81424), t120136, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_28, undefined, t120134, uint32_t(3)); }); double m3_53959 = ({ Value t120138 = get(K_53949, NM(154), SITE(81425)); (num(t120138) / num(add(z_53954, get(K_53949, NM(249), SITE(81426))))); }); Value X_53960 = ({ const Value t120139 = K_53949; ({ const Value t120140[] = {x_53957, z_53954}; invoke(t120139, NM(260), SITE(81427), t120140, uint32_t(2)); }); });
if (less(deep4_53958, Value(0.03), 0)) {
return null;
}
(void)({ const Value t120141 = get(K_53949, NM(99), SITE(81428)); const Value t120143 = get(t120141, NM(151), SITE(81429)); const double t120144 = (num(t120143) * num(deep4_53958)); set(t120141, NM(151), Value(t120144), SITE(81430)); t120144; });
return made(SHAPE(1434), {Value(dir_53956), X_53960, Value(m3_53959), ({ Obj* t120145 = object(4); copyInto(t120145, T4_53951); t120145->put(NM(76), X_53960); t120145->put(NM(33), ({ const Value t120146 = K_53949; ({ const Value t120147[] = {get(R3_53955, NM(395), SITE(81431)), z_53954}; invoke(t120146, NM(261), SITE(81432), t120147, uint32_t(2)); }); })); t120145->put(NM(191), Value(m3_53959)); Value{t120145}; })});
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
// function 55639
Value w8698(const Call& c) { (void)c;     Value e_55002 = c[0]; 
return Value(less(get(e_55002, NM(300), SITE(83035)), Value(0.5), 1));
}
// bikers 56037
Value w8743(const Call& c) { Globals& G = *now_; (void)c;     Value K_55241 = c[0]; Value q2_55242 = c[1]; Value T4_55243 = c[2]; 
if (truthy(({ const bool t123224 = !truthy(({ const Value t123222[] = {K_55241}; call(G.out3_1533, undefined, t123222, uint32_t(1)); })); t123224 ? Value(t123224) : ({ const Value t123223[] = {K_55241}; call(G.snowy3_1535, undefined, t123223, uint32_t(1)); }); }))) {
return undefined;
}
Value P14_55244 = f89(K_55241, T4_55243, undefined);
{ double e_55245 = 0.0;
for (; (e_55245 < 3.0); (e_55245 = (e_55245 + 1.0))) {
{
double a2_55246 = ((-4.0) + (e_55245 * 2.1));
for (Walk t123226(listed({Value((-0.55)), Value(0.55)})); t123226.next();) { Value b_55247 = t123226.now();
(void)({ const Value t123227 = P14_55244; ({ const Value t123228[] = {add(Value(a2_55246), b_55247), Value(0.37), Value(0.36), null}; invoke(t123227, NM(207), SITE(83323), t123228, uint32_t(4)); }); });
}
(void)({ const Value t123229 = P14_55244; ({ const Value t123230[] = {listed({listed({listed({Value((a2_55246 - 0.55)), Value(0.37)}), listed({Value((a2_55246 - 0.15)), Value(0.85)}), listed({Value((a2_55246 + 0.38)), Value(0.85)}), listed({Value(a2_55246), Value(0.4)}), listed({Value((a2_55246 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_55246 + 0.55)), Value(0.37)}), listed({Value((a2_55246 + 0.36)), Value(1.02)}), listed({Value((a2_55246 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_55246), Value(0.4)}), listed({Value((a2_55246 - 0.22)), Value(1.0)})})}), ({ Value t123231 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t123231, e_55245); }), Value(1.3)}; invoke(t123229, NM(205), SITE(83324), t123230, uint32_t(3)); }); });
(void)({ const Value t123232[] = {K_55241, q2_55242, Value((a2_55246 + 0.1)), made(SHAPE(1447), {Value(1.0), Value(1.0), ({ Value t123233 = listed({TX(6035), TX(6602), TX(6583)}); element(t123233, e_55245); }), TX(60)}), Value(e_55245)}; call(G.one3_1536, undefined, t123232, uint32_t(5)); });
}
} }
(void)({ const Value t123234[] = {K_55241, q2_55242, Value(3.0), made(SHAPE(1164), {TX(608), Value((-1.0)), Value(1.0), TX(6608)}), Value(5.0)}; call(G.one3_1536, undefined, t123234, uint32_t(5)); });
return undefined;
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
// function 58135
Value w8933(const Call& c) { (void)c;   const Value k_56246 = c.fn->held_()[0];  Value q2_56252 = c[0]; 
return Value(equal(q2_56252, k_56246));
}
// lightLine 58770
Value w8990(const Call& c) { Globals& G = *now_; (void)c;     Value K_56480 = c[0]; Value P14_56481 = c[1]; Value l_56482 = c[2]; Value q2_56483 = c[3]; Value t126446 = c[4]; if (t126446.undef()) t126446 = Value(1.6); Value w_56484 = t126446; 
if (equal(Value(kindOf(q2_56483)), TX(1581))) {
return ({ ({ const bool t126448 = less(get(get(K_56480, NM(190), SITE(85274)), NM(179), SITE(85275)), Value(0.02), 0); t126448 ? Value(t126448) : ({ const Value t126447[] = {K_56480, P14_56481, Value(function(w8991, "", 2, {l_56482, q2_56483, w_56484}, 2))}; call(G.alive_1366, undefined, t126447, uint32_t(3)); }); }); undefined; });
}
Value d_56485 = get(get(K_56480, NM(190), SITE(85276)), NM(179), SITE(85277));
if (less(d_56485, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t126449 = P14_56481; ({ const Value t126450[] = {l_56482, ({ const Value t126451 = K_56480; ({ const Value t126452[] = {q2_56483, Value((0.24 * num(d_56485)))}; invoke(t126451, NM(188), SITE(85278), t126452, uint32_t(2)); }); }), Value((num(w_56484) * 3.0))}; invoke(t126449, NM(205), SITE(85279), t126450, uint32_t(3)); }); });
(void)({ const Value t126453 = P14_56481; ({ const Value t126454[] = {l_56482, ({ const Value t126455 = K_56480; ({ const Value t126456[] = {({ const Value t126457 = K_56480; ({ const Value t126458[] = {q2_56483, G.WHITE2_261, Value(0.3)}; invoke(t126457, NM(189), SITE(85280), t126458, uint32_t(3)); }); }), Value((0.92 * num(d_56485)))}; invoke(t126455, NM(188), SITE(85281), t126456, uint32_t(2)); }); }), w_56484}; invoke(t126453, NM(205), SITE(85282), t126454, uint32_t(3)); }); });
return undefined;
}
// species 59307
Value w9034(const Call& c) { (void)c;     Value r_56611 = c[0]; 
return (less(r_56611, Value(0.4), 0) ? listed({TX(6941), Value(2.2), Value(5.0)}) : (less(r_56611, Value(0.66), 0) ? listed({TX(1684), Value(0.4), Value(1.1)}) : (less(r_56611, Value(0.8), 0) ? listed({TX(6942), Value(7.0), Value(13.0)}) : listed({TX(95), Value(0.7), Value(3.0)}))));
}
// day6 60161
Value w9074(const Call& c) { (void)c;     Value K_56723 = c[0]; 
return Value((less(get(get(K_56723, NM(190), SITE(85503)), NM(321), SITE(85504)), Value((-3.0)), 1) && less(get(get(K_56723, NM(91), SITE(85505)), NM(69), SITE(85506)), Value(0.3), 0)));
}
// h0 60613
double f9125(double k_57060, double on13_57055, Value t_57054) { 
return (on13_57055 * (7.0 + ({ double t127645 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_57054) * 0.8) + (k_57060 * 0.42)))))); (t127645 * (0.5 + (0.5 * std::sin(((num(t_57054) * 0.27) + (k_57060 * 0.13)))))); })));
}
// chipmunk 62441
Value w9317(const Call& c) { Globals& G = *now_; (void)c;     Value K_58187 = c[0]; Value q2_58188 = c[1]; Value T4_58189 = c[2]; 
double u_58190 = Jmod((num(get(K_58187, NM(94), SITE(87882))) * 0.3), 1.0); double a2_58191 = ((-2.0) + (4.0 * num(({ const Value t130649[] = {Value(u_58190), Value(0.3), Value(0.55)}; call(G.ease_28, undefined, t130649, uint32_t(3)); }))));
Value P14_58192 = f89(K_58187, T4_58189, undefined); double h4_58193 = (((u_58190 > 0.3) && (u_58190 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K_58187, NM(94), SITE(87883))) * 20.0)))) : 0.0); double up6_58194 = ((u_58190 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t130650 = T4_58189; ({ const Value t130651[] = {({ Value t130652 = get(T4_58189, NM(0), SITE(87884)); add(t130652, Value((a2_58191 * num(get(T4_58189, NM(191), SITE(87885)))))); }), get(T4_58189, NM(33), SITE(87886)), Value(0.16)}; invoke(t130650, NM(281), SITE(87887), t130651, uint32_t(3)); }); });
(void)({ const Value t130653 = P14_58192; ({ const Value t130654[] = {Value(a2_58191), Value(function(w9318, "", 0, {P14_58192, Value(h4_58193), T4_58189, Value(up6_58194)}, 2))}; invoke(t130653, NM(200), SITE(87888), t130654, uint32_t(2)); }); });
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
// function 62712
Value w9350(const Call& c) { (void)c;   const Value a2_58366 = c.fn->held_()[0]; const Value d_58364 = c.fn->held_()[1]; const double w_58367 = num(c.fn->held_()[2]);  Value __58369 = c[0]; Value e_58370 = c[1]; 
return listed({({ Value t131084 = add(a2_58366, Value((0.4 * num(d_58364)))); add(t131084, Value((1.1 * std::cos(((num(e_58370) * 0.628) + w_58367))))); }), Value((3.1 + (0.3 * std::sin(((num(e_58370) * 0.628) + w_58367)))))});
}
// function 64781
Value w9556(const Call& c) { (void)c;   const Value q2_59386 = c.fn->held_()[0]; const Value K_59385 = c.fn->held_()[1];  Value X12_59390 = c[0]; 
return (less(get(q2_59386, NM(74), SITE(89309)), Value(52.0), 0) ? ({ const Value t133181 = get(K_59385, NM(90), SITE(89304)); ({ const Value t133182[] = {X12_59390}; invoke(t133181, NM(338), SITE(89305), t133182, uint32_t(1)); }); }) : ({ const Value t133183 = get(K_59385, NM(62), SITE(89306)); ({ const Value t133184[] = {X12_59390, get(q2_59386, NM(74), SITE(89307))}; invoke(t133183, NM(6), SITE(89308), t133184, uint32_t(2)); }); }));
}
// brassband 65103
Value w9613(const Call& c) { Globals& G = *now_; (void)c;     Value K_59662 = c[0]; Value q2_59663 = c[1]; Value T4_59664 = c[2]; 
{ double j_59667 = 0.0;
for (; (j_59667 < 5.0); (j_59667 = (j_59667 + 1.0))) {
(void)({ const Value t133932 = K_59662; ({ const Value t133933[] = {({ Value t133934 = get(q2_59663, NM(81), SITE(89770)); add(t133934, Value((j_59667 * 1.3))); }), get(q2_59663, NM(74), SITE(89771)), ({ Obj* t133935 = object(8); copyInto(t133935, ({ const Value t133936 = K_59662; ({ const Value t133937[] = {({ Value t133938 = get(q2_59663, NM(78), SITE(89772)); add(t133938, Value(j_59667)); })}; invoke(t133936, NM(323), SITE(89773), t133937, uint32_t(1)); }); })); t133935->put(NM(102), TX(7206)); t133935->put(NM(103), TX(7067)); t133935->put(NM(115), Value(1.0)); t133935->put(NM(116), TX(7206)); t133935->put(NM(10), TX(302)); t133935->put(NM(79), Value(({ double t133939 = (num(get(K_59662, NM(94), SITE(89774))) * 3.0); (t133939 + j_59667); }))); t133935->put(NM(85), Value(1.0)); Value{t133935}; })}; invoke(t133932, NM(96), SITE(89775), t133933, uint32_t(3)); }); });
} }
Value P14_59665 = ({ const Value t133940[] = {K_59662, add(get(q2_59663, NM(81), SITE(89776)), Value(6.6)), get(q2_59663, NM(74), SITE(89777)), get(T4_59664, NM(196), SITE(89778))}; call(G.spot_1830, undefined, t133940, uint32_t(4)); }); Value g_59666 = ({ const Value t133941 = K_59662; ({ const Value t133942[] = {({ const Value t133943 = K_59662; ({ const Value t133944[] = {({ const Value t133945 = get(K_59662, NM(190), SITE(89779)); ({ const Value t133946[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t133945, NM(229), SITE(89780), t133946, uint32_t(1)); }); }), get(get(K_59662, NM(190), SITE(89781)), NM(62), SITE(89782)), Value(0.1)}; invoke(t133943, NM(189), SITE(89783), t133944, uint32_t(3)); }); })}; invoke(t133941, NM(188), SITE(89784), t133942, uint32_t(1)); }); });
{ double j_59668 = 0.0;
for (; (j_59668 < 4.0); (j_59668 = (j_59668 + 1.0))) {
{
Value Q_59669 = ({ const Value t133948[] = {K_59662, ({ Value t133949 = get(q2_59663, NM(81), SITE(89785)); add(t133949, Value((j_59668 * 1.3))); }), get(q2_59663, NM(74), SITE(89786)), get(T4_59664, NM(196), SITE(89787))}; call(G.spot_1830, undefined, t133948, uint32_t(4)); });
(void)({ const Value t133950 = Q_59669; ({ const Value t133951[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_59666, Value(Jmax(1.6, (0.06 * num(get(Q_59669, NM(191), SITE(89788))))))}; invoke(t133950, NM(205), SITE(89789), t133951, uint32_t(3)); }); });
(void)({ const Value t133952 = Q_59669; ({ const Value t133953[] = {Value(0.62), Value(1.43), Value(0.12), g_59666, Value(true)}; invoke(t133952, NM(207), SITE(89790), t133953, uint32_t(5)); }); });
}
} }
(void)({ const Value t133954 = P14_59665; ({ const Value t133955[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t133956 = T4_59664; ({ const Value t133957[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t133956, NM(134), SITE(89791), t133957, uint32_t(1)); }); }), Value(true)}; invoke(t133954, NM(207), SITE(89792), t133955, uint32_t(5)); }); });
(void)({ const Value t133958 = K_59662; ({ const Value t133959[] = {add(get(q2_59663, NM(81), SITE(89793)), Value(6.1)), add(get(q2_59663, NM(74), SITE(89794)), Value(0.1)), ({ Obj* t133960 = object(4); copyInto(t133960, ({ const Value t133961 = K_59662; ({ const Value t133962[] = {add(get(q2_59663, NM(78), SITE(89795)), Value(9.0))}; invoke(t133961, NM(323), SITE(89796), t133962, uint32_t(1)); }); })); t133960->put(NM(102), TX(7206)); t133960->put(NM(103), TX(7067)); t133960->put(NM(79), Value((num(get(K_59662, NM(94), SITE(89797))) * 3.0))); Value{t133960}; })}; invoke(t133958, NM(96), SITE(89798), t133959, uint32_t(3)); }); });
return undefined;
}
// devil 65233
Value w9628(const Call& c) { Globals& G = *now_; (void)c;     Value K_59753 = c[0]; Value q2_59754 = c[1]; Value T4_59755 = c[2]; 
const Value t134243 = K_59753; needObject(t134243); Value c2_59756 = get(t134243, NM(99), SITE(89957)); double u_59757 = Jmod(num(({ double t134246 = (num(get(K_59753, NM(94), SITE(89958))) * 0.012); add(Value(t134246), ({ const Value t134244 = T4_59755; ({ const Value t134245[] = {Value(1.0)}; invoke(t134244, NM(97), SITE(89959), t134245, uint32_t(1)); }); })); })), 1.0); Value X_59758 = add(get(q2_59754, NM(81), SITE(89960)), Value(((u_59757 - 0.5) * 420.0))); double a2_59759 = (std::sin((u_59757 * M_PI)) * 0.5); Value x_59760 = ({ const Value t134247 = K_59753; ({ const Value t134248[] = {X_59758, get(q2_59754, NM(74), SITE(89961))}; invoke(t134247, NM(260), SITE(89962), t134248, uint32_t(2)); }); }); Value y_59761 = ({ const Value t134249 = K_59753; ({ const Value t134250[] = {({ const Value t134251 = get(K_59753, NM(62), SITE(89963)); ({ const Value t134252[] = {X_59758, get(q2_59754, NM(74), SITE(89964))}; invoke(t134251, NM(6), SITE(89965), t134252, uint32_t(2)); }); }), get(q2_59754, NM(74), SITE(89966))}; invoke(t134249, NM(261), SITE(89967), t134250, uint32_t(2)); }); }); double H5_59762 = (60.0 + (50.0 * num(({ const Value t134253 = T4_59755; ({ const Value t134254[] = {Value(2.0)}; invoke(t134253, NM(97), SITE(89968), t134254, uint32_t(1)); }); }))));
{ double j_59763 = 0.0;
for (; (j_59763 < 22.0); (j_59763 = (j_59763 + 1.0))) {
{
double h4_59764 = (j_59763 / 22.0); double w_59765 = ((1.6 + ((h4_59764 * h4_59764) * 9.0)) * num(get(T4_59755, NM(191), SITE(89969)))); double s2_59766 = ((std::sin(({ double t134256 = (num(get(K_59753, NM(94), SITE(89970))) * 5.0); (t134256 - (j_59763 * 0.9)); })) * w_59765) * 0.5);
(void)({ const Value t134265 = ({ const Value t134257 = K_59753; ({ const Value t134258[] = {({ const Value t134259 = K_59753; ({ const Value t134260[] = {({ const Value t134261 = K_59753; ({ const Value t134262[] = {get(q2_59754, NM(74), SITE(89971))}; invoke(t134261, NM(248), SITE(89972), t134262, uint32_t(1)); }); }), ({ const Value t134263 = K_59753; ({ const Value t134264[] = {get(get(K_59753, NM(190), SITE(89973)), NM(238), SITE(89974)), G.WARM9_1825, Value(0.2)}; invoke(t134263, NM(189), SITE(89975), t134264, uint32_t(3)); }); }), Value(0.5)}; invoke(t134259, NM(189), SITE(89976), t134260, uint32_t(3)); }); }), Value(((a2_59759 * 0.28) * (1.0 - (h4_59764 * 0.8))))}; invoke(t134257, NM(188), SITE(89977), t134258, uint32_t(2)); }); }); set(c2_59756, NM(49), t134265, SITE(89978)); t134265; });
(void)({ const Value t134266 = c2_59756; invoke(t134266, NM(132), SITE(89979), nullptr, uint32_t(0)); });
(void)({ const Value t134267 = c2_59756; ({ const Value t134268[] = {({ Value t134269 = add(x_59760, Value(s2_59766)); add(t134269, Value(((((h4_59764 * h4_59764) * 14.0) * num(get(T4_59755, NM(191), SITE(89980)))) * 0.8))); }), Value((num(y_59761) - ((h4_59764 * H5_59762) * num(get(T4_59755, NM(191), SITE(89981)))))), Value(w_59765), Value(((H5_59762 * num(get(T4_59755, NM(191), SITE(89982)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t134267, NM(133), SITE(89983), t134268, uint32_t(7)); }); });
(void)({ const Value t134270 = c2_59756; invoke(t134270, NM(134), SITE(89984), nullptr, uint32_t(0)); });
}
} }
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
// function 66591
Value w9755(const Call& c) { (void)c;   const Value K_60409 = c.fn->held_()[0];  Value key7_60427 = c[0]; Value x_60428 = c[1]; Value y_60429 = c[2]; Value m3_60430 = c[3]; Value box10_60431 = c[4]; Value paint4_60432 = c[5]; Value mk_60433 = c[6]; 
return ({ const Value t136289 = K_60409; ({ const Value t136290[] = {key7_60427, x_60428, y_60429, m3_60430, box10_60431, Value(function(w9756, "", 2, {paint4_60432}, 2)), mk_60433}; invoke(t136289, NM(606), SITE(91382), t136290, uint32_t(7)); }); });
}
// pot 66933
Value f9799(double x_60563, double y_60564, double w_60565, Value q2_60566, Value P14_60559, Value mat5_60560) { 
return ({ const Value t136736 = P14_60559; ({ const Value t136737[] = {listed({listed({Value((x_60563 - (w_60565 * 0.24))), Value(y_60564)}), listed({Value((x_60563 - (w_60565 * 0.5))), Value((y_60564 + (w_60565 * 0.36)))}), listed({Value((x_60563 - (w_60565 * 0.36))), Value((y_60564 + (w_60565 * 0.74)))}), listed({Value((x_60563 - (w_60565 * 0.2))), Value((y_60564 + (w_60565 * 0.84)))}), listed({Value((x_60563 - (w_60565 * 0.27))), Value((y_60564 + (w_60565 * 0.95)))}), listed({Value((x_60563 + (w_60565 * 0.27))), Value((y_60564 + (w_60565 * 0.95)))}), listed({Value((x_60563 + (w_60565 * 0.2))), Value((y_60564 + (w_60565 * 0.84)))}), listed({Value((x_60563 + (w_60565 * 0.36))), Value((y_60564 + (w_60565 * 0.74)))}), listed({Value((x_60563 + (w_60565 * 0.5))), Value((y_60564 + (w_60565 * 0.36)))}), listed({Value((x_60563 + (w_60565 * 0.24))), Value(y_60564)})}), ({ const Value t136738[] = {q2_60566}; call(mat5_60560, undefined, t136738, uint32_t(1)); })}; invoke(t136736, NM(203), SITE(91640), t136737, uint32_t(2)); }); });
}
// fronts8 70513
Value w10023(const Call& c) { Globals& G = *now_; (void)c;     Value K_62084 = c[0]; 
Value t_62085 = ({ const Value t140817 = get(K_62084, NM(173), SITE(94255)); ({ const Value t140818[] = {Value(function(w10024, "", 1, {K_62084}, 2))}; invoke(t140817, NM(326), SITE(94256), t140818, uint32_t(1)); }); }); Value look7_62086 = ({ const Value t140821 = t_62085; !truthy(t140821) ? t140821 : get(({ const Value t140819[] = {K_62084, Value((num(({ Value t140820 = get(t_62085, NM(81), SITE(94257)); add(t140820, get(t_62085, NM(82), SITE(94258))); })) / 2.0))}; call(G.region_1989, undefined, t140819, uint32_t(2)); }), NM(351), SITE(94259)); });
if (equal(look7_62086, TX(16))) {
(void)f2662(K_62084);
} else {
if (equal(look7_62086, TX(138))) {
(void)f2681(K_62084);
} else {
(void)({ const Value t140822 = G.view5_1976; ({ const Value t140823[] = {K_62084}; invoke(t140822, NM(1332), SITE(94260), t140823, uint32_t(1)); }); });
}
}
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
// atlas 71675
Value w10132(const Call& c) { Globals& G = *now_; (void)c;     Value X_62944 = c[0]; Value z_62945 = c[1]; Value base9_62946 = c[2]; Value k_62947 = c[3]; Value sd_62948 = c[4]; 
Value n3_62949 = ({ const Value t143360[] = {sd_62948, k_62947, X_62944, z_62945}; call(G.roll_2031, undefined, t143360, uint32_t(4)); }); double off3_62950 = Jmax(0.0, (num(z_62945) - 45.0)); double low9_62951 = (({ double t143366 = (num(base9_62946) - ({ double t143363 = (5.0 * num(({ const Value t143361[] = {z_62945, Value(60.0), Value(110.0)}; call(G.ease_28, undefined, t143361, uint32_t(3)); }))); (t143363 * (1.0 - num(({ const Value t143362[] = {z_62945, Value(260.0), Value(420.0)}; call(G.ease_28, undefined, t143362, uint32_t(3)); })))); })); (t143366 + ({ Value t143365 = ({ const Value t143364[] = {z_62945, Value(260.0), Value(900.0)}; call(G.ease_28, undefined, t143364, uint32_t(3)); }); (num(t143365) * (34.0 + (30.0 * num(n3_62949)))); })); }) + (Jmin(off3_62950, 4000.0) * 0.02));
if (less(z_62945, Value(3000.0), 0)) {
return Value((low9_62951 + (less(z_62945, Value(1000.0), 1) ? (60.0 * num(({ const Value t143367[] = {({ const Value t143368[] = {sd_62948, add(k_62947, Value(300.0)), Value((num(X_62944) / ((num(z_62945) * 0.1) + 200.0)))}; call(G.noise_30, undefined, t143368, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_28, undefined, t143367, uint32_t(3)); }))) : 0.0)));
}
Value a2_62952 = ({ const Value t143369[] = {sd_62948, k_62947, Value((num(X_62944) / ((num(z_62945) * 0.13) + 900.0)))}; call(G.ridge3_2032, undefined, t143369, uint32_t(3)); }); Value b_62953 = ({ const Value t143370[] = {sd_62948, add(k_62947, Value(40.0)), Value((num(X_62944) / ((num(z_62945) * 0.04) + 260.0)))}; call(G.ridge3_2032, undefined, t143370, uint32_t(3)); });
return Value((low9_62951 + ({ double t143372 = (less(z_62945, Value(7000.0), 0) ? 300.0 : (less(z_62945, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t143372 * ({ double t143371 = (0.3 + (0.55 * Jpow(num(a2_62952), 1.5))); (t143371 + ((0.2 * num(b_62953)) * num(b_62953))); })); })));
}
// hot2 73040
Value w10245(const Call& c) { (void)c;     Value e_63712 = c[0]; 
return Value(((less(get(e_63712, NM(179), SITE(97140)), Value(0.3), 0) && less(get(e_63712, NM(289), SITE(97141)), Value(22.0), 1)) && less(get(get(e_63712, NM(91), SITE(97142)), NM(463), SITE(97143)), Value(0.2), 0)));
}
// byCape 73096
Value w10260(const Call& c) { (void)c;     Value a2_63810 = c[0]; Value b_63811 = c[1]; Value t145723 = c[2]; if (t145723.undef()) t145723 = Value(1.0); Value most_63812 = t145723; 
return Value(function(w10261, "", 1, {a2_63810, b_63811, most_63812}, 2));
}
// function 75682
Value w10424(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_64244 = c.fn->held_()[0];  Value K_64245 = c[0]; Value i_64246 = c[1]; Value T4_64247 = c[2]; 
if ((({ Value t146667 = ({ const Value t146661 = get(K_64245, NM(62), SITE(97667)); ({ const Value t146662[] = {Value((num(get(i_64246, NM(81), SITE(97668))) - 14.0)), get(i_64246, NM(74), SITE(97669))}; invoke(t146661, NM(6), SITE(97670), t146662, uint32_t(2)); }); }); Value t146668 = ({ const Value t146663 = get(K_64245, NM(62), SITE(97671)); ({ const Value t146664[] = {get(i_64246, NM(81), SITE(97672)), get(i_64246, NM(74), SITE(97673))}; invoke(t146663, NM(6), SITE(97674), t146664, uint32_t(2)); }); }); Jmin(Jmin(num(t146667), num(t146668)), num(({ const Value t146665 = get(K_64245, NM(62), SITE(97675)); ({ const Value t146666[] = {add(get(i_64246, NM(81), SITE(97676)), Value(14.0)), get(i_64246, NM(74), SITE(97677))}; invoke(t146665, NM(6), SITE(97678), t146666, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t146669 = f3_64244; ({ const Value t146670[] = {get(G.asia_2139, NM(1326), SITE(97679)), K_64245, i_64246, T4_64247}; invoke(t146669, NM(272), SITE(97680), t146670, uint32_t(4)); }); });
}
return undefined;
}
// function 76778
Value w10511(const Call& c) { (void)c;     Value __64804 = c[0]; Value e_64805 = c[1]; 
return listed({Value(((-22.0) + (num(e_64805) * 1.32))), Value(6.1)});
}
// B3 77999
Value w10619(const Call& c) { (void)c;     Value w_65559 = c[0]; Value d_65560 = c[1]; Value h4_65561 = c[2]; Value m3_65562 = restArgs(c, 3); 
return made(SHAPE(1636), {listed({w_65559, d_65560, h4_65561}), m3_65562});
}
// D9 79438
double f10715(Value x_66216) { Globals& G = *now_; 
double a2_66217 = std::fabs(num(x_66216));
return ((a2_66217 < 183.0) ? 57.0 : ({ double t152505 = (57.0 * (1.0 - num(({ const Value t152503[] = {Value(a2_66217), Value(183.0), Value(2100.0)}; call(G.ease_28, undefined, t152503, uint32_t(3)); })))); (t152505 + (6.0 * num(({ const Value t152504[] = {Value(a2_66217), Value(1500.0), Value(2100.0)}; call(G.ease_28, undefined, t152504, uint32_t(3)); })))); }));
}
// function 79575
Value w10729(const Call& c) { (void)c;     Value __66311 = c[0]; Value e_66312 = c[1]; 
return listed({Value(((-66.0) + (num(e_66312) * 15.0))), Value((8.0 + (double(i32(num(e_66312)) & i32(1.0)) * 6.0)))});
}
// function 79785
Value w10751(const Call& c) { Globals& G = *now_; (void)c;   const double k_66459 = num(c.fn->held_()[0]); const double R3_66448 = num(c.fn->held_()[1]); const double H5_66449 = num(c.fn->held_()[2]);  Value __66460 = c[0]; Value e_66461 = c[1]; 
return f10748(({ double t153313 = (num(e_66461) / 48.0); (t153313 * G.TAU40_2208); }), k_66459, R3_66448, H5_66449);
}
// garrison 80124
Value w10787(const Call& c) { Globals& G = *now_; (void)c;     Value K_66702 = c[0]; Value q2_66703 = c[1]; Value T4_66704 = c[2]; 
double dir_66705 = (less(({ const Value t154059 = T4_66704; ({ const Value t154060[] = {Value(1.0)}; invoke(t154059, NM(97), SITE(101963), t154060, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t154062 = listOf(({ const Value t154061[] = {K_66702, T4_66704, Value(0.9), Value(34.0)}; call(G.pace3_2260, undefined, t154061, uint32_t(4)); })); Value u_66706 = element(t154062, 0.0); Value a2_66707 = element(t154062, 1.0);
(void)({ const Value t154063[] = {K_66702, a2_66707, Value(function(w10788, "", 0, {q2_66703, Value(dir_66705), u_66706, K_66702, T4_66704}, 2))}; call(G.faded2_2261, undefined, t154063, uint32_t(3)); });
return undefined;
}
// function 81139
Value w10878(const Call& c) { Globals& G = *now_; (void)c;     Value e_66995 = c[0]; 
return ({ const Value t154668 = ({ const Value t154667[] = {e_66995}; call(G.night6_2293, undefined, t154667, uint32_t(1)); }); !truthy(t154668) ? t154668 : Value(less(get(get(e_66995, NM(91), SITE(102323)), NM(69), SITE(102324)), Value(0.05), 0)); });
}
// r 82269
Value f10982(double i_67397, Value sd_67391) { Globals& G = *now_; 
return ({ const Value t155334[] = {sd_67391, Value(8.0), Value(i_67397)}; call(G.hash_29, undefined, t155334, uint32_t(3)); });
}
// function 83150
Value w11090(const Call& c) { (void)c;     Value a2_67927 = c[0]; Value e_67928 = c[1]; 
return add(a2_67927, element(e_67928, 1.0));
}
// ground 83296
Value w11113(const Call& c) { Globals& G = *now_; (void)c;   const Value w_67983 = c.fn->held_()[0]; const Value d_67984 = c.fn->held_()[1];  Value X_67989 = c[0]; 
return Value((num(({ const Value t156644 = w_67983; ({ const Value t156645[] = {({ const Value t156646[] = {X_67989, get(d_67984, NM(81), SITE(103459)), get(d_67984, NM(82), SITE(103460))}; call(G.clamp_25, undefined, t156646, uint32_t(3)); })}; invoke(t156644, NM(338), SITE(103461), t156645, uint32_t(1)); }); })) - 0.35));
}
// dot 85206
Value w11172(const Call& c) { Globals& G = *now_; (void)c;     Value c2_68138 = c[0]; Value x_68139 = c[1]; Value y_68140 = c[2]; Value r_68141 = c[3]; Value col_68142 = c[4]; Value a2_68143 = c[5]; 
(void)({ const Value t156905 = ({ const Value t156904[] = {col_68142, a2_68143}; call(G.css_1312, undefined, t156904, uint32_t(2)); }); set(c2_68138, NM(49), t156905, SITE(103660)); t156905; });
(void)({ const Value t156906 = c2_68138; invoke(t156906, NM(132), SITE(103661), nullptr, uint32_t(0)); });
(void)({ const Value t156907 = c2_68138; ({ const Value t156908[] = {x_68139, y_68140, r_68141, Value(0.0), Value(G.TAU45_2459)}; invoke(t156907, NM(146), SITE(103662), t156908, uint32_t(5)); }); });
(void)({ const Value t156909 = c2_68138; invoke(t156909, NM(134), SITE(103663), nullptr, uint32_t(0)); });
return undefined;
}
// function 85735
Value w11200(const Call& c) { (void)c;   const Value v_68269 = c.fn->held_()[0];  Value i_68270 = c[0]; 
return ({ const Value t157251[] = {({ const Value t157252 = v_68269; ({ const Value t157253[] = {i_68270, add(i_68270, Value(2.0))}; invoke(t157252, NM(187), SITE(103814), t157253, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(103813)), undefined, t157251, uint32_t(2)); });
}
// height 86048
Value w11213(const Call& c) { (void)c;      
return Value(0.0);
}
// arc2 86122
Value f11228(double k_68361, double a2_68362, Value c2_68350, Value X_68353, double R3_68355, Value y_68357, double H5_68356) { if (missing(a2_68362)) a2_68362 = 0.0; 
(void)({ const Value t157447 = c2_68350; invoke(t157447, NM(132), SITE(103930), nullptr, uint32_t(0)); });
{ double e_68363 = 0.0;
for (; (e_68363 <= 28.0); (e_68363 = (e_68363 + 1.0))) {
{
double u_68364 = (M_PI * (1.0 - (e_68363 / 28.0)));
(void)({ const Value t157449 = c2_68350; ({ const Value t157450[] = {add(X_68353, Value(((std::cos(u_68364) * R3_68355) * k_68361))), Value(((num(y_68357) - ((Jpow(std::sin(u_68364), 0.86) * H5_68356) * k_68361)) + a2_68362))}; invoke(t157449, NM(138), SITE(103931), t157450, uint32_t(2)); }); });
}
} }
(void)({ const Value t157451 = c2_68350; invoke(t157451, NM(137), SITE(103932), nullptr, uint32_t(0)); });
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
// placeOf 88734
Value w11457(const Call& c) { (void)c;     Value w_69683 = c[0]; Value s2_69684 = c[1]; 
Value m3_69685 = ({ const Value t160648 = w_69683; Value t160647 = get(t160648, NM(2852), SITE(105697)); if (!truthy(t160647)) { t160647 = construct(global(NM(369), SITE(105699)), nullptr, uint32_t(0)); set(t160648, NM(2852), t160647, SITE(105698)); } t160647; }); Value c2_69686 = ({ const Value t160649 = w_69683; ({ const Value t160650[] = {s2_69684}; invoke(t160649, NM(64), SITE(105700), t160650, uint32_t(1)); }); }); Value RG_69687 = get(get(w_69683, NM(62), SITE(105701)), NM(365), SITE(105702));
Value q2_69688 = ({ const Value t160651 = m3_69685; ({ const Value t160652[] = {get(c2_69686, NM(327), SITE(105703))}; invoke(t160651, NM(147), SITE(105704), t160652, uint32_t(1)); }); });
if (({ Value t160653 = q2_69688; equal(t160653, ({ 0.0; undefined; })); })) {
{
Value a2_69689 = ({ const Value t160654 = w_69683; ({ const Value t160655[] = {Value(((num(get(c2_69686, NM(327), SITE(105705))) * 230000.0) + 100.0))}; invoke(t160654, NM(64), SITE(105706), t160655, uint32_t(1)); }); }); Value best2_69690 = null;
Value l_69691 = Value(array());
{ Value x_69694 = Value(((num(get(c2_69686, NM(327), SITE(105707))) * 230000.0) + 100.0)); double n3_69695 = 0.0;
for (; (n3_69695 < 40.0); (n3_69695 = (n3_69695 + 1.0))) {
{
(void)(a2_69689 = ({ const Value t160657 = w_69683; ({ const Value t160658[] = {x_69694}; invoke(t160657, NM(64), SITE(105708), t160658, uint32_t(1)); }); }));
if (({ Value t160659 = get(a2_69689, NM(327), SITE(105709)); !equal(t160659, get(c2_69686, NM(327), SITE(105710))); })) {
break;
}
(void)({ const Value t160660 = l_69691; ({ const Value t160661[] = {listed({get(a2_69689, NM(67), SITE(105711)), get(a2_69689, NM(324), SITE(105712)), get(a2_69689, NM(190), SITE(105713))})}; invoke(t160660, NM(5), SITE(105714), t160661, uint32_t(1)); }); });
(void)(x_69694 = add(({ Value t160662 = get(a2_69689, NM(324), SITE(105715)); add(t160662, get(a2_69689, NM(190), SITE(105716))); }), Value(50.0)));
}
} }
for (Walk t160663(listed({TX(1879), TX(1842), TX(7780), TX(137)})); t160663.next();) { Value k_69696 = t160663.now();
if (!truthy(best2_69690)) {
(void)(best2_69690 = ({ const Value t160666 = ({ const Value t160664 = l_69691; ({ const Value t160665[] = {Value(function(w11458, "", 1, {k_69696, RG_69687}, 2))}; invoke(t160664, NM(326), SITE(105717), t160665, uint32_t(1)); }); }); truthy(t160666) ? t160666 : null; }));
}
}
Value mid6_69692 = ({ const Value t160668 = best2_69690; !truthy(t160668) ? t160668 : ({ Value t160667 = element(best2_69690, 1.0); add(t160667, Value((num(element(best2_69690, 2.0)) * 0.5))); }); }); Value rest5_69693 = ({ const Value t160674 = best2_69690; !truthy(t160674) ? t160674 : element(({ const Value t160672 = ({ const Value t160669 = w_69683; ({ const Value t160670[] = {element(best2_69690, 1.0), ({ Value t160671 = element(best2_69690, 1.0); add(t160671, element(best2_69690, 2.0)); }), TX(18)}; invoke(t160669, NM(83), SITE(105718), t160670, uint32_t(3)); }); }); ({ const Value t160673[] = {Value(function(w11459, "", 2, {mid6_69692}, 2))}; invoke(t160672, NM(21), SITE(105719), t160673, uint32_t(1)); }); }), 0.0); });
(void)(q2_69688 = (truthy(best2_69690) ? (truthy(rest5_69693) ? add(get(rest5_69693, NM(81), SITE(105720)), Value(300.0)) : mid6_69692) : null));
(void)({ const Value t160675 = m3_69685; ({ const Value t160676[] = {get(c2_69686, NM(327), SITE(105721)), q2_69688}; invoke(t160675, NM(150), SITE(105722), t160676, uint32_t(2)); }); });
if (less(get(m3_69685, NM(148), SITE(105723)), Value(12.0), 1)) {
(void)({ const Value t160677 = m3_69685; ({ const Value t160678[] = {get(({ const Value t160680 = ({ const Value t160679 = m3_69685; invoke(t160679, NM(415), SITE(105724), nullptr, uint32_t(0)); }); invoke(t160680, NM(469), SITE(105725), nullptr, uint32_t(0)); }), NM(470), SITE(105726))}; invoke(t160677, NM(471), SITE(105727), t160678, uint32_t(1)); }); });
}
}
}
return q2_69688;
}
// at7 92495
Value w11637(const Call& c) { Globals& G = *now_; (void)c;     Value K_70887 = c[0]; Value T4_70888 = c[1]; 
(void)({ const double t163535 = 0.9; set(get(K_70887, NM(99), SITE(107210)), NM(135), Value(t163535), SITE(107211)); t163535; });
return ({ const Value t163536[] = {K_70887, get(T4_70888, NM(0), SITE(107212)), get(T4_70888, NM(33), SITE(107213)), get(T4_70888, NM(191), SITE(107214)), get(T4_70888, NM(196), SITE(107215))}; call(G.pen5_2630, undefined, t163536, uint32_t(5)); });
}
// oden 93098
Value w11708(const Call& c) { Globals& G = *now_; (void)c;     Value K_71335 = c[0]; Value q2_71336 = c[1]; Value T4_71337 = c[2]; 
Value P14_71338 = ({ const Value t164861[] = {K_71335, T4_71337}; call(G.at7_2782, undefined, t164861, uint32_t(2)); });
(void)({ const Value t164862 = T4_71337; ({ const Value t164863[] = {get(T4_71337, NM(0), SITE(107951)), get(T4_71337, NM(33), SITE(107952)), Value(1.8)}; invoke(t164862, NM(281), SITE(107953), t164863, uint32_t(3)); }); });
(void)({ const Value t164864[] = {K_71335, P14_71338, Value(3.0), TX(2078), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_71336, NM(78), SITE(107954))}; call(G.stand3_2789, undefined, t164864, uint32_t(7)); });
(void)({ const Value t164865[] = {K_71335, P14_71338, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(26), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_2652, undefined, t164865, uint32_t(8)); });
(void)({ const Value t164866[] = {K_71335, P14_71338, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_71336, NM(78), SITE(107955))}; call(G.steam_2688, undefined, t164866, uint32_t(8)); });
(void)({ const Value t164867 = K_71335; ({ const Value t164868[] = {Value((num(get(q2_71336, NM(81), SITE(107956))) - 0.2)), add(get(q2_71336, NM(74), SITE(107957)), Value(0.4)), ({ Obj* t164869 = object(4); copyInto(t164869, ({ const Value t164870 = K_71335; ({ const Value t164871[] = {get(q2_71336, NM(78), SITE(107958))}; invoke(t164870, NM(323), SITE(107959), t164871, uint32_t(1)); }); })); t164869->put(NM(102), TX(1954)); t164869->put(NM(115), Value(1.0)); t164869->put(NM(116), TX(1954)); Value{t164869}; })}; invoke(t164867, NM(96), SITE(107960), t164868, uint32_t(3)); }); });
{ double e_71339 = 0.0;
for (; (e_71339 < 2.0); (e_71339 = (e_71339 + 1.0))) {
(void)({ const Value t164873 = K_71335; ({ const Value t164874[] = {Value(({ double t164875 = (num(get(q2_71336, NM(81), SITE(107961))) - 1.0); (t164875 + (e_71339 * 1.3)); })), Value((num(get(q2_71336, NM(74), SITE(107962))) - 0.4)), ({ Obj* t164876 = object(4); copyInto(t164876, ({ const Value t164877 = K_71335; ({ const Value t164878[] = {({ Value t164879 = add(get(q2_71336, NM(78), SITE(107963)), Value(2.0)); add(t164879, Value(e_71339)); })}; invoke(t164877, NM(323), SITE(107964), t164878, uint32_t(1)); }); })); t164876->put(NM(84), TX(847)); t164876->put(NM(512), TX(1025)); t164876->put(NM(85), Value((truthy(e_71339) ? (-1.0) : 1.0))); Value{t164876}; })}; invoke(t164873, NM(96), SITE(107965), t164874, uint32_t(3)); }); });
} }
return undefined;
}
// function 94115
Value w11817(const Call& c) { (void)c;     Value q2_71908 = c[0]; 
return Value(!equal(element(q2_71908, 0.0), TX(7942)));
}
// put5 95092
Value f11866(Value n3_72069, Box* text2_72029, Value left_72067, Value own8_72066, Value out7_72026) { 
return Value(function(w11867, "", 3, {Value(reinterpret_cast<uint64_t>(text2_72029), 0), left_72067, own8_72066, n3_72069, out7_72026}, 2));
}
// function 95092
Value w11867(const Call& c) { (void)c;   Box* text2_72029 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value left_72067 = c.fn->held_()[1]; const Value own8_72066 = c.fn->held_()[2]; const Value n3_72069 = c.fn->held_()[3]; const Value out7_72026 = c.fn->held_()[4];  Value t3_72070 = c[0]; Value x_72071 = c[1]; Value y_72072 = c[2]; Value a2_72073 = restArgs(c, 3); 
(void)(text2_72029->v = Value(true));
if (!truthy(left_72067)) {
{
(void)({ const Value t166541 = element(own8_72066, n3_72069); ({ Arr* t166542 = array(5); t166542->push(out7_72026); t166542->push(t3_72070); t166542->push(x_72071); t166542->push(y_72072); spread(t166542, a2_72073); const Value t166542r = invoke(t166541, NM(272), SITE(108951), t166542->a, uint32_t(t166542->n)); keep(t166542); t166542r; }); });
return undefined;
}
}
Value M6_72074 = ({ const Value t166543 = out7_72026; invoke(t166543, NM(1291), SITE(108952), nullptr, uint32_t(0)); }); double wide3_72075 = ({ Value t166547 = get(({ const Value t166544 = out7_72026; ({ const Value t166545[] = {t3_72070}; invoke(t166544, NM(50), SITE(108953), t166545, uint32_t(1)); }); }), NM(51), SITE(108954)); Jmin(num(t166547), num(({ const Value t166546 = element(a2_72073, 0.0); !t166546.none() ? t166546 : Value(1000000000.0); }))); }); Value al_72076 = get(out7_72026, NM(52), SITE(108955)); Value cx_72077 = add(x_72071, Value((equal(al_72076, TX(34)) ? 0.0 : ((equal(al_72076, TX(32)) || equal(al_72076, TX(7946))) ? ((-wide3_72075) / 2.0) : (wide3_72075 / 2.0))))); Value X_72078 = ({ double t166549 = ({ double t166548 = (num(get(M6_72074, NM(100), SITE(108956))) * num(cx_72077)); (t166548 + (num(get(M6_72074, NM(99), SITE(108957))) * num(y_72072))); }); add(Value(t166549), get(M6_72074, NM(586), SITE(108958))); });
(void)({ const Value t166550 = out7_72026; ({ const Value t166551[] = {Value((-num(get(M6_72074, NM(100), SITE(108959))))), get(M6_72074, NM(169), SITE(108960)), Value((-num(get(M6_72074, NM(99), SITE(108961))))), get(M6_72074, NM(755), SITE(108962)), Value(({ double t166552 = (2.0 * num(X_72078)); (t166552 - num(get(M6_72074, NM(586), SITE(108963)))); })), get(M6_72074, NM(154), SITE(108964))}; invoke(t166550, NM(1008), SITE(108965), t166551, uint32_t(6)); }); });
(void)({ const Value t166553 = element(own8_72066, n3_72069); ({ Arr* t166554 = array(5); t166554->push(out7_72026); t166554->push(t3_72070); t166554->push(x_72071); t166554->push(y_72072); spread(t166554, a2_72073); const Value t166554r = invoke(t166553, NM(272), SITE(108966), t166554->a, uint32_t(t166554->n)); keep(t166554); t166554r; }); });
(void)({ const Value t166555 = out7_72026; ({ const Value t166556[] = {M6_72074}; invoke(t166555, NM(1008), SITE(108967), t166556, uint32_t(1)); }); });
return undefined;
}
// roofed 95472
Value w11892(const Call& c) { Globals& G = *now_; (void)c;     Value w_72165 = c[0]; Value s2_72166 = c[1]; 
return ({ const Value t166724 = ({ const Value t166723[] = {w_72165, s2_72166}; call(G.near8_2890, undefined, t166723, uint32_t(2)); }); ({ const Value t166725[] = {Value(function(w11893, "", 1, {s2_72166}, 2))}; invoke(t166724, NM(326), SITE(109114), t166725, uint32_t(1)); }); });
}
// shade 96314
Value w11969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_72590 = c[0]; Value t167305 = c[1]; if (t167305.undef()) t167305 = Value(1.0); Value h4_72591 = t167305; 
Value g_72592 = ({ const Value t167306 = c2_72590; ({ const Value t167307[] = {Value(0.0), Value(0.0), Value(0.0), h4_72591}; invoke(t167306, NM(225), SITE(109526), t167307, uint32_t(4)); }); });
(void)({ const Value t167308 = g_72592; ({ const Value t167309[] = {Value(0.0), TX(7949)}; invoke(t167308, NM(226), SITE(109527), t167309, uint32_t(2)); }); });
(void)({ const Value t167310 = g_72592; ({ const Value t167311[] = {Value(0.45), TX(7950)}; invoke(t167310, NM(226), SITE(109528), t167311, uint32_t(2)); }); });
(void)({ const Value t167312 = g_72592; ({ const Value t167313[] = {Value(1.0), TX(1341)}; invoke(t167312, NM(226), SITE(109529), t167313, uint32_t(2)); }); });
return g_72592;
}
// function 96885
Value w12093(const Call& c) { (void)c;     Value f3_73201 = c[0]; 
return get(f3_73201, NM(1630), SITE(110184));
}
// molten 97155
Value w12172(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73596 = c[0]; Value h4_73597 = c[1]; Value Q_73598 = c[2]; Value l_73599 = c[3]; const Value t168830 = c[4]; needObject(t168830); Value z_73600 = get(t168830, NM(74), SITE(110470)); 
const Value t168831 = k_73596; needObject(t168831); Value F6_73601 = get(t168831, NM(247), SITE(110471)); Value pt_73602 = get(t168831, NM(2903), SITE(110472)); Value band5_73603 = get(t168831, NM(537), SITE(110473)); Value o_73604 = Value(function(w12173, "o", 1, {Q_73598, z_73600, self}, 2)); Value m3_73605 = ({ const Value t168832 = l_73599; ({ const Value t168833[] = {Value(function(w12174, "", 1, {h4_73597}, 2))}; invoke(t168832, NM(4), SITE(110474), t168833, uint32_t(1)); }); });
if (less(lengthOf(m3_73605, SITE(110475)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t168834[] = {m3_73605, Value(function(w12175, "", 1, {o_73604}, 2)), Value(0.1), Value(function(w12176, "", 1, {o_73604}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band5_73603, undefined, t168834, uint32_t(7)); });
(void)({ const Value t168835[] = {m3_73605, Value(function(w12177, "", 1, {o_73604}, 2)), Value(0.16), Value(function(w12178, "", 1, {o_73604}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band5_73603, undefined, t168835, uint32_t(7)); });
for (Walk t168836(listed({Value((-3.6)), Value(3.6)})); t168836.next();) { Value e_73612 = t168836.now();
{
(void)({ const Value t168837[] = {m3_73605, Value(function(w12179, "", 1, {o_73604, e_73612}, 2)), Value((-0.3)), Value(function(w12180, "", 1, {o_73604, e_73612}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(2911), SITE(110476))}; call(band5_73603, undefined, t168837, uint32_t(7)); });
(void)({ const Value t168838[] = {m3_73605, Value(function(w12181, "", 1, {o_73604, e_73612}, 2)), Value(0.9), Value(function(w12182, "", 1, {o_73604, e_73612}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(2911), SITE(110477))}; call(band5_73603, undefined, t168838, uint32_t(7)); });
}
}
if (truthy(get(self, NM(59), SITE(110478)))) {
{ double i_73617 = 0.0;
for (; ({ double t168840 = (i_73617 + 1.0); less(Value(t168840), lengthOf(m3_73605, SITE(110479)), 0); }); (i_73617 = (i_73617 + 1.0))) {
{
Value f3_73618 = ({ const Value t168841[] = {element(m3_73605, i_73617)}; call(F6_73601, undefined, t168841, uint32_t(1)); }); Value g_73619 = ({ const Value t168842[] = {element(m3_73605, (i_73617 + 1.0))}; call(F6_73601, undefined, t168842, uint32_t(1)); });
(void)({ const Value t168843 = self; ({ const Value t168844[] = {({ const Value t168845[] = {f3_73618, ({ const Value t168846[] = {f3_73618}; call(o_73604, undefined, t168846, uint32_t(1)); }), Value(0.0)}; call(pt_73602, undefined, t168845, uint32_t(3)); }), ({ const Value t168847[] = {g_73619, ({ const Value t168848[] = {g_73619}; call(o_73604, undefined, t168848, uint32_t(1)); }), Value(0.0)}; call(pt_73602, undefined, t168847, uint32_t(3)); }), ({ const Value t168849[] = {g_73619, ({ const Value t168850[] = {g_73619}; call(o_73604, undefined, t168850, uint32_t(1)); }), Value(26.0)}; call(pt_73602, undefined, t168849, uint32_t(3)); }), ({ const Value t168851[] = {f3_73618, ({ const Value t168852[] = {f3_73618}; call(o_73604, undefined, t168852, uint32_t(1)); }), Value(26.0)}; call(pt_73602, undefined, t168851, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t168843, NM(805), SITE(110480), t168844, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// function 97197
Value w12197(const Call& c) { (void)c;   const Value h4_73665 = c.fn->held_()[0];  Value s2_73673 = c[0]; 
return Value((less(s2_73673, add(get(h4_73665, NM(100), SITE(110524)), Value(8.0)), 1) && less(s2_73673, Value((num(get(h4_73665, NM(169), SITE(110525))) - 8.0)), 0)));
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
// repaint 97443
Value w12235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t169238 = self; ({ const Value t169239[] = {({ const Value t169240 = get(self, NM(1599), SITE(110861)); invoke(t169240, NM(178), SITE(110862), nullptr, uint32_t(0)); })}; invoke(t169238, NM(421), SITE(110863), t169239, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1599), SITE(110864)), SITE(110865)))) {
(void)({ const Value t169241 = get(get(self, NM(1122), SITE(110866)), NM(278), SITE(110867)); ({ const Value t169242[] = {get(self, NM(93), SITE(110868))}; invoke(t169241, NM(2878), SITE(110869), t169242, uint32_t(1)); }); });
}
return undefined;
}
// function 97513
Value w12241(const Call& c) { (void)c;     Value a2_73926 = c[0]; Value b_73927 = c[1]; 
return Value(({ const double t169327 = ({ Value t169325 = get(b_73927, NM(176), SITE(110931)); (num(t169325) - num(get(a2_73926, NM(176), SITE(110932)))); }); truthy(t169327) ? t169327 : ({ Value t169326 = get(b_73927, NM(736), SITE(110933)); (num(t169326) - num(get(a2_73926, NM(736), SITE(110934)))); }); }));
}
// lum 97704
Value w12277(const Call& c) { (void)c;     Value c2_74129 = c[0]; 
return Value((truthy(c2_74129) ? ({ double t169560 = ({ double t169559 = (num(element(c2_74129, 0.0)) * 0.3); (t169559 + (num(element(c2_74129, 1.0)) * 0.59)); }); (t169560 + (num(element(c2_74129, 2.0)) * 0.11)); }) : 128.0));
}
// function 100410
Value w12447(const Call& c) { (void)c;     Value a2_74779 = c[0]; Value b_74780 = c[1]; 
return Value(({ Value t170991 = element(b_74780, 0.0); (num(t170991) - num(element(a2_74779, 0.0))); }));
}
// livery 103262
Value w12699(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76093 = c[0]; Value s2_76094 = c[1]; Value t173879 = c[2]; if (t173879.undef()) t173879 = get(get(P14_76093, NM(80), SITE(114790)), NM(533), SITE(114791)); Value k_76095 = t173879; 
return ({ const Value t173880[] = {P14_76093, ({ const Value t173881[] = {s2_76094}; call(G.shell2_3167, undefined, t173881, uint32_t(1)); }), Value(function(w12700, "", 0, {k_76095, P14_76093}, 2))}; call(G.inside7_3169, undefined, t173880, uint32_t(3)); });
}
// back 104473
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76322 = c[0]; 
Value g_76323 = ({ const Value t175270[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t175270, uint32_t(7)); });
(void)({ const Value t175271[] = {P14_76322, g_76323, Value(222.0), Value(294.0), Value(3.0)}; call(G.one5_3205, undefined, t175271, uint32_t(5)); });
(void)({ const Value t175272 = P14_76322; ({ const Value t175273[] = {TX(8131), Value(2.0), TX(1408), Value(0.9)}; invoke(t175272, NM(156), SITE(115182), t175273, uint32_t(4)); }); });
(void)({ const Value t175274[] = {P14_76322, g_76323, Value(function(w12790, "", 0, {P14_76322}, 2))}; call(G.inside7_3169, undefined, t175274, uint32_t(3)); });
(void)({ const Value t175275 = P14_76322; ({ const Value t175276[] = {({ const Value t175277[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx_3162, undefined, t175277, uint32_t(5)); }), Value(0.9), TX(2299), Value(0.7)}; invoke(t175275, NM(156), SITE(115183), t175276, uint32_t(4)); }); });
(void)({ const Value t175278[] = {P14_76322, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents_3225, undefined, t175278, uint32_t(6)); });
(void)({ const Value t175279[] = {P14_76322, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents_3225, undefined, t175279, uint32_t(6)); });
(void)({ const Value t175280 = P14_76322; ({ const Value t175281[] = {TX(8132), Value(0.5), TX(2299), Value(0.5)}; invoke(t175280, NM(156), SITE(115184), t175281, uint32_t(4)); }); });
(void)({ const Value t175282[] = {P14_76322, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(8105), Value(true), Value(1.4), TX(2304)}; call(G.lam_5878, undefined, t175282, uint32_t(6)); });
(void)({ const Value t175283[] = {P14_76322, Value(54.0), Value(74.0), TX(2304), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_5881, undefined, t175283, uint32_t(7)); });
(void)({ const Value t175284[] = {P14_76322, Value(122.0), TX(1685)}; call(G.plate3_5882, undefined, t175284, uint32_t(3)); });
(void)({ const Value t175285 = P14_76322; ({ const Value t175286[] = {({ const Value t175287[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx_3162, undefined, t175287, uint32_t(5)); }), TX(22)}; invoke(t175285, NM(169), SITE(115185), t175286, uint32_t(2)); }); });
(void)({ const Value t175288[] = {P14_76322, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_3206, undefined, t175288, uint32_t(6)); });
(void)({ const Value t175289[] = {P14_76322, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_3177, undefined, t175289, uint32_t(4)); });
return undefined;
}
// first 105820
Value w12888(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76553 = c[0]; 
(void)({ const Value t176518[] = {P14_76553, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_3253, undefined, t176518, uint32_t(4)); });
return undefined;
}
// lid 106191
Value w12925(const Call& c) { (void)c;     Value P14_76629 = c[0]; 
(void)({ const Value t176977 = P14_76629; ({ const Value t176978[] = {TX(8223), TX(2349), Value(0.92)}; invoke(t176977, NM(154), SITE(115689), t176978, uint32_t(3)); }); });
(void)({ const Value t176979 = P14_76629; ({ const Value t176980[] = {TX(8224), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t176979, NM(154), SITE(115690), t176980, uint32_t(3)); }); });
return undefined;
}
// bonnet 113645
Value w13291(const Call& c) { (void)c;     Value P14_78371 = c[0]; 
Value N8_78372 = TX(10630);
(void)({ const Value t190367 = P14_78371; ({ const Value t190368[] = {N8_78372, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t190367, NM(192), SITE(120331), t190368, uint32_t(4)); }); });
(void)({ const Value t190369 = P14_78371; ({ const Value t190370[] = {TX(10631), Value(0.4), TX(2299), Value(0.6)}; invoke(t190369, NM(156), SITE(120332), t190370, uint32_t(4)); }); });
(void)({ const Value t190371 = P14_78371; ({ const Value t190372[] = {TX(10632)}; invoke(t190371, NM(154), SITE(120333), t190372, uint32_t(1)); }); });
(void)({ const Value t190373 = P14_78371; ({ const Value t190374[] = {TX(10632), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t190373, NM(192), SITE(120334), t190374, uint32_t(4)); }); });
(void)({ const Value t190375 = P14_78371; ({ const Value t190376[] = {TX(10633), Value(0.9), TX(1408), Value(1.0)}; invoke(t190375, NM(156), SITE(120335), t190376, uint32_t(4)); }); });
(void)({ const Value t190377 = P14_78371; ({ const Value t190378[] = {TX(10634), Value(0.9), TX(1408), Value(1.0)}; invoke(t190377, NM(156), SITE(120336), t190378, uint32_t(4)); }); });
return undefined;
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
// rod 118639
Value w13491(const Call& c) { (void)c;     Value P14_79680 = c[0]; Value x_79681 = c[1]; Value y_79682 = c[2]; Value u_79683 = c[3]; Value v_79684 = c[4]; Value w_79685 = c[5]; 
(void)({ const Value t199394 = P14_79680; ({ const Value t199395[] = {glue({TX(2295), x_79681, TX(25), y_79682, TX(2296), u_79683, TX(25), v_79684}), add(w_79685, Value(0.5)), TX(1408), Value(0.5)}; invoke(t199394, NM(1709), SITE(123708), t199395, uint32_t(4)); }); });
(void)({ const Value t199396 = P14_79680; ({ const Value t199397[] = {glue({TX(2295), x_79681, TX(25), y_79682, TX(2296), u_79683, TX(25), v_79684}), w_79685, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t199396, NM(1709), SITE(123709), t199397, uint32_t(4)); }); });
(void)({ const Value t199398 = P14_79680; ({ const Value t199399[] = {glue({TX(2295), x_79681, TX(25), add(y_79682, Value((num(w_79685) * 0.22))), TX(2296), u_79683, TX(25), add(v_79684, Value((num(w_79685) * 0.22)))}), Value((num(w_79685) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t199398, NM(1709), SITE(123710), t199399, uint32_t(4)); }); });
return undefined;
}
// draw 118838
Value w13496(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79726 = c[0]; 
Value c2_79727 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t199762[] = {P14_79726, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_79727}; call(G.spoke2_3328, undefined, t199762, uint32_t(5)); });
(void)({ const Value t199763[] = {P14_79726, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_79727}; call(G.spoke2_3328, undefined, t199763, uint32_t(5)); });
(void)({ const Value t199764[] = {P14_79726, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_79727}; call(G.spoke2_3328, undefined, t199764, uint32_t(5)); });
for (Walk t199765(listed({TX(12448), TX(12449), TX(12450)})); t199765.next();) { Value s2_79728 = t199765.now();
(void)({ const Value t199766 = P14_79726; ({ const Value t199767[] = {s2_79728, Value(0.5), TX(1551), Value(0.14)}; invoke(t199766, NM(156), SITE(123845), t199767, uint32_t(4)); }); });
}
(void)({ const Value t199768[] = {P14_79726, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_3327, undefined, t199768, uint32_t(4)); });
(void)({ const Value t199769 = P14_79726; ({ const Value t199770[] = {({ const Value t199771[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3320, undefined, t199771, uint32_t(3)); }), c2_79727}; invoke(t199769, NM(154), SITE(123846), t199770, uint32_t(2)); }); });
(void)({ const Value t199772 = P14_79726; ({ const Value t199773[] = {({ const Value t199774[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3320, undefined, t199774, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t199772, NM(156), SITE(123847), t199773, uint32_t(4)); }); });
{ double i_79729 = 0.0;
for (; (i_79729 < 6.0); (i_79729 = (i_79729 + 1.0))) {
{
double t_79730 = (((i_79729 * M_PI) / 3.0) + 0.52);
(void)({ const Value t199776 = P14_79726; ({ const Value t199777[] = {({ const Value t199778[] = {Value((std::cos(t_79730) * 4.3)), Value((std::sin(t_79730) * 4.3)), Value(0.5)}; call(G.ov2_3320, undefined, t199778, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t199776, NM(154), SITE(123848), t199777, uint32_t(2)); }); });
}
} }
(void)({ const Value t199779 = P14_79726; ({ const Value t199780[] = {({ const Value t199781[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3320, undefined, t199781, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t199779, NM(192), SITE(123849), t199780, uint32_t(4)); }); });
(void)({ const Value t199782 = P14_79726; ({ const Value t199783[] = {({ const Value t199784[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3320, undefined, t199784, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t199782, NM(156), SITE(123850), t199783, uint32_t(4)); }); });
return undefined;
}
// swell 119266
Value w13508(const Call& c) { (void)c;     Value P14_79842 = c[0]; Value x02_79843 = c[1]; Value x12_79844 = c[2]; Value y02_79845 = c[3]; Value y12_79846 = c[4]; Value h4_79847 = c[5]; Value t200491 = c[6]; if (t200491.undef()) t200491 = Value(8.0); Value s2_79848 = t200491; Value t200492 = c[7]; if (t200492.undef()) t200492 = Value(object()); Value o_79849 = t200492; 
(void)({ Value t200494; t200494 = ({ const Value t200495 = get(get(P14_79842, NM(80), SITE(124106)), NM(355), SITE(124107)); if (t200495.none()) goto L200493; ({ const Value t200496[] = {({ Obj* t200497 = object(7); t200497->put(NM(297), x02_79843); t200497->put(NM(597), x12_79844); t200497->put(NM(598), y02_79845); t200497->put(NM(599), y12_79846); t200497->put(NM(155), h4_79847); t200497->put(NM(81), s2_79848); copyInto(t200497, o_79849); Value{t200497}; })}; invoke(t200495, NM(5), SITE(124108), t200496, uint32_t(1)); }); }); L200493: t200494; });
return undefined;
}
// raise 119284
Value w13514(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79882 = c[0]; Value d_79883 = c[1]; Value y02_79884 = c[2]; Value y12_79885 = c[3]; Value t200561 = c[4]; if (t200561.undef()) t200561 = Value(0.1); Value a2_79886 = t200561; 
if (truthy(get(get(P14_79882, NM(80), SITE(124135)), NM(355), SITE(124136)))) {
{
if (equal(({ Value t200563; t200563 = ({ const Value t200564 = G.lane2_3492; if (t200564.none()) goto L200562; get(t200564, NM(755), SITE(124137)); }); L200562: t200563; }), d_79883)) {
(void)({ const Value t200565[] = {P14_79882, get(G.lane2_3492, NM(297), SITE(124138)), get(G.lane2_3492, NM(597), SITE(124139)), get(G.lane2_3492, NM(598), SITE(124140)), get(G.lane2_3492, NM(599), SITE(124141)), Value((0.4 + (num(a2_79886) * 14.0))), Value(17.0), made(SHAPE(1892), {get(G.lane2_3492, NM(1705), SITE(124142))})}; call(G.swell_3480, undefined, t200565, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t200566 = P14_79882; ({ const Value t200567[] = {d_79883, y02_79884, y12_79885, (truthy(({ const Value t200568[] = {P14_79882}; call(G.pale_3484, undefined, t200568, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1551), Value((num(a2_79886) * 2.4))}), listed({Value(1.0), TX(1551), a2_79886})}) : listed({listed({Value(0.0), TX(1551), a2_79886}), listed({Value(1.0), TX(1551), Value((num(a2_79886) * 0.5))})}))}; invoke(t200566, NM(192), SITE(124143), t200567, uint32_t(4)); }); });
return undefined;
}
// draw 119753
Value w13578(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80235 = c[0]; Value L2_80236 = c[1]; Value X_80237 = c[2]; 
const Value t201448 = listOf(({ const Value t201447[] = {P14_80235, L2_80236, X_80237, made(SHAPE(1895), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_3483, undefined, t201447, uint32_t(4)); })); Value x_80238 = element(t201448, 0.0); Value y_80239 = element(t201448, 1.0);
(void)({ const Value t201449[] = {P14_80235, ({ const Value t201450[] = {Value((num(x_80238) * 0.7)), Value(0.0), Value((num(x_80238) * 0.48)), Value((num(y_80239) - 4.0)), Value(3.0)}; call(G.between4_3493, undefined, t201450, uint32_t(5)); }), Value(0.0), y_80239, Value(0.07)}; call(G.raise_3486, undefined, t201449, uint32_t(5)); });
(void)({ const Value t201451[] = {P14_80235, ({ const Value t201452[] = {Value((num(x_80238) * 0.7)), Value(0.0), Value((num(x_80238) * 0.48)), Value((num(y_80239) - 4.0)), Value(3.0)}; call(G.two5_3491, undefined, t201452, uint32_t(5)); }), Value(0.28)}; call(G.fold_3485, undefined, t201451, uint32_t(3)); });
return undefined;
}
// function 122275
Value w13812(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81537 = c.fn->held_()[0]; const Value s2_81506 = c.fn->held_()[1]; const Value time_81511 = c.fn->held_()[2];   
return ({ const Value t205299 = get(self, NM(3056), SITE(127740)); ({ const Value t205300[] = {self, K_81537, s2_81506, time_81511}; invoke(t205299, NM(271), SITE(127741), t205300, uint32_t(4)); }); });
}
// tone 122457
Value w13830(const Call& c) { (void)c;     Value q2_81642 = c[0]; 
return q2_81642;
}
// function 122594
Value w13843(const Call& c) { (void)c;   const Value l_81734 = c.fn->held_()[0]; const Value S37_81736 = c.fn->held_()[1]; const Value T4_81728 = c.fn->held_()[2]; const Value q2_81729 = c.fn->held_()[3];   
double d_81739 = Jmax(0.0, Jmin(100.0, ({ double t205659 = ({ Value t205657 = element(get(l_81734, NM(1629), SITE(128080)), 0.0); (num(t205657) * std::sin(num(get(S37_81736, NM(100), SITE(128081))))); }); (t205659 - ({ Value t205658 = element(get(l_81734, NM(1629), SITE(128082)), 2.0); (num(t205658) * std::cos(num(get(S37_81736, NM(100), SITE(128083))))); })); }))); Value e_81740 = ({ const Value t205660 = T4_81728; ({ const Value t205661[] = {add(get(q2_81729, NM(81), SITE(128084)), Value(d_81739)), Value(object())}; invoke(t205660, NM(6), SITE(128085), t205661, uint32_t(2)); }); }); double n3_81741 = (({ Value t205666 = get(({ const Value t205662 = T4_81728; ({ const Value t205663[] = {add(add(get(q2_81729, NM(81), SITE(128086)), Value(d_81739)), Value(6.0)), Value(object())}; invoke(t205662, NM(6), SITE(128087), t205663, uint32_t(2)); }); }), NM(33), SITE(128088)); (num(t205666) - num(get(({ const Value t205664 = T4_81728; ({ const Value t205665[] = {Value((num(add(get(q2_81729, NM(81), SITE(128089)), Value(d_81739))) - 6.0)), Value(object())}; invoke(t205664, NM(6), SITE(128090), t205665, uint32_t(2)); }); }), NM(33), SITE(128091)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_81740, NM(100), SITE(128092)))) * n3_81741)), Value(((-std::cos(num(get(e_81740, NM(100), SITE(128093))))) * n3_81741))});
}
// oil 122803
Value w13879(const Call& c) { (void)c;     Value p_81901 = c[0]; Value x_81902 = c[1]; Value y_81903 = c[2]; Value h4_81904 = c[3]; Value c2_81905 = c[4]; Value w_81906 = c[5]; 
double q2_81907 = (num(h4_81904) / 2.0);
(void)({ const Value t205957 = p_81901; ({ const Value t205958[] = {c2_81905, w_81906, Value((num(x_81902) - q2_81907)), Value((num(y_81903) - (q2_81907 * 0.3))), Value((num(x_81902) - (q2_81907 * 0.6))), Value((num(y_81903) - (q2_81907 * 0.1))), Value((num(x_81902) - (q2_81907 * 0.6))), add(y_81903, Value((q2_81907 * 0.55))), add(x_81902, Value((q2_81907 * 0.35))), add(y_81903, Value((q2_81907 * 0.55))), add(x_81902, Value(q2_81907)), Value((num(y_81903) - (q2_81907 * 0.35))), add(x_81902, Value((q2_81907 * 0.45))), Value((num(y_81903) - (q2_81907 * 0.1))), Value((num(x_81902) - (q2_81907 * 0.6))), Value((num(y_81903) - (q2_81907 * 0.1)))}; invoke(t205957, NM(195), SITE(128349), t205958, uint32_t(16)); }); });
(void)({ const Value t205959 = p_81901; ({ const Value t205960[] = {c2_81905, w_81906, Value((num(x_81902) - (q2_81907 * 0.1))), Value((num(y_81903) - (q2_81907 * 0.1))), Value((num(x_81902) - (q2_81907 * 0.1))), Value((num(y_81903) - (q2_81907 * 0.45)))}; invoke(t205959, NM(195), SITE(128350), t205960, uint32_t(6)); }); });
(void)({ const Value t205961 = p_81901; ({ const Value t205962[] = {c2_81905, w_81906, Value((num(x_81902) - (q2_81907 * 0.35))), Value((num(y_81903) - (q2_81907 * 0.45))), add(x_81902, Value((q2_81907 * 0.15))), Value((num(y_81903) - (q2_81907 * 0.45)))}; invoke(t205961, NM(195), SITE(128351), t205962, uint32_t(6)); }); });
(void)({ const Value t205963 = p_81901; ({ const Value t205964[] = {add(x_81902, Value(q2_81907)), add(y_81903, Value((q2_81907 * 0.15))), Value((q2_81907 * 0.14)), c2_81905}; invoke(t205963, NM(207), SITE(128352), t205964, uint32_t(4)); }); });
return undefined;
}
// on 123147
Value w13909(const Call& c) { Globals& G = *now_; (void)c;     Value p_82065 = c[0]; Value v_82066 = c[1]; 
Value I2_82067 = TX(12700);
(void)({ const Value t206216 = p_82065; ({ const Value t206217[] = {TX(190), Value((-7.2)), Value(0.0), Value(1.9), I2_82067}; invoke(t206216, NM(1465), SITE(128563), t206217, uint32_t(5)); }); });
(void)({ const Value t206218[] = {p_82065, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_82066, NM(414), SITE(128564)), I2_82067, TX(12701)}; call(G.bar_3620, undefined, t206218, uint32_t(8)); });
(void)({ const Value t206219 = p_82065; ({ const Value t206220[] = {TX(12662), Value(1.2), Value(0.0), Value(1.9), I2_82067}; invoke(t206219, NM(1465), SITE(128565), t206220, uint32_t(5)); }); });
(void)({ const Value t206221[] = {p_82065, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_82066, NM(1439), SITE(128566))) - 40.0) / 90.0)), (less(get(v_82066, NM(1439), SITE(128567)), Value(116.0), 1) ? TX(12702) : I2_82067), TX(12701)}; call(G.bar_3620, undefined, t206221, uint32_t(8)); });
return undefined;
}
// trip 123347
Value w13935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_82153 = ({ Value t206392 = get(self, NM(1204), SITE(128739)); (num(t206392) * num(get(G.U_107, NM(107), SITE(128740)))); });
return ((w_82153 < 1000.0) ? ({ const Value t206393 = Value(w_82153); ({ const Value t206394[] = {Value(1.0)}; invoke(t206393, NM(145), SITE(128741), t206394, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_82153)))));
}
// crank4 124980
Value w14086(const Call& c) { (void)c;     Value D9_82868 = c[0]; Value b_82869 = c[1]; Value h4_82870 = c[2]; Value x_82871 = c[3]; Value y_82872 = c[4]; Value t208750 = c[5]; if (t208750.undef()) t208750 = TX(2336); Value col_82873 = t208750; Value t208751 = c[6]; if (t208751.undef()) t208751 = TX(1408); Value tip2_82874 = t208751; 
(void)({ const Value t208752 = D9_82868; ({ const Value t208753[] = {({ const Value t208754 = D9_82868; ({ const Value t208755[] = {b_82869, h4_82870, Value(2.4)}; invoke(t208754, NM(40), SITE(130222), t208755, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t208752, NM(154), SITE(130223), t208753, uint32_t(4)); }); });
(void)({ const Value t208756 = D9_82868; ({ const Value t208757[] = {({ const Value t208758 = D9_82868; ({ const Value t208759[] = {b_82869, h4_82870, Value(2.4)}; invoke(t208758, NM(40), SITE(130224), t208759, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8), Value(1.0)}; invoke(t208756, NM(306), SITE(130225), t208757, uint32_t(5)); }); });
(void)({ const Value t208760 = D9_82868; ({ const Value t208761[] = {listed({listed({b_82869, h4_82870}), listed({add(b_82869, x_82871), add(h4_82870, y_82872)})}), Value(1.7), col_82873, Value(1.0), Value(3.0)}; invoke(t208760, NM(156), SITE(130226), t208761, uint32_t(5)); }); });
(void)({ const Value t208762 = D9_82868; ({ const Value t208763[] = {listed({listed({Value((num(b_82869) - 0.3)), h4_82870}), listed({Value((num(add(b_82869, x_82871)) - 0.3)), add(h4_82870, y_82872)})}), Value(0.3), TX(1551), Value(0.3), Value(3.0)}; invoke(t208762, NM(156), SITE(130227), t208763, uint32_t(5)); }); });
(void)({ const Value t208764 = D9_82868; ({ const Value t208765[] = {({ const Value t208766 = D9_82868; ({ const Value t208767[] = {add(b_82869, x_82871), add(h4_82870, y_82872), Value(2.0)}; invoke(t208766, NM(40), SITE(130228), t208767, uint32_t(3)); }); }), tip2_82874, Value(1.0), Value(6.0)}; invoke(t208764, NM(154), SITE(130229), t208765, uint32_t(4)); }); });
(void)({ const Value t208768 = D9_82868; ({ const Value t208769[] = {({ const Value t208770 = D9_82868; ({ const Value t208771[] = {add(b_82869, x_82871), add(h4_82870, y_82872), Value(2.0)}; invoke(t208770, NM(40), SITE(130230), t208771, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7), Value(6.0)}; invoke(t208768, NM(306), SITE(130231), t208769, uint32_t(5)); }); });
return undefined;
}
// SIZE 126024
Value w14184(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_3705;
}
// constructor 127394
Value w14398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t211192 = Value(array()); set(self, NM(156), t211192, SITE(131755)); t211192; });
(void)({ const double t211193 = 0.0; set(self, NM(1735), Value(t211193), SITE(131756)); t211193; });
(void)({ const double t211194 = 0.0; set(self, NM(237), Value(t211194), SITE(131757)); t211194; });
(void)({ const double t211195 = 0.0; set(self, NM(822), Value(t211195), SITE(131758)); t211195; });
(void)({ const double t211196 = 0.0; set(self, NM(94), Value(t211196), SITE(131759)); t211196; });
(void)({ const double t211197 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(86), Value(t211197), SITE(131760)); t211197; });
return self;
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
// function 131410
Value w14681(const Call& c) { (void)c;   const Value ride4_85532 = c.fn->held_()[0];  Value u_85585 = c[0]; Value v2_85586 = c[1]; 
return Value(((truthy(get(ride4_85532, NM(264), SITE(136591))) ? less(u_85585, Value(0.21), 0) : less(v2_85586, Value(0.8), 1)) ? 0.7 : 0.84));
}
// remove 131593
Value w14724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_85683 = c[0]; 
if (less(lengthOf(get(G.D7_3933, NM(83), SITE(136782)), SITE(136783)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t216928(({ const Value t216929[] = {id_85683}; call(G.keys2_3931, undefined, t216929, uint32_t(1)); })); t216928.next();) { Value k_85684 = t216928.now();
(void)({ const Value t216930 = global(NM(3289), SITE(136784)); ({ const Value t216931[] = {k_85684}; invoke(t216930, NM(3295), SITE(136785), t216931, uint32_t(1)); }); });
}
(void)({ Value t216935 = G.D7_3933; ({ const Value t216934 = ({ const Value t216932 = get(G.D7_3933, NM(83), SITE(136786)); ({ const Value t216933[] = {Value(function(w14725, "", 1, {id_85683}, 2))}; invoke(t216932, NM(4), SITE(136787), t216933, uint32_t(1)); }); }); set(t216935, NM(83), t216934, SITE(136788)); t216934; }); });
if (equal(get(G.D7_3933, NM(907), SITE(136789)), id_85683)) {
(void)({ Value t216937 = G.D7_3933; ({ const Value t216936 = get(element(get(G.D7_3933, NM(83), SITE(136790)), 0.0), NM(1), SITE(136791)); set(t216937, NM(907), t216936, SITE(136792)); t216936; }); });
}
return ({ const Value t216938 = self; invoke(t216938, NM(54), SITE(136793), nullptr, uint32_t(0)); });
}
// end 131797
Value w14747(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_85711 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on13_85717 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way2_85719 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_85714 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W6_85718 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_85715 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside4_85723 = c.fn->held_()[6]; const Value settle3_85727 = c.fn->held_()[7]; Box* land_85720 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at11_85721 = c.fn->held_()[9]; const Value side7_85722 = c.fn->held_()[10];  Value keep4_85741 = c[0]; 
(void)(id_85711->v = null);
if (!truthy(on13_85717->v)) {
return undefined;
}
(void)(on13_85717->v = Value(false));
double d_85742 = num((truthy(({ const Value t217094 = ({ const Value t217091 = keep4_85741; !truthy(t217091) ? t217091 : way2_85719->v; }); !truthy(t217094) ? t217094 : Value((({ double t217092 = std::fabs(num(dx_85714->v)); (t217092 > (num(W6_85718->v) * 0.28)); }) || ((std::fabs(num(vx_85715->v)) > 0.35) && (({ Value t217093 = vx_85715->v; (num(t217093) * num(dx_85714->v)); }) > 0.0)))); })) ? way2_85719->v : Value(0.0))); Value to_85743 = (truthy(d_85742) ? ({ const Value t217095[] = {Value(d_85742)}; call(beside4_85723, undefined, t217095, uint32_t(1)); }) : Value((-1.0))); double ms_85744 = (equal(({ Value t217097; t217097 = ({ const Value t217098 = get(self, NM(3283), SITE(136962)); const Value t217099 = get(t217098, NM(2230), SITE(136963)); if (t217099.none()) goto L217096; call(t217099, t217098, nullptr, uint32_t(0)); }); L217096: t217097; }), Value(false)) ? 0.0 : 200.0);
(void)f14744((((-d_85742) * num(W6_85718->v)) * 1.08), ms_85744, at11_85721);
Value f3_85745 = Value(function(w14748, "f3", 0, {Value(d_85742), to_85743, side7_85722, at11_85721, self}, 2));
(void)(land_85720->v = made(SHAPE(2057), {f3_85745, ({ const Value t217100[] = {settle3_85727, Value(ms_85744)}; call(global(NM(999), SITE(136964)), undefined, t217100, uint32_t(2)); })}));
return undefined;
}
// function 131898
Value w14766(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_85787 = num(c.fn->held_()[0]); const Value inp_85785 = c.fn->held_()[1]; const Value t_85758 = c.fn->held_()[2]; const Value k_85786 = c.fn->held_()[3];   
if ((g_85787 >= 0.0)) {
(void)({ Value t217299 = get(t_85758, NM(2168), SITE(137169)); ({ const double t217298 = num(get(inp_85785, NM(470), SITE(137168))); put(t217299, Value(g_85787), Value(t217298)); t217298; }); });
} else {
(void)({ const double t217300 = num(get(inp_85785, NM(470), SITE(137170))); put(t_85758, k_85786, Value(t217300)); t217300; });
}
(void)({ const Value t217301 = self; invoke(t217301, NM(54), SITE(137171), nullptr, uint32_t(0)); });
return undefined;
}
// function 132830
Value w14840(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_86016 = c[0]; Value b_86017 = c[1]; 
return Value(({ Value t218389 = ({ const Value t218386 = ({ Value t218385 = get(self, NM(2676), SITE(138216)); element(t218385, get(a2_86016, NM(1), SITE(138217))); }); !t218386.none() ? t218386 : Value((-99.0)); }); (num(t218389) - num(({ const Value t218388 = ({ Value t218387 = get(self, NM(2676), SITE(138218)); element(t218387, get(b_86017, NM(1), SITE(138219))); }); !t218388.none() ? t218388 : Value((-99.0)); }))); }));
}
// function 132937
Value w14864(const Call& c) { (void)c;   const Value below2_86083 = c.fn->held_()[0];  Value p_86087 = c[0]; 
return ({ const bool t218606 = less(get(p_86087, NM(3359), SITE(138462)), below2_86083, 1); t218606 ? Value(t218606) : get(p_86087, NM(3347), SITE(138463)); });
}
// function 133276
Value w14935(const Call& c) { (void)c;     Value e_86242 = c[0]; 
return Value((({ double t219332 = ({ double t219329 = ({ bool t219327 = (less(get(e_86242, NM(155), SITE(139045)), Value(900.0), 1) && less(get(e_86242, NM(155), SITE(139046)), Value(1950.0), 0)); (double(t219327) * num(({ const Value t219325 = e_86242; ({ const Value t219326[] = {TX(1708)}; invoke(t219325, NM(6), SITE(139047), t219326, uint32_t(1)); }); }))); }); (t219329 * num(({ Value t219328 = get(e_86242, NM(3414), SITE(139048)); add(t219328, get(e_86242, NM(3415), SITE(139049))); }))); }); (t219332 * num(add(Value(0.3), ({ const Value t219330 = e_86242; ({ const Value t219331[] = {Value(250.0), Value(125.0)}; invoke(t219330, NM(368), SITE(139050), t219331, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133325
Value w14980(const Call& c) { Globals& G = *now_; (void)c;     Value e_86287 = c[0]; 
return Value(({ double t219643 = ({ Value t219642 = ({ const Value t219641[] = {e_86287, TX(13508), TX(1760), TX(13512), TX(13509)}; call(G.at9_3975, undefined, t219641, uint32_t(5)); }); (num(t219642) * num(get(e_86287, NM(292), SITE(139198)))); }); (t219643 * (equal(get(e_86287, NM(348), SITE(139199)), TX(13512)) ? 0.6 : 1.0)); }));
}
// function 133438
Value w15086(const Call& c) { Globals& G = *now_; (void)c;     Value e_86393 = c[0]; 
return Value(({ double t220406 = ({ double t220404 = ({ double t220401 = ({ Value t220396 = ({ const Value t220393[] = {e_86393, TX(6071), TX(6067)}; call(G.at9_3975, undefined, t220393, uint32_t(3)); }); (num(t220396) * num(({ const Value t220394 = e_86393; ({ const Value t220395[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t220394, NM(368), SITE(139548), t220395, uint32_t(3)); }); }))); }); (t220401 + ({ Value t220400 = ({ const Value t220397[] = {e_86393, TX(13490)}; call(G.at9_3975, undefined, t220397, uint32_t(2)); }); (num(t220400) * num(({ const Value t220398 = e_86393; ({ const Value t220399[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t220398, NM(368), SITE(139549), t220399, uint32_t(3)); }); }))); })); }); (t220404 * num(({ const Value t220402 = e_86393; ({ const Value t220403[] = {Value(18.0), Value(28.0)}; invoke(t220402, NM(350), SITE(139550), t220403, uint32_t(2)); }); }))); }); (t220406 * num(({ const Value t220405[] = {get(e_86393, NM(70), SITE(139551)), Value(13.0), Value(17.0)}; call(G.up3_3973, undefined, t220405, uint32_t(3)); }))); }));
}
// function 133555
Value w15144(const Call& c) { (void)c;     Value e_86459 = c[0]; 
return Value((({ Value t220653 = ({ const Value t220649 = e_86459; ({ const Value t220650[] = {TX(137)}; invoke(t220649, NM(6), SITE(139660), t220650, uint32_t(1)); }); }); (num(t220653) * num(({ const Value t220651 = e_86459; ({ const Value t220652[] = {Value((-5.0)), Value(0.0)}; invoke(t220651, NM(350), SITE(139661), t220652, uint32_t(2)); }); }))); }) * 1.3));
}
// function 133560
Value w15149(const Call& c) { (void)c;     Value e_86464 = c[0]; 
return Value((({ double t220688 = ({ bool t220685 = less(get(e_86464, NM(155), SITE(139679)), Value(1700.0), 1); (double(t220685) * num(({ const Value t220683 = e_86464; ({ const Value t220684[] = {TX(13492), TX(1617)}; invoke(t220683, NM(6), SITE(139680), t220684, uint32_t(2)); }); }))); }); (t220688 * num(({ const Value t220686 = e_86464; ({ const Value t220687[] = {Value(0.0), Value(6.0)}; invoke(t220686, NM(350), SITE(139681), t220687, uint32_t(2)); }); }))); }) * 1.4));
}
// function 133613
Value w15199(const Call& c) { (void)c;     Value e_86514 = c[0]; 
return Value(({ Value t221040 = ({ double t221036 = (0.25 * num(({ const Value t221032 = e_86514; ({ const Value t221033[] = {TX(168), TX(1654), TX(97)}; invoke(t221032, NM(6), SITE(139873), t221033, uint32_t(3)); }); }))); add(Value(t221036), ({ const Value t221034 = e_86514; ({ const Value t221035[] = {Value(1500.0)}; invoke(t221034, NM(173), SITE(139874), t221035, uint32_t(1)); }); })); }); (num(t221040) * ({ double t221039 = ({ double t221037 = (num(get(e_86514, NM(3414), SITE(139875))) * 1.8); (t221037 + (0.35 * num(get(e_86514, NM(223), SITE(139876))))); }); (t221039 + ({ double t221038 = (equal(get(e_86514, NM(62), SITE(139877)), TX(13528)) ? 0.4 : 0.12); (t221038 * num(get(e_86514, NM(292), SITE(139878)))); })); })); }));
}
// function 133622
Value w15207(const Call& c) { (void)c;     Value e_86522 = c[0]; 
return Value(({ Value t221084 = ({ const Value t221080 = e_86522; ({ const Value t221081[] = {TX(13171), TX(168), TX(97), TX(7380)}; invoke(t221080, NM(6), SITE(139903), t221081, uint32_t(4)); }); }); (num(t221084) * num(({ const Value t221082 = e_86522; ({ const Value t221083[] = {Value((-2.0)), Value(3.0)}; invoke(t221082, NM(350), SITE(139904), t221083, uint32_t(2)); }); }))); }));
}
// function 133637
Value w15220(const Call& c) { Globals& G = *now_; (void)c;     Value e_86535 = c[0]; 
return Value((({ double t221169 = ({ double t221166 = ({ Value t221163 = ({ const Value t221160 = e_86535; ({ const Value t221161[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t221160, NM(368), SITE(139950), t221161, uint32_t(3)); }); }); (num(t221163) * num(({ const Value t221162[] = {get(e_86535, NM(70), SITE(139951)), Value(22.0), Value(27.0)}; call(G.up4_3995, undefined, t221162, uint32_t(3)); }))); }); (t221166 * num(({ const Value t221164 = e_86535; ({ const Value t221165[] = {Value(4.0), Value(14.0)}; invoke(t221164, NM(350), SITE(139952), t221165, uint32_t(2)); }); }))); }); (t221169 * num(({ const Value t221167 = e_86535; ({ const Value t221168[] = {TX(97), TX(168), TX(1708)}; invoke(t221167, NM(6), SITE(139953), t221168, uint32_t(3)); }); }))); }) * 2.0));
}
// function 133665
Value w15250(const Call& c) { Globals& G = *now_; (void)c;     Value e_86565 = c[0]; 
return Value(({ double t221400 = ({ double t221398 = ({ double t221397 = ({ Value t221394 = ({ const Value t221391 = e_86565; ({ const Value t221392[] = {Value(140.0), Value(215.0)}; invoke(t221391, NM(368), SITE(140075), t221392, uint32_t(2)); }); }); (num(t221394) * num(({ Value t221393 = get(e_86565, NM(3415), SITE(140076)); add(t221393, get(e_86565, NM(292), SITE(140077))); }))); }); (t221397 * num(({ const Value t221395 = e_86565; ({ const Value t221396[] = {TX(1654)}; invoke(t221395, NM(6), SITE(140078), t221396, uint32_t(1)); }); }))); }); (t221398 * double(less(get(e_86565, NM(155), SITE(140079)), Value(1400.0), 0))); }); (t221400 * num(({ const Value t221399[] = {get(e_86565, NM(70), SITE(140080)), Value(10.0), Value(15.0)}; call(G.up4_3995, undefined, t221399, uint32_t(3)); }))); }));
}
// function 133670
Value w15268(const Call& c) { (void)c;     Value e_86583 = c[0]; 
return Value(({ double t221532 = ({ double t221531 = ({ Value t221528 = ({ Value t221525 = get(e_86583, NM(292), SITE(140148)); add(t221525, Value((0.5 * num(get(e_86583, NM(3415), SITE(140149)))))); }); (num(t221528) * num(({ const Value t221526 = e_86583; ({ const Value t221527[] = {Value(80.0), Value(270.0)}; invoke(t221526, NM(368), SITE(140150), t221527, uint32_t(2)); }); }))); }); (t221531 * num(({ const Value t221529 = e_86583; ({ const Value t221530[] = {TX(13503)}; invoke(t221529, NM(6), SITE(140151), t221530, uint32_t(1)); }); }))); }); (t221532 * (truthy(get(e_86583, NM(1290), SITE(140152))) ? 1.2 : 0.6)); }));
}
// recall 134821
Value w15405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87100 = c[0]; 
(void)({ const Value t223505 = get(self, NM(3460), SITE(142001)); ({ const Value t223506[] = {k_87100}; invoke(t223505, NM(5), SITE(142002), t223506, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3460), SITE(142003)), SITE(142004)), Value(2.0), 1)) {
(void)({ const Value t223507 = get(self, NM(3460), SITE(142005)); invoke(t223507, NM(200), SITE(142006), nullptr, uint32_t(0)); });
}
return undefined;
}
// mix15 135466
Value w15467(const Call& c) { (void)c;     Value l_87403 = c[0]; Value rnd5_87404 = c[1]; 
(void)(l_87403 = ({ Arr* t224498 = array(1); spread(t224498, l_87403); Value{t224498}; }));
{ Value i_87405 = lengthOf(l_87403, SITE(142986));
for (; less(i_87405, Value(1.0), 1); ) {
{
double j_87406 = double(i32(({ Value t224501 = call(rnd5_87404, undefined, nullptr, uint32_t(0)); (num(t224501) * ({ const double t224500 = num(i_87405); i_87405 = Value((t224500 - 1.0)); t224500; })); })) | i32(0.0));
(void)({ const Value t224502 = listed({element(l_87403, j_87406), ({ Value t224507 = l_87403; element(t224507, i_87405); })}); const Value t224503 = listOf(t224502); ({ Value t224505 = l_87403; ({ const Value t224504 = element(t224503, 0.0); put(t224505, i_87405, t224504); t224504; }); }); ({ const Value t224506 = element(t224503, 1.0); put(l_87403, Value(j_87406), t224506); t224506; }); t224502; });
}
} }
return l_87403;
}
// function 135792
Value w15515(const Call& c) { (void)c;   const Value g_87553 = c.fn->held_()[0];  Value v_87554 = c[0]; 
return element(v_87554, g_87553);
}
// rolls 136007
Value w15558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_87656 = ({ Value t225177 = G.ART_1119; element(t225177, get(self, NM(78), SITE(143577))); }); Value ax2_87657 = get(A3_87656, NM(552), SITE(143578)); Value d_87658 = get(get(self, NM(2108), SITE(143579)), NM(1962), SITE(143580));
if (equal(get(get(self, NM(2108), SITE(143581)), NM(9), SITE(143582)), TX(7982))) {
return Value(array());
}
return ({ const Value t225178 = ax2_87657; ({ const Value t225179[] = {Value(function(w15559, "", 2, {d_87658, ax2_87657}, 2))}; invoke(t225178, NM(4), SITE(143583), t225179, uint32_t(1)); }); });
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
// text 140376
Value w15966(const Call& c) { Globals& G = *now_; (void)c;     Value r_89197 = c[0]; 
return glue({({ const Value t229607[] = {({ const Value t229608[] = {r_89197}; call(G.he_4194, undefined, t229608, uint32_t(1)); })}; call(G.cap2_4196, undefined, t229607, uint32_t(1)); }), TX(13826), ({ const Value t229609[] = {({ const Value t229610[] = {r_89197}; call(G.he_4194, undefined, t229610, uint32_t(1)); })}; call(G.cap2_4196, undefined, t229609, uint32_t(1)); }), TX(13827)});
}
// function 140381
Value w15981(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89204 = c.fn->held_()[0];  Value c2_89205 = c[0]; 
return ({ const Value t229618 = ({ const Value t229617[] = {s2_89204, c2_89205}; call(G.fit_4281, undefined, t229617, uint32_t(2)); }); !truthy(t229618) ? t229618 : Value((f4383(c2_89205) > 1200.0)); });
}
// ok 140399
Value w16032(const Call& c) { (void)c;      
return Value(true);
}
// buy 140585
Value w16060(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89288 = c[0]; Value id_89289 = c[1]; 
(void)({ const Value t229809[] = {s2_89288}; call(G.free2_4290, undefined, t229809, uint32_t(1)); });
Value l_89290 = ({ const Value t229810 = get(s2_89288, NM(1654), SITE(148077)); ({ const Value t229811[] = {Value(function(w16061, "", 1, {id_89289}, 2))}; invoke(t229810, NM(326), SITE(148078), t229811, uint32_t(1)); }); });
(void)({ const Value t229812[] = {l_89290, TX(13871)}; call(G.need2_4289, undefined, t229812, uint32_t(2)); });
(void)({ const Value t229813[] = {Value(less(lengthOf(get(s2_89288, NM(1363), SITE(148079)), SITE(148080)), Value(4.0), 0)), TX(13879)}; call(G.need2_4289, undefined, t229813, uint32_t(2)); });
(void)({ const Value t229814[] = {s2_89288, get(l_89290, NM(492), SITE(148081))}; call(G.cash_4292, undefined, t229814, uint32_t(2)); });
(void)f4379(s2_89288, Value((-num(get(l_89290, NM(492), SITE(148082))))), TX(3132));
Value car3_89291 = get(l_89290, NM(898), SITE(148083));
for (Walk t229815(get(l_89290, NM(1784), SITE(148084))); t229815.next();) { Value f3_89293 = t229815.now();
{
Value x_89294 = ({ const Value t229816 = get(car3_89291, NM(1801), SITE(148085)); ({ const Value t229817[] = {Value(function(w16062, "", 1, {f3_89293}, 2))}; invoke(t229816, NM(326), SITE(148086), t229817, uint32_t(1)); }); });
if (truthy(x_89294)) {
(void)({ const bool t229818 = true; set(x_89294, NM(1784), Value(t229818), SITE(148087)); t229818; });
}
}
}
(void)({ const Value t229819 = get(l_89290, NM(492), SITE(148088)); set(car3_89291, NM(1823), t229819, SITE(148089)); t229819; });
(void)({ const Value t229820 = get(s2_89288, NM(1363), SITE(148090)); ({ const Value t229821[] = {car3_89291}; invoke(t229820, NM(5), SITE(148091), t229821, uint32_t(1)); }); });
(void)({ const Value t229824 = ({ const Value t229822 = get(s2_89288, NM(1654), SITE(148092)); ({ const Value t229823[] = {Value(function(w16063, "", 1, {l_89290}, 2))}; invoke(t229822, NM(4), SITE(148093), t229823, uint32_t(1)); }); }); set(s2_89288, NM(1654), t229824, SITE(148094)); t229824; });
(void)({ Value t229827 = get(s2_89288, NM(1815), SITE(148097)); ({ const Value t229826 = add(({ const Value t229825 = get(get(s2_89288, NM(1815), SITE(148095)), NM(1986), SITE(148096)); truthy(t229825) ? t229825 : Value(0.0); }), Value(1.0)); set(t229827, NM(1986), t229826, SITE(148098)); t229826; }); });
(void)({ const Value t229828[] = {s2_89288, ({ const Value t229829[] = {s2_89288, TX(4300), listed({glue({TX(13880), ({ const Value t229830[] = {get(car3_89291, NM(78), SITE(148099))}; call(G.a_4156, undefined, t229830, uint32_t(1)); }), TX(2889), ({ const Value t229831[] = {get(l_89290, NM(492), SITE(148100))}; call(G.money_4132, undefined, t229831, uint32_t(1)); }), TX(2582), (truthy(({ const Value t229832 = get(l_89290, NM(1784), SITE(148101)); ({ const Value t229833[] = {Value(function(w16064, "", 1, {}, 2))}; invoke(t229832, NM(8), SITE(148102), t229833, uint32_t(1)); }); })) ? TX(13881) : TX(13882))}), glue({({ const Value t229834[] = {get(l_89290, NM(492), SITE(148103))}; call(G.money_4132, undefined, t229834, uint32_t(1)); }), TX(13883), ({ const Value t229835[] = {get(car3_89291, NM(78), SITE(148104))}; call(G.a_4156, undefined, t229835, uint32_t(1)); }), TX(2621)}), glue({({ const Value t229836[] = {({ const Value t229837[] = {get(car3_89291, NM(78), SITE(148105))}; call(G.a_4156, undefined, t229837, uint32_t(1)); })}; call(G.cap2_4196, undefined, t229836, uint32_t(1)); }), TX(13884), ({ const Value t229838[] = {get(l_89290, NM(492), SITE(148106))}; call(G.money_4132, undefined, t229838, uint32_t(1)); }), TX(13885), (truthy(get(l_89290, NM(1951), SITE(148107))) ? TX(13886) : TX(13887))})})}; call(G.say2_4141, undefined, t229829, uint32_t(3)); })}; call(G.note_4199, undefined, t229828, uint32_t(2)); });
return undefined;
}
// dial 141209
Value w16120(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89488 = c[0]; Value v_89489 = c[1]; 
Value e_89490 = get(s2_89488, NM(1899), SITE(148760));
(void)({ const Value t230747[] = {({ const Value t230749 = ({ const Value t230748 = e_89490; !truthy(t230748) ? t230748 : Value(equal(get(e_89490, NM(1681), SITE(148761)), TX(3061))); }); !truthy(t230749) ? t230749 : get(e_89490, NM(1920), SITE(148762)); }), TX(14060)}; call(G.need2_4289, undefined, t230747, uint32_t(2)); });
(void)(v_89489 = ({ const Value t230750[] = {Value(num(v_89489))}; call(G.r2_4129, undefined, t230750, uint32_t(1)); }));
Value c2_89491 = ({ Value t230751 = G.CLASSES_4169; element(t230751, get(e_89490, NM(1925), SITE(148763))); });
if (truthy(({ const Value t230752 = c2_89491; !truthy(t230752) ? t230752 : Value(equal(get(e_89490, NM(1300), SITE(148764)), Value(2.0))); }))) {
(void)(v_89489 = ({ const Value t230753[] = {v_89489, get(c2_89491, NM(1023), SITE(148765)), get(c2_89491, NM(587), SITE(148766))}; call(G.clamp28_4128, undefined, t230753, uint32_t(3)); }));
}
(void)({ const Value t230754 = v_89489; set(e_89490, NM(1921), t230754, SITE(148767)); t230754; });
return undefined;
}
// home 141259
Value w16125(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89506 = c[0]; 
Value e_89507 = get(s2_89506, NM(1899), SITE(148815));
(void)({ const Value t230803[] = {e_89507, TX(14068)}; call(G.need2_4289, undefined, t230803, uint32_t(2)); });
if ((equal(get(e_89507, NM(1681), SITE(148816)), TX(3061)) || equal(get(e_89507, NM(1681), SITE(148817)), TX(494)))) {
{
(void)({ const Value t230804 = get(e_89507, NM(1904), SITE(148818)); ({ const Value t230805[] = {TX(14069)}; invoke(t230804, NM(5), SITE(148819), t230805, uint32_t(1)); }); });
if (!equal(get(e_89507, NM(9), SITE(148820)), TX(2981))) {
(void)({ const bool t230806 = true; set(e_89507, NM(2007), Value(t230806), SITE(148821)); t230806; });
}
}
}
(void)f4520(s2_89506);
return undefined;
}
// tuneLimits 141590
Value w16161(const Call& c) { (void)c;     Value car3_89570 = c[0]; 
return made(SHAPE(2246), {listed({Value(0.8), Value((truthy(get(get(car3_89570, NM(506), SITE(148915)), NM(1803), SITE(148916))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t230906 = get(get(car3_89570, NM(506), SITE(148917)), NM(1918), SITE(148918)); !truthy(t230906) ? t230906 : Value(less(({ const Value t230905 = get(car3_89570, NM(643), SITE(148919)); truthy(t230905) ? t230905 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t230907 = get(car3_89570, NM(1811), SITE(148920)); truthy(t230907) ? t230907 : Value(1.0); }), ({ const Value t230908 = get(car3_89570, NM(1811), SITE(148921)); truthy(t230908) ? t230908 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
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
// function 142394
Value w16225(const Call& c) { (void)c;     Value x_89722 = c[0]; Value y_89723 = c[1]; 
return Value(({ Value t231520 = ({ const Value t231518 = get(y_89723, NM(1863), SITE(149609)); truthy(t231518) ? t231518 : Value(0.0); }); (num(t231520) - num(({ const Value t231519 = get(x_89722, NM(1863), SITE(149610)); truthy(t231519) ? t231519 : Value(0.0); }))); }));
}
// function 142428
Value w16262(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89764 = c.fn->held_()[0]; const Value c2_89767 = c.fn->held_()[1];  Value x_89783 = c[0]; 
return ({ const Value t231894[] = {s2_89764, c2_89767, x_89783, Value(false)}; call(G.spell2_4255, undefined, t231894, uint32_t(4)); });
}
// function 142452
Value w16282(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value x_89813 = c[0]; 
return ({ const Value t231948[] = {get(element(G.GEAR_4227, x_89813), NM(18), SITE(150025)), listed({TX(2520), x_89813, get(c2_89767, NM(1), SITE(150026))}), made(SHAPE(2294), {get(element(G.GEAR_4227, x_89813), NM(452), SITE(150027)), glue({TX(14181), get(element(G.GEAR_4227, x_89813), NM(1922), SITE(150028)), TX(2621)})})}; call(G.ch_4341, undefined, t231948, uint32_t(3)); });
}
// factors 142701
Value w16356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_89967 = get(get(get(self, NM(3283), SITE(150678)), NM(616), SITE(150679)), NM(2158), SITE(150680)); Value d_89968 = (truthy(({ const Value t232481 = ({ const Value t232480 = r_89967; !truthy(t232480) ? t232480 : Value(!truthy(get(r_89967, NM(385), SITE(150683)))); }); !truthy(t232481) ? t232481 : get(get(r_89967, NM(304), SITE(150684)), NM(1968), SITE(150685)); })) ? ({ const Value t232478 = self; ({ const Value t232479[] = {get(r_89967, NM(304), SITE(150681))}; invoke(t232478, NM(822), SITE(150682), t232479, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_89967) ? listed({listed({Value(52.0), get(get(r_89967, NM(898), SITE(150686)), NM(1366), SITE(150687))}), listed({Value(53.0), get(get(r_89967, NM(898), SITE(150688)), NM(433), SITE(150689))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_89968))))}), listed({Value(76.0), ({ const Value t232482 = get(get(r_89967, NM(898), SITE(150690)), NM(753), SITE(150691)); truthy(t232482) ? t232482 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// planks 142832
Value w16385(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_6029;
}
// function 143431
Value w16427(const Call& c) { (void)c;   const double L2_90113 = num(c.fn->held_()[0]); const Value c2_90111 = c.fn->held_()[1]; const double a2_90112 = num(c.fn->held_()[2]);  Value p_90116 = c[0]; 
return ({ const Value t232830 = p_90116; ({ const Value t232831[] = {Value(0.0), Value(0.0), Value(function(w16428, "", 1, {Value(L2_90113), c2_90111}, 2)), Value(a2_90112)}; invoke(t232830, NM(404), SITE(151142), t232831, uint32_t(4)); }); });
}
// sheet9 143572
Value f16449(Value a2_90185, Value b_90186, Value c2_90187, Value d_90188, Value main_90189, Value u_90190, Value paper2_90177, Value p_90183) { 
if (!truthy(paper2_90177)) {
{
(void)({ const Value t233076 = p_90183; ({ const Value t233077[] = {a2_90185, b_90186, Value((num(c2_90187) - num(a2_90185))), Value((num(d_90188) - num(b_90186))), TX(14565), Value(0.0)}; invoke(t233076, NM(97), SITE(151390), t233077, uint32_t(6)); }); });
{ Value y_90191 = add(b_90186, Value(0.09));
for (; less(y_90191, d_90188, 0); (void)(y_90191 = add(y_90191, Value(0.13)))) {
(void)({ const Value t233079 = p_90183; ({ const Value t233080[] = {listed({listed({a2_90185, y_90191}), listed({c2_90187, add(y_90191, Value(0.015))})}), TX(14569), Value(0.006)}; invoke(t233079, NM(156), SITE(151391), t233080, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t233081 = p_90183; ({ const Value t233082[] = {a2_90185, b_90186, Value((num(c2_90187) - num(a2_90185))), Value((num(d_90188) - num(b_90186))), (truthy(double(i32(num(u_90190)) & i32(1.0))) ? TX(14570) : TX(14564)), Value(0.0)}; invoke(t233081, NM(97), SITE(151392), t233082, uint32_t(6)); }); });
{ double y_90192 = (num(d_90188) - 0.05);
for (; less(Value(y_90192), b_90186, 1); (void)(y_90192 = (y_90192 - 0.034))) {
{ Value q2_90193 = add(a2_90185, Value(0.03));
for (; less(q2_90193, c2_90187, 0); (void)(q2_90193 = add(q2_90193, Value(0.15)))) {
if ((((!truthy(main_90189) || ({ double t233085 = y_90192; (t233085 < (num(element(main_90189, 1.0)) - 0.02)); })) || ({ double t233086 = y_90192; less(Value(t233086), add(element(main_90189, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t233087 = add(q2_90193, Value(0.06)); (num(t233087) - num(element(main_90189, 0.0))); })) > 0.36))) {
(void)({ const Value t233088 = p_90183; ({ const Value t233089[] = {listed({listed({q2_90193, Value(y_90192)}), listed({add(q2_90193, Value(0.12)), Value(y_90192)})}), TX(14571), Value(0.009)}; invoke(t233088, NM(156), SITE(151393), t233089, uint32_t(3)); }); });
}
} }
} }
{ Value q2_90194 = add(a2_90185, Value(0.5));
for (; less(q2_90194, c2_90187, 0); (void)(q2_90194 = add(q2_90194, Value(0.5)))) {
(void)({ const Value t233091 = p_90183; ({ const Value t233092[] = {listed({listed({q2_90194, b_90186}), listed({add(q2_90194, Value(0.02)), d_90188})}), TX(14572), Value(0.008)}; invoke(t233091, NM(156), SITE(151394), t233092, uint32_t(3)); }); });
} }
if (truthy(main_90189)) {
{
(void)({ const Value t233093 = p_90183; ({ const Value t233094[] = {Value((num(element(main_90189, 0.0)) - 0.34)), Value((num(element(main_90189, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(14564), Value(0.0)}; invoke(t233093, NM(97), SITE(151395), t233094, uint32_t(6)); }); });
(void)({ const Value t233095 = p_90183; ({ const Value t233096[] = {TX(14573), element(main_90189, 0.0), add(element(main_90189, 1.0), Value(0.092)), Value(0.086), TX(13115)}; invoke(t233095, NM(93), SITE(151396), t233096, uint32_t(5)); }); });
(void)({ const Value t233097 = p_90183; ({ const Value t233098[] = {TX(14574), element(main_90189, 0.0), add(element(main_90189, 1.0), Value(0.012)), Value(0.086), TX(13115)}; invoke(t233097, NM(93), SITE(151397), t233098, uint32_t(5)); }); });
}
}
return undefined;
}
// function 143893
Value w16479(const Call& c) { (void)c;     Value c2_90289 = c[0]; 
return ({ const Value t233316 = c2_90289; ({ const Value t233317[] = {TX(3615), Value(function(w16480, "", 1, {c2_90289}, 2))}; invoke(t233316, NM(2073), SITE(151598), t233317, uint32_t(2)); }); });
}
// BEAM 144038
Value w16512(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_4435);
}
// function 144395
Value w16577(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90456 = c.fn->held_()[0]; const Value f3_90458 = c.fn->held_()[1]; const Value d_90459 = c.fn->held_()[2]; const double ear_90461 = num(c.fn->held_()[3]);  Value p2_90462 = c[0]; 
return ({ const Value t233728[] = {p2_90462, t_90456, f3_90458, d_90459, Value(1.0), Value(ear_90461)}; call(G.face3_4454, undefined, t233728, uint32_t(6)); });
}
// function 144668
Value w16587(const Call& c) { Globals& G = *now_; (void)c;     Value p3_90494 = c[0]; 
for (Walk t233801(listed({Value((-1.12)), Value(1.16)})); t233801.next();) { Value a2_90495 = t233801.now();
{
(void)({ const Value t233802 = p3_90494; ({ const Value t233803[] = {a2_90495, Value(0.27), Value(0.27), TX(5908)}; invoke(t233802, NM(80), SITE(151924), t233803, uint32_t(4)); }); });
(void)({ const Value t233804 = p3_90494; ({ const Value t233805[] = {a2_90495, Value(0.27), Value(0.14), TX(2404)}; invoke(t233804, NM(80), SITE(151925), t233805, uint32_t(4)); }); });
}
}
(void)({ const Value t233806 = p3_90494; ({ const Value t233807[] = {TX(14665), ({ const Value t233808 = p3_90494; ({ const Value t233809[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(14629)}), listed({Value(1.0), TX(14666)})}; invoke(t233808, NM(192), SITE(151926), t233809, uint32_t(6)); }); })}; invoke(t233806, NM(755), SITE(151927), t233807, uint32_t(2)); }); });
(void)({ const Value t233810[] = {p3_90494, listed({TX(14667), TX(14668), TX(14669), TX(14670), TX(14671)})}; call(G.folds_4450, undefined, t233810, uint32_t(2)); });
(void)({ const Value t233811 = p3_90494; ({ const Value t233812[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(14635)}; invoke(t233811, NM(97), SITE(151928), t233812, uint32_t(5)); }); });
(void)({ const Value t233813 = p3_90494; ({ const Value t233814[] = {TX(14672), Value(0.01), Value(0.545), Value(0.085), TX(4010)}; invoke(t233813, NM(93), SITE(151929), t233814, uint32_t(5)); }); });
return undefined;
}
// raised 145018
Value w16644(const Call& c) { Globals& G = *now_; (void)c;     Value G14_90673 = c[0]; 
return ({ Obj* t234220 = object(5); copyInto(t234220, G14_90673); t234220->put(NM(2040), ({ Value t234221 = get(G14_90673, NM(2040), SITE(152271)); add(t234221, Value(G.DECK3_4434)); })); t234220->put(NM(401), ({ Value t234222 = get(G14_90673, NM(401), SITE(152272)); add(t234222, Value(G.DECK3_4434)); })); t234220->put(NM(503), ({ Value t234223 = get(G14_90673, NM(503), SITE(152273)); add(t234223, Value(G.DECK3_4434)); })); t234220->put(NM(330), get(G14_90673, NM(330), SITE(152274))); Value{t234220}; });
}
// function 145935
Value w16809(const Call& c) { (void)c;   const Value p_90956 = c.fn->held_()[0];  Value q2_90962 = c[0]; Value n3_90963 = c[1]; 
(void)({ const Value t235022 = p_90956; ({ const Value t235023[] = {q2_90962, Value(0.14), Value((0.735 - (num(n3_90963) * 0.05))), Value(0.036), TX(3956), TX(35)}; invoke(t235022, NM(93), SITE(152887), t235023, uint32_t(6)); }); });
return undefined;
}
// function 146425
Value w16842(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91051 = c[0]; 
const Value t235313 = c2_91051; needObject(t235313); Value P14_91052 = get(t235313, NM(601), SITE(153036)); Value V3_91053 = get(t235313, NM(2067), SITE(153037)); Value X_91054 = get(t235313, NM(76), SITE(153038)); Value s2_91055 = get(t235313, NM(81), SITE(153039)); Value t_91056 = get(t235313, NM(93), SITE(153040)); Value tube7_91057 = ({ const Value t235314[] = {get(P14_91052, NM(176), SITE(153041)), TX(3908)}; call(G.has7_4528, undefined, t235314, uint32_t(2)); }); double o_91058 = (truthy(get(s2_91055, NM(3679), SITE(153043))) ? 0.0 : (truthy(get(s2_91055, NM(2075), SITE(153042))) ? ((std::sin((num(t_91056) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube7_91057)) {
{
for (Walk t235315(listed({Value((num(get(P14_91052, NM(99), SITE(153044))) - 1.15)), add(get(P14_91052, NM(99), SITE(153045)), Value(1.15))})); t235315.next();) { Value m3_91059 = t235315.now();
(void)({ const Value t235316 = get(c2_91051, NM(571), SITE(153046)); ({ const Value t235317[] = {({ const Value t235318[] = {m3_91059}; call(X_91054, undefined, t235318, uint32_t(1)); }), Value(({ Value t235320 = get(V3_91053, NM(799), SITE(153047)); (num(t235320) - ({ double t235319 = (G.HIGH7_4520 - 0.06); (t235319 * num(get(V3_91053, NM(107), SITE(153048)))); })); })), Value(function(w16843, "", 1, {Value(o_91058)}, 2))}; invoke(t235316, NM(6), SITE(153049), t235317, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t235321 = get(c2_91051, NM(571), SITE(153050)); ({ const Value t235322[] = {({ const Value t235323[] = {get(P14_91052, NM(217), SITE(153051))}; call(X_91054, undefined, t235323, uint32_t(1)); }), Value(({ Value t235325 = get(V3_91053, NM(799), SITE(153052)); (num(t235325) - ({ double t235324 = G.HIGH7_4520; (t235324 * num(get(V3_91053, NM(107), SITE(153053)))); })); })), Value(function(w16844, "", 1, {Value(o_91058), t_91056, s2_91055}, 2))}; invoke(t235321, NM(6), SITE(153054), t235322, uint32_t(3)); }); });
return undefined;
}
// function 146779
Value w16924(const Call& c) { (void)c;      
return Value(1.0);
}
// function 147237
Value w16989(const Call& c) { (void)c;     Value p_91429 = c[0]; 
return ({ const Value t236429 = p_91429; ({ const Value t236430[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t236429, NM(280), SITE(153818), t236430, uint32_t(6)); }); });
}
// function 147310
Value w17005(const Call& c) { (void)c;     Value q2_91489 = c[0]; 
return element(q2_91489, 1.0);
}
// play 147339
Value w17027(const Call& c) { (void)c;   const Value d_91527 = c.fn->held_()[0];  Value c2_91528 = c[0]; 
return f5043(c2_91528, d_91527);
}
// S20 147915
Value w17059(const Call& c) { Globals& G = *now_; (void)c;     Value t_91611 = c[0]; Value a2_91612 = c[1]; Value b_91613 = c[2]; 
return ({ const Value t236815[] = {Value(({ double t236816 = (num(t_91611) - num(a2_91612)); (t236816 / (num(b_91613) - num(a2_91612))); }))}; call(G.ease7_3703, undefined, t236815, uint32_t(1)); });
}
// rgb7 147920
Value w17062(const Call& c) { (void)c;     Value c2_91618 = c[0]; 
return ({ const Value t236819 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t236820[] = {Value(function(w17063, "", 1, {c2_91618}, 2))}; invoke(t236819, NM(41), SITE(154016), t236820, uint32_t(1)); }); });
}
// nutAt 148115
Value w17071(const Call& c) { Globals& G = *now_; (void)c;     Value n3_91655 = c[0]; Value t236876 = c[1]; if (t236876.undef()) t236876 = Value(0.054); Value r_91656 = t236876; 
return listed({Value((std::cos((((num(n3_91655) * num(G.TAU73_4621)) / 5.0) + 0.3)) * num(r_91656))), Value((std::sin((((num(n3_91655) * num(G.TAU73_4621)) / 5.0) + 0.3)) * num(r_91656)))});
}
// function 148829
Value w17101(const Call& c) { (void)c;     Value q2_91727 = c[0]; 
return get(q2_91727, NM(93), SITE(154114));
}
// function 148919
Value w17132(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91804 = c[0]; 
Value w_91805 = ({ const Value t237134[] = {TX(2705), get(get(c2_91804, NM(601), SITE(154255)), NM(420), SITE(154256))}; construct(G.Way2_4405, t237134, uint32_t(2)); });
(void)({ const Value t237143 = ({ const Value t237141 = ({ const Value t237139 = ({ const Value t237137 = ({ const Value t237135 = w_91805; ({ const Value t237136[] = {Value(1.0)}; invoke(t237135, NM(613), SITE(154257), t237136, uint32_t(1)); }); }); ({ const Value t237138[] = {TX(47), Value(7.0), made(SHAPE(793), {made(SHAPE(2391), {Value(0.1), Value(0.75)})})}; invoke(t237137, NM(890), SITE(154258), t237138, uint32_t(3)); }); }); ({ const Value t237140[] = {TX(907), Value(0.8)}; invoke(t237139, NM(890), SITE(154259), t237140, uint32_t(2)); }); }); ({ const Value t237142[] = {TX(667), Value(2.0)}; invoke(t237141, NM(890), SITE(154260), t237142, uint32_t(2)); }); }); invoke(t237143, NM(82), SITE(154261), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91805, NM(93), SITE(154262)), listed({listed({Value(8.0), TX(2705), TX(15032)})}), listed({listed({Value(0.98), TX(988), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(988), Value(0.0), Value(0.2)})}), Value(function(w17133, "at", 1, {w_91805, c2_91804}, 2))});
}
// function 148943
Value w17138(const Call& c) { (void)c;     Value p2_91825 = c[0]; 
return ({ const Value t237173 = p2_91825; ({ const Value t237174[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t237173, NM(281), SITE(154295), t237174, uint32_t(3)); }); });
}
// function 149110
Value w17189(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_91977 = c.fn->held_()[0]; const double a2_91971 = num(c.fn->held_()[1]);  Value p_91978 = c[0]; 
bool low9_91979 = (equal(get(m3_91977, NM(84), SITE(154637)), TX(770)) && ({ Value t237598 = get(m3_91977, NM(79), SITE(154638)); equal(t237598, ({ 0.0; undefined; })); })); Value hx7_91980 = ({ Value t237600 = get(m3_91977, NM(0), SITE(154639)); add(t237600, Value(((low9_91979 ? 0.3 : 0.02) * num(({ const Value t237599 = get(m3_91977, NM(85), SITE(154640)); truthy(t237599) ? t237599 : Value(1.0); }))))); }); double hy2_91981 = (low9_91979 ? 0.4 : 0.82);
(void)({ const Value t237601 = p_91978; ({ const Value t237602[] = {listed({listed({Value((a2_91971 + 0.02)), Value(0.34)}), listed({({ const Value t237603[] = {Value(a2_91971), hx7_91980, Value(0.5)}; call(G.mix27_4646, undefined, t237603, uint32_t(3)); }), Value(({ Value t237605 = ({ const Value t237604[] = {Value(0.34), Value(hy2_91981), Value(0.5)}; call(G.mix27_4646, undefined, t237604, uint32_t(3)); }); (num(t237605) - Jmin(0.05, ((num(hx7_91980) - a2_91971) * 0.02))); }))}), listed({hx7_91980, Value(hy2_91981)})}), TX(3621), Value(0.018)}; invoke(t237601, NM(156), SITE(154641), t237602, uint32_t(3)); }); });
(void)({ const Value t237606 = p_91978; ({ const Value t237607[] = {Value((num(hx7_91980) - 0.035)), Value((hy2_91981 - 0.03)), Value(0.07), Value(0.065), TX(2519), Value(1.0), Value(0.01)}; invoke(t237606, NM(97), SITE(154642), t237607, uint32_t(7)); }); });
(void)({ const Value t237608 = p_91978; ({ const Value t237609[] = {Value((a2_91971 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2519)}; invoke(t237608, NM(97), SITE(154643), t237609, uint32_t(5)); }); });
return undefined;
}
// function 149180
Value w17212(const Call& c) { (void)c;     Value c2_92037 = c[0]; 
return Value((less(get(c2_92037, NM(68), SITE(154734)), Value(1.0), 3) && less(get(c2_92037, NM(68), SITE(154735)), Value(4.0), 0)));
}
// function 149610
Value w17263(const Call& c) { (void)c;   const Value k_92143 = c.fn->held_()[0];  Value q2_92145 = c[0]; 
return ({ const bool t238044 = equal(q2_92145, k_92143); t238044 ? Value(t238044) : ({ const Value t238043 = ({ const Value t238037 = q2_92145; ({ const Value t238038[] = {k_92143}; invoke(t238037, NM(325), SITE(155019), t238038, uint32_t(1)); }); }); !truthy(t238043) ? t238043 : ({ const Value t238039 = regex(TX(13592), ""); ({ const Value t238040[] = {({ const Value t238041 = q2_92145; ({ const Value t238042[] = {lengthOf(k_92143, SITE(155020))}; invoke(t238041, NM(187), SITE(155021), t238042, uint32_t(1)); }); })}; invoke(t238039, NM(186), SITE(155022), t238040, uint32_t(1)); }); }); }); });
}
// function 150045
Value w17324(const Call& c) { (void)c;     Value p2_92316 = c[0]; 
(void)({ const Value t238694 = p2_92316; ({ const Value t238695[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(15077), Value(1.0)}; invoke(t238694, NM(97), SITE(155670), t238695, uint32_t(6)); }); });
(void)({ const Value t238696 = p2_92316; ({ const Value t238697[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(15077), Value(1.0)}; invoke(t238696, NM(97), SITE(155671), t238697, uint32_t(6)); }); });
return undefined;
}
// function 150621
Value w17430(const Call& c) { (void)c;   const Value c2_92627 = c.fn->held_()[0];  Value q2_92633 = c[0]; 
return Value(({ Value t239866 = get(q2_92633, NM(78), SITE(156832)); equal(t239866, get(c2_92627, NM(78), SITE(156833))); }));
}
// function 150653
Value w17442(const Call& c) { (void)c;   const Value id_92646 = c.fn->held_()[0];  Value q2_92657 = c[0]; 
return Value(({ Value t239930 = get(q2_92657, NM(1), SITE(156902)); equal(t239930, Value(num(id_92646))); }));
}
// function 151082
Value w17517(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_92848 = c.fn->held_()[0];  Value p2_92851 = c[0]; 
return ({ const Value t240310[] = {p2_92851, h4_92848}; call(G.lid5_4737, undefined, t240310, uint32_t(2)); });
}
// frame 151429
Value w17565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92948 = c[0]; 
if (truthy(({ const Value t240681 = ({ const bool t240676 = !truthy(get(self, NM(171), SITE(157519))); t240676 ? Value(t240676) : get(global(NM(30), SITE(157520)), NM(919), SITE(157521)); }); truthy(t240681) ? t240681 : ({ Value t240678; t240678 = ({ const Value t240679 = get(self, NM(3283), SITE(157522)); const Value t240680 = get(t240679, NM(2652), SITE(157523)); if (t240680.none()) goto L240677; call(t240680, t240679, nullptr, uint32_t(0)); }); L240677: t240678; }); }))) {
return undefined;
}
Value w_92949 = ({ const Value t240683 = add(({ const Value t240682 = get(self, NM(822), SITE(157524)); truthy(t240682) ? t240682 : Value(0.0); }), dt_92948); set(self, NM(822), t240683, SITE(157525)); t240683; });
if (less(w_92949, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t240684 = 0.0; set(self, NM(822), Value(t240684), SITE(157526)); t240684; });
(void)({ const Value t240685 = get(self, NM(484), SITE(157527)); ({ const Value t240686[] = {w_92949}; invoke(t240685, NM(370), SITE(157528), t240686, uint32_t(1)); }); });
if (truthy(({ const Value t240687 = get(self, NM(171), SITE(157529)); !truthy(t240687) ? t240687 : get(get(self, NM(484), SITE(157530)), NM(304), SITE(157531)); }))) {
(void)({ const Value t240688 = get(self, NM(484), SITE(157532)); invoke(t240688, NM(271), SITE(157533), nullptr, uint32_t(0)); });
}
return undefined;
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
// function 153041
Value w17767(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_93890 = c[0]; 
return ({ const Value t243096 = self; ({ const Value t243097[] = {p3_93890, Value(true)}; invoke(t243096, NM(451), SITE(159292), t243097, uint32_t(2)); }); });
}
// function 153044
Value w17769(const Call& c) { Globals& G = *now_; (void)c;   const double w_93858 = num(c.fn->held_()[0]); const double h4_93859 = num(c.fn->held_()[1]); const double mouth_93862 = num(c.fn->held_()[2]);  Value p2_93892 = c[0]; 
(void)({ const Value t243100 = p2_93892; ({ const Value t243101[] = {listed({listed({Value(((-w_93858) / 2.0)), Value((h4_93859 / 2.0))}), listed({Value((w_93858 / 2.0)), Value((h4_93859 / 2.0))}), listed({Value(((w_93858 / 2.0) - 0.012)), Value((((h4_93859 / 2.0) - 0.02) + (0.055 * mouth_93862)))}), listed({Value((((-w_93858) / 2.0) + 0.012)), Value((((h4_93859 / 2.0) - 0.02) + (0.055 * mouth_93862)))})}), ((mouth_93862 > 0.4) ? TX(15489) : TX(15490)), Value(1.0), Value(0.0011)}; invoke(t243100, NM(571), SITE(159294), t243101, uint32_t(4)); }); });
(void)({ const Value t243102 = p2_93892; ({ const Value t243103[] = {listed({listed({Value((((-w_93858) / 2.0) + 0.01)), Value((((-h4_93859) / 2.0) + 0.02))}), listed({Value((((-w_93858) / 2.0) + 0.034)), Value((((-h4_93859) / 2.0) + 0.004))})}), TX(15491), Value(0.0012)}; invoke(t243102, NM(156), SITE(159295), t243103, uint32_t(3)); }); });
(void)({ const Value t243104 = p2_93892; ({ const Value t243105[] = {listed({listed({Value(((w_93858 / 2.0) - 0.03)), Value(((h4_93859 / 2.0) - 0.03))}), listed({Value(((w_93858 / 2.0) - 0.008)), Value(((h4_93859 / 2.0) - 0.05))})}), TX(15492), Value(0.0012)}; invoke(t243104, NM(156), SITE(159296), t243105, uint32_t(3)); }); });
(void)({ const Value t243106 = p2_93892; ({ const Value t243107[] = {listed({listed({Value((((-w_93858) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_93858 / 2.0) - 0.004)), Value((-0.016))})}), TX(15493), Value(0.003)}; invoke(t243106, NM(156), SITE(159297), t243107, uint32_t(3)); }); });
(void)({ const Value t243108 = p2_93892; ({ const Value t243109[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(15494), Value(0.0016)}; invoke(t243108, NM(586), SITE(159298), t243109, uint32_t(7)); }); });
(void)({ const Value t243110[] = {p2_93892, TX(3797), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(15495), Value(0.0021)}; call(G.hand3_4834, undefined, t243110, uint32_t(7)); });
return undefined;
}
// reach 153350
Value w17815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94042 = c[0]; Value a2_94043 = c[1]; 
const Value t243391 = listOf(({ const Value t243390 = ({ Value t243389 = G.SLEEVE_4855; element(t243389, get(a2_94043, NM(877), SITE(159509))); }); truthy(t243390) ? t243390 : G.YOU_4856; })); Value cloth4_94044 = element(t243391, 0.0); Value cuff2_94045 = element(t243391, 1.0); Value skin2_94046 = (equal(get(a2_94043, NM(877), SITE(159510)), TX(3283)) ? TX(15522) : TX(3853)); bool oil3_94047 = equal(cloth4_94044, TX(15511));
if (equal(get(a2_94043, NM(474), SITE(159511)), TX(60))) {
(void)({ const Value t243392 = self; ({ const Value t243393[] = {p_94042, Value((num(get(a2_94043, NM(0), SITE(159512))) - 0.03)), Value((num(get(a2_94043, NM(33), SITE(159513))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t243392, NM(119), SITE(159514), t243393, uint32_t(5)); }); });
}
if (equal(get(a2_94043, NM(474), SITE(159515)), TX(1877))) {
(void)({ const Value t243394 = self; ({ const Value t243395[] = {p_94042, Value((num(get(a2_94043, NM(0), SITE(159516))) - 0.03)), Value((num(get(a2_94043, NM(33), SITE(159517))) - 0.06))}; invoke(t243394, NM(909), SITE(159518), t243395, uint32_t(3)); }); });
}
if (equal(get(a2_94043, NM(474), SITE(159519)), TX(4335))) {
{
(void)({ const Value t243396 = p_94042; ({ const Value t243397[] = {Value((num(get(a2_94043, NM(0), SITE(159520))) - 0.004)), Value((num(get(a2_94043, NM(33), SITE(159521))) - 0.008)), Value(0.0125), TX(3993)}; invoke(t243396, NM(80), SITE(159522), t243397, uint32_t(4)); }); });
(void)({ const Value t243398 = p_94042; ({ const Value t243399[] = {Value((num(get(a2_94043, NM(0), SITE(159523))) - 0.004)), Value((num(get(a2_94043, NM(33), SITE(159524))) - 0.008)), Value(0.0085), Value(0.0), TX(15523), Value(0.0014)}; invoke(t243398, NM(80), SITE(159525), t243399, uint32_t(6)); }); });
}
}
(void)({ const Value t243400 = p_94042; ({ const Value t243401[] = {get(a2_94043, NM(0), SITE(159526)), get(a2_94043, NM(33), SITE(159527)), Value(function(w17816, "", 1, {skin2_94046, Value(oil3_94047), cloth4_94044, cuff2_94045, a2_94043}, 2)), Value(0.3)}; invoke(t243400, NM(404), SITE(159528), t243401, uint32_t(4)); }); });
return undefined;
}
// function 154489
Value w17978(const Call& c) { (void)c;   const double w_94683 = num(c.fn->held_()[0]);  const Value t244995 = listOf(c[0]); Value x_94686 = element(t244995, 0.0); Value l_94687 = tail(t244995, 1); 
return ({ Arr* t244996 = array(2); t244996->push(Value(((num(x_94686) * w_94683) / 10.6))); spread(t244996, l_94687); Value{t244996}; });
}
// function 155795
Value w18206(const Call& c) { Globals& G = *now_; (void)c;     Value x_95208 = c[0]; 
return glue({TX(15951), (truthy(get(x_95208, NM(825), SITE(161694))) ? TX(3086) : (truthy(get(x_95208, NM(907), SITE(161693))) ? TX(4551) : TX(26))), TX(15952), (truthy(get(x_95208, NM(825), SITE(161696))) ? TX(3086) : (truthy(get(x_95208, NM(907), SITE(161695))) ? TX(4493) : TX(15953))), TX(4409), (truthy(get(x_95208, NM(825), SITE(161698))) ? TX(15954) : (truthy(get(x_95208, NM(907), SITE(161697))) ? TX(15955) : TX(15956))), TX(15942), ({ const Value t246803[] = {get(x_95208, NM(18), SITE(161699))}; call(G.h3_4931, undefined, t246803, uint32_t(1)); }), TX(15395), (truthy(get(x_95208, NM(825), SITE(161701))) ? TX(26) : ({ const Value t246804[] = {get(x_95208, NM(264), SITE(161700))}; call(G.h3_4931, undefined, t246804, uint32_t(1)); })), TX(15957)});
}
// evening 155814
Value w18212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t246830 = std::floor((chance() * 1000000000.0)); set(self, NM(72), Value(t246830), SITE(161714)); t246830; });
Value u_95223 = ({ const Value t246831 = self; ({ const Value t246832[] = {TX(2783)}; invoke(t246831, NM(3367), SITE(161715), t246832, uint32_t(1)); }); }); Value l_95224 = get(({ const Value t246833 = self; ({ const Value t246834[] = {TX(2782)}; invoke(t246833, NM(3367), SITE(161716), t246834, uint32_t(1)); }); }), NM(1654), SITE(161717)); Value own8_95226 = element(get(u_95223, NM(1363), SITE(161718)), 0.0); Value quick2_95227 = ({ Value t246836; t246836 = ({ const Value t246839 = ({ const Value t246837 = l_95224; ({ const Value t246838[] = {Value(function(w18214, "", 1, {}, 2))}; invoke(t246837, NM(326), SITE(161719), t246838, uint32_t(1)); }); }); if (t246839.none()) goto L246835; get(t246839, NM(898), SITE(161720)); }); L246835: t246836; }); Value all6_95228 = ({ const Value t246840 = get(get(self, NM(3283), SITE(161721)), NM(232), SITE(161722)); truthy(t246840) ? t246840 : get(get(self, NM(3283), SITE(161723)), NM(1363), SITE(161724)); });
(void)({ const Value t246841 = get(self, NM(3757), SITE(161725)); ({ const Value t246842[] = {made(SHAPE(2544), {G.STARTS_4198, ({ Obj* t246843 = object(2); copyInto(t246843, f18213(own8_95226)); t246843->put(NM(2152), f4499(u_95223, own8_95226)); Value{t246843}; }), ({ const Value t246844 = l_95224; ({ const Value t246845[] = {Value(function(w18215, "", 1, {}, 2))}; invoke(t246844, NM(41), SITE(161726), t246845, uint32_t(1)); }); }), (truthy(quick2_95227) ? f18213(quick2_95227) : made(SHAPE(2441), {Value(9.0), Value(0.0)})), Value(function(w18216, "info", 1, {all6_95228}, 2))})}; invoke(t246841, NM(421), SITE(161727), t246842, uint32_t(1)); }); });
return undefined;
}
// function 155922
Value w18268(const Call& c) { (void)c;   const Value own8_95354 = c.fn->held_()[0];  Value f3_95356 = c[0]; 
return Value((!truthy(({ const Value t247225 = own8_95354; ({ const Value t247226[] = {({ const Value t247227 = element(f3_95356, 0.0); invoke(t247227, NM(1872), SITE(162104), nullptr, uint32_t(0)); })}; invoke(t247225, NM(10), SITE(162105), t247226, uint32_t(1)); }); })) || !truthy(({ const Value t247228 = regex(TX(16074), ""); ({ const Value t247229[] = {element(f3_95356, 1.0)}; invoke(t247228, NM(186), SITE(162106), t247229, uint32_t(1)); }); }))));
}
// pedals 156625
Value w18348(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_4999 = ({ const Value t247846 = global(NM(997), SITE(162703)); invoke(t247846, NM(907), SITE(162704), nullptr, uint32_t(0)); }));
(void)({ const Value t247847 = G.host3_4947; ({ const Value t247848[] = {TX(4353), made(SHAPE(952), {(truthy(({ Value t247850; t247850 = ({ const Value t247851 = G.aided_4998; if (t247851.none()) goto L247849; get(t247851, NM(1657), SITE(162707)); }); L247849: t247850; })) ? get(G.aided_4998, NM(1751), SITE(162705)) : get(G.S36_4966, NM(1751), SITE(162706))), Value(({ Value t247856 = get(G.S36_4966, NM(510), SITE(162708)); Jmax(num(t247856), num(({ const Value t247855 = ({ Value t247853; t247853 = ({ const Value t247854 = G.aided_4998; if (t247854.none()) goto L247852; get(t247854, NM(510), SITE(162709)); }); L247852: t247853; }); truthy(t247855) ? t247855 : Value(0.0); }))); })), get(G.S36_4966, NM(1808), SITE(162710))})}; invoke(t247847, NM(2174), SITE(162711), t247848, uint32_t(2)); }); });
return undefined;
}
// tell 157801
Value w18598(const Call& c) { (void)c;     Value g_95725 = c[0]; 
return f5421(g_95725, undefined, undefined);
}
// function 157936
Value w18632(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249158[] = {Value(true)}; call(G.horn2_5028, undefined, t249158, uint32_t(1)); });
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)w49, "flow.js:16 function"},
{(const void*)f192, "germanydom.js:98 mast"},
{(const void*)w250, "road.js:10 function"},
{(const void*)f268, "road.js:114 bend3"}, {(const void*)w268, "road.js:114 bend3"},
{(const void*)f445, "roaddrivers.js:69 manners"},
{(const void*)f462, "lampmap.js:10 high"},
{(const void*)f468, "figure.js:148 hand5"},
{(const void*)f492, "figure.js:176 head"},
{(const void*)w507, "figure.js:192 pretzel"},
{(const void*)w740, "roadstop.js:34 see"},
{(const void*)w809, "restplace.js:69 function"},
{(const void*)g856, "stationlocal.js:69 function"}, {(const void*)w856, "stationlocal.js:69 function"},
{(const void*)w878, "stationlocal.js:80 function"},
{(const void*)w893, "stationlocal.js:92 function"},
{(const void*)w908, "stationlocal.js:107 function"},
{(const void*)g1027, "stationwild.js:16 function"}, {(const void*)w1027, "stationwild.js:16 function"},
{(const void*)g1106, "stationwild.js:51 function"}, {(const void*)w1106, "stationwild.js:51 function"},
{(const void*)w1111, "stationwild.js:54 function"},
{(const void*)f1172, "stationrest.js:39 resting"},
{(const void*)g1231, "stationrest.js:70 function"}, {(const void*)w1231, "stationrest.js:70 function"},
{(const void*)g1260, "stationmoonrest.js:25 function"}, {(const void*)w1260, "stationmoonrest.js:25 function"},
{(const void*)w1357, "stationmoon.js:30 function"},
{(const void*)w1369, "stationmoon.js:31 function"},
{(const void*)w1373, "stationmoon.js:33 function"},
{(const void*)f1493, "carart.js:1159 spline"}, {(const void*)w1493, "carart.js:1159 spline"},
{(const void*)w1523, "carart.js:1235 closePath"},
{(const void*)f1534, "carart.js:1286 at11"},
{(const void*)w1535, "carart.js:1287 function"},
{(const void*)f1670, "roadpaint.js:16 col"},
{(const void*)f1727, "roadpaint.js:73 mine4"},
{(const void*)f1734, "roadpaint.js:81 in1"},
{(const void*)f1800, "clouds.js:218 one7"},
{(const void*)f1855, "light.js:160 finely"},
{(const void*)f1887, "roadview.js:233 ocean"},
{(const void*)f1908, "roadview.js:330 to"},
{(const void*)w1930, "roadview.js:366 function"},
{(const void*)f2012, "roadview.js:554 zf"},
{(const void*)w2019, "roadview.js:555 function"},
{(const void*)f2020, "roadview.js:560 guards"},
{(const void*)w2152, "roadview.js:261 function"},
{(const void*)w2164, "roadview.js:278 function"},
{(const void*)w2259, "nevadaview.js:74 function"},
{(const void*)f2338, "nevadaland.js:86 dim6"},
{(const void*)f2454, "africahouses.js:31 l"},
{(const void*)f2526, "stalls.js:46 smoke3"},
{(const void*)w2620, "asiaview.js:384 function"},
{(const void*)f2623, "asiaview.js:394 r"}, {(const void*)w2623, "asiaview.js:394 r"},
{(const void*)f2637, "asiaplaces.js:51 mat5"}, {(const void*)w2637, "asiaplaces.js:51 mat5"},
{(const void*)w2683, "asiaplaces.js:139 function"},
{(const void*)w2694, "africaplaces.js:42 function"},
{(const void*)f2704, "africaplaces.js:71 hut6"}, {(const void*)w2704, "africaplaces.js:71 hut6"},
{(const void*)w2783, "floridaview.js:320 function"},
{(const void*)f2799, "floridaplaces.js:54 blackwater"},
{(const void*)w2885, "moontown.js:142 kiosk"},
{(const void*)f2916, "mooncity.js:62 look3"},
{(const void*)w3049, "mooncity.js:211 function"},
{(const void*)f3234, "japankit.js:141 lo"},
{(const void*)w3255, "japankit.js:168 function"},
{(const void*)f3258, "japankit.js:172 hides"},
{(const void*)w3265, "japantokyo.js:13 function"},
{(const void*)f3323, "japantokyo.js:143 cornershrine"},
{(const void*)f3363, "japantokyo.js:203 ok2"},
{(const void*)f3385, "japantowns.js:15 temple"},
{(const void*)w3459, "japanplaces.js:11 function"},
{(const void*)f3461, "japanplaces.js:11 X"},
{(const void*)f3479, "japanlittles.js:46 one7"},
{(const void*)f3552, "stop.js:30 frost"},
{(const void*)w3553, "stop.js:32 function"},
{(const void*)w3642, "form3.js:114 function"},
{(const void*)w3648, "form3.js:114 function"},
{(const void*)w3655, "form3.js:115 function"},
{(const void*)f3665, "form3.js:151 top2"},
{(const void*)f3829, "skin.js:18 sx"},
{(const void*)w3928, "solid.js:60 function"},
{(const void*)w3945, "solid.js:67 plan"},
{(const void*)f4022, "traffic.js:19 round9"},
{(const void*)w4102, "moonview.js:28 function"},
{(const void*)f4105, "moonview.js:32 put5"},
{(const void*)w4182, "crash.js:135 pane8"},
{(const void*)f4297, "builder.js:14 next3"},
{(const void*)f4314, "builder.js:21 keepOld"},
{(const void*)w4360, "builder.js:135 function"},
{(const void*)f4431, "career.js:380 weekStart"},
{(const void*)w4485, "career.js:653 function"},
{(const void*)w4594, "career.js:867 function"},
{(const void*)w4602, "shopcal.js:15 function"},
{(const void*)w4634, "shoprudy.js:33 function"},
{(const void*)f4661, "shoprudy.js:45 ground3"},
{(const void*)f4678, "shopmarta.js:9 plan4"}, {(const void*)w4678, "shopmarta.js:9 plan4"},
{(const void*)w4777, "shopollie.js:91 function"},
{(const void*)w4779, "shopollie.js:92 function"},
{(const void*)w4942, "shopshed.js:119 shedV10"},
{(const void*)w5089, "shopshed.js:280 function"},
{(const void*)w5171, "shopacts.js:56 function"},
{(const void*)f5176, "shopacts.js:63 engineOut"}, {(const void*)w5176, "shopacts.js:63 engineOut"},
{(const void*)w5187, "shopacts.js:82 at"},
{(const void*)w5361, "main.js:19 function"},
{(const void*)w5374, "main.js:87 function"},
{(const void*)w5631, "draw.js:152 still"},
{(const void*)w5657, "draw.js:188 setCar"},
{(const void*)f5748, "dials2.js:145 cut3"},
{(const void*)w5904, "dials.js:70 steel"},
{(const void*)f5914, "dials.js:82 shape11"},
{(const void*)w5926, "dials.js:111 water"},
{(const void*)w6036, "dials.js:355 live"},
{(const void*)w6117, "dials.js:477 state"},
{(const void*)w6140, "sightnames.js:48 function"},
{(const void*)w6218, "waterface.js:6 roughOf"},
{(const void*)w6424, "alpsview.js:102 cap"},
{(const void*)w6473, "germanysights.js:4 river2"},
{(const void*)f6475, "germanysights.js:6 side7"},
{(const void*)w6592, "germanyland.js:46 wood"},
{(const void*)w6626, "germanyland.js:151 gate"},
{(const void*)w6716, "germanylittles.js:94 function"},
{(const void*)w6870, "roadfast.js:63 function"},
{(const void*)w6871, "roadfast.js:66 plan"},
{(const void*)f6912, "roadclose.js:60 near11"},
{(const void*)w7077, "figure.js:41 sip"},
{(const void*)w7222, "roadbeasts.js:31 dome"},
{(const void*)w7262, "roadside.js:78 function"},
{(const void*)g7327, "stationroom.js:33 pay"}, {(const void*)w7327, "stationroom.js:33 pay"},
{(const void*)w7347, "roadstop.js:47 r"},
{(const void*)w7363, "roadstop.js:109 r"},
{(const void*)w7471, "stationrest.js:37 ends"},
{(const void*)g7491, "stationplays.js:78 function"}, {(const void*)w7491, "stationplays.js:78 function"},
{(const void*)g7520, "stationplays.js:97 function"}, {(const void*)w7520, "stationplays.js:97 function"},
{(const void*)w7598, "stationlife.js:56 say"},
{(const void*)w7654, "stationlife.js:125 function"},
{(const void*)w7675, "stationlife.js:153 function"},
{(const void*)w7764, "stationlife.js:252 stream"},
{(const void*)w7883, "carlines.js:71 closePath"},
{(const void*)w7939, "carart.js:1166 function"},
{(const void*)w7940, "carart.js:1212 make3"},
{(const void*)w7950, "carart.js:1282 tinted"},
{(const void*)w8204, "clouds.js:160 ink"},
{(const void*)w8233, "weather.js:147 winter"},
{(const void*)w8350, "weatherview.js:77 function"},
{(const void*)w8406, "light.js:33 function"},
{(const void*)w8423, "light.js:177 speck"},
{(const void*)w8470, "roadview.js:98 cone2"},
{(const void*)w8490, "roadview.js:118 function"},
{(const void*)w8506, "alpssights.js:6 across"},
{(const void*)w8507, "alpssights.js:7 afloat2"},
{(const void*)w8540, "alpssights.js:57 malga"},
{(const void*)w8698, "alpsregions.js:53 function"},
{(const void*)w8743, "alpslittles.js:70 bikers"},
{(const void*)w8902, "nevadaview.js:270 vultures"},
{(const void*)w8933, "nevadaview.js:309 function"},
{(const void*)w8990, "nevadaland.js:98 lightLine"},
{(const void*)w9034, "nevadaregions.js:22 species"},
{(const void*)w9074, "nevadasights.js:6 day6"},
{(const void*)f9125, "nevadasights.js:62 h0"},
{(const void*)w9317, "nevadalittles.js:129 chipmunk"},
{(const void*)w9334, "nevadalittles.js:146 drillrig"},
{(const void*)w9350, "nevadalittles.js:166 function"},
{(const void*)w9556, "africalittles.js:38 function"},
{(const void*)w9613, "africalittles.js:80 brassband"},
{(const void*)w9628, "africalittles.js:97 devil"},
{(const void*)w9643, "africaview.js:17 kopje"},
{(const void*)w9755, "stalls.js:23 function"},
{(const void*)f9799, "africamarket.js:33 pot"},
{(const void*)w10023, "asiaplaces.js:142 fronts8"},
{(const void*)w10048, "asiaplaces.js:179 fumaroles"},
{(const void*)w10132, "africaplaces.js:27 atlas"},
{(const void*)w10245, "africa.js:9 hot2"},
{(const void*)w10260, "africa.js:32 byCape"},
{(const void*)w10424, "asia.js:148 function"},
{(const void*)w10511, "floridaview.js:184 function"},
{(const void*)w10619, "floridaview.js:356 B3"},
{(const void*)f10715, "floridaplaces.js:209 D9"},
{(const void*)w10729, "floridaplaces.js:218 function"},
{(const void*)w10751, "floridaplaces.js:238 function"},
{(const void*)w10787, "floridaplaces.js:280 garrison"},
{(const void*)w10878, "florida.js:81 function"},
{(const void*)f10982, "moonstamp.js:68 r"},
{(const void*)w11090, "moontown.js:134 function"},
{(const void*)w11113, "mooncity.js:16 ground"},
{(const void*)w11172, "moonsky.js:62 dot"},
{(const void*)w11200, "moonlockview.js:60 function"},
{(const void*)w11213, "moonlockview.js:118 height"},
{(const void*)f11228, "moonsights.js:10 arc2"},
{(const void*)w11319, "dreamview.js:111 shuttlepad"},
{(const void*)w11457, "japankit.js:121 placeOf"},
{(const void*)w11637, "japanlittles.js:19 at7"},
{(const void*)w11708, "japanlittles.js:100 oden"},
{(const void*)w11817, "japan.js:49 function"},
{(const void*)f11866, "stamps.js:28 put5"},
{(const void*)w11867, "stamps.js:28 function"},
{(const void*)w11892, "gallery.js:6 roofed"},
{(const void*)w11969, "close.js:13 shade"},
{(const void*)w12093, "moon.js:100 function"},
{(const void*)w12172, "moon.js:146 molten"},
{(const void*)w12197, "moon.js:150 function"},
{(const void*)w12205, "moon.js:155 bridge"},
{(const void*)w12235, "moon.js:192 repaint"},
{(const void*)w12241, "moon.js:202 function"},
{(const void*)w12277, "form3.js:11 lum"},
{(const void*)w12447, "scene.js:95 function"},
{(const void*)w12699, "traffic.js:113 livery"},
{(const void*)w12789, "traffic.js:279 back"},
{(const void*)w12888, "traffic.js:463 first"},
{(const void*)w12925, "traffic.js:509 lid"},
{(const void*)w13291, "street.js:463 bonnet"},
{(const void*)w13375, "icons.js:617 front"},
{(const void*)w13435, "cars3.js:424 front"},
{(const void*)w13491, "groupc.js:11 rod"},
{(const void*)w13496, "groupc.js:75 draw"},
{(const void*)w13508, "hoods.js:7 swell"},
{(const void*)w13514, "hoods.js:13 raise"},
{(const void*)w13578, "hoods.js:102 draw"},
{(const void*)w13812, "view.js:50 function"},
{(const void*)w13830, "view.js:75 tone"},
{(const void*)w13843, "view.js:100 function"},
{(const void*)w13879, "clocks.js:36 oil"},
{(const void*)w13909, "clocks.js:163 on"},
{(const void*)w13935, "clocks.js:230 trip"},
{(const void*)w14086, "cars3.js:2 crank4"},
{(const void*)w14184, "shopthings.js:1 SIZE"},
{(const void*)w14398, "heat.js:8 constructor"},
{(const void*)w14642, "ride.js:19 up"},
{(const void*)w14681, "strip.js:66 function"},
{(const void*)w14724, "profile.js:16 remove"},
{(const void*)w14747, "garage.js:38 end"},
{(const void*)w14766, "garage.js:67 function"},
{(const void*)w14840, "crowd.js:217 function"},
{(const void*)w14864, "crowd.js:250 function"},
{(const void*)w14935, "surroundlife.js:42 function"},
{(const void*)w14980, "surroundlife.js:90 function"},
{(const void*)w15086, "surroundlife.js:199 function"},
{(const void*)w15144, "surround.js:52 function"},
{(const void*)w15149, "surround.js:57 function"},
{(const void*)w15199, "surround.js:109 function"},
{(const void*)w15207, "surround.js:118 function"},
{(const void*)w15220, "surround.js:132 function"},
{(const void*)w15250, "surround.js:161 function"},
{(const void*)w15268, "surround.js:166 function"},
{(const void*)w15405, "station.js:137 recall"},
{(const void*)w15467, "radio.js:19 mix15"},
{(const void*)w15515, "announcer.js:49 function"},
{(const void*)w15558, "stage.js:27 rolls"},
{(const void*)w15618, "stage.js:164 paint"},
{(const void*)w15743, "tour.js:150 paint"},
{(const void*)w15966, "career.js:446 text"},
{(const void*)w15981, "career.js:451 function"},
{(const void*)w16032, "career.js:464 ok"},
{(const void*)w16060, "career.js:517 buy"},
{(const void*)w16120, "career.js:584 dial"},
{(const void*)w16125, "career.js:589 home"},
{(const void*)w16161, "career.js:694 tuneLimits"},
{(const void*)w16221, "career.js:907 road"},
{(const void*)w16225, "career.js:908 function"},
{(const void*)w16262, "career.js:921 function"},
{(const void*)w16282, "career.js:932 function"},
{(const void*)w16356, "careerrun.js:71 factors"},
{(const void*)w16385, "shoprudy.js:1 planks"},
{(const void*)w16427, "shoprudy.js:72 function"},
{(const void*)f16449, "shopcar.js:28 sheet9"},
{(const void*)w16479, "shopmarta.js:40 function"},
{(const void*)w16512, "shopollie.js:1 BEAM"},
{(const void*)w16577, "shopollie.js:42 function"},
{(const void*)w16587, "shopollie.js:81 function"},
{(const void*)w16644, "shopollie.js:136 raised"},
{(const void*)w16809, "shophome.js:28 function"},
{(const void*)w16842, "shophome.js:89 function"},
{(const void*)w16924, "shophome.js:146 function"},
{(const void*)w16989, "shopshed.js:85 function"},
{(const void*)w17005, "shopshed.js:101 function"},
{(const void*)w17027, "shopshed.js:115 play"},
{(const void*)w17059, "shoppaint.js:5 S20"},
{(const void*)w17062, "shoppaint.js:8 rgb7"},
{(const void*)w17071, "shopacts.js:9 nutAt"},
{(const void*)w17101, "shoplife.js:16 function"},
{(const void*)w17132, "shoplife.js:27 function"},
{(const void*)w17138, "shoplife.js:28 function"},
{(const void*)w17189, "shoplife.js:44 function"},
{(const void*)w17212, "shoplife.js:55 function"},
{(const void*)w17263, "shopsound.js:18 function"},
{(const void*)w17324, "shop.js:33 function"},
{(const void*)w17430, "shopview.js:26 function"},
{(const void*)w17442, "shopview.js:37 function"},
{(const void*)w17517, "shopbig.js:8 function"},
{(const void*)w17565, "shopfilm.js:46 frame"},
{(const void*)w17736, "firstevening.js:146 function"},
{(const void*)w17767, "firstevening.js:177 function"},
{(const void*)w17769, "firstevening.js:177 function"},
{(const void*)w17815, "tin.js:59 reach"},
{(const void*)w17978, "weekcard.js:106 function"},
{(const void*)w18206, "careerview.js:156 function"},
{(const void*)w18212, "careerview.js:164 evening"},
{(const void*)w18268, "careerview.js:225 function"},
{(const void*)w18348, "main.js:184 pedals"},
{(const void*)w18598, "main.js:407 tell"},
{(const void*)w18632, "main.js:429 function"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
