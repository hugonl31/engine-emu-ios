#include "game.hpp"
// half5 9877
Value f83(Value l_7569) { 
Value r_7570 = Value(array());
for (Walk t757(l_7569); t757.next();) { Value q2_7571 = t757.now();
{
while ((less(lengthOf(r_7570, SITE(595)), Value(1.0), 1) && (({ Value t758 = element(r_7570, (num(lengthOf(r_7570, SITE(596))) - 2.0)); f82(t758, element(r_7570, (num(lengthOf(r_7570, SITE(597))) - 1.0)), q2_7571); }) <= 0.0))) {
(void)({ const Value t759 = r_7570; invoke(t759, NM(202), SITE(598), nullptr, uint32_t(0)); });
}
(void)({ const Value t760 = r_7570; ({ const Value t761[] = {q2_7571}; invoke(t760, NM(2), SITE(599), t761, uint32_t(1)); }); });
}
}
(void)({ const Value t762 = r_7570; invoke(t762, NM(202), SITE(600), nullptr, uint32_t(0)); });
return r_7570;
}
// function 10102
Value w99(const Call& c) { (void)c;     Value p_7725 = c[0]; Value i_7726 = c[1]; 
return listed({element(p_7725, 0.0), add(element(p_7725, 1.0), Value(0.004))});
}
// narrow 12695
Value f224(Value P14_8777, double a2_8778, double w_8779, double h4_8780, Value q2_8781, double i_8782, Value m3_8783) { 
double R3_8784 = Jmin((w_8779 * 0.85), 8.0);
(void)({ const Value t2809 = P14_8777; ({ const Value t2810[] = {Value(a2_8778), Value((-2.0)), Value(w_8779), Value((h4_8780 + 2.0)), q2_8781}; invoke(t2809, NM(82), SITE(1811), t2810, uint32_t(5)); }); });
double k_8786 = double(i32((num(f225(1.0, i_8782)) * 3.0)) | i32(0.0));
if ((k_8786 == 0.0)) {
(void)({ const Value t2811 = P14_8777; ({ const Value t2812[] = {Value(a2_8778), Value((h4_8780 - 0.1)), Value(w_8779), Value(0.1), Value(R3_8784), q2_8781, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t2811, NM(253), SITE(1812), t2812, uint32_t(8)); }); });
} else {
if ((k_8786 == 1.0)) {
{
(void)({ const Value t2813 = P14_8777; ({ const Value t2814[] = {listed({listed({Value(a2_8778), Value(h4_8780)}), listed({Value(a2_8778), Value((h4_8780 + (R3_8784 * 0.3)))}), listed({Value((a2_8778 + (w_8779 * 0.16))), Value((h4_8780 + (R3_8784 * 0.3)))}), listed({Value((a2_8778 + (w_8779 * 0.16))), Value((h4_8780 + (R3_8784 * 0.66)))}), listed({Value((a2_8778 + (w_8779 * 0.34))), Value((h4_8780 + (R3_8784 * 0.66)))}), listed({Value((a2_8778 + (w_8779 * 0.34))), Value((h4_8780 + R3_8784))}), listed({Value((a2_8778 + (w_8779 * 0.66))), Value((h4_8780 + R3_8784))}), listed({Value((a2_8778 + (w_8779 * 0.66))), Value((h4_8780 + (R3_8784 * 0.66)))}), listed({Value((a2_8778 + (w_8779 * 0.84))), Value((h4_8780 + (R3_8784 * 0.66)))}), listed({Value((a2_8778 + (w_8779 * 0.84))), Value((h4_8780 + (R3_8784 * 0.3)))}), listed({Value((a2_8778 + w_8779)), Value((h4_8780 + (R3_8784 * 0.3)))}), listed({Value((a2_8778 + w_8779)), Value(h4_8780)})}), q2_8781}; invoke(t2813, NM(245), SITE(1813), t2814, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2815 = P14_8777; ({ const Value t2816[] = {listed({listed({Value((a2_8778 - 0.2)), Value((h4_8780 - 0.1))}), listed({Value((a2_8778 + (w_8779 * 0.12))), Value((h4_8780 + (R3_8784 * 0.9)))}), listed({Value((a2_8778 + (w_8779 * 0.88))), Value((h4_8780 + (R3_8784 * 0.9)))}), listed({Value(((a2_8778 + w_8779) + 0.2)), Value((h4_8780 - 0.1))})}), ({ const Value t2817 = P14_8777; ({ const Value t2818[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2817, NM(249), SITE(1814), t2818, uint32_t(1)); }); })}; invoke(t2815, NM(245), SITE(1815), t2816, uint32_t(2)); }); });
if (less(m3_8783, Value(1.2), 1)) {
{ double e_8791 = 0.0; double l_8792 = ((w_8779 > 9.5) ? 3.0 : 2.0);
for (; (e_8791 < l_8792); (e_8791 = (e_8791 + 1.0))) {
{
double u_8793 = ((a2_8778 + ((w_8779 * (e_8791 + 1.0)) / (l_8792 + 1.0))) - 0.85);
(void)({ const Value t2820 = P14_8777; ({ const Value t2821[] = {Value(u_8793), Value((h4_8780 + 1.0)), Value(1.7), Value(2.1), q2_8781}; invoke(t2820, NM(82), SITE(1816), t2821, uint32_t(5)); }); });
(void)({ const Value t2822 = P14_8777; ({ const Value t2823[] = {listed({listed({Value((u_8793 - 0.2)), Value((h4_8780 + 3.1))}), listed({Value((u_8793 + 0.2)), Value((h4_8780 + 3.7))}), listed({Value((u_8793 + 1.5)), Value((h4_8780 + 3.7))}), listed({Value((u_8793 + 1.9)), Value((h4_8780 + 3.1))})}), ({ const Value t2824 = P14_8777; ({ const Value t2825[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2824, NM(249), SITE(1817), t2825, uint32_t(1)); }); })}; invoke(t2822, NM(245), SITE(1818), t2823, uint32_t(2)); }); });
(void)({ const Value t2826 = P14_8777; ({ const Value t2827[] = {Value((u_8793 + 0.4)), Value((h4_8780 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_8782 * 5.0) + e_8791)), (less(m3_8783, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2826, NM(254), SITE(1819), t2827, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_8786 < 2.0) && less(m3_8783, Value(1.2), 1))) {
{
(void)({ const Value t2828 = P14_8777; ({ const Value t2829[] = {Value(((a2_8778 + (w_8779 / 2.0)) - 0.5)), Value((h4_8780 + (R3_8784 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_8782 * 5.0) + 9.0)), (less(m3_8783, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2828, NM(254), SITE(1820), t2829, uint32_t(10)); }); });
if ((w_8779 > 7.5)) {
(void)({ const Value t2830 = P14_8777; ({ const Value t2831[] = {Value(((a2_8778 + (w_8779 * 0.27)) - 0.4)), Value((h4_8780 + 0.55)), Value(2.0), Value(1.0), Value((w_8779 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_8782 * 5.0) + 11.0)), (less(m3_8783, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2830, NM(254), SITE(1821), t2831, uint32_t(10)); }); });
}
}
}
double fl_8787 = Jmax(3.0, Jround(((h4_8780 - 3.4) / 3.0))); double n3_8788 = Jmax(2.0, Jround((w_8779 / 2.6))); double up6_8789 = ((h4_8780 - 4.4) / (fl_8787 - 1.0));
(void)({ const Value t2832 = P14_8777; ({ const Value t2833[] = {Value((a2_8778 + (w_8779 * 0.14))), Value(4.5), Value(n3_8788), Value((fl_8787 - 1.0)), Value((((w_8779 * 0.74) / (n3_8788 - 0.28)) * 0.98)), Value(up6_8789), Value((((w_8779 * 0.74) / n3_8788) * 0.52)), Value(1.7), Value(((i_8782 * 7.0) + 3.0)), (less(m3_8783, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2832, NM(254), SITE(1822), t2833, uint32_t(10)); }); });
return undefined;
}
// h4 17160
Value f296(double n3_9395, Value sd_9381, Box* g_9385) { Globals& G = *now_; 
return ({ const Value t4258[] = {sd_9381, Value((1740.0 + n3_9395)), g_9385->v}; call(G.hash_224, undefined, t4258, uint32_t(3)); });
}
// joints 19032
Value f384(Value j_9859, Box* levels_9431, Box* wished_9444, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
return f363(levels_9431->v, j_9859, Value(function(w385, "", 0, {j_9859, Value(reinterpret_cast<uint64_t>(wished_9444), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0)}, 2)), 8.0);
}
// function 19032
Value w385(const Call& c) { Globals& G = *now_; (void)c;   const Value j_9859 = c.fn->held_()[0]; Box* wished_9444 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_9860 = f368(j_9859, journeys9_9430, JOURNEYS_9424, seed2_9420); Value H6_9861 = ({ Arr* t5083 = array(2); spread(t5083, ({ const Value t5084 = l_9860; ({ const Value t5085[] = {wished_9444->v}; invoke(t5084, NM(16), SITE(3216), t5085, uint32_t(1)); }); })); t5083->push(f378(element(f368(add(j_9859, Value(1.0)), journeys9_9430, JOURNEYS_9424, seed2_9420), 0.0), seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424)); Value{t5083}; }); Value n3_9862 = lengthOf(l_9860, SITE(3217)); Value first3_9864 = ({ const Value t5086 = l_9860; ({ const Value t5087[] = {Value(function(w387, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2))}; invoke(t5086, NM(500), SITE(3218), t5087, uint32_t(1)); }); }); double last4_9865 = (less(first3_9864, Value(0.0), 0) ? (-1.0) : ({ double t5092 = (num(lengthOf(l_9860, SITE(3219))) - 1.0); (t5092 - num(({ const Value t5090 = ({ const Value t5089 = ({ Arr* t5088 = array(1); spread(t5088, l_9860); Value{t5088}; }); invoke(t5089, NM(201), SITE(3220), nullptr, uint32_t(0)); }); ({ const Value t5091[] = {Value(function(w388, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2))}; invoke(t5090, NM(500), SITE(3221), t5091, uint32_t(1)); }); }))); }));
{ double i_9870 = (num(n3_9862) - 1.0);
for (; (i_9870 > Jmax(0.0, last4_9865)); (i_9870 = (i_9870 - 1.0))) {
(void)({ double t5098 = i_9870; ({ const Value t5097 = ({ const Value t5094[] = {element(H6_9861, i_9870), Value(({ Value t5095 = element(H6_9861, (i_9870 + 1.0)); (num(t5095) - f386(element(l_9860, i_9870), REG_9423)); })), ({ Value t5096 = element(H6_9861, (i_9870 + 1.0)); add(t5096, Value(f386(element(l_9860, i_9870), REG_9423))); })}; call(G.clamp4_220, undefined, t5094, uint32_t(3)); }); put(H6_9861, Value(t5098), t5097); t5097; }); });
} }
{ double i_9871 = 1.0;
for (; ({ double t5100 = i_9871; (t5100 <= ((last4_9865 < 0.0) ? (num(n3_9862) - 1.0) : last4_9865)); }); (i_9871 = (i_9871 + 1.0))) {
(void)({ double t5105 = i_9871; ({ const Value t5104 = ({ const Value t5101[] = {element(H6_9861, i_9871), Value(({ Value t5102 = element(H6_9861, (i_9871 - 1.0)); (num(t5102) - f386(element(l_9860, (i_9871 - 1.0)), REG_9423)); })), ({ Value t5103 = element(H6_9861, (i_9871 - 1.0)); add(t5103, Value(f386(element(l_9860, (i_9871 - 1.0)), REG_9423))); })}; call(G.clamp4_220, undefined, t5101, uint32_t(3)); }); put(H6_9861, Value(t5105), t5104); t5104; }); });
} }
return H6_9861;
}
// classOf2 19436
Value f409(Value c2_9912, Box* REG_9423, Box* seed2_9420) { Globals& G = *now_; 
Value R3_9913 = element(REG_9423->v, get(c2_9912, NM(89), SITE(3268)));
return (truthy(get(R3_9913, NM(414), SITE(3273))) ? TX(174) : ({ const Value t5157 = ({ const Value t5156[] = {seed2_9420->v, add(Value(100.0), get(c2_9912, NM(110), SITE(3269))), get(c2_9912, NM(356), SITE(3270))}; call(G.dice2_660, undefined, t5156, uint32_t(3)); }); ({ const Value t5158[] = {get(R3_9913, NM(412), SITE(3271))}; invoke(t5157, NM(302), SITE(3272), t5158, uint32_t(1)); }); }));
}
// wires 19617
Value w444(const Call& c) { (void)c;   Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10042 = c[0]; 
Value c2_10043 = f405(s2_10042, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); double x_10044 = (num(s2_10042) - num(get(c2_10043, NM(98), SITE(3416))));
return ({ const Value t5326 = ({ const Value t5324 = get(c2_10043, NM(408), SITE(3417)); ({ const Value t5325[] = {Value(function(w445, "", 1, {Value(x_10044)}, 2))}; invoke(t5324, NM(355), SITE(3418), t5325, uint32_t(1)); }); }); truthy(t5326) ? t5326 : null; });
}
// rect 25558
Value f555(Value a2_10992, Value b_10993, double W8_10994, double H6_10995, Value col_10996, Value ink_10997, Value area5_10980) { if (missing(ink_10997)) ink_10997 = Value(true); 
return ({ const Value t7727[] = {listed({listed({a2_10992, b_10993}), listed({add(a2_10992, Value(W8_10994)), b_10993}), listed({add(a2_10992, Value(W8_10994)), add(b_10993, Value(H6_10995))}), listed({a2_10992, add(b_10993, Value(H6_10995))})}), col_10996, ink_10997}; call(area5_10980, undefined, t7727, uint32_t(3)); });
}
// lower2 26527
Value f665(Value L3_11275, Value col_11276, Box* c2_11066) { Globals& G = *now_; 
(void)({ const Value t8933 = c2_11066->v; invoke(t8933, NM(159), SITE(5788), nullptr, uint32_t(0)); });
for (Walk t8934(L3_11275); t8934.next();) { Value l_11277 = t8934.now();
(void)({ Value t8937 = c2_11066->v; Value t8938 = listed({listed({({ const Value t8935[] = {element(element(get(l_11277, NM(221), SITE(5789)), 1.0), 0.0), element(element(get(l_11277, NM(221), SITE(5790)), 2.0), 0.0), Value(0.6)}; call(G.mix3_221, undefined, t8935, uint32_t(3)); }), ({ const Value t8936[] = {element(element(get(l_11277, NM(221), SITE(5791)), 1.0), 1.0), element(element(get(l_11277, NM(221), SITE(5792)), 2.0), 1.0), Value(0.6)}; call(G.mix3_221, undefined, t8936, uint32_t(3)); })}), element(get(l_11277, NM(221), SITE(5793)), 2.0), element(get(l_11277, NM(221), SITE(5794)), 3.0), element(get(l_11277, NM(221), SITE(5795)), 4.0)}); f652(t8937, t8938, listed({Value((num(element(get(l_11277, NM(4), SITE(5796)), 2.0)) * 0.96)), Value((num(element(get(l_11277, NM(4), SITE(5797)), 2.0)) * 1.02)), Value((num(element(get(l_11277, NM(4), SITE(5798)), 3.0)) * 1.03)), Value((num(element(get(l_11277, NM(4), SITE(5799)), 4.0)) * 1.03))})); });
}
(void)({ const Value t8939 = col_11276; set(c2_11066->v, NM(25), t8939, SITE(5800)); t8939; });
(void)({ const Value t8940 = c2_11066->v; invoke(t8940, NM(161), SITE(5801), nullptr, uint32_t(0)); });
return undefined;
}
// gravel 29329
Value f752(Value K_12029, Value i_12030, Value XS_12031) { Globals& G = *now_; 
const Value t11854 = K_12029; needObject(t11854); Value c2_12032 = get(t11854, NM(128), SITE(7597)); Value world_12033 = get(t11854, NM(119), SITE(7598)); Value css12_12034 = get(t11854, NM(233), SITE(7599)); Value mixc16_12035 = get(t11854, NM(234), SITE(7600)); Value L3_12036 = get(t11854, NM(171), SITE(7601)); Value PX_12037 = get(t11854, NM(296), SITE(7602)); Value PY_12038 = get(t11854, NM(297), SITE(7603)); Value g_12039 = ({ const Value t11858 = ({ Value t11856; t11856 = ({ const Value t11857 = get(get(world_12033, NM(78), SITE(7604)), NM(522), SITE(7605)); if (t11857.none()) goto L11855; get(t11857, NM(466), SITE(7606)); }); L11855: t11856; }); truthy(t11858) ? t11858 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_12040 = ({ const Value t11859[] = {({ const Value t11860 = L3_12036; ({ const Value t11861[] = {g_12039}; invoke(t11860, NM(267), SITE(7607), t11861, uint32_t(1)); }); }), get(L3_12036, NM(78), SITE(7608)), Value(0.35)}; call(mixc16_12035, undefined, t11859, uint32_t(3)); });
for (Walk t11862(listed({Value((-1.0)), Value(1.0)})); t11862.next();) { Value side7_12041 = t11862.now();
{
Value l_12042 = ({ const Value t11863 = XS_12031; ({ const Value t11864[] = {Value(function(w753, "", 1, {i_12030, side7_12041}, 2))}; invoke(t11863, NM(52), SITE(7609), t11864, uint32_t(1)); }); });
if (less(lengthOf(l_12042, SITE(7610)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t11865 = c2_12032; invoke(t11865, NM(159), SITE(7611), nullptr, uint32_t(0)); });
for (Walk t11866(l_12042); t11866.next();) { Value X_12044 = t11866.now();
(void)({ const Value t11867 = c2_12032; ({ const Value t11868[] = {({ const Value t11869[] = {X_12044, add(({ const Value t11870[] = {Value((num(X_12044) - num(get(i_12030, NM(77), SITE(7612)))))}; call(G.tarmac_1007, undefined, t11870, uint32_t(1)); }), Value(0.4))}; call(PX_12037, undefined, t11869, uint32_t(2)); }), ({ const Value t11871[] = {({ const Value t11872 = world_12033; ({ const Value t11873[] = {X_12044}; invoke(t11872, NM(40), SITE(7613), t11873, uint32_t(1)); }); }), add(({ const Value t11874[] = {Value((num(X_12044) - num(get(i_12030, NM(77), SITE(7614)))))}; call(G.tarmac_1007, undefined, t11874, uint32_t(1)); }), Value(0.4))}; call(PY_12038, undefined, t11871, uint32_t(2)); })}; invoke(t11867, NM(165), SITE(7615), t11868, uint32_t(2)); }); });
}
for (Walk t11875(({ const Value t11876 = l_12042; invoke(t11876, NM(201), SITE(7616), nullptr, uint32_t(0)); })); t11875.next();) { Value X_12045 = t11875.now();
(void)({ const Value t11877 = c2_12032; ({ const Value t11878[] = {({ const Value t11879[] = {X_12045, ({ const Value t11880[] = {Value((num(X_12045) - num(get(i_12030, NM(77), SITE(7617)))))}; call(G.verge_1008, undefined, t11880, uint32_t(1)); })}; call(PX_12037, undefined, t11879, uint32_t(2)); }), ({ const Value t11881[] = {({ const Value t11882 = world_12033; ({ const Value t11883[] = {X_12045}; invoke(t11882, NM(40), SITE(7618), t11883, uint32_t(1)); }); }), ({ const Value t11884[] = {Value((num(X_12045) - num(get(i_12030, NM(77), SITE(7619)))))}; call(G.verge_1008, undefined, t11884, uint32_t(1)); })}; call(PY_12038, undefined, t11881, uint32_t(2)); })}; invoke(t11877, NM(165), SITE(7620), t11878, uint32_t(2)); }); });
}
(void)({ const Value t11885 = c2_12032; invoke(t11885, NM(164), SITE(7621), nullptr, uint32_t(0)); });
(void)({ const Value t11890 = ({ const Value t11886[] = {(less(get(K_12029, NM(332), SITE(7624)), Value(0.3), 1) ? ({ const Value t11887[] = {q2_12040, ({ const Value t11888 = L3_12036; ({ const Value t11889[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t11888, NM(267), SITE(7622), t11889, uint32_t(1)); }); }), Value((0.8 * num(get(K_12029, NM(332), SITE(7623)))))}; call(mixc16_12035, undefined, t11887, uint32_t(3)); }) : q2_12040)}; call(css12_12034, undefined, t11886, uint32_t(1)); }); set(c2_12032, NM(25), t11890, SITE(7625)); t11890; });
(void)({ const Value t11891[] = {Value(function(w754, "", 0, {c2_12032}, 2))}; call(G.plain_438, undefined, t11891, uint32_t(1)); });
}
}
return undefined;
}
// function 29586
Value w767(const Call& c) { (void)c;     Value u2_12148 = c[0]; 
return Value(equal(get(u2_12148, NM(135), SITE(7784)), TX(150)));
}
// function 29834
Value w771(const Call& c) { (void)c;   const Value o2_12180 = c.fn->held_()[0]; const double k_12181 = num(c.fn->held_()[1]); const Value v_12179 = c.fn->held_()[2]; const Value n3_12163 = c.fn->held_()[3];  Value e_12182 = c[0]; 
return Value(({ double t12559 = ((num(element(o2_12180, e_12182)) * 0.62) * (1.0 - k_12181)); (t12559 + ({ double t12558 = (({ Value t12557 = element(v_12179, e_12182); (num(t12557) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_12182))); }) * k_12181); (t12558 * (0.86 + (0.1 * num(n3_12163)))); })); }));
}
// function 31136
Value w887(const Call& c) { (void)c;     Value v_12797 = c[0]; 
return Value((num(v_12797) * 0.7));
}
// hop 31225
static Sleeper g894(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12826 = c[0]; Value a2_12827 = c[1]; Value x_12828 = c[2]; Value t13688 = c[3]; if (t13688.undef()) t13688 = Value(0.0); Value up6_12829 = t13688; Value t13689 = c[4]; if (t13689.undef()) t13689 = Value(0.3); Value h4_12830 = t13689; 
Value x02_12831 = get(a2_12827, NM(7), SITE(8799)); Value u0_12832 = ({ const Value t13690 = get(a2_12827, NM(635), SITE(8800)); truthy(t13690) ? t13690 : Value(0.0); }); double T4_12833 = ((0.3 + (0.28 * std::sqrt(num(h4_12830)))) + (0.09 * std::fabs((num(x_12828) - num(x02_12831)))));
if ((std::fabs((num(x_12828) - num(x02_12831))) > 0.05)) {
(void)({ const double t13691 = (less(x_12828, x02_12831, 0) ? (-1.0) : 1.0); set(a2_12827, NM(114), Value(t13691), SITE(8801)); t13691; });
}
(void)({ const Value t13692 = a2_12827; invoke(t13692, NM(523), SITE(8802), nullptr, uint32_t(0)); });
(void)({ const double t13693 = 0.0; set(a2_12827, NM(761), Value(t13693), SITE(8803)); t13693; });
double t_12834 = 0.0;
while ((t_12834 < T4_12833)) {
{
(void)(t_12834 = Jmin(T4_12833, num(({ double t13694 = t_12834; add(Value(t13694), (co_await Rest{undefined})); }))));
double u_12835 = (t_12834 / T4_12833); double v_12836 = ({ double t13696 = ({ double t13695 = (num(up6_12829) - num(u0_12832)); (t13695 + ((4.0 * num(h4_12830)) * (1.0 - (2.0 * u_12835)))); }); (t13696 / Jmax(0.5, (std::fabs((num(x_12828) - num(x02_12831))) + 0.3))); });
(void)({ const Value t13697 = add(x02_12831, Value(((num(x_12828) - num(x02_12831)) * u_12835))); set(a2_12827, NM(7), t13697, SITE(8804)); t13697; });
(void)({ const double t13699 = Jmax(0.0, num(({ Value t13698 = add(u0_12832, Value(((num(up6_12829) - num(u0_12832)) * u_12835))); add(t13698, Value((((4.0 * num(h4_12830)) * u_12835) * (1.0 - u_12835)))); }))); set(a2_12827, NM(635), Value(t13699), SITE(8805)); t13699; });
(void)({ const double t13700 = Jmax(0.01, u_12835); set(a2_12827, NM(490), Value(t13700), SITE(8806)); t13700; });
(void)({ const double t13701 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_12836) * 0.6))) * num(get(a2_12827, NM(114), SITE(8807)))); set(a2_12827, NM(169), Value(t13701), SITE(8808)); t13701; });
}
}
(void)({ const Value t13702 = up6_12829; set(a2_12827, NM(635), t13702, SITE(8809)); t13702; });
(void)({ const Value t13703 = ({ 0.0; undefined; }); set(a2_12827, NM(490), t13703, SITE(8810)); t13703; });
(void)({ const double t13704 = 0.0; set(a2_12827, NM(169), Value(t13704), SITE(8811)); t13704; });
co_return undefined;
}
Value w894(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g894(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32489
Value w1081(const Call& c) { (void)c;   const Value S37_13235 = c.fn->held_()[0]; const Value KIMONO_12849 = c.fn->held_()[1];  Value i_13237 = c[0]; 
return ({ const Value t16301 = S37_13235; ({ const Value t16302[] = {({ const Value t16303 = S37_13235; ({ const Value t16304[] = {TX(886), made(SHAPE(211), {element(KIMONO_12849, Jmod(num(({ double t16307 = (num(i_13237) * 2.0); add(Value(t16307), ({ const Value t16305 = S37_13235; ({ const Value t16306[] = {Value(0.0), Value(1.0)}; invoke(t16305, NM(919), SITE(10453), t16306, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_12849, Jmod(num(({ double t16310 = (num(i_13237) * 2.0); add(Value(t16310), ({ const Value t16308 = S37_13235; ({ const Value t16309[] = {Value(0.0), Value(1.0)}; invoke(t16308, NM(919), SITE(10454), t16309, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t16303, NM(909), SITE(10455), t16304, uint32_t(2)); }); }), TX(12)}; invoke(t16301, NM(920), SITE(10456), t16302, uint32_t(2)); }); });
}
// function 33128
Value w1170(const Call& c) { (void)c;   const Value outside5_13413 = c.fn->held_()[0];   
return get(outside5_13413, NM(860), SITE(11420));
}
// function 33609
static Sleeper g1210(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13521 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t18702 = S37_13521; ({ const Value t18703[] = {Value(6.0)}; invoke(t18702, NM(856), SITE(12091), t18703, uint32_t(1)); }); })});
if (truthy(get(get(S37_13521, NM(873), SITE(12092)), NM(419), SITE(12093)))) {
(void)({ const Value t18704 = get(get(S37_13521, NM(873), SITE(12094)), NM(419), SITE(12095)); ({ const Value t18705[] = {Value(9.0)}; invoke(t18704, NM(954), SITE(12096), t18705, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18706[] = {S37_13521, Value(2.0)}; call(G.panic_6057, undefined, t18706, uint32_t(2)); })});
co_return undefined;
}
Value w1210(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1210(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33709
static Sleeper g1222(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13541 = c.fn->held_()[0]; const Value i_13553 = c.fn->held_()[1]; const Value m3_13552 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18896 = S37_13541; ({ const Value t18897[] = {Value((num(i_13553) * 0.15))}; invoke(t18896, NM(856), SITE(12242), t18897, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18898 = m3_13552; ({ const Value t18899[] = {add(element(get(S37_13541, NM(322), SITE(12243)), 1.0), Value(3.0)), get(m3_13552, NM(108), SITE(12244)), made(SHAPE(181), {Value(4.4)})}; invoke(t18898, NM(918), SITE(12245), t18899, uint32_t(3)); }); })});
(void)({ const bool t18900 = true; set(m3_13552, NM(928), Value(t18900), SITE(12246)); t18900; });
co_return undefined;
}
Value w1222(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1222(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33783
Value w1233(const Call& c) { (void)c;     Value q2_13573 = c[0]; Value i_13574 = c[1]; 
return Value(({ const double t19084 = (truthy(i_13574) ? (-1.0) : 1.0); set(q2_13573, NM(114), Value(t19084), SITE(12366)); t19084; }));
}
// function 33813
Value w1240(const Call& c) { (void)c;     Value a2_13586 = c[0]; 
return ({ const Value t19128 = TX(790); set(a2_13586, NM(113), t19128, SITE(12393)); t19128; });
}
// function 34341
static Sleeper g1302(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13757 = c.fn->held_()[0]; const Value o_13761 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20176 = S37_13757; ({ const Value t20177[] = {Value(9.0)}; invoke(t20176, NM(856), SITE(13039), t20177, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20178 = o_13761; ({ const Value t20179[] = {Value((num(get(S37_13757, NM(7), SITE(13040))) - 1.2)), get(S37_13757, NM(108), SITE(13041))}; invoke(t20178, NM(918), SITE(13042), t20179, uint32_t(2)); }); })});
(void)({ const double t20180 = 1.0; set(o_13761, NM(114), Value(t20180), SITE(13043)); t20180; });
(void)(co_await Each{({ const Value t20181 = o_13761; ({ const Value t20182[] = {TX(762), Value(5.0)}; invoke(t20181, NM(922), SITE(13044), t20182, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20183 = o_13761; ({ const Value t20184[] = {TX(816), Value(2.0)}; invoke(t20183, NM(922), SITE(13045), t20184, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20185 = o_13761; ({ const Value t20186[] = {Value((-1.0))}; invoke(t20185, NM(924), SITE(13046), t20186, uint32_t(1)); }); })});
co_return undefined;
}
Value w1302(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1302(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34771
static Sleeper g1342(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13905 = c[0]; 
Value a2_13906 = ({ const Value t21054 = S37_13905; ({ const Value t21055[] = {({ const Value t21056 = S37_13905; ({ const Value t21057[] = {TX(672), TX(886), TX(679), TX(718)}; invoke(t21056, NM(919), SITE(13612), t21057, uint32_t(4)); }); }), ({ const Value t21058 = S37_13905; ({ const Value t21059[] = {TX(12), TX(9)}; invoke(t21058, NM(919), SITE(13613), t21059, uint32_t(2)); }); })}; invoke(t21054, NM(920), SITE(13614), t21055, uint32_t(2)); }); }); Value k_13907 = (truthy(({ const Value t21062 = S37_13905; ({ const Value t21063[] = {Value(0.4)}; invoke(t21062, NM(221), SITE(13616), t21063, uint32_t(1)); }); })) ? ({ const Value t21060 = S37_13905; ({ const Value t21061[] = {TX(944), TX(12)}; invoke(t21060, NM(920), SITE(13615), t21061, uint32_t(2)); }); }) : null);
(void)({ const Value t21064 = ({ 0.0; undefined; }); set(a2_13906, NM(57), t21064, SITE(13617)); t21064; });
if (truthy(k_13907)) {
{
(void)({ const Value t21065 = ({ 0.0; undefined; }); set(k_13907, NM(57), t21065, SITE(13618)); t21065; });
(void)({ const Value t21066 = S37_13905; ({ const Value t21067[] = {({ const Value t21068 = k_13907; ({ const Value t21069[] = {add(get(G.WC_1083, NM(96), SITE(13619)), Value(2.2)), Value(23.9), G.slow2_1119}; invoke(t21068, NM(918), SITE(13620), t21069, uint32_t(3)); }); })}; invoke(t21066, NM(317), SITE(13621), t21067, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t21070 = a2_13906; ({ const Value t21071[] = {add(get(G.WC_1083, NM(96), SITE(13622)), Value(1.25)), Value(24.2), G.slow2_1119}; invoke(t21070, NM(918), SITE(13623), t21071, uint32_t(3)); }); })});
(void)({ const double t21072 = (-1.0); set(a2_13906, NM(114), Value(t21072), SITE(13624)); t21072; });
(void)(co_await Each{({ const Value t21073 = a2_13906; ({ const Value t21074[] = {TX(180), Value(2.0)}; invoke(t21073, NM(922), SITE(13625), t21074, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21075 = a2_13906; ({ const Value t21076[] = {TX(919), ({ const Value t21077 = S37_13905; ({ const Value t21078[] = {Value(6.0), Value(10.0)}; invoke(t21077, NM(115), SITE(13626), t21078, uint32_t(2)); }); })}; invoke(t21075, NM(922), SITE(13627), t21076, uint32_t(2)); }); })});
(void)({ const Value t21079 = S37_13905; ({ const Value t21080[] = {TX(1130), Value((-22.0)), a2_13906}; invoke(t21079, NM(902), SITE(13628), t21080, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21081 = a2_13906; ({ const Value t21082[] = {TX(816), Value(1.4)}; invoke(t21081, NM(922), SITE(13629), t21082, uint32_t(2)); }); })});
if (truthy(k_13907)) {
{
(void)(co_await Each{({ const Value t21083 = k_13907; ({ const Value t21084[] = {add(get(G.WC_1083, NM(96), SITE(13630)), Value(1.6)), Value(24.1), G.slow2_1119}; invoke(t21083, NM(918), SITE(13631), t21084, uint32_t(3)); }); })});
(void)({ const double t21085 = (-1.0); set(k_13907, NM(114), Value(t21085), SITE(13632)); t21085; });
(void)(co_await Each{({ const Value t21086 = S37_13905; ({ const Value t21087[] = {({ const Value t21088 = a2_13906; ({ const Value t21089[] = {TX(788), Value(5.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21088, NM(922), SITE(13633), t21089, uint32_t(3)); }); }), ({ const Value t21090 = k_13907; ({ const Value t21091[] = {TX(60), Value(5.0)}; invoke(t21090, NM(922), SITE(13634), t21091, uint32_t(2)); }); })}; invoke(t21086, NM(270), SITE(13635), t21087, uint32_t(2)); }); })});
(void)({ const Value t21092 = S37_13905; ({ const Value t21093[] = {TX(1130), Value((-22.0)), k_13907}; invoke(t21092, NM(902), SITE(13636), t21093, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21094 = k_13907; ({ const Value t21095[] = {TX(950), Value(1.4)}; invoke(t21094, NM(922), SITE(13637), t21095, uint32_t(2)); }); })});
(void)({ const Value t21096 = S37_13905; ({ const Value t21097[] = {({ const Value t21098 = k_13907; ({ const Value t21099[] = {Value(1.0), G.slow2_1119}; invoke(t21098, NM(924), SITE(13638), t21099, uint32_t(2)); }); })}; invoke(t21096, NM(317), SITE(13639), t21097, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t21100 = a2_13906; ({ const Value t21101[] = {Value(1.0), G.slow2_1119}; invoke(t21100, NM(924), SITE(13640), t21101, uint32_t(2)); }); })});
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34801
static Sleeper g1348(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13918 = c[0]; 
Value a2_13919 = ({ const Value t21134 = S37_13918; ({ const Value t21135[] = {({ const Value t21136 = S37_13918; ({ const Value t21137[] = {TX(721), TX(39), TX(672), TX(944)}; invoke(t21136, NM(919), SITE(13656), t21137, uint32_t(4)); }); }), TX(12)}; invoke(t21134, NM(920), SITE(13657), t21135, uint32_t(2)); }); }); Value b_13920 = ({ const Value t21138 = S37_13918; ({ const Value t21139[] = {({ const Value t21140 = S37_13918; ({ const Value t21141[] = {TX(886), TX(672)}; invoke(t21140, NM(919), SITE(13658), t21141, uint32_t(2)); }); }), TX(12)}; invoke(t21138, NM(920), SITE(13659), t21139, uint32_t(2)); }); });
(void)({ const Value t21143 = ({ const Value t21142 = ({ 0.0; undefined; }); set(b_13920, NM(57), t21142, SITE(13660)); t21142; }); set(a2_13919, NM(57), t21143, SITE(13661)); t21143; });
(void)({ const Value t21144 = b_13920; const Value t21146 = get(t21144, NM(7), SITE(13662)); const double t21147 = (num(t21146) - 1.0); set(t21144, NM(7), Value(t21147), SITE(13663)); t21147; });
(void)({ const Value t21148 = S37_13918; ({ const Value t21149[] = {({ const Value t21150 = b_13920; ({ const Value t21151[] = {Value((G.SCOPE_1087 + 1.7)), Value(26.8), G.slow2_1119}; invoke(t21150, NM(918), SITE(13664), t21151, uint32_t(3)); }); })}; invoke(t21148, NM(317), SITE(13665), t21149, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21152 = a2_13919; ({ const Value t21153[] = {Value((G.SCOPE_1087 - 0.55)), Value(27.35), G.slow2_1119}; invoke(t21152, NM(918), SITE(13666), t21153, uint32_t(3)); }); })});
(void)({ const double t21154 = 1.0; set(a2_13919, NM(114), Value(t21154), SITE(13667)); t21154; });
(void)(co_await Each{({ const Value t21155 = a2_13919; ({ const Value t21156[] = {TX(960), ({ const Value t21157 = S37_13918; ({ const Value t21158[] = {Value(9.0), Value(16.0)}; invoke(t21157, NM(115), SITE(13668), t21158, uint32_t(2)); }); })}; invoke(t21155, NM(922), SITE(13669), t21156, uint32_t(2)); }); })});
(void)({ const double t21159 = (-1.0); set(b_13920, NM(114), Value(t21159), SITE(13670)); t21159; });
(void)(co_await Each{({ const Value t21160 = S37_13918; ({ const Value t21161[] = {({ const Value t21162 = a2_13919; ({ const Value t21163[] = {TX(470), Value(2.6)}; invoke(t21162, NM(922), SITE(13671), t21163, uint32_t(2)); }); }), ({ const Value t21164 = b_13920; ({ const Value t21165[] = {TX(682), Value(2.6)}; invoke(t21164, NM(922), SITE(13672), t21165, uint32_t(2)); }); })}; invoke(t21160, NM(270), SITE(13673), t21161, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21166 = a2_13919; ({ const Value t21167[] = {Value((G.SCOPE_1087 + 0.9)), Value(26.4), G.slow2_1119}; invoke(t21166, NM(918), SITE(13674), t21167, uint32_t(3)); }); })});
(void)({ const Value t21168 = S37_13918; ({ const Value t21169[] = {({ const Value t21170 = a2_13919; ({ const Value t21171[] = {Value((G.SCOPE_1087 + 2.2)), Value(26.6), G.slow2_1119}; invoke(t21170, NM(918), SITE(13675), t21171, uint32_t(3)); }); })}; invoke(t21168, NM(317), SITE(13676), t21169, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21172 = b_13920; ({ const Value t21173[] = {Value((G.SCOPE_1087 - 0.55)), Value(27.3), G.slow2_1119}; invoke(t21172, NM(918), SITE(13677), t21173, uint32_t(3)); }); })});
(void)({ const double t21174 = 1.0; set(b_13920, NM(114), Value(t21174), SITE(13678)); t21174; });
(void)({ const double t21175 = 1.0; set(a2_13919, NM(114), Value(t21175), SITE(13679)); t21175; });
(void)(co_await Each{({ const Value t21176 = S37_13918; ({ const Value t21177[] = {({ const Value t21178 = b_13920; ({ const Value t21179[] = {TX(960), ({ const Value t21180 = S37_13918; ({ const Value t21181[] = {Value(7.0), Value(12.0)}; invoke(t21180, NM(115), SITE(13680), t21181, uint32_t(2)); }); })}; invoke(t21178, NM(922), SITE(13681), t21179, uint32_t(2)); }); }), ({ const Value t21182 = a2_13919; ({ const Value t21183[] = {TX(60), Value(8.0)}; invoke(t21182, NM(922), SITE(13682), t21183, uint32_t(2)); }); })}; invoke(t21176, NM(270), SITE(13683), t21177, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21184 = S37_13918; ({ const Value t21185[] = {({ const Value t21186 = a2_13919; ({ const Value t21187[] = {Value((G.SCOPE_1087 + 4.8)), Value(26.4), G.slow2_1119}; invoke(t21186, NM(918), SITE(13684), t21187, uint32_t(3)); }); }), ({ const Value t21188 = b_13920; ({ const Value t21189[] = {Value((G.SCOPE_1087 + 3.9)), Value(26.5), G.slow2_1119}; invoke(t21188, NM(918), SITE(13685), t21189, uint32_t(3)); }); })}; invoke(t21184, NM(270), SITE(13686), t21185, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21190[] = {S37_13918, a2_13919, b_13920, ({ const Value t21191 = S37_13918; ({ const Value t21192[] = {Value(8.0), Value(14.0)}; invoke(t21191, NM(115), SITE(13687), t21192, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t21190, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21193 = S37_13918; ({ const Value t21194[] = {({ const Value t21195 = a2_13919; ({ const Value t21196[] = {TX(682), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21195, NM(922), SITE(13688), t21196, uint32_t(3)); }); }), ({ const Value t21197 = b_13920; ({ const Value t21198[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21197, NM(922), SITE(13689), t21198, uint32_t(3)); }); })}; invoke(t21193, NM(270), SITE(13690), t21194, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21199 = S37_13918; ({ const Value t21200[] = {({ const Value t21201 = a2_13919; ({ const Value t21202[] = {Value(1.0), G.slow2_1119}; invoke(t21201, NM(924), SITE(13691), t21202, uint32_t(2)); }); }), ({ const Value t21203 = b_13920; ({ const Value t21204[] = {Value(1.0), G.slow2_1119}; invoke(t21203, NM(924), SITE(13692), t21204, uint32_t(2)); }); })}; invoke(t21199, NM(270), SITE(13693), t21200, uint32_t(2)); }); })});
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34824
Value w1350(const Call& c) { (void)c;     Value a2_13923 = c[0]; 
return ({ const Value t21242 = ({ 0.0; undefined; }); set(a2_13923, NM(57), t21242, SITE(13716)); t21242; });
}
// function 36650
Value w1441(const Call& c) { (void)c;     Value a2_14208 = c[0]; 
return ({ const Value t22971 = a2_14208; ({ const Value t22972[] = {TX(682), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22971, NM(922), SITE(14854), t22972, uint32_t(3)); }); });
}
// function 39525
Value w1511(const Call& c) { (void)c;   const Value C5_14498 = c.fn->held_()[0]; const Value c2_14489 = c.fn->held_()[1]; const Value q2_14495 = c.fn->held_()[2]; const Value o_14494 = c.fn->held_()[3];   
(void)({ const Value t23960 = get(C5_14498, NM(276), SITE(15693)); set(c2_14489, NM(158), t23960, SITE(15694)); t23960; });
(void)f1502((truthy(get(q2_14495, NM(344), SITE(15695))) ? 0.05 : 0.12), q2_14495, o_14494, c2_14489);
return undefined;
}
// pane9 45029
Value f1659(Value q2_15735, Value P14_15574, Value lv_15570, double W8_15582, Value ctx_15557, Value d_15564, Value o_15562, Value tone3_15575, Value base10_15585, double fin2_15572, Value p_15565, Value a2_15563, Value rgb10_15595, double fin_15571, Value edge5_15590, Value grey_15596, Value ink_15576, double u_15583, Value i_15558) { Globals& G = *now_; 
if (!truthy(P14_15574)) {
return ({ Value t26473 = G.GLASS2_1287; double t26474 = (truthy(lv_15570) ? (W8_15582 * 0.75) : (W8_15582 * 0.8)); f1636(q2_15735, t26473, Value(t26474), Value((truthy(lv_15570) ? 0.8 : 0.75)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
}
if (!truthy(q2_15735)) {
return undefined;
}
Value g_15736 = ({ const Value t26475 = ctx_15557; ({ const Value t26476[] = {Value(0.0), get(d_15564, NM(428), SITE(17490)), Value(0.0), Value((num(get(d_15564, NM(428), SITE(17491))) * 0.5))}; invoke(t26475, NM(265), SITE(17492), t26476, uint32_t(4)); }); });
for (Walk t26477((truthy(get(o_15562, NM(1034), SITE(17493))) ? listed({listed({Value(0.0), TX(1508)}), listed({Value(0.22), TX(1509)}), listed({Value(0.42), TX(1510)}), listed({Value(0.5), TX(1511)}), listed({Value(0.62), TX(1512)}), listed({Value(1.0), TX(1513)})}) : listed({listed({Value(0.0), TX(1514)}), listed({Value(0.4), TX(1515)}), listed({Value(1.0), TX(1516)})}))); t26477.next();) { const Value t26478 = listOf(t26477.now()); Value t_15737 = element(t26478, 0.0); Value h4_15738 = element(t26478, 1.0);
(void)({ const Value t26479 = g_15736; ({ const Value t26480[] = {t_15737, ({ const Value t26481[] = {h4_15738}; call(tone3_15575, undefined, t26481, uint32_t(1)); })}; invoke(t26479, NM(43), SITE(17494), t26480, uint32_t(2)); }); });
}
(void)({ const Value t26482 = base10_15585; set(ctx_15557, NM(45), t26482, SITE(17495)); t26482; });
(void)({ const Value t26483 = g_15736; set(ctx_15557, NM(25), t26483, SITE(17496)); t26483; });
(void)({ const Value t26484 = ctx_15557; ({ const Value t26485[] = {q2_15735}; invoke(t26484, NM(161), SITE(17497), t26485, uint32_t(1)); }); });
if (equal(lv_15570, Value(2.0))) {
{
(void)({ const Value t26486 = ctx_15557; invoke(t26486, NM(31), SITE(17498), nullptr, uint32_t(0)); });
(void)({ const Value t26487 = ctx_15557; ({ const Value t26488[] = {q2_15735}; invoke(t26487, NM(290), SITE(17499), t26488, uint32_t(1)); }); });
(void)({ const Value t26489 = ctx_15557; invoke(t26489, NM(31), SITE(17500), nullptr, uint32_t(0)); });
(void)({ const Value t26490 = ctx_15557; ({ const Value t26491[] = {Value(0.0), Value((-0.8))}; invoke(t26490, NM(180), SITE(17501), t26491, uint32_t(2)); }); });
(void)({ const Value t26492 = TX(1517); set(ctx_15557, NM(158), t26492, SITE(17502)); t26492; });
(void)({ const double t26493 = (num(base10_15585) * fin2_15572); set(ctx_15557, NM(45), Value(t26493), SITE(17503)); t26493; });
(void)({ const double t26494 = 4.2; set(ctx_15557, NM(162), Value(t26494), SITE(17504)); t26494; });
(void)({ const Value t26495 = ctx_15557; ({ const Value t26496[] = {q2_15735}; invoke(t26495, NM(163), SITE(17505), t26496, uint32_t(1)); }); });
(void)({ const Value t26497 = ctx_15557; invoke(t26497, NM(38), SITE(17506), nullptr, uint32_t(0)); });
if (truthy(get(p_15565, NM(431), SITE(17507)))) {
{
(void)({ const Value t26498 = TX(1518); set(ctx_15557, NM(25), t26498, SITE(17508)); t26498; });
(void)({ const Value t26499 = ctx_15557; ({ const Value t26500[] = {get(p_15565, NM(431), SITE(17509))}; invoke(t26499, NM(161), SITE(17510), t26500, uint32_t(1)); }); });
(void)f1635(Value(0.6), Value((0.22 * fin2_15572)), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26502 = ({ const Value t26501[] = {TX(1519)}; call(tone3_15575, undefined, t26501, uint32_t(1)); }); set(ctx_15557, NM(158), t26502, SITE(17511)); t26502; });
(void)({ const Value t26503 = ctx_15557; ({ const Value t26504[] = {get(p_15565, NM(431), SITE(17512))}; invoke(t26503, NM(163), SITE(17513), t26504, uint32_t(1)); }); });
}
}
(void)f1656(fin2_15572, o_15562, a2_15563, i_15558, d_15564, tone3_15575, grey_15596, base10_15585, ctx_15557, W8_15582, u_15583);
Value H6_15739 = get(d_15564, NM(428), SITE(17514)); double m3_15740 = (num(get(a2_15563, NM(1114), SITE(17515))) * 50.0);
(void)({ const Value t26505 = (truthy(P14_15574) ? glue({TX(85), rgb10_15595, TX(1), Value((truthy(get(o_15562, NM(1034), SITE(17516))) ? 0.09 : 0.035)), TX(21)}) : TX(1520)); set(ctx_15557, NM(25), t26505, SITE(17517)); t26505; });
(void)({ const double t26506 = (num(base10_15585) * fin2_15572); set(ctx_15557, NM(45), Value(t26506), SITE(17518)); t26506; });
(void)({ const Value t26507 = ctx_15557; invoke(t26507, NM(159), SITE(17519), nullptr, uint32_t(0)); });
for (Walk t26508(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t26508.next();) { const Value t26509 = listOf(t26508.now()); Value e_15741 = element(t26509, 0.0); Value w_15742 = element(t26509, 1.0);
{
(void)({ const Value t26510 = ctx_15557; ({ const Value t26511[] = {add(Value(m3_15740), e_15741), Value((num(H6_15739) * 0.4))}; invoke(t26510, NM(166), SITE(17520), t26511, uint32_t(2)); }); });
(void)({ const Value t26512 = ctx_15557; ({ const Value t26513[] = {({ Value t26514 = add(Value(m3_15740), e_15741); add(t26514, Value((num(H6_15739) * 0.42))); }), H6_15739}; invoke(t26512, NM(165), SITE(17521), t26513, uint32_t(2)); }); });
(void)({ const Value t26515 = ctx_15557; ({ const Value t26516[] = {add(({ Value t26517 = add(Value(m3_15740), e_15741); add(t26517, Value((num(H6_15739) * 0.42))); }), w_15742), H6_15739}; invoke(t26515, NM(165), SITE(17522), t26516, uint32_t(2)); }); });
(void)({ const Value t26518 = ctx_15557; ({ const Value t26519[] = {add(add(Value(m3_15740), e_15741), w_15742), Value((num(H6_15739) * 0.4))}; invoke(t26518, NM(165), SITE(17523), t26519, uint32_t(2)); }); });
(void)({ const Value t26520 = ctx_15557; invoke(t26520, NM(164), SITE(17524), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26521 = ctx_15557; invoke(t26521, NM(161), SITE(17525), nullptr, uint32_t(0)); });
(void)({ const Value t26522 = ctx_15557; invoke(t26522, NM(38), SITE(17526), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t26523 = lv_15570; !truthy(t26523) ? t26523 : get(o_15562, NM(1102), SITE(17527)); }))) {
{
(void)({ const Value t26524 = ctx_15557; invoke(t26524, NM(31), SITE(17528), nullptr, uint32_t(0)); });
(void)({ const Value t26525 = ctx_15557; ({ const Value t26526[] = {q2_15735}; invoke(t26525, NM(290), SITE(17529), t26526, uint32_t(1)); }); });
(void)f1656(fin_15571, o_15562, a2_15563, i_15558, d_15564, tone3_15575, grey_15596, base10_15585, ctx_15557, W8_15582, u_15583);
(void)({ const Value t26527 = ctx_15557; invoke(t26527, NM(38), SITE(17530), nullptr, uint32_t(0)); });
}
}
}
(void)({ double t26528 = (truthy(lv_15570) ? (W8_15582 * 0.75) : (W8_15582 * 0.8)); f1635(Value(t26528), Value((truthy(lv_15570) ? 0.8 : 0.75)), u_15583, ctx_15557, base10_15585); });
(void)({ const Value t26529 = (truthy(get(o_15562, NM(1034), SITE(17531))) ? TX(1521) : edge5_15590); set(ctx_15557, NM(158), t26529, SITE(17532)); t26529; });
(void)({ const Value t26530 = ctx_15557; ({ const Value t26531[] = {q2_15735}; invoke(t26530, NM(163), SITE(17533), t26531, uint32_t(1)); }); });
return undefined;
}
// grade 45222
Value f1667(double r0_15775, double r12_15776, Value L3_15777, Value ctx_15557, Value tone3_15575) { 
Value g_15778 = ({ const Value t26731 = ctx_15557; ({ const Value t26732[] = {Value(0.0), Value(0.0), Value(r0_15775), Value(0.0), Value(0.0), Value(r12_15776)}; invoke(t26731, NM(42), SITE(17709), t26732, uint32_t(6)); }); });
for (Walk t26733(L3_15777); t26733.next();) { const Value t26734 = listOf(t26733.now()); Value t_15779 = element(t26734, 0.0); Value h4_15780 = element(t26734, 1.0);
(void)({ const Value t26735 = g_15778; ({ const Value t26736[] = {t_15779, ({ const Value t26737[] = {h4_15780}; call(tone3_15575, undefined, t26737, uint32_t(1)); })}; invoke(t26735, NM(43), SITE(17710), t26736, uint32_t(2)); }); });
}
return g_15778;
}
// function 45510
Value w1676(const Call& c) { (void)c;   const Value g_15852 = c.fn->held_()[0]; const Value S37_15850 = c.fn->held_()[1]; const Value tone3_15575 = c.fn->held_()[2];  Value h4_15853 = c[0]; Value n3_15854 = c[1]; 
return ({ const Value t27096 = g_15852; ({ const Value t27097[] = {Value((num(n3_15854) / (num(lengthOf(S37_15850, SITE(17959))) - 1.0))), ({ const Value t27098[] = {h4_15853}; call(tone3_15575, undefined, t27098, uint32_t(1)); })}; invoke(t27096, NM(43), SITE(17960), t27097, uint32_t(2)); }); });
}
// Y02 52312
Value f1790(Value X_17163, Value PY_17131, Value world_17132, Value z_17136) { 
return ({ const Value t29895[] = {({ const Value t29896 = world_17132; ({ const Value t29897[] = {X_17163}; invoke(t29896, NM(40), SITE(19432), t29897, uint32_t(1)); }); }), z_17136}; call(PY_17131, undefined, t29895, uint32_t(2)); });
}
// shape11 52343
Value f1800(Value l_17184, Value c2_17126) { 
return ({ const Value t29929 = l_17184; ({ const Value t29930[] = {Value(function(w1801, "", 2, {c2_17126}, 2))}; invoke(t29929, NM(21), SITE(19440), t29930, uint32_t(1)); }); });
}
// e1 53078
Value f1862(Value X_17680, Value world_17655, Value noise3_17664, Value sd_17668, Value calm2_17674) { Globals& G = *now_; 
return ({ Value t30609 = ({ Value t30607 = add(({ const Value t30603[] = {({ const Value t30604 = world_17655; ({ const Value t30605[] = {X_17680}; invoke(t30604, NM(116), SITE(19907), t30605, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t30603, uint32_t(1)); }), Value(0.3)); add(t30607, Value((0.6 * num(({ const Value t30606[] = {sd_17668, Value(1743.0), Value((num(X_17680) / 8.0))}; call(noise3_17664, undefined, t30606, uint32_t(3)); }))))); }); add(t30609, Value(((0.3 * num(({ const Value t30608[] = {sd_17668, Value(1744.0), Value((num(X_17680) / 2.1))}; call(noise3_17664, undefined, t30608, uint32_t(3)); }))) * num(calm2_17674)))); });
}
Value w1862(const Call& c) { (void)c; const Value world_17655 = c.fn->held_()[0]; const Value noise3_17664 = c.fn->held_()[1]; const Value sd_17668 = c.fn->held_()[2]; const Value calm2_17674 = c.fn->held_()[3]; return Value(f1862(c[0], world_17655, noise3_17664, sd_17668, calm2_17674)); }
// function 53213
Value w1887(const Call& c) { (void)c;     Value q2_17822 = c[0]; 
return Value(less(get(q2_17822, NM(187), SITE(20030)), Value(0.3), 1));
}
// clouds2 55262
Value f1975(Value world_18569, Box* view10_18605, Box* c2_18567, Box* L3_18624, Value box10_18568, Box* right_18602, Box* w_18572, Box* yh_18600, Box* f3_18588, Box* dz_18580, Box* s2_18590, Value st4_18570, Box* time_18582, Box* here__18622, Box* sky2_18606, Box* sunX_18609, Box* sunEl_18607, Box* carX_18598, Box* here3_18595, Box* k_18587, Box* PX_18603, Box* PY_18604, Box* H0_18597) { Globals& G = *now_; 
if (!truthy(get(get(world_18569, NM(78), SITE(21649)), NM(848), SITE(21650)))) {
{
(void)f1725(made(SHAPE(379), {view10_18605->v, c2_18567->v, G.css2_1625, G.mixc2_1626, L3_18624->v, box10_18568, right_18602->v, w_18572->v, yh_18600->v, f3_18588->v, dz_18580->v, s2_18590->v, st4_18570, time_18582->v, here__18622->v, world_18569, sky2_18606->v, sunX_18609->v, sunEl_18607->v, carX_18598->v}));
return undefined;
}
}
Value deg_18833 = Value(function(w1976, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0)}, 2)); Value tan_18834 = Value(function(w1977, "tan", 1, {box10_18568, Value(reinterpret_cast<uint64_t>(w_18572), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0)}, 2));
if (less(get(L3_18624->v, NM(428), SITE(21651)), Value(0.02), 1)) {
(void)f1981(deg_18833, tan_18834, time_18582, st4_18570, k_18587, dz_18580, f3_18588, s2_18590, carX_18598, box10_18568, right_18602, world_18569, L3_18624, PX_18603, yh_18600, c2_18567, here3_18595);
}
if (less(get(here3_18595->v, NM(186), SITE(21652)), Value(0.004), 0)) {
return undefined;
}
double below2_18835 = (1.0 - num(({ const Value t33433[] = {sunEl_18607->v, Value(1.0), Value(7.0)}; call(G.ease_223, undefined, t33433, uint32_t(3)); })));
for (Walk t33434(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t33434.next();) { const Value t33435 = listOf(t33434.now()); Value z_18838 = element(t33435, 0.0); Value alt_18839 = element(t33435, 1.0); Value lay4_18840 = element(t33435, 2.0);
{
double gap3_18841 = (truthy(lay4_18840) ? 5200.0 : 3100.0); double drift_18842 = ({ double t33436 = (num(time_18582->v) * 6.0); (t33436 + (num(get(st4_18570, NM(122), SITE(21653))) * 9000.0)); }); double more7_18843 = (2.0 + std::ceil(((({ double t33437 = (((truthy(lay4_18840) ? 105.0 : 180.0) * num(k_18587->v)) / 6.0); (t33437 * num(add(z_18838, dz_18580->v))); }) / num(f3_18588->v)) / gap3_18841))); double a2_18844 = (std::floor((({ Value t33439 = add(s2_18590->v, Value(drift_18842)); (num(t33439) - (({ double t33438 = (num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(21654)))); (t33438 * num(add(z_18838, dz_18580->v))); }) / num(f3_18588->v))); }) / gap3_18841)) - more7_18843); double b_18845 = (std::ceil((num(({ Value t33441 = add(s2_18590->v, Value(drift_18842)); add(t33441, Value((({ double t33440 = (num(right_18602->v) - num(carX_18598->v)); (t33440 * num(add(z_18838, dz_18580->v))); }) / num(f3_18588->v)))); })) / gap3_18841)) + more7_18843);
{ Box* i_18846 = box(Value(a2_18844));
for (bool t33442 = false;; t33442 = true) { if (t33442) { i_18846 = box(i_18846->v); (i_18846->v = Value((num(i_18846->v) + 1.0)));
 } if (!less(i_18846->v, Value(b_18845), 2)) break;
{
Value r_18847 = ({ const Value t33443[] = {get(world_18569, NM(106), SITE(21655)), add(Value(900.0), lay4_18840), i_18846->v}; call(G.hash_224, undefined, t33443, uint32_t(3)); }); Value come_18848 = ({ const Value t33444[] = {Value(((((num(get(here3_18595->v, NM(186), SITE(21656))) * 1.05) + 0.045) - num(r_18847)) / 0.09))}; call(G.clamp4_220, undefined, t33444, uint32_t(1)); });
if (less(come_18848, Value(0.0), 2)) {
continue;
}
Value X_18849 = f2216(Value((({ double t33446 = (num(i_18846->v) * gap3_18841); (t33446 + ((num(({ const Value t33445[] = {get(world_18569, NM(106), SITE(21657)), add(Value(902.0), lay4_18840), i_18846->v}; call(G.hash_224, undefined, t33445, uint32_t(3)); })) * gap3_18841) * 0.8)); }) - drift_18842)), z_18838, carX_18598, s2_18590, f3_18588, dz_18580); double Y2_18850 = f2217(add(H0_18597->v, Value((num(alt_18839) * (0.75 + (0.8 * num(({ const Value t33447[] = {get(world_18569, NM(106), SITE(21658)), add(Value(904.0), lay4_18840), i_18846->v}; call(G.hash_224, undefined, t33447, uint32_t(3)); }))))))), z_18838, yh_18600, H0_18597, f3_18588, dz_18580); double W8_18851 = ((({ double t33449 = (truthy(lay4_18840) ? 70.0 : 120.0); (t33449 * num(add(Value(0.5), ({ const Value t33448[] = {get(world_18569, NM(106), SITE(21659)), Value(906.0), i_18846->v}; call(G.hash_224, undefined, t33448, uint32_t(3)); })))); }) * num(k_18587->v)) / 6.0); double q2_18852 = ({ double t33452 = ((({ double t33451 = (truthy(lay4_18840) ? 2.2 : 6.0); (t33451 * num(add(Value(0.5), ({ const Value t33450[] = {get(world_18569, NM(106), SITE(21660)), Value(908.0), i_18846->v}; call(G.hash_224, undefined, t33450, uint32_t(3)); })))); }) * num(k_18587->v)) / 6.0); Jmax(t33452, (truthy(lay4_18840) ? (0.036 * W8_18851) : 0.0)); });
if ((({ Value t33453 = add(X_18849, Value(W8_18851)); less(t33453, Value((num(get(box10_18568, NM(7), SITE(21661))) - 5.0)), 0); }) || ({ double t33454 = (num(X_18849) - W8_18851); less(Value(t33454), add(right_18602->v, Value(5.0)), 1); }))) {
continue;
}
double nn_18854 = ({ double t33457 = (truthy(lay4_18840) ? 4.0 : (6.0 + double(i32((num(f1978(1.0, world_18569, i_18846)) * 4.0)) | i32(0.0)))); (t33457 + Jround(({ double t33456 = (truthy(lay4_18840) ? 6.0 : 4.0); (t33456 * num(({ const Value t33455[] = {Value(((2.0 * W8_18851) / num(w_18572->v))), Value(0.5), Value(2.0)}; call(G.ease_223, undefined, t33455, uint32_t(3)); }))); }))); }); Value P15_18855 = Value(array()); Value edge__18856 = listed({Value(0.0)});
Value sum5_18857 = Value(0.0);
{ double j_18869 = 0.0;
for (; (j_18869 < nn_18854); (j_18869 = (j_18869 + 1.0))) {
{
(void)(sum5_18857 = ({ Value t33459 = sum5_18857; add(t33459, add(Value(0.35), f1978((10.0 + j_18869), world_18569, i_18846))); }));
(void)({ const Value t33460 = edge__18856; ({ const Value t33461[] = {sum5_18857}; invoke(t33460, NM(2), SITE(21662), t33461, uint32_t(1)); }); });
}
} }
{ double j_18870 = 0.0;
for (; (j_18870 <= nn_18854); (j_18870 = (j_18870 + 1.0))) {
(void)({ const Value t33463 = P15_18855; ({ const Value t33464[] = {Value(({ double t33466 = (num(X_18849) - W8_18851); (t33466 + ({ double t33465 = ((2.0 * W8_18851) * num(element(edge__18856, j_18870))); (t33465 / num(sum5_18857)); })); }))}; invoke(t33463, NM(2), SITE(21663), t33464, uint32_t(1)); }); });
} }

const Value t33470 = listOf(({ const Value t33467 = L3_18624->v; ({ const Value t33468[] = {Value(f1977(({ const Value t33469[] = {X_18849, get(box10_18568, NM(7), SITE(21664)), right_18602->v}; call(G.clamp4_220, undefined, t33469, uint32_t(3)); }), box10_18568, w_18572, f3_18588)), Value(f1976(Value(Y2_18850), yh_18600, f3_18588)), lay4_18840}; invoke(t33467, NM(186), SITE(21665), t33468, uint32_t(3)); }); })); Value body3_18859 = element(t33470, 0.0); Value rim4_18860 = element(t33470, 1.0); Value sky3_18861 = ({ const Value t33471 = L3_18624->v; ({ const Value t33472[] = {Value(f1977(({ const Value t33473[] = {X_18849, get(box10_18568, NM(7), SITE(21666)), right_18602->v}; call(G.clamp4_220, undefined, t33473, uint32_t(3)); }), box10_18568, w_18572, f3_18588)), Value(f1976(Value(Y2_18850), yh_18600, f3_18588))}; invoke(t33471, NM(321), SITE(21667), t33472, uint32_t(2)); }); }); double full_18862 = ({ double t33480 = ({ double t33478 = ({ double t33475 = (({ double t33474 = (truthy(lay4_18840) ? 0.34 : 0.62); (t33474 * (0.5 + (0.5 * num(get(here3_18595->v, NM(186), SITE(21668)))))); }) * num(come_18848)); (t33475 * (1.0 - num(get(L3_18624->v, NM(1147), SITE(21669))))); }); (t33478 * (1.0 - num(({ const Value t33476[] = {({ const Value t33477 = get(here3_18595->v, NM(189), SITE(21670)); truthy(t33477) ? t33477 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t33476, uint32_t(3)); })))); }); (t33480 * num(({ const Value t33479[] = {get(here3_18595->v, NM(186), SITE(21671)), Value(0.0), Value(0.04)}; call(G.ease_223, undefined, t33479, uint32_t(3)); }))); });
(void)({ const Value t33481 = c2_18567->v; invoke(t33481, NM(159), SITE(21672), nullptr, uint32_t(0)); });
(void)f1979(1.0, 0.0, c2_18567, P15_18855, Y2_18850, nn_18854, q2_18852, world_18569, i_18846);
(void)({ const Value t33482 = c2_18567->v; ({ const Value t33483[] = {add(X_18849, Value((W8_18851 * 0.72))), Value((Y2_18850 + ((q2_18852 * 0.42) * num(f1978(5.0, world_18569, i_18846))))), add(X_18849, Value((W8_18851 * 0.3))), Value((Y2_18850 + (q2_18852 * ((0.62 * num(f1978(6.0, world_18569, i_18846))) - 0.12)))), add(X_18849, Value((W8_18851 * ((0.2 * num(f1978(7.0, world_18569, i_18846))) - 0.1)))), Value((Y2_18850 + ({ double t33484 = (q2_18852 * (truthy(lay4_18840) ? 0.9 : 0.34)); (t33484 * num(f1978(8.0, world_18569, i_18846))); })))}; invoke(t33482, NM(213), SITE(21673), t33483, uint32_t(6)); }); });
(void)({ const Value t33485 = c2_18567->v; ({ const Value t33486[] = {Value((num(X_18849) - (W8_18851 * 0.3))), Value((Y2_18850 + (q2_18852 * ((0.5 * num(f1978(9.0, world_18569, i_18846))) - 0.14)))), Value((num(X_18849) - (W8_18851 * 0.68))), Value((Y2_18850 + ((q2_18852 * 0.44) * num(f1978(70.0, world_18569, i_18846))))), element(P15_18855, 0.0), Value(Y2_18850)}; invoke(t33485, NM(213), SITE(21674), t33486, uint32_t(6)); }); });
double melt_18863 = ({ Value t33489 = ({ const Value t33487[] = {get(here3_18595->v, NM(186), SITE(21675)), Value(0.5), Value(0.85)}; call(G.ease_223, undefined, t33487, uint32_t(3)); }); Jmax(num(t33489), num(({ const Value t33488[] = {Value(((2.0 * W8_18851) / num(w_18572->v))), Value(0.22), Value(0.5)}; call(G.ease_223, undefined, t33488, uint32_t(3)); }))); });
if (truthy(lay4_18840)) {
{
Value col_18882 = ({ const Value t33490[] = {body3_18859, rim4_18860, ({ const Value t33491[] = {Value(0.5), Value(0.85), Value(below2_18835)}; call(G.mix3_221, undefined, t33491, uint32_t(3)); })}; call(G.mixc2_1626, undefined, t33490, uint32_t(3)); }); double A4_18883 = Jmin(0.9, (full_18862 * num(({ const Value t33492[] = {Value(1.0), Value(1.5), get(L3_18624->v, NM(619), SITE(21676))}; call(G.mix3_221, undefined, t33492, uint32_t(3)); }))));
if ((melt_18863 > 0.02)) {
{
Value g2_18884 = ({ const Value t33493 = c2_18567->v; ({ const Value t33494[] = {Value(0.0), Value((Y2_18850 - (q2_18852 * 1.1))), Value(0.0), Value((Y2_18850 + (q2_18852 * 0.1)))}; invoke(t33493, NM(265), SITE(21677), t33494, uint32_t(4)); }); });
(void)({ const Value t33495 = g2_18884; ({ const Value t33496[] = {Value(0.0), ({ const Value t33497[] = {col_18882, Value(A4_18883)}; call(G.css2_1625, undefined, t33497, uint32_t(2)); })}; invoke(t33495, NM(43), SITE(21678), t33496, uint32_t(2)); }); });
(void)({ const Value t33498 = g2_18884; ({ const Value t33499[] = {Value(0.35), ({ const Value t33500[] = {col_18882, Value(A4_18883)}; call(G.css2_1625, undefined, t33500, uint32_t(2)); })}; invoke(t33498, NM(43), SITE(21679), t33499, uint32_t(2)); }); });
(void)({ const Value t33501 = g2_18884; ({ const Value t33502[] = {Value(1.0), ({ const Value t33503[] = {col_18882, Value((A4_18883 * (1.0 - melt_18863)))}; call(G.css2_1625, undefined, t33503, uint32_t(2)); })}; invoke(t33501, NM(43), SITE(21680), t33502, uint32_t(2)); }); });
(void)({ const Value t33504 = g2_18884; set(c2_18567->v, NM(25), t33504, SITE(21681)); t33504; });
}
} else {
(void)({ Value t33507 = c2_18567->v; ({ const Value t33506 = ({ const Value t33505[] = {col_18882, Value(A4_18883)}; call(G.css2_1625, undefined, t33505, uint32_t(2)); }); set(t33507, NM(25), t33506, SITE(21682)); t33506; }); });
}
(void)({ const Value t33508 = c2_18567->v; invoke(t33508, NM(161), SITE(21683), nullptr, uint32_t(0)); });
continue;
}
}
double hide_18864 = (num(come_18848) * num(({ const Value t33509[] = {get(here3_18595->v, NM(186), SITE(21684)), Value(0.0), Value(0.04)}; call(G.ease_223, undefined, t33509, uint32_t(3)); }))); Value g_18865 = ({ const Value t33510 = c2_18567->v; ({ const Value t33511[] = {Value(0.0), Value((Y2_18850 - (q2_18852 * 1.25))), Value(0.0), Value((Y2_18850 + (q2_18852 * 0.3)))}; invoke(t33510, NM(265), SITE(21685), t33511, uint32_t(4)); }); });
Value w1_18867 = ({ const Value t33512[] = {Value(1.0), Value(1.35), get(L3_18624->v, NM(619), SITE(21686))}; call(G.mix3_221, undefined, t33512, uint32_t(3)); });
(void)f1980(0.0, ({ const Value t33513[] = {Value(0.9), Value(0.22), Value(below2_18835)}; call(G.mix3_221, undefined, t33513, uint32_t(3)); }), w1_18867, 0.96, g_18865, sky3_18861, body3_18859, rim4_18860, full_18862, hide_18864);
(void)({ Value t33515 = ({ const Value t33514[] = {Value(0.5), Value(0.08), Value(below2_18835)}; call(G.mix3_221, undefined, t33514, uint32_t(3)); }); f1980(0.5, t33515, Value((0.9 * num(w1_18867))), 0.95, g_18865, sky3_18861, body3_18859, rim4_18860, full_18862, hide_18864); });
(void)({ Value t33520 = ({ const Value t33516[] = {Value(0.3), Value(0.8), Value(below2_18835)}; call(G.mix3_221, undefined, t33516, uint32_t(3)); }); double t33521 = (0.8 * num(w1_18867)); f1980(0.82, t33520, Value(t33521), ({ Value t33519 = ({ const Value t33517[] = {Value(0.8), Value(0.95), Value(below2_18835)}; call(G.mix3_221, undefined, t33517, uint32_t(3)); }); (num(t33519) * num(({ const Value t33518[] = {Value(1.0), Value(0.45), Value(melt_18863)}; call(G.mix3_221, undefined, t33518, uint32_t(3)); }))); }), g_18865, sky3_18861, body3_18859, rim4_18860, full_18862, hide_18864); });
(void)({ Value t33524 = ({ const Value t33522[] = {Value(0.05), Value(1.0), Value(below2_18835)}; call(G.mix3_221, undefined, t33522, uint32_t(3)); }); double t33525 = (0.62 * num(w1_18867)); f1980(1.0, t33524, Value(t33525), (num(({ const Value t33523[] = {Value(0.6), Value(0.12), Value(below2_18835)}; call(G.mix3_221, undefined, t33523, uint32_t(3)); })) * (1.0 - melt_18863)), g_18865, sky3_18861, body3_18859, rim4_18860, full_18862, hide_18864); });
(void)({ const Value t33526 = g_18865; set(c2_18567->v, NM(25), t33526, SITE(21687)); t33526; });
(void)({ const Value t33527 = c2_18567->v; invoke(t33527, NM(161), SITE(21688), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// end 56116
Value f2018(double q2_19207, Value b_19199, double lean5_19200, Box* land_18585, Box* PX_18603, Box* PY_18604, Box* WX_18625, Box* f3_18588, Box* dz_18580, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
Value z_19208 = element(G.Z3_1693, q2_19207); double X_19209 = ({ double t34320 = (num(({ Value t34319 = get(b_19199, NM(77), SITE(22106)); add(t34319, get(b_19199, NM(75), SITE(22107))); })) / 2.0); (t34320 + (num(z_19208) * lean5_19200)); });
return (({ Value t34326 = ({ const Value t34324 = land_18585->v; ({ const Value t34325[] = {Value(X_19209), z_19208}; invoke(t34324, NM(306), SITE(22110), t34325, uint32_t(2)); }); }); less(t34326, Value((num(get(b_19199, NM(451), SITE(22111))) * 0.45)), 0); }) ? null : listed({f2216(Value(X_19209), z_19208, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(element(({ const Value t34321 = land_18585->v; ({ const Value t34322[] = {Value(X_19209), z_19208, Value((700.0 + q2_19207))}; invoke(t34321, NM(40), SITE(22108), t34322, uint32_t(3)); }); }), 0.0), Value(0.5)), z_19208, yh_18600, H0_18597, f3_18588, dz_18580)), Value(({ double t34323 = ((8.0 * num((truthy(WX_18625->v) ? get(WX_18625->v, NM(1412), SITE(22109)) : Value(1.0)))) * num(f3_18588->v)); (t34323 / num(add(z_19208, dz_18580->v))); }))}));
}
// function 56580
Value w2056(const Call& c) { (void)c;   const double k2_19438 = num(c.fn->held_()[0]);  Value w2_19492 = c[0]; 
return element(get(w2_19492, NM(205), SITE(22558)), k2_19438);
}
// function 57109
Value w2078(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_19563 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W8_19713 = num(c.fn->held_()[2]); const double m3_19562 = num(c.fn->held_()[3]); Box* y_19564 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T5_19714 = num(c.fn->held_()[5]);  const Value t35845 = listOf(c[0]); Value a2_19716 = element(t35845, 0.0); Value b_19717 = element(t35845, 1.0); Value j_19718 = c[1]; 
return ({ const Value t35846 = c2_18567->v; const Value t35847 = element(t35846, (truthy(j_19718) ? TX(102) : TX(103))); ({ const Value t35848[] = {({ Value t35849 = X_19563->v; add(t35849, Value((((num(a2_19716) * W8_19713) * 0.5) * m3_19562))); }), Value(({ Value t35850 = y_19564->v; (num(t35850) - ((num(b_19717) * T5_19714) * m3_19562)); }))}; call(t35847, t35846, t35848, uint32_t(2)); }); });
}
// self2 58555
Value f2193(Box* lamps3_18637, Box* highK_18635, Box* here3_18595, Box* own8_18575, Box* len2_18586, Box* PX_18603, Box* zMe_18810, Value world_18569, Box* PY_18604, Box* lampK_18634, Box* thick_18643, Box* glare_18641, Box* L3_18624, Box* me_18811, Box* c2_18567, Box* myX_18823, Box* carY_18822, Box* vel_18576, Box* stopK_18636, Box* WX_18625, Box* bored_18592, Value st4_18570, Box* T4_18808, Box* v_18577, Box* pitch_18824, Box* mine5_18827, Box* out10_18809, Box* time_18582, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597, Box* bore2_18631, Box* SOFT8_18627, Box* onGround_18630, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Value box10_18568, Box* right_18602, Box* land_18585, Box* k_18587, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* line8_18662, Box* pale2_18661, Box* white2_18618, Box* here__18622, Box* sky2_18606, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* tone3_18666, Box* across2_18737, Box* airy2_18664, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673, Box* eye4_18596) { Globals& G = *now_; 
if (truthy(lamps3_18637->v)) {
{
double reach7_20468 = ({ Value t37920 = ({ const Value t37919[] = {Value(75.0), Value(120.0), highK_18635->v}; call(G.mix3_221, undefined, t37919, uint32_t(3)); }); Jmin(num(t37920), (14.0 + (0.9 * num(get(here3_18595->v, NM(184), SITE(24266)))))); }); Value X_20469 = add(own8_18575->v, Value((num(len2_18586->v) * 0.46))); Value fx2_20470 = f2216(X_20469, zMe_18810->v, carX_18598, s2_18590, f3_18588, dz_18580); Value X3_20471 = add(X_20469, Value(20.0)); Value H02_20472 = ({ const Value t37921 = world_18569; ({ const Value t37922[] = {X_20469}; invoke(t37921, NM(40), SITE(24267), t37922, uint32_t(1)); }); });
double air__20474 = ({ double t37932 = ({ double t37925 = ({ double t37923 = (Jmax(num(lampK_18634->v), num(highK_18635->v)) * (1.0 + (0.6 * num(highK_18635->v)))); (t37923 * (0.03 + (0.42 * num(thick_18643->v)))); }); (t37925 * num(({ const Value t37924[] = {Value(0.3), Value(1.0), glare_18641->v}; call(G.mix3_221, undefined, t37924, uint32_t(3)); }))); }); (t37932 * (truthy(({ const Value t37931 = get(L3_18624->v, NM(1349), SITE(24268)); !truthy(t37931) ? t37931 : Value(!truthy(({ Value t37927; t37927 = ({ const Value t37928 = get(world_18569, NM(78), SITE(24269)); const Value t37929 = get(t37928, NM(886), SITE(24270)); if (t37929.none()) goto L37926; ({ const Value t37930[] = {world_18569, X_20469}; call(t37929, t37928, t37930, uint32_t(2)); }); }); L37926: t37927; }))); })) ? 0.0 : 1.0)); }); double hi_20475 = ((num(({ const Value t37933[] = {Value(1.7), Value(3.6), highK_18635->v}; call(G.mix3_221, undefined, t37933, uint32_t(3)); })) * reach7_20468) / 75.0); double y02_20476 = f2217(add(H02_20472, Value(0.66)), zMe_18810->v, yh_18600, H0_18597, f3_18588, dz_18580);
(void)({ double t37934 = (reach7_20468 * num(me_18811->v)); double t37935 = (hi_20475 * num(me_18811->v)); f2192(fx2_20470, y02_20476, Value(1.0), t37934, t37935, (f2194(num(zMe_18810->v), PY_18604, world_18569, X3_20471, H02_20472, PX_18603, X_20469, yh_18600, H0_18597, f3_18588, dz_18580, carX_18598, s2_18590) - std::atan(((hi_20475 - 0.9) / (reach7_20468 / 2.0)))), (air__20474 * 1.5), undefined, c2_18567); });
}
}

(void)f2171(myX_18823->v, num(carY_18822->v), (num(len2_18586->v) * num(me_18811->v)), zMe_18810->v, undefined, f3_18588, dz_18580, world_18569, L3_18624, bore2_18631, SOFT8_18627, onGround_18630, s2_18590, carX_18598, PX_18603, PY_18604, c2_18567, yh_18600, H0_18597);
(void)({ Value t37937; t37937 = ({ const Value t37938 = get(world_18569, NM(78), SITE(24271)); const Value t37939 = get(t37938, NM(1457), SITE(24272)); if (t37939.none()) goto L37936; ({ const Value t37940[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), made(SHAPE(406), {own8_18575->v, vel_18576->v, Value(1.0), len2_18586->v, Value(true)}), myX_18823->v, carY_18822->v, me_18811->v, zMe_18810->v}; call(t37939, t37938, t37940, uint32_t(6)); }); }); L37936: t37937; });
if (truthy(lamps3_18637->v)) {
(void)({ Value t37941 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); Value t37942 = add(myX_18823->v, Value(((num(len2_18586->v) * 0.47) * num(me_18811->v)))); double t37943 = (num(carY_18822->v) - (0.66 * num(me_18811->v))); double t37944 = (4.0 * num(me_18811->v)); Value t37945 = G.LAMP2_1701; f1964(t37941, t37942, t37943, t37944, t37945, ((0.7 * Jmax(num(lampK_18634->v), num(highK_18635->v))) * (0.2 + (0.8 * num(glare_18641->v))))); });
}
if (less(stopK_18636->v, Value(0.01), 1)) {
(void)({ Value t37946 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); double t37947 = (num(myX_18823->v) - ((num(len2_18586->v) * 0.485) * num(me_18811->v))); f1967(t37946, t37947, num(carY_18822->v), num(me_18811->v), stopK_18636->v, get(here3_18595->v, NM(488), SITE(24273))); });
}
if (truthy(({ const Value t37948 = WX_18625->v; !truthy(t37948) ? t37948 : Value(((truthy(bored_18592->v) ? f25(world_18569, own8_18575->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t37949 = WX_18625->v; ({ const Value t37950[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), myX_18823->v, carY_18822->v, me_18811->v, len2_18586->v}; invoke(t37949, NM(1460), SITE(24274), t37950, uint32_t(5)); }); });
}
if (truthy(get(st4_18570, NM(930), SITE(24275)))) {
{
(void)({ const Value t37951 = c2_18567->v; invoke(t37951, NM(31), SITE(24276), nullptr, uint32_t(0)); });
(void)f2175(Value(1.0), Value((num(get(T4_18808->v, NM(1461), SITE(24277))) * 3.7)), v_18577->v, myX_18823->v, num(carY_18822->v), undefined, c2_18567, eye4_18596);
(void)({ const Value t37952[] = {Value(function(w2196, "", 0, {st4_18570, Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(myX_18823), 0), Value(reinterpret_cast<uint64_t>(carY_18822), 0), Value(reinterpret_cast<uint64_t>(me_18811), 0), Value(reinterpret_cast<uint64_t>(pitch_18824), 0), Value(reinterpret_cast<uint64_t>(mine5_18827), 0)}, 2))}; call(G.plain_438, undefined, t37952, uint32_t(1)); });
(void)({ const Value t37953 = c2_18567->v; invoke(t37953, NM(38), SITE(24278), nullptr, uint32_t(0)); });
}
}
if (less(highK_18635->v, Value(0.01), 1)) {
(void)({ Value t37954 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); Value t37955 = add(myX_18823->v, Value(((num(len2_18586->v) * 0.475) * num(me_18811->v)))); f1966(t37954, t37955, (num(carY_18822->v) - (0.66 * num(me_18811->v))), num(me_18811->v), highK_18635->v); });
}
if (truthy(({ const Value t37959 = ({ const bool t37958 = !equal(get(st4_18570, NM(1394), SITE(24279)), Value(false)); !t37958 ? Value(t37958) : ({ const Value t37957 = ({ const Value t37956 = get(st4_18570, NM(835), SITE(24280)); truthy(t37956) ? t37956 : Value(((!truthy(get(st4_18570, NM(854), SITE(24281))) && less(out10_18809->v, Value((-0.6)), 0)) && less(v_18577->v, Value(8.0), 0))); }); truthy(t37957) ? t37957 : Value(((std::fabs((num(get(T4_18808->v, NM(1462), SITE(24282))) - num(out10_18809->v))) > 0.12) && less(v_18577->v, Value(1.0), 1))); }); }); !truthy(t37959) ? t37959 : Value((Jmod(num(time_18582->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t37960 = c2_18567->v; invoke(t37960, NM(31), SITE(24283), nullptr, uint32_t(0)); });
(void)({ const Value t37961 = c2_18567->v; ({ const Value t37962[] = {myX_18823->v, carY_18822->v}; invoke(t37961, NM(180), SITE(24284), t37962, uint32_t(2)); }); });
(void)({ const Value t37963 = c2_18567->v; ({ const Value t37964[] = {Value((-num(pitch_18824->v)))}; invoke(t37963, NM(556), SITE(24285), t37964, uint32_t(1)); }); });
(void)({ Value t37967 = c2_18567->v; ({ const Value t37966 = ({ const Value t37965[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_1625, undefined, t37965, uint32_t(1)); }); set(t37967, NM(25), t37966, SITE(24286)); t37966; }); });
(void)({ const Value t37968 = c2_18567->v; ({ const Value t37969[] = {Value((((-num(len2_18586->v)) * 0.485) * num(me_18811->v))), Value(((-0.72) * num(me_18811->v))), Value(2.2), Value(2.0)}; invoke(t37968, NM(44), SITE(24287), t37969, uint32_t(4)); }); });
(void)({ const Value t37970 = c2_18567->v; ({ const Value t37971[] = {Value(((num(len2_18586->v) * 0.47) * num(me_18811->v))), Value(((-0.66) * num(me_18811->v))), Value(2.2), Value(2.0)}; invoke(t37970, NM(44), SITE(24288), t37971, uint32_t(4)); }); });
(void)({ const Value t37972 = c2_18567->v; invoke(t37972, NM(38), SITE(24289), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2193(const Call& c) { (void)c; Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_18635 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_18810 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_18569 = c.fn->held_()[7]; Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_18811 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_18823 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_18822 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_18636 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_18592 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_18570 = c.fn->held_()[21]; Box* T4_18808 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_18824 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine5_18827 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_18809 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_18631 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT8_18627 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_18630 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box10_18568 = c.fn->held_()[44]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye4_18596 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2193(lamps3_18637, highK_18635, here3_18595, own8_18575, len2_18586, PX_18603, zMe_18810, world_18569, PY_18604, lampK_18634, thick_18643, glare_18641, L3_18624, me_18811, c2_18567, myX_18823, carY_18822, vel_18576, stopK_18636, WX_18625, bored_18592, st4_18570, T4_18808, v_18577, pitch_18824, mine5_18827, out10_18809, time_18582, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, bore2_18631, SOFT8_18627, onGround_18630, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, land_18585, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, pale2_18661, white2_18618, here__18622, sky2_18606, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673, eye4_18596)); }
// function 64433
Value w2502(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22339 = c.fn->held_()[0];  Value t_22349 = c[0]; 
return ({ const Value t41425[] = {K_22339, t_22349}; call(G.greats_1980, undefined, t41425, uint32_t(2)); });
}
// function 64439
Value w2507(const Call& c) { (void)c;   const double X_22368 = num(c.fn->held_()[0]); const Value W8_22369 = c.fn->held_()[1];  Value t_22375 = c[0]; 
return Value(((X_22368 > (num(get(t_22375, NM(77), SITE(26506))) - 160.0)) && ({ Value t41445 = add(Value(X_22368), W8_22369); less(t41445, add(get(t_22375, NM(75), SITE(26507)), Value(200.0)), 0); })));
}
// function 64618
Value w2523(const Call& c) { (void)c;     Value __22461 = c[0]; Value e_22462 = c[1]; 
return listed({listed({Value((num(e_22462) * 1.05)), Value(3.1)}), listed({Value((num(e_22462) * 1.05)), Value(4.0)})});
}
// function 64700
Value w2537(const Call& c) { (void)c;   const double X_22517 = num(c.fn->held_()[0]); const double G16_22511 = num(c.fn->held_()[1]);  Value q2_22521 = c[0]; 
return Value((((equal(get(q2_22521, NM(56), SITE(26741)), TX(172)) && less(get(q2_22521, NM(108), SITE(26742)), Value(210.0), 0)) && ((X_22517 + G16_22511) > (num(get(q2_22521, NM(77), SITE(26743))) - 46.0))) && less(Value(X_22517), add(get(q2_22521, NM(77), SITE(26744)), Value(60.0)), 0)));
}
// mk 69252
Value f2574(Value K2_22831, Value x_22827, Value y_22828, double m3_22810, Value z_22805, Value L3_22803, Value zr_22799, Value r_22822) { Globals& G = *now_; 
return f126(K2_22831, made(SHAPE(33), {x_22827, y_22828, Value(m3_22810), ({ const Value t42588[] = {K2_22831, z_22805}; call(G.near23_1820, undefined, t42588, uint32_t(2)); }), ({ const Value t42589 = K2_22831; ({ const Value t42590[] = {({ const Value t42591 = K2_22831; ({ const Value t42592[] = {get(K2_22831, NM(48), SITE(27191)), get(L3_22803, NM(274), SITE(27192)), ({ const Value t42593 = K2_22831; ({ const Value t42594[] = {z_22805}; invoke(t42593, NM(292), SITE(27193), t42594, uint32_t(1)); }); })}; invoke(t42591, NM(234), SITE(27194), t42592, uint32_t(3)); }); }), Value((less(zr_22799, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t42589, NM(233), SITE(27195), t42590, uint32_t(2)); }); }), r_22822}), undefined);
}
Value w2574(const Call& c) { (void)c; const Value x_22827 = c.fn->held_()[0]; const Value y_22828 = c.fn->held_()[1]; const double m3_22810 = num(c.fn->held_()[2]); const Value z_22805 = c.fn->held_()[3]; const Value L3_22803 = c.fn->held_()[4]; const Value zr_22799 = c.fn->held_()[5]; const Value r_22822 = c.fn->held_()[6]; return Value(f2574(c[0], x_22827, y_22828, m3_22810, z_22805, L3_22803, zr_22799, r_22822)); }
// function 69287
Value w2589(const Call& c) { (void)c;   const Value K_22852 = c.fn->held_()[0];  Value X_22879 = c[0]; 
return listed({Value((num(X_22879) - num(get(K_22852, NM(77), SITE(27280))))), Value(({ double t42700 = f2587(X_22879, K_22852); (t42700 + f2585(X_22879, K_22852)); }))});
}
// leg3 69938
Value f2592(double e_22898, Value q2_22899, double roll4_22893, Value P14_22892, Value tint4_22895) { 
double a2_22900 = (((-roll4_22893) / 0.9) + e_22898); Value f3_22901 = listed({Value((0.05 + (0.17 * std::cos(a2_22900)))), Value((0.36 + (0.17 * std::sin(a2_22900))))}); Value h4_22902 = listed({Value((-0.2)), Value(0.98)}); double d_22903 = ({ double t42723 = ({ Value t42721 = element(f3_22901, 0.0); (num(t42721) - num(element(h4_22902, 0.0))); }); Jhypot(t42723, ({ Value t42722 = element(f3_22901, 1.0); (num(t42722) - num(element(h4_22902, 1.0))); })); }); double u_22904 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_22903 * d_22903) / 4.0)))) / d_22903); Value k_22905 = listed({Value(({ double t42726 = (num(({ Value t42724 = element(h4_22902, 0.0); add(t42724, element(f3_22901, 0.0)); })) / 2.0); (t42726 - (({ Value t42725 = element(f3_22901, 1.0); (num(t42725) - num(element(h4_22902, 1.0))); }) * u_22904)); })), Value(({ double t42729 = (num(({ Value t42727 = element(h4_22902, 1.0); add(t42727, element(f3_22901, 1.0)); })) / 2.0); (t42729 + (({ Value t42728 = element(f3_22901, 0.0); (num(t42728) - num(element(h4_22902, 0.0))); }) * u_22904)); }))});
(void)({ const Value t42730 = P14_22892; ({ const Value t42731[] = {listed({listed({h4_22902, k_22905, f3_22901})}), q2_22899, Value((0.13 * num(get(P14_22892, NM(235), SITE(27293)))))}; invoke(t42730, NM(246), SITE(27294), t42731, uint32_t(3)); }); });
(void)({ const Value t42732 = P14_22892; ({ const Value t42733[] = {listed({listed({listed({Value((num(element(f3_22901, 0.0)) - 0.06)), element(f3_22901, 1.0)}), listed({add(element(f3_22901, 0.0), Value(0.14)), element(f3_22901, 1.0)})})}), ({ const Value t42734[] = {TX(1968)}; call(tint4_22895, undefined, t42734, uint32_t(1)); }), Value((0.08 * num(get(P14_22892, NM(235), SITE(27295)))))}; invoke(t42732, NM(246), SITE(27296), t42733, uint32_t(3)); }); });
return undefined;
}
// H6 73625
Value f2763(Value X_24184, Value world_24162) { 
return ({ const Value t45421 = world_24162; ({ const Value t45422[] = {X_24184}; invoke(t45421, NM(40), SITE(28952), t45422, uint32_t(1)); }); });
}
// r 75660
Value f2799(double e_24609, Value sd_24595, Value z_24583, Box* i_24601) { Globals& G = *now_; 
return ({ const Value t46291[] = {sd_24595, add(add(Value(2340.0), z_24583), Value(e_24609)), i_24601->v}; call(G.hash_224, undefined, t46291, uint32_t(3)); });
}
// function 89263
Value w3079(const Call& c) { (void)c;     Value v_27093 = c[0]; 
return Value(((num(v_27093) * 0.5) + 127.0));
}
// function 89453
Value w3095(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_27106 = c.fn->held_()[0]; const Value seen2_27114 = c.fn->held_()[1]; const Value at14_27118 = c.fn->held_()[2]; const Value K_27104 = c.fn->held_()[3]; const Value Q2_27105 = c.fn->held_()[4]; const Value U2_27119 = c.fn->held_()[5]; const Value thing2_27116 = c.fn->held_()[6]; const Value busy3_27111 = c.fn->held_()[7]; const Value time_27109 = c.fn->held_()[8]; const Value c2_27107 = c.fn->held_()[9]; const Value row7_27117 = c.fn->held_()[10];  Value i_27190 = c[0]; Value r_27191 = c[1]; 
double X_27192 = (num(({ Value t52059 = add(i_27190, Value(0.5)); add(t52059, Value((0.5 * (num(({ const Value t52058[] = {Value(1.0)}; call(r_27191, undefined, t52058, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_27193 = ({ const Value t52060[] = {Value(0.0)}; call(r_27191, undefined, t52060, uint32_t(1)); }); double z_27194 = (52.0 + (3.0 * num(({ const Value t52061[] = {Value(2.0)}; call(r_27191, undefined, t52061, uint32_t(1)); })))); double sd_27195 = std::floor((num(({ const Value t52062[] = {Value(3.0)}; call(r_27191, undefined, t52062, uint32_t(1)); })) * 12.0));
if (truthy(get(st4_27106, NM(440), SITE(32778)))) {
{
double g_27196 = Jmod((Jmod(num(i_27190), 24.0) + 24.0), 24.0); double C5_27197 = (num(add(i_27190, Value(0.5))) * 9.0);
if (truthy(({ const Value t52064 = ({ const Value t52063 = get(st4_27106, NM(30), SITE(32779)); !truthy(t52063) ? t52063 : Value((g_27196 > 9.0)); }); !truthy(t52064) ? t52064 : Value((g_27196 < 13.0)); }))) {
{
if (((g_27196 == 11.0) && f3083(Value(C5_27197), Value(54.0), Value(16.0), K_27104, Q2_27105))) {
(void)f3092(Value(54.0), Value(function(w3096, "", 0, {K_27104, Q2_27105, U2_27119, st4_27106, Value(C5_27197), r_27191, i_27190}, 2)), row7_27117);
}
return undefined;
}
}
if (truthy(double(i32(num(i_27190)) & i32(1.0)))) {
{
Value own8_27198 = ({ const Value t52065[] = {st4_27106, get(Q2_27105, NM(106), SITE(32780)), i_27190}; call(G.landmark_2730, undefined, t52065, uint32_t(3)); });
if (truthy(({ const Value t52067 = ({ const Value t52066 = own8_27198; truthy(t52066) ? t52066 : Value(less(q2_27193, get(st4_27106, NM(60), SITE(32781)), 0)); }); !truthy(t52067) ? t52067 : Value(f3083(Value(C5_27197), Value(z_27194), Value(6.0), K_27104, Q2_27105)); }))) {
{
Value it_27199 = ({ const Value t52070 = own8_27198; truthy(t52070) ? t52070 : ({ const Value t52068[] = {st4_27106, ({ const Value t52069[] = {Value(4.0)}; call(r_27191, undefined, t52069, uint32_t(1)); })}; call(G.pickItem_2731, undefined, t52068, uint32_t(2)); }); });
(void)f3092(Value(z_27194), Value(function(w3097, "", 0, {K_27104, Q2_27105, U2_27119, it_27199, Value(C5_27197), Value(z_27194), r_27191, i_27190}, 2)), row7_27117);
return undefined;
}
}
}
}
}
}
if (!f3083(Value(X_27192), Value(z_27194), undefined, K_27104, Q2_27105)) {
return undefined;
}
if (less(q2_27193, get(st4_27106, NM(219), SITE(32782)), 0)) {
(void)f3092(Value(z_27194), Value(function(w3098, "", 0, {st4_27106, thing2_27116, Value(X_27192), Value(z_27194), Value(sd_27195), seen2_27114, K_27104, Q2_27105}, 2)), row7_27117);
} else {
if ((less(q2_27193, add(get(st4_27106, NM(219), SITE(32783)), Value(0.1)), 0) && !equal(get(Q2_27105, NM(56), SITE(32784)), TX(1784)))) {
(void)f3092(Value(z_27194), Value(function(w3099, "", 0, {thing2_27116, Value(X_27192), Value(z_27194), Value(sd_27195), seen2_27114, K_27104, Q2_27105}, 2)), row7_27117);
} else {
if (truthy(({ const bool t52071 = less(q2_27193, add(get(st4_27106, NM(219), SITE(32785)), Value(0.18)), 0); !t52071 ? Value(t52071) : get(st4_27106, NM(1519), SITE(32786)); }))) {
(void)f3092(Value(z_27194), Value(function(w3100, "", 0, {Value(X_27192), K_27104, Q2_27105, Value(z_27194), r_27191, busy3_27111}, 2)), row7_27117);
} else {
if (truthy(({ const bool t52072 = less(q2_27193, add(get(st4_27106, NM(219), SITE(32787)), Value(0.24)), 0); !t52072 ? Value(t52072) : get(st4_27106, NM(1519), SITE(32788)); }))) {
(void)f3092(Value(z_27194), Value(function(w3101, "", 0, {thing2_27116, Value(X_27192), Value(z_27194), Value(sd_27195), seen2_27114, K_27104, Q2_27105}, 2)), row7_27117);
} else {
if (truthy(({ const bool t52073 = less(q2_27193, add(get(st4_27106, NM(219), SITE(32789)), Value(0.27)), 0); !t52073 ? Value(t52073) : get(st4_27106, NM(890), SITE(32790)); }))) {
(void)f3092(Value(z_27194), Value(function(w3102, "", 0, {thing2_27116, Value(X_27192), Value(z_27194), busy3_27111, time_27109, r_27191, K_27104, seen2_27114, Q2_27105}, 2)), row7_27117);
} else {
if (truthy(({ const bool t52074 = less(q2_27193, add(get(st4_27106, NM(219), SITE(32791)), Value(0.3)), 0); !t52074 ? Value(t52074) : get(st4_27106, NM(890), SITE(32792)); }))) {
(void)f3092(Value(z_27194), Value(function(w3103, "", 0, {thing2_27116, Value(X_27192), Value(z_27194), K_27104, c2_27107, time_27109, Q2_27105, seen2_27114}, 2)), row7_27117);
}
}
}
}
}
}
if ((less(({ const Value t52075[] = {Value(20.0)}; call(r_27191, undefined, t52075, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q2_27105, NM(56), SITE(32793)), TX(1784)))) {
(void)f3092(Value(43.0), Value(function(w3104, "", 0, {seen2_27114, Value(X_27192), thing2_27116, r_27191, busy3_27111, K_27104, i_27190, Q2_27105}, 2)), row7_27117);
}
return undefined;
}
// litAt 89813
Value f3151(double u_27446, Value mixc16_27428, Value day17_27435) { 
return ({ const Value t52803[] = {({ const Value t52804[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_27446)}; call(mixc16_27428, undefined, t52804, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_27435))))}; call(mixc16_27428, undefined, t52803, uint32_t(3)); });
}
// r 90187
Value f3181(double i_27678, Value sd_27674) { Globals& G = *now_; 
return ({ const Value t53390[] = {sd_27674, Value(90.0), Value(i_27678)}; call(G.hash_224, undefined, t53390, uint32_t(3)); });
}
// lining 90247
Value f3189(Value K_27719, Value t_27720) { Globals& G = *now_; 
const Value t53446 = K_27719; needObject(t53446); Value c2_27721 = get(t53446, NM(128), SITE(33553)); Value PX_27722 = get(t53446, NM(296), SITE(33554)); Value PY_27723 = get(t53446, NM(297), SITE(33555)); Value world_27724 = get(t53446, NM(119), SITE(33556)); Value X02_27725 = get(t53446, NM(117), SITE(33557)); Value X12_27726 = get(t53446, NM(118), SITE(33558)); Value L3_27727 = get(t53446, NM(171), SITE(33559)); double a2_27728 = Jmax(num(add(get(t_27720, NM(77), SITE(33560)), Value(1.0))), num(X02_27725)); double b_27729 = Jmin((num(get(t_27720, NM(75), SITE(33561))) - 1.0), num(X12_27726));
if ((b_27729 <= a2_27728)) {
return undefined;
}
double z_27730 = 37.0; Value tone3_27731 = ({ Value t53448 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t53448, ({ const Value t53447 = get(t_27720, NM(1086), SITE(33562)); truthy(t53447) ? t53447 : Value(0.0); })); });
(void)({ const Value t53449 = c2_27721; invoke(t53449, NM(159), SITE(33563), nullptr, uint32_t(0)); });
{ double X_27740 = (std::floor((a2_27728 / 6.0)) * 6.0);
for (; (X_27740 <= b_27729); (void)(X_27740 = (X_27740 + 6.0))) {
{
if ((((X_27740 < a2_27728) || !f3191(X_27740, t_27720)) || !f3191((X_27740 + 6.0), t_27720))) {
continue;
}
Value xa_27741 = ({ const Value t53451[] = {Value(X_27740), Value(z_27730)}; call(PX_27722, undefined, t53451, uint32_t(2)); }); Value xb_27742 = ({ const Value t53452[] = {Value((X_27740 + 6.0)), Value(z_27730)}; call(PX_27722, undefined, t53452, uint32_t(2)); }); Value y02_27743 = ({ const Value t53453[] = {add(f3190(X_27740, world_27724), Value(6.1)), Value(z_27730)}; call(PY_27723, undefined, t53453, uint32_t(2)); }); Value y12_27744 = ({ const Value t53454[] = {f3190(X_27740, world_27724), Value(z_27730)}; call(PY_27723, undefined, t53454, uint32_t(2)); });
(void)({ const Value t53455 = c2_27721; ({ const Value t53456[] = {xa_27741, y02_27743, Value(((num(xb_27742) - num(xa_27741)) + 0.6)), Value((num(y12_27744) - num(y02_27743)))}; invoke(t53455, NM(214), SITE(33564), t53456, uint32_t(4)); }); });
}
} }
(void)({ const Value t53457 = f3193(listed({Value(70.0), Value(72.0), Value(78.0)}), K_27719); set(c2_27721, NM(25), t53457, SITE(33565)); t53457; });
(void)({ const Value t53458 = c2_27721; invoke(t53458, NM(161), SITE(33566), nullptr, uint32_t(0)); });
(void)({ const Value t53459 = c2_27721; invoke(t53459, NM(159), SITE(33567), nullptr, uint32_t(0)); });
for (Walk t53460(listed({Value(1.1), Value(4.6), Value(5.1)})); t53460.next();) { Value h4_27745 = t53460.now();
{ double X_27746 = (std::floor((a2_27728 / 6.0)) * 6.0);
for (; (X_27746 <= b_27729); (void)(X_27746 = (X_27746 + 6.0))) {
if ((((X_27746 >= a2_27728) && f3191(X_27746, t_27720)) && f3191((X_27746 + 6.0), t_27720))) {
{
(void)({ const Value t53462 = c2_27721; ({ const Value t53463[] = {({ const Value t53464[] = {Value(X_27746), Value(z_27730)}; call(PX_27722, undefined, t53464, uint32_t(2)); }), ({ const Value t53465[] = {add(f3190(X_27746, world_27724), h4_27745), Value(z_27730)}; call(PY_27723, undefined, t53465, uint32_t(2)); })}; invoke(t53462, NM(166), SITE(33568), t53463, uint32_t(2)); }); });
(void)({ const Value t53466 = c2_27721; ({ const Value t53467[] = {add(({ const Value t53468[] = {Value((X_27746 + 6.0)), Value(z_27730)}; call(PX_27722, undefined, t53468, uint32_t(2)); }), Value(0.5)), ({ const Value t53469[] = {add(f3190((X_27746 + 6.0), world_27724), h4_27745), Value(z_27730)}; call(PY_27723, undefined, t53469, uint32_t(2)); })}; invoke(t53466, NM(165), SITE(33569), t53467, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t53470 = f3193(listed({Value(140.0), Value(142.0), Value(144.0)}), K_27719); set(c2_27721, NM(158), t53470, SITE(33570)); t53470; });
(void)({ const double t53471 = 1.2; set(c2_27721, NM(162), Value(t53471), SITE(33571)); t53471; });
(void)({ const Value t53472 = c2_27721; invoke(t53472, NM(163), SITE(33572), nullptr, uint32_t(0)); });
double calm2_27735 = (1.0 - (0.85 * num(({ const Value t53473[] = {Value((num(get(K_27719, NM(370), SITE(33573))) / 1.2))}; call(G.clamp4_220, undefined, t53473, uint32_t(1)); }))));
if ((calm2_27735 > 0.1)) {
{
(void)({ const Value t53474 = c2_27721; invoke(t53474, NM(159), SITE(33574), nullptr, uint32_t(0)); });
{ double X_27747 = (std::ceil((a2_27728 / 12.0)) * 12.0);
for (; (X_27747 < b_27729); (void)(X_27747 = (X_27747 + 12.0))) {
{
if (!f3191(X_27747, t_27720)) {
continue;
}
(void)({ const Value t53476 = c2_27721; ({ const Value t53477[] = {({ const Value t53478[] = {Value(X_27747), Value(28.6)}; call(PX_27722, undefined, t53478, uint32_t(2)); }), ({ const Value t53479[] = {add(f3190(X_27747, world_27724), Value(6.2)), Value(28.6)}; call(PY_27723, undefined, t53479, uint32_t(2)); })}; invoke(t53476, NM(166), SITE(33575), t53477, uint32_t(2)); }); });
(void)({ const Value t53480 = c2_27721; ({ const Value t53481[] = {({ const Value t53482[] = {Value(X_27747), Value(z_27730)}; call(PX_27722, undefined, t53482, uint32_t(2)); }), ({ const Value t53483[] = {add(f3190(X_27747, world_27724), Value(6.1)), Value(z_27730)}; call(PY_27723, undefined, t53483, uint32_t(2)); })}; invoke(t53480, NM(165), SITE(33576), t53481, uint32_t(2)); }); });
(void)({ const Value t53484 = c2_27721; ({ const Value t53485[] = {({ const Value t53486[] = {Value(X_27747), Value(z_27730)}; call(PX_27722, undefined, t53486, uint32_t(2)); }), ({ const Value t53487[] = {f3190(X_27747, world_27724), Value(z_27730)}; call(PY_27723, undefined, t53487, uint32_t(2)); })}; invoke(t53484, NM(165), SITE(33577), t53485, uint32_t(2)); }); });
}
} }
(void)({ const Value t53490 = ({ const Value t53488 = K_27719; ({ const Value t53489[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_27735))}; invoke(t53488, NM(233), SITE(33578), t53489, uint32_t(2)); }); }); set(c2_27721, NM(158), t53490, SITE(33579)); t53490; });
(void)({ const double t53491 = 2.6; set(c2_27721, NM(162), Value(t53491), SITE(33580)); t53491; });
(void)({ const Value t53492 = c2_27721; invoke(t53492, NM(163), SITE(33581), nullptr, uint32_t(0)); });
(void)({ const Value t53495 = ({ const Value t53493 = K_27719; ({ const Value t53494[] = {tone3_27731, Value((0.22 * calm2_27735))}; invoke(t53493, NM(233), SITE(33582), t53494, uint32_t(2)); }); }); set(c2_27721, NM(158), t53495, SITE(33583)); t53495; });
(void)({ const double t53496 = 0.8; set(c2_27721, NM(162), Value(t53496), SITE(33584)); t53496; });
(void)({ const Value t53497 = c2_27721; invoke(t53497, NM(163), SITE(33585), nullptr, uint32_t(0)); });
}
}
{ double X_27748 = (std::ceil((a2_27728 / 96.0)) * 96.0);
for (; (X_27748 < b_27729); (void)(X_27748 = (X_27748 + 96.0))) {
{
if ((!f3191((X_27748 - 4.0), t_27720) || !f3191((X_27748 + 4.0), t_27720))) {
continue;
}
double m3_27749 = ({ Value t53499 = get(K_27719, NM(181), SITE(33586)); (num(t53499) / num(add(Value(z_27730), get(K_27719, NM(285), SITE(33587))))); }); Value Q2_27750 = ({ const Value t53500[] = {K_27719, ({ const Value t53501[] = {Value(X_27748), Value(z_27730)}; call(PX_27722, undefined, t53501, uint32_t(2)); }), ({ const Value t53502[] = {f3190(X_27748, world_27724), Value(z_27730)}; call(PY_27723, undefined, t53502, uint32_t(2)); }), Value(m3_27749), ({ const Value t53503 = K_27719; ({ const Value t53504[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t53503, NM(233), SITE(33588), t53504, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t53500, uint32_t(5)); });
(void)({ const Value t53505 = Q2_27750; ({ const Value t53506[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t53507 = K_27719; ({ const Value t53508[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t53507, NM(233), SITE(33589), t53508, uint32_t(1)); }); })}; invoke(t53505, NM(82), SITE(33590), t53506, uint32_t(5)); }); });
(void)({ const Value t53509 = Q2_27750; ({ const Value t53510[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t53511 = K_27719; ({ const Value t53512[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t53511, NM(233), SITE(33591), t53512, uint32_t(2)); }); })}; invoke(t53509, NM(82), SITE(33592), t53510, uint32_t(5)); }); });
(void)({ const Value t53513[] = {K_27719, ({ const Value t53514 = Q2_27750; ({ const Value t53515[] = {Value(0.0)}; invoke(t53514, NM(83), SITE(33593), t53515, uint32_t(1)); }); }), ({ const Value t53516 = Q2_27750; ({ const Value t53517[] = {Value(2.4)}; invoke(t53516, NM(241), SITE(33594), t53517, uint32_t(1)); }); }), Value((3.4 * m3_27749)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow2_2239, undefined, t53513, uint32_t(6)); });
(void)({ const Value t53518 = Q2_27750; ({ const Value t53519[] = {({ const Value t53521 = Value((({ double t53520 = X_27748; (t53520 - num(get(t_27720, NM(77), SITE(33595)))); }) / 1000.0)); ({ const Value t53522[] = {Value(1.0)}; invoke(t53521, NM(174), SITE(33596), t53522, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t53523 = K_27719; ({ const Value t53524[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t53523, NM(233), SITE(33597), t53524, uint32_t(2)); }); })}; invoke(t53518, NM(37), SITE(33598), t53519, uint32_t(5)); }); });
}
} }
(void)({ L3_27727; undefined; });
return undefined;
}
// r 95688
Value f3508(double n3_30110, double s2_30104) { Globals& G = *now_; 
return ({ const Value t58814[] = {Value(s2_30104), Value(n3_30110), Value(71.0)}; call(G.hash_224, undefined, t58814, uint32_t(3)); });
}
// function 96187
Value w3556(const Call& c) { (void)c;   const double a2_30403 = num(c.fn->held_()[0]); const double w_30404 = num(c.fn->held_()[1]);  Value __30425 = c[0]; Value e_30426 = c[1]; 
return listed({listed({Value(((a2_30403 + 0.5) + ((num(e_30426) * w_30404) * 0.055))), Value(0.0)}), listed({Value(((a2_30403 + 0.62) + ((num(e_30426) * w_30404) * 0.055))), Value(1.0)})});
}
// function 96484
Value w3572(const Call& c) { Globals& G = *now_; (void)c;   const double a2_30551 = num(c.fn->held_()[0]); const Value st4_30555 = c.fn->held_()[1]; const Value P14_30550 = c.fn->held_()[2]; const Value K_30549 = c.fn->held_()[3]; const Value f3_30554 = c.fn->held_()[4];  Value q2_30556 = c[0]; Value e_30557 = c[1]; 
double x_30558 = ((a2_30551 + 1.44) + (num(e_30557) * 0.46)); bool on13_30559 = equal(st4_30555, e_30557);
(void)({ const Value t59951 = P14_30550; ({ const Value t59952[] = {Value(x_30558), Value(5.53), Value(0.16), (on13_30559 ? ({ const Value t59953 = K_30549; ({ const Value t59954[] = {q2_30556}; invoke(t59953, NM(233), SITE(37218), t59954, uint32_t(1)); }); }) : ({ const Value t59955[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_30554, undefined, t59955, uint32_t(1)); })), Value(false)}; invoke(t59951, NM(231), SITE(37219), t59952, uint32_t(5)); }); });
if (on13_30559) {
(void)({ const Value t59956[] = {K_30549, ({ const Value t59957 = P14_30550; ({ const Value t59958[] = {Value(x_30558)}; invoke(t59957, NM(83), SITE(37220), t59958, uint32_t(1)); }); }), ({ const Value t59959 = P14_30550; ({ const Value t59960[] = {Value(5.53)}; invoke(t59959, NM(241), SITE(37221), t59960, uint32_t(1)); }); }), Value((1.5 * num(get(P14_30550, NM(235), SITE(37222))))), q2_30556, Value((0.25 + (0.4 * num(({ const Value t59961[] = {K_30549}; call(G.eve3_2962, undefined, t59961, uint32_t(1)); })))))}; call(G.glow2_2239, undefined, t59956, uint32_t(6)); });
}
return undefined;
}
// W8 101348
Value f3707(double o0_31674, double h0_31675, Value o1_31676, double h1_31677, double h22_31678, double h32_31679, Value c2_31680, Value L3_31625, Value p_31670, Value out10_31626) { 
return ({ const Value t62453 = L3_31625; ({ const Value t62454[] = {f3696(p_31670, Value(o0_31674), h0_31675, out10_31626), f3696(p_31670, o1_31676, h1_31677, out10_31626), f3696(p_31670, o1_31676, h22_31678, out10_31626), f3696(p_31670, Value(o0_31674), h32_31679, out10_31626), c2_31680, Value(3.0)}; invoke(t62453, NM(1625), SITE(38454), t62454, uint32_t(6)); }); });
}
// function 102177
Value w3760(const Call& c) { (void)c;     Value v_32152 = c[0]; 
return Value((num(v_32152) / 255.0));
}
// rail3 102329
Value f3776(double k_32296, double y02_32297, double y12_32298, Value col_32299, Value L3_32252, Value R3_32262, Value p_32282, Value q2_32283, Value side7_32290, Value at__32254) { 
return ({ const Value t63427 = L3_32252; ({ const Value t63428[] = {f3771(p_32282, ({ const Value t63429 = f3774(k_32296, side7_32290); ({ const Value t63430[] = {p_32282}; call(t63429, undefined, t63430, uint32_t(1)); }); }), Value(y02_32297), at__32254), f3771(q2_32283, ({ const Value t63431 = f3774(k_32296, side7_32290); ({ const Value t63432[] = {q2_32283}; call(t63431, undefined, t63432, uint32_t(1)); }); }), Value(y02_32297), at__32254), f3771(q2_32283, ({ const Value t63433 = f3774(k_32296, side7_32290); ({ const Value t63434[] = {q2_32283}; call(t63433, undefined, t63434, uint32_t(1)); }); }), Value(y12_32298), at__32254), f3771(p_32282, ({ const Value t63435 = f3774(k_32296, side7_32290); ({ const Value t63436[] = {p_32282}; call(t63435, undefined, t63436, uint32_t(1)); }); }), Value(y12_32298), at__32254), col_32299, Value(3.0)}; invoke(t63427, NM(1625), SITE(38924), t63428, uint32_t(6)); }); });
}
// pt 102417
Value f3795(Value X_32427, Value o_32428, Value y_32429, Value C5_32424, Value sc_32415, Value out10_32417) { Globals& G = *now_; 
Value p_32430 = ({ const Value t63591 = C5_32424; ({ const Value t63592[] = {X_32427}; invoke(t63591, NM(176), SITE(39039), t63592, uint32_t(1)); }); });
if (!truthy(p_32430)) {
(void)({ const Value t63593 = C5_32424; ({ const Value t63594[] = {X_32427, (p_32430 = ({ const Value t63595 = sc_32415; ({ const Value t63596[] = {X_32427, out10_32417}; invoke(t63595, NM(173), SITE(39040), t63596, uint32_t(2)); }); }))}; invoke(t63593, NM(179), SITE(39041), t63594, uint32_t(2)); }); });
}
Value v_32431 = ({ const Value t63597[] = {p_32430, o_32428}; call(G.bow2_3190, undefined, t63597, uint32_t(2)); });
return listed({({ Value t63598 = get(p_32430, NM(7), SITE(39042)); add(t63598, Value((num(get(p_32430, NM(128), SITE(39043))) * num(v_32431)))); }), Value((num(y_32429) - num(get(out10_32417, NM(8), SITE(39044))))), ({ Value t63599 = get(p_32430, NM(108), SITE(39045)); add(t63599, Value((num(get(p_32430, NM(115), SITE(39046))) * num(v_32431)))); })});
}
// h4 105401
double f3913(double o_33349, double top2_33302, double o0_33299) { 
return (top2_33302 + ((o_33349 - o0_33299) * 0.055));
}
// function 107084
Value w3926(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33421 = c.fn->held_()[0]; const double mid5_33423 = num(c.fn->held_()[1]);  Value s2_33430 = c[0]; 
return ({ const bool t65363 = (((({ Value t65355 = get(q2_33421, NM(222), SITE(40010)); less(t65355, Value((num(get(s2_33430, NM(222), SITE(40011))) - 0.35)), 1); }) && ({ Value t65356 = get(q2_33421, NM(223), SITE(40012)); less(t65356, add(get(s2_33430, NM(223), SITE(40013)), Value(0.35)), 0); })) && ({ Value t65357 = get(q2_33421, NM(224), SITE(40014)); less(t65357, Value((num(get(s2_33430, NM(224), SITE(40015))) - 0.5)), 1); })) && ({ Value t65358 = get(q2_33421, NM(225), SITE(40016)); less(t65358, add(get(s2_33430, NM(225), SITE(40017)), Value(0.25)), 0); })); !t65363 ? Value(t65363) : ({ const Value t65359[] = {get(s2_33430, NM(221), SITE(40018)), ({ const Value t65360[] = {Value(mid5_33423), add(get(s2_33430, NM(222), SITE(40019)), Value(0.02)), Value((num(get(s2_33430, NM(223), SITE(40020))) - 0.02))}; call(G.clamp4_220, undefined, t65360, uint32_t(3)); }), Value(({ double t65362 = (num(({ Value t65361 = get(q2_33421, NM(224), SITE(40021)); add(t65361, get(q2_33421, NM(225), SITE(40022))); })) / 2.0); Jmin(t65362, (num(get(s2_33430, NM(225), SITE(40023))) - 0.05)); }))}; call(G.inside8_3405, undefined, t65359, uint32_t(3)); }); });
}
// function 107679
Value w4002(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_33819 = c.fn->held_()[0];  Value q2_33827 = c[0]; 
return Value(less(({ const Value t66122[] = {Value((num(get(q2_33827, NM(182), SITE(40772))) - num(h4_33819)))}; call(G.abs10_3401, undefined, t66122, uint32_t(1)); }), Value(0.5), 0));
}
// function 107845
Value w4047(const Call& c) { (void)c;   const Value p_34011 = c.fn->held_()[0];  const Value t66373 = listOf(c[0]); Value q2_34012 = element(t66373, 0.0); Value close3_34013 = element(t66373, 2.0); 
return ({ const Value t66375 = ({ const Value t66374 = close3_34013; !truthy(t66374) ? t66374 : get(q2_34012, NM(1215), SITE(40986)); }); !truthy(t66375) ? t66375 : Value((f4042(p_34011, q2_34012) < 0.7)); });
}
// doors2 109795
Value f4219(Value A3_35144, Value st4_35145) { Globals& G = *now_; 
Value c2_35146 = ({ Value t68405; t68405 = ({ const Value t68406 = get(st4_35145, NM(92), SITE(42351)); if (t68406.none()) goto L68404; get(t68406, NM(1035), SITE(42352)); }); L68404: t68405; }); Value m3_35147 = get(get(A3_35144, NM(4), SITE(42353)), NM(92), SITE(42354));
if ((((!truthy(c2_35146) || !equal(get(c2_35146, NM(929), SITE(42355)), TX(192))) || (({ Value t68407 = add(get(m3_35147, NM(77), SITE(42356)), Value(47.0)); (num(t68407) - num(get(st4_35145, NM(77), SITE(42357)))); }) > 160.0)) || ({ Value t68408 = add(get(m3_35147, NM(77), SITE(42358)), Value(47.0)); less(t68408, get(st4_35145, NM(77), SITE(42359)), 0); }))) {
return undefined;
}
Value H6_35148 = ({ const Value t68410 = A3_35144; Value t68409 = get(t68410, NM(1765), SITE(42360)); if (!truthy(t68409)) { t68409 = ({ const Value t68411[] = {Value(8.0)}; construct(G.Heap_3585, t68411, uint32_t(1)); }); set(t68410, NM(1765), t68409, SITE(42361)); } t68409; }); Value e_35149 = get(A3_35144, NM(805), SITE(42362)); double o_35150 = ((G.ER2_3502 + 0.15) + 13.94);
(void)({ const double t68412 = 0.0; set(H6_35148, NM(115), Value(t68412), SITE(42363)); t68412; });
double w_35152 = (1.0 - num(({ const Value t68413[] = {get(c2_35146, NM(861), SITE(42364)), Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t68413, uint32_t(3)); })));
if ((w_35152 > 0.02)) {
for (Walk t68414(listed({listed({Value(46.0), Value((46.0 + w_35152)), Value(0.0)}), listed({Value((48.0 - w_35152)), Value(48.0), Value(1.0)})})); t68414.next();) { const Value t68415 = listOf(t68414.now()); Value x02_35156 = element(t68415, 0.0); Value x12_35157 = element(t68415, 1.0); Value k_35158 = element(t68415, 2.0);
(void)({ const Value t68416 = H6_35148; ({ const Value t68417[] = {f4220(x02_35156, 0.0, A3_35144, m3_35147, o_35150, e_35149), f4220(x12_35157, 0.0, A3_35144, m3_35147, o_35150, e_35149), f4220(x12_35157, 2.25, A3_35144, m3_35147, o_35150, e_35149), f4220(x02_35156, 2.25, A3_35144, m3_35147, o_35150, e_35149), (truthy(k_35158) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t68416, NM(1625), SITE(42365), t68417, uint32_t(6)); }); });
}
}
if (truthy(get(H6_35148, NM(115), SITE(42366)))) {
{
(void)({ const Value t68418 = get(A3_35144, NM(312), SITE(42367)); ({ const Value t68419[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t68418, NM(179), SITE(42368), t68419, uint32_t(2)); }); });
(void)({ const Value t68420 = get(A3_35144, NM(312), SITE(42369)); ({ const Value t68421[] = {TX(1763), get(H6_35148, NM(181), SITE(42370)), Value((num(get(H6_35148, NM(115), SITE(42371))) * 6.0))}; invoke(t68420, NM(790), SITE(42372), t68421, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4219(const Call& c) { (void)c;  return Value(f4219(c[0], c[1])); }
// line8 109889
Value f4228(Value p_35209, Value X_35197, Value k_35201, Value b_35198, Value e_35196) { 
double d_35210 = 0.006; Value w_35211 = listed({Value((num(element(X_35197, 0.0)) * d_35210)), Value(0.0), Value((num(element(X_35197, 2.0)) * d_35210))});
for (Walk t68571(listed({listed({element(k_35201, 0.0), Value((-1.0))}), listed({element(k_35201, 0.0), Value(1.0)}), listed({p_35209, Value(1.0)}), listed({element(k_35201, 0.0), Value((-1.0))}), listed({p_35209, Value(1.0)}), listed({p_35209, Value((-1.0))})})); t68571.next();) { const Value t68572 = listOf(t68571.now()); Value o_35215 = element(t68572, 0.0); Value g_35216 = element(t68572, 1.0);
(void)f4226(f4229(o_35215, g_35216, w_35211), 0.012, 0.012, b_35198, e_35196);
}
return undefined;
}
// Y 109911
double f4232(Value h4_35233, double u_35226) { Globals& G = *now_; 
return ({ double t68605 = (G.H4_3532 - 4.0); (t68605 - (num(h4_35233) * u_35226)); });
}
// function 112947
Value w4358(const Call& c) { (void)c;   const Value A3_36001 = c.fn->held_()[0];  Value a2_36002 = c[0]; 
return made(SHAPE(643), {Value((({ Value t69532 = get(a2_36002, NM(7), SITE(43073)); (num(t69532) - num(get(A3_36001, NM(534), SITE(43074)))); }) * 100.0)), Value((num(get(a2_36002, NM(126), SITE(43075))) * 100.0))});
}
// card3 113293
Value f4421(double z_36320, double r_36321, double dir_36322, double X_36316, double Y_36317, Value put6_36142, Value V3_36141, Value len2_36103, double tw_36107, double kE_36109, double S37_36097, double sideY_36106, double th2_36108, double TT_36099) { 
Value a2_36323 = listed({Value((-X_36316)), Value(0.0), Value(z_36320)}); Value b_36324 = listed({Value(X_36316), Value(0.0), Value(z_36320)}); Value d_36325 = listed({Value(X_36316), Value(Y_36317), Value(z_36320)}); Value e_36326 = listed({Value((-X_36316)), Value(Y_36317), Value(z_36320)}); double m3_36327 = (truthy(r_36321) ? 2.0 : 1.0); Value n3_36329 = listed({Value(0.0), Value(0.0), Value(((dir_36322 > 0.0) ? (-1.0) : 1.0))});
for (Walk t70639(listed({a2_36323, b_36324, d_36325, a2_36323, d_36325, e_36326})); t70639.next();) { Value p_36331 = t70639.now();
(void)f4420(p_36331, f4422(p_36331, dir_36322, r_36321, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099), Value(6.0), Value(m3_36327), n3_36329, V3_36141, len2_36103);
}
return undefined;
}
// function 113598
Value w4500(const Call& c) { (void)c;   const double tw_36107 = num(c.fn->held_()[0]); const double kE_36109 = num(c.fn->held_()[1]); const double S37_36097 = num(c.fn->held_()[2]); const double sideY_36106 = num(c.fn->held_()[3]); const double th2_36108 = num(c.fn->held_()[4]); const double TT_36099 = num(c.fn->held_()[5]);  Value v_36719 = c[0]; 
return ({ double t71026 = (-num(element(v_36719, 0.0))); f4419(Value(t71026), element(v_36719, 1.0), Value(1.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); });
}
// function 113724
Value w4518(const Call& c) { (void)c;   const Value s2_36891 = c.fn->held_()[0];  const Value t71079 = listOf(c[0]); Value y_36894 = element(t71079, 0.0); Value a2_36895 = element(t71079, 1.0); Value b_36896 = element(t71079, 2.0); Value e_36897 = element(t71079, 3.0); Value f3_36898 = element(t71079, 4.0); 
return listed({listed({Value((num(s2_36891) * num(a2_36895))), y_36894, e_36897}), listed({Value((num(s2_36891) * num(b_36896))), y_36894, e_36897}), listed({Value((num(s2_36891) * num(b_36896))), y_36894, f3_36898}), listed({Value((num(s2_36891) * num(a2_36895))), y_36894, f3_36898})});
}
// function 113770
Value w4531(const Call& c) { (void)c;   const Value s2_36958 = c.fn->held_()[0]; const Value M_2_36942 = c.fn->held_()[1]; const double S37_36097 = num(c.fn->held_()[2]); const double TT_36099 = num(c.fn->held_()[3]);  Value p_36977 = c[0]; 
return listed({Value(((6.0 + (({ double t71093 = ({ double t71092 = (num(element(p_36977, 0.0)) * num(s2_36958)); (t71092 - num(get(M_2_36942, NM(7), SITE(43895)))); }); (t71093 / num(get(M_2_36942, NM(4), SITE(43896)))); }) * 6.0)) / S37_36097)), Value((((S37_36097 - 6.0) - (({ double t71095 = ({ Value t71094 = element(p_36977, 1.0); (num(t71094) - num(get(M_2_36942, NM(8), SITE(43897)))); }); (t71095 / num(get(M_2_36942, NM(182), SITE(43898)))); }) * 6.0)) / TT_36099))});
}
// screen3 114690
Value f4583(Value P14_37187, Value v_37188, Value side7_37189, Value o_37190) { Globals& G = *now_; if (missing(o_37190)) o_37190 = Value(object()); 
Value d_37191 = ({ Arr* t71589 = array(1); spread(t71589, v_37188); const Value t71589r = call(G.pan2_3627, undefined, t71589->a, uint32_t(t71589->n)); keep(t71589); t71589r; }); Value k_37192 = ({ const Value t71590 = get(o_37190, NM(77), SITE(44136)); truthy(t71590) ? t71590 : Value(0.9); });
(void)({ Value t71594 = element(v_37188, 0.0); Value t71595 = ({ Value t71592 = element(v_37188, 2.0); add(t71592, ({ const Value t71591 = element(v_37188, 6.0); truthy(t71591) ? t71591 : Value(0.0); })); }); f4551(P14_37187, d_37191, t71594, t71595, ({ const Value t71593 = get(o_37190, NM(181), SITE(44137)); !t71593.none() ? t71593 : Value(2.0); })); });
(void)({ const Value t71596[] = {P14_37187, d_37191, Value(function(w4584, "", 0, {o_37190, P14_37187, v_37188, k_37192, side7_37189}, 2))}; call(G.inside9_3632, undefined, t71596, uint32_t(3)); });
if (!equal(get(o_37190, NM(1815), SITE(44138)), Value(0.0))) {
(void)({ const Value t71597[] = {P14_37187, add(element(v_37188, 0.0), Value(1.6)), Value((num(element(v_37188, 1.0)) * 0.96))}; call(G.wipe2_3642, undefined, t71597, uint32_t(3)); });
}
return undefined;
}
// function 133757
Value w4674(const Call& c) { (void)c;   const Value T4_37681 = c.fn->held_()[0];  Value n3_37702 = c[0]; Value i_37703 = c[1]; 
return add(n3_37702, Value(((num(element(get(T4_37681, NM(257), SITE(44795)), i_37703)) - num(n3_37702)) * 0.38)));
}
// function 141883
Value w4751(const Call& c) { (void)c;   const Value l_38257 = c.fn->held_()[0];  Value head6_38273 = c[0]; 
return made(SHAPE(679), {head6_38273, ({ const Value t74042 = ({ const Value t74040 = l_38257; ({ const Value t74041[] = {Value(function(w4752, "", 1, {head6_38273}, 2))}; invoke(t74040, NM(52), SITE(45577), t74041, uint32_t(1)); }); }); ({ const Value t74043[] = {f4746(TX(2709))}; invoke(t74042, NM(67), SITE(45578), t74043, uint32_t(1)); }); })});
}
// safety 151356
Value f4917(Value s2_38949, Value c2_38950, Value place9_38951, Box* needs2_38593, Box* par_38592, Value K_38555, Box* sec7_38591, Box* GEAR2_38559) { 
Value l_38952 = ({ const Value t75487[] = {s2_38949, ({ Obj* t75488 = object(4); copyInto(t75488, c2_38950); t75488->put(NM(110), place9_38951); t75488->put(NM(1695), get(c2_38950, NM(1695), SITE(46896))); t75488->put(NM(1912), Value(array())); Value{t75488}; }), ({ const Value t75489[] = {place9_38951}; call(par_38592->v, undefined, t75489, uint32_t(1)); }), ({ const Value t75490 = K_38555; ({ const Value t75491[] = {place9_38951}; invoke(t75490, NM(1861), SITE(46897), t75491, uint32_t(1)); }); })}; call(needs2_38593->v, undefined, t75487, uint32_t(4)); });
return (truthy(lengthOf(l_38952, SITE(46900))) ? glue({TX(2950), ({ const Value t75492[] = {({ const Value t75493[] = {place9_38951}; call(par_38592->v, undefined, t75493, uint32_t(1)); })}; call(sec7_38591->v, undefined, t75492, uint32_t(1)); }), TX(2951), ({ const Value t75496 = ({ const Value t75494 = l_38952; ({ const Value t75495[] = {Value(function(w4918, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_38559), 0)}, 2))}; invoke(t75494, NM(16), SITE(46898), t75495, uint32_t(1)); }); }); ({ const Value t75497[] = {TX(2680)}; invoke(t75496, NM(17), SITE(46899), t75497, uint32_t(1)); }); }), TX(2801)}) : TX(2));
}
// scene3 152440
Value f4957(Value s2_39090, Value id_39091, Box* ctx_38976, Value text2_38985, Box* n3_38975, Value D9_38974, Value run9_38977) { Globals& G = *now_; 
Value x_39092 = f4949(s2_39090, n3_38975, D9_38974); Value c2_39093 = element(G.SCENES_4579, id_39091); Value a2_39094 = ({ Value t75765; t75765 = ({ const Value t75766 = c2_39093; const Value t75767 = get(t75766, NM(517), SITE(47191)); if (t75767.none()) goto L75764; ({ const Value t75768[] = {x_39092}; call(t75767, t75766, t75768, uint32_t(1)); }); }); L75764: t75765; });
return ({ Obj* t75769 = object(4); copyInto(t75769, f4956(s2_39090, id_39091, ctx_38976, run9_38977, n3_38975, D9_38974)); t75769->put(NM(2009), ({ const Value t75775 = ({ Value t75771; t75771 = ({ const Value t75772 = c2_39093; const Value t75773 = get(t75772, NM(2009), SITE(47192)); if (t75773.none()) goto L75770; ({ const Value t75774[] = {x_39092}; call(t75773, t75772, t75774, uint32_t(1)); }); }); L75770: t75771; }); truthy(t75775) ? t75775 : Value(object()); })); t75769->put(NM(246), ({ const Value t75776 = c2_39093; ({ const Value t75777[] = {x_39092}; invoke(t75776, NM(246), SITE(47193), t75777, uint32_t(1)); }); })); t75769->put(NM(517), (truthy(a2_39094) ? made(SHAPE(742), {element(a2_39094, 0.0), ({ const Value t75778 = element(a2_39094, 1.0); ({ const Value t75779[] = {Value(function(w4958, "", 1, {}, 2))}; invoke(t75778, NM(16), SITE(47194), t75779, uint32_t(1)); }); })}) : null)); Value{t75769}; });
}
Value w4957(const Call& c) { (void)c; Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_38985 = c.fn->held_()[1]; Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D9_38974 = c.fn->held_()[3]; const Value run9_38977 = c.fn->held_()[4]; return Value(f4957(c[0], c[1], ctx_38976, text2_38985, n3_38975, D9_38974, run9_38977)); }
// age 153106
Value f5000(Value s2_39257, Value car3_39258, double k_39259) { Globals& G = *now_; 
if (truthy(({ const Value t76224 = get(car3_39258, NM(1951), SITE(47541)); truthy(t76224) ? t76224 : Value(!truthy(({ Value t76223 = G.CARS4_4610; element(t76223, get(car3_39258, NM(110), SITE(47542))); }))); }))) {
return undefined;
}
for (Walk t76225(get(car3_39258, NM(1911), SITE(47543))); t76225.next();) { Value x_39260 = t76225.now();
if (!looseEqual(get(x_39260, NM(236), SITE(47544)), null)) {
(void)({ const double t76227 = Jmin(1.0, num(({ const Value t76226[] = {add(get(x_39260, NM(236), SITE(47545)), Value((0.035 * k_39259)))}; call(G.r3_4597, undefined, t76226, uint32_t(1)); }))); set(x_39260, NM(236), Value(t76227), SITE(47546)); t76227; });
}
}
if (truthy(({ const bool t76229 = less(lengthOf(get(car3_39258, NM(1911), SITE(47547)), SITE(47548)), Value(3.0), 0); !t76229 ? Value(t76229) : ({ const Value t76228[] = {s2_39257, Value((0.035 * k_39259))}; call(G.hit_4606, undefined, t76228, uint32_t(2)); }); }))) {
{
Value f3_39261 = ({ const Value t76230[] = {s2_39257, ({ const Value t76232 = ({ const Value t76231[] = {get(car3_39258, NM(110), SITE(47549))}; call(G.canHave_4637, undefined, t76231, uint32_t(1)); }); ({ const Value t76233[] = {Value(function(w5001, "", 1, {car3_39258}, 2))}; invoke(t76232, NM(52), SITE(47550), t76233, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76230, uint32_t(2)); });
if (truthy(f3_39261)) {
(void)({ const Value t76234 = get(car3_39258, NM(1911), SITE(47551)); ({ const Value t76235[] = {made(SHAPE(761), {f3_39261, Value(false), Value(0.1)})}; invoke(t76234, NM(2), SITE(47552), t76235, uint32_t(1)); }); });
}
}
}
return undefined;
}
// roadJob 153147
Value f5002(Value s2_39263, Value kind3_39264) { Globals& G = *now_; 
Value wheels2_39265 = ({ const Value t76243 = get(s2_39263, NM(1391), SITE(47555)); ({ const Value t76244[] = {Value(function(w5003, "", 1, {s2_39263}, 2))}; invoke(t76243, NM(52), SITE(47556), t76244, uint32_t(1)); }); });
(void)({ Value t76245 = kind3_39264; if (!truthy(t76245)) { t76245 = (truthy(({ const bool t76247 = less(get(s2_39263, NM(64), SITE(47557)), Value(12.0), 3); !t76247 ? Value(t76247) : ({ const Value t76246[] = {s2_39263, Value(0.4)}; call(G.hit_4606, undefined, t76246, uint32_t(2)); }); })) ? TX(2525) : TX(2490)); kind3_39264 = t76245; } t76245; });
double total2_39266 = (Jround((num(({ const Value t76248[] = {s2_39263, Value(180.0), Value(380.0)}; call(G.between5_4605, undefined, t76248, uint32_t(3)); })) / 10.0)) * 10.0); double km_39267 = Jround((total2_39266 / 32.0)); double k_39268 = ({ double t76250 = (1.0 + (num(get(s2_39263, NM(64), SITE(47558))) / 250.0)); (t76250 * num(({ const Value t76249[] = {s2_39263}; call(G.asked4_4757, undefined, t76249, uint32_t(1)); }))); });
if (equal(kind3_39264, TX(2525))) {
{
Value i_39271 = ({ const Value t76251[] = {s2_39263, ({ const Value t76256 = ({ const Value t76254 = ({ const Value t76252 = global(NM(50), SITE(47559)); ({ const Value t76253[] = {G.CARS4_4610}; invoke(t76252, NM(442), SITE(47560), t76253, uint32_t(1)); }); }); ({ const Value t76255[] = {global(NM(1043), SITE(47561))}; invoke(t76254, NM(16), SITE(47562), t76255, uint32_t(1)); }); }); ({ const Value t76257[] = {Value(function(w5004, "", 1, {s2_39263}, 2))}; invoke(t76256, NM(52), SITE(47563), t76257, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76251, uint32_t(2)); });
return made(SHAPE(762), {Value(({ const Value t76258 = s2_39263; const double t76260 = num(get(t76258, NM(49), SITE(47564))); const double t76261 = (t76260 + 1.0); set(t76258, NM(49), Value(t76261), SITE(47565)); t76260; })), TX(2525), i_39271, ({ const Value t76262[] = {s2_39263, made(SHAPE(763), {i_39271, ({ const Value t76263[] = {Value(Jmin(2500.0, (num(get(element(G.CARS4_4610, i_39271), NM(2015), SITE(47566))) * 0.02)))}; call(G.round52_4600, undefined, t76263, uint32_t(1)); })})}; call(G.lent_4821, undefined, t76262, uint32_t(2)); }), Value(km_39267), Value(total2_39266), ({ const Value t76264[] = {Value(((55.0 + (0.25 * total2_39266)) * k_39268))}; call(G.round52_4600, undefined, t76264, uint32_t(1)); }), ({ const Value t76265[] = {s2_39263, G.OWNERS_4756}; call(G.pick4_4604, undefined, t76265, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_39265, SITE(47567)))) {
return null;
}
Value id_39269 = ({ const Value t76266[] = {s2_39263, ({ const Value t76269 = ({ const Value t76267 = global(NM(50), SITE(47568)); ({ const Value t76268[] = {G.RIVALS_4663}; invoke(t76267, NM(442), SITE(47569), t76268, uint32_t(1)); }); }); ({ const Value t76270[] = {Value(function(w5006, "", 1, {s2_39263}, 2))}; invoke(t76269, NM(52), SITE(47570), t76270, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76266, uint32_t(2)); });
return made(SHAPE(764), {Value(({ const Value t76271 = s2_39263; const double t76273 = num(get(t76271, NM(49), SITE(47571))); const double t76274 = (t76273 + 1.0); set(t76271, NM(49), Value(t76274), SITE(47572)); t76273; })), TX(2490), id_39269, ({ const Value t76275[] = {s2_39263, (truthy(({ const Value t76276 = wheels2_39265; ({ const Value t76277[] = {Value(function(w5007, "", 1, {}, 2))}; invoke(t76276, NM(304), SITE(47573), t76277, uint32_t(1)); }); })) ? G.SMALL7_4755 : G.LOADS2_4754)}; call(G.pick4_4604, undefined, t76275, uint32_t(2)); }), Value(km_39267), Value(total2_39266), ({ const Value t76278[] = {Value(((105.0 + (0.24 * total2_39266)) * k_39268))}; call(G.round52_4600, undefined, t76278, uint32_t(1)); })});
}
// p 154806
Value f5120(Value s2_39653) { 
return ({ const Value t77670 = ({ Value t77668; t77668 = ({ const Value t77669 = get(s2_39653, NM(1948), SITE(48905)); if (t77669.none()) goto L77667; get(t77669, NM(2123), SITE(48906)); }); L77667: t77668; }); truthy(t77670) ? t77670 : Value(0.0); });
}
// swap3 155465
Value f5167(Value c2_39861) { Globals& G = *now_; 
if ((!truthy(c2_39861) || !truthy(({ const Value t78747 = G.GONE_4317; ({ const Value t78748[] = {get(c2_39861, NM(110), SITE(50056))}; invoke(t78747, NM(57), SITE(50057), t78748, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t78749 = 14.0; set(c2_39861, NM(110), Value(t78749), SITE(50058)); t78749; });
for (Walk t78750(listed({TX(2732), TX(2733), TX(2734), TX(2375), TX(2394)})); t78750.next();) { Value k_39862 = t78750.now();
(void)eraseAt(c2_39861, k_39862);
}
(void)({ const Value t78751 = Value(array()); set(c2_39861, NM(1912), t78751, SITE(50059)); t78751; });
(void)({ const double t78752 = 1.0; set(c2_39861, NM(1921), Value(t78752), SITE(50060)); t78752; });
return undefined;
}
Value w5167(const Call& c) { (void)c;  return Value(f5167(c[0])); }
// function 155529
Value w5181(const Call& c) { (void)c;     Value x_39900 = c[0]; 
return Value(!truthy(get(x_39900, NM(854), SITE(50244))));
}
// plan5 157615
Value f5357(Value i_40501, Value wide4_40502, Value G16_40503) { Globals& G = *now_; if (missing(wide4_40502)) wide4_40502 = Value(0.0); 
Value A3_40504 = element(G.ART_1313, i_40501); double c2_40505 = (num(({ Value t80243 = get(A3_40504, NM(534), SITE(51104)); add(t80243, get(A3_40504, NM(532), SITE(51105))); })) / 2.0); double h4_40506 = ({ double t80244 = G.HALF5_4952; Jmax(t80244, (num(lengthOf(A3_40504, SITE(51106))) / 2.0)); }); double l_40507 = ((c2_40505 - h4_40506) - 0.22); double r_40508 = ((c2_40505 + h4_40506) + 0.2); Value W8_40509 = Value(array());
(void)f5358(TX(3940), (l_40507 - 1.66), 0.0, TX(2409), undefined, W8_40509);
(void)f5358(TX(3941), (l_40507 - 1.6), 1.62, TX(1078), undefined, W8_40509);
(void)f5358(TX(3942), (c2_40505 - 2.16), 1.34, TX(1078), undefined, W8_40509);
(void)f5358(TX(3943), (c2_40505 - 0.88), 1.96, TX(1078), undefined, W8_40509);
(void)f5358(TX(3944), (c2_40505 - 0.22), 1.44, TX(1078), undefined, W8_40509);
(void)f5358(TX(3945), (c2_40505 - 0.16), 2.1, TX(3944), made(SHAPE(196), {listed({Value(1.06), Value(0.2)})}), W8_40509);
(void)f5358(TX(3946), (c2_40505 + 1.2), 1.5, TX(1078), undefined, W8_40509);
(void)f5358(TX(620), (c2_40505 + 1.36), 2.3, TX(1078), made(SHAPE(196), {listed({Value(0.4), Value(0.3)})}), W8_40509);
(void)f5358(TX(3947), (r_40508 + 0.06), 0.0, TX(2409), undefined, W8_40509);
(void)f5358(TX(3948), (r_40508 + 0.15), 0.74, TX(3947), undefined, W8_40509);
(void)f5358(TX(3949), (r_40508 + 0.64), 0.0, TX(2409), undefined, W8_40509);
(void)f5358(TX(3950), (r_40508 + 1.86), 0.0, TX(2409), undefined, W8_40509);
(void)f5358(TX(3951), (r_40508 + 0.7), 1.72, TX(1078), undefined, W8_40509);
if (less(wide4_40502, Value(0.8), 1)) {
(void)f5358(TX(3952), (l_40507 - 2.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.74), Value(0.8)})}), W8_40509);
}
if (less(wide4_40502, Value(1.7), 1)) {
(void)f5358(TX(3953), (r_40508 + 2.7), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.8), Value(0.9)})}), W8_40509);
}
Value R3_40511 = ({ const Value t80245[] = {({ const Value t80246 = G16_40503; truthy(t80246) ? t80246 : made(SHAPE(859), {Value(c2_40505), made(SHAPE(643), {Value(c2_40505), Value(0.0)}), made(SHAPE(643), {Value(c2_40505), Value(0.0)})}); })}; call(G.run8_4964, undefined, t80245, uint32_t(1)); });
return made(SHAPE(860), {W8_40509, ({ const Value t80247 = global(NM(50), SITE(51107)); ({ const Value t80248[] = {({ const Value t80249 = W8_40509; ({ const Value t80250[] = {Value(function(w5359, "", 1, {}, 2))}; invoke(t80249, NM(16), SITE(51108), t80250, uint32_t(1)); }); })}; invoke(t80247, NM(1082), SITE(51109), t80248, uint32_t(1)); }); }), Value(l_40507), Value(r_40508), Value(c2_40505), R3_40511, listed({Value(((c2_40505 - num(R3_40511)) - 0.13)), add(add(Value(c2_40505), R3_40511), Value(0.13))}), listed({Value((c2_40505 - 1.25)), Value((c2_40505 + 1.05))}), Value((r_40508 + 1.22)), Value((l_40507 - 0.58)), Value((l_40507 - 0.06)), ({ const bool t80252 = !!truthy(G16_40503); !t80252 ? Value(t80252) : ({ const Value t80251[] = {G16_40503}; call(G.fits_4962, undefined, t80251, uint32_t(1)); }); }), Value((r_40508 + 0.27)), Value(Jmin((c2_40505 - 0.5), 9.0))});
}
Value w5357(const Call& c) { (void)c;  return Value(f5357(c[0], c[1], c[2])); }
// function 157928
Value w5377(const Call& c) { (void)c;     Value p2_40593 = c[0]; 
(void)({ const Value t80473 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4003)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(3841)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4004)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4005)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4006)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4007)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4008)})}); ({ const Value t80474[] = {Value(function(w5378, "", 2, {p2_40593}, 2))}; invoke(t80473, NM(21), SITE(51224), t80474, uint32_t(1)); }); });
return undefined;
}
// function 158385
Value w5417(const Call& c) { (void)c;     Value p3_40701 = c[0]; 
(void)({ const Value t80776 = p3_40701; ({ const Value t80777[] = {TX(4079), TX(4080)}; invoke(t80776, NM(217), SITE(51383), t80777, uint32_t(2)); }); });
(void)({ const Value t80778 = p3_40701; ({ const Value t80779[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4081)}; invoke(t80778, NM(216), SITE(51384), t80779, uint32_t(5)); }); });
return undefined;
}
// function 158906
Value w5466(const Call& c) { (void)c;   const double L3_40813 = num(c.fn->held_()[0]); const Value dim12_40810 = c.fn->held_()[1]; const Value R3_40807 = c.fn->held_()[2]; const Value d_40809 = c.fn->held_()[3];  Value p2_40900 = c[0]; 
double S03_40901 = (L3_40813 * 0.1);
(void)({ const Value t81345 = p2_40900; ({ const Value t81346[] = {listed({listed({Value(S03_40901), Value(0.82)}), listed({Value((S03_40901 + 3.1)), Value(0.82)}), listed({Value((S03_40901 + 3.1)), Value(2.15)}), listed({Value((S03_40901 + 2.7)), Value(2.15)})}), ({ const Value t81347[] = {TX(4139)}; call(dim12_40810, undefined, t81347, uint32_t(1)); })}; invoke(t81345, NM(221), SITE(51675), t81346, uint32_t(2)); }); });
{ double r_40903 = 0.0;
for (; (r_40903 < 6.0); (r_40903 = (r_40903 + 1.0))) {
{
double y_40904 = (0.95 + (r_40903 * 0.2)); double a2_40905 = ((S03_40901 + 0.4) + (r_40903 * 0.42));
{ double q2_40906 = a2_40905;
for (; (q2_40906 < (S03_40901 + 3.0)); (void)(q2_40906 = (q2_40906 + 0.13))) {
if (less(call(R3_40807, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t81350 = p2_40900; ({ const Value t81351[] = {Value(q2_40906), Value((y_40904 + 0.1)), Value(0.05), ({ const Value t81352[] = {({ Value t81353 = listed({TX(4140), TX(1630), TX(3852), TX(1738), TX(4141), TX(210)}); element(t81353, double(i32((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim12_40810, undefined, t81352, uint32_t(1)); }), Value(0.0)}; invoke(t81350, NM(112), SITE(51676), t81351, uint32_t(5)); }); });
(void)({ const Value t81354 = p2_40900; ({ const Value t81355[] = {Value(q2_40906), Value((y_40904 + 0.19)), Value(0.034), ({ const Value t81356[] = {({ Value t81357 = listed({TX(4142), TX(4143), TX(3834)}); element(t81357, double(i32((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim12_40810, undefined, t81356, uint32_t(1)); }), Value(0.0)}; invoke(t81354, NM(112), SITE(51677), t81355, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t81358 = p2_40900; ({ const Value t81359[] = {listed({listed({Value((S03_40901 + 2.2)), Value(2.55)}), listed({Value((S03_40901 + 3.35)), Value(2.75)}), listed({Value((S03_40901 + 3.35)), Value(2.68)}), listed({Value((S03_40901 + 2.2)), Value(2.47)})}), ({ const Value t81360[] = {TX(3823)}; call(dim12_40810, undefined, t81360, uint32_t(1)); })}; invoke(t81358, NM(221), SITE(51678), t81359, uint32_t(2)); }); });
(void)({ const Value t81361 = p2_40900; ({ const Value t81362[] = {Value((S03_40901 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t81363[] = {TX(1679)}; call(dim12_40810, undefined, t81363, uint32_t(1)); }), Value(0.0)}; invoke(t81361, NM(126), SITE(51679), t81362, uint32_t(6)); }); });
double T03_40902 = (L3_40813 * 0.56);
(void)({ const Value t81364 = p2_40900; ({ const Value t81365[] = {Value(T03_40902), Value(0.8), Value(0.9), Value(2.5), ({ const Value t81366[] = {TX(1631)}; call(dim12_40810, undefined, t81366, uint32_t(1)); })}; invoke(t81364, NM(126), SITE(51680), t81365, uint32_t(5)); }); });
(void)({ const Value t81367 = p2_40900; ({ const Value t81368[] = {Value((T03_40902 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t81369[] = {TX(1663)}; call(dim12_40810, undefined, t81369, uint32_t(1)); })}; invoke(t81367, NM(126), SITE(51681), t81368, uint32_t(5)); }); });
(void)({ const Value t81370 = p2_40900; ({ const Value t81371[] = {Value((T03_40902 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_40809, Value(0.5), 0) ? TX(4109) : ({ const Value t81372[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim12_40810, undefined, t81372, uint32_t(1)); }))}; invoke(t81370, NM(126), SITE(51682), t81371, uint32_t(5)); }); });
(void)({ const Value t81373 = p2_40900; ({ const Value t81374[] = {Value((T03_40902 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(1447)}; invoke(t81373, NM(126), SITE(51683), t81374, uint32_t(5)); }); });
(void)({ const Value t81375 = p2_40900; ({ const Value t81376[] = {TX(4144), Value((T03_40902 + 0.45)), Value(2.5), Value(0.2), TX(4145), TX(11), Value(600.0)}; invoke(t81375, NM(122), SITE(51684), t81376, uint32_t(7)); }); });
(void)({ const Value t81377 = p2_40900; ({ const Value t81378[] = {TX(4146), Value((T03_40902 + 0.45)), Value(2.12), Value(0.085), ({ const Value t81379[] = {TX(4147)}; call(dim12_40810, undefined, t81379, uint32_t(1)); })}; invoke(t81377, NM(122), SITE(51685), t81378, uint32_t(5)); }); });
(void)({ const Value t81380 = p2_40900; ({ const Value t81381[] = {TX(4148), Value((T03_40902 + 0.45)), Value(2.0), Value(0.085), ({ const Value t81382[] = {TX(4147)}; call(dim12_40810, undefined, t81382, uint32_t(1)); })}; invoke(t81380, NM(122), SITE(51686), t81381, uint32_t(5)); }); });
for (Walk t81383(listed({Value((L3_40813 * 0.04)), Value((L3_40813 * 0.5)), Value((L3_40813 * 0.97))})); t81383.next();) { Value a2_40907 = t81383.now();
{
(void)({ const Value t81384 = p2_40900; ({ const Value t81385[] = {a2_40907, Value(0.8), Value(0.07), Value(3.3), ({ const Value t81386[] = {TX(1636)}; call(dim12_40810, undefined, t81386, uint32_t(1)); }), Value(0.0)}; invoke(t81384, NM(126), SITE(51687), t81385, uint32_t(6)); }); });
(void)({ const Value t81387 = p2_40900; ({ const Value t81388[] = {Value((num(a2_40907) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t81389[] = {TX(4149)}; call(dim12_40810, undefined, t81389, uint32_t(1)); })}; invoke(t81387, NM(126), SITE(51688), t81388, uint32_t(5)); }); });
for (Walk t81390(listed({Value((-0.1)), Value(0.14)})); t81390.next();) { Value q2_40908 = t81390.now();
{
(void)({ const Value t81391 = p2_40900; ({ const Value t81392[] = {add(a2_40907, q2_40908), Value(4.1), Value(0.07), (less(d_40809, Value(0.5), 0) ? TX(4150) : ({ const Value t81393[] = {TX(4151)}; call(dim12_40810, undefined, t81393, uint32_t(1)); })), Value(0.0)}; invoke(t81391, NM(112), SITE(51689), t81392, uint32_t(5)); }); });
if (less(d_40809, Value(0.5), 0)) {
(void)({ const Value t81394 = p2_40900; ({ const Value t81395[] = {add(a2_40907, q2_40908), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t81394, NM(314), SITE(51690), t81395, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t81396 = p2_40900; ({ const Value t81397[] = {Value(0.0), Value(0.0), Value(L3_40813), Value(0.86), ({ const Value t81398[] = {TX(4152)}; call(dim12_40810, undefined, t81398, uint32_t(1)); })}; invoke(t81396, NM(126), SITE(51691), t81397, uint32_t(5)); }); });
{ double a2_40909 = 0.0;
for (; (a2_40909 < L3_40813); (void)(a2_40909 = (a2_40909 + 1.2))) {
(void)({ const Value t81400 = p2_40900; ({ const Value t81401[] = {listed({listed({Value(a2_40909), Value(0.0)}), listed({Value(a2_40909), Value(0.86)})}), TX(4153), Value(0.012)}; invoke(t81400, NM(183), SITE(51692), t81401, uint32_t(3)); }); });
} }
(void)({ const Value t81402 = p2_40900; ({ const Value t81403[] = {Value(0.0), Value(0.8), Value(L3_40813), Value(0.07), ({ const Value t81404[] = {TX(4068)}; call(dim12_40810, undefined, t81404, uint32_t(1)); }), Value(0.0)}; invoke(t81402, NM(126), SITE(51693), t81403, uint32_t(6)); }); });
(void)({ const Value t81405 = p2_40900; ({ const Value t81406[] = {TX(4154), Value((L3_40813 * 0.3)), Value(0.36), Value(0.22), ({ const Value t81407[] = {TX(4155)}; call(dim12_40810, undefined, t81407, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t81405, NM(122), SITE(51694), t81406, uint32_t(7)); }); });
return undefined;
}
// function 159712
Value w5528(const Call& c) { (void)c;     Value p3_41065 = c[0]; 
(void)({ const Value t82016 = p3_41065; ({ const Value t82017[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4075), Value(0.005)}; invoke(t82016, NM(183), SITE(52019), t82017, uint32_t(3)); }); });
(void)({ const Value t82018 = p3_41065; ({ const Value t82019[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(3998)}; invoke(t82018, NM(126), SITE(52020), t82019, uint32_t(5)); }); });
(void)({ const Value t82020 = p3_41065; ({ const Value t82021[] = {TX(4298), Value(0.005), Value(0.01), Value(0.035), TX(4299)}; invoke(t82020, NM(122), SITE(52021), t82021, uint32_t(5)); }); });
(void)({ const Value t82022 = p3_41065; ({ const Value t82023[] = {TX(4300), Value(0.005), Value((-0.032)), Value(0.035), TX(4068)}; invoke(t82022, NM(122), SITE(52022), t82023, uint32_t(5)); }); });
return undefined;
}
// function 159974
Value w5546(const Call& c) { (void)c;     Value p2_41107 = c[0]; 
(void)({ const Value t82130 = p2_41107; ({ const Value t82131[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4330)}; invoke(t82130, NM(126), SITE(52098), t82131, uint32_t(5)); }); });
(void)({ const Value t82132 = p2_41107; ({ const Value t82133[] = {TX(4331), Value(0.08), Value(0.055), Value(0.034), TX(4068)}; invoke(t82132, NM(122), SITE(52099), t82133, uint32_t(5)); }); });
(void)({ const Value t82134 = p2_41107; ({ const Value t82135[] = {TX(4332), Value(0.08), Value(0.03), Value(0.014), TX(4245)}; invoke(t82134, NM(122), SITE(52100), t82135, uint32_t(5)); }); });
(void)({ const Value t82136 = p2_41107; ({ const Value t82137[] = {TX(4333), Value(0.08), Value(0.01), Value(0.014), TX(4245)}; invoke(t82136, NM(122), SITE(52101), t82137, uint32_t(5)); }); });
return undefined;
}
// function 160772
Value w5586(const Call& c) { (void)c;   const Value t_41224 = c.fn->held_()[0]; const Value X_41218 = c.fn->held_()[1]; const Value u_41225 = c.fn->held_()[2];  Value p_41229 = c[0]; 
if (less(t_41224, Value(13.1), 1)) {
(void)({ const Value t82498 = p_41229; ({ const Value t82499[] = {add(X_41218, Value(1.65)), Value(0.0), Value(function(w5587, "", 1, {}, 2))}; invoke(t82498, NM(431), SITE(52255), t82499, uint32_t(3)); }); });
} else {
(void)({ const Value t82500 = p_41229; ({ const Value t82501[] = {X_41218, Value(0.02), Value(function(w5588, "", 1, {u_41225, t_41224}, 2))}; invoke(t82500, NM(431), SITE(52256), t82501, uint32_t(3)); }); });
}
return undefined;
}
// sink 160965
Value f5625(Value t_41356, double dead2_41351) { Globals& G = *now_; 
return ({ const Value t82737[] = {Value((-0.05)), Value(G.CHIN_5104), Value(Jpow(num(({ const Value t82738[] = {Value((((num(t_41356) - dead2_41351) + 0.2) / 1.1))}; call(G.clamp38_5079, undefined, t82738, uint32_t(1)); })), 2.0))}; call(G.mix25_5078, undefined, t82737, uint32_t(3)); });
}
// function 161695
Value w5812(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42012 = c.fn->held_()[0];  Value p2_42021 = c[0]; 
return ({ const Value t83912[] = {p2_42021, made(SHAPE(973), {Value(less(t_42012, Value(2.18), 1)), Value((less(t_42012, Value(2.1), 0) ? (num(t_42012) * 9.0) : (num(t_42012) * 3.0)))})}; call(G.turbo_1516, undefined, t83912, uint32_t(2)); });
}
// function 164430
Value w5921(const Call& c) { (void)c;   const Value n3_42482 = c.fn->held_()[0];  Value c2_42495 = c[0]; 
return Value(!truthy(({ const Value t84794 = get(n3_42482, NM(1391), SITE(53812)); ({ const Value t84795[] = {Value(function(w5922, "", 1, {c2_42495}, 2))}; invoke(t84794, NM(55), SITE(53813), t84795, uint32_t(1)); }); })));
}
// over 170308
Value w6002(const Call& c) { (void)c;   const double held5_42832 = num(c.fn->held_()[0]);  Value p_42842 = c[0]; 
return ({ const Value t85464 = p_42842; ({ const Value t85465[] = {Value((truthy(held5_42832) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t85464, NM(314), SITE(54333), t85465, uint32_t(6)); }); });
}
// function 174050
Value w6057(const Call& c) { Globals& G = *now_; (void)c;     Value k_43028 = c[0]; 
return listed({k_43028, element(get(G.S36_5579, NM(2327), SITE(55133)), k_43028)});
}
// back 88
Value w6126(const Call& c) { (void)c; Value self = c.self;    Value kind3_43199 = c[0]; Value v_43200 = c[1]; 
const Value t87420 = listOf(element(get(self, NM(554), SITE(56528)), kind3_43199)); Value k_43201 = element(t87420, 0.0); Value t87421 = element(t87420, 2.0); if (t87421.undef()) t87421 = Value(0.0); Value p_43202 = t87421;
return Value(((num(v_43200) - num(p_43202)) / num(k_43201)));
}
// constructor 507
Value w6166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43320 = c[0]; 
(void)({ const Value t87852 = ({ const Value t87851[] = {el2_43320}; construct(G.Surface_48, t87851, uint32_t(1)); }); set(self, NM(77), t87852, SITE(56970)); t87852; });
(void)({ const Value t87853 = Value(object()); set(self, NM(2469), t87853, SITE(56971)); t87853; });
(void)({ const Value t87854 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t87854, SITE(56972)); t87854; });
return self;
}
// back 2644
Value w6384(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44615 = c[0]; Value S37_44616 = c[1]; Value D9_44617 = c[2]; 
Value W8_44618 = TX(5659); Value st4_44619 = made(SHAPE(1085), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t90927 = p_44615; ({ const Value t90928[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t90929 = p_44615; ({ const Value t90930[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5660), TX(5526), TX(5601)}; invoke(t90929, NM(1062), SITE(59000), t90930, uint32_t(7)); }); }), TX(5530), Value(1.4)}; invoke(t90927, NM(278), SITE(59001), t90928, uint32_t(5)); }); });
(void)({ const Value t90931 = get(p_44615, NM(7), SITE(59002)); ({ const Value t90932[] = {listed({Value(3.0), Value(2.4)})}; invoke(t90931, NM(1124), SITE(59003), t90932, uint32_t(1)); }); });
(void)({ const Value t90933 = TX(5661); set(get(p_44615, NM(7), SITE(59004)), NM(158), t90933, SITE(59005)); t90933; });
(void)({ const double t90934 = 0.8; set(get(p_44615, NM(7), SITE(59006)), NM(162), Value(t90934), SITE(59007)); t90934; });
(void)({ const Value t90935 = get(p_44615, NM(7), SITE(59008)); ({ const Value t90936[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t90935, NM(361), SITE(59009), t90936, uint32_t(4)); }); });
(void)({ const Value t90937 = get(p_44615, NM(7), SITE(59010)); ({ const Value t90938[] = {Value(array())}; invoke(t90937, NM(1124), SITE(59011), t90938, uint32_t(1)); }); });
(void)({ const Value t90939 = p_44615; ({ const Value t90940[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5168), TX(5662), Value(1.0)}; invoke(t90939, NM(82), SITE(59012), t90940, uint32_t(8)); }); });
for (Walk t90941(({ Arr* t90943 = array(3); t90943->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t90943->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t90943, ({ const Value t90944 = get(self, NM(1154), SITE(59013)); ({ const Value t90945[] = {Value(function(w6385, "", 1, {}, 2))}; invoke(t90944, NM(16), SITE(59014), t90945, uint32_t(1)); }); })); Value{t90943}; })); t90941.next();) { const Value t90942 = listOf(t90941.now()); Value x_44621 = element(t90942, 0.0); Value y_44622 = element(t90942, 1.0); Value r_44623 = element(t90942, 2.0);
{
(void)({ const Value t90946 = p_44615; ({ const Value t90947[] = {x_44621, y_44622, r_44623, Value(1.4), TX(5663)}; invoke(t90946, NM(47), SITE(59015), t90947, uint32_t(5)); }); });
(void)({ const Value t90948 = p_44615; ({ const Value t90949[] = {x_44621, y_44622, Value((num(r_44623) - 1.0)), TX(5413)}; invoke(t90948, NM(231), SITE(59016), t90949, uint32_t(4)); }); });
}
}
(void)({ const Value t90950 = p_44615; ({ const Value t90951[] = {S37_44616, Value((num(get(S37_44616, NM(1097), SITE(59017))) - 500.0)), get(S37_44616, NM(1097), SITE(59018)), Value(50.4), Value(4.0), TX(5664)}; invoke(t90950, NM(901), SITE(59019), t90951, uint32_t(6)); }); });
(void)({ const Value t90952 = p_44615; ({ const Value t90953[] = {S37_44616, get(S37_44616, NM(1097), SITE(59020)), get(S37_44616, NM(288), SITE(59021)), Value(50.4), Value(4.0), TX(5591)}; invoke(t90952, NM(901), SITE(59022), t90953, uint32_t(6)); }); });
(void)({ const Value t90954 = p_44615; ({ const Value t90955[] = {S37_44616, Value(53.0), made(SHAPE(1138), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_44618, W8_44618, TX(5655)}), Value(5.0), TX(5435)})}; invoke(t90954, NM(2508), SITE(59023), t90955, uint32_t(3)); }); });
(void)({ const Value t90956 = p_44615; ({ const Value t90957[] = {S37_44616, Value(36.0), Value(8.4), W8_44618, made(SHAPE(1112), {({ Obj* t90958 = object(2); copyInto(t90958, st4_44619); t90958->put(NM(4), Value(0.6)); Value{t90958}; }), TX(5435)})}; invoke(t90956, NM(2509), SITE(59024), t90957, uint32_t(5)); }); });
(void)({ const Value t90959 = p_44615; ({ const Value t90960[] = {add(add(TX(5175), get(S37_44616, NM(2510), SITE(59025))), TX(5665)), Value(57.0), Value(32.0), Value(6.0), TX(5590), made(SHAPE(1115), {Value(40.0)})}; invoke(t90959, NM(596), SITE(59026), t90960, uint32_t(6)); }); });
(void)({ const Value t90961[] = {p_44615, Value((-57.0)), Value(14.0), Value(53.0), f6255(D9_44617, TOP13_43706, bodyOf3_43696), made(SHAPE(1137), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st4_44619, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_43714, undefined, t90961, uint32_t(6)); });
(void)({ const Value t90962 = p_44615; ({ const Value t90963[] = {get(U2_43695, NM(115), SITE(59027)), Value((-57.0)), Value(32.0), Value(6.4), TX(5590)}; invoke(t90962, NM(596), SITE(59028), t90963, uint32_t(5)); }); });
for (Walk t90964(({ const Value t90967 = get(self, NM(1154), SITE(59029)); invoke(t90967, NM(51), SITE(59030), nullptr, uint32_t(0)); })); t90964.next();) { const Value t90965 = listOf(t90964.now()); Value i_44624 = element(t90965, 0.0); const Value t90966 = listOf(element(t90965, 1.0)); Value X_44625 = element(t90966, 0.0); Value y_44626 = element(t90966, 1.0); Value n3_44627 = element(t90966, 2.0); Value a2_44628 = element(t90966, 3.0); Value b_44629 = element(t90966, 4.0); Value r_44630 = element(t90966, 5.0);
{
double f3_44631 = (num(r_44630) / 26.0);
{ double k_44632 = 0.0;
for (; (k_44632 <= 8.0); (k_44632 = (k_44632 + 1.0))) {
{
Value w_44633 = ({ const Value t90969[] = {Value(((-120.0) + (30.0 * k_44632)))}; call(clk2_43684, undefined, t90969, uint32_t(1)); }); double c2_44634 = std::cos(num(w_44633)); double s2_44635 = std::sin(num(w_44633)); bool q2_44636 = (Jmod(k_44632, 4.0) == 0.0);
(void)({ const Value t90970 = p_44615; ({ const Value t90971[] = {(((equal(i_44624, Value(1.0)) || equal(i_44624, Value(3.0))) ? (k_44632 == 8.0) : (k_44632 == 0.0)) ? TX(5594) : W8_44618), Value((q2_44636 ? 1.9 : 1.0)), add(X_44625, Value((c2_44634 * num(r_44630)))), add(y_44626, Value((s2_44635 * num(r_44630)))), add(X_44625, Value(((c2_44634 * (q2_44636 ? 20.0 : 22.6)) * f3_44631))), add(y_44626, Value(((s2_44635 * (q2_44636 ? 20.0 : 22.6)) * f3_44631)))}; invoke(t90970, NM(48), SITE(59031), t90971, uint32_t(6)); }); });
}
} }
if (equal(a2_44628, TX(1893))) {
{
(void)({ const Value t90972 = p_44615; ({ const Value t90973[] = {a2_44628, Value((num(X_44625) - 13.6)), add(y_44626, Value(11.0)), Value(7.0), W8_44618, made(SHAPE(108), {Value(5.0)})}; invoke(t90972, NM(596), SITE(59032), t90973, uint32_t(6)); }); });
(void)({ const Value t90974 = p_44615; ({ const Value t90975[] = {b_44629, add(X_44625, Value(13.6)), add(y_44626, Value(11.0)), Value(7.0), W8_44618, made(SHAPE(108), {Value(5.0)})}; invoke(t90974, NM(596), SITE(59033), t90975, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t90976 = p_44615; ({ const Value t90977[] = {a2_44628, Value((num(X_44625) - (13.6 * f3_44631))), add(y_44626, Value((14.0 * f3_44631))), Value(6.0), W8_44618, made(SHAPE(1129), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_44631))})}; invoke(t90976, NM(2507), SITE(59034), t90977, uint32_t(6)); }); });
(void)({ const Value t90978 = p_44615; ({ const Value t90979[] = {b_44629, add(X_44625, Value((13.6 * f3_44631))), add(y_44626, Value((14.0 * f3_44631))), Value(6.0), W8_44618, made(SHAPE(1129), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_44631))})}; invoke(t90978, NM(2507), SITE(59035), t90979, uint32_t(6)); }); });
}
}
(void)({ const Value t90980 = p_44615; ({ const Value t90981[] = {({ const Value t90982 = n3_44627; truthy(t90982) ? t90982 : TX(3837); }), X_44625, add(y_44626, Value((21.5 * f3_44631))), Value(5.0), TX(5590), made(SHAPE(1128), {Value(22.0), Value(4.0)})}; invoke(t90980, NM(596), SITE(59036), t90981, uint32_t(6)); }); });
}
}
return undefined;
}
// live 2968
Value w6415(const Call& c) { (void)c; Value self = c.self;  const Value water5_43689 = c.fn->held_()[0]; const Value fuel2_43690 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value clamp52_43686 = c.fn->held_()[3]; const Value SANS3_43698 = c.fn->held_()[4]; const Value TOP13_43706 = c.fn->held_()[5]; const Value bodyOf3_43696 = c.fn->held_()[6]; const Value U2_43695 = c.fn->held_()[7];  Value p_44831 = c[0]; Value S37_44832 = c[1]; Value D9_44833 = c[2]; Value v_44834 = c[3]; 
Value t_44835 = get(v_44834, NM(122), SITE(59278)); Value N8_44836 = TX(5722); Value hub2_44837 = TX(4121);
(void)({ const Value t91431 = listed({({ const Value t91429[] = {t_44835}; call(water5_43689, undefined, t91429, uint32_t(1)); }), ({ const Value t91430[] = {t_44835, D9_44833}; call(fuel2_43690, undefined, t91430, uint32_t(2)); })}); ({ const Value t91432[] = {Value(function(w6416, "", 2, {p_44831, clk2_43684, clamp52_43686, N8_44836, hub2_44837, self}, 2))}; invoke(t91431, NM(21), SITE(59279), t91432, uint32_t(1)); }); });
(void)({ const Value t91438 = listed({listed({TX(5473), ({ const Value t91433 = get(v_44834, NM(101), SITE(59280)); !truthy(t91433) ? t91433 : Value(!truthy(get(t_44835, NM(2321), SITE(59281)))); })}), listed({TX(5473), ({ const Value t91436 = ({ const Value t91434 = get(v_44834, NM(101), SITE(59282)); !truthy(t91434) ? t91434 : get(t_44835, NM(2321), SITE(59283)); }); !truthy(t91436) ? t91436 : Value(less(({ const Value t91435 = get(t_44835, NM(2480), SITE(59284)); truthy(t91435) ? t91435 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91437 = get(v_44834, NM(101), SITE(59285)); !truthy(t91437) ? t91437 : Value(!!truthy(get(t_44835, NM(2521), SITE(59286)))); })}), listed({TX(5473), Value(!!truthy(get(t_44835, NM(552), SITE(59287))))})}); ({ const Value t91439[] = {Value(function(w6417, "", 2, {p_44831}, 2))}; invoke(t91438, NM(21), SITE(59288), t91439, uint32_t(1)); }); });
(void)({ const Value t91440 = p_44831; ({ const Value t91441[] = {get(v_44834, NM(35), SITE(59289)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_44834, NM(101), SITE(59290))) ? TX(234) : TX(5723)), ({ Obj* t91442 = object(2); copyInto(t91442, SANS3_43698); t91442->put(NM(2462), Value(12.0)); Value{t91442}; })}; invoke(t91440, NM(2507), SITE(59291), t91441, uint32_t(6)); }); });
(void)({ const Value t91443 = p_44831; ({ const Value t91444[] = {get(v_44834, NM(899), SITE(59292)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_44834, NM(101), SITE(59293))) ? TX(234) : TX(5723)), ({ Obj* t91445 = object(2); copyInto(t91445, SANS3_43698); t91445->put(NM(2462), Value(34.0)); Value{t91445}; })}; invoke(t91443, NM(2507), SITE(59294), t91444, uint32_t(6)); }); });
for (Walk t91446(listed({listed({Value((-56.0)), ({ const Value t91448[] = {Value(((-126.0) + (252.0 * num(f6259(v_44834, f6255(D9_44833, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t91448, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t91449 = p_44831; ({ const Value t91450[] = {S37_44832, get(v_44834, NM(0), SITE(59295))}; invoke(t91449, NM(1385), SITE(59296), t91450, uint32_t(2)); }); })})})); t91446.next();) { const Value t91447 = listOf(t91446.now()); Value X_44845 = element(t91447, 0.0); Value w_44846 = element(t91447, 1.0);
{
(void)({ const Value t91451 = p_44831; ({ const Value t91452[] = {X_44845, Value((-6.0)), w_44846, TX(5207), Value(50.0), Value(3.2), N8_44836, Value(0.0)}; invoke(t91451, NM(552), SITE(59297), t91452, uint32_t(8)); }); });
(void)({ const Value t91453 = p_44831; ({ const Value t91454[] = {X_44845, Value((-6.0)), Value(7.0), hub2_44837}; invoke(t91453, NM(231), SITE(59298), t91454, uint32_t(4)); }); });
}
}
return undefined;
}
// path 4141
Value w6478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45254 = c[0]; Value t92199 = c[1]; if (t92199.undef()) t92199 = Value(0.0); Value r_45255 = t92199; 
Value x_45256 = get(self, NM(7), SITE(59770)); double n3_45257 = (num(lengthOf(q2_45254, SITE(59771))) / 2.0);
(void)({ const Value t92200 = x_45256; invoke(t92200, NM(159), SITE(59772), nullptr, uint32_t(0)); });
if (!truthy(r_45255)) {
{
{ double i_45258 = 0.0;
for (; (i_45258 < n3_45257); (i_45258 = (i_45258 + 1.0))) {
(void)({ const Value t92202 = x_45256; ({ const Value t92203[] = {element(q2_45254, (i_45258 * 2.0)), element(q2_45254, ((i_45258 * 2.0) + 1.0))}; invoke(t92202, NM(165), SITE(59773), t92203, uint32_t(2)); }); });
} }
(void)({ const Value t92204 = x_45256; invoke(t92204, NM(164), SITE(59774), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t92205 = x_45256; ({ const Value t92206[] = {Value((num(({ Value t92207 = element(q2_45254, 0.0); add(t92207, element(q2_45254, ((n3_45257 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t92208 = element(q2_45254, 1.0); add(t92208, element(q2_45254, ((n3_45257 * 2.0) - 1.0))); })) / 2.0))}; invoke(t92205, NM(166), SITE(59775), t92206, uint32_t(2)); }); });
{ double i_45259 = 0.0;
for (; (i_45259 < n3_45257); (i_45259 = (i_45259 + 1.0))) {
{
double j_45260 = Jmod((i_45259 + 1.0), n3_45257);
(void)({ const Value t92210 = x_45256; ({ const Value t92211[] = {element(q2_45254, (i_45259 * 2.0)), element(q2_45254, ((i_45259 * 2.0) + 1.0)), Value((num(({ Value t92212 = element(q2_45254, (i_45259 * 2.0)); add(t92212, element(q2_45254, (j_45260 * 2.0))); })) / 2.0)), Value((num(({ Value t92213 = element(q2_45254, ((i_45259 * 2.0) + 1.0)); add(t92213, element(q2_45254, ((j_45260 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t92214 = global(NM(154), SITE(59776)); ({ const Value t92215[] = {r_45255}; invoke(t92214, NM(1466), SITE(59777), t92215, uint32_t(1)); }); })) ? element(r_45255, i_45259) : r_45255)}; invoke(t92210, NM(2531), SITE(59778), t92211, uint32_t(5)); }); });
}
} }
(void)({ const Value t92216 = x_45256; invoke(t92216, NM(164), SITE(59779), nullptr, uint32_t(0)); });
return undefined;
}
// hand 4236
Value w6493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45334 = c[0]; Value py2_45335 = c[1]; Value a2_45336 = c[2]; Value kind3_45337 = c[3]; Value L3_45338 = c[4]; Value w_45339 = c[5]; Value c2_45340 = c[6]; Value t92298 = c[7]; if (t92298.undef()) t92298 = Value(0.0); Value tail3_45341 = t92298; Value t92299 = c[8]; if (t92299.undef()) t92299 = Value(object()); Value o_45342 = t92299; 
Value x_45343 = get(self, NM(7), SITE(59834)); Value T4_45344 = tail3_45341; double h4_45345 = (num(w_45339) / 2.0);
(void)({ const Value t92300 = x_45343; invoke(t92300, NM(31), SITE(59835), nullptr, uint32_t(0)); });
(void)({ const Value t92301 = x_45343; ({ const Value t92302[] = {px3_45334, py2_45335}; invoke(t92301, NM(180), SITE(59836), t92302, uint32_t(2)); }); });
if ((!equal(kind3_45337, TX(4628)) && !truthy(get(o_45342, NM(637), SITE(59837))))) {
{
(void)({ const Value t92303 = x_45343; invoke(t92303, NM(31), SITE(59838), nullptr, uint32_t(0)); });
(void)({ const Value t92304 = x_45343; ({ const Value t92305[] = {Value(1.2), Value(2.2)}; invoke(t92304, NM(180), SITE(59839), t92305, uint32_t(2)); }); });
(void)({ const Value t92306 = x_45343; ({ const Value t92307[] = {a2_45336}; invoke(t92306, NM(556), SITE(59840), t92307, uint32_t(1)); }); });
(void)f6494(x_45343, kind3_45337, T4_45344, h4_45345, L3_45338, w_45339, o_45342);
(void)({ const Value t92308 = TX(4111); set(x_45343, NM(25), t92308, SITE(59841)); t92308; });
(void)({ const Value t92309 = x_45343; invoke(t92309, NM(161), SITE(59842), nullptr, uint32_t(0)); });
(void)({ const Value t92310 = x_45343; invoke(t92310, NM(38), SITE(59843), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t92311 = x_45343; ({ const Value t92312[] = {a2_45336}; invoke(t92311, NM(556), SITE(59844), t92312, uint32_t(1)); }); });
if (truthy(get(o_45342, NM(314), SITE(59845)))) {
{
(void)({ const Value t92313 = x_45343; invoke(t92313, NM(31), SITE(59846), nullptr, uint32_t(0)); });
(void)({ const double t92314 = 0.22; set(x_45343, NM(45), Value(t92314), SITE(59847)); t92314; });
(void)({ const double t92315 = (num(w_45339) * 1.2); set(x_45343, NM(162), Value(t92315), SITE(59848)); t92315; });
(void)({ const Value t92316 = TX(82); set(x_45343, NM(156), t92316, SITE(59849)); t92316; });
(void)({ const Value t92317 = get(o_45342, NM(314), SITE(59850)); set(x_45343, NM(158), t92317, SITE(59851)); t92317; });
(void)f6494(x_45343, kind3_45337, T4_45344, h4_45345, L3_45338, w_45339, o_45342);
(void)({ const Value t92318 = x_45343; invoke(t92318, NM(163), SITE(59852), nullptr, uint32_t(0)); });
(void)({ const Value t92319 = x_45343; invoke(t92319, NM(38), SITE(59853), nullptr, uint32_t(0)); });
}
}
(void)f6494(x_45343, kind3_45337, T4_45344, h4_45345, L3_45338, w_45339, o_45342);
(void)({ const Value t92320 = c2_45340; set(x_45343, NM(25), t92320, SITE(59854)); t92320; });
(void)({ const Value t92321 = x_45343; invoke(t92321, NM(161), SITE(59855), nullptr, uint32_t(0)); });
(void)({ const Value t92322 = x_45343; invoke(t92322, NM(38), SITE(59856), nullptr, uint32_t(0)); });
return undefined;
}
// crystal 4408
Value w6512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45457 = c[0]; 
Value h4_45458 = ({ const Value t92579[] = {q2_45457}; call(G.hue_109, undefined, t92579, uint32_t(1)); });
return Value((((({ Value t92580 = get(h4_45458, NM(236), SITE(60031)); (num(t92580) - num(get(h4_45458, NM(126), SITE(60032)))); }) >= 6.0) && (({ Value t92581 = get(h4_45458, NM(236), SITE(60033)); (num(t92581) - num(get(h4_45458, NM(96), SITE(60034)))); }) >= 7.0)) && less(get(h4_45458, NM(183), SITE(60035)), Value(0.4), 1)));
}
// back 4646
Value w6549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45590 = c[0]; Value S37_45591 = c[1]; 
Value H6_45592 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t92927 = p_45590; ({ const Value t92928[] = {H6_45592, Value(5.0), TX(5568), TX(5835), Value(1.6)}; invoke(t92927, NM(278), SITE(60250), t92928, uint32_t(5)); }); });
(void)({ const Value t92929 = p_45590; ({ const Value t92930[] = {({ const Value t92931 = H6_45592; ({ const Value t92932[] = {Value(function(w6550, "", 2, {}, 2))}; invoke(t92931, NM(16), SITE(60251), t92932, uint32_t(1)); }); }), Value(4.0), ({ const Value t92933 = p_45590; ({ const Value t92934[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5836), TX(3779)}; invoke(t92933, NM(1062), SITE(60252), t92934, uint32_t(6)); }); })}; invoke(t92929, NM(278), SITE(60253), t92930, uint32_t(3)); }); });
(void)({ const Value t92935 = self; ({ const Value t92936[] = {p_45590, S37_45591, Value(function(w6551, "", 2, {S37_45591}, 2))}; invoke(t92935, NM(941), SITE(60254), t92936, uint32_t(3)); }); });
(void)({ const Value t92937 = p_45590; ({ const Value t92938[] = {S37_45591, Value(91.0), Value(12.5), TX(5837), made(SHAPE(1112), {({ Obj* t92939 = object(2); copyInto(t92939, G.SQUARE_129); t92939->put(NM(2484), Value(0.16)); Value{t92939}; }), TX(5838)})}; invoke(t92937, NM(2509), SITE(60255), t92938, uint32_t(5)); }); });
(void)({ const Value t92940 = p_45590; ({ const Value t92941[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(5839)}; invoke(t92940, NM(278), SITE(60256), t92941, uint32_t(3)); }); });
(void)({ const Value t92942 = p_45590; ({ const Value t92943[] = {add(TX(5840), get(S37_45591, NM(2510), SITE(60257))), Value(0.0), Value(45.5), Value(7.5), TX(4163), made(SHAPE(1062), {Value(1.0)})}; invoke(t92942, NM(596), SITE(60258), t92943, uint32_t(6)); }); });
(void)({ const Value t92944 = p_45590; ({ const Value t92945[] = {TX(5249), Value((-100.0)), Value(71.0), Value(7.0), TX(5841), made(SHAPE(1157), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t92944, NM(596), SITE(60259), t92945, uint32_t(6)); }); });
return undefined;
}
// function 4668
Value w6554(const Call& c) { (void)c;   const double lit6_45609 = num(c.fn->held_()[0]); const Value S37_45606 = c.fn->held_()[1]; const Value v_45608 = c.fn->held_()[2];  Value i_45610 = c[0]; Value f3_45611 = c[1]; 
return (less(add(i_45610, Value(0.3)), Value(lit6_45609), 1) ? Value(0.0) : (less(f3_45611, get(S37_45606, NM(1097), SITE(60288)), 3) ? TX(5846) : (truthy(get(v_45608, NM(1275), SITE(60287))) ? TX(5847) : (((num(i_45610) / 22.0) < 0.06) ? TX(5848) : TX(5849)))));
}
// P 5941
Value w6658(const Call& c) { Globals& G = *now_; (void)c;     Value m3_46155 = c[0]; Value f3_46156 = c[1]; 
return listed({Value((num(m3_46155) * num(({ const Value t94878[] = {Value(92.0), Value(26.0), f3_46156}; call(G.mix_98, undefined, t94878, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_46156))))});
}
// back 6352
Value w6705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46352 = c[0]; Value S37_46353 = c[1]; 
(void)({ const Value t95461 = p_46352; ({ const Value t95462[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4048), TX(5523), Value(1.4)}; invoke(t95461, NM(82), SITE(61879), t95462, uint32_t(8)); }); });
(void)({ const Value t95463 = p_46352; ({ const Value t95464[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6303), TX(6304)}; invoke(t95463, NM(82), SITE(61880), t95464, uint32_t(7)); }); });
(void)({ const Value t95465 = self; ({ const Value t95466[] = {p_46352, S37_46353, Value(function(w6706, "", 1, {S37_46353}, 2))}; invoke(t95465, NM(175), SITE(61881), t95466, uint32_t(3)); }); });
(void)({ const Value t95467 = p_46352; ({ const Value t95468[] = {S37_46353, Value(104.0), Value(10.5), TX(6305), made(SHAPE(1188), {({ Obj* t95469 = object(2); copyInto(t95469, G.SQUARE_129); t95469->put(NM(122), Value(0.13)); Value{t95469}; }), TX(6259), Value(((({ Value t95470 = get(S37_46353, NM(288), SITE(61882)); (num(t95470) / num(get(S37_46353, NM(2534), SITE(61883)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t95467, NM(2509), SITE(61884), t95468, uint32_t(5)); }); });
(void)({ const Value t95471 = p_46352; ({ const Value t95472[] = {add(TX(5224), get(S37_46353, NM(2510), SITE(61885))), Value(0.0), Value((-23.0)), Value(7.8), TX(6306)}; invoke(t95471, NM(596), SITE(61886), t95472, uint32_t(5)); }); });
(void)({ const Value t95473 = p_46352; ({ const Value t95474[] = {TX(5134), Value((-123.0)), Value(74.0), Value(7.6), TX(6306), made(SHAPE(1189), {Value(0.0)})}; invoke(t95473, NM(596), SITE(61887), t95474, uint32_t(6)); }); });
(void)({ const Value t95475 = p_46352; ({ const Value t95476[] = {TX(5131), Value(18.0), Value(74.0), Value(7.6), TX(6306)}; invoke(t95475, NM(596), SITE(61888), t95476, uint32_t(5)); }); });
(void)({ const Value t95477 = p_46352; ({ const Value t95478[] = {TX(6307), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t95477, NM(48), SITE(61889), t95478, uint32_t(6)); }); });
return undefined;
}
// health 6752
Value w6741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46559 = c[0]; Value px3_46560 = c[1]; Value top2_46561 = c[2]; Value name_46562 = c[3]; Value v_46563 = c[4]; Value right_46564 = c[5]; 
Value c2_46565 = (less(v_46563, Value(60.0), 1) ? get(G.C_30, NM(857), SITE(62454)) : (less(v_46563, Value(25.0), 1) ? get(G.C_30, NM(36), SITE(62455)) : get(G.C_30, NM(1097), SITE(62456)))); double w_46566 = 44.0; Value l_46567 = (truthy(right_46564) ? Value((num(px3_46560) - w_46566)) : px3_46560);
(void)({ const Value t96007 = ({ const Value t96006[] = {Value(10.5)}; call(G.F_31, undefined, t96006, uint32_t(1)); }); set(x_46559, NM(24), t96007, SITE(62457)); t96007; });
(void)({ const Value t96008 = get(G.C_30, NM(250), SITE(62458)); set(x_46559, NM(25), t96008, SITE(62459)); t96008; });
(void)({ const Value t96009 = TX(12); set(x_46559, NM(28), t96009, SITE(62460)); t96009; });
(void)({ const Value t96010 = TX(2431); set(x_46559, NM(1738), t96010, SITE(62461)); t96010; });
(void)({ const Value t96011 = x_46559; invoke(t96011, NM(31), SITE(62462), nullptr, uint32_t(0)); });
(void)({ const Value t96012 = TX(6320); set(x_46559, NM(33), t96012, SITE(62463)); t96012; });
(void)({ const double t96013 = (4.0 * num(get(get(self, NM(77), SITE(62464)), NM(217), SITE(62465)))); set(x_46559, NM(34), Value(t96013), SITE(62466)); t96013; });
(void)({ const Value t96014 = TX(6321); set(x_46559, NM(158), t96014, SITE(62467)); t96014; });
(void)({ const double t96015 = 2.4; set(x_46559, NM(162), Value(t96015), SITE(62468)); t96015; });
(void)({ const Value t96016 = TX(82); set(x_46559, NM(156), t96016, SITE(62469)); t96016; });
(void)({ const Value t96017 = x_46559; ({ const Value t96018[] = {name_46562, l_46567, add(top2_46561, Value(9.5))}; invoke(t96017, NM(1739), SITE(62470), t96018, uint32_t(3)); }); });
(void)({ const Value t96019 = get(G.C_30, NM(857), SITE(62471)); set(x_46559, NM(25), t96019, SITE(62472)); t96019; });
(void)({ const Value t96020 = x_46559; ({ const Value t96021[] = {name_46562, l_46567, add(top2_46561, Value(9.5))}; invoke(t96020, NM(29), SITE(62473), t96021, uint32_t(3)); }); });
(void)({ Value t96023 = add(l_46567, Value(w_46566)); Value t96024 = add(top2_46561, Value(9.5)); f4(x_46559, Value(std::ceil(num(v_46563))), t96023, t96024, ({ const Value t96022[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t96022, uint32_t(2)); }), c2_46565, undefined); });
(void)({ const Value t96025 = get(G.C_30, NM(1501), SITE(62474)); set(x_46559, NM(25), t96025, SITE(62475)); t96025; });
(void)({ const Value t96026 = x_46559; ({ const Value t96027[] = {l_46567, add(top2_46561, Value(12.5)), Value(w_46566), Value(2.5)}; invoke(t96026, NM(44), SITE(62476), t96027, uint32_t(4)); }); });
(void)({ const Value t96028 = c2_46565; set(x_46559, NM(25), t96028, SITE(62477)); t96028; });
(void)({ const Value t96029 = x_46559; ({ const Value t96030[] = {l_46567, add(top2_46561, Value(12.5)), Value((w_46566 * num(({ const Value t96031[] = {Value((num(v_46563) / 100.0))}; call(G.clamp2_96, undefined, t96031, uint32_t(1)); })))), Value(2.5)}; invoke(t96029, NM(44), SITE(62478), t96030, uint32_t(4)); }); });
(void)({ const Value t96032 = x_46559; invoke(t96032, NM(38), SITE(62479), nullptr, uint32_t(0)); });
return undefined;
}
// push 8093
Value w6909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47286 = c[0]; 
(void)({ const Value t97634 = get(self, NM(611), SITE(64003)); ({ const Value t97635[] = {({ Obj* t97636 = object(3); t97636->put(NM(110), Value(({ const Value t97637 = self; const Value t97639 = get(t97637, NM(115), SITE(64004)); const double t97640 = (num(t97639) + 1.0); set(t97637, NM(115), Value(t97640), SITE(64005)); t97640; }))); t97636->put(NM(122), ({ const Value t97641 = global(NM(511), SITE(64006)); invoke(t97641, NM(939), SITE(64007), nullptr, uint32_t(0)); })); copyInto(t97636, o_47286); Value{t97636}; })}; invoke(t97634, NM(2), SITE(64008), t97635, uint32_t(1)); }); });
if (({ Value t97642 = lengthOf(get(self, NM(611), SITE(64009)), SITE(64010)); less(t97642, Value(G.MOST_197), 1); })) {
(void)({ const Value t97643 = get(self, NM(611), SITE(64011)); ({ const Value t97644[] = {Value(0.0), Value(({ Value t97645 = lengthOf(get(self, NM(611), SITE(64012)), SITE(64013)); (num(t97645) - G.MOST_197); }))}; invoke(t97643, NM(318), SITE(64014), t97644, uint32_t(2)); }); });
}
return undefined;
}
// constructor 8321
Value w6939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t97937 = self; invoke(t97937, NM(854), SITE(64312), nullptr, uint32_t(0)); });
(void)({ const Value t97938 = TX(2); set(self, NM(2638), t97938, SITE(64313)); t97938; });
(void)({ const double t97939 = 0.0; set(self, NM(12), Value(t97939), SITE(64314)); t97939; });
return self;
}
// step 8373
Value w6950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_47399 = c[0]; Value ride5_47400 = c[1]; Value v_47401 = c[2]; Value dt_47402 = c[3]; 
double u_47403 = std::fabs(num(v_47401));
if (!truthy(({ Value t98004; t98004 = ({ const Value t98005 = ride5_47400; if (t98005.none()) goto L98003; get(t98005, NM(2074), SITE(64366)); }); L98003: t98004; }))) {
(void)({ const double t98006 = 0.0; set(self, NM(635), Value(t98006), SITE(64367)); t98006; });
}
if (!truthy(want_47399)) {
(void)({ const double t98007 = 0.0; set(self, NM(135), Value(t98007), SITE(64368)); t98007; });
} else {
if (truthy(({ Value t98009; t98009 = ({ const Value t98010 = ride5_47400; if (t98010.none()) goto L98008; get(t98010, NM(2074), SITE(64369)); }); L98008: t98009; }))) {
{
if ((({ const Value t98011 = self; const double t98013 = num(get(t98011, NM(635), SITE(64370))); const double t98014 = (t98013 + 1.0); set(t98011, NM(635), Value(t98014), SITE(64371)); t98013; }) > 1.0)) {
(void)({ const double t98015 = Jmax(0.0, (num(get(self, NM(135), SITE(64372))) - (Jmin(num(dt_47402), 0.05) / 0.35))); set(self, NM(135), Value(t98015), SITE(64373)); t98015; });
}
}
} else {
(void)({ const double t98016 = (((u_47403 < 2.0) || (less(get(self, NM(135), SITE(64374)), Value(0.0), 1) && (u_47403 < 8.0))) ? 1.0 : 0.0); set(self, NM(135), Value(t98016), SITE(64375)); t98016; });
}
}
return get(self, NM(135), SITE(64376));
}
// farOf 8470
Value w6965(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47461 = c[0]; 
return ({ Value t98124 = ({ Value t98123 = ({ Value t98122 = ({ const Value t98120[] = {q2_47461}; call(G.base_234, undefined, t98120, uint32_t(1)); }); add(t98122, Value(({ double t98121 = G.LANE_227; (t98121 * (num(get(q2_47461, NM(235), SITE(64434))) - 1.0)); }))); }); add(t98123, Value(G.HALF_229)); }); add(t98124, get(q2_47461, NM(337), SITE(64435))); });
}
// function 11930
Value w7170(const Call& c) { (void)c;   const Value l_48594 = c.fn->held_()[0]; const Value g_48595 = c.fn->held_()[1]; const Value go4_48591 = c.fn->held_()[2]; const double up6_48593 = num(c.fn->held_()[3]);  Value j_48596 = c[0]; 
Value a2_48597 = element(l_48594, j_48596); Value b_48598 = element(g_48595, j_48596); Value m3_48599 = ({ const Value t100337 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t100338[] = {Value(function(w7171, "", 1, {a2_48597, b_48598, go4_48591}, 2))}; invoke(t100337, NM(16), SITE(66125), t100338, uint32_t(1)); }); }); Value n3_48600 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t100339 = m3_48599; ({ const Value t100340[] = {Value(function(w7172, "", 2, {n3_48600, Value(up6_48593)}, 2))}; invoke(t100339, NM(16), SITE(66126), t100340, uint32_t(1)); }); });
}
// arches 12532
Value w7231(const Call& c) { (void)c;     Value P14_48919 = c[0]; Value l_48920 = c[1]; Value q2_48921 = c[2]; 
const Value t101074 = P14_48919; needObject(t101074); Value c2_48922 = get(t101074, NM(128), SITE(66549));
(void)({ const Value t101075 = c2_48922; invoke(t101075, NM(159), SITE(66550), nullptr, uint32_t(0)); });
for (Walk t101076(l_48920); t101076.next();) { const Value t101077 = listOf(t101076.now()); Value a2_48923 = element(t101077, 0.0); Value b_48924 = element(t101077, 1.0); Value w_48925 = element(t101077, 2.0); Value h4_48926 = element(t101077, 3.0);
{
(void)({ const Value t101078 = c2_48922; ({ const Value t101079[] = {({ const Value t101080 = P14_48919; ({ const Value t101081[] = {a2_48923}; invoke(t101080, NM(83), SITE(66551), t101081, uint32_t(1)); }); }), ({ const Value t101082 = P14_48919; ({ const Value t101083[] = {b_48924}; invoke(t101082, NM(241), SITE(66552), t101083, uint32_t(1)); }); })}; invoke(t101078, NM(166), SITE(66553), t101079, uint32_t(2)); }); });
(void)({ const Value t101084 = c2_48922; ({ const Value t101085[] = {({ const Value t101086 = P14_48919; ({ const Value t101087[] = {a2_48923}; invoke(t101086, NM(83), SITE(66554), t101087, uint32_t(1)); }); }), ({ const Value t101088 = P14_48919; ({ const Value t101089[] = {add(b_48924, Value((num(h4_48926) * 0.72)))}; invoke(t101088, NM(241), SITE(66555), t101089, uint32_t(1)); }); })}; invoke(t101084, NM(165), SITE(66556), t101085, uint32_t(2)); }); });
(void)({ const Value t101090 = c2_48922; ({ const Value t101091[] = {({ const Value t101092 = P14_48919; ({ const Value t101093[] = {add(a2_48923, Value((num(w_48925) * 0.06)))}; invoke(t101092, NM(83), SITE(66557), t101093, uint32_t(1)); }); }), ({ const Value t101094 = P14_48919; ({ const Value t101095[] = {add(b_48924, Value((num(h4_48926) * 0.92)))}; invoke(t101094, NM(241), SITE(66558), t101095, uint32_t(1)); }); }), ({ const Value t101096 = P14_48919; ({ const Value t101097[] = {add(a2_48923, Value((num(w_48925) / 2.0)))}; invoke(t101096, NM(83), SITE(66559), t101097, uint32_t(1)); }); }), ({ const Value t101098 = P14_48919; ({ const Value t101099[] = {add(b_48924, h4_48926)}; invoke(t101098, NM(241), SITE(66560), t101099, uint32_t(1)); }); })}; invoke(t101090, NM(212), SITE(66561), t101091, uint32_t(4)); }); });
(void)({ const Value t101100 = c2_48922; ({ const Value t101101[] = {({ const Value t101102 = P14_48919; ({ const Value t101103[] = {add(a2_48923, Value((num(w_48925) * 0.94)))}; invoke(t101102, NM(83), SITE(66562), t101103, uint32_t(1)); }); }), ({ const Value t101104 = P14_48919; ({ const Value t101105[] = {add(b_48924, Value((num(h4_48926) * 0.92)))}; invoke(t101104, NM(241), SITE(66563), t101105, uint32_t(1)); }); }), ({ const Value t101106 = P14_48919; ({ const Value t101107[] = {add(a2_48923, w_48925)}; invoke(t101106, NM(83), SITE(66564), t101107, uint32_t(1)); }); }), ({ const Value t101108 = P14_48919; ({ const Value t101109[] = {add(b_48924, Value((num(h4_48926) * 0.72)))}; invoke(t101108, NM(241), SITE(66565), t101109, uint32_t(1)); }); })}; invoke(t101100, NM(212), SITE(66566), t101101, uint32_t(4)); }); });
(void)({ const Value t101110 = c2_48922; ({ const Value t101111[] = {({ const Value t101112 = P14_48919; ({ const Value t101113[] = {add(a2_48923, w_48925)}; invoke(t101112, NM(83), SITE(66567), t101113, uint32_t(1)); }); }), ({ const Value t101114 = P14_48919; ({ const Value t101115[] = {b_48924}; invoke(t101114, NM(241), SITE(66568), t101115, uint32_t(1)); }); })}; invoke(t101110, NM(165), SITE(66569), t101111, uint32_t(2)); }); });
(void)({ const Value t101116 = c2_48922; invoke(t101116, NM(164), SITE(66570), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101119 = ({ const Value t101117 = P14_48919; ({ const Value t101118[] = {q2_48921}; invoke(t101117, NM(173), SITE(66571), t101118, uint32_t(1)); }); }); set(c2_48922, NM(25), t101119, SITE(66572)); t101119; });
(void)({ const Value t101120 = c2_48922; invoke(t101120, NM(161), SITE(66573), nullptr, uint32_t(0)); });
return undefined;
}
// h4 12729
Value f7241(double q2_48970, Value T4_48962, Box* e_48967) { Globals& G = *now_; 
return ({ const Value t101243[] = {get(T4_48962, NM(236), SITE(66656)), e_48967->v, Value((q2_48970 + 60.0))}; call(G.hash_224, undefined, t101243, uint32_t(3)); });
}
// tourgroup 18277
Value w7636(const Call& c) { Globals& G = *now_; (void)c;     Value K_51594 = c[0]; Value q2_51595 = c[1]; Value T4_51596 = c[2]; 
if (!truthy(({ const Value t108465[] = {K_51594}; call(G.out_640, undefined, t108465, uint32_t(1)); }))) {
return undefined;
}
Value g_51597 = ({ const Value t108466[] = {K_51594, Value(36.0), Value(0.7), Value((num(({ const Value t108467 = T4_51596; ({ const Value t108468[] = {Value(1.0)}; invoke(t108467, NM(126), SITE(71436), t108468, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108466, uint32_t(4)); }); Value P14_51598 = f126(K_51594, ({ Obj* t108469 = object(3); copyInto(t108469, T4_51596); t108469->put(NM(7), element(({ const Value t108470 = T4_51596; ({ const Value t108471[] = {({ Value t108472 = get(q2_51595, NM(77), SITE(71437)); add(t108472, get(g_51597, NM(7), SITE(71438))); })}; invoke(t108470, NM(53), SITE(71439), t108471, uint32_t(1)); }); }), 0.0)); t108469->put(NM(8), element(({ const Value t108473 = T4_51596; ({ const Value t108474[] = {({ Value t108475 = get(q2_51595, NM(77), SITE(71440)); add(t108475, get(g_51597, NM(7), SITE(71441))); })}; invoke(t108473, NM(53), SITE(71442), t108474, uint32_t(1)); }); }), 1.0)); Value{t108469}; }), undefined);
(void)({ const Value t108476 = K_51594; ({ const Value t108477[] = {({ Value t108478 = get(q2_51595, NM(77), SITE(71443)); add(t108478, get(g_51597, NM(7), SITE(71444))); }), get(q2_51595, NM(108), SITE(71445)), ({ Obj* t108479 = object(4); copyInto(t108479, ({ const Value t108480 = K_51594; ({ const Value t108481[] = {get(q2_51595, NM(110), SITE(71446))}; invoke(t108480, NM(353), SITE(71447), t108481, uint32_t(1)); }); })); t108479->put(NM(113), TX(959)); t108479->put(NM(114), get(g_51597, NM(114), SITE(71448))); t108479->put(NM(130), TX(6619)); Value{t108479}; })}; invoke(t108476, NM(125), SITE(71449), t108477, uint32_t(3)); }); });
(void)({ const Value t108482 = P14_51598; ({ const Value t108483[] = {listed({listed({listed({Value((0.3 * num(get(g_51597, NM(114), SITE(71450))))), Value(1.9)}), listed({Value((0.3 * num(get(g_51597, NM(114), SITE(71451))))), Value(3.0)})})}), get(P14_51598, NM(239), SITE(71452)), Value(1.0)}; invoke(t108482, NM(246), SITE(71453), t108483, uint32_t(3)); }); });
(void)({ const Value t108484 = P14_51598; ({ const Value t108485[] = {listed({listed({Value(((0.3 * num(get(g_51597, NM(114), SITE(71454)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_51597, NM(114), SITE(71455))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_51597, NM(114), SITE(71456)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t108484, NM(245), SITE(71457), t108485, uint32_t(2)); }); });
{ double e_51599 = 0.0;
for (; (e_51599 < 9.0); (e_51599 = (e_51599 + 1.0))) {
(void)({ const Value t108487 = K_51594; ({ const Value t108488[] = {Value(({ Value t108491 = ({ Value t108489 = get(q2_51595, NM(77), SITE(71458)); add(t108489, get(g_51597, NM(7), SITE(71459))); }); (num(t108491) - ({ Value t108490 = get(g_51597, NM(114), SITE(71460)); (num(t108490) * (1.6 + (e_51599 * 0.8))); })); })), get(q2_51595, NM(108), SITE(71461)), ({ Obj* t108492 = object(6); copyInto(t108492, ({ const Value t108493 = K_51594; ({ const Value t108494[] = {add(({ Value t108495 = get(q2_51595, NM(110), SITE(71462)); add(t108495, Value(e_51599)); }), Value(1.0))}; invoke(t108493, NM(353), SITE(71463), t108494, uint32_t(1)); }); })); t108492->put(NM(111), Value(({ double t108496 = (num(get(g_51597, NM(80), SITE(71464))) * 4.4); (t108496 + (e_51599 * 1.3)); }))); t108492->put(NM(114), get(g_51597, NM(114), SITE(71465))); t108492->put(NM(57), ((Jmod(e_51599, 4.0) == 1.0) ? TX(72) : ((Jmod(e_51599, 4.0) == 3.0) ? TX(624) : ({ 0.0; undefined; })))); t108492->put(NM(143), Value((truthy(Jmod(e_51599, 3.0)) ? 0.0 : 2.0))); t108492->put(NM(144), TX(6592)); Value{t108492}; })}; invoke(t108487, NM(125), SITE(71466), t108488, uint32_t(3)); }); });
} }
return undefined;
}
// species 18652
Value w7671(const Call& c) { (void)c;     Value r_51806 = c[0]; 
return (less(r_51806, Value(0.62), 0) ? listed({TX(82), Value(9.0), Value(16.0)}) : (less(r_51806, Value(0.78), 0) ? listed({TX(1773), Value(16.0), Value(25.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// room 22199
Value w7869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_52554 = c[0]; 
Value T4_52555 = get(self, NM(830), SITE(73749)); Value q2_52556 = get(T4_52555, NM(467), SITE(73750)); double w_52557 = (num(({ const Value t110998[] = {T4_52555}; call(G.halfOf_798, undefined, t110998, uint32_t(1)); })) - 0.02); double x_52558 = (-(({ double t110999 = G.LANE2_790; (t110999 * (num(get(q2_52556, NM(115), SITE(73751))) - 1.0)); }) + 1.9));
double l0_52559 = (((-(num(({ const Value t111000 = T4_52555; ({ const Value t111001[] = {q2_52556}; invoke(t111000, NM(2735), SITE(73752), t111001, uint32_t(1)); }); })) - 30.0)) + w_52557) + 0.12); double h0_52560 = Jmin(0.72, ({ double t111004 = ((30.0 - num(({ const Value t111002 = T4_52555; ({ const Value t111003[] = {q2_52556}; invoke(t111002, NM(2734), SITE(73753), t111003, uint32_t(1)); }); }))) - w_52557); (t111004 + (truthy(get(T4_52555, NM(2752), SITE(73754))) ? 0.0 : 0.5)); }));
if (less(get(q2_52556, NM(505), SITE(73755)), Value(0.02), 1)) {
{
if (({ Value t111005 = get(T4_52555, NM(924), SITE(73756)); less(t111005, Value((num(get(q2_52556, NM(115), SITE(73757))) - 0.5)), 0); })) {
(void)(l0_52559 = Jmax(l0_52559, ((x_52558 + w_52557) + 0.1)));
} else {
(void)(h0_52560 = Jmin(h0_52560, ((x_52558 - w_52557) - 0.1)));
}
}
}
Box* lo_52561 = box(Value(l0_52559)); Box* hi_52562 = box(Value(h0_52560));
Value me_52563 = ({ const Value t111006[] = {T4_52555}; call(G.mine_788, undefined, t111006, uint32_t(1)); });
for (Walk t111007(get(T4_52555, NM(183), SITE(73758))); t111007.next();) { Value o_52564 = t111007.now();
{
if (truthy(({ const Value t111013 = get(o_52564, NM(523), SITE(73759)); truthy(t111013) ? t111013 : Value(({ double t111012 = std::fabs(({ Value t111008 = get(o_52564, NM(77), SITE(73760)); (num(t111008) - num(get(T4_52555, NM(77), SITE(73761)))); })); (t111012 > ({ double t111011 = (12.0 + (num(get(o_52564, NM(58), SITE(73762))) / 2.0)); (t111011 + (std::fabs(({ Value t111010 = get(T4_52555, NM(167), SITE(73763)); (num(t111010) - ({ Value t111009 = get(o_52564, NM(167), SITE(73764)); (num(t111009) * num(get(o_52564, NM(114), SITE(73765)))); })); })) * num(t_52554))); })); })); }))) {
continue;
}
double u_52565 = ({ Value t111015 = get(T4_52555, NM(167), SITE(73766)); (num(t111015) - ({ Value t111014 = get(o_52564, NM(167), SITE(73767)); (num(t111014) * num(get(o_52564, NM(114), SITE(73768)))); })); });
(void)({ const Value t111016 = f503(T4_52555, o_52564, G.B2_794); ({ const Value t111017[] = {Value(function(w7870, "", 2, {me_52563, Value(u_52565), t_52554, o_52564, Value(reinterpret_cast<uint64_t>(lo_52561), 0), Value(w_52557), Value(reinterpret_cast<uint64_t>(hi_52562), 0), self}, 2))}; invoke(t111016, NM(21), SITE(73769), t111017, uint32_t(1)); }); });
}
}
if (({ Value t111018 = lo_52561->v; less(t111018, hi_52562->v, 1); })) {
(void)(lo_52561->v = (hi_52562->v = ({ const Value t111019[] = {Value((num(({ Value t111020 = lo_52561->v; add(t111020, hi_52562->v); })) / 2.0)), Value(l0_52559), Value(h0_52560)}; call(G.clamp4_220, undefined, t111019, uint32_t(3)); })));
}
return listed({lo_52561->v, hi_52562->v});
}
// lean 22226
Value w7871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_52571 = c[0]; 
Value T4_52572 = get(self, NM(830), SITE(73779)); Value me_52573 = ({ const Value t111029[] = {T4_52572}; call(G.mine_788, undefined, t111029, uint32_t(1)); }); Value v_52574 = get(T4_52572, NM(167), SITE(73780));
Box* need3_52575 = box(Value(0.0)); Box* when_52576 = box(Value(9.0)); Box* who4_52577 = box(null);
if (less(v_52574, Value(3.0), 1)) {
for (Walk t111030(get(T4_52572, NM(183), SITE(73781))); t111030.next();) { Value o_52582 = t111030.now();
{
if (truthy(get(o_52582, NM(523), SITE(73782)))) {
continue;
}
double u_52583 = (num(v_52574) - ({ Value t111031 = get(o_52582, NM(167), SITE(73783)); (num(t111031) * num(get(o_52582, NM(114), SITE(73784)))); })); double d_52584 = ({ Value t111032 = get(o_52582, NM(77), SITE(73785)); (num(t111032) - num(get(T4_52572, NM(77), SITE(73786)))); }); double far7_52585 = (less(get(o_52582, NM(114), SITE(73787)), Value(0.0), 1) ? G.SOON2_792 : 1.7);
if ((((u_52583 < 0.5) || (d_52584 < ({ double t111033 = ((-num(get(o_52582, NM(58), SITE(73788)))) / 2.0); (t111033 - num(get(me_52573, NM(182), SITE(73789)))); }))) || (({ double t111034 = (d_52584 - (num(get(o_52582, NM(58), SITE(73790))) / 2.0)); (t111034 - num(get(me_52573, NM(182), SITE(73791)))); }) > (u_52583 * far7_52585)))) {
continue;
}
(void)({ const Value t111035 = f503(T4_52572, o_52582, G.B_793); ({ const Value t111036[] = {Value(function(w7872, "", 2, {me_52573, Value(u_52583), Value(far7_52585), o_52582, want_52571, T4_52572, Value(reinterpret_cast<uint64_t>(when_52576), 0), Value(reinterpret_cast<uint64_t>(need3_52575), 0), Value(reinterpret_cast<uint64_t>(who4_52577), 0), self}, 2))}; invoke(t111035, NM(21), SITE(73792), t111036, uint32_t(1)); }); });
}
}
}
if (!truthy(who4_52577->v)) {
{
if ((({ const Value t111037 = self; const Value t111039 = get(t111037, NM(871), SITE(73793)); const double t111040 = (num(t111039) - num(get(T4_52572, NM(2753), SITE(73794)))); set(t111037, NM(871), Value(t111040), SITE(73795)); t111040; }) < 0.0)) {
(void)({ const double t111041 = 0.0; set(self, NM(2700), Value(t111041), SITE(73796)); t111041; });
}
}
} else {
{
(void)({ const Value t111042 = who4_52577->v; set(self, NM(909), t111042, SITE(73797)); t111042; });
if (!truthy(get(self, NM(2700), SITE(73798)))) {
({ const Value t111043 = self; const Value t111045 = get(t111043, NM(2750), SITE(73799)); const double t111046 = (num(t111045) + 1.0); set(t111043, NM(2750), Value(t111046), SITE(73800)); t111046; });
}
(void)({ const Value t111047 = need3_52575->v; set(self, NM(2700), t111047, SITE(73801)); t111047; });
(void)({ const double t111048 = 0.25; set(self, NM(871), Value(t111048), SITE(73802)); t111048; });
(void)({ const bool t111049 = true; set(T4_52572, NM(949), Value(t111049), SITE(73803)); t111049; });
}
}
if (!truthy(get(self, NM(2700), SITE(73804)))) {
return want_52571;
}
const Value t111052 = listOf(({ const Value t111050 = self; ({ const Value t111051[] = {(less(when_52576->v, Value(9.0), 0) ? add(when_52576->v, Value(0.1)) : Value(0.3))}; invoke(t111050, NM(419), SITE(73805), t111051, uint32_t(1)); }); })); Value lo_52578 = element(t111052, 0.0); Value hi_52579 = element(t111052, 1.0); Value y_52580 = ({ const Value t111053[] = {({ Value t111057 = (less(when_52576->v, Value(9.0), 0) ? ({ const Value t111054 = self; ({ const Value t111055[] = {when_52576->v}; invoke(t111054, NM(105), SITE(73806), t111055, uint32_t(1)); }); }) : Value((-num(({ const Value t111056[] = {get(T4_52572, NM(467), SITE(73807)), want_52571}; call(G.oursAt_236, undefined, t111056, uint32_t(2)); }))))); add(t111057, get(self, NM(2700), SITE(73808))); }), lo_52578, hi_52579}; call(G.clamp4_220, undefined, t111053, uint32_t(3)); }); double a2_52581 = ({ double t111058 = (-num(y_52580)); (t111058 / G.LANE2_790); });
return ((a2_52581 < 0.0) ? Value(((-num(y_52580)) / 2.4)) : ({ const Value t111059 = get(T4_52572, NM(552), SITE(73809)); ({ const Value t111060[] = {Value(a2_52581)}; invoke(t111059, NM(924), SITE(73810), t111060, uint32_t(1)); }); }));
}
// rail 22601
Value w7919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52818 = c[0]; Value far7_52819 = c[1]; 
Value w_52820 = get(get(self, NM(830), SITE(74241)), NM(4), SITE(74242));
{ double i_52821 = std::floor(({ double t111546 = (num(s2_52818) - 4.0); (t111546 / G.CELL4_808); })); double e_52822 = std::floor(({ Value t111547 = add(s2_52818, far7_52819); (num(t111547) / G.CELL4_808); }));
for (; (i_52821 <= e_52822); (i_52821 = (i_52821 + 1.0))) {
{
Value r_52823 = ({ const Value t111548 = get(self, NM(1698), SITE(74243)); ({ const Value t111549[] = {Value(i_52821)}; invoke(t111548, NM(176), SITE(74244), t111549, uint32_t(1)); }); });
if (({ Value t111550 = r_52823; equal(t111550, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1698), SITE(74245)), NM(177), SITE(74246)), Value(900.0), 1)) {
(void)({ const Value t111551 = get(self, NM(1698), SITE(74247)); invoke(t111551, NM(178), SITE(74248), nullptr, uint32_t(0)); });
}
(void)(r_52823 = Value((less(get(({ const Value t111552 = w_52820; ({ const Value t111553[] = {Value(({ double t111554 = i_52821; (t111554 * G.CELL4_808); }))}; invoke(t111552, NM(116), SITE(74249), t111553, uint32_t(1)); }); }), NM(505), SITE(74250)), Value(0.02), 1) || less(get(({ const Value t111555 = w_52820; ({ const Value t111556[] = {Value((({ double t111558 = ({ double t111557 = i_52821; (t111557 * G.CELL4_808); }); (t111558 + G.CELL4_808); }) - 1.0))}; invoke(t111555, NM(116), SITE(74251), t111556, uint32_t(1)); }); }), NM(505), SITE(74252)), Value(0.02), 1))));
(void)({ const Value t111559 = get(self, NM(1698), SITE(74253)); ({ const Value t111560[] = {Value(i_52821), r_52823}; invoke(t111559, NM(179), SITE(74254), t111560, uint32_t(2)); }); });
}
}
if (truthy(r_52823)) {
return Value(Jmax(0.0, (({ double t111561 = i_52821; (t111561 * G.CELL4_808); }) - num(s2_52818))));
}
}
} }
return null;
}
// step 23661
Value w8005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_53350 = c[0]; 
if (truthy(({ const Value t113156 = get(st4_53350, NM(854), SITE(75940)); truthy(t113156) ? t113156 : Value((std::fabs(({ Value t113155 = get(st4_53350, NM(77), SITE(75941)); (num(t113155) - num(get(self, NM(77), SITE(75942)))); })) > 400.0)); }))) {
(void)({ const bool t113157 = false; set(self, NM(1734), Value(t113157), SITE(75943)); t113157; });
} else {
if (truthy(({ const Value t113159 = ({ const Value t113158 = get(get(self, NM(552), SITE(75944)), NM(101), SITE(75945)); !truthy(t113158) ? t113158 : Value(!truthy(get(st4_53350, NM(552), SITE(75946)))); }); !truthy(t113159) ? t113159 : Value(!equal(get(get(self, NM(552), SITE(75947)), NM(135), SITE(75948)), null)); }))) {
(void)({ const bool t113160 = true; set(self, NM(1734), Value(t113160), SITE(75949)); t113160; });
} else {
if (truthy(({ const Value t113163 = ({ const Value t113161 = get(self, NM(1734), SITE(75950)); !truthy(t113161) ? t113161 : Value(equal(get(get(self, NM(552), SITE(75951)), NM(135), SITE(75952)), null)); }); !truthy(t113163) ? t113163 : Value(({ Value t113162 = get(self, NM(924), SITE(75953)); less(t113162, Value((num(get(self, NM(1392), SITE(75954))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t113164 = false; set(self, NM(1734), Value(t113164), SITE(75955)); t113164; });
(void)({ const bool t113165 = ((!truthy(get(self, NM(933), SITE(75956))) && less(get(get(self, NM(552), SITE(75957)), NM(183), SITE(75958)), Value(0.0), 1)) && less(get(self, NM(1392), SITE(75959)), Value(1.0), 1)); set(self, NM(12), Value(t113165), SITE(75960)); t113165; });
(void)({ const double t113166 = 0.0; set(self, NM(918), Value(t113166), SITE(75961)); t113166; });
(void)({ const double t113167 = 0.0; set(self, NM(914), Value(t113167), SITE(75962)); t113167; });
}
}
}
}
(void)({ Value t113170 = get(self, NM(552), SITE(75965)); ({ const Value t113169 = ({ const bool t113168 = !!truthy(get(st4_53350, NM(552), SITE(75963))); t113168 ? Value(t113168) : get(self, NM(1734), SITE(75964)); }); set(t113170, NM(101), t113169, SITE(75966)); t113169; }); });
(void)({ const Value t113174 = ({ const Value t113173 = get(st4_53350, NM(1396), SITE(75967)); truthy(t113173) ? t113173 : (((((less(get(self, NM(1022), SITE(75969)), Value(0.0), 1) && less(get(self, NM(1462), SITE(75970)), Value(0.6), 1)) && !truthy(get(get(self, NM(552), SITE(75971)), NM(101), SITE(75972)))) && ({ Value t113171 = get(st4_53350, NM(167), SITE(75973)); less(t113171, Value((num(get(self, NM(1022), SITE(75974))) * 0.6)), 1); })) && (({ Value t113172 = get(st4_53350, NM(123), SITE(75975)); (num(t113172) - num(get(self, NM(2777), SITE(75976)))); }) < 6.0)) ? get(self, NM(1022), SITE(75968)) : Value(0.0)); }); set(self, NM(1022), t113174, SITE(75977)); t113174; });
if (truthy(get(st4_53350, NM(1396), SITE(75978)))) {
(void)({ const Value t113175 = get(st4_53350, NM(123), SITE(75979)); set(self, NM(2777), t113175, SITE(75980)); t113175; });
}
const Value t113176 = st4_53350; needObject(t113176); Value s2_53351 = get(t113176, NM(77), SITE(75981)); Value v_53352 = get(t113176, NM(167), SITE(75982)); Value time_53353 = get(t113176, NM(123), SITE(75983)); Value w_53354 = get(self, NM(4), SITE(75984)); double a2_53355 = std::fabs(num(v_53352)); Value R3_53356 = add(({ const Value t113178 = ({ const Value t113177 = get(st4_53350, NM(337), SITE(75985)); truthy(t113177) ? t113177 : Value(260.0); }); set(self, NM(337), t113178, SITE(75986)); t113178; }), Value((a2_53355 * 2.5))); double back5_53357 = (170.0 + a2_53355);
double dt_53358 = (equal(get(self, NM(123), SITE(75988)), null) ? 9.0 : (num(time_53353) - num(get(self, NM(123), SITE(75987)))));
(void)({ const Value t113179 = get(st4_53350, NM(203), SITE(75989)); set(self, NM(203), t113179, SITE(75990)); t113179; });
(void)({ const Value t113181 = ({ Obj* t113180 = object(4); t113180->put(NM(332), Value(0.0)); t113180->put(NM(1398), Value(false)); copyInto(t113180, get(st4_53350, NM(939), SITE(75991))); t113180->put(NM(203), get(st4_53350, NM(203), SITE(75992))); Value{t113180}; }); set(self, NM(939), t113181, SITE(75993)); t113181; });
(void)({ const Value t113182 = get(st4_53350, NM(1393), SITE(75994)); set(self, NM(1393), t113182, SITE(75995)); t113182; });
(void)({ const Value t113184 = ({ const Value t113183 = get(st4_53350, NM(58), SITE(75996)); truthy(t113183) ? t113183 : Value(4.6); }); set(self, NM(58), t113184, SITE(75997)); t113184; });
bool jump_53359 = (std::fabs(({ double t113185 = (num(s2_53351) - num(get(self, NM(77), SITE(75998)))); (t113185 - (num(v_53352) * dt_53358)); })) > (25.0 + (a2_53355 * 1.3)));
(void)({ const Value t113186 = time_53353; set(self, NM(123), t113186, SITE(75999)); t113186; });
Value here3_53360 = ({ const Value t113187 = w_53354; ({ const Value t113188[] = {s2_53351, ({ const Value t113189 = get(st4_53350, NM(122), SITE(76000)); truthy(t113189) ? t113189 : Value(0.0); })}; invoke(t113187, NM(53), SITE(76001), t113188, uint32_t(2)); }); }); bool moto2_53361 = ({ const bool t113190 = equal(get(here3_53360, NM(412), SITE(76002)), TX(174)); set(self, NM(1071), Value(t113190), SITE(76003)); t113190; });
(void)({ const Value t113193 = ({ const Value t113191 = w_53354; ({ const Value t113192[] = {s2_53351}; invoke(t113191, NM(116), SITE(76004), t113192, uint32_t(1)); }); }); set(self, NM(467), t113193, SITE(76005)); t113193; });
(void)({ const Value t113195 = ({ const Value t113194[] = {get(self, NM(467), SITE(76006)), Value(1.0)}; call(G.lanesOf_239, undefined, t113194, uint32_t(2)); }); set(self, NM(1392), t113195, SITE(76007)); t113195; });
(void)({ const Value t113196 = get(get(self, NM(552), SITE(76008)), NM(601), SITE(76009)); ({ const Value t113197[] = {here3_53360, get(get(self, NM(939), SITE(76010)), NM(332), SITE(76011)), ({ Value t113199; t113199 = ({ const Value t113200 = w_53354; const Value t113201 = get(t113200, NM(66), SITE(76012)); if (t113201.none()) goto L113198; ({ const Value t113202[] = {s2_53351}; call(t113201, t113200, t113202, uint32_t(1)); }); }); L113198: t113199; })}; invoke(t113196, NM(1972), SITE(76013), t113197, uint32_t(3)); }); });
double busy3_53362 = ({ double t113211 = ({ Value t113206 = ({ const Value t113203 = get(st4_53350, NM(60), SITE(76014)); !t113203.none() ? t113203 : Value(1.0); }); (num(t113206) * num(({ const Value t113205 = get(({ Value t113204 = get(get(w_53354, NM(78), SITE(76015)), NM(392), SITE(76016)); element(t113204, get(here3_53360, NM(376), SITE(76017))); }), NM(60), SITE(76018)); !t113205.none() ? t113205 : Value(1.0); }))); }); (t113211 * num(({ const Value t113207[] = {Value(1.0), ({ const Value t113210 = get(get(self, NM(830), SITE(76019)), NM(326), SITE(76020)); !t113210.none() ? t113210 : Value(Jmin(0.95, (num(({ const Value t113208 = self; ({ const Value t113209[] = {get(st4_53350, NM(122), SITE(76021))}; invoke(t113208, NM(326), SITE(76022), t113209, uint32_t(1)); }); })) * (moto2_53361 ? 1.0 : 1.4)))); }), get(st4_53350, NM(203), SITE(76023))}; call(G.mix3_221, undefined, t113207, uint32_t(3)); }))); }); double flow2_53363 = ((num(({ const Value t113213 = ({ Value t113212 = get(get(self, NM(830), SITE(76024)), NM(2796), SITE(76025)); element(t113212, get(here3_53360, NM(412), SITE(76026))); }); truthy(t113213) ? t113213 : Value(150.0); })) / 3600.0) * busy3_53362);
(void)({ const double t113214 = busy3_53362; set(self, NM(923), Value(t113214), SITE(76027)); t113214; });
(void)({ const double t113216 = Jmax(0.0, num(({ const Value t113215 = get(st4_53350, NM(242), SITE(76028)); truthy(t113215) ? t113215 : Value(0.0); }))); set(self, NM(242), Value(t113216), SITE(76029)); t113216; });
Value lamps3_53364 = get(st4_53350, NM(258), SITE(76030));
(void)({ const bool t113217 = (((!!truthy(lamps3_53364) && !(less(get(lamps3_53364, NM(450), SITE(76031)), Value(0.05), 1) || less(get(lamps3_53364, NM(428), SITE(76032)), Value(0.05), 1))) && (less(get(st4_53350, NM(203), SITE(76033)), Value(0.35), 1) || !!truthy(get(here3_53360, NM(453), SITE(76034))))) && !truthy(get(st4_53350, NM(854), SITE(76035)))); set(self, NM(2693), Value(t113217), SITE(76036)); t113217; });
(void)({ const bool t113218 = (equal(get(st4_53350, NM(1394), SITE(76037)), Value(false)) && !truthy(get(st4_53350, NM(854), SITE(76038)))); set(self, NM(2131), Value(t113218), SITE(76039)); t113218; });
(void)({ const Value t113220 = (((a2_53355 < 3.0) && (dt_53358 < 2.0)) ? ({ Value t113219 = get(self, NM(1863), SITE(76040)); add(t113219, Value(Jmax(0.0, dt_53358))); }) : Value(0.0)); set(self, NM(1863), t113220, SITE(76041)); t113220; });
if (truthy(lamps3_53364)) {
{
if (((less(get(lamps3_53364, NM(428), SITE(76042)), Value(0.3), 1) && less(get(self, NM(428), SITE(76043)), Value(0.3), 2)) && !truthy(get(st4_53350, NM(854), SITE(76044))))) {
(void)({ const Value t113221 = get(self, NM(1333), SITE(76045)); invoke(t113221, NM(574), SITE(76046), nullptr, uint32_t(0)); });
}
(void)({ const Value t113223 = ({ const Value t113222 = get(lamps3_53364, NM(428), SITE(76047)); truthy(t113222) ? t113222 : Value(0.0); }); set(self, NM(428), t113223, SITE(76048)); t113223; });
}
}
if ((((dt_53358 < 0.0) || (dt_53358 > 2.0)) || jump_53359)) {
{
(void)({ const double t113224 = 0.0; set(get(self, NM(183), SITE(76049)), NM(54), Value(t113224), SITE(76050)); t113224; });
(void)({ const double t113225 = Jmod(((std::fabs(Jround(num(s2_53351))) * 7.0) + Jround(num(time_53353))), 100000.0); set(self, NM(115), Value(t113225), SITE(76051)); t113225; });
(void)(dt_53358 = 0.0);
(void)({ const Value t113227 = ({ const Value t113226 = v_53352; set(self, NM(167), t113226, SITE(76052)); t113226; }); set(self, NM(1115), t113227, SITE(76053)); t113227; });
(void)({ const Value t113228 = get(self, NM(1194), SITE(76054)); invoke(t113228, NM(1273), SITE(76055), nullptr, uint32_t(0)); });
(void)({ const Value t113229 = get(self, NM(833), SITE(76056)); invoke(t113229, NM(1273), SITE(76057), nullptr, uint32_t(0)); });
(void)({ const Value t113230 = get(self, NM(978), SITE(76058)); invoke(t113230, NM(1273), SITE(76059), nullptr, uint32_t(0)); });
(void)({ const Value t113231 = get(self, NM(1876), SITE(76060)); invoke(t113231, NM(1273), SITE(76061), nullptr, uint32_t(0)); });
(void)({ const Value t113232 = get(self, NM(552), SITE(76062)); invoke(t113232, NM(1273), SITE(76063), nullptr, uint32_t(0)); });
(void)({ const Value t113233 = get(self, NM(15), SITE(76064)); invoke(t113233, NM(1273), SITE(76065), nullptr, uint32_t(0)); });
(void)({ const double t113234 = 0.0; set(self, NM(948), Value(t113234), SITE(76066)); t113234; });
(void)({ const bool t113235 = false; set(self, NM(1734), Value(t113235), SITE(76067)); t113235; });
(void)({ Value t113237 = get(self, NM(552), SITE(76069)); ({ const bool t113236 = !!truthy(get(st4_53350, NM(552), SITE(76068))); set(t113237, NM(101), Value(t113236), SITE(76070)); t113236; }); });
(void)({ const double t113240 = ({ const double t113239 = ({ const double t113238 = 0.0; set(self, NM(1461), Value(t113238), SITE(76071)); t113238; }); set(self, NM(1462), Value(t113239), SITE(76072)); t113239; }); set(self, NM(924), Value(t113240), SITE(76073)); t113240; });
(void)({ const double t113241 = 99.0; set(self, NM(2605), Value(t113241), SITE(76074)); t113241; });
double q0_53365 = (num(v_53352) * 8.0); Value per_53366 = ({ const Value t113242 = self; ({ const Value t113243[] = {here3_53360}; invoke(t113242, NM(1943), SITE(76075), t113243, uint32_t(1)); }); });
(void)({ const double t113244 = (num(s2_53351) - q0_53365); set(self, NM(77), Value(t113244), SITE(76076)); t113244; });
(void)({ const bool t113245 = (a2_53355 < 0.5); set(self, NM(84), Value(t113245), SITE(76077)); t113245; });
if (truthy(({ const Value t113246 = get(self, NM(84), SITE(76078)); !truthy(t113246) ? t113246 : Value(!truthy(get(st4_53350, NM(854), SITE(76079)))); }))) {
{
(void)({ const bool t113247 = equal(get(st4_53350, NM(56), SITE(76080)), Value(15.0)); set(self, NM(593), Value(t113247), SITE(76081)); t113247; });
Value I2_53369 = ({ const Value t113248 = self; ({ const Value t113249[] = {s2_53351, v_53352}; invoke(t113248, NM(1823), SITE(76082), t113249, uint32_t(2)); }); });
(void)({ const double t113254 = ({ const double t113253 = ({ Value t113252 = ({ const Value t113250 = self; ({ const Value t113251[] = {self}; invoke(t113250, NM(419), SITE(76083), t113251, uint32_t(1)); }); }); Jmax(Jmax((-1.0), num(t113252)), num((truthy(I2_53369) ? element(I2_53369, 0.0) : Value((-1.0))))); }); set(self, NM(1462), Value(t113253), SITE(76084)); t113253; }); set(self, NM(924), Value(t113254), SITE(76085)); t113254; });
}
}
if (truthy(flow2_53363)) {
{
for (Walk t113255(listed({Value((-1.0)), Value(1.0)})); t113255.next();) { Value dir_53370 = t113255.now();
{ double q2_53371 = ({ double t113257 = (num(s2_53351) - 130.0); (t113257 - (less(dir_53370, Value(0.0), 0) ? 0.0 : q0_53365)); });
for (; ({ double t113259 = q2_53371; less(Value(t113259), ({ Value t113258 = add(add(s2_53351, get(self, NM(337), SITE(76086))), Value(40.0)); add(t113258, Value((less(dir_53370, Value(0.0), 0) ? (num(per_53366) * 8.0) : 0.0))); }), 0); }); (void)(q2_53371 = (q2_53371 + 14.0))) {
if (({ Value t113261 = ({ const Value t113260 = self; invoke(t113260, NM(1269), SITE(76087), nullptr, uint32_t(0)); }); less(t113261, Value(((flow2_53363 / num(per_53366)) * 14.0)), 0); })) {
(void)({ const Value t113262 = self; ({ const Value t113263[] = {Value(q2_53371), dir_53370, ({ const Value t113264 = w_53354; ({ const Value t113265[] = {Value(q2_53371), Value(0.0)}; invoke(t113264, NM(53), SITE(76088), t113265, uint32_t(2)); }); }), Value(0.0), get(st4_53350, NM(1393), SITE(76089))}; invoke(t113262, NM(232), SITE(76090), t113263, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_53372 = (num(lengthOf(get(self, NM(183), SITE(76091)), SITE(76092))) - 1.0);
for (; (i_53372 >= 0.0); (i_53372 = (i_53372 - 1.0))) {
if ((less(get(({ Value t113267 = get(self, NM(183), SITE(76093)); element(t113267, i_53372); }), NM(114), SITE(76094)), Value(0.0), 1) && (std::fabs(({ Value t113269 = get(({ Value t113268 = get(self, NM(183), SITE(76095)); element(t113268, i_53372); }), NM(77), SITE(76096)); (num(t113269) - num(get(self, NM(77), SITE(76097)))); })) < 16.0))) {
(void)({ const Value t113270 = get(self, NM(183), SITE(76098)); ({ const Value t113271[] = {Value(i_53372), Value(1.0)}; invoke(t113270, NM(318), SITE(76099), t113271, uint32_t(2)); }); });
}
} }
Value calm2_53367 = lengthOf(get(self, NM(1336), SITE(76100)), SITE(76101)); Value quiet4_53368 = get(get(self, NM(1333), SITE(76102)), NM(2102), SITE(76103));
(void)({ const double t113272 = 1000000000000.0; set(get(self, NM(1333), SITE(76104)), NM(2102), Value(t113272), SITE(76105)); t113272; });
{ double t_53373 = 8.0;
for (; (t_53373 > 0.000001); (void)(t_53373 = (t_53373 - 0.05))) {
(void)({ const Value t113274 = self; ({ const Value t113275[] = {Value(0.05), Value((num(s2_53351) - (num(v_53352) * Jmax(0.0, (t_53373 - 0.05))))), v_53352, here3_53360, Value(moto2_53361), Value(0.0), R3_53356, Value(back5_53357), st4_53350, Value(true)}; invoke(t113274, NM(2411), SITE(76106), t113275, uint32_t(10)); }); });
} }
(void)({ const Value t113276 = quiet4_53368; set(get(self, NM(1333), SITE(76107)), NM(2102), t113276, SITE(76108)); t113276; });
(void)({ Value t113278 = get(self, NM(1336), SITE(76111)); ({ const double t113277 = Jmin(num(calm2_53367), num(lengthOf(get(self, NM(1336), SITE(76109)), SITE(76110)))); set(t113278, NM(54), Value(t113277), SITE(76112)); t113277; }); });
}
}
if ((dt_53358 > 0.0)) {
(void)({ const Value t113286 = ({ Value t113285 = ({ const Value t113279 = get(self, NM(948), SITE(76113)); truthy(t113279) ? t113279 : Value(0.0); }); add(t113285, Value(({ double t113284 = ({ Value t113283 = ({ const Value t113280[] = {Value(({ double t113281 = (num(v_53352) - num(get(self, NM(1115), SITE(76114)))); (t113281 / dt_53358); })), Value((-12.0)), Value(12.0)}; call(G.clamp4_220, undefined, t113280, uint32_t(3)); }); (num(t113283) - num(({ const Value t113282 = get(self, NM(948), SITE(76115)); truthy(t113282) ? t113282 : Value(0.0); }))); }); (t113284 * Jmin(1.0, (dt_53358 * 4.0))); }))); }); set(self, NM(948), t113286, SITE(76116)); t113286; });
}
{ double left_53374 = Jmin(dt_53358, 1.0);
for (; (left_53374 > 0.0); (void)(left_53374 = (left_53374 - 0.05))) {
(void)({ const Value t113288 = self; ({ const Value t113289[] = {Value(Jmin(0.05, left_53374)), Value((num(s2_53351) - (num(v_53352) * Jmax(0.0, (left_53374 - 0.05))))), v_53352, here3_53360, Value(moto2_53361), Value(flow2_53363), R3_53356, Value(back5_53357), st4_53350}; invoke(t113288, NM(2411), SITE(76117), t113289, uint32_t(9)); }); });
} }
(void)({ const Value t113290 = get(self, NM(1876), SITE(76118)); ({ const Value t113291[] = {Value(Jmin(dt_53358, 1.0)), s2_53351, v_53352, R3_53356, Value(back5_53357)}; invoke(t113290, NM(397), SITE(76119), t113291, uint32_t(5)); }); });
(void)({ const Value t113292 = s2_53351; set(self, NM(77), t113292, SITE(76120)); t113292; });
(void)({ const Value t113293 = v_53352; set(self, NM(167), t113293, SITE(76121)); t113293; });
(void)({ const Value t113294 = v_53352; set(self, NM(1115), t113294, SITE(76122)); t113294; });
(void)({ const Value t113295 = get(self, NM(1194), SITE(76123)); ({ const Value t113296[] = {st4_53350}; invoke(t113295, NM(1968), SITE(76124), t113296, uint32_t(1)); }); });
return self;
}
// peak 24508
Value w8028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_53656 = c[0]; 
Value p_53657 = ({ const Value t114445 = get(self, NM(2469), SITE(77610)); ({ const Value t114446[] = {i_53656}; invoke(t114445, NM(176), SITE(77611), t114446, uint32_t(1)); }); });
if (!truthy(p_53657)) {
{
if (less(get(get(self, NM(2469), SITE(77612)), NM(177), SITE(77613)), Value(80.0), 1)) {
(void)({ const Value t114447 = get(self, NM(2469), SITE(77614)); invoke(t114447, NM(178), SITE(77615), nullptr, uint32_t(0)); });
}
(void)({ const Value t114448 = get(self, NM(2469), SITE(77616)); ({ const Value t114449[] = {i_53656, (p_53657 = ({ Value t114450 = get(self, NM(1598), SITE(77617)); Value t114451 = get(self, NM(115), SITE(77618)); Value t114452 = get(self, NM(90), SITE(77619)); f508(t114450, t114451, i_53656, t114452, get(self, NM(237), SITE(77620))); }))}; invoke(t114448, NM(179), SITE(77621), t114449, uint32_t(2)); }); });
}
}
return p_53657;
}
// trace 27856
Value w8190(const Call& c) { (void)c;     Value c2_53997 = c[0]; Value l_53998 = c[1]; Value t114980 = c[2]; if (t114980.undef()) t114980 = Value(0.55); Value k_53999 = t114980; 
Value n3_54000 = lengthOf(l_53998, SITE(77757)); double t_54001 = (num(k_53999) / 3.0);
(void)({ const Value t114981 = c2_53997; ({ const Value t114982[] = {element(element(l_53998, 0.0), 0.0), element(element(l_53998, 0.0), 1.0)}; invoke(t114981, NM(166), SITE(77758), t114982, uint32_t(2)); }); });
{ double i_54002 = 0.0;
for (; less(Value(i_54002), n3_54000, 0); (i_54002 = (i_54002 + 1.0))) {
{
Value p_54003 = element(l_53998, Jmod((num(add(Value(i_54002), n3_54000)) - 1.0), num(n3_54000))); Value a2_54004 = element(l_53998, i_54002); Value b_54005 = element(l_53998, Jmod((i_54002 + 1.0), num(n3_54000))); Value q2_54006 = element(l_53998, Jmod((i_54002 + 2.0), num(n3_54000)));
(void)({ const Value t114984 = c2_53997; ({ const Value t114985[] = {({ Value t114987 = element(a2_54004, 0.0); add(t114987, Value((({ Value t114986 = element(b_54005, 0.0); (num(t114986) - num(element(p_54003, 0.0))); }) * t_54001))); }), ({ Value t114989 = element(a2_54004, 1.0); add(t114989, Value((({ Value t114988 = element(b_54005, 1.0); (num(t114988) - num(element(p_54003, 1.0))); }) * t_54001))); }), Value(({ Value t114991 = element(b_54005, 0.0); (num(t114991) - (({ Value t114990 = element(q2_54006, 0.0); (num(t114990) - num(element(a2_54004, 0.0))); }) * t_54001)); })), Value(({ Value t114993 = element(b_54005, 1.0); (num(t114993) - (({ Value t114992 = element(q2_54006, 1.0); (num(t114992) - num(element(a2_54004, 1.0))); }) * t_54001)); })), element(b_54005, 0.0), element(b_54005, 1.0)}; invoke(t114984, NM(213), SITE(77759), t114985, uint32_t(6)); }); });
}
} }
(void)({ const Value t114994 = c2_53997; invoke(t114994, NM(164), SITE(77760), nullptr, uint32_t(0)); });
return undefined;
}
// veil 28715
Value w8218(const Call& c) { (void)c;     Value c2_54111 = c[0]; Value q2_54112 = c[1]; 
if (!truthy(get(q2_54112, NM(836), SITE(77860)))) {
{
Value H6_54113 = get(q2_54112, NM(428), SITE(77861)); Value g_54114 = ({ const Value t115184 = ({ const Value t115182 = c2_54111; ({ const Value t115183[] = {Value(0.0), Value(0.0), Value(0.0), H6_54113}; invoke(t115182, NM(265), SITE(77862), t115183, uint32_t(4)); }); }); set(q2_54112, NM(836), t115184, SITE(77863)); t115184; });
(void)({ const Value t115185 = g_54114; ({ const Value t115186[] = {Value(0.0), TX(6702)}; invoke(t115185, NM(43), SITE(77864), t115186, uint32_t(2)); }); });
(void)({ const Value t115187 = g_54114; ({ const Value t115188[] = {Value(0.42), TX(6703)}; invoke(t115187, NM(43), SITE(77865), t115188, uint32_t(2)); }); });
(void)({ const Value t115189 = g_54114; ({ const Value t115190[] = {Value(0.62), TX(6704)}; invoke(t115189, NM(43), SITE(77866), t115190, uint32_t(2)); }); });
(void)({ const Value t115191 = g_54114; ({ const Value t115192[] = {Value(1.0), TX(6705)}; invoke(t115191, NM(43), SITE(77867), t115192, uint32_t(2)); }); });
}
}
return get(q2_54112, NM(836), SITE(77868));
}
// g 29137
Value w8237(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H6_54188 = c.fn->held_()[0]; const Value X_54180 = c.fn->held_()[1]; const Value side7_54181 = c.fn->held_()[2];  Value z_54193 = c[0]; 
return Value((num(H6_54188) - num(({ const Value t115328 = self; ({ const Value t115329[] = {X_54180, z_54193, side7_54181}; invoke(t115328, NM(364), SITE(77987), t115329, uint32_t(3)); }); }))));
}
// laneZ 30098
Value w8340(const Call& c) { Globals& G = *now_; (void)c;     Value d_54534 = c[0]; Value off3_54535 = c[1]; 
return Value((30.0 - num(({ const Value t116276[] = {d_54534, off3_54535}; call(G.lat_1005, undefined, t116276, uint32_t(2)); }))));
}
// lookOf3 30850
Value w8406(const Call& c) { Globals& G = *now_; (void)c;     Value world_54805 = c[0]; Value i_54806 = c[1]; 
return ({ const Value t117285 = ({ const Value t117284 = ({ Value t117279; t117279 = ({ const Value t117280 = get(world_54805, NM(78), SITE(79676)); const Value t117281 = get(t117280, NM(2381), SITE(79677)); if (t117281.none()) goto L117278; ({ const Value t117282[] = {world_54805, i_54806}; call(t117281, t117280, t117282, uint32_t(2)); }); }); L117278: t117279; }); truthy(t117284) ? t117284 : ({ Value t117283 = G.LOOK4_1088; element(t117283, get(get(world_54805, NM(78), SITE(79678)), NM(49), SITE(79679))); }); }); truthy(t117285) ? t117285 : get(G.LOOK4_1088, NM(536), SITE(79680)); });
}
// beastBy 31193
Value w8417(const Call& c) { (void)c;     Value kind3_54855 = c[0]; Value t117384 = c[1]; if (t117384.undef()) t117384 = Value(object()); Value o_54856 = t117384; 
return Value(function(w8418, "", 1, {o_54856, kind3_54855}, 0));
}
// function 31296
Value w8432(const Call& c) { (void)c;     Value q2_54904 = c[0]; 
return Value(!truthy(get(q2_54904, NM(860), SITE(79968))));
}
// push 35399
static Sleeper g8486(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_55036 = c.fn->held_()[0]; const Value S37_55035 = c.fn->held_()[1]; const Value c2_55037 = c.fn->held_()[2]; Value x_55039 = c[0]; 
(void)({ const Value t118257 = TX(919); set(a2_55036, NM(113), t118257, SITE(80390)); t118257; });
double dir_55040 = (less(x_55039, get(a2_55036, NM(7), SITE(80391)), 0) ? (-1.0) : 1.0);
(void)({ const Value t118258 = S37_55035; ({ const Value t118259[] = {({ const Value t118260 = Value(function(w8487, "", 0, {a2_55036, c2_55037}, 0)); call(t118260, undefined, nullptr, uint32_t(0)); })}; invoke(t118258, NM(317), SITE(80392), t118259, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118261 = a2_55036; ({ const Value t118262[] = {x_55039, get(S37_55035, NM(108), SITE(80393)), made(SHAPE(186), {Value(true), Value(0.95)})}; invoke(t118261, NM(918), SITE(80394), t118262, uint32_t(3)); }); })});
co_return undefined;
}
Value w8486(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8486(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35836
static Sleeper g8517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55138 = c[0]; 
Value a2_55139 = ({ const Value t119103 = S37_55138; ({ const Value t119104[] = {TX(684), ({ const Value t119105 = S37_55138; ({ const Value t119106[] = {TX(12), TX(9)}; invoke(t119105, NM(919), SITE(80999), t119106, uint32_t(2)); }); })}; invoke(t119103, NM(920), SITE(81000), t119104, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119107 = a2_55139; ({ const Value t119108[] = {get(S37_55138, NM(7), SITE(81001)), get(S37_55138, NM(108), SITE(81002))}; invoke(t119107, NM(918), SITE(81003), t119108, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119109 = a2_55139; ({ const Value t119110[] = {TX(1115), ({ const Value t119111 = S37_55138; ({ const Value t119112[] = {Value(3.0), Value(5.0)}; invoke(t119111, NM(115), SITE(81004), t119112, uint32_t(2)); }); })}; invoke(t119109, NM(922), SITE(81005), t119110, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119113 = a2_55139; ({ const Value t119114[] = {TX(686), Value(1.4)}; invoke(t119113, NM(922), SITE(81006), t119114, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119115 = a2_55139; ({ const Value t119116[] = {Value((equal(get(a2_55139, NM(100), SITE(81007)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t119115, NM(924), SITE(81008), t119116, uint32_t(1)); }); })});
co_return undefined;
}
Value w8517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36057
static Sleeper g8545(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55214 = c[0]; 
Value a2_55215 = ({ const Value t119590 = S37_55214; ({ const Value t119591[] = {TX(684)}; invoke(t119590, NM(920), SITE(81336), t119591, uint32_t(1)); }); });
(void)({ const Value t119592 = TX(73); set(a2_55215, NM(57), t119592, SITE(81337)); t119592; });
(void)({ const Value t119595 = ({ const Value t119593 = S37_55214; ({ const Value t119594[] = {TX(74), TX(6743), TX(389), TX(6744)}; invoke(t119593, NM(919), SITE(81338), t119594, uint32_t(4)); }); }); set(a2_55215, NM(149), t119595, SITE(81339)); t119595; });
(void)({ const Value t119596 = TX(919); set(a2_55215, NM(458), t119596, SITE(81340)); t119596; });
(void)(co_await Each{({ const Value t119597 = a2_55215; ({ const Value t119598[] = {get(S37_55214, NM(7), SITE(81341)), get(S37_55214, NM(108), SITE(81342))}; invoke(t119597, NM(918), SITE(81343), t119598, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119599 = a2_55215; ({ const Value t119600[] = {({ const Value t119601 = S37_55214; ({ const Value t119602[] = {TX(60), TX(919)}; invoke(t119601, NM(919), SITE(81344), t119602, uint32_t(2)); }); }), ({ const Value t119603 = S37_55214; ({ const Value t119604[] = {Value(6.0), Value(14.0)}; invoke(t119603, NM(115), SITE(81345), t119604, uint32_t(2)); }); })}; invoke(t119599, NM(922), SITE(81346), t119600, uint32_t(2)); }); })});
if (truthy(({ const bool t119607 = less(get(get(S37_55214, NM(939), SITE(81347)), NM(273), SITE(81348)), Value(9.0), 1); !t119607 ? Value(t119607) : ({ const Value t119605 = S37_55214; ({ const Value t119606[] = {Value(0.5)}; invoke(t119605, NM(221), SITE(81349), t119606, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t119608 = a2_55215; ({ const Value t119609[] = {TX(927), Value(3.0)}; invoke(t119608, NM(922), SITE(81350), t119609, uint32_t(2)); }); })});
(void)({ const Value t119610 = ({ 0.0; undefined; }); set(a2_55215, NM(57), t119610, SITE(81351)); t119610; });
(void)({ const Value t119611 = S37_55214; ({ const Value t119612[] = {TX(986), Value((-20.0)), a2_55215}; invoke(t119611, NM(902), SITE(81352), t119612, uint32_t(3)); }); });
(void)({ const double t119613 = 0.0; set(a2_55215, NM(458), Value(t119613), SITE(81353)); t119613; });
(void)(co_await Each{({ const Value t119614 = a2_55215; ({ const Value t119615[] = {TX(926), Value(1.5)}; invoke(t119614, NM(922), SITE(81354), t119615, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119616 = a2_55215; ({ const Value t119617[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t119616, NM(924), SITE(81355), t119617, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t119618 = a2_55215; invoke(t119618, NM(924), SITE(81356), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8545(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8545(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36256
Value w8565(const Call& c) { (void)c;     Value a2_55268 = c[0]; 
return ({ const Value t120002 = a2_55268; ({ const Value t120003[] = {Value(1.0)}; invoke(t120002, NM(924), SITE(81621), t120003, uint32_t(1)); }); });
}
// half 37392
Value w8616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55470 = c[0]; 
return element(f1462(a2_55470), 0.0);
}
// car 37437
static Sleeper g8626(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t120758 = c[0]; if (t120758.undef()) t120758 = Value(object()); Value o_55497 = t120758; 
Value g_55498 = ({ const Value t120759 = get(get(self, NM(873), SITE(82249)), NM(1399), SITE(82250)); ({ const Value t120760[] = {({ Obj* t120761 = object(3); t120761->put(NM(499), Value(true)); t120761->put(NM(519), TX(1108)); copyInto(t120761, o_55497); Value{t120761}; })}; invoke(t120759, NM(2824), SITE(82251), t120760, uint32_t(1)); }); });
if (!truthy(g_55498)) {
co_return null;
}
(void)({ const Value t120762 = get(self, NM(1391), SITE(82252)); ({ const Value t120763[] = {g_55498}; invoke(t120762, NM(2), SITE(82253), t120763, uint32_t(1)); }); });
(void)({ const Value t120764 = self; set(g_55498, NM(1988), t120764, SITE(82254)); t120764; });
(void)(co_await Each{({ const Value t120765 = self; ({ const Value t120766[] = {Value(function(w8627, "", 0, {g_55498}, 2)), Value(75.0)}; invoke(t120765, NM(935), SITE(82255), t120766, uint32_t(2)); }); })});
if (less(get(g_55498, NM(122), SITE(82256)), Value(0.0), 0)) {
{
(void)({ const bool t120767 = false; set(g_55498, NM(499), Value(t120767), SITE(82257)); t120767; });
co_return null;
}
}
(void)(co_await Each{({ const Value t120768 = self; ({ const Value t120769[] = {Value(0.8)}; invoke(t120768, NM(856), SITE(82258), t120769, uint32_t(1)); }); })});
co_return ({ const Value t120770 = self; ({ const Value t120771[] = {g_55498}; invoke(t120770, NM(2844), SITE(82259), t120771, uint32_t(1)); }); });
}
Value w8626(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8626(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// outside 37738
Value w8666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t121244 = ({ const Value t121243 = self; invoke(t121243, NM(270), SITE(82726), nullptr, uint32_t(0)); }); ({ const Value t121245[] = {Value(function(w8667, "", 1, {}, 2))}; invoke(t121244, NM(52), SITE(82727), t121245, uint32_t(1)); }); }), SITE(82728));
}
// function 37847
Value w8698(const Call& c) { (void)c;   const Value like_55672 = c.fn->held_()[0];  Value a2_55688 = c[0]; Value b_55689 = c[1]; 
return Value(({ Value t121467 = ({ const Value t121465[] = {a2_55688}; call(like_55672, undefined, t121465, uint32_t(1)); }); (num(t121467) - num(({ const Value t121466[] = {b_55689}; call(like_55672, undefined, t121466, uint32_t(1)); }))); }));
}
// function 37923
Value w8713(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_55760 = c.fn->held_()[0]; const Value P14_55752 = c.fn->held_()[1]; const Value b_55761 = c.fn->held_()[2];  const Value t121604 = c[0]; needObject(t121604); Value e_55762 = get(t121604, NM(82), SITE(83088)); 
double X_55763 = ({ Value t121605 = add(a2_55760, P14_55752); (num(t121605) - num(get(e_55762, NM(7), SITE(83089)))); }); double Y_55764 = ({ double t121606 = (30.0 - num(b_55761)); (t121606 - num(get(e_55762, NM(8), SITE(83090)))); });
return Value((({ Value t121609 = ({ const Value t121607[] = {Value(({ double t121608 = (X_55763 * num(get(e_55762, NM(128), SITE(83091)))); (t121608 + (Y_55764 * num(get(e_55762, NM(77), SITE(83092))))); }))}; call(G.abs7_1162, undefined, t121607, uint32_t(1)); }); less(t121609, add(get(e_55762, NM(95), SITE(83093)), Value(0.25)), 0); }) && ({ Value t121612 = ({ const Value t121610[] = {Value(({ double t121611 = (Y_55764 * num(get(e_55762, NM(128), SITE(83094)))); (t121611 - (X_55763 * num(get(e_55762, NM(77), SITE(83095))))); }))}; call(G.abs7_1162, undefined, t121610, uint32_t(1)); }); less(t121612, add(get(e_55762, NM(96), SITE(83096)), Value(0.25)), 0); })));
}
// indoors 38004
Value w8724(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_55824 = get(self, NM(929), SITE(83180));
return (!truthy(P14_55824) ? Value(array()) : ({ const Value t121746 = ({ const Value t121744 = ({ const Value t121743 = self; invoke(t121743, NM(270), SITE(83181), nullptr, uint32_t(0)); }); ({ const Value t121745[] = {Value(function(w8725, "", 1, {}, 2))}; invoke(t121744, NM(52), SITE(83182), t121745, uint32_t(1)); }); }); ({ const Value t121747[] = {Value(function(w8726, "", 1, {self}, 2))}; invoke(t121746, NM(16), SITE(83183), t121747, uint32_t(1)); }); }));
}
// line 38137
Value w8752(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55867 = c.fn->held_()[0]; const Value X_55869 = c.fn->held_()[1]; const Value Y_55870 = c.fn->held_()[2]; const Value m3_55865 = c.fn->held_()[3]; const Value x_55863 = c.fn->held_()[4]; const Value d_55868 = c.fn->held_()[5]; const Value y_55864 = c.fn->held_()[6];  Value p_55890 = c[0]; Value col_55891 = c[1]; Value t121897 = c[2]; if (t121897.undef()) t121897 = Value(0.03); Value w_55892 = t121897; 
(void)({ const Value t121898 = c2_55867; invoke(t121898, NM(159), SITE(83313), nullptr, uint32_t(0)); });
(void)({ const Value t121899 = p_55890; ({ const Value t121900[] = {Value(function(w8753, "", 2, {c2_55867, X_55869, Y_55870, x_55863, m3_55865, d_55868, y_55864}, 2))}; invoke(t121899, NM(21), SITE(83314), t121900, uint32_t(1)); }); });
(void)({ const Value t121901 = col_55891; set(c2_55867, NM(158), t121901, SITE(83315)); t121901; });
(void)({ const Value t121903 = ({ const Value t121902[] = {Value(1.0), Value((num(w_55892) * num(m3_55865)))}; call(G.max8_1161, undefined, t121902, uint32_t(2)); }); set(c2_55867, NM(162), t121903, SITE(83316)); t121903; });
(void)({ const Value t121904 = TX(82); set(c2_55867, NM(157), t121904, SITE(83317)); t121904; });
(void)({ const Value t121905 = c2_55867; invoke(t121905, NM(163), SITE(83318), nullptr, uint32_t(0)); });
return undefined;
}
// stone 38159
Value w8756(const Call& c) { Globals& G = *now_; (void)c;     Value K_55906 = c[0]; Value a2_55907 = c[1]; Value x_55908 = c[2]; Value y_55909 = c[3]; Value m3_55910 = c[4]; Value t_55911 = c[5]; Value line8_55912 = c[6]; 
Value P14_55913 = ({ const Value t121922[] = {K_55906, a2_55907, x_55908, y_55909, m3_55910, line8_55912}; call(G.pen2_1184, undefined, t121922, uint32_t(6)); }); Value k_55914 = ({ const Value t121923 = get(a2_55907, NM(177), SITE(83325)); truthy(t121923) ? t121923 : Value(1.0); });
if (truthy(get(a2_55907, NM(204), SITE(83326)))) {
{
Value g_55915 = ({ const Value t121924 = get(K_55906, NM(128), SITE(83327)); ({ const Value t121925[] = {x_55908, Value((num(y_55909) - (0.08 * num(m3_55910)))), Value(0.0), x_55908, Value((num(y_55909) - (0.08 * num(m3_55910)))), Value((0.9 * num(m3_55910)))}; invoke(t121924, NM(42), SITE(83328), t121925, uint32_t(6)); }); });
(void)({ const Value t121926 = g_55915; ({ const Value t121927[] = {Value(0.0), TX(6775)}; invoke(t121926, NM(43), SITE(83329), t121927, uint32_t(2)); }); });
(void)({ const Value t121928 = g_55915; ({ const Value t121929[] = {Value(1.0), TX(6776)}; invoke(t121928, NM(43), SITE(83330), t121929, uint32_t(2)); }); });
(void)({ const Value t121930 = g_55915; set(get(K_55906, NM(128), SITE(83331)), NM(25), t121930, SITE(83332)); t121930; });
(void)({ const Value t121931 = get(K_55906, NM(128), SITE(83333)); ({ const Value t121932[] = {Value((num(x_55908) - (0.9 * num(m3_55910)))), Value((num(y_55909) - num(m3_55910))), Value((1.8 * num(m3_55910))), Value((1.8 * num(m3_55910)))}; invoke(t121931, NM(44), SITE(83334), t121932, uint32_t(4)); }); });
}
}
(void)({ const Value t121933 = P14_55913; ({ const Value t121934[] = {listed({listed({Value(((-0.17) * num(k_55914))), Value(0.0)}), listed({Value(((-0.19) * num(k_55914))), Value(0.1)}), listed({Value(((-0.09) * num(k_55914))), Value(0.19)}), listed({Value((0.1 * num(k_55914))), Value(0.18)}), listed({Value((0.18 * num(k_55914))), Value(0.09)}), listed({Value((0.15 * num(k_55914))), Value(0.0)})}), (truthy(get(a2_55907, NM(204), SITE(83336))) ? TX(6777) : ({ const Value t121935[] = {({ const Value t121936 = get(a2_55907, NM(149), SITE(83335)); truthy(t121936) ? t121936 : TX(6778); })}; call(t_55911, undefined, t121935, uint32_t(1)); }))}; invoke(t121933, NM(278), SITE(83337), t121934, uint32_t(2)); }); });
return undefined;
}
// parasol 38279
Value w8775(const Call& c) { Globals& G = *now_; (void)c;     Value K_56075 = c[0]; Value a2_56076 = c[1]; Value x_56077 = c[2]; Value y_56078 = c[3]; Value m3_56079 = c[4]; Value t_56080 = c[5]; Value line8_56081 = c[6]; 
Value P14_56082 = ({ const Value t122135[] = {K_56075, a2_56076, x_56077, y_56078, m3_56079, line8_56081}; call(G.pen2_1184, undefined, t122135, uint32_t(6)); });
(void)({ const Value t122136 = P14_56082; ({ const Value t122137[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t122138[] = {TX(6804)}; call(t_56080, undefined, t122138, uint32_t(1)); })}; invoke(t122136, NM(48), SITE(83415), t122137, uint32_t(2)); }); });
(void)({ const Value t122139 = P14_56082; ({ const Value t122140[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t122141[] = {({ const Value t122142 = get(a2_56076, NM(149), SITE(83416)); truthy(t122142) ? t122142 : TX(838); })}; call(t_56080, undefined, t122141, uint32_t(1)); })}; invoke(t122139, NM(278), SITE(83417), t122140, uint32_t(2)); }); });
return undefined;
}
// cost 39840
double f8863(Value z_56682, Value q2_56669, Value a2_56674, Value b_56675, Value K_56653, double T4_56680) { Globals& G = *now_; 
return ({ double t123547 = ({ double t123545 = ({ double t123542 = ({ double t123539 = std::fabs((num(z_56682) - num(get(q2_56669, NM(108), SITE(84445))))); (t123539 + (equal(z_56682, Value(G.MID_1214)) ? 1.2 : 0.0)); }); (t123542 + ((less(a2_56674, Value(2.4), 0) && (({ double t123541 = (num(z_56682) - G.OURS2_1210); (t123541 * ({ Value t123540 = get(q2_56669, NM(108), SITE(84446)); (num(t123540) - G.OURS2_1210); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t123545 + ((less(b_56675, Value(2.4), 0) && (({ double t123544 = (num(z_56682) - G.THEIRS_1211); (t123544 * ({ Value t123543 = get(q2_56669, NM(108), SITE(84447)); (num(t123543) - G.THEIRS_1211); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t123547 + (({ double t123546 = std::fabs((num(z_56682) - num(get(q2_56669, NM(108), SITE(84448))))); (t123546 > (num(get(K_56653, NM(336), SITE(84449))) * (T4_56680 - 0.15))); }) ? 9.0 : 0.0)); });
}
// pieces 39906
Value w8870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56708 = c[0]; 
Value out10_56709 = Value(array());
for (Walk t123572(({ const Value t123573 = get(self, NM(790), SITE(84493)); invoke(t123573, NM(1296), SITE(84494), nullptr, uint32_t(0)); })); t123572.next();) { Value g_56710 = t123572.now();
{
double X_56711 = ({ Value t123574 = get(g_56710, NM(77), SITE(84495)); (num(t123574) - G.SIGN2_1212); });
if ((std::fabs((X_56711 - num(get(K_56708, NM(77), SITE(84496))))) < 80.0)) {
(void)({ const Value t123575 = out10_56709; ({ const Value t123576[] = {listed({Value(36.9), Value(function(w8871, "", 0, {K_56708, Value(X_56711), g_56710}, 2))})}; invoke(t123575, NM(2), SITE(84497), t123576, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t123577 = get(g_56710, NM(77), SITE(84498)); (num(t123577) - num(get(K_56708, NM(77), SITE(84499)))); })) > 90.0)) {
continue;
}
const Value t123578 = g_56710; needObject(t123578); Value T4_56712 = get(t123578, NM(988), SITE(84500));
for (Walk t123579(get(g_56710, NM(183), SITE(84501))); t123579.next();) { Value q2_56714 = t123579.now();
{
Value p_56715 = f1516(g_56710, q2_56714, K_56708);
if (truthy(p_56715)) {
(void)({ const Value t123580 = out10_56709; ({ const Value t123581[] = {listed({get(q2_56714, NM(108), SITE(84502)), Value(function(w8872, "", 0, {K_56708, p_56715, q2_56714}, 2))})}; invoke(t123580, NM(2), SITE(84503), t123581, uint32_t(1)); }); });
}
}
}
double up6_56713 = (truthy(get(g_56710, NM(1658), SITE(84507))) ? (1.0 - num(({ const Value t123582 = get(K_56708, NM(171), SITE(84504)); ({ const Value t123583[] = {({ const Value t123584[] = {Value(double(i32(num(get(g_56710, NM(77), SITE(84505)))) | i32(0.0))), Value(771.0)}; call(G.hash_224, undefined, t123584, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t123582, NM(101), SITE(84506), t123583, uint32_t(4)); }); }))) : 0.0);
if ((up6_56713 > 0.01)) {
{
Value m3_56716 = get(g_56710, NM(1658), SITE(84508));
(void)({ const Value t123585 = out10_56709; ({ const Value t123586[] = {listed({get(m3_56716, NM(108), SITE(84509)), Value(function(w8873, "", 0, {K_56708, Value(up6_56713), m3_56716}, 2))})}; invoke(t123585, NM(2), SITE(84510), t123586, uint32_t(1)); }); });
}
}
}
}
return out10_56709;
}
// soft2 40872
Value w8890(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56770 = c[0]; Value b_56771 = c[1]; Value v_56772 = c[2]; 
(void)(v_56772 = ({ const Value t123684[] = {Value(({ double t123685 = (num(v_56772) - num(a2_56770)); (t123685 / (num(b_56771) - num(a2_56770))); }))}; call(G.clamp7_1232, undefined, t123684, uint32_t(1)); }));
return Value(({ double t123687 = ({ Value t123686 = v_56772; (num(t123686) * num(v_56772)); }); (t123687 * (3.0 - (2.0 * num(v_56772)))); }));
}
// function 41556
Value w8928(const Call& c) { (void)c;     Value q2_56968 = c[0]; 
return ({ const Value t124027 = q2_56968; ({ const Value t124028[] = {TX(1387)}; invoke(t124027, NM(20), SITE(84729), t124028, uint32_t(1)); }); });
}
// radio 46169
Value w9074(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_1534;
}
// end 46275
Value w9106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_57264 = c[0]; 
return Value(({ Value t124655 = ({ const Value t124649[] = {Value(({ double t124654 = ({ Value t124653 = ({ Value t124652 = add(i_57264, Value(0.15)); add(t124652, Value((0.7 * num(({ const Value t124650 = self; ({ const Value t124651[] = {Value(0.0), i_57264}; invoke(t124650, NM(182), SITE(85090), t124651, uint32_t(2)); }); }))))); }); (num(t124653) * G.G5_1341); }); (t124654 / G.STEP5_1339); }))}; call(G.round5_1343, undefined, t124649, uint32_t(1)); }); (num(t124655) * G.STEP5_1339); }));
}
// function 46286
Value w9112(const Call& c) { (void)c;   const double x_57271 = num(c.fn->held_()[0]);  Value t_57290 = c[0]; 
return Value((less(Value(x_57271), get(t_57290, NM(77), SITE(85129)), 1) && less(Value(x_57271), get(t_57290, NM(75), SITE(85130)), 0)));
}
// function 46386
Value w9138(const Call& c) { (void)c;   const Value a2_57404 = c.fn->held_()[0]; const double m3_57406 = num(c.fn->held_()[1]); const Value b_57405 = c.fn->held_()[2];  Value i_57407 = c[0]; 
return Value((less(a2_57404, add(get(i_57407, NM(77), SITE(85285)), Value(m3_57406)), 0) && less(b_57405, Value((num(get(i_57407, NM(77), SITE(85286))) - m3_57406)), 1)));
}
// st 47252
Value w9241(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58193 = c[0]; Value ph_58194 = c[1]; 
Value s0_58195 = ({ const Value t126105[] = {s2_58193, Value(7.0)}; call(G.hash_224, undefined, t126105, uint32_t(2)); }); Value s1_58196 = ({ const Value t126106[] = {s2_58193, Value(8.0)}; call(G.hash_224, undefined, t126106, uint32_t(2)); });
return Value(function(w9242, "", 3, {s0_58195, s1_58196, ph_58194}, 2));
}
// make6 47924
Value w9274(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value kind3_58362 = c.fn->held_()[0]; const Value cw_58363 = c.fn->held_()[1]; const Value ch2_58364 = c.fn->held_()[2]; const Value seed2_58365 = c.fn->held_()[3]; const Value p_58366 = c.fn->held_()[4];  Value key8_58373 = c[0]; Value ph_58374 = c[1]; 
Value q3_58375 = made(SHAPE(1539), {key8_58373, kind3_58362, cw_58363, ch2_58364, seed2_58365, p_58366, null, null, ph_58374, Value(0.0), null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t126443 = G.LOOK5_1427; element(t126443, element(G.KIN2_1428, kind3_58362)); })});
(void)({ const Value t126444 = get(self, NM(440), SITE(85658)); ({ const Value t126445[] = {key8_58373, q3_58375}; invoke(t126444, NM(179), SITE(85659), t126445, uint32_t(2)); }); });
return q3_58375;
}
// function 49639
Value w9377(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st4_58875 = c.fn->held_()[0]; const Value h4_58874 = c.fn->held_()[1]; const Value X_58905 = c.fn->held_()[2]; const Value c2_58867 = c.fn->held_()[3]; const double side7_58885 = num(c.fn->held_()[4]); const Value P14_58872 = c.fn->held_()[5];   
Value f3_58906 = ({ const Value t128400[] = {st4_58875, Value((0.24 + (0.08 * num(({ const Value t128401[] = {add(Value(30.0), X_58905)}; call(h4_58874, undefined, t128401, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t128402[] = {add(Value(30.0), X_58905)}; call(h4_58874, undefined, t128402, uint32_t(1)); })))))}; call(G.ease_223, undefined, t128400, uint32_t(3)); });
(void)({ const Value t128403 = c2_58867; ({ const Value t128404[] = {Value(((side7_58885 * num(f3_58906)) * 1.5))}; invoke(t128403, NM(556), SITE(87426), t128404, uint32_t(1)); }); });
(void)({ const Value t128405 = c2_58867; ({ const Value t128406[] = {Value(0.0), Value((num(f3_58906) * 0.2))}; invoke(t128405, NM(180), SITE(87427), t128406, uint32_t(2)); }); });
(void)({ const Value t128407 = c2_58867; ({ const Value t128408[] = {Value((less(X_58905, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t128407, NM(155), SITE(87428), t128408, uint32_t(2)); }); });
(void)({ const Value t128409 = self; ({ const Value t128410[] = {c2_58867, ({ const Value t128411[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P14_58872, undefined, t128411, uint32_t(1)); }), Value(0.0)}; invoke(t128409, NM(538), SITE(87429), t128410, uint32_t(3)); }); });
return undefined;
}
// function 49668
Value w9379(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58867 = c.fn->held_()[0]; const Value here3_58868 = c.fn->held_()[1]; const Value L3_58869 = c.fn->held_()[2]; const Value st4_58875 = c.fn->held_()[3]; const Value P14_58872 = c.fn->held_()[4]; const Value h4_58874 = c.fn->held_()[5];   
(void)({ const Value t128439 = c2_58867; invoke(t128439, NM(159), SITE(87447), nullptr, uint32_t(0)); });
(void)({ const Value t128440 = c2_58867; ({ const Value t128441[] = {Value(0.0), Value(0.7)}; invoke(t128440, NM(166), SITE(87448), t128441, uint32_t(2)); }); });
(void)({ const Value t128442 = c2_58867; ({ const Value t128443[] = {Value(0.0), Value(2.3)}; invoke(t128442, NM(165), SITE(87449), t128443, uint32_t(2)); }); });
(void)({ const Value t128444 = c2_58867; invoke(t128444, NM(163), SITE(87450), nullptr, uint32_t(0)); });
{
double F6_58907 = ({ Value t128448 = ({ const Value t128445[] = {get(here3_58868, NM(488), SITE(87451)), Value(0.1), Value(0.4)}; call(G.ease_223, undefined, t128445, uint32_t(3)); }); Value t128449 = ({ const Value t128446[] = {get(L3_58869, NM(203), SITE(87452)), Value(0.4), Value(0.7)}; call(G.ease_223, undefined, t128446, uint32_t(3)); }); Jmax(Jmax(num(t128448), num(t128449)), num(({ const Value t128447[] = {st4_58875, Value(0.08), Value(0.18)}; call(G.ease_223, undefined, t128447, uint32_t(3)); }))); });
(void)({ const Value t128450 = c2_58867; ({ const Value t128451[] = {Value(0.0), Value((1.9 - (0.45 * F6_58907)))}; invoke(t128450, NM(180), SITE(87453), t128451, uint32_t(2)); }); });
(void)({ const Value t128452[] = {c2_58867, ({ const Value t128453[] = {Value(1.2), Value(0.15), Value(F6_58907)}; call(G.mix3_221, undefined, t128453, uint32_t(3)); }), ({ const Value t128454[] = {Value(0.5), Value(1.05), Value(F6_58907)}; call(G.mix3_221, undefined, t128454, uint32_t(3)); })}; call(G.awning_1472, undefined, t128452, uint32_t(3)); });
(void)({ const Value t128457 = ({ const Value t128455[] = {(less(({ const Value t128456[] = {Value(4.0)}; call(h4_58874, undefined, t128456, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_58872, undefined, t128455, uint32_t(1)); }); set(c2_58867, NM(25), t128457, SITE(87454)); t128457; });
(void)({ const Value t128458 = c2_58867; invoke(t128458, NM(161), SITE(87455), nullptr, uint32_t(0)); });
(void)({ const Value t128459 = c2_58867; invoke(t128459, NM(163), SITE(87456), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 50392
Value w9439(const Call& c) { (void)c;   const double w_59323 = num(c.fn->held_()[0]);  Value q2_59324 = c[0]; 
return add(q2_59324, Value(w_59323));
}
// at 50794
Value w9473(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_59680 = c.fn->held_()[0]; const Value dz_59681 = c.fn->held_()[1]; const Value o_59692 = c.fn->held_()[2]; const Value PX_59682 = c.fn->held_()[3]; const Value box10_59679 = c.fn->held_()[4]; const Value PY_59683 = c.fn->held_()[5]; const Value here3_59684 = c.fn->held_()[6]; const Value g_59687 = c.fn->held_()[7]; const Value own8_59686 = c.fn->held_()[8]; const double E2_59685 = num(c.fn->held_()[9]); const Value K_59678 = c.fn->held_()[10]; const Value c0_59688 = c.fn->held_()[11];  Value z_59701 = c[0]; Value a2_59702 = c[1]; Value id_59703 = c[2]; Value k_59704 = c[3]; Value sx_59705 = c[4]; Value sy_59706 = c[5]; 
double m3_59707 = ({ const double t130188 = (num(f3_59680) / num(add(z_59701, dz_59681))); set(o_59692, NM(235), Value(t130188), SITE(88985)); t130188; }); double W8_59708 = f9468(z_59701, box10_59679, E2_59685, f3_59680); double HH2_59709 = f9469(z_59701, box10_59679, E2_59685, f3_59680); double x02_59710 = f9471(z_59701, K_59678, box10_59679, c0_59688, dz_59681, f3_59680); double g0_59711 = ((num(add(Value(({ double t130189 = (num(a2_59702) * W8_59708); (t130189 - num(get(self, NM(1192), SITE(88986)))); })), sx_59705)) - x02_59710) / W8_59708); double j_59712 = std::floor(g0_59711); double X_59713 = (x02_59710 + ((g0_59711 - j_59712) * W8_59708)); Value b_59714 = ({ const Value t130190[] = {id_59703, Value(31.0), Value(j_59712)}; call(G.hash_224, undefined, t130190, uint32_t(3)); });
(void)({ const Value t130192 = ({ const Value t130191[] = {Value(X_59713), z_59701}; call(PX_59682, undefined, t130191, uint32_t(2)); }); set(o_59692, NM(7), t130192, SITE(88987)); t130192; });
if (({ Value t130194 = get(o_59692, NM(7), SITE(88988)); less(t130194, add(({ Value t130193 = get(box10_59679, NM(7), SITE(88989)); add(t130193, get(box10_59679, NM(4), SITE(88990))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_59715 = ({ const Value t130195[] = {Value(0.0), z_59701}; call(PY_59683, undefined, t130195, uint32_t(2)); }); double Y_59716 = ({ double t130198 = (({ double t130196 = (num(b_59714) * HH2_59709); (t130196 - (num(get(self, NM(1929), SITE(88991))) * num(k_59704))); }) - num(sy_59706)); f9470(t130198, ((({ double t130197 = (num(y02_59715) - num(get(box10_59679, NM(8), SITE(88992)))); (t130197 - num(get(box10_59679, NM(182), SITE(88993)))); }) / m3_59707) - 1.0), HH2_59709); });
if (less(Value(Y_59716), ({ Value t130199 = get(here3_59684, NM(40), SITE(88994)); add(t130199, Value((num(g_59687) * (X_59713 - num(own8_59686))))); }), 0)) {
return null;
}
(void)({ const Value t130201 = ({ const Value t130200[] = {Value(Y_59716), z_59701}; call(PY_59683, undefined, t130200, uint32_t(2)); }); set(o_59692, NM(8), t130201, SITE(88995)); t130201; });
return (({ Value t130202 = get(o_59692, NM(8), SITE(88996)); less(t130202, Value((num(get(box10_59679, NM(8), SITE(88997))) - 20.0)), 0); }) ? null : o_59692);
}
// function 52036
Value w9599(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60397 = c[0]; 
return ({ const Value t131710[] = {p2_60397}; call(G.gearbox_1514, undefined, t131710, uint32_t(1)); });
}
// function 54441
Value w9735(const Call& c) { (void)c;      
return made(SHAPE(1576), {({ const Value t132862 = ({ const Value t132861[] = {Value(1024.0)}; construct(global(NM(1286), SITE(90666)), t132861, uint32_t(1)); }); ({ const Value t132863[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t132862, NM(161), SITE(90667), t132863, uint32_t(1)); }); }), ({ const Value t132864[] = {Value(1024.0)}; construct(global(NM(510), SITE(90668)), t132864, uint32_t(1)); }), ({ const Value t132865[] = {Value(1024.0)}; construct(global(NM(1137), SITE(90669)), t132865, uint32_t(1)); })});
}
// palewall 59650
Value w9832(const Call& c) { Globals& G = *now_; (void)c;     Value K_61639 = c[0]; Value i_61640 = c[1]; Value T4_61641 = c[2]; 
Value g_61642 = ({ const Value t134317 = K_61639; ({ const Value t134318[] = {Value(0.3), get(T4_61641, NM(235), SITE(91533)), Value(3.2)}; invoke(t134317, NM(30), SITE(91534), t134318, uint32_t(3)); }); }); Value P14_61643 = f126(K_61639, T4_61641, made(SHAPE(1274), {g_61642, Value((less(({ const Value t134319 = T4_61641; ({ const Value t134320[] = {Value(1.0)}; invoke(t134319, NM(126), SITE(91535), t134320, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_61644 = get(i_61640, NM(106), SITE(91536)); Value l_61645 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_61648 = 0.0;
for (; (e_61648 <= 34.0); (e_61648 = (e_61648 + 1.0))) {
{
double u_61649 = (e_61648 / 34.0);
(void)({ const Value t134322 = l_61645; ({ const Value t134323[] = {listed({Value(((-440.0) + (880.0 * u_61649))), Value(({ double t134326 = ((66.0 + (78.0 * Jpow(std::sin((u_61649 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t134324[] = {h4_61644, Value((60.0 + double(i32(e_61648) >> (u32(1.0) & 31))))}; call(G.hash_224, undefined, t134324, uint32_t(2)); }))))); (t134326 + (16.0 * num(({ const Value t134325[] = {h4_61644, Value((90.0 + e_61648))}; call(G.hash_224, undefined, t134325, uint32_t(2)); })))); }))})}; invoke(t134322, NM(2), SITE(91537), t134323, uint32_t(1)); }); });
}
} }
(void)({ const Value t134327 = l_61645; ({ const Value t134328[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t134327, NM(2), SITE(91538), t134328, uint32_t(2)); }); });
(void)({ const Value t134329 = P14_61643; ({ const Value t134330[] = {l_61645, ({ const Value t134331 = K_61639; ({ const Value t134332[] = {({ const Value t134333 = G.PALE2_1764; ({ const Value t134334[] = {Value(function(w9833, "", 1, {}, 2))}; invoke(t134333, NM(16), SITE(91539), t134334, uint32_t(1)); }); }), Value(0.22)}; invoke(t134331, NM(281), SITE(91540), t134332, uint32_t(2)); }); })}; invoke(t134329, NM(245), SITE(91541), t134330, uint32_t(2)); }); });
Value v_61646 = Value(array());
{ double e_61651 = 0.0;
for (; (e_61651 < 24.0); (e_61651 = (e_61651 + 1.0))) {
{
double a3_61652 = ({ double t134337 = ((-410.0) + (e_61651 * 35.0)); (t134337 + (16.0 * num(({ const Value t134336[] = {h4_61644, Value((130.0 + e_61651))}; call(G.hash_224, undefined, t134336, uint32_t(2)); })))); }); double y_61653 = (30.0 + (60.0 * num(({ const Value t134338[] = {h4_61644, Value((160.0 + e_61651))}; call(G.hash_224, undefined, t134338, uint32_t(2)); }))));
(void)({ const Value t134339 = v_61646; ({ const Value t134340[] = {listed({listed({Value(a3_61652), Value(y_61653)}), listed({Value((a3_61652 + 3.0)), Value(((y_61653 + 26.0) + (26.0 * num(({ const Value t134341[] = {h4_61644, Value((190.0 + e_61651))}; call(G.hash_224, undefined, t134341, uint32_t(2)); })))))})})}; invoke(t134339, NM(2), SITE(91542), t134340, uint32_t(1)); }); });
}
} }
(void)({ const Value t134342 = P14_61643; ({ const Value t134343[] = {v_61646, ({ const Value t134344 = K_61639; ({ const Value t134345[] = {G.BLACK2_393, Value(0.2)}; invoke(t134344, NM(233), SITE(91543), t134345, uint32_t(2)); }); }), Value(0.8)}; invoke(t134342, NM(246), SITE(91544), t134343, uint32_t(3)); }); });
double a2_61647 = (-400.0);
{ double e_61654 = 0.0;
for (; ((a2_61647 < 380.0) && (e_61654 < 9.0)); (e_61654 = (e_61654 + 1.0))) {
{
double u_61655 = ((a2_61647 + 420.0) / 840.0); double w_61656 = (70.0 + (130.0 * Jpow(num(({ const Value t134347 = T4_61641; ({ const Value t134348[] = {Value(7.0), Value(e_61654)}; invoke(t134347, NM(126), SITE(91545), t134348, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t134349[] = {K_61639, P14_61643, Value((a2_61647 + (w_61656 / 2.0))), Value(w_61656), Value(((96.0 + (104.0 * std::sin((u_61655 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t134350 = T4_61641; ({ const Value t134351[] = {Value(8.0), Value(e_61654)}; invoke(t134350, NM(126), SITE(91546), t134351, uint32_t(2)); }); })))))), add(h4_61644, Value((e_61654 * 3.0)))}; call(G.tower2_1774, undefined, t134349, uint32_t(6)); });
(void)(a2_61647 = ({ double t134354 = a2_61647; (t134354 + (((w_61656 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t134352 = T4_61641; ({ const Value t134353[] = {Value(6.0), Value(e_61654)}; invoke(t134352, NM(126), SITE(91547), t134353, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t134355[] = {K_61639, P14_61643, Value(500.0), Value(40.0), add(h4_61644, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1775, undefined, t134355, uint32_t(6)); });
return undefined;
}
// lake2 60505
Value w9925(const Call& c) { (void)c;     Value V3_62171 = c[0]; Value low9_62172 = c[1]; Value more7_62173 = c[2]; Value soft9_62174 = c[3]; 
return Value(function(w9926, "", 6, {V3_62171, soft9_62174, low9_62172, more7_62173}, 2));
}
// board3 61155
Value w10007(const Call& c) { (void)c;     Value P14_62478 = c[0]; Value t_62479 = c[1]; Value a2_62480 = c[2]; Value b_62481 = c[3]; Value size2_62482 = c[4]; Value q2_62483 = c[5]; Value post2_62484 = c[6]; 
double w_62485 = (((num(lengthOf(t_62479, SITE(92806))) * num(size2_62482)) * 0.62) + 0.5);
if (!equal(post2_62484, ({ 0.0; undefined; }))) {
(void)({ const Value t136295 = P14_62478; ({ const Value t136296[] = {listed({listed({listed({Value((num(a2_62480) - (w_62485 * 0.4))), post2_62484}), listed({Value((num(a2_62480) - (w_62485 * 0.4))), b_62481})}), listed({listed({add(a2_62480, Value((w_62485 * 0.4))), post2_62484}), listed({add(a2_62480, Value((w_62485 * 0.4))), b_62481})})}), get(P14_62478, NM(239), SITE(92807)), Value(Jmax(1.0, (0.07 * num(get(P14_62478, NM(235), SITE(92808))))))}; invoke(t136295, NM(246), SITE(92809), t136296, uint32_t(3)); }); });
}
(void)({ const Value t136297 = P14_62478; ({ const Value t136298[] = {Value((num(a2_62480) - (w_62485 / 2.0))), b_62481, Value(w_62485), Value((num(size2_62482) * 1.3)), q2_62483}; invoke(t136297, NM(82), SITE(92810), t136298, uint32_t(5)); }); });
(void)({ const Value t136299 = P14_62478; ({ const Value t136300[] = {t_62479, a2_62480, add(b_62481, Value((num(size2_62482) * 0.32))), size2_62482, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t136299, NM(37), SITE(92811), t136300, uint32_t(5)); }); });
return undefined;
}
// function 61237
Value w10014(const Call& c) { (void)c;     Value __62526 = c[0]; Value e_62527 = c[1]; 
return listed({add(Value((-4.0)), e_62527), Value((2.1 - (0.3 * std::sin(((num(e_62527) / 8.0) * M_PI)))))});
}
// wrestling 61375
Value w10025(const Call& c) { Globals& G = *now_; (void)c;     Value K_62596 = c[0]; Value q2_62597 = c[1]; Value T4_62598 = c[2]; 
if (!truthy(({ const Value t136587[] = {K_62596}; call(G.out4_1853, undefined, t136587, uint32_t(1)); }))) {
return undefined;
}
Value P14_62599 = f126(K_62596, T4_62598, undefined);
(void)({ const Value t136588 = P14_62599; ({ const Value t136589[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t136588, NM(248), SITE(92963), t136589, uint32_t(5)); }); });
{ double e_62601 = 0.0;
for (; (e_62601 < 9.0); (e_62601 = (e_62601 + 1.0))) {
(void)({ const Value t136591[] = {K_62596, q2_62597, Value(({ double t136592 = ((-8.0) + (e_62601 * 0.8)); (t136592 + ((e_62601 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1288), {Value(((e_62601 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K_62596, NM(123), SITE(92964))), 9.0) > 7.4) ? TX(959) : ((Jmod(e_62601, 3.0) == 0.0) ? TX(866) : TX(61)))}), Value(e_62601)}; call(G.one3_1856, undefined, t136591, uint32_t(5)); });
} }
double u_62600 = (std::sin((num(get(K_62596, NM(123), SITE(92965))) * 1.1)) * 0.25);
(void)({ const Value t136593 = K_62596; ({ const Value t136594[] = {Value(((num(get(q2_62597, NM(77), SITE(92966))) - 0.42) + u_62600)), get(q2_62597, NM(108), SITE(92967)), ({ Obj* t136595 = object(5); copyInto(t136595, ({ const Value t136596 = K_62596; ({ const Value t136597[] = {get(q2_62597, NM(110), SITE(92968))}; invoke(t136596, NM(353), SITE(92969), t136597, uint32_t(1)); }); })); t136595->put(NM(130), TX(7368)); t136595->put(NM(131), TX(7369)); t136595->put(NM(114), Value(1.0)); t136595->put(NM(113), TX(625)); Value{t136595}; })}; invoke(t136593, NM(125), SITE(92970), t136594, uint32_t(3)); }); });
(void)({ const Value t136598 = K_62596; ({ const Value t136599[] = {add(add(get(q2_62597, NM(77), SITE(92971)), Value(0.5)), Value(u_62600)), get(q2_62597, NM(108), SITE(92972)), ({ Obj* t136600 = object(5); copyInto(t136600, ({ const Value t136601 = K_62596; ({ const Value t136602[] = {add(get(q2_62597, NM(110), SITE(92973)), Value(4.0))}; invoke(t136601, NM(353), SITE(92974), t136602, uint32_t(1)); }); })); t136600->put(NM(130), TX(7370)); t136600->put(NM(131), TX(7369)); t136600->put(NM(114), Value((-1.0))); t136600->put(NM(113), TX(625)); Value{t136600}; })}; invoke(t136598, NM(125), SITE(92975), t136599, uint32_t(3)); }); });
return undefined;
}
// creosote 62230
Value w10116(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63002 = c[0]; 
Value m3_63003 = Value(array());
{ double i_63004 = 0.0;
for (; (i_63004 < 9.0); (i_63004 = (i_63004 + 1.0))) {
{
double a2_63005 = ({ double t137380 = ((-1.05) + ((2.1 * i_63004) / 8.0)); (t137380 + (0.14 * (num(({ const Value t137379[] = {s2_63002, Value(i_63004)}; call(G.hash_224, undefined, t137379, uint32_t(2)); })) - 0.5))); }); double L3_63006 = (0.7 + (0.3 * num(({ const Value t137381[] = {s2_63002, Value(i_63004), Value(2.0)}; call(G.hash_224, undefined, t137381, uint32_t(3)); })))); double x_63007 = (std::sin(a2_63005) * L3_63006); double y_63008 = (std::cos(a2_63005) * L3_63006);
(void)({ const Value t137382 = m3_63003; ({ const Value t137383[] = {({ const Value t137384[] = {Value(0.0), Value(0.0), Value((x_63007 * 0.9)), Value((y_63008 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick_1897, undefined, t137384, uint32_t(6)); })}; invoke(t137382, NM(2), SITE(93420), t137383, uint32_t(1)); }); });
for (Walk t137385(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t137385.next();) { const Value t137386 = listOf(t137385.now()); Value u_63009 = element(t137386, 0.0); Value r_63010 = element(t137386, 1.0);
(void)({ const Value t137387 = m3_63003; ({ const Value t137388[] = {({ const Value t137389[] = {add(s2_63002, Value(i_63004)), Value(({ double t137391 = (x_63007 * num(u_63009)); (t137391 + (0.05 * (num(({ const Value t137390[] = {s2_63002, Value(i_63004), Value(double(i32((5.0 + (num(u_63009) * 9.0))) | i32(0.0)))}; call(G.hash_224, undefined, t137390, uint32_t(3)); })) - 0.5))); })), Value((y_63008 * num(u_63009))), Value((num(r_63010) * (0.8 + (0.5 * num(({ const Value t137392[] = {s2_63002, Value(i_63004), Value(3.0)}; call(G.hash_224, undefined, t137392, uint32_t(3)); })))))), Value(6.0)}; call(G.head3_1904, undefined, t137389, uint32_t(5)); })}; invoke(t137387, NM(2), SITE(93421), t137388, uint32_t(1)); }); });
}
}
} }
return ({ const Value t137393[] = {({ const Value t137394[] = {m3_63003}; call(G.many_1895, undefined, t137394, uint32_t(1)); }), Value(0.8)}; call(G.low3_1896, undefined, t137393, uint32_t(2)); });
}
// diner 62706
Value w10140(const Call& c) { Globals& G = *now_; (void)c;     Value K_63083 = c[0]; Value i_63084 = c[1]; Value T4_63085 = c[2]; 
const Value t137553 = T4_63085; needObject(t137553); Value r_63086 = get(t137553, NM(126), SITE(93504)); Value P14_63087 = ({ const Value t137554[] = {K_63083, get(T4_63085, NM(83), SITE(93505)), add(get(T4_63085, NM(8), SITE(93506)), Value(1.0)), get(T4_63085, NM(235), SITE(93507)), get(T4_63085, NM(48), SITE(93508))}; call(G.pen4_1889, undefined, t137554, uint32_t(5)); }); Value mat5_63088 = ({ const Value t137555[] = {K_63083}; call(G.near5_1887, undefined, t137555, uint32_t(1)); }); Value steel_63089 = ({ const Value t137556[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_63088, undefined, t137556, uint32_t(1)); }); Value red_63090 = ({ const Value t137557[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_63088, undefined, t137557, uint32_t(1)); }); const Value t137558 = K_63083; needObject(t137558); Value c2_63091 = get(t137558, NM(128), SITE(93509)); Value L3_63092 = get(t137558, NM(171), SITE(93510));
(void)({ const double t137559 = 0.9; set(c2_63091, NM(162), Value(t137559), SITE(93511)); t137559; });
(void)({ const Value t137560 = P14_63087; ({ const Value t137561[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t137562[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_63088, undefined, t137562, uint32_t(1)); })}; invoke(t137560, NM(82), SITE(93512), t137561, uint32_t(5)); }); });
(void)({ const Value t137563 = P14_63087; ({ const Value t137564[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_63089}; invoke(t137563, NM(245), SITE(93513), t137564, uint32_t(2)); }); });
for (Walk t137565(listed({Value(0.95), Value(3.15)})); t137565.next();) { Value b_63095 = t137565.now();
(void)({ const Value t137566 = P14_63087; ({ const Value t137567[] = {Value((-9.8)), b_63095, Value(19.6), Value(0.16), red_63090, Value(false)}; invoke(t137566, NM(82), SITE(93514), t137567, uint32_t(6)); }); });
}
if (less(get(T4_63085, NM(235), SITE(93515)), Value(3.0), 1)) {
(void)({ const Value t137568 = P14_63087; ({ const Value t137569[] = {({ const Value t137570 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t137571[] = {Value(function(w10141, "", 1, {}, 2))}; invoke(t137570, NM(16), SITE(93516), t137571, uint32_t(1)); }); }), ({ const Value t137572 = K_63083; ({ const Value t137573[] = {G.BLACK8_1884, Value(0.22)}; invoke(t137572, NM(233), SITE(93517), t137573, uint32_t(2)); }); }), Value(0.7)}; invoke(t137568, NM(246), SITE(93518), t137569, uint32_t(3)); }); });
}
Value gl_63093 = ({ const Value t137574 = K_63083; ({ const Value t137575[] = {({ const Value t137576 = K_63083; ({ const Value t137577[] = {({ const Value t137578 = L3_63092; ({ const Value t137579[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t137578, NM(267), SITE(93519), t137579, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L3_63092, NM(203), SITE(93520)))))}; invoke(t137576, NM(234), SITE(93521), t137577, uint32_t(3)); }); })}; invoke(t137574, NM(233), SITE(93522), t137575, uint32_t(1)); }); });
{ double e_63097 = 0.0;
for (; (e_63097 < 8.0); (e_63097 = (e_63097 + 1.0))) {
if (!(e_63097 == 4.0)) {
{
(void)({ const Value t137581 = P14_63087; ({ const Value t137582[] = {Value(((-9.2) + (e_63097 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_63093}; invoke(t137581, NM(82), SITE(93523), t137582, uint32_t(5)); }); });
if (less(({ const Value t137583[] = {Value((20.0 + e_63097))}; call(r_63086, undefined, t137583, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t137586 = ({ const Value t137584 = K_63083; ({ const Value t137585[] = {G.BLACK8_1884, Value(0.55)}; invoke(t137584, NM(233), SITE(93524), t137585, uint32_t(2)); }); }); set(c2_63091, NM(25), t137586, SITE(93525)); t137586; });
(void)({ const Value t137587 = P14_63087; ({ const Value t137588[] = {Value(((-8.2) + (e_63097 * 2.32))), Value(2.32), Value(0.17), get(c2_63091, NM(25), SITE(93526))}; invoke(t137587, NM(231), SITE(93527), t137588, uint32_t(4)); }); });
(void)({ const Value t137589 = P14_63087; ({ const Value t137590[] = {Value(((-8.44) + (e_63097 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_63091, NM(25), SITE(93528)), Value(false)}; invoke(t137589, NM(82), SITE(93529), t137590, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t137591 = P14_63087; ({ const Value t137592[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_63090}; invoke(t137591, NM(82), SITE(93530), t137592, uint32_t(5)); }); });
(void)({ const Value t137593 = P14_63087; ({ const Value t137594[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_63093}; invoke(t137593, NM(82), SITE(93531), t137594, uint32_t(5)); }); });
(void)({ const Value t137595 = P14_63087; ({ const Value t137596[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t137597[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_63088, undefined, t137597, uint32_t(1)); })}; invoke(t137595, NM(82), SITE(93532), t137596, uint32_t(5)); }); });
Value on13_63094 = ({ const Value t137598[] = {K_63083, get(i_63084, NM(106), SITE(93533))}; call(G.flick_1893, undefined, t137598, uint32_t(2)); });
(void)({ const Value t137599 = P14_63087; ({ const Value t137600[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t137599, NM(246), SITE(93534), t137600, uint32_t(1)); }); });
(void)({ const Value t137601[] = {K_63083, ({ const Value t137602 = P14_63087; ({ const Value t137603[] = {Value(0.0)}; invoke(t137602, NM(83), SITE(93535), t137603, uint32_t(1)); }); }), ({ const Value t137604 = P14_63087; ({ const Value t137605[] = {Value(5.6)}; invoke(t137604, NM(241), SITE(93536), t137605, uint32_t(1)); }); }), Value((9.0 * num(get(T4_63085, NM(235), SITE(93537))))), get(G.NEON2_1886, NM(1097), SITE(93538)), Value(((0.36 * num(get(L3_63092, NM(203), SITE(93539)))) * num(on13_63094)))}; call(G.glow_1890, undefined, t137601, uint32_t(6)); });
(void)({ const Value t137606 = P14_63087; ({ const Value t137607[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t137608[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_63088, undefined, t137608, uint32_t(1)); })}; invoke(t137606, NM(245), SITE(93540), t137607, uint32_t(2)); }); });
(void)({ const Value t137609[] = {K_63083, P14_63087, TX(7411), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_1886, NM(1097), SITE(93541)), on13_63094}; call(G.neonText_1892, undefined, t137609, uint32_t(8)); });
(void)({ const Value t137610[] = {K_63083, P14_63087, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_1886, NM(1537), SITE(93542)), Value(1.0)}; call(G.tube3_1891, undefined, t137610, uint32_t(5)); });
(void)({ const Value t137611[] = {K_63083, P14_63087, (less(({ const Value t137612[] = {Value(3.0)}; call(r_63086, undefined, t137612, uint32_t(1)); }), Value(0.5), 0) ? TX(7412) : TX(7413)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_1886, NM(896), SITE(93543))}; call(G.neonText_1892, undefined, t137611, uint32_t(7)); });
(void)({ const Value t137613 = P14_63087; ({ const Value t137614[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t137613, NM(246), SITE(93544), t137614, uint32_t(1)); }); });
if (less(get(L3_63092, NM(203), SITE(93545)), Value(0.01), 1)) {
{
(void)({ const Value t137617 = ({ const Value t137615 = K_63083; ({ const Value t137616[] = {G.WARM9_1883, Value((0.12 * num(get(L3_63092, NM(203), SITE(93546)))))}; invoke(t137615, NM(233), SITE(93547), t137616, uint32_t(2)); }); }); set(c2_63091, NM(25), t137617, SITE(93548)); t137617; });
(void)({ const Value t137618 = c2_63091; ({ const Value t137619[] = {({ const Value t137620 = P14_63087; ({ const Value t137621[] = {Value((-10.0))}; invoke(t137620, NM(83), SITE(93549), t137621, uint32_t(1)); }); }), ({ const Value t137622 = P14_63087; ({ const Value t137623[] = {Value(0.0)}; invoke(t137622, NM(241), SITE(93550), t137623, uint32_t(1)); }); }), Value((20.0 * num(get(T4_63085, NM(235), SITE(93551))))), Value((1.6 * num(get(T4_63085, NM(235), SITE(93552)))))}; invoke(t137618, NM(44), SITE(93553), t137619, uint32_t(4)); }); });
}
}
(void)({ const Value t137624[] = {K_63083, i_63084, Value((num(get(i_63084, NM(108), SITE(93554))) - 5.0)), ({ const Value t137625 = listed({listed({Value((-13.0)), TX(1284), TX(7414), Value(1.0)}), listed({Value(15.5), TX(1288), TX(7415), Value((-1.0))}), listed({Value(17.6), TX(1288), TX(7416), Value((-1.0))})}); ({ const Value t137626[] = {Value(function(w10142, "", 2, {r_63086}, 2))}; invoke(t137625, NM(52), SITE(93555), t137626, uint32_t(1)); }); })}; call(G.cars_1920, undefined, t137624, uint32_t(4)); });
(void)({ const Value t137627[] = {K_63083, Value((1.0 - num(({ const Value t137628[] = {K_63083, ({ const Value t137629[] = {Value(62.0)}; call(r_63086, undefined, t137629, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__1921, undefined, t137628, uint32_t(4)); })))), Value(function(w10143, "", 0, {K_63083, i_63084}, 2))}; call(G.shown_1922, undefined, t137627, uint32_t(3)); });
return undefined;
}
// plot 63618
Value w10231(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63691 = c[0]; Value i_63692 = c[1]; 
double b_63693 = std::floor((num(i_63692) / 16.0)); Value l_63694 = f2436(sd_63691, b_63693); Value k_63695 = element(l_63694, (num(i_63692) - (b_63693 * 16.0))); double N8_63696 = (equal(k_63695, Value(0.0)) ? 9.0 : 4.0); Value all6_63697 = lengthOf(({ const Value t139622 = l_63694; ({ const Value t139623[] = {Value(function(w10232, "", 1, {k_63695}, 2))}; invoke(t139622, NM(52), SITE(94872), t139623, uint32_t(1)); }); }), SITE(94873)); Value o_63698 = lengthOf(({ const Value t139626 = ({ const Value t139624 = l_63694; ({ const Value t139625[] = {Value(0.0), Value((num(i_63692) - (b_63693 * 16.0)))}; invoke(t139624, NM(211), SITE(94874), t139625, uint32_t(2)); }); }); ({ const Value t139627[] = {Value(function(w10233, "", 1, {k_63695}, 2))}; invoke(t139626, NM(52), SITE(94875), t139627, uint32_t(1)); }); }), SITE(94876)); double at14_63699 = ((N8_63696 == 9.0) ? Jmod((Jmod(num(add(o_63698, Value((b_63693 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_63697, Value(1.0)) ? (1.0 + double(i32(b_63693) & i32(1.0))) : (equal(o_63698, Value((num(all6_63697) - 1.0))) ? 3.0 : Jmod(num(o_63698), 3.0))));
return made(SHAPE(1629), {element(element(G.KIND11_1936, k_63695), 0.0), element(element(G.KIND11_1936, k_63695), 1.0), Value((less(k_63695, Value(2.0), 0) ? 6.0 : ((equal(k_63695, Value(3.0)) || equal(k_63695, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at14_63699 + 0.5) / N8_63696))});
}
// jeffrey 63944
Value w10280(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139922[] = {Value(6.0), G.jeffrey_1959}; call(G.set4_1954, undefined, t139922, uint32_t(2)); });
}
// framing 66271
Value w10435(const Call& c) { Globals& G = *now_; (void)c;     Value K_64594 = c[0]; Value i_64595 = c[1]; Value T4_64596 = c[2]; 
Value P14_64597 = ({ const Value t141424[] = {K_64594, T4_64596}; call(G.kit3_2039, undefined, t141424, uint32_t(2)); }); Value w_64598 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_64599 = 0.0;
for (; (h4_64599 < 2.0); (h4_64599 = (h4_64599 + 1.0))) {
{
double a2_64600 = ((-22.0) + (h4_64599 * 24.0)); Value l_64601 = Value(array()); bool done2_64602 = ({ double t141426 = h4_64599; (t141426 == Jmod(num(get(i_64595, NM(106), SITE(95894))), 2.0)); });
if (done2_64602) {
{
(void)({ const Value t141427 = P14_64597; ({ const Value t141428[] = {Value(a2_64600), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t141427, NM(82), SITE(95895), t141428, uint32_t(5)); }); });
(void)({ const Value t141429 = P14_64597; ({ const Value t141430[] = {Value((a2_64600 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t141429, NM(254), SITE(95896), t141430, uint32_t(10)); }); });
(void)({ const Value t141431 = P14_64597; ({ const Value t141432[] = {Value((a2_64600 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t141431, NM(82), SITE(95897), t141432, uint32_t(5)); }); });
(void)({ const Value t141433 = P14_64597; ({ const Value t141434[] = {TX(7768), Value((a2_64600 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t141433, NM(37), SITE(95898), t141434, uint32_t(5)); }); });
}
} else {
{
{ double e_64604 = 0.0;
for (; (e_64604 <= 12.0); (e_64604 = (e_64604 + 1.0))) {
(void)({ const Value t141436 = l_64601; ({ const Value t141437[] = {listed({listed({Value((a2_64600 + (e_64604 * 1.4))), Value(0.0)}), listed({Value((a2_64600 + (e_64604 * 1.4))), Value(5.8)})})}; invoke(t141436, NM(2), SITE(95899), t141437, uint32_t(1)); }); });
} }
(void)({ const Value t141438 = l_64601; ({ const Value t141439[] = {listed({listed({Value(a2_64600), Value(2.9)}), listed({Value((a2_64600 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_64600), Value(5.8)}), listed({Value((a2_64600 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_64600), Value(0.0)}), listed({Value((a2_64600 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_64600 + 15.4)), Value(2.9)}), listed({Value((a2_64600 + 17.0)), Value(0.0)})})}; invoke(t141438, NM(2), SITE(95900), t141439, uint32_t(4)); }); });
(void)({ const Value t141440 = P14_64597; ({ const Value t141441[] = {l_64601, w_64598, Value(Jmax(1.1, (0.14 * num(get(P14_64597, NM(235), SITE(95901))))))}; invoke(t141440, NM(246), SITE(95902), t141441, uint32_t(3)); }); });
}
}
Value t_64603 = Value(array());
{ double e_64605 = 0.0;
for (; (e_64605 <= 6.0); (e_64605 = (e_64605 + 1.0))) {
(void)({ const Value t141443 = t_64603; ({ const Value t141444[] = {listed({listed({Value((a2_64600 + (e_64605 * 1.4))), Value(5.8)}), listed({Value((a2_64600 + 8.5)), Value(9.2)}), listed({Value(((a2_64600 + 17.0) - (e_64605 * 1.4))), Value(5.8)})})}; invoke(t141443, NM(2), SITE(95903), t141444, uint32_t(1)); }); });
} }
(void)({ const Value t141445 = P14_64597; ({ const Value t141446[] = {t_64603, w_64598, Value(Jmax(1.0, (0.12 * num(get(P14_64597, NM(235), SITE(95904))))))}; invoke(t141445, NM(246), SITE(95905), t141446, uint32_t(3)); }); });
}
} }
(void)({ const Value t141447 = P14_64597; ({ const Value t141448[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_64598}; invoke(t141447, NM(82), SITE(95906), t141448, uint32_t(5)); }); });
(void)({ const Value t141449 = P14_64597; ({ const Value t141450[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_64598}; invoke(t141449, NM(82), SITE(95907), t141450, uint32_t(5)); }); });
(void)({ const Value t141451 = P14_64597; ({ const Value t141452[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t141451, NM(82), SITE(95908), t141452, uint32_t(5)); }); });
(void)({ const Value t141453[] = {K_64594, i_64595, Value((num(get(i_64595, NM(108), SITE(95909))) - 1.0)), listed({listed({Value((-10.0)), TX(1284), element(G.PAINT_2049, 2.0)}), listed({Value(20.0), TX(1284), element(G.PAINT_2049, 0.0), Value((-1.0))})})}; call(G.cars2_2046, undefined, t141453, uint32_t(4)); });
(void)({ const Value t141454[] = {K_64594, i_64595, Value((num(get(i_64595, NM(108), SITE(95910))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1299), {TX(625), Value(3.0), TX(7387), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1299), {TX(625), Value(3.0), TX(7387), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1647), {TX(7769), Value(3.0), TX(7770), Value(1.0)})})})}; call(G.people3_2045, undefined, t141454, uint32_t(4)); });
return undefined;
}
// function 66858
Value w10488(const Call& c) { (void)c;     Value v_64929 = c[0]; 
return Value((num(v_64929) * 0.86));
}
// byWater 67176
Value w10520(const Call& c) { Globals& G = *now_; (void)c;     Value K_65120 = c[0]; Value q2_65121 = c[1]; 
return ({ const Value t143007[] = {K_65120, made(SHAPE(1653), {get(q2_65121, NM(77), SITE(96840)), Value(118.0)})}; call(G.wet3_1833, undefined, t143007, uint32_t(2)); });
}
// function 68665
Value w10694(const Call& c) { (void)c;   const double s2_66108 = num(c.fn->held_()[0]);  Value u_66111 = c[0]; 
return listed({Value((s2_66108 * num(f10692((num(u_66111) * 56.0))))), Value(({ double t145439 = (num(u_66111) * 56.0); (t145439 - (truthy(u_66111) ? 0.0 : 8.0)); }))});
}
// function 69933
Value w10799(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66660 = c[0]; 
return ({ const Value t146490[] = {add(s2_66660, Value(60.0)), made(SHAPE(1710), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round6_2123, undefined, t146490, uint32_t(2)); });
}
// shops 71054
Value w10966(const Call& c) { Globals& G = *now_; (void)c;     Value K_67405 = c[0]; Value i_67406 = c[1]; Value T4_67407 = c[2]; 
if (!truthy(({ const Value t148338[] = {K_67405, i_67406, Value((-24.0)), Value(26.0)}; call(G.wide2_2179, undefined, t148338, uint32_t(4)); }))) {
return undefined;
}
double x_67408 = (-20.0);
{ Box* e_67409 = box(Value(0.0));
for (bool t148339 = false;; t148339 = true) { if (t148339) { e_67409 = box(e_67409->v); (e_67409->v = Value((num(e_67409->v) + 1.0)));
 } if (!less(e_67409->v, Value(4.0), 0)) break;
{
Value P14_67410 = ({ const Value t148340[] = {K_67405, i_67406, T4_67407, Value(x_67408)}; call(G.at5_2178, undefined, t148340, uint32_t(4)); }); double w_67411 = ({ Value t148341 = Value(function(w10967, "", 1, {i_67406, Value(reinterpret_cast<uint64_t>(e_67409), 0)}, 2)); Value t148342 = get(T4_67407, NM(240), SITE(100075)); f2624(K_67405, P14_67410, t148341, t148342, num(add(Value(7.0), e_67409->v))); });
(void)(x_67408 = ({ double t148345 = x_67408; (t148345 + ((w_67411 + 1.4) + (2.0 * num(({ const Value t148343 = T4_67407; ({ const Value t148344[] = {add(e_67409->v, Value(5.0))}; invoke(t148343, NM(126), SITE(100076), t148344, uint32_t(1)); }); }))))); }));
}
} }
{ double j_67413 = 0.0;
for (; (j_67413 < 5.0); (j_67413 = (j_67413 + 1.0))) {
(void)({ const Value t148347 = K_67405; ({ const Value t148348[] = {Value(({ double t148352 = ({ double t148349 = (num(get(i_67406, NM(77), SITE(100077))) - 17.0); (t148349 + (j_67413 * 8.0)); }); (t148352 + (num(({ const Value t148350 = T4_67407; ({ const Value t148351[] = {Value((30.0 + j_67413))}; invoke(t148350, NM(126), SITE(100078), t148351, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_67406, NM(108), SITE(100079))) - 1.4)), ({ Obj* t148353 = object(3); copyInto(t148353, ({ const Value t148354 = K_67405; ({ const Value t148355[] = {Value(Jmod(num(({ Value t148356 = get(i_67406, NM(106), SITE(100080)); add(t148356, Value(j_67413)); })), 71.0))}; invoke(t148354, NM(353), SITE(100081), t148355, uint32_t(1)); }); })); t148353->put(NM(113), ({ Value t148357 = listed({TX(61), TX(866), TX(59), TX(61), TX(959)}); element(t148357, j_67413); })); t148353->put(NM(114), Value((truthy(double(i32(j_67413) & i32(1.0))) ? (-1.0) : 1.0))); Value{t148353}; })}; invoke(t148347, NM(125), SITE(100082), t148348, uint32_t(3)); }); });
} }
(void)({ const Value t148358 = K_67405; ({ const Value t148359[] = {made(SHAPE(1750), {TX(1287), add(get(i_67406, NM(77), SITE(100083)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6568), Value(0.0), Value(1.0), Value(true), TX(7975)}), Value((num(get(i_67406, NM(108), SITE(100084))) - 2.5)), get(get(K_67405, NM(119), SITE(100085)), NM(40), SITE(100086))}; invoke(t148358, NM(1475), SITE(100087), t148359, uint32_t(3)); }); });
return undefined;
}
// function 71186
Value w10981(const Call& c) { (void)c;   const Value K_67479 = c.fn->held_()[0]; const Value i_67480 = c.fn->held_()[1];   
{ double j_67487 = 0.0;
for (; (j_67487 < 5.0); (j_67487 = (j_67487 + 1.0))) {
(void)({ const Value t148645 = K_67479; ({ const Value t148646[] = {({ Value t148647 = add(get(i_67480, NM(77), SITE(100285)), Value(10.0)); add(t148647, Value((j_67487 * 1.3))); }), Value((num(get(i_67480, NM(108), SITE(100286))) - 1.0)), ({ Obj* t148648 = object(4); copyInto(t148648, ({ const Value t148649 = K_67479; ({ const Value t148650[] = {Value(Jmod(num(({ Value t148651 = get(i_67480, NM(106), SITE(100287)); add(t148651, Value(j_67487)); })), 67.0))}; invoke(t148649, NM(353), SITE(100288), t148650, uint32_t(1)); }); })); t148648->put(NM(130), ({ Value t148652 = listed({TX(7841), TX(7999), TX(7841), TX(8000), TX(713)}); element(t148652, j_67487); })); t148648->put(NM(135), Value(((j_67487 == 2.0) ? 0.7 : 1.0))); t148648->put(NM(114), Value((truthy(double(i32(j_67487) & i32(1.0))) ? (-1.0) : 1.0))); Value{t148648}; })}; invoke(t148645, NM(125), SITE(100289), t148646, uint32_t(3)); }); });
} }
return undefined;
}
// mosque 71445
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value K_67639 = c[0]; Value i_67640 = c[1]; Value T4_67641 = c[2]; 
if (!truthy(({ const Value t149176[] = {K_67639, i_67640, Value((-16.0)), Value(16.0)}; call(G.wide2_2179, undefined, t149176, uint32_t(4)); }))) {
return undefined;
}
Value P14_67642 = ({ const Value t149177[] = {K_67639, i_67640, T4_67641}; call(G.at5_2178, undefined, t149177, uint32_t(3)); }); Value w_67643 = ({ const Value t149178 = T4_67641; ({ const Value t149179[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t149178, NM(240), SITE(100693), t149179, uint32_t(1)); }); }); Value g_67644 = ({ const Value t149180 = T4_67641; ({ const Value t149181[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t149180, NM(240), SITE(100694), t149181, uint32_t(1)); }); }); Value lit6_67645 = ({ const Value t149182 = get(K_67639, NM(171), SITE(100695)); ({ const Value t149183[] = {({ const Value t149184[] = {get(i_67640, NM(106), SITE(100696)), Value(772.0)}; call(G.hash_224, undefined, t149184, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t149182, NM(101), SITE(100697), t149183, uint32_t(4)); }); });
(void)({ const Value t149185 = P14_67642; ({ const Value t149186[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_67643}; invoke(t149185, NM(82), SITE(100698), t149186, uint32_t(5)); }); });
(void)({ const Value t149187 = P14_67642; ({ const Value t149188[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_67644}; invoke(t149187, NM(82), SITE(100699), t149188, uint32_t(5)); }); });
{ double e_67647 = 0.0;
for (; (e_67647 < 5.0); (e_67647 = (e_67647 + 1.0))) {
{
double x_67648 = ((-8.0) + (e_67647 * 2.6));
(void)({ const Value t149190 = P14_67642; ({ const Value t149191[] = {listed({listed({Value(x_67648), Value(0.0)}), listed({Value(x_67648), Value(2.4)}), listed({Value((x_67648 + 0.7)), Value(3.4)}), listed({Value((x_67648 + 1.4)), Value(2.4)}), listed({Value((x_67648 + 1.4)), Value(0.0)})}), ({ const Value t149192 = T4_67641; ({ const Value t149193[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t149192, NM(240), SITE(100700), t149193, uint32_t(1)); }); })}; invoke(t149190, NM(245), SITE(100701), t149191, uint32_t(2)); }); });
if (less(lit6_67645, Value(0.02), 1)) {
(void)({ const Value t149194 = P14_67642; ({ const Value t149195[] = {listed({listed({Value(x_67648), Value(0.0)}), listed({Value(x_67648), Value(2.4)}), listed({Value((x_67648 + 0.7)), Value(3.4)}), listed({Value((x_67648 + 1.4)), Value(2.4)}), listed({Value((x_67648 + 1.4)), Value(0.0)})}), ({ const Value t149196 = K_67639; ({ const Value t149197[] = {G.WARM10_2147, Value((0.7 * num(lit6_67645)))}; invoke(t149196, NM(233), SITE(100702), t149197, uint32_t(2)); }); }), Value(false)}; invoke(t149194, NM(245), SITE(100703), t149195, uint32_t(3)); }); });
}
}
} }

(void)f11003((-2.0), 5.4, 2.9, P14_67642, g_67644);
(void)({ const Value t149198 = P14_67642; ({ const Value t149199[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_67643}; invoke(t149198, NM(82), SITE(100704), t149199, uint32_t(5)); }); });
(void)({ const Value t149200 = P14_67642; ({ const Value t149201[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_67644}; invoke(t149200, NM(82), SITE(100705), t149201, uint32_t(5)); }); });
(void)({ const Value t149202 = P14_67642; ({ const Value t149203[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_67644}; invoke(t149202, NM(82), SITE(100706), t149203, uint32_t(5)); }); });
(void)f11003(7.1, 13.4, 1.1, P14_67642, g_67644);
if (less(lit6_67645, Value(0.2), 1)) {
(void)({ const Value t149204 = P14_67642; ({ const Value t149205[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t149206 = K_67639; ({ const Value t149207[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit6_67645}; invoke(t149206, NM(233), SITE(100707), t149207, uint32_t(2)); }); })}; invoke(t149204, NM(231), SITE(100708), t149205, uint32_t(4)); }); });
}
{ double j_67655 = 0.0;
for (; (j_67655 < 4.0); (j_67655 = (j_67655 + 1.0))) {
(void)({ const Value t149209 = K_67639; ({ const Value t149210[] = {Value(({ double t149211 = (num(get(i_67640, NM(77), SITE(100709))) - 11.0); (t149211 - (j_67655 * 1.4)); })), Value((num(get(i_67640, NM(108), SITE(100710))) - 1.0)), ({ Obj* t149212 = object(5); copyInto(t149212, ({ const Value t149213 = K_67639; ({ const Value t149214[] = {Value(Jmod(num(({ Value t149215 = get(i_67640, NM(106), SITE(100711)); add(t149215, Value(j_67655)); })), 47.0))}; invoke(t149213, NM(353), SITE(100712), t149214, uint32_t(1)); }); })); t149212->put(NM(130), TX(358)); t149212->put(NM(131), TX(358)); t149212->put(NM(143), Value(1.0)); t149212->put(NM(144), TX(339)); Value{t149212}; })}; invoke(t149209, NM(125), SITE(100713), t149210, uint32_t(3)); }); });
} }
(void)({ Value t149216 = add(get(i_67640, NM(77), SITE(100714)), Value(12.0)); Value t149217 = get(i_67640, NM(108), SITE(100715)); Value t149218 = get(i_67640, NM(106), SITE(100716)); f2606(K_67639, TX(8006), t149216, t149217, Value(9.0), t149218, get(T4_67641, NM(240), SITE(100717)), undefined, undefined); });
return undefined;
}
// quivers 71526
Value w11011(const Call& c) { Globals& G = *now_; (void)c;     Value K_67695 = c[0]; Value i_67696 = c[1]; Value T4_67697 = c[2]; 
if (!truthy(({ const Value t149347[] = {K_67695, i_67696, Value((-40.0)), Value(40.0)}; call(G.wide2_2179, undefined, t149347, uint32_t(4)); }))) {
return undefined;
}
Value P14_67698 = ({ const Value t149348[] = {K_67695, i_67696, T4_67697}; call(G.at5_2178, undefined, t149348, uint32_t(3)); }); Value l_67699 = Value(array());
{ double e_67700 = 0.0;
for (; (e_67700 < 11.0); (e_67700 = (e_67700 + 1.0))) {
{
bool big3_67701 = less(({ const Value t149350 = T4_67697; ({ const Value t149351[] = {Value((e_67700 + 50.0))}; invoke(t149350, NM(126), SITE(100791), t149351, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t149352 = l_67699; ({ const Value t149353[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t149356 = (e_67700 * 0.618); add(Value(t149356), ({ const Value t149354 = T4_67697; ({ const Value t149355[] = {Value(70.0)}; invoke(t149354, NM(126), SITE(100792), t149355, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big3_67701 ? (3.0 + (2.4 * num(({ const Value t149357 = T4_67697; ({ const Value t149358[] = {Value(e_67700)}; invoke(t149357, NM(126), SITE(100793), t149358, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t149359 = T4_67697; ({ const Value t149360[] = {Value(e_67700)}; invoke(t149359, NM(126), SITE(100794), t149360, uint32_t(1)); }); }))))))})}; invoke(t149352, NM(2), SITE(100795), t149353, uint32_t(1)); }); });
}
} }
(void)({ const Value t149361[] = {K_67695, P14_67698, get(T4_67697, NM(240), SITE(100796)), l_67699, get(i_67696, NM(106), SITE(100797)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_2183, undefined, t149361, uint32_t(6)); });
{ double e_67702 = 0.0;
for (; (e_67702 < 8.0); (e_67702 = (e_67702 + 1.0))) {
(void)({ double t149370 = ({ double t149366 = ({ double t149363 = (num(get(i_67696, NM(77), SITE(100798))) - 30.0); (t149363 + (e_67702 * 8.4)); }); (t149366 + (3.0 * num(({ const Value t149364 = T4_67697; ({ const Value t149365[] = {Value((e_67702 + 20.0))}; invoke(t149364, NM(126), SITE(100799), t149365, uint32_t(1)); }); })))); }); double t149371 = (num(get(i_67696, NM(108), SITE(100800))) - 1.0); double t149372 = (4.5 + (3.0 * num(({ const Value t149367 = T4_67697; ({ const Value t149368[] = {Value((e_67702 + 30.0))}; invoke(t149367, NM(126), SITE(100801), t149368, uint32_t(1)); }); })))); Value t149373 = ({ Value t149369 = get(i_67696, NM(106), SITE(100802)); add(t149369, Value(e_67702)); }); f2606(K_67695, TX(8012), Value(t149370), Value(t149371), Value(t149372), t149373, get(T4_67697, NM(240), SITE(100803)), undefined, undefined); });
} }
return undefined;
}
// S_wood 72714
Value w11124(const Call& c) { (void)c;     Value mat5_68100 = c[0]; 
return ({ const Value t150548[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_68100, undefined, t150548, uint32_t(1)); });
}
// function 72734
Value w11128(const Call& c) { (void)c;   const Value K_68101 = c.fn->held_()[0]; const Value z_68105 = c.fn->held_()[1];  Value X_68118 = c[0]; 
return ({ const Value t150603 = get(K_68101, NM(78), SITE(101552)); ({ const Value t150604[] = {X_68118, Value((num(z_68105) - 1.4))}; invoke(t150603, NM(53), SITE(101553), t150604, uint32_t(2)); }); });
}
// tinhouses 74092
Value w11215(const Call& c) { Globals& G = *now_; (void)c;     Value K_68658 = c[0]; Value i_68659 = c[1]; Value T4_68660 = c[2]; 
const Value t151911 = T4_68660; needObject(t151911); Value r_68661 = get(t151911, NM(126), SITE(102325)); Value sea_68662 = get(({ Value t151914 = get(K_68658, NM(372), SITE(102326)); element(t151914, get(({ const Value t151912 = get(K_68658, NM(119), SITE(102327)); ({ const Value t151913[] = {get(i_68659, NM(77), SITE(102328)), Value(12.0)}; invoke(t151912, NM(53), SITE(102329), t151913, uint32_t(2)); }); }), NM(376), SITE(102330))); }), NM(459), SITE(102331)); Value lev_68663 = (less(({ Value t151916; t151916 = ({ const Value t151920 = get(({ Value t151919 = get(K_68658, NM(372), SITE(102332)); element(t151919, get(({ const Value t151917 = get(K_68658, NM(119), SITE(102333)); ({ const Value t151918[] = {get(i_68659, NM(77), SITE(102334)), Value(12.0)}; invoke(t151917, NM(53), SITE(102335), t151918, uint32_t(2)); }); }), NM(376), SITE(102336))); }), NM(421), SITE(102337)); if (t151920.none()) goto L151915; get(t151920, NM(422), SITE(102338)); }); L151915: t151916; }), Value(1.0), 1) ? Value(3.0) : null); Value B12_68664 = (truthy(({ const Value t151922 = lev_68663; !truthy(t151922) ? t151922 : Value(less(get(i_68659, NM(108), SITE(102342)), Value(150.0), 1)); })) ? Value((num(({ const Value t151921[] = {get(K_68658, NM(119), SITE(102339)), get(i_68659, NM(77), SITE(102340))}; call(G.far2_475, undefined, t151921, uint32_t(2)); })) - 5.0)) : get(i_68659, NM(108), SITE(102341))); Value y_68665 = (!equal(B12_68664, get(i_68659, NM(108), SITE(102345))) ? ({ const Value t151923 = K_68658; ({ const Value t151924[] = {lev_68663, B12_68664}; invoke(t151923, NM(297), SITE(102343), t151924, uint32_t(2)); }); }) : get(T4_68660, NM(8), SITE(102344))); Value P14_68666 = ({ const Value t151925[] = {K_68658, (!equal(B12_68664, get(i_68659, NM(108), SITE(102349))) ? ({ const Value t151926 = K_68658; ({ const Value t151927[] = {get(i_68659, NM(77), SITE(102346)), B12_68664}; invoke(t151926, NM(296), SITE(102347), t151927, uint32_t(2)); }); }) : get(T4_68660, NM(83), SITE(102348))), y_68665, Value(({ Value t151928 = get(K_68658, NM(181), SITE(102350)); (num(t151928) / num(add(B12_68664, get(K_68658, NM(285), SITE(102351))))); })), get(T4_68660, NM(48), SITE(102352))}; call(G.pen5_2238, undefined, t151925, uint32_t(5)); }); double n3_68667 = (5.0 + double(i32((num(({ const Value t151929[] = {Value(1.0)}; call(r_68661, undefined, t151929, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t151930 = K_68658; needObject(t151930); Value c2_68668 = get(t151930, NM(128), SITE(102353));
(void)({ const double t151931 = 0.9; set(c2_68668, NM(162), Value(t151931), SITE(102354)); t151931; });
double a2_68669 = ((-n3_68667) * 4.6);
(void)({ const Value t151932[] = {K_68658, P14_68666, Value((a2_68669 - 3.0)), Value(12.0), Value(4.0), ({ const Value t151933 = T4_68660; ({ const Value t151934[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t151933, NM(240), SITE(102355), t151934, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t151932, uint32_t(6)); });
(void)({ const Value t151935[] = {K_68658, P14_68666, Value((a2_68669 + (n3_68667 * 5.0))), Value(14.0), Value(6.0), ({ const Value t151936 = T4_68660; ({ const Value t151937[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t151936, NM(240), SITE(102356), t151937, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t151935, uint32_t(6)); });
{ Box* j_68670 = box(Value(0.0));
for (bool t151938 = false;; t151938 = true) { if (t151938) { j_68670 = box(j_68670->v); (j_68670->v = Value((num(j_68670->v) + 1.0)));
 } if (!less(j_68670->v, Value(n3_68667), 0)) break;
{
double w_68671 = (5.4 + (2.6 * num(({ const Value t151939[] = {add(Value(10.0), j_68670->v)}; call(r_68661, undefined, t151939, uint32_t(1)); })))); double up6_68672 = (2.5 + (0.5 * num(({ const Value t151940[] = {add(Value(16.0), j_68670->v)}; call(r_68661, undefined, t151940, uint32_t(1)); }))));
if (less(({ const Value t151941[] = {add(Value(80.0), j_68670->v)}; call(r_68661, undefined, t151941, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t151942[] = {K_68658, P14_68666, Value((a2_68669 + (w_68671 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t151943[] = {add(Value(84.0), j_68670->v)}; call(r_68661, undefined, t151943, uint32_t(1)); }))))), add(Value(2.0), j_68670->v), ({ const Value t151944 = T4_68660; ({ const Value t151945[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t151944, NM(240), SITE(102357), t151945, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t151942, uint32_t(6)); });
}
(void)({ double t151948 = a2_68669; Value t151949 = ({ const Value t151946 = Value(function(w11216, "", 1, {Value(reinterpret_cast<uint64_t>(j_68670), 0)}, 2)); ({ const Value t151947[] = {r_68661}; call(t151946, undefined, t151947, uint32_t(1)); }); }); Value t151950 = get(T4_68660, NM(240), SITE(102358)); f2765(K_68658, P14_68666, t151948, w_68671, up6_68672, t151949, 30.0, t151950, made(SHAPE(552), {Value(0.6)})); });
if (truthy(({ const Value t151952 = lev_68663; !truthy(t151952) ? t151952 : Value(less(({ const Value t151951[] = {add(Value(60.0), j_68670->v)}; call(r_68661, undefined, t151951, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t151953[] = {K_68658, P14_68666, Value((a2_68669 + (w_68671 * 0.5))), Value(4.4), ({ const Value t151954 = T4_68660; ({ const Value t151955[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t151954, NM(240), SITE(102359), t151955, uint32_t(1)); }); })}; call(G.boat_2285, undefined, t151953, uint32_t(5)); });
}
(void)(a2_68669 = ({ double t151957 = a2_68669; (t151957 + ((w_68671 + 1.0) + (1.6 * num(({ const Value t151956[] = {add(Value(70.0), j_68670->v)}; call(r_68661, undefined, t151956, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_68663)) {
(void)({ const Value t151958[] = {K_68658, ({ const Value t151959 = P14_68666; ({ const Value t151960[] = {Value((((-n3_68667) * 4.6) + (n3_68667 * 4.0)))}; invoke(t151959, NM(83), SITE(102360), t151960, uint32_t(1)); }); }), add(y_68665, Value(1.0)), Value(((n3_68667 * 8.4) * num(get(P14_68666, NM(235), SITE(102361))))), Value((2.0 * num(get(P14_68666, NM(235), SITE(102362))))), Value(0.22)}; call(G.mirrorOf_2286, undefined, t151958, uint32_t(6)); });
}
if (less(get(get(K_68658, NM(171), SITE(102363)), NM(203), SITE(102364)), Value(0.01), 1)) {
{
Value l_68676 = Value(array());
{ double j_68677 = 0.0;
for (; (j_68677 < n3_68667); (j_68677 = (j_68677 + 1.0))) {
(void)({ const Value t151962 = l_68676; ({ const Value t151963[] = {listed({Value(((((-n3_68667) * 4.6) + 3.0) + (j_68677 * 8.0))), Value(4.2)})}; invoke(t151962, NM(2), SITE(102365), t151963, uint32_t(1)); }); });
} }
(void)({ const Value t151964[] = {K_68658, P14_68666, l_68676, G.KEROSENE_2275, Value(0.9), Value(2.6)}; call(G.lampRow_2289, undefined, t151964, uint32_t(6)); });
(void)({ const Value t151967 = ({ const Value t151965 = K_68658; ({ const Value t151966[] = {G.KEROSENE_2275, Value((0.2 * num(get(get(K_68658, NM(171), SITE(102366)), NM(203), SITE(102367)))))}; invoke(t151965, NM(233), SITE(102368), t151966, uint32_t(2)); }); }); set(c2_68668, NM(25), t151967, SITE(102369)); t151967; });
for (Walk t151968(l_68676); t151968.next();) { const Value t151969 = listOf(t151968.now()); Value x_68678 = element(t151969, 0.0);
(void)({ const Value t151970 = c2_68668; ({ const Value t151971[] = {Value((num(({ const Value t151972 = P14_68666; ({ const Value t151973[] = {x_68678}; invoke(t151972, NM(83), SITE(102370), t151973, uint32_t(1)); }); })) - 0.6)), add(y_68665, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t151970, NM(44), SITE(102371), t151971, uint32_t(4)); }); });
}
}
}
(void)({ sea_68662; undefined; });
return undefined;
}
// monks 74671
Value w11260(const Call& c) { Globals& G = *now_; (void)c;     Value K_69096 = c[0]; Value q2_69097 = c[1]; Value T4_69098 = c[2]; 
double n3_69099 = (4.0 + double(i32((num(({ const Value t153264 = T4_69098; ({ const Value t153265[] = {Value(1.0)}; invoke(t153264, NM(126), SITE(103229), t153265, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_69100 = (less(({ const Value t153266 = T4_69098; ({ const Value t153267[] = {Value(2.0)}; invoke(t153266, NM(126), SITE(103230), t153267, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69101 = (Jmod(({ double t153270 = (num(get(K_69096, NM(123), SITE(103231))) * 0.8); (t153270 + (num(({ const Value t153268 = T4_69098; ({ const Value t153269[] = {Value(3.0)}; invoke(t153268, NM(126), SITE(103232), t153269, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
(void)({ const Value t153271 = K_69096; ({ const Value t153272[] = {get(q2_69097, NM(77), SITE(103233)), add(get(q2_69097, NM(108), SITE(103234)), Value(0.8)), ({ Obj* t153273 = object(3); copyInto(t153273, ({ const Value t153274 = K_69096; ({ const Value t153275[] = {get(q2_69097, NM(110), SITE(103235))}; invoke(t153274, NM(353), SITE(103236), t153275, uint32_t(1)); }); })); t153273->put(NM(113), TX(657)); t153273->put(NM(114), Value((-dir_69100))); Value{t153273}; })}; invoke(t153271, NM(125), SITE(103237), t153272, uint32_t(3)); }); });
{ double j_69102 = 0.0;
for (; (j_69102 < n3_69099); (j_69102 = (j_69102 + 1.0))) {
{
Value X_69103 = ({ Value t153277 = get(q2_69097, NM(77), SITE(103238)); add(t153277, Value((dir_69100 * (u_69101 - (j_69102 * 1.5))))); }); double k_69104 = ((j_69102 > (n3_69099 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t153278 = K_69096; ({ const Value t153279[] = {X_69103, get(q2_69097, NM(108), SITE(103239)), made(SHAPE(1774), {TX(8054), TX(8055), TX(8056), Value(((u_69101 * 4.0) + j_69102)), Value(dir_69100), Value(k_69104)})}; invoke(t153278, NM(125), SITE(103240), t153279, uint32_t(3)); }); });
const Value t153281 = listOf(({ const Value t153280[] = {K_69096, X_69103, get(q2_69097, NM(108), SITE(103241))}; call(G.foot4_2280, undefined, t153280, uint32_t(3)); })); Value x_69105 = element(t153281, 0.0); Value y_69106 = element(t153281, 1.0); Value m3_69107 = element(t153281, 2.0); Value P14_69108 = ({ const Value t153282[] = {K_69096, x_69105, y_69106, Value((num(m3_69107) * k_69104)), get(T4_69098, NM(239), SITE(103242)), Value(dir_69100)}; call(G.pen5_2238, undefined, t153282, uint32_t(6)); });
if (less(m3_69107, Value(3.0), 0)) {
continue;
}
(void)({ const Value t153283 = P14_69108; ({ const Value t153284[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_69101 * 4.0) + j_69102)))))})}), ({ const Value t153285 = T4_69098; ({ const Value t153286[] = {listed({Value(206.0), Value(122.0), Value(44.0)})}; invoke(t153285, NM(161), SITE(103243), t153286, uint32_t(1)); }); })}; invoke(t153283, NM(245), SITE(103244), t153284, uint32_t(2)); }); });
(void)({ const Value t153287 = P14_69108; ({ const Value t153288[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t153289 = K_69096; ({ const Value t153290[] = {G.BLACK11_2230, Value(0.25)}; invoke(t153289, NM(233), SITE(103245), t153290, uint32_t(2)); }); }), Value(0.8)}; invoke(t153287, NM(246), SITE(103246), t153288, uint32_t(3)); }); });
(void)({ const Value t153291 = P14_69108; ({ const Value t153292[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t153293 = T4_69098; ({ const Value t153294[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t153293, NM(161), SITE(103247), t153294, uint32_t(1)); }); }), Value(true)}; invoke(t153291, NM(231), SITE(103248), t153292, uint32_t(5)); }); });
}
} }
return undefined;
}
// walkers 74971
Value w11284(const Call& c) { Globals& G = *now_; (void)c;     Value K_69329 = c[0]; Value q2_69330 = c[1]; Value T4_69331 = c[2]; 
const Value t153872 = T4_69331; needObject(t153872); Value r_69332 = get(t153872, NM(126), SITE(103693)); double dir_69333 = (less(({ const Value t153873[] = {Value(1.0)}; call(r_69332, undefined, t153873, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69334 = (Jmod(({ double t153875 = (num(get(K_69329, NM(123), SITE(103694))) * 1.1); (t153875 + (num(({ const Value t153874[] = {Value(2.0)}; call(r_69332, undefined, t153874, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_69335 = add(get(q2_69330, NM(77), SITE(103695)), Value((dir_69333 * u_69334))); const Value t153877 = listOf(({ const Value t153876[] = {K_69329, X_69335, get(q2_69330, NM(108), SITE(103696))}; call(G.foot4_2280, undefined, t153876, uint32_t(3)); })); Value x_69336 = element(t153877, 0.0); Value y_69337 = element(t153877, 1.0); Value m3_69338 = element(t153877, 2.0); Value P14_69339 = ({ const Value t153878[] = {K_69329, x_69336, y_69337, m3_69338, get(T4_69331, NM(239), SITE(103697)), Value(dir_69333)}; call(G.pen5_2238, undefined, t153878, uint32_t(6)); }); Value f3_69340 = get(T4_69331, NM(161), SITE(103698)); double k_69341 = double(i32((num(({ const Value t153879[] = {Value(6.0)}; call(r_69332, undefined, t153879, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t153880[] = {Value(3.0)}; call(r_69332, undefined, t153880, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t153881[] = {K_69329, X_69335, get(q2_69330, NM(108), SITE(103699)), get(q2_69330, NM(110), SITE(103700)), made(SHAPE(1257), {Value((u_69334 * 4.2)), Value(dir_69333)})}; call(G.farmer_2282, undefined, t153881, uint32_t(5)); });
if (less(m3_69338, Value(3.0), 1)) {
{
double b_69342 = (0.05 * std::sin((u_69334 * 8.4)));
(void)({ const Value t153882 = P14_69339; ({ const Value t153883[] = {listed({listed({Value((-1.1)), Value((1.34 + b_69342))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_69342))})}), null, ({ const Value t153884[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_69340, undefined, t153884, uint32_t(1)); })}; invoke(t153882, NM(481), SITE(103701), t153883, uint32_t(3)); }); });
for (Walk t153885(listed({Value((-1.1)), Value(1.1)})); t153885.next();) { Value a2_69343 = t153885.now();
{
(void)({ const Value t153886 = P14_69339; ({ const Value t153887[] = {listed({listed({listed({a2_69343, Value((1.34 + b_69342))}), listed({Value((num(a2_69343) - 0.26)), Value((0.5 + b_69342))})}), listed({listed({a2_69343, Value((1.34 + b_69342))}), listed({add(a2_69343, Value(0.26)), Value((0.5 + b_69342))})})}), get(T4_69331, NM(239), SITE(103702)), Value(0.7)}; invoke(t153886, NM(246), SITE(103703), t153887, uint32_t(3)); }); });
(void)({ const Value t153888 = P14_69339; ({ const Value t153889[] = {listed({listed({Value((num(a2_69343) - 0.34)), Value((0.5 + b_69342))}), listed({a2_69343, Value((0.2 + b_69342)), add(a2_69343, Value(0.34)), Value((0.5 + b_69342))})}), ({ const Value t153890[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_69340, undefined, t153890, uint32_t(1)); })}; invoke(t153888, NM(481), SITE(103704), t153889, uint32_t(2)); }); });
(void)({ const Value t153891 = P14_69339; ({ const Value t153892[] = {({ const Value t153893[] = {Value(k_69341), a2_69343, Value((0.56 + b_69342)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t153893, uint32_t(7)); }), ({ const Value t153894[] = {({ Value t153895 = G.FRUIT3_2291; element(t153895, Jmod((k_69341 + (less(a2_69343, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_69340, undefined, t153894, uint32_t(1)); })}; invoke(t153891, NM(245), SITE(103705), t153892, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t153896 = K_69329; ({ const Value t153897[] = {X_69335, get(q2_69330, NM(108), SITE(103706)), ({ Obj* t153898 = object(4); copyInto(t153898, ({ const Value t153899 = K_69329; ({ const Value t153900[] = {get(q2_69330, NM(110), SITE(103707))}; invoke(t153899, NM(353), SITE(103708), t153900, uint32_t(1)); }); })); t153898->put(NM(111), Value((u_69334 * 4.2))); t153898->put(NM(114), Value(dir_69333)); t153898->put(NM(57), (less(({ const Value t153901[] = {Value(4.0)}; call(r_69332, undefined, t153901, uint32_t(1)); }), Value(0.3), 0) ? TX(72) : ({ 0.0; undefined; }))); Value{t153898}; })}; invoke(t153896, NM(125), SITE(103709), t153897, uint32_t(3)); }); });
if (less(({ const Value t153902[] = {Value(5.0)}; call(r_69332, undefined, t153902, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153903 = K_69329; ({ const Value t153904[] = {Value((num(X_69335) - (dir_69333 * 0.7))), get(q2_69330, NM(108), SITE(103710)), ({ Obj* t153905 = object(4); copyInto(t153905, ({ const Value t153906 = K_69329; ({ const Value t153907[] = {add(get(q2_69330, NM(110), SITE(103711)), Value(3.0))}; invoke(t153906, NM(353), SITE(103712), t153907, uint32_t(1)); }); })); t153905->put(NM(111), Value((u_69334 * 6.0))); t153905->put(NM(114), Value(dir_69333)); t153905->put(NM(135), Value(0.62)); Value{t153905}; })}; invoke(t153903, NM(125), SITE(103713), t153904, uint32_t(3)); }); });
}
if (less(get(get(K_69329, NM(120), SITE(103714)), NM(103), SITE(103715)), Value(0.15), 1)) {
{
(void)({ const Value t153908 = P14_69339; ({ const Value t153909[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t153910[] = {element(G.FRUIT3_2291, k_69341)}; call(f3_69340, undefined, t153910, uint32_t(1)); })}; invoke(t153908, NM(481), SITE(103716), t153909, uint32_t(2)); }); });
(void)({ const Value t153911 = P14_69339; ({ const Value t153912[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t153911, NM(246), SITE(103717), t153912, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// treefern 75441
Value w11311(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69467 = c[0]; 
Value m3_69468 = listed({({ const Value t154280[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_2249, undefined, t154280, uint32_t(6)); })});
{ double i_69470 = 0.0;
for (; (i_69470 < 9.0); (i_69470 = (i_69470 + 1.0))) {
{
Value a2_69471 = ({ Value t154284 = ({ const Value t154282[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_69470 / 8.0))}; call(G.mix3_221, undefined, t154282, uint32_t(3)); }); add(t154284, Value((0.12 * (num(({ const Value t154283[] = {s2_69467, Value(i_69470)}; call(G.hash_224, undefined, t154283, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t154285 = m3_69468; ({ const Value t154286[] = {({ const Value t154287[] = {Value(0.0), Value(0.72), a2_69471, Value((0.44 + (0.08 * num(({ const Value t154288[] = {s2_69467, Value(i_69470), Value(2.0)}; call(G.hash_224, undefined, t154288, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_69471)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_2253, undefined, t154287, uint32_t(7)); })}; invoke(t154285, NM(2), SITE(103975), t154286, uint32_t(1)); }); });
}
} }
Value g_69469 = ({ const Value t154289[] = {m3_69468}; call(G.many3_2248, undefined, t154289, uint32_t(1)); });
(void)({ const Value t154290 = element(m3_69468, 0.0); set(g_69469, NM(209), t154290, SITE(103976)); t154290; });
return g_69469;
}
// function 80266
Value w11655(const Call& c) { (void)c;     Value e_71481 = c[0]; 
return Value(!equal(e_71481, TX(8133)));
}
// liveoak 81480
Value w11754(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160491[] = {Value(5.0), ({ const Value t160492[] = {G.liveoak_2487}; call(G.mid3_2263, undefined, t160492, uint32_t(1)); })}; call(G.set6_2246, undefined, t160491, uint32_t(2)); });
}
// blimp 82386
Value w11815(const Call& c) { Globals& G = *now_; (void)c;     Value K_72276 = c[0]; Value i_72277 = c[1]; Value T4_72278 = c[2]; 
const Value t161823 = K_72276; needObject(t161823); Value c2_72279 = get(t161823, NM(128), SITE(108320)); Value css12_72280 = get(t161823, NM(233), SITE(108321)); Value L3_72281 = get(t161823, NM(171), SITE(108322)); Value time_72282 = get(t161823, NM(123), SITE(108323)); Value z_72283 = get(i_72277, NM(108), SITE(108324)); const Value t161827 = listOf(({ const Value t161824[] = {add(time_72282, Value((num(({ const Value t161825 = T4_72278; ({ const Value t161826[] = {Value(2.0)}; invoke(t161825, NM(126), SITE(108325), t161826, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2033, undefined, t161824, uint32_t(4)); })); Value u_72284 = element(t161827, 0.0); Value off3_72285 = element(t161827, 1.0); Value h4_72286 = element(t161827, 2.0); double dir_72287 = (less(h4_72286, Value(0.0), 0) ? (-1.0) : 1.0); double m3_72288 = ({ Value t161829 = get(K_72276, NM(181), SITE(108326)); (num(t161829) / num(({ Value t161828 = add(z_72283, off3_72285); add(t161828, get(K_72276, NM(285), SITE(108327))); }))); }); Value x_72289 = ({ const Value t161830 = K_72276; ({ const Value t161831[] = {add(get(i_72277, NM(77), SITE(108328)), u_72284), add(z_72283, off3_72285)}; invoke(t161830, NM(296), SITE(108329), t161831, uint32_t(2)); }); }); double calm2_72290 = (1.0 - num(({ const Value t161832[] = {get(get(K_72276, NM(120), SITE(108330)), NM(319), SITE(108331)), Value(13.0), Value(15.0)}; call(G.ease_223, undefined, t161832, uint32_t(3)); }))); double y_72291 = ({ Value t161838 = add(get(get(K_72276, NM(82), SITE(108332)), NM(8), SITE(108333)), Value(104.0)); Jmax(num(t161838), ({ Value t161837 = ({ const Value t161833 = K_72276; ({ const Value t161834[] = {add(({ const Value t161835 = get(K_72276, NM(119), SITE(108334)); ({ const Value t161836[] = {get(i_72277, NM(77), SITE(108335))}; invoke(t161835, NM(40), SITE(108336), t161836, uint32_t(1)); }); }), Value(10.0)), z_72283}; invoke(t161833, NM(297), SITE(108337), t161834, uint32_t(2)); }); }); (num(t161837) - ((0.062 * num(z_72283)) * m3_72288)); })); }); Value P14_72292 = ({ const Value t161839[] = {K_72276, Value(0.0), Value(0.0), Value(Jmax((m3_72288 * 1.5), 1.0)), get(T4_72278, NM(48), SITE(108338)), Value(dir_72287)}; call(G.pen5_2238, undefined, t161839, uint32_t(6)); });
if (((less(x_72289, Value(({ Value t161840 = get(get(K_72276, NM(82), SITE(108339)), NM(7), SITE(108340)); (num(t161840) - (40.0 * num(get(P14_72292, NM(235), SITE(108341))))); })), 0) || less(x_72289, ({ Value t161841 = get(K_72276, NM(300), SITE(108342)); add(t161841, Value((40.0 * num(get(P14_72292, NM(235), SITE(108343)))))); }), 1)) || (calm2_72290 < 0.02))) {
return undefined;
}
(void)({ const Value t161842 = c2_72279; invoke(t161842, NM(31), SITE(108344), nullptr, uint32_t(0)); });
(void)({ const Value t161843 = c2_72279; ({ const Value t161844[] = {x_72289, Value((y_72291 + (2.0 * std::sin((num(time_72282) * 0.3)))))}; invoke(t161843, NM(180), SITE(108345), t161844, uint32_t(2)); }); });
(void)({ const Value t161845 = c2_72279; ({ const Value t161846[] = {Value(Jmax(0.3, std::fabs(num(h4_72286)))), Value(1.0)}; invoke(t161845, NM(155), SITE(108346), t161846, uint32_t(2)); }); });
(void)({ const double t161847 = calm2_72290; set(c2_72279, NM(45), Value(t161847), SITE(108347)); t161847; });
(void)({ const double t161848 = 0.9; set(c2_72279, NM(162), Value(t161848), SITE(108348)); t161848; });
for (Walk t161849(listed({Value((-1.0)), Value(1.0)})); t161849.next();) { Value d_72294 = t161849.now();
(void)({ const Value t161850 = P14_72292; ({ const Value t161851[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_72294)))}), listed({Value((-27.0)), Value((10.6 * num(d_72294)))}), listed({Value((-33.0)), Value((10.6 * num(d_72294)))}), listed({Value((-30.5)), Value((2.0 * num(d_72294)))}), listed({Value((-22.0)), Value((2.0 * num(d_72294)))})}), ({ const Value t161852 = T4_72278; ({ const Value t161853[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t161852, NM(240), SITE(108349), t161853, uint32_t(1)); }); })}; invoke(t161850, NM(245), SITE(108350), t161851, uint32_t(2)); }); });
}
(void)({ const Value t161854 = c2_72279; invoke(t161854, NM(159), SITE(108351), nullptr, uint32_t(0)); });
(void)({ const Value t161855 = c2_72279; ({ const Value t161856[] = {({ const Value t161857 = P14_72292; ({ const Value t161858[] = {Value(0.0)}; invoke(t161857, NM(83), SITE(108352), t161858, uint32_t(1)); }); }), ({ const Value t161859 = P14_72292; ({ const Value t161860[] = {Value(0.0)}; invoke(t161859, NM(241), SITE(108353), t161860, uint32_t(1)); }); }), Value((30.0 * num(get(P14_72292, NM(235), SITE(108354))))), Value((8.4 * num(get(P14_72292, NM(235), SITE(108355))))), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t161855, NM(160), SITE(108356), t161856, uint32_t(7)); }); });
Value g_72293 = ({ const Value t161861 = c2_72279; ({ const Value t161862[] = {Value(0.0), ({ const Value t161863 = P14_72292; ({ const Value t161864[] = {Value(8.0)}; invoke(t161863, NM(241), SITE(108357), t161864, uint32_t(1)); }); }), Value(0.0), ({ const Value t161865 = P14_72292; ({ const Value t161866[] = {Value((-8.0))}; invoke(t161865, NM(241), SITE(108358), t161866, uint32_t(1)); }); })}; invoke(t161861, NM(265), SITE(108359), t161862, uint32_t(4)); }); });
(void)({ const Value t161867 = g_72293; ({ const Value t161868[] = {Value(0.0), ({ const Value t161869 = T4_72278; ({ const Value t161870[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t161869, NM(240), SITE(108360), t161870, uint32_t(1)); }); })}; invoke(t161867, NM(43), SITE(108361), t161868, uint32_t(2)); }); });
(void)({ const Value t161871 = g_72293; ({ const Value t161872[] = {Value(1.0), ({ const Value t161873[] = {({ const Value t161874 = K_72276; ({ const Value t161875[] = {({ const Value t161876 = L3_72281; ({ const Value t161877[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t161876, NM(267), SITE(108362), t161877, uint32_t(1)); }); }), get(L3_72281, NM(78), SITE(108363)), Value(0.25)}; invoke(t161874, NM(234), SITE(108364), t161875, uint32_t(3)); }); })}; call(css12_72280, undefined, t161873, uint32_t(1)); })}; invoke(t161871, NM(43), SITE(108365), t161872, uint32_t(2)); }); });
(void)({ const Value t161878 = g_72293; set(c2_72279, NM(25), t161878, SITE(108366)); t161878; });
(void)({ const Value t161879 = c2_72279; invoke(t161879, NM(161), SITE(108367), nullptr, uint32_t(0)); });
(void)({ const Value t161880 = get(P14_72292, NM(239), SITE(108368)); set(c2_72279, NM(158), t161880, SITE(108369)); t161880; });
(void)({ const Value t161881 = c2_72279; invoke(t161881, NM(163), SITE(108370), nullptr, uint32_t(0)); });
(void)({ const Value t161882 = P14_72292; ({ const Value t161883[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t161884 = T4_72278; ({ const Value t161885[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t161884, NM(240), SITE(108371), t161885, uint32_t(1)); }); })}; invoke(t161882, NM(82), SITE(108372), t161883, uint32_t(5)); }); });
(void)({ const Value t161886 = P14_72292; ({ const Value t161887[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t161888[] = {get(K_72276, NM(48), SITE(108373)), Value(0.25)}; call(css12_72280, undefined, t161888, uint32_t(2)); }), Value(0.7)}; invoke(t161886, NM(246), SITE(108374), t161887, uint32_t(3)); }); });
if (less(get(L3_72281, NM(203), SITE(108375)), Value(0.1), 1)) {
(void)({ const Value t161889[] = {K_72276, P14_72292, ({ Value t161891 = listed({TX(8246), TX(8247), TX(8248)}); element(t161891, Jmod(std::floor(num(({ double t161890 = (num(time_72282) / 6.0); add(Value(t161890), get(i_72277, NM(106), SITE(108376))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_2233, NM(896), SITE(108377))}; call(G.neonText2_2241, undefined, t161889, uint32_t(7)); });
}
(void)({ const Value t161892[] = {K_72276, P14_72292, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2289, undefined, t161892, uint32_t(4)); });
(void)({ const Value t161893 = c2_72279; invoke(t161893, NM(38), SITE(108378), nullptr, uint32_t(0)); });
return undefined;
}
// function 85025
Value w12012(const Call& c) { (void)c;   const double H6_73656 = num(c.fn->held_()[0]);  Value __73661 = c[0]; Value e_73662 = c[1]; 
return listed({listed({f12010((num(e_73662) * 5.0), H6_73656), Value((num(e_73662) * 5.0))}), listed({Value((-num(f12010(((num(e_73662) * 5.0) + 5.0), H6_73656)))), Value(((num(e_73662) * 5.0) + 5.0))})});
}
// assembly 85292
Value w12039(const Call& c) { Globals& G = *now_; (void)c;     Value K_73850 = c[0]; Value i_73851 = c[1]; Value T4_73852 = c[2]; 
Value P14_73853 = ({ const Value t166643[] = {K_73850, T4_73852}; call(G.P04_2540, undefined, t166643, uint32_t(2)); }); const Value t166644 = T4_73852; needObject(t166644); Value mat5_73854 = get(t166644, NM(240), SITE(111131)); Value m3_73855 = get(t166644, NM(235), SITE(111132)); Value w_73856 = ({ const Value t166645[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_73854, undefined, t166645, uint32_t(1)); }); Value g_73857 = ({ const Value t166646[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_73854, undefined, t166646, uint32_t(1)); }); Value dk_73858 = ({ const Value t166647[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_73854, undefined, t166647, uint32_t(1)); });
(void)({ const Value t166648 = P14_73853; ({ const Value t166649[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_73857}; invoke(t166648, NM(82), SITE(111133), t166649, uint32_t(5)); }); });
(void)({ const Value t166650 = P14_73853; ({ const Value t166651[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_73856}; invoke(t166650, NM(82), SITE(111134), t166651, uint32_t(5)); }); });
(void)({ const Value t166652 = P14_73853; ({ const Value t166653[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_73857}; invoke(t166652, NM(82), SITE(111135), t166653, uint32_t(5)); }); });
for (Walk t166654(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t166654.next();) { Value x_73859 = t166654.now();
(void)({ const Value t166655 = P14_73853; ({ const Value t166656[] = {Value((num(x_73859) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_73859, Value(0.0), 0) ? g_73857 : dk_73858), Value(less(m3_73855, Value(0.4), 1))}; invoke(t166655, NM(82), SITE(111136), t166656, uint32_t(6)); }); });
}
(void)({ const Value t166657 = P14_73853; ({ const Value t166658[] = {({ const Value t166659 = global(NM(154), SITE(111137)); ({ const Value t166660[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12040, "", 2, {}, 2))}; invoke(t166659, NM(100), SITE(111138), t166660, uint32_t(2)); }); }), w_73856, Value(1.0)}; invoke(t166657, NM(246), SITE(111139), t166658, uint32_t(3)); }); });
(void)({ const Value t166661 = P14_73853; ({ const Value t166662[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t166663[] = {K_73850, Value(0.1)}; call(G.dark2_2542, undefined, t166663, uint32_t(2)); }), Value(false)}; invoke(t166661, NM(245), SITE(111140), t166662, uint32_t(3)); }); });
(void)({ const Value t166664 = P14_73853; ({ const Value t166665[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t166666[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_73854, undefined, t166666, uint32_t(1)); })}; invoke(t166664, NM(231), SITE(111141), t166665, uint32_t(4)); }); });
(void)({ const Value t166667 = P14_73853; ({ const Value t166668[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t166669[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_73854, undefined, t166669, uint32_t(1)); }), Value(false)}; invoke(t166667, NM(481), SITE(111142), t166668, uint32_t(3)); }); });
(void)({ const Value t166670 = P14_73853; ({ const Value t166671[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t166672[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73854, undefined, t166672, uint32_t(1)); }), Value(false)}; invoke(t166670, NM(231), SITE(111143), t166671, uint32_t(5)); }); });
(void)({ const Value t166673 = P14_73853; ({ const Value t166674[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t166675[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73854, undefined, t166675, uint32_t(1)); }), Value(false)}; invoke(t166673, NM(231), SITE(111144), t166674, uint32_t(5)); }); });
(void)({ const Value t166676 = P14_73853; ({ const Value t166677[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_73856}; invoke(t166676, NM(82), SITE(111145), t166677, uint32_t(5)); }); });
(void)({ const Value t166678 = P14_73853; ({ const Value t166679[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t166680[] = {K_73850, Value(0.3)}; call(G.glass_2548, undefined, t166680, uint32_t(2)); })}; invoke(t166678, NM(82), SITE(111146), t166679, uint32_t(5)); }); });
(void)({ const Value t166681 = P14_73853; ({ const Value t166682[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_73857}; invoke(t166681, NM(82), SITE(111147), t166682, uint32_t(5)); }); });
if (less(get(get(K_73850, NM(171), SITE(111148)), NM(203), SITE(111149)), Value(0.01), 1)) {
{
for (Walk t166683(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t166683.next();) { Value x_73862 = t166683.now();
(void)({ const Value t166684[] = {K_73850, ({ const Value t166685 = P14_73853; ({ const Value t166686[] = {x_73862}; invoke(t166685, NM(83), SITE(111150), t166686, uint32_t(1)); }); }), ({ const Value t166687 = P14_73853; ({ const Value t166688[] = {Value(10.0)}; invoke(t166687, NM(241), SITE(111151), t166688, uint32_t(1)); }); }), Value((70.0 * num(m3_73855))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K_73850, NM(171), SITE(111152)), NM(203), SITE(111153)))))}; call(G.glow2_2239, undefined, t166684, uint32_t(6)); });
}
(void)({ const Value t166689[] = {K_73850, P14_73853, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED13_2535}; call(G.lampRow_2289, undefined, t166689, uint32_t(4)); });
if (truthy(double(i32(num(get(i_73851, NM(106), SITE(111154)))) & i32(1.0)))) {
(void)({ const Value t166690 = P14_73853; ({ const Value t166691[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t166692 = K_73850; ({ const Value t166693[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K_73850, NM(171), SITE(111155)), NM(203), SITE(111156)))))}; invoke(t166692, NM(233), SITE(111157), t166693, uint32_t(2)); }); }), Value(false)}; invoke(t166690, NM(82), SITE(111158), t166691, uint32_t(6)); }); });
}
}
}
return undefined;
}
// keys2 86214
Value w12144(const Call& c) { Globals& G = *now_; (void)c;     Value X_74404 = c[0]; Value z_74405 = c[1]; Value base10_74406 = c[2]; Value k_74407 = c[3]; Value sd_74408 = c[4]; Value w_74409 = c[5]; Value land_74410 = c[6]; 
Value d_74411 = ({ const Value t168204 = land_74410; ({ const Value t168205[] = {X_74404, z_74405}; invoke(t168204, NM(306), SITE(112032), t168205, uint32_t(2)); }); }); Value n3_74412 = ({ const Value t168206[] = {sd_74408, k_74407, X_74404, Value(((num(z_74405) * 0.42) + 230.0)), Value(((num(z_74405) * 0.15) + 70.0)), Value(((num(z_74405) * 0.05) + 22.0))}; call(G.N32_2620, undefined, t168206, uint32_t(6)); });
(void)({ const Value t168207 = land_74410; ({ const Value t168208[] = {X_74404, Value(1000000000.0), Value(0.0)}; invoke(t168207, NM(342), SITE(112033), t168208, uint32_t(3)); }); });
Value end_74413 = ({ const Value t168209[] = {land_74410, X_74404, Value((50.0 + (60.0 * num(({ const Value t168210[] = {({ const Value t168211[] = {sd_74408, Value(1620.0), Value((num(X_74404) / 620.0))}; call(G.noise_225, undefined, t168211, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_223, undefined, t168210, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_2553, undefined, t168209, uint32_t(4)); });
if (less(z_74405, end_74413, 0)) {
{
Value h4_74414 = ({ Value t168214 = ({ const Value t168212[] = {Value((num(base10_74406) - 0.5)), Value(Jmax(1.1, (num(base10_74406) - 3.4))), ({ const Value t168213[] = {z_74405, Value(40.0), Value(58.0)}; call(G.ease_223, undefined, t168213, uint32_t(3)); })}; call(G.mix3_221, undefined, t168212, uint32_t(3)); }); add(t168214, Value((0.15 * num(n3_74412)))); });
return (less(d_74411, Value(0.0), 1) ? Value(Jmin(num(h4_74414), (num(base10_74406) - num(d_74411)))) : h4_74414);
}
}
return Value(((less(z_74405, Value(200.0), 1) && less(({ const Value t168215[] = {sd_74408, k_74407, X_74404, z_74405, Value(0.34)}; call(G.key_2621, undefined, t168215, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// species 86948
Value w12191(const Call& c) { (void)c;     Value r_74471 = c[0]; 
return (less(r_74471, Value(0.6), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : (less(r_74471, Value(0.8), 0) ? listed({TX(2049), Value(10.0), Value(15.0)}) : listed({TX(2050), Value(7.0), Value(11.0)})));
}
// spot2 87159
Value w12206(const Call& c) { (void)c;     Value w_74514 = c[0]; Value s2_74515 = c[1]; 
Value c2_74516 = ({ const Value t168303 = w_74514; ({ const Value t168304[] = {s2_74515}; invoke(t168303, NM(87), SITE(112133), t168304, uint32_t(1)); }); });
return ({ const Value t168312 = ({ const Value t168311 = ({ Value t168306; t168306 = ({ const Value t168307 = get(c2_74516, NM(1290), SITE(112134)); if (t168307.none()) goto L168305; get(t168307, NM(3039), SITE(112135)); }); L168305: t168306; }); truthy(t168311) ? t168311 : ({ Value t168309; t168309 = ({ const Value t168310 = get(c2_74516, NM(844), SITE(112136)); if (t168310.none()) goto L168308; get(t168310, NM(3039), SITE(112137)); }); L168308: t168309; }); }); truthy(t168312) ? t168312 : null; });
}
// airAt 87487
Value w12234(const Call& c) { Globals& G = *now_; (void)c;     Value w_74609 = c[0]; Value s2_74610 = c[1]; 
return Value(!!truthy(({ const Value t168459[] = {w_74609, s2_74610}; call(G.roofOver_2665, undefined, t168459, uint32_t(2)); })));
}
// area 87579
Value w12251(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74672 = c[0]; Value v_74673 = c[1]; Value t168553 = c[2]; if (t168553.undef()) t168553 = Value(0.34); Value s2_74674 = t168553; 
(void)({ const Value t168554 = self; ({ const Value t168555[] = {l_74672}; invoke(t168554, NM(244), SITE(112330), t168555, uint32_t(1)); }); });
(void)({ const Value t168556 = get(self, NM(128), SITE(112331)); invoke(t168556, NM(164), SITE(112332), nullptr, uint32_t(0)); });
if (truthy(v_74673)) {
{
(void)({ Value t168562 = get(self, NM(128), SITE(112336)); ({ const Value t168561 = (!truthy(({ const Value t168559 = global(NM(154), SITE(112334)); ({ const Value t168560[] = {v_74673}; invoke(t168559, NM(1466), SITE(112335), t168560, uint32_t(1)); }); })) ? v_74673 : ({ const Value t168557 = self; ({ const Value t168558[] = {v_74673}; invoke(t168557, NM(554), SITE(112333), t168558, uint32_t(1)); }); })); set(t168562, NM(25), t168561, SITE(112337)); t168561; }); });
(void)({ const Value t168563 = get(self, NM(128), SITE(112338)); invoke(t168563, NM(161), SITE(112339), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_74674)) {
{
(void)({ const Value t168564 = self; ({ const Value t168565[] = {(equal(s2_74674, Value(true)) ? Value(0.34) : s2_74674)}; invoke(t168564, NM(239), SITE(112340), t168565, uint32_t(1)); }); });
(void)({ const Value t168566 = get(self, NM(128), SITE(112341)); invoke(t168566, NM(163), SITE(112342), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// charHall 88037
Value w12299(const Call& c) { Globals& G = *now_; (void)c;     Value w_74978 = c[0]; Value t_74979 = c[1]; Value h4_74980 = c[2]; 
return (equal(get(h4_74980, NM(56), SITE(112586)), TX(156)) ? ({ const Value t169121[] = {w_74978, t_74979}; call(G.charOf_2703, undefined, t169121, uint32_t(2)); }) : (equal(get(h4_74980, NM(56), SITE(112585)), TX(181)) ? (less(({ const Value t169122[] = {get(h4_74980, NM(106), SITE(112583)), Value(7901.0)}; call(G.hash_224, undefined, t169122, uint32_t(2)); }), Value(0.5), 0) ? TX(186) : TX(8454)) : get(h4_74980, NM(56), SITE(112584))));
}
// paint 89608
Value w12436(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_75520 = c.fn->held_()[0]; const Value z_75522 = c.fn->held_()[1]; const double v_75526 = num(c.fn->held_()[2]); const Value name_75519 = c.fn->held_()[3];  Value B12_75527 = c[0]; 
const Value t170372 = B12_75527; needObject(t170372); Value c2_75528 = get(t170372, NM(128), SITE(113317)); double S37_75529 = 20.0; Value P14_75530 = Value(function(w12437, "P14", 1, {B12_75527}, 2));
(void)({ const Value t170373 = c2_75528; invoke(t170373, NM(31), SITE(113318), nullptr, uint32_t(0)); });
(void)({ const Value t170374 = c2_75528; ({ const Value t170375[] = {Value((1.0 / S37_75529)), Value(((-1.0) / S37_75529))}; invoke(t170374, NM(155), SITE(113319), t170375, uint32_t(2)); }); });
(void)({ const Value t170376[] = {made(SHAPE(1869), {c2_75528, Value((S37_75529 * num(z_75522))), Value(0.0), Value(0.0), Value((3.0 + (v_75526 * 2.3))), Value(function(w12438, "PX", 1, {Value(S37_75529)}, 2)), Value(function(w12439, "PY", 1, {Value(S37_75529)}, 2)), made(SHAPE(79), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w12440, "span", 0, {}, 2)), Value(function(w12441, "css", 1, {}, 2)), G.mixc4_2732, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(1870), {Value(function(w12442, "height", 0, {}, 2))}), made(SHAPE(1871), {P14_75530, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B12_75527, NM(115), SITE(113320)), Value((1.0 - num(get(B12_75527, NM(115), SITE(113321))))), Value(0.0)})}), made(SHAPE(1872), {Value(function(w12443, "ground", 0, {}, 2)), Value(function(w12444, "a", 0, {}, 2)), Value(function(w12445, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(883), {P14_75530}), Value(0.0), Value((equal(name_75519, TX(2142)) ? (v_75526 * 0.9) : v_75526))}; call(f3_75520, undefined, t170376, uint32_t(5)); });
(void)({ const Value t170377 = c2_75528; invoke(t170377, NM(38), SITE(113322), nullptr, uint32_t(0)); });
return undefined;
}
// PY 89612
Value w12439(const Call& c) { (void)c;   const double S37_75529 = num(c.fn->held_()[0]);  Value y_75533 = c[0]; 
return Value(((-num(y_75533)) * S37_75529));
}
// base5 91030
Value w12483(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75628 = c[0]; Value col_75629 = c[1]; Value low9_75630 = c[2]; 
(void)({ const Value t170526 = B12_75628; ({ const Value t170527[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_75630, Value(0.3)}; invoke(t170526, NM(82), SITE(113435), t170527, uint32_t(6)); }); });
(void)({ const Value t170528 = B12_75628; ({ const Value t170529[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_2805 - 1.2)), col_75629, Value(0.0)}; invoke(t170528, NM(82), SITE(113436), t170529, uint32_t(6)); }); });
for (Walk t170530(listed({Value(2.9), Value(4.7)})); t170530.next();) { Value y_75631 = t170530.now();
(void)({ const Value t170531 = B12_75628; ({ const Value t170532[] = {listed({listed({Value((-6.0)), y_75631}), listed({Value(6.0), y_75631})}), null, Value(0.0), Value(0.22)}; invoke(t170531, NM(48), SITE(113437), t170532, uint32_t(4)); }); });
}
(void)({ const Value t170533 = B12_75628; ({ const Value t170534[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t170533, NM(82), SITE(113438), t170534, uint32_t(6)); }); });
return undefined;
}
// habitat 93182
Value w12621(const Call& c) { Globals& G = *now_; (void)c;     Value K_76401 = c[0]; Value i_76402 = c[1]; Value T4_76403 = c[2]; 
Value P14_76404 = ({ const Value t172730[] = {K_76401, i_76402, T4_76403}; call(G.begin2_2897, undefined, t172730, uint32_t(3)); }); Value mat5_76405 = ({ const Value t172731[] = {K_76401, T4_76403}; call(G.matOf_2914, undefined, t172731, uint32_t(2)); }); const Value t172732 = K_76401; needObject(t172732); Value L3_76406 = get(t172732, NM(171), SITE(114687)); bool red_76407 = false; Value wall4_76408 = ({ const Value t172733[] = {({ Value t172734 = G.HULL4_2894; element(t172734, Jmod(num(get(i_76402, NM(106), SITE(114688))), 3.0)); })}; call(mat5_76405, undefined, t172733, uint32_t(1)); }); double n3_76409 = (2.0 + Jmod(num(get(i_76402, NM(106), SITE(114689))), 2.0));
{ double e_76411 = 0.0;
for (; (e_76411 < n3_76409); (e_76411 = (e_76411 + 1.0))) {
{
double x2_76412 = ((-15.0) + (e_76411 * 12.0));
(void)({ const Value t172736 = P14_76404; ({ const Value t172737[] = {listed({listed({Value((x2_76412 - 5.4)), Value(1.2)}), listed({Value((x2_76412 - 5.4)), Value(4.6)}), listed({Value((x2_76412 - 5.0)), Value(6.4), Value(x2_76412), Value(6.4)}), listed({Value((x2_76412 + 5.0)), Value(6.4), Value((x2_76412 + 5.4)), Value(4.6)}), listed({Value((x2_76412 + 5.4)), Value(1.2)})}), wall4_76408}; invoke(t172736, NM(481), SITE(114690), t172737, uint32_t(2)); }); });
(void)({ const Value t172738 = P14_76404; ({ const Value t172739[] = {listed({listed({listed({Value((x2_76412 - 5.4)), Value(3.6)}), listed({Value((x2_76412 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_76412 - 2.6)), Value(1.2)}), listed({Value((x2_76412 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_76412 + 2.6)), Value(1.2)}), listed({Value((x2_76412 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t172738, NM(246), SITE(114691), t172739, uint32_t(3)); }); });
(void)({ const Value t172740 = P14_76404; ({ const Value t172741[] = {Value(x2_76412), Value(4.6), Value(0.8), ({ const Value t172742[] = {K_76401, ({ const Value t172743[] = {get(i_76402, NM(106), SITE(114692)), Value(e_76411)}; call(G.hash_224, undefined, t172743, uint32_t(2)); })}; call(G.pane3_2237, undefined, t172742, uint32_t(2)); }), Value(true)}; invoke(t172740, NM(231), SITE(114693), t172741, uint32_t(5)); }); });
if (truthy(e_76411)) {
(void)({ const Value t172744 = P14_76404; ({ const Value t172745[] = {Value((x2_76412 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t172746[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_76405, undefined, t172746, uint32_t(1)); })}; invoke(t172744, NM(82), SITE(114694), t172745, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t172747 = P14_76404; ({ const Value t172748[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t172749[] = {(red_76407 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_76405, undefined, t172749, uint32_t(1)); })}; invoke(t172747, NM(481), SITE(114695), t172748, uint32_t(2)); }); });
double x_76410 = (((-15.0) + (n3_76409 * 12.0)) - 3.0);
(void)({ const Value t172750 = P14_76404; ({ const Value t172751[] = {Value(x_76410), Value(0.0), Value(4.4), Value(3.6), ({ const Value t172752[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_76405, undefined, t172752, uint32_t(1)); })}; invoke(t172750, NM(82), SITE(114696), t172751, uint32_t(5)); }); });
(void)({ const Value t172753 = P14_76404; ({ const Value t172754[] = {Value((x_76410 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t172755 = K_76401; ({ const Value t172756[] = {({ const Value t172757 = K_76401; ({ const Value t172758[] = {({ const Value t172759 = mat5_76405; ({ const Value t172760[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t172759, NM(1630), SITE(114697), t172760, uint32_t(1)); }); }), G.WARM21_2886, Value((0.8 * num(get(L3_76406, NM(203), SITE(114698)))))}; invoke(t172757, NM(234), SITE(114699), t172758, uint32_t(3)); }); })}; invoke(t172755, NM(233), SITE(114700), t172756, uint32_t(1)); }); })}; invoke(t172753, NM(82), SITE(114701), t172754, uint32_t(5)); }); });
if (less(get(L3_76406, NM(203), SITE(114702)), Value(0.02), 1)) {
(void)({ const Value t172761[] = {K_76401, ({ const Value t172762 = P14_76404; ({ const Value t172763[] = {Value((x_76410 + 2.2))}; invoke(t172762, NM(83), SITE(114703), t172763, uint32_t(1)); }); }), ({ const Value t172764 = P14_76404; ({ const Value t172765[] = {Value(2.0)}; invoke(t172764, NM(241), SITE(114704), t172765, uint32_t(1)); }); }), Value((3.4 * num(get(P14_76404, NM(235), SITE(114705))))), G.WARM21_2886, Value((0.6 * num(get(L3_76406, NM(203), SITE(114706)))))}; call(G.glow2_2239, undefined, t172761, uint32_t(6)); });
}
(void)({ Value t172768 = ({ const Value t172766[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_76405, undefined, t172766, uint32_t(1)); }); f3351(K_76401, P14_76404, (-24.0), Value(6.0), Value(2.2), Value(0.7), t172768, ({ const Value t172767[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_76405, undefined, t172767, uint32_t(1)); })); });
(void)({ const Value t172769 = P14_76404; ({ const Value t172770[] = {listed({listed({listed({Value((x_76410 + 7.0)), Value(0.0)}), listed({Value((x_76410 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t172769, NM(246), SITE(114707), t172770, uint32_t(3)); }); });
(void)({ const Value t172771[] = {K_76401, P14_76404, Value((x_76410 + 7.0)), Value(9.2)}; call(G.blinker_2915, undefined, t172771, uint32_t(4)); });
(void)({ const Value t172772[] = {K_76401, add(add(get(i_76402, NM(77), SITE(114708)), Value(x_76410)), Value(9.0)), Value((num(get(i_76402, NM(108), SITE(114709))) - 2.0)), ({ Obj* t172773 = object(2); t172773->put(NM(114), Value((-1.0))); copyInto(t172773, ({ const Value t172774[] = {K_76401, get(i_76402, NM(77), SITE(114710)), Value(Jmod(num(get(i_76402, NM(106), SITE(114711))), 5.0))}; call(G.leap2_2908, undefined, t172774, uint32_t(3)); })); Value{t172773}; })}; call(G.who_2907, undefined, t172772, uint32_t(4)); });
return undefined;
}
// flank2 94826
Value w12773(const Call& c) { Globals& G = *now_; (void)c;     Value K_77223 = c[0]; Value P14_77224 = c[1]; Value o_77225 = restArgs(c, 2); 
return ({ const Value t174367[] = {K_77223, P14_77224, Value(function(w12774, "", 2, {o_77225}, 2))}; call(G.under3_1680, undefined, t174367, uint32_t(3)); });
}
// stand4 98166
Value w12948(const Call& c) { Globals& G = *now_; (void)c;     Value K_78376 = c[0]; Value P14_78377 = c[1]; Value w_78378 = c[2]; Value t_78379 = c[3]; Value q2_78380 = c[4]; Value goods2_78381 = c[5]; Value s2_78382 = c[6]; Value t177154 = c[7]; if (t177154.undef()) t177154 = Value(1.0); Value open11_78383 = t177154; 
Value f3_78384 = ({ const Value t177155[] = {K_78376}; call(G.near6_2235, undefined, t177155, uint32_t(1)); });
(void)({ const Value t177156 = P14_78377; ({ const Value t177157[] = {listed({listed({listed({Value(((-num(w_78378)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_78378)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_78378) / 2.0)), Value(0.0)}), listed({Value((num(w_78378) / 2.0)), Value(2.4)})})}), ({ const Value t177158[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_78384, undefined, t177158, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P14_78377, NM(235), SITE(116977))))))}; invoke(t177156, NM(246), SITE(116978), t177157, uint32_t(3)); }); });
(void)({ const Value t177159 = P14_78377; ({ const Value t177160[] = {Value(((-num(w_78378)) / 2.0)), Value(0.0), w_78378, Value(0.85), ({ const Value t177161[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_78384, undefined, t177161, uint32_t(1)); })}; invoke(t177159, NM(82), SITE(116979), t177160, uint32_t(5)); }); });
{ double e_78386 = 0.0;
for (; ({ double t177163 = e_78386; (t177163 < Jround((num(w_78378) * 3.0))); }); (e_78386 = (e_78386 + 1.0))) {
(void)({ const Value t177164 = P14_78377; ({ const Value t177165[] = {Value(({ double t177166 = (((-num(w_78378)) / 2.0) + 0.06); (t177166 + (e_78386 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t177167[] = {s2_78382, Value(e_78386)}; call(G.hash_224, undefined, t177167, uint32_t(2)); }))))), ({ const Value t177168[] = {element(goods2_78381, ({ double t177169 = e_78386; Jmod(t177169, num(lengthOf(goods2_78381, SITE(116980)))); }))}; call(f3_78384, undefined, t177168, uint32_t(1)); }), Value(false)}; invoke(t177164, NM(82), SITE(116981), t177165, uint32_t(6)); }); });
} }
double n3_78385 = Jround((num(w_78378) / 0.5));
{ double e_78387 = 0.0;
for (; (e_78387 < n3_78385); (e_78387 = (e_78387 + 1.0))) {
(void)({ const Value t177171 = P14_78377; ({ const Value t177172[] = {listed({listed({Value(({ double t177174 = (((-num(w_78378)) / 2.0) - 0.2); (t177174 + (({ double t177173 = e_78387; (t177173 * num(add(w_78378, Value(0.4)))); }) / n3_78385)); })), Value(2.05)}), listed({Value(({ double t177175 = ((-num(w_78378)) / 2.0); (t177175 + ((e_78387 * num(w_78378)) / n3_78385)); })), Value(2.62)}), listed({Value(({ double t177176 = ((-num(w_78378)) / 2.0); (t177176 + (((e_78387 + 1.0) * num(w_78378)) / n3_78385)); })), Value(2.62)}), listed({Value(({ double t177178 = (((-num(w_78378)) / 2.0) - 0.2); (t177178 + (({ double t177177 = (e_78387 + 1.0); (t177177 * num(add(w_78378, Value(0.4)))); }) / n3_78385)); })), Value(2.05)})}), ({ const Value t177179[] = {(truthy(double(i32(e_78387) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_78380)}; call(f3_78384, undefined, t177179, uint32_t(1)); }), Value(false)}; invoke(t177171, NM(245), SITE(116982), t177172, uint32_t(3)); }); });
} }
if (truthy(t_78379)) {
(void)({ const Value t177180[] = {K_78376, P14_78377, Value(((-num(w_78378)) * 0.36)), Value(2.62), Value((num(w_78378) * 0.72)), Value(0.56), t_78379, q2_78380, made(SHAPE(528), {open11_78383})}; call(G.plate3_2968, undefined, t177180, uint32_t(9)); });
}
if (less(({ const Value t177181[] = {K_78376}; call(G.eve3_2962, undefined, t177181, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t177182[] = {K_78376, ({ const Value t177183 = P14_78377; ({ const Value t177184[] = {Value(0.0)}; invoke(t177183, NM(83), SITE(116983), t177184, uint32_t(1)); }); }), ({ const Value t177185 = P14_78377; ({ const Value t177186[] = {Value(1.6)}; invoke(t177185, NM(241), SITE(116984), t177186, uint32_t(1)); }); }), Value((2.8 * num(get(P14_78377, NM(235), SITE(116985))))), G.WARM22_2943, Value(((0.6 * num(({ const Value t177187[] = {K_78376}; call(G.eve3_2962, undefined, t177187, uint32_t(1)); }))) * num(open11_78383)))}; call(G.glow2_2239, undefined, t177182, uint32_t(6)); });
}
}
return undefined;
}
// r 98884
Value f13029(double n4_78915, Value q2_78895, Box* j_78900, double k_78902) { Globals& G = *now_; 
return ({ const Value t178833[] = {({ double t178834 = (num(get(q2_78895, NM(110), SITE(117960))) * 13.0); add(Value(t178834), j_78900->v); }), Value(k_78902), Value(n4_78915)}; call(G.hash_224, undefined, t178833, uint32_t(3)); });
}
// open6 99625
Value w13107(const Call& c) { Globals& G = *now_; (void)c;     Value w_79300 = c[0]; Value X_79301 = c[1]; 
if (!truthy(({ Value t179717; t179717 = ({ const Value t179718 = w_79300; if (t179718.none()) goto L179716; get(t179718, NM(74), SITE(118416)); }); L179716: t179717; }))) {
return Value(0.0);
}
Value m3_79302 = ({ const Value t179719 = G.VIEWS_3163; ({ const Value t179720[] = {w_79300}; invoke(t179719, NM(176), SITE(118417), t179720, uint32_t(1)); }); });
if (!truthy(m3_79302)) {
(void)({ const Value t179721 = G.VIEWS_3163; ({ const Value t179722[] = {w_79300, (m3_79302 = construct(global(NM(396), SITE(118418)), nullptr, uint32_t(0)))}; invoke(t179721, NM(179), SITE(118419), t179722, uint32_t(2)); }); });
}
double k_79303 = std::floor((num(X_79301) / 2000.0));
Value l_79304 = ({ const Value t179723 = m3_79302; ({ const Value t179724[] = {Value(k_79303)}; invoke(t179723, NM(176), SITE(118420), t179724, uint32_t(1)); }); });
if (!truthy(l_79304)) {
{
if (less(get(m3_79302, NM(177), SITE(118421)), Value(60.0), 1)) {
(void)({ const Value t179725 = m3_79302; invoke(t179725, NM(178), SITE(118422), nullptr, uint32_t(0)); });
}
(void)({ const Value t179726 = m3_79302; ({ const Value t179727[] = {Value(k_79303), (l_79304 = ({ const Value t179730 = ({ const Value t179728 = w_79300; ({ const Value t179729[] = {Value(((k_79303 * 2000.0) - 1100.0)), Value(((k_79303 * 2000.0) + 3100.0)), TX(41)}; invoke(t179728, NM(74), SITE(118423), t179729, uint32_t(3)); }); }); ({ const Value t179731[] = {Value(function(w13108, "", 1, {}, 2))}; invoke(t179730, NM(16), SITE(118424), t179731, uint32_t(1)); }); }))}; invoke(t179726, NM(179), SITE(118425), t179727, uint32_t(2)); }); });
}
}
double o_79305 = 0.0;
for (Walk t179732(l_79304); t179732.next();) { Value s2_79307 = t179732.now();
(void)(o_79305 = ({ double t179734 = o_79305; Jmax(t179734, (1.0 - num(({ const Value t179733[] = {Value(std::fabs((num(X_79301) - num(s2_79307)))), Value(330.0), Value(1050.0)}; call(G.ease_223, undefined, t179733, uint32_t(3)); })))); }));
}
return Value(o_79305);
}
// room 100390
Value w13144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_79422 = c[0]; Value after_79423 = c[1]; 
for (Walk t179922(listed({TX(6722), TX(3696), TX(6695), TX(8711)})); t179922.next();) { Value k_79424 = t179922.now();
{
Value b_79425 = ({ const Value t179923[] = {add(add(lengthOf(element(self, k_79424), SITE(118503)), before2_79422), after_79423)}; construct(global(NM(424), SITE(118504)), t179923, uint32_t(1)); });
(void)({ const Value t179924 = b_79425; ({ const Value t179925[] = {element(self, k_79424), before2_79422}; invoke(t179924, NM(179), SITE(118505), t179925, uint32_t(2)); }); });
(void)({ const Value t179926 = b_79425; put(self, k_79424, t179926); t179926; });
}
}
(void)({ const Value t179927 = self; const Value t179929 = get(t179927, NM(112), SITE(118506)); const Value t179930 = add(t179929, before2_79422); set(t179927, NM(112), t179930, SITE(118507)); t179930; });
return undefined;
}
// rise 101504
double f13237(double e_79852) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_79852 / 74.0), 2.0))));
}
// banyan 103135
Value w13335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80458 = c[0]; Value d_80459 = c[1]; Value h4_80460 = c[2]; Value t181506 = c[3]; if (t181506.undef()) t181506 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_80461 = t181506; 
(void)({ const Value t181507 = self; ({ const Value t181508[] = {X_80458, d_80459}; invoke(t181507, NM(53), SITE(119579), t181508, uint32_t(2)); }); });
double w_80462 = (num(h4_80460) * 0.75);
for (Walk t181509(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t181509.next();) { const Value t181510 = listOf(t181509.now()); Value e_80463 = element(t181510, 0.0); Value g_80464 = element(t181510, 1.0); Value q2_80465 = element(t181510, 2.0);
(void)({ const Value t181511 = self; ({ const Value t181512[] = {Value(({ Value t181513 = add(X_80458, e_80463); (num(t181513) - (num(q2_80465) / 2.0)); })), ({ Value t181514 = add(X_80458, e_80463); add(t181514, Value((num(q2_80465) / 2.0))); }), Value(({ Value t181515 = add(d_80459, g_80464); (num(t181515) - (num(q2_80465) / 2.0)); })), ({ Value t181516 = add(d_80459, g_80464); add(t181516, Value((num(q2_80465) / 2.0))); }), Value(0.0), Value((num(h4_80460) * 0.55)), ({ const Value t181517[] = {get(G.C2_3305, NM(209), SITE(119580)), Value((0.9 + (0.2 * num(q2_80465))))}; call(G.dim6_3304, undefined, t181517, uint32_t(2)); })}; invoke(t181511, NM(82), SITE(119581), t181512, uint32_t(7)); }); });
}
{ double i_80466 = 0.0;
for (; (i_80466 < 9.0); (i_80466 = (i_80466 + 1.0))) {
{
double a2_80467 = (((i_80466 / 9.0) * M_PI) * 2.0); double u_80468 = (0.35 + (0.6 * num(({ const Value t181519[] = {Value(i_80466), Value(671.0), X_80458}; call(G.hash_224, undefined, t181519, uint32_t(3)); }))));
(void)({ const Value t181520 = self; ({ const Value t181521[] = {add(X_80458, Value(((std::cos(a2_80467) * w_80462) * u_80468))), add(d_80459, Value((((std::sin(a2_80467) * w_80462) * u_80468) * 0.7))), Value((truthy(Jmod(i_80466, 3.0)) ? (num(h4_80460) * 0.2) : 0.0)), Value((num(h4_80460) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_80466, 3.0) == 0.0))))), ({ const Value t181522[] = {get(G.C2_3305, NM(209), SITE(119582)), Value(0.86)}; call(G.dim6_3304, undefined, t181522, uint32_t(2)); })}; invoke(t181520, NM(460), SITE(119583), t181521, uint32_t(6)); }); });
}
} }
{ double i_80469 = 0.0;
for (; (i_80469 < 9.0); (i_80469 = (i_80469 + 1.0))) {
{
double a2_80470 = (((i_80469 / 8.0) * M_PI) * 2.0); double q2_80471 = ((i_80469 == 8.0) ? 0.0 : (w_80462 * 0.62));
(void)({ const Value t181524 = self; ({ const Value t181525[] = {add(X_80458, Value((std::cos(a2_80470) * q2_80471))), Value((num(h4_80460) * ((i_80469 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_80469 * 2.1))))))), add(d_80459, Value(((std::sin(a2_80470) * q2_80471) * 0.72))), Value((num(h4_80460) * (0.26 + (0.05 * num(({ const Value t181526[] = {Value(i_80469), Value(672.0), X_80458}; call(G.hash_224, undefined, t181526, uint32_t(3)); })))))), ({ const Value t181527[] = {c2_80461, Value((0.84 + (0.24 * num(({ const Value t181528[] = {Value(i_80469), Value(673.0), X_80458}; call(G.hash_224, undefined, t181528, uint32_t(3)); })))))}; call(G.dim6_3304, undefined, t181527, uint32_t(2)); }), Value(0.62)}; invoke(t181524, NM(709), SITE(119584), t181525, uint32_t(6)); }); });
}
} }
return undefined;
}
// sheet 103410
Value w13352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80635 = c[0]; Value d_80636 = c[1]; Value w_80637 = c[2]; Value deep4_80638 = c[3]; Value c2_80639 = c[4]; Value t181948 = c[5]; if (t181948.undef()) t181948 = Value(2.3); Value y_80640 = t181948; 
(void)({ const Value t181949 = self; ({ const Value t181950[] = {add(X_80635, Value((num(w_80637) / 2.0))), d_80636}; invoke(t181949, NM(53), SITE(119771), t181950, uint32_t(2)); }); });
Value h4_80641 = listed({y_80640, add(y_80640, Value((0.25 * num(({ const Value t181951 = self; invoke(t181951, NM(126), SITE(119772), nullptr, uint32_t(0)); }))))), add(y_80640, Value(0.5)), add(y_80640, Value(0.35))}); Value bam_80642 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t181952 = self; ({ const Value t181953[] = {X_80635, d_80636, Value(0.0), element(h4_80641, 0.0), Value(0.07), bam_80642}; invoke(t181952, NM(460), SITE(119773), t181953, uint32_t(6)); }); });
(void)({ const Value t181954 = self; ({ const Value t181955[] = {add(X_80635, w_80637), d_80636, Value(0.0), element(h4_80641, 1.0), Value(0.07), bam_80642}; invoke(t181954, NM(460), SITE(119774), t181955, uint32_t(6)); }); });
(void)({ const Value t181956 = self; ({ const Value t181957[] = {X_80635, add(d_80636, deep4_80638), Value(0.0), element(h4_80641, 3.0), Value(0.07), bam_80642}; invoke(t181956, NM(460), SITE(119775), t181957, uint32_t(6)); }); });
(void)({ const Value t181958 = self; ({ const Value t181959[] = {add(X_80635, w_80637), add(d_80636, deep4_80638), Value(0.0), element(h4_80641, 2.0), Value(0.07), bam_80642}; invoke(t181958, NM(460), SITE(119776), t181959, uint32_t(6)); }); });
double m3_80643 = (({ Value t181960 = element(h4_80641, 0.0); Jmin(num(t181960), num(element(h4_80641, 1.0))); }) - 0.22);
(void)({ const Value t181961 = self; ({ const Value t181962[] = {listed({listed({Value((num(X_80635) - 0.15)), element(h4_80641, 0.0), Value((num(d_80636) - 0.1))}), listed({add(X_80635, Value((num(w_80637) / 2.0))), Value(m3_80643), Value((num(d_80636) - 0.15))}), listed({add(X_80635, Value((num(w_80637) / 2.0))), Value((m3_80643 + 0.3)), add(d_80636, deep4_80638)}), listed({Value((num(X_80635) - 0.15)), element(h4_80641, 3.0), add(d_80636, deep4_80638)})}), c2_80639, Value(3.0), Value(1.0)}; invoke(t181961, NM(644), SITE(119777), t181962, uint32_t(4)); }); });
(void)({ const Value t181963 = self; ({ const Value t181964[] = {listed({listed({add(X_80635, Value((num(w_80637) / 2.0))), Value(m3_80643), Value((num(d_80636) - 0.15))}), listed({add(add(X_80635, w_80637), Value(0.15)), element(h4_80641, 1.0), Value((num(d_80636) - 0.1))}), listed({add(add(X_80635, w_80637), Value(0.15)), element(h4_80641, 2.0), add(d_80636, deep4_80638)}), listed({add(X_80635, Value((num(w_80637) / 2.0))), Value((m3_80643 + 0.3)), add(d_80636, deep4_80638)})}), ({ const Value t181965[] = {c2_80639, Value(0.92)}; call(G.dim6_3304, undefined, t181965, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181963, NM(644), SITE(119778), t181964, uint32_t(4)); }); });
(void)({ const Value t181966 = self; ({ const Value t181967[] = {listed({listed({Value((num(X_80635) - 0.15)), Value((num(element(h4_80641, 0.0)) - 0.22)), Value((num(d_80636) - 0.1))}), listed({add(X_80635, Value((num(w_80637) / 2.0))), Value((m3_80643 - 0.16)), Value((num(d_80636) - 0.15))}), listed({add(X_80635, Value((num(w_80637) / 2.0))), Value(m3_80643), Value((num(d_80636) - 0.15))}), listed({Value((num(X_80635) - 0.15)), element(h4_80641, 0.0), Value((num(d_80636) - 0.1))})}), ({ const Value t181968[] = {c2_80639, Value(0.8)}; call(G.dim6_3304, undefined, t181968, uint32_t(2)); })}; invoke(t181966, NM(644), SITE(119779), t181967, uint32_t(2)); }); });
(void)({ const Value t181969 = self; ({ const Value t181970[] = {listed({listed({add(X_80635, Value((num(w_80637) / 2.0))), Value((m3_80643 - 0.16)), Value((num(d_80636) - 0.15))}), listed({add(add(X_80635, w_80637), Value(0.15)), Value((num(element(h4_80641, 1.0)) - 0.2)), Value((num(d_80636) - 0.1))}), listed({add(add(X_80635, w_80637), Value(0.15)), element(h4_80641, 1.0), Value((num(d_80636) - 0.1))}), listed({add(X_80635, Value((num(w_80637) / 2.0))), Value(m3_80643), Value((num(d_80636) - 0.15))})}), ({ const Value t181971[] = {c2_80639, Value(0.76)}; call(G.dim6_3304, undefined, t181971, uint32_t(2)); })}; invoke(t181969, NM(644), SITE(119780), t181970, uint32_t(2)); }); });
return undefined;
}
// blocks 103499
Value w13362(const Call& c) { Globals& G = *now_; (void)c;     Value K_80709 = c[0]; Value a2_80710 = c[1]; Value b_80711 = c[2]; 
{ double X_80712 = (std::ceil((num(a2_80710) / 4.0)) * 4.0);
for (; less(Value(X_80712), b_80711, 0); (void)(X_80712 = (X_80712 + 4.0))) {
{
Value c2_80713 = ({ const Value t182080[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t182081[] = {Value(78.0), Value(X_80712), add(get(K_80709, NM(77), SITE(119827)), Value(2.0))}; call(G.hash_224, undefined, t182081, uint32_t(3)); })))))}; call(G.dim6_3304, undefined, t182080, uint32_t(2)); });
(void)({ const Value t182082 = K_80709; ({ const Value t182083[] = {listed({listed({Value((X_80712 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_80712 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_80712 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_80712 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t182084[] = {c2_80713, Value(0.74)}; call(G.dim6_3304, undefined, t182084, uint32_t(2)); })}; invoke(t182082, NM(644), SITE(119828), t182083, uint32_t(2)); }); });
(void)({ const Value t182085 = K_80709; ({ const Value t182086[] = {listed({listed({Value((X_80712 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_80712 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_80712 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_80712 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t182087[] = {c2_80713, Value(0.92)}; call(G.dim6_3304, undefined, t182087, uint32_t(2)); })}; invoke(t182085, NM(644), SITE(119829), t182086, uint32_t(2)); }); });
(void)({ const Value t182088 = K_80709; ({ const Value t182089[] = {Value((X_80712 + 0.04)), Value((X_80712 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t182090[] = {c2_80713, Value(1.1)}; call(G.dim6_3304, undefined, t182090, uint32_t(2)); })}; invoke(t182088, NM(418), SITE(119830), t182089, uint32_t(7)); }); });
(void)({ const Value t182091 = K_80709; ({ const Value t182092[] = {Value((X_80712 + 0.04)), Value((X_80712 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t182093[] = {c2_80713, Value(0.6)}; call(G.dim6_3304, undefined, t182093, uint32_t(2)); })}; invoke(t182091, NM(341), SITE(119831), t182092, uint32_t(6)); }); });
if (truthy(({ const Value t182094 = get(get(K_80709, NM(1745), SITE(119832)), NM(1158), SITE(119833)); !truthy(t182094) ? t182094 : Value((Jmod(X_80712, 16.0) == 0.0)); }))) {
{ double i_80714 = 0.0;
for (; (i_80714 < 5.0); (i_80714 = (i_80714 + 1.0))) {
(void)({ const Value t182096 = K_80709; ({ const Value t182097[] = {listed({listed({Value(({ double t182098 = (X_80712 + 0.3); (t182098 + (i_80714 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t182099 = (X_80712 + 0.66); (t182099 + (i_80714 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t182100 = (X_80712 + 0.96); (t182100 + (i_80714 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t182101 = (X_80712 + 0.6); (t182101 + (i_80714 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_80714) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t182096, NM(644), SITE(119834), t182097, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// florida 105452
Value w13471(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81302 = c[0]; 
return ({ Arr* t183813 = array(2); spread(t183813, (truthy(get(R3_81302, NM(3037), SITE(120730))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t183813, (truthy(get(R3_81302, NM(1569), SITE(120731))) ? G.FARS_3364 : Value(array()))); Value{t183813}; });
}
// function 105804
Value w13526(const Call& c) { (void)c;   const Value s2_81542 = c.fn->held_()[0];  Value q2_81546 = c[0]; 
return Value(((!truthy(get(q2_81546, NM(76), SITE(121112))) && less(s2_81542, get(q2_81546, NM(77), SITE(121113)), 1)) && less(s2_81542, get(q2_81546, NM(75), SITE(121114)), 0)));
}
// function 105998
Value w13576(const Call& c) { (void)c;     Value f3_81769 = c[0]; 
return add(get(f3_81769, NM(1677), SITE(121358)), Value(1.4));
}
// ground 106387
Value w13658(const Call& c) { (void)c;   const Value g_82298 = c.fn->held_()[0];   
return Value((num(g_82298) - 0.6));
}
// at14 106423
Value f13672(Value p_82363, Value o2_82364, Value y_82365, Value pt_82354) { 
return ({ const Value t185500[] = {p_82363, o2_82364, Value((num(y_82365) - num(get(p_82363, NM(200), SITE(121789)))))}; call(pt_82354, undefined, t185500, uint32_t(3)); });
}
Value w13672(const Call& c) { (void)c; const Value pt_82354 = c.fn->held_()[0]; return Value(f13672(c[0], c[1], c[2], pt_82354)); }
// function 106442
Value w13683(const Call& c) { (void)c;   const Value o_82392 = c.fn->held_()[0]; const Value e_82396 = c.fn->held_()[1];  Value f3_82397 = c[0]; 
return add(({ const Value t185534[] = {f3_82397}; call(o_82392, undefined, t185534, uint32_t(1)); }), e_82396);
}
// function 106582
Value w13734(const Call& c) { (void)c;   const Value s2_82624 = c.fn->held_()[0];  Value p_82631 = c[0]; Value q2_82632 = c[1]; 
return Value(({ Value t185800 = ({ const Value t185796 = p_82631; ({ const Value t185797[] = {s2_82624}; invoke(t185796, NM(337), SITE(122007), t185797, uint32_t(1)); }); }); (num(t185800) - num(({ const Value t185798 = q2_82632; ({ const Value t185799[] = {s2_82624}; invoke(t185798, NM(337), SITE(122008), t185799, uint32_t(1)); }); }))); }));
}
// function 106688
Value w13747(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q2_82666 = c.fn->held_()[0]; const Value D9_82660 = c.fn->held_()[1]; const Value side7_82665 = c.fn->held_()[2];  Value what_82667 = c[0]; Value e_82668 = c[1]; 
if (truthy(({ const Value t185906 = ({ const bool t185905 = !equal(what_82667, TX(2108)); t185905 ? Value(t185905) : get(e_82668, NM(764), SITE(122156)); }); truthy(t185906) ? t185906 : Value(less(get(e_82668, NM(108), SITE(122157)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_82669 = ({ const Value t185907 = Q2_82666; ({ const Value t185908[] = {get(e_82668, NM(83), SITE(122158))}; invoke(t185907, NM(77), SITE(122159), t185908, uint32_t(1)); }); }); double k_82670 = std::floor((num(s2_82669) / G.CHUNK_3378));
Value d_82671 = ({ const Value t185909 = D9_82660; ({ const Value t185910[] = {get(e_82668, NM(193), SITE(122160))}; invoke(t185909, NM(176), SITE(122161), t185910, uint32_t(1)); }); });
if (!truthy(d_82671)) {
(void)({ const Value t185911 = D9_82660; ({ const Value t185912[] = {get(e_82668, NM(193), SITE(122162)), (d_82671 = made(SHAPE(1983), {get(e_82668, NM(193), SITE(122163)), get(e_82668, NM(4), SITE(122164)), get(e_82668, NM(1054), SITE(122165)), get(e_82668, NM(624), SITE(122166)), get(e_82668, NM(108), SITE(122167)), get(e_82668, NM(267), SITE(122168)), element(({ const Value t185913 = get(e_82668, NM(193), SITE(122169)); ({ const Value t185914[] = {TX(488)}; invoke(t185913, NM(20), SITE(122170), t185914, uint32_t(1)); }); }), 0.0)}))}; invoke(t185911, NM(179), SITE(122171), t185912, uint32_t(2)); }); });
}
(void)({ Value t185917 = d_82671; ({ const double t185916 = ({ Value t185915 = get(d_82671, NM(108), SITE(122172)); Jmin(num(t185915), num(get(e_82668, NM(108), SITE(122173)))); }); set(t185917, NM(108), Value(t185916), SITE(122174)); t185916; }); });
Value l_82672 = ({ const Value t185918 = get(self, NM(909), SITE(122175)); ({ const Value t185919[] = {Value(k_82670)}; invoke(t185918, NM(176), SITE(122176), t185919, uint32_t(1)); }); });
if (!truthy(l_82672)) {
(void)({ const Value t185920 = get(self, NM(909), SITE(122177)); ({ const Value t185921[] = {Value(k_82670), (l_82672 = Value(array()))}; invoke(t185920, NM(179), SITE(122178), t185921, uint32_t(2)); }); });
}
(void)({ const Value t185922 = l_82672; ({ const Value t185923[] = {made(SHAPE(1984), {d_82671, s2_82669, get(e_82668, NM(108), SITE(122179)), get(e_82668, NM(182), SITE(122180)), side7_82665, get(e_82668, NM(985), SITE(122181))})}; invoke(t185922, NM(2), SITE(122182), t185923, uint32_t(1)); }); });
return undefined;
}
// u 106961
Value w13787(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_82904 = c.fn->held_()[0];  Value m3_82914 = c[0]; 
return Value(({ Value t186240 = ({ Value t186239 = get(d_82904, NM(7), SITE(122477)); add(t186239, Value(({ double t186238 = (num(m3_82914) - num(element(get(d_82904, NM(82), SITE(122478)), 0.0))); (t186238 * num(get(d_82904, NM(554), SITE(122479)))); }))); }); (num(t186240) / num(get(self, NM(3147), SITE(122480)))); }));
}
// cross3 107004
Value w13798(const Call& c) { (void)c;     Value a0_82948 = c[0]; Value a1_82949 = c[1]; Value b0_82950 = c[2]; Value b1_82951 = c[3]; 
return Value((Jmin(num(a1_82949), num(b1_82951)) - Jmax(num(a0_82948), num(b0_82950))));
}
// function 107515
Value w13818(const Call& c) { (void)c;     Value a2_83033 = c[0]; Value b_83034 = c[1]; 
return Value((num(a2_83033) - num(b_83034)));
}
// function 110170
Value w13925(const Call& c) { (void)c;   const Value X_83346 = c.fn->held_()[0];  Value K_83347 = c[0]; 
return f3441(K_83347, X_83346, 880.0);
}
// marks 110580
Value w13961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_83475 = c[0]; Value len2_83476 = c[1]; Value fine_83477 = c[2]; 
Value w_83478 = get(self, NM(4), SITE(123439)); Value M7_83479 = ({ Value t187548; t187548 = ({ const Value t187549 = get(self, NM(325), SITE(123440)); if (t187549.none()) goto L187547; ({ const Value t187550[] = {S03_83475, add(S03_83475, len2_83476)}; invoke(t187549, NM(197), SITE(123441), t187550, uint32_t(2)); }); }); L187547: t187548; }); Value more7_83480 = (truthy(M7_83479) ? ({ const Value t187553 = ({ const Value t187551 = w_83478; ({ const Value t187552[] = {Value((num(S03_83475) - 5.0)), add(add(S03_83475, len2_83476), Value(5.0)), TX(47)}; invoke(t187551, NM(74), SITE(123442), t187552, uint32_t(3)); }); }); ({ const Value t187554[] = {Value(function(w13962, "", 1, {}, 2))}; invoke(t187553, NM(472), SITE(123443), t187554, uint32_t(1)); }); }) : f3710(w_83478, S03_83475, add(S03_83475, len2_83476)));
(void)({ const Value t187555 = more7_83480; ({ Arr* t187556 = array(1); spread(t187556, f3768(w_83478, S03_83475, add(S03_83475, len2_83476))); const Value t187556r = invoke(t187555, NM(2), SITE(123444), t187556->a, uint32_t(t187556->n)); keep(t187556); t187556r; }); });
if (truthy(({ const Value t187558 = ({ const Value t187557 = fine_83477; !truthy(t187557) ? t187557 : Value(!truthy(M7_83479)); }); !truthy(t187558) ? t187558 : Value(!truthy(get(w_83478, NM(92), SITE(123445)))); }))) {
for (Walk t187559(({ const Value t187560 = get(self, NM(78), SITE(123446)); ({ const Value t187561[] = {Value((num(S03_83475) - 30.0)), add(add(S03_83475, len2_83476), Value(30.0))}; invoke(t187560, NM(1356), SITE(123447), t187561, uint32_t(2)); }); })); t187559.next();) { Value q2_83482 = t187559.now();
for (Walk t187562(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t187562.next();) { Value e_83483 = t187562.now();
(void)({ const Value t187563 = more7_83480; ({ const Value t187564[] = {add(get(q2_83482, NM(95), SITE(123448)), e_83483), Value((num(get(q2_83482, NM(96), SITE(123449))) - num(e_83483)))}; invoke(t187563, NM(2), SITE(123450), t187564, uint32_t(2)); }); });
}
}
}
return more7_83480;
}
// function 110660
Value w13973(const Call& c) { (void)c;   const double d2_83577 = num(c.fn->held_()[0]);  Value v_83578 = c[0]; 
return Value((num(v_83578) * d2_83577));
}
// function 110702
Value w13985(const Call& c) { (void)c;     Value i_83662 = c[0]; 
return Value((equal(get(i_83662, NM(56), SITE(124016)), TX(40)) || (equal(get(i_83662, NM(56), SITE(124017)), TX(41)) && ({ Value t188167 = get(i_83662, NM(106), SITE(124018)); !equal(t188167, ({ 0.0; undefined; })); }))));
}
// strip5 111074
Value f14071(Value oa_83998, Value ob_83999, double h0_84000, double h1_84001, Value col_84002, double k_84003, Value L3_83975, Value R02_83987, Value a2_83995, Value b_83996) { if (missing(k_84003)) k_84003 = 3.0; 
(void)({ const Value t188739 = L3_83975; ({ const Value t188740[] = {({ const Value t188741[] = {a2_83995, oa_83998, Value(h0_84000)}; call(R02_83987, undefined, t188741, uint32_t(3)); }), ({ const Value t188742[] = {b_83996, ob_83999, Value(h0_84000)}; call(R02_83987, undefined, t188742, uint32_t(3)); }), ({ const Value t188743[] = {b_83996, ob_83999, Value(h1_84001)}; call(R02_83987, undefined, t188743, uint32_t(3)); }), ({ const Value t188744[] = {a2_83995, oa_83998, Value(h1_84001)}; call(R02_83987, undefined, t188744, uint32_t(3)); }), col_84002, Value(k_84003)}; invoke(t188739, NM(1625), SITE(124543), t188740, uint32_t(6)); }); });
return undefined;
}
// function 111189
Value w14087(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84095 = c.fn->held_()[0];  Value i_84100 = c[0]; 
return Value(((equal(get(i_84100, NM(56), SITE(124602)), TX(40)) || (equal(get(i_84100, NM(56), SITE(124603)), TX(41)) && ({ Value t188819 = get(i_84100, NM(106), SITE(124604)); !equal(t188819, ({ 0.0; undefined; })); }))) && ({ double t188820 = std::fabs((num(s2_84095) - num(get(i_84100, NM(77), SITE(124605))))); less(Value(t188820), add(get(G.STOP_672, NM(100), SITE(124606)), Value(40.0)), 0); })));
}
// terrace 111842
Value w14183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84743 = c[0]; Value out10_84744 = c[1]; 
Value c2_84745 = get(i_84743, NM(1728), SITE(126119)); Value L3_84746 = ({ const Value t190142[] = {Value(60.0)}; construct(G.Heap_3585, t190142, uint32_t(1)); }); Value sg_84747 = get(i_84743, NM(84), SITE(126120)); Value F6_84748 = get(i_84743, NM(188), SITE(126121)); double x02_84749 = (num(({ Value t190143 = get(i_84743, NM(394), SITE(126122)); add(t190143, get(c2_84745, NM(222), SITE(126123))); })) - 0.5); Value x12_84750 = add(({ Value t190144 = get(i_84743, NM(394), SITE(126124)); add(t190144, get(c2_84745, NM(223), SITE(126125))); }), Value(0.5)); Value p0_84751 = ({ const Value t190145 = self; ({ const Value t190146[] = {get(i_84743, NM(83), SITE(126126)), out10_84744}; invoke(t190145, NM(173), SITE(126127), t190146, uint32_t(2)); }); }); Value C5_84752 = ({ const Value t190147 = self; ({ const Value t190148[] = {get(({ const Value t190149 = self; ({ const Value t190150[] = {get(i_84743, NM(83), SITE(126128)), ({ const Value t190151 = self; ({ const Value t190152[] = {p0_84751, get(i_84743, NM(394), SITE(126129))}; invoke(t190151, NM(3098), SITE(126130), t190152, uint32_t(2)); }); }), F6_84748, sg_84747}; invoke(t190149, NM(1705), SITE(126131), t190150, uint32_t(4)); }); }), NM(128), SITE(126132))}; invoke(t190147, NM(281), SITE(126133), t190148, uint32_t(1)); }); });
Value land_84754 = Value(function(w14185, "land", 2, {out10_84744, sg_84747, self}, 2)); Value pt_84755 = Value(function(w14186, "pt", 3, {out10_84744, self}, 2)); Value W8_84756 = Value(function(w14187, "W8", 2, {}, 2));
double n3_84758 = 6.0; double near13_84759 = (num(get(i_84743, NM(83), SITE(126134))) - 1.6); Value far7_84760 = add(get(i_84743, NM(83), SITE(126135)), Value(7.0));
{ double e_84786 = 0.0;
for (; (e_84786 < n3_84758); (e_84786 = (e_84786 + 1.0))) {
{
Value a2_84787 = ({ const Value t190154[] = {Value(x02_84749), x12_84750, Value((e_84786 / n3_84758))}; call(G.mix3_221, undefined, t190154, uint32_t(3)); }); Value b_84788 = ({ const Value t190155[] = {Value(x02_84749), x12_84750, Value(((e_84786 + 1.0) / n3_84758))}; call(G.mix3_221, undefined, t190155, uint32_t(3)); });
(void)({ Value t190156 = listed({Value(near13_84759), a2_84787, F6_84748}); Value t190157 = listed({Value(near13_84759), b_84788, F6_84748}); Value t190158 = listed({far7_84760, b_84788, F6_84748}); f14188(t190156, t190157, t190158, listed({far7_84760, a2_84787, F6_84748}), 1.03, L3_84746, pt_84755, C5_84752, W8_84756); });
(void)({ Value t190159 = f14190(Value(near13_84759), a2_84787, (-1.0), Value(0.0), F6_84748, land_84754); Value t190160 = f14190(Value(near13_84759), b_84788, (-1.0), Value(0.0), F6_84748, land_84754); Value t190161 = listed({Value(near13_84759), b_84788, F6_84748}); f14188(t190159, t190160, t190161, listed({Value(near13_84759), a2_84787, F6_84748}), 0.9, L3_84746, pt_84755, C5_84752, W8_84756); });
}
} }
for (Walk t190162(listed({listed({Value(x02_84749), Value((-1.0))}), listed({x12_84750, Value(1.0)})})); t190162.next();) { const Value t190163 = listOf(t190162.now()); Value x_84789 = element(t190163, 0.0); Value d_84790 = element(t190163, 1.0);
{
Value a2_84791 = f14190(Value(near13_84759), x_84789, 0.0, d_84790, F6_84748, land_84754); Value b_84792 = f14190(far7_84760, x_84789, 0.0, d_84790, F6_84748, land_84754);
(void)({ Value t190164 = listed({far7_84760, x_84789, F6_84748}); Value t190165 = listed({Value(near13_84759), x_84789, F6_84748}); f14188(a2_84791, b_84792, t190164, t190165, (less(d_84790, Value(0.0), 0) ? 0.84 : 0.98), L3_84746, pt_84755, C5_84752, W8_84756); });
Value q2_84793 = f14190(Value(near13_84759), x_84789, (-1.0), Value(0.0), F6_84748, land_84754);
(void)({ Value t190166 = listed({Value(near13_84759), x_84789, F6_84748}); f14188(q2_84793, a2_84791, t190166, listed({Value(near13_84759), x_84789, F6_84748}), 0.88, L3_84746, pt_84755, C5_84752, W8_84756); });
}
}
(void)({ const Value t190170 = ({ const Value t190167 = get(self, NM(312), SITE(126136)); ({ const Value t190168[] = {TX(1763), ({ const Value t190169 = L3_84746; invoke(t190169, NM(629), SITE(126137), nullptr, uint32_t(0)); })}; invoke(t190167, NM(1732), SITE(126138), t190168, uint32_t(2)); }); }); set(i_84743, NM(253), t190170, SITE(126139)); t190170; });
return undefined;
}
// shade8 111986
Value f14209(Value q3_84975, double f3_84976) { 
return listed({Value((num(element(q3_84975, 0.0)) * f3_84976)), Value((num(element(q3_84975, 1.0)) * f3_84976)), Value((num(element(q3_84975, 2.0)) * f3_84976))});
}
// tend 112293
Value w14236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85112 = c[0]; Value tex2_85113 = c[1]; Value all6_85114 = c[2]; 
Value q2_85115 = get(self, NM(1630), SITE(126857));
if (!truthy(q2_85115)) {
return undefined;
}
(void)({ const Value t190868 = tex2_85113; set(self, NM(1321), t190868, SITE(126858)); t190868; });
Value A3_85116 = ({ const Value t190869 = tex2_85113; ({ const Value t190870[] = {get(q2_85115, NM(49), SITE(126859))}; invoke(t190869, NM(176), SITE(126860), t190870, uint32_t(1)); }); }); Value g_85117 = get(gl_85112, NM(236), SITE(126861));
if (!truthy(A3_85116)) {
return undefined;
}
if (!truthy(get(self, NM(1380), SITE(126862)))) {
{
(void)({ const Value t190872 = self; Value t190871 = get(t190872, NM(1676), SITE(126863)); if (!truthy(t190871)) { t190871 = Value(array()); set(t190872, NM(1676), t190871, SITE(126864)); } t190871; });
Value i_85119 = ({ const Value t190873 = get(self, NM(1676), SITE(126865)); ({ const Value t190874[] = {Value(function(w14237, "", 1, {self}, 2))}; invoke(t190873, NM(500), SITE(126866), t190874, uint32_t(1)); }); });
Value t_85120 = (less(i_85119, Value(0.0), 0) ? null : element(get(self, NM(1676), SITE(126867)), i_85119));
if (((!truthy(t_85120) || ({ Value t190875 = get(t_85120, NM(4), SITE(126868)); !equal(t190875, get(A3_85116, NM(4), SITE(126869))); })) || ({ Value t190876 = get(t_85120, NM(182), SITE(126870)); !equal(t190876, get(A3_85116, NM(182), SITE(126871))); }))) {
{
if (truthy(t_85120)) {
{
(void)({ const Value t190877 = gl_85112; ({ const Value t190878[] = {t_85120}; invoke(t190877, NM(928), SITE(126872), t190878, uint32_t(1)); }); });
(void)({ const Value t190879 = get(self, NM(1676), SITE(126873)); ({ const Value t190880[] = {i_85119, Value(1.0)}; invoke(t190879, NM(318), SITE(126874), t190880, uint32_t(2)); }); });
}
}
(void)({ const Value t190881 = get(self, NM(1676), SITE(126875)); ({ const Value t190882[] = {(t_85120 = ({ const Value t190883 = gl_85112; ({ const Value t190884[] = {get(A3_85116, NM(4), SITE(126876)), get(A3_85116, NM(182), SITE(126877))}; invoke(t190883, NM(1497), SITE(126878), t190884, uint32_t(2)); }); }))}; invoke(t190881, NM(2), SITE(126879), t190882, uint32_t(1)); }); });
}
}
(void)({ const Value t190885 = t_85120; set(q2_85115, NM(122), t190885, SITE(126880)); t190885; });
}
}
Value n3_85118 = (truthy(({ const Value t190886 = all6_85114; truthy(t190886) ? t190886 : Value(!truthy(element(get(self, NM(135), SITE(126882)), 0.0))); })) ? get(A3_85116, NM(182), SITE(126881)) : Value(128.0));
(void)({ const Value t190887 = g_85117; ({ const Value t190888[] = {get(g_85117, NM(3217), SITE(126883)), get(get(q2_85115, NM(122), SITE(126884)), NM(181), SITE(126885))}; invoke(t190887, NM(3218), SITE(126886), t190888, uint32_t(2)); }); });
(void)({ const Value t190889 = g_85117; ({ const Value t190890[] = {Value(0.0), Value(0.0), get(A3_85116, NM(4), SITE(126887)), get(A3_85116, NM(182), SITE(126888))}; invoke(t190889, NM(3219), SITE(126889), t190890, uint32_t(4)); }); });
(void)({ const Value t190891 = g_85117; ({ const Value t190892[] = {get(g_85117, NM(3220), SITE(126890))}; invoke(t190891, NM(1673), SITE(126891), t190892, uint32_t(1)); }); });
(void)({ const Value t190893 = g_85117; ({ const Value t190894[] = {Value(0.0), get(self, NM(1380), SITE(126892)), get(A3_85116, NM(4), SITE(126893)), n3_85118}; invoke(t190893, NM(3221), SITE(126894), t190894, uint32_t(4)); }); });
(void)({ const Value t190895 = g_85117; ({ const Value t190896[] = {get(g_85117, NM(1672), SITE(126895))}; invoke(t190895, NM(3222), SITE(126896), t190896, uint32_t(1)); }); });
(void)({ const Value t190897 = g_85117; ({ const Value t190898[] = {get(g_85117, NM(3223), SITE(126897))}; invoke(t190897, NM(3222), SITE(126898), t190898, uint32_t(1)); }); });
(void)({ const Value t190899 = gl_85112; ({ const Value t190900[] = {A3_85116, Value(0.0)}; invoke(t190899, NM(919), SITE(126899), t190900, uint32_t(2)); }); });
(void)({ const Value t190901 = gl_85112; ({ const Value t190902[] = {TX(2382), made(SHAPE(2044), {Value(0.0)})}; invoke(t190901, NM(599), SITE(126900), t190902, uint32_t(2)); }); });
(void)({ const Value t190903 = g_85117; ({ const Value t190904[] = {get(get(gl_85112, NM(1625), SITE(126901)), NM(167), SITE(126902))}; invoke(t190903, NM(3224), SITE(126903), t190904, uint32_t(1)); }); });
(void)({ const Value t190905 = g_85117; ({ const Value t190906[] = {get(g_85117, NM(3225), SITE(126904)), Value(0.0), Value(4.0)}; invoke(t190905, NM(3226), SITE(126905), t190906, uint32_t(3)); }); });
(void)({ const Value t190907 = g_85117; ({ const Value t190908[] = {get(g_85117, NM(3220), SITE(126906))}; invoke(t190907, NM(3222), SITE(126907), t190908, uint32_t(1)); }); });
(void)({ const Value t190909 = g_85117; ({ const Value t190910[] = {get(g_85117, NM(3217), SITE(126908)), null}; invoke(t190909, NM(3218), SITE(126909), t190910, uint32_t(2)); }); });
(void)({ const Value t190911 = g_85117; ({ const Value t190912[] = {null}; invoke(t190911, NM(3224), SITE(126910), t190912, uint32_t(1)); }); });
(void)({ const Value t190913 = self; const Value t190915 = get(t190913, NM(1380), SITE(126911)); const Value t190916 = add(t190915, n3_85118); set(t190913, NM(1380), t190916, SITE(126912)); t190916; });
if (({ Value t190917 = get(self, NM(1380), SITE(126913)); less(t190917, get(A3_85116, NM(182), SITE(126914)), 3); })) {
{
(void)({ const Value t190918 = null; set(self, NM(1630), t190918, SITE(126915)); t190918; });
(void)({ const Value t190919 = self; ({ const Value t190920[] = {q2_85115}; invoke(t190919, NM(1034), SITE(126916), t190920, uint32_t(1)); }); });
}
}
return undefined;
}
// lid 114567
Value w14363(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85582 = c[0]; 
(void)({ const Value t192149 = P14_85582; ({ const Value t192150[] = {({ const Value t192151[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3627, undefined, t192151, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.4), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t192149, NM(236), SITE(127623), t192150, uint32_t(4)); }); });
return undefined;
}
// back 114873
Value w14387(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85646 = c[0]; 
(void)({ const Value t192434 = P14_85646; ({ const Value t192435[] = {({ const Value t192436[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx_3625, undefined, t192436, uint32_t(5)); }), Value(0.6), TX(2532), Value(0.5)}; invoke(t192434, NM(183), SITE(127706), t192435, uint32_t(4)); }); });
(void)({ const Value t192437[] = {P14_85646, ({ const Value t192438[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx_3625, undefined, t192438, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one6_3668, undefined, t192437, uint32_t(5)); });
(void)({ const Value t192439 = P14_85646; ({ const Value t192440[] = {({ const Value t192441[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx_3625, undefined, t192441, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t192439, NM(181), SITE(127707), t192440, uint32_t(3)); }); });
(void)({ const Value t192442 = P14_85646; ({ const Value t192443[] = {TX(8892), Value(0.5), TX(1424), Value(0.3)}; invoke(t192442, NM(183), SITE(127708), t192443, uint32_t(4)); }); });
(void)({ const Value t192444 = P14_85646; ({ const Value t192445[] = {({ const Value t192446[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx_3625, undefined, t192446, uint32_t(5)); }), Value(0.8), TX(2532), Value(0.7)}; invoke(t192444, NM(183), SITE(127709), t192445, uint32_t(4)); }); });
(void)({ const Value t192447 = P14_85646; ({ const Value t192448[] = {({ const Value t192449[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx_3625, undefined, t192449, uint32_t(5)); }), TX(2510)}; invoke(t192447, NM(181), SITE(127710), t192448, uint32_t(2)); }); });
(void)({ const Value t192450[] = {P14_85646, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_3669, undefined, t192450, uint32_t(6)); });
for (Walk t192451(listed({Value(146.0), Value(164.0)})); t192451.next();) { Value y_85647 = t192451.now();
{
(void)({ const Value t192452 = P14_85646; ({ const Value t192453[] = {glue({TX(8893), y_85647, TX(8894), y_85647}), Value(2.4), TX(2549), Value(1.0)}; invoke(t192452, NM(183), SITE(127711), t192453, uint32_t(4)); }); });
(void)({ const Value t192454 = P14_85646; ({ const Value t192455[] = {glue({TX(8893), Value((num(y_85647) - 1.0)), TX(8894), Value((num(y_85647) - 1.0))}), Value(0.5), TX(1424), Value(0.4)}; invoke(t192454, NM(183), SITE(127712), t192455, uint32_t(4)); }); });
}
}
(void)({ const Value t192456[] = {P14_85646, Value(48.0), Value(74.0), TX(2532), Value(114.0), Value(104.0)}; call(G.bump2_6670, undefined, t192456, uint32_t(6)); });
for (Walk t192457(listed({listed({TX(1857), Value(103.0)}), listed({TX(46), Value(92.0)}), listed({TX(2524), Value(81.0)})})); t192457.next();) { const Value t192458 = listOf(t192457.now()); Value k_85648 = element(t192458, 0.0); Value y_85649 = element(t192458, 1.0);
(void)({ const Value t192459 = P14_85646; ({ const Value t192460[] = {k_85648, ({ const Value t192461[] = {Value(103.0), y_85649, Value(4.6)}; call(G.ov_3626, undefined, t192461, uint32_t(3)); })}; invoke(t192459, NM(257), SITE(127713), t192460, uint32_t(2)); }); });
}
for (Walk t192462(listed({Value(103.0), Value(92.0), Value(81.0)})); t192462.next();) { Value y_85650 = t192462.now();
(void)({ const Value t192463 = P14_85646; ({ const Value t192464[] = {({ const Value t192465[] = {Value(103.0), y_85650, Value(5.4)}; call(G.ov_3626, undefined, t192465, uint32_t(3)); }), Value(0.9), TX(2510), Value(0.9)}; invoke(t192463, NM(1804), SITE(127714), t192464, uint32_t(4)); }); });
}
(void)({ const Value t192466[] = {P14_85646, Value(62.0), TX(1830)}; call(G.plate4_6671, undefined, t192466, uint32_t(3)); });
(void)({ const Value t192467 = P14_85646; ({ const Value t192468[] = {({ const Value t192469[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx_3625, undefined, t192469, uint32_t(5)); }), TX(8813)}; invoke(t192467, NM(96), SITE(127715), t192468, uint32_t(2)); }); });
(void)({ const Value t192470 = P14_85646; ({ const Value t192471[] = {TX(1421), ({ const Value t192472[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx_3625, undefined, t192472, uint32_t(5)); })}; invoke(t192470, NM(257), SITE(127716), t192471, uint32_t(2)); }); });
(void)({ const Value t192473 = P14_85646; ({ const Value t192474[] = {({ const Value t192475[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx_3625, undefined, t192475, uint32_t(5)); }), TX(45)}; invoke(t192473, NM(96), SITE(127717), t192474, uint32_t(2)); }); });
(void)({ const Value t192476[] = {P14_85646, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_3640, undefined, t192476, uint32_t(4)); });
return undefined;
}
// nose 115607
Value w14439(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85774 = c[0]; 
(void)({ const Value t193357 = P14_85774; ({ const Value t193358[] = {({ const Value t193359[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3625, undefined, t193359, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193357, NM(181), SITE(127957), t193358, uint32_t(2)); }); });
(void)({ const Value t193360 = P14_85774; ({ const Value t193361[] = {({ const Value t193362[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3625, undefined, t193362, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1446), Value(0.35)}), listed({Value(1.0), TX(1446), Value(0.35)})})}; invoke(t193360, NM(236), SITE(127958), t193361, uint32_t(4)); }); });
for (Walk t193363(listed({listed({TX(160), Value(88.0)}), listed({TX(1857), Value(64.0)})})); t193363.next();) { const Value t193364 = listOf(t193363.now()); Value k_85777 = element(t193364, 0.0); Value x_85778 = element(t193364, 1.0);
{
(void)({ const Value t193365 = P14_85774; ({ const Value t193366[] = {({ const Value t193367[] = {x_85778, Value(280.0), Value(11.6)}; call(G.ov_3626, undefined, t193367, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193365, NM(96), SITE(127959), t193366, uint32_t(2)); }); });
(void)({ const Value t193368 = P14_85774; ({ const Value t193369[] = {({ const Value t193370[] = {x_85778, Value(280.0), Value(9.0)}; call(G.ov_3626, undefined, t193370, uint32_t(3)); }), (equal(k_85777, TX(160)) ? TX(45) : TX(1426))}; invoke(t193368, NM(96), SITE(127960), t193369, uint32_t(2)); }); });
(void)({ const Value t193371 = P14_85774; ({ const Value t193372[] = {({ const Value t193373[] = {x_85778, Value(280.0), Value(9.0)}; call(G.ov_3626, undefined, t193373, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193371, NM(1805), SITE(127961), t193372, uint32_t(4)); }); });
}
}
(void)({ const Value t193374 = P14_85774; ({ const Value t193375[] = {({ const Value t193376[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t193376, uint32_t(7)); }), TX(1416), Value(0.35)}; invoke(t193374, NM(181), SITE(127962), t193375, uint32_t(3)); }); });
(void)({ Value t193377 = listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}); f4583(P14_85774, t193377, TX(12), made(SHAPE(2053), {Value(226.0), Value(58.0), Value(1.1)})); });
(void)({ const Value t193378 = P14_85774; ({ const Value t193379[] = {TX(8942), Value(3.0), TX(1424), Value(1.0)}; invoke(t193378, NM(183), SITE(127963), t193379, uint32_t(4)); }); });
Value m3_85775 = ({ const Value t193380[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_3624, undefined, t193380, uint32_t(10)); });
(void)({ const Value t193381 = P14_85774; ({ const Value t193382[] = {m3_85775}; invoke(t193381, NM(181), SITE(127964), t193382, uint32_t(1)); }); });
(void)({ const Value t193383 = P14_85774; ({ const Value t193384[] = {m3_85775, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_3633, Value(0.5)}), listed({Value(0.35), G.SH_3633, Value(0.0)}), listed({Value(0.75), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t193383, NM(236), SITE(127965), t193384, uint32_t(4)); }); });
(void)({ const Value t193385 = P14_85774; ({ const Value t193386[] = {m3_85775, Value(0.7), TX(2505), Value(0.7)}; invoke(t193385, NM(183), SITE(127966), t193386, uint32_t(4)); }); });
(void)({ const Value t193387 = P14_85774; ({ const Value t193388[] = {TX(8943), Value(0.5), TX(2505), Value(0.6)}; invoke(t193387, NM(1804), SITE(127967), t193388, uint32_t(4)); }); });
Value g_85776 = ({ const Value t193389[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx_3625, undefined, t193389, uint32_t(5)); });
(void)({ const Value t193390[] = {P14_85774, g_85776, Value(88.0), Value(146.0)}; call(G.hole2_3650, undefined, t193390, uint32_t(4)); });
(void)({ const Value t193391[] = {P14_85774, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(2532), Value(0.7), Value(1.6)}; call(G.slats_3649, undefined, t193391, uint32_t(9)); });
(void)({ const Value t193392 = P14_85774; ({ const Value t193393[] = {g_85776, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t193392, NM(183), SITE(127968), t193393, uint32_t(4)); }); });
(void)f4562(P14_85774, TX(180), Value(68.0), 114.0, 10.0, TX(2510), undefined);
(void)({ const Value t193394 = P14_85774; ({ const Value t193395[] = {TX(1857), ({ const Value t193396[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx_3625, undefined, t193396, uint32_t(5)); })}; invoke(t193394, NM(257), SITE(127969), t193395, uint32_t(2)); }); });
(void)({ const Value t193397 = P14_85774; ({ const Value t193398[] = {({ const Value t193399[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3625, undefined, t193399, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193397, NM(181), SITE(127970), t193398, uint32_t(2)); }); });
(void)({ const Value t193400 = P14_85774; ({ const Value t193401[] = {({ const Value t193402[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3625, undefined, t193402, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.8), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t193400, NM(236), SITE(127971), t193401, uint32_t(4)); }); });
(void)({ const Value t193403 = P14_85774; ({ const Value t193404[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t193403, NM(573), SITE(127972), t193404, uint32_t(4)); }); });
(void)({ const Value t193405 = P14_85774; ({ const Value t193406[] = {TX(8944), Value(2.0), TX(2510), Value(1.0)}; invoke(t193405, NM(1804), SITE(127973), t193406, uint32_t(4)); }); });
(void)({ const Value t193407 = P14_85774; ({ const Value t193408[] = {({ const Value t193409[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov_3626, undefined, t193409, uint32_t(4)); }), TX(2510)}; invoke(t193407, NM(96), SITE(127974), t193408, uint32_t(2)); }); });
return undefined;
}
// function 115657
Value w14443(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85781 = c.fn->held_()[0];   
for (Walk t193442(listed({Value((-66.0)), Value((-34.0)), Value(14.0), Value(46.0)})); t193442.next();) { Value x_85783 = t193442.now();
(void)({ const Value t193443 = P14_85781; ({ const Value t193444[] = {({ const Value t193445[] = {x_85783, Value(210.0), add(x_85783, Value(22.0)), Value(246.0), Value(6.0)}; call(G.bx_3625, undefined, t193445, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t193443, NM(181), SITE(127983), t193444, uint32_t(3)); }); });
}
return undefined;
}
// back 116621
Value w14517(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85930 = c[0]; 
(void)({ const Value t194292 = P14_85930; ({ const Value t194293[] = {({ const Value t194294[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx_3625, undefined, t194294, uint32_t(5)); }), Value(1.2), TX(2505), Value(0.8)}; invoke(t194292, NM(183), SITE(128221), t194293, uint32_t(4)); }); });
(void)f4601(P14_85930, 126.0, 146.0, MISSING);
Value f3_85931 = ({ const Value t194295[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan2_3627, undefined, t194295, uint32_t(5)); });
(void)({ const Value t194296 = P14_85930; ({ const Value t194297[] = {f3_85931, TX(2532)}; invoke(t194296, NM(181), SITE(128222), t194297, uint32_t(2)); }); });
(void)({ const Value t194298 = P14_85930; ({ const Value t194299[] = {f3_85931, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194298, NM(236), SITE(128223), t194299, uint32_t(4)); }); });
(void)({ const Value t194300 = P14_85930; ({ const Value t194301[] = {f3_85931, Value(0.7), TX(1424), Value(0.7)}; invoke(t194300, NM(183), SITE(128224), t194301, uint32_t(4)); }); });
(void)({ const Value t194302 = P14_85930; ({ const Value t194303[] = {({ const Value t194304[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx_3625, undefined, t194304, uint32_t(5)); }), TX(2531)}; invoke(t194302, NM(181), SITE(128225), t194303, uint32_t(2)); }); });
(void)({ const Value t194305 = P14_85930; ({ const Value t194306[] = {({ const Value t194307[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3626, undefined, t194307, uint32_t(4)); }), TX(2531)}; invoke(t194305, NM(181), SITE(128226), t194306, uint32_t(2)); }); });
(void)({ const Value t194308 = P14_85930; ({ const Value t194309[] = {({ const Value t194310[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3626, undefined, t194310, uint32_t(4)); }), Value(0.8), TX(1424), Value(0.7)}; invoke(t194308, NM(183), SITE(128227), t194309, uint32_t(4)); }); });
(void)({ const Value t194311 = P14_85930; ({ const Value t194312[] = {({ const Value t194313[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx_3625, undefined, t194313, uint32_t(5)); }), TX(2510)}; invoke(t194311, NM(181), SITE(128228), t194312, uint32_t(2)); }); });
(void)({ const Value t194314 = P14_85930; ({ const Value t194315[] = {({ const Value t194316[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx_3625, undefined, t194316, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t194314, NM(181), SITE(128229), t194315, uint32_t(2)); }); });
(void)({ const Value t194317 = P14_85930; ({ const Value t194318[] = {({ const Value t194319[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_3624, undefined, t194319, uint32_t(3)); }), TX(45)}; invoke(t194317, NM(181), SITE(128230), t194318, uint32_t(2)); }); });
(void)({ const Value t194320 = P14_85930; ({ const Value t194321[] = {({ const Value t194322[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_3624, undefined, t194322, uint32_t(3)); }), TX(1575)}; invoke(t194320, NM(181), SITE(128231), t194321, uint32_t(2)); }); });
(void)f4600(P14_85930, 104.0, made(SHAPE(2062), {Value((-45.0))}));
return undefined;
}
// drawbar 117125
Value w14560(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86044 = c[0]; Value t194814 = c[1]; if (t194814.undef()) t194814 = Value(46.0); Value y_86045 = t194814; Value t194815 = c[2]; if (t194815.undef()) t194815 = Value(46.0); Value w_86046 = t194815; 
(void)({ const Value t194816 = P14_86044; ({ const Value t194817[] = {glue({TX(1643), w_86046, TX(1), add(y_86045, Value(6.0)), TX(9020), Value((num(y_86045) - 2.0))}), Value(6.0), TX(2532), Value(1.0)}; invoke(t194816, NM(1804), SITE(128387), t194817, uint32_t(4)); }); });
(void)({ const Value t194818 = P14_86044; ({ const Value t194819[] = {glue({TX(1643), w_86046, TX(1), add(y_86045, Value(3.4)), TX(9020), Value((num(y_86045) - 4.6))}), Value(1.2), TX(1424), Value(0.5)}; invoke(t194818, NM(1804), SITE(128388), t194819, uint32_t(4)); }); });
(void)({ const Value t194820 = P14_86044; ({ const Value t194821[] = {({ const Value t194822[] = {Value((-6.0)), Value((num(y_86045) - 9.0)), Value(6.0), add(y_86045, Value(7.0)), Value(3.0)}; call(G.bx_3625, undefined, t194822, uint32_t(5)); }), TX(2510)}; invoke(t194820, NM(181), SITE(128389), t194821, uint32_t(2)); }); });
(void)({ const Value t194823 = P14_86044; ({ const Value t194824[] = {({ const Value t194825[] = {Value(12.0), Value(4.0), Value(17.0), add(y_86045, Value(14.0)), Value(1.0)}; call(G.bx_3625, undefined, t194825, uint32_t(5)); }), TX(2531)}; invoke(t194823, NM(181), SITE(128390), t194824, uint32_t(2)); }); });
(void)({ const Value t194826 = P14_86044; ({ const Value t194827[] = {({ const Value t194828[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov_3626, undefined, t194828, uint32_t(4)); }), TX(2551)}; invoke(t194826, NM(181), SITE(128391), t194827, uint32_t(2)); }); });
return undefined;
}
// function 121082
Value w14774(const Call& c) { (void)c;     Value t_86941 = c[0]; 
Value c2_86942 = ({ const Value t201410 = t_86941; ({ const Value t201411[] = {TX(1396)}; invoke(t201410, NM(1059), SITE(130628), t201411, uint32_t(1)); }); }); const Value t201418 = listOf(({ const Value t201416 = ({ const Value t201414 = ({ const Value t201412 = t_86941; ({ const Value t201413[] = {TX(1396), TX(2)}; invoke(t201412, NM(1536), SITE(130629), t201413, uint32_t(2)); }); }); ({ const Value t201415[] = {TX(1)}; invoke(t201414, NM(20), SITE(130630), t201415, uint32_t(1)); }); }); ({ const Value t201417[] = {global(NM(1043), SITE(130631))}; invoke(t201416, NM(16), SITE(130632), t201417, uint32_t(1)); }); })); Value x_86943 = element(t201418, 0.0); Value y_86944 = element(t201418, 1.0);
return listed({x_86943, y_86944, c2_86942});
}
// rear 121522
Value w14818(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87178 = c[0]; 
(void)({ const Value t202243 = P14_87178; ({ const Value t202244[] = {({ const Value t202245[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box6_3784, undefined, t202245, uint32_t(4)); }), TX(1424)}; invoke(t202243, NM(181), SITE(130904), t202244, uint32_t(2)); }); });
(void)({ const Value t202246 = P14_87178; ({ const Value t202247[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t202246, NM(539), SITE(130905), t202247, uint32_t(3)); }); });
(void)({ const Value t202248 = P14_87178; ({ const Value t202249[] = {({ const Value t202250[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box6_3784, undefined, t202250, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t202248, NM(181), SITE(130906), t202249, uint32_t(2)); }); });
(void)({ const Value t202251[] = {P14_87178, ({ const Value t202252[] = {G.E53r_3810}; call(G.half2_3779, undefined, t202252, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint2_3786, undefined, t202251, uint32_t(6)); });
(void)({ const Value t202253 = P14_87178; ({ const Value t202254[] = {({ const Value t202255[] = {TX(10176)}; call(G.shut_3781, undefined, t202255, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t202253, NM(96), SITE(130907), t202254, uint32_t(3)); }); });
(void)({ const Value t202256 = P14_87178; ({ const Value t202257[] = {({ const Value t202258[] = {TX(10177)}; call(G.run4_3782, undefined, t202258, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t202256, NM(1804), SITE(130908), t202257, uint32_t(4)); }); });
(void)({ const Value t202259[] = {P14_87178, ({ const Value t202260[] = {TX(10178)}; call(G.half2_3779, undefined, t202260, uint32_t(1)); }), ({ const Value t202261[] = {TX(10179)}; call(G.half2_3779, undefined, t202261, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane5_3788, undefined, t202259, uint32_t(5)); });
(void)({ const Value t202262 = P14_87178; ({ const Value t202263[] = {({ const Value t202264[] = {TX(10180)}; call(G.half2_3779, undefined, t202264, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t202262, NM(236), SITE(130909), t202263, uint32_t(4)); }); });
(void)({ const Value t202265 = P14_87178; ({ const Value t202266[] = {({ const Value t202267[] = {TX(10181)}; call(G.shut_3781, undefined, t202267, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t202265, NM(181), SITE(130910), t202266, uint32_t(3)); }); });
(void)({ const Value t202268 = P14_87178; ({ const Value t202269[] = {TX(10182), Value(1.2), TX(1424)}; invoke(t202268, NM(183), SITE(130911), t202269, uint32_t(3)); }); });
(void)({ const Value t202270 = P14_87178; ({ const Value t202271[] = {({ const Value t202272[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov2_3783, undefined, t202272, uint32_t(4)); }), TX(1424)}; invoke(t202270, NM(181), SITE(130912), t202271, uint32_t(2)); }); });
(void)({ const Value t202273 = P14_87178; ({ const Value t202274[] = {({ const Value t202275[] = {TX(10183)}; call(G.half2_3779, undefined, t202275, uint32_t(1)); }), TX(2549)}; invoke(t202273, NM(181), SITE(130913), t202274, uint32_t(2)); }); });
(void)({ const Value t202276 = P14_87178; ({ const Value t202277[] = {({ const Value t202278[] = {TX(10184)}; call(G.half2_3779, undefined, t202278, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t202276, NM(181), SITE(130914), t202277, uint32_t(2)); }); });
(void)({ const Value t202279 = P14_87178; ({ const Value t202280[] = {({ const Value t202281[] = {TX(10185)}; call(G.shut_3781, undefined, t202281, uint32_t(1)); }), TX(1416)}; invoke(t202279, NM(96), SITE(130915), t202280, uint32_t(2)); }); });
(void)({ const Value t202282 = P14_87178; ({ const Value t202283[] = {({ const Value t202284[] = {TX(10186)}; call(G.shut_3781, undefined, t202284, uint32_t(1)); }), TX(1424), Value(0.4)}; invoke(t202282, NM(96), SITE(130916), t202283, uint32_t(3)); }); });
(void)({ const Value t202285 = P14_87178; ({ const Value t202286[] = {({ const Value t202287[] = {TX(10187)}; call(G.half2_3779, undefined, t202287, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t202285, NM(181), SITE(130917), t202286, uint32_t(3)); }); });
Value W8_87179 = ({ const Value t202288[] = {TX(10188)}; call(G.half2_3779, undefined, t202288, uint32_t(1)); });
(void)({ const Value t202289 = P14_87178; ({ const Value t202290[] = {W8_87179}; invoke(t202289, NM(181), SITE(130918), t202290, uint32_t(1)); }); });
(void)({ const Value t202291 = P14_87178; ({ const Value t202292[] = {W8_87179, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.45), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1355), Value(0.25)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t202291, NM(236), SITE(130919), t202292, uint32_t(4)); }); });
(void)({ const Value t202293 = P14_87178; ({ const Value t202294[] = {W8_87179, Value(0.4), TX(2505), Value(0.7)}; invoke(t202293, NM(183), SITE(130920), t202294, uint32_t(4)); }); });
(void)({ const Value t202295 = P14_87178; ({ const Value t202296[] = {({ const Value t202297[] = {TX(10189)}; call(G.half2_3779, undefined, t202297, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.26)}), listed({Value(0.7), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t202295, NM(236), SITE(130921), t202296, uint32_t(4)); }); });
(void)({ const Value t202298 = P14_87178; ({ const Value t202299[] = {({ const Value t202300[] = {TX(10190)}; call(G.half2_3779, undefined, t202300, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202298, NM(236), SITE(130922), t202299, uint32_t(4)); }); });
(void)({ const Value t202301 = P14_87178; ({ const Value t202302[] = {({ const Value t202303[] = {TX(10191)}; call(G.arch2_3780, undefined, t202303, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t202301, NM(183), SITE(130923), t202302, uint32_t(4)); }); });
Value H6_87180 = ({ const Value t202304[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box6_3784, undefined, t202304, uint32_t(5)); });
(void)({ const Value t202305 = P14_87178; ({ const Value t202306[] = {H6_87180}; invoke(t202305, NM(181), SITE(130924), t202306, uint32_t(1)); }); });
(void)({ const Value t202307 = P14_87178; ({ const Value t202308[] = {H6_87180, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(0.25), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.5)})})}; invoke(t202307, NM(236), SITE(130925), t202308, uint32_t(4)); }); });
(void)({ const Value t202309 = P14_87178; ({ const Value t202310[] = {H6_87180, Value(0.4), TX(2505), Value(0.6)}; invoke(t202309, NM(183), SITE(130926), t202310, uint32_t(4)); }); });
(void)({ const Value t202311 = P14_87178; ({ const Value t202312[] = {({ const Value t202313[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box6_3784, undefined, t202313, uint32_t(5)); }), TX(1766), Value(0.55)}; invoke(t202311, NM(181), SITE(130927), t202312, uint32_t(3)); }); });
(void)({ const Value t202314 = P14_87178; ({ const Value t202315[] = {TX(2524), ({ const Value t202316[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box6_3784, undefined, t202316, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t202314, NM(257), SITE(130928), t202315, uint32_t(3)); }); });
for (Walk t202317(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t202317.next();) { Value y_87182 = t202317.now();
(void)({ const Value t202318 = P14_87178; ({ const Value t202319[] = {glue({TX(10192), y_87182, TX(10193)}), Value(0.25), TX(1424), Value(0.3)}; invoke(t202318, NM(1804), SITE(130929), t202319, uint32_t(4)); }); });
}
(void)({ const Value t202320 = P14_87178; ({ const Value t202321[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t202320, NM(573), SITE(130930), t202321, uint32_t(4)); }); });
(void)({ const Value t202322 = P14_87178; ({ const Value t202323[] = {({ const Value t202324[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_3784, undefined, t202324, uint32_t(5)); }), TX(1424)}; invoke(t202322, NM(181), SITE(130931), t202323, uint32_t(2)); }); });
(void)({ const Value t202325 = P14_87178; ({ const Value t202326[] = {({ const Value t202327[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_3784, undefined, t202327, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t202325, NM(183), SITE(130932), t202326, uint32_t(4)); }); });
(void)({ const Value t202328 = P14_87178; ({ const Value t202329[] = {({ const Value t202330[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box6_3784, undefined, t202330, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t202328, NM(181), SITE(130933), t202329, uint32_t(2)); }); });
(void)({ const Value t202331 = P14_87178; ({ const Value t202332[] = {({ const Value t202333[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov2_3783, undefined, t202333, uint32_t(3)); }), TX(2549)}; invoke(t202331, NM(181), SITE(130934), t202332, uint32_t(2)); }); });
(void)({ const Value t202334 = P14_87178; ({ const Value t202335[] = {({ const Value t202336[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_3784, undefined, t202336, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t202334, NM(181), SITE(130935), t202335, uint32_t(2)); }); });
(void)({ const Value t202337 = P14_87178; ({ const Value t202338[] = {({ const Value t202339[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_3784, undefined, t202339, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t202337, NM(183), SITE(130936), t202338, uint32_t(4)); }); });
(void)({ const Value t202340 = P14_87178; ({ const Value t202341[] = {({ const Value t202342[] = {TX(10194)}; call(G.shut_3781, undefined, t202342, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t202340, NM(96), SITE(130937), t202341, uint32_t(3)); }); });
(void)({ const Value t202343 = P14_87178; ({ const Value t202344[] = {TX(160), ({ const Value t202345[] = {TX(10195)}; call(G.shut_3781, undefined, t202345, uint32_t(1)); }), listed({Value(142.0), Value(22.0), Value(24.0)})}; invoke(t202343, NM(257), SITE(130938), t202344, uint32_t(3)); }); });
(void)({ const Value t202346 = P14_87178; ({ const Value t202347[] = {TX(1857), ({ const Value t202348[] = {TX(10196)}; call(G.shut_3781, undefined, t202348, uint32_t(1)); }), listed({Value(212.0), Value(96.0), Value(30.0)})}; invoke(t202346, NM(257), SITE(130939), t202347, uint32_t(3)); }); });
(void)({ const Value t202349 = P14_87178; ({ const Value t202350[] = {TX(46), ({ const Value t202351[] = {TX(10197)}; call(G.shut_3781, undefined, t202351, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(26.0)})}; invoke(t202349, NM(257), SITE(130940), t202350, uint32_t(3)); }); });
for (Walk t202352(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t202352.next();) { Value y_87183 = t202352.now();
(void)({ const Value t202353 = P14_87178; ({ const Value t202354[] = {glue({TX(2536), y_87183, TX(10198)}), Value(0.22), TX(1424), Value(0.32)}; invoke(t202353, NM(1804), SITE(130941), t202354, uint32_t(4)); }); });
}
(void)({ const Value t202355 = P14_87178; ({ const Value t202356[] = {({ const Value t202357[] = {TX(10199)}; call(G.shut_3781, undefined, t202357, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t202355, NM(1805), SITE(130942), t202356, uint32_t(4)); }); });
Value B12_87181 = ({ const Value t202358[] = {TX(10200)}; call(G.half2_3779, undefined, t202358, uint32_t(1)); });
(void)({ const Value t202359 = P14_87178; ({ const Value t202360[] = {B12_87181}; invoke(t202359, NM(181), SITE(130943), t202360, uint32_t(1)); }); });
(void)({ const Value t202361 = P14_87178; ({ const Value t202362[] = {B12_87181, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.53), TX(1416), Value(0.55)}), listed({Value(0.55), TX(1416), Value(0.16)}), listed({Value(0.88), TX(1355), Value(0.06)}), listed({Value(0.9), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t202361, NM(236), SITE(130944), t202362, uint32_t(4)); }); });
(void)({ const Value t202363 = P14_87178; ({ const Value t202364[] = {({ const Value t202365[] = {TX(10201)}; call(G.arch2_3780, undefined, t202365, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.95)}; invoke(t202363, NM(183), SITE(130945), t202364, uint32_t(4)); }); });
(void)({ const Value t202366 = P14_87178; ({ const Value t202367[] = {({ const Value t202368[] = {TX(10202)}; call(G.arch2_3780, undefined, t202368, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t202366, NM(183), SITE(130946), t202367, uint32_t(4)); }); });
(void)({ const Value t202369 = P14_87178; ({ const Value t202370[] = {({ const Value t202371[] = {TX(10203)}; call(G.run4_3782, undefined, t202371, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t202369, NM(1804), SITE(130947), t202370, uint32_t(4)); }); });
(void)({ const Value t202372 = P14_87178; ({ const Value t202373[] = {({ const Value t202374[] = {TX(10204)}; call(G.half2_3779, undefined, t202374, uint32_t(1)); }), TX(1424)}; invoke(t202372, NM(181), SITE(130948), t202373, uint32_t(2)); }); });
(void)({ const Value t202375 = P14_87178; ({ const Value t202376[] = {TX(10205), Value(1.2), TX(1416)}; invoke(t202375, NM(183), SITE(130949), t202376, uint32_t(3)); }); });
(void)({ const Value t202377 = P14_87178; ({ const Value t202378[] = {({ const Value t202379[] = {TX(10206)}; call(G.shut_3781, undefined, t202379, uint32_t(1)); }), TX(1424)}; invoke(t202377, NM(181), SITE(130950), t202378, uint32_t(2)); }); });
(void)({ const Value t202380 = P14_87178; ({ const Value t202381[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t202380, NM(743), SITE(130951), t202381, uint32_t(5)); }); });
(void)({ const Value t202382 = P14_87178; ({ const Value t202383[] = {({ const Value t202384[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov2_3783, undefined, t202384, uint32_t(4)); }), Value(0.5), TX(2549), Value(0.9)}; invoke(t202382, NM(183), SITE(130952), t202383, uint32_t(4)); }); });
(void)({ const Value t202385 = P14_87178; ({ const Value t202386[] = {({ const Value t202387[] = {TX(10207)}; call(G.run4_3782, undefined, t202387, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202385, NM(1804), SITE(130953), t202386, uint32_t(4)); }); });
(void)({ const Value t202388 = P14_87178; ({ const Value t202389[] = {({ const Value t202390[] = {TX(10208)}; call(G.shut_3781, undefined, t202390, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202388, NM(1805), SITE(130954), t202389, uint32_t(4)); }); });
(void)({ const Value t202391 = P14_87178; ({ const Value t202392[] = {({ const Value t202393[] = {TX(10209)}; call(G.run4_3782, undefined, t202393, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t202391, NM(1804), SITE(130955), t202392, uint32_t(4)); }); });
return undefined;
}
// draw 121725
Value w14822(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87219 = c[0]; 
Value c2_87220 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t202726[] = {P14_87219, Value(6.0), Value(23.0)}; call(G.stalks_3793, undefined, t202726, uint32_t(3)); });
for (Walk t202727(listed({Value((-1.0)), Value(1.0)})); t202727.next();) { Value k_87221 = t202727.now();
(void)({ const Value t202728[] = {P14_87219, listed({listed({Value((num(k_87221) * 5.0)), Value(0.6)}), listed({Value((num(k_87221) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_87220}; call(G.spoke2_3791, undefined, t202728, uint32_t(5)); });
}
(void)({ const Value t202729[] = {P14_87219, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_87220}; call(G.spoke2_3791, undefined, t202729, uint32_t(5)); });
(void)({ const Value t202730[] = {P14_87219, Value(18.2), Value(3.5), c2_87220}; call(G.rim2_3790, undefined, t202730, uint32_t(4)); });
(void)({ const Value t202731 = P14_87219; ({ const Value t202732[] = {({ const Value t202733[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov2_3783, undefined, t202733, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t202731, NM(183), SITE(131065), t202732, uint32_t(4)); }); });
(void)({ const Value t202734 = P14_87219; ({ const Value t202735[] = {({ const Value t202736[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3783, undefined, t202736, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t202734, NM(181), SITE(131066), t202735, uint32_t(2)); }); });
(void)({ const Value t202737 = P14_87219; ({ const Value t202738[] = {({ const Value t202739[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3783, undefined, t202739, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t202737, NM(183), SITE(131067), t202738, uint32_t(4)); }); });
(void)({ const Value t202740 = P14_87219; ({ const Value t202741[] = {({ const Value t202742[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov2_3783, undefined, t202742, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t202740, NM(236), SITE(131068), t202741, uint32_t(4)); }); });
(void)({ const Value t202743 = P14_87219; ({ const Value t202744[] = {({ const Value t202745[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3783, undefined, t202745, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t202743, NM(181), SITE(131069), t202744, uint32_t(2)); }); });
(void)({ const Value t202746 = P14_87219; ({ const Value t202747[] = {({ const Value t202748[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3783, undefined, t202748, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.8)}; invoke(t202746, NM(183), SITE(131070), t202747, uint32_t(4)); }); });
{ double i_87222 = 0.0;
for (; (i_87222 < 6.0); (i_87222 = (i_87222 + 1.0))) {
{
double a2_87223 = (((i_87222 * M_PI) / 3.0) + 0.5);
(void)({ const Value t202750 = P14_87219; ({ const Value t202751[] = {({ const Value t202752[] = {({ const Value t202753[] = {Value((std::cos(a2_87223) * 7.3))}; call(G.R_3775, undefined, t202753, uint32_t(1)); }), ({ const Value t202754[] = {Value((0.4 + (std::sin(a2_87223) * 5.4)))}; call(G.R_3775, undefined, t202754, uint32_t(1)); }), Value(0.45)}; call(G.ov2_3783, undefined, t202752, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t202750, NM(181), SITE(131071), t202751, uint32_t(2)); }); });
}
} }
return undefined;
}
// front 122522
Value w14852(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87325 = c[0]; 
(void)({ const Value t204443 = P14_87325; ({ const Value t204444[] = {({ const Value t204445[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box6_3784, undefined, t204445, uint32_t(4)); }), TX(1424)}; invoke(t204443, NM(181), SITE(131628), t204444, uint32_t(2)); }); });
(void)({ const Value t204446 = P14_87325; ({ const Value t204447[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t204446, NM(539), SITE(131629), t204447, uint32_t(3)); }); });
Value b_87326 = ({ const Value t204448[] = {TX(10636)}; call(G.half2_3779, undefined, t204448, uint32_t(1)); });
(void)({ const Value t204449[] = {P14_87325, b_87326, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_3786, undefined, t204449, uint32_t(6)); });
(void)({ const Value t204450 = P14_87325; ({ const Value t204451[] = {({ const Value t204452[] = {TX(10637)}; call(G.half2_3779, undefined, t204452, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.25), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t204450, NM(236), SITE(131630), t204451, uint32_t(4)); }); });
(void)({ const Value t204453 = P14_87325; ({ const Value t204454[] = {({ const Value t204455[] = {TX(10638)}; call(G.arch2_3780, undefined, t204455, uint32_t(1)); }), Value(0.7), TX(1423), Value(0.55)}; invoke(t204453, NM(183), SITE(131631), t204454, uint32_t(4)); }); });
(void)({ const Value t204456[] = {P14_87325, ({ const Value t204457[] = {TX(10639)}; call(G.half2_3779, undefined, t204457, uint32_t(1)); }), ({ const Value t204458[] = {TX(10640)}; call(G.half2_3779, undefined, t204458, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane5_3788, undefined, t204456, uint32_t(5)); });
(void)({ const Value t204459 = P14_87325; ({ const Value t204460[] = {({ const Value t204461[] = {TX(10641)}; call(G.shut_3781, undefined, t204461, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t204459, NM(96), SITE(131632), t204460, uint32_t(3)); }); });
(void)({ const Value t204462 = P14_87325; ({ const Value t204463[] = {({ const Value t204464[] = {Value((-7.4)), Value(119.6), Value(14.8), Value(6.0), Value(1.6)}; call(G.box6_3784, undefined, t204464, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t204462, NM(181), SITE(131633), t204463, uint32_t(3)); }); });
(void)({ const Value t204465 = P14_87325; ({ const Value t204466[] = {({ const Value t204467[] = {TX(10642)}; call(G.shut_3781, undefined, t204467, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.8)}; invoke(t204465, NM(183), SITE(131634), t204466, uint32_t(4)); }); });
(void)({ const Value t204468 = P14_87325; ({ const Value t204469[] = {({ const Value t204470[] = {TX(10643)}; call(G.run4_3782, undefined, t204470, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t204468, NM(183), SITE(131635), t204469, uint32_t(4)); }); });
(void)({ const Value t204471 = P14_87325; ({ const Value t204472[] = {({ const Value t204473[] = {TX(10644)}; call(G.run4_3782, undefined, t204473, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t204471, NM(183), SITE(131636), t204472, uint32_t(4)); }); });
(void)({ const Value t204474 = P14_87325; ({ const Value t204475[] = {({ const Value t204476[] = {TX(10645)}; call(G.half2_3779, undefined, t204476, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.12)}), listed({Value(0.5), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t204474, NM(236), SITE(131637), t204475, uint32_t(4)); }); });
(void)({ const Value t204477 = P14_87325; ({ const Value t204478[] = {({ const Value t204479[] = {TX(10646)}; call(G.arch2_3780, undefined, t204479, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t204477, NM(183), SITE(131638), t204478, uint32_t(4)); }); });
(void)({ const Value t204480 = P14_87325; ({ const Value t204481[] = {({ const Value t204482[] = {TX(10647)}; call(G.run4_3782, undefined, t204482, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t204480, NM(1804), SITE(131639), t204481, uint32_t(4)); }); });
(void)({ const Value t204483 = P14_87325; ({ const Value t204484[] = {({ const Value t204485[] = {TX(10648)}; call(G.arch2_3780, undefined, t204485, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t204483, NM(183), SITE(131640), t204484, uint32_t(4)); }); });
(void)({ const Value t204486 = P14_87325; ({ const Value t204487[] = {({ const Value t204488[] = {TX(10649)}; call(G.shut_3781, undefined, t204488, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t204486, NM(1805), SITE(131641), t204487, uint32_t(4)); }); });
(void)({ const Value t204489 = P14_87325; ({ const Value t204490[] = {({ const Value t204491[] = {TX(10650)}; call(G.half2_3779, undefined, t204491, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.06)})})}; invoke(t204489, NM(236), SITE(131642), t204490, uint32_t(4)); }); });
(void)({ const Value t204492 = P14_87325; ({ const Value t204493[] = {({ const Value t204494[] = {TX(10650)}; call(G.half2_3779, undefined, t204494, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t204492, NM(183), SITE(131643), t204493, uint32_t(4)); }); });
(void)({ const Value t204495 = P14_87325; ({ const Value t204496[] = {({ const Value t204497[] = {TX(10651)}; call(G.half2_3779, undefined, t204497, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t204495, NM(236), SITE(131644), t204496, uint32_t(4)); }); });
(void)({ const Value t204498 = P14_87325; ({ const Value t204499[] = {({ const Value t204500[] = {TX(10652)}; call(G.half2_3779, undefined, t204500, uint32_t(1)); }), TX(1424)}; invoke(t204498, NM(181), SITE(131645), t204499, uint32_t(2)); }); });
{ double y_87328 = 50.6;
for (; (y_87328 < 64.0); (void)(y_87328 = (y_87328 + 2.3))) {
(void)({ const Value t204502 = P14_87325; ({ const Value t204503[] = {glue({TX(1643), ({ const Value t204504[] = {Value(((-45.6) + ((y_87328 - 50.0) * 0.2)))}; call(G.R_3775, undefined, t204504, uint32_t(1)); }), TX(1), ({ const Value t204505[] = {Value(y_87328)}; call(G.R_3775, undefined, t204505, uint32_t(1)); }), TX(9241), ({ const Value t204506[] = {Value((45.6 - ((y_87328 - 50.0) * 0.2)))}; call(G.R_3775, undefined, t204506, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t204502, NM(183), SITE(131646), t204503, uint32_t(4)); }); });
} }
{ double x_87329 = 5.6;
for (; (x_87329 < 44.0); (void)(x_87329 = (x_87329 + 5.6))) {
(void)({ const Value t204508 = P14_87325; ({ const Value t204509[] = {glue({TX(1643), ({ const Value t204510[] = {Value(x_87329)}; call(G.R_3775, undefined, t204510, uint32_t(1)); }), TX(10653), ({ const Value t204511[] = {Value((x_87329 * 0.97))}; call(G.R_3775, undefined, t204511, uint32_t(1)); }), TX(10654)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t204508, NM(1804), SITE(131647), t204509, uint32_t(4)); }); });
} }
(void)({ const Value t204512 = P14_87325; ({ const Value t204513[] = {({ const Value t204514[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov2_3783, undefined, t204514, uint32_t(3)); }), TX(1355), Value(0.3)}; invoke(t204512, NM(96), SITE(131648), t204513, uint32_t(3)); }); });
(void)({ const Value t204515 = P14_87325; ({ const Value t204516[] = {({ const Value t204517[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov2_3783, undefined, t204517, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t204515, NM(1804), SITE(131649), t204516, uint32_t(4)); }); });
(void)({ const Value t204518 = P14_87325; ({ const Value t204519[] = {({ const Value t204520[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3783, undefined, t204520, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t204518, NM(1805), SITE(131650), t204519, uint32_t(4)); }); });
(void)({ const Value t204521 = P14_87325; ({ const Value t204522[] = {({ const Value t204523[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3783, undefined, t204523, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t204521, NM(1804), SITE(131651), t204522, uint32_t(4)); }); });
(void)({ const Value t204524 = P14_87325; ({ const Value t204525[] = {TX(180), ({ const Value t204526[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3783, undefined, t204526, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t204524, NM(257), SITE(131652), t204525, uint32_t(3)); }); });
(void)({ const Value t204527 = P14_87325; ({ const Value t204528[] = {({ const Value t204529[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3783, undefined, t204529, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.26)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t204527, NM(1805), SITE(131653), t204528, uint32_t(4)); }); });
for (Walk t204530(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t204530.next();) { Value x_87330 = t204530.now();
(void)({ const Value t204531 = P14_87325; ({ const Value t204532[] = {glue({TX(1643), x_87330, TX(1), ({ const Value t204533[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_87330) - 60.0), 2.0)))))}; call(G.R_3775, undefined, t204533, uint32_t(1)); }), TX(9581), ({ const Value t204534[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_87330) - 60.0), 2.0)))))}; call(G.R_3775, undefined, t204534, uint32_t(1)); })}), Value(0.22), TX(2510), Value(0.4)}; invoke(t204531, NM(1804), SITE(131654), t204532, uint32_t(4)); }); });
}
(void)({ const Value t204535 = P14_87325; ({ const Value t204536[] = {({ const Value t204537[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box6_3784, undefined, t204537, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t204535, NM(96), SITE(131655), t204536, uint32_t(3)); }); });
(void)({ const Value t204538 = P14_87325; ({ const Value t204539[] = {TX(1857), ({ const Value t204540[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box6_3784, undefined, t204540, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t204538, NM(257), SITE(131656), t204539, uint32_t(3)); }); });
Value u_87327 = ({ const Value t204541[] = {TX(10633)}; call(G.half2_3779, undefined, t204541, uint32_t(1)); });
(void)({ const Value t204542 = P14_87325; ({ const Value t204543[] = {u_87327, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t204542, NM(236), SITE(131657), t204543, uint32_t(4)); }); });
(void)({ const Value t204544 = P14_87325; ({ const Value t204545[] = {u_87327, Value(0.4), TX(1424), Value(0.7)}; invoke(t204544, NM(183), SITE(131658), t204545, uint32_t(4)); }); });
(void)({ const Value t204546 = P14_87325; ({ const Value t204547[] = {({ const Value t204548[] = {TX(10634)}; call(G.arch2_3780, undefined, t204548, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t204546, NM(183), SITE(131659), t204547, uint32_t(4)); }); });
(void)({ const Value t204549 = P14_87325; ({ const Value t204550[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t204549, NM(573), SITE(131660), t204550, uint32_t(4)); }); });
(void)({ const Value t204551 = P14_87325; ({ const Value t204552[] = {({ const Value t204553[] = {TX(10655)}; call(G.run4_3782, undefined, t204553, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.65)}; invoke(t204551, NM(1804), SITE(131661), t204552, uint32_t(4)); }); });
return undefined;
}
// front 124103
Value w14916(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87677 = c[0]; 
Value D9_87678 = ({ const Value t207237[] = {G.F21_3847}; call(G.sym_3830, undefined, t207237, uint32_t(1)); });
(void)({ const Value t207238 = P14_87677; ({ const Value t207239[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t207238, NM(539), SITE(132628), t207239, uint32_t(3)); }); });
(void)({ const Value t207240 = P14_87677; ({ const Value t207241[] = {D9_87678}; invoke(t207240, NM(181), SITE(132629), t207241, uint32_t(1)); }); });
(void)({ const Value t207242[] = {P14_87677, D9_87678, Value(89.6), Value(19.0), Value(144.2)}; call(G.round11_3834, undefined, t207242, uint32_t(5)); });
Value W8_87679 = TX(11159);
(void)({ const Value t207243[] = {P14_87677, W8_87679, TX(11160), Value(95.0), Value(136.0), listed({listed({Value(36.0), Value(115.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3837, undefined, t207243, uint32_t(6)); });
(void)({ const Value t207244 = P14_87677; ({ const Value t207245[] = {({ const Value t207246[] = {Value(0.0), Value(130.0), Value(22.0), Value(6.0), Value(1.6)}; call(G.box7_3833, undefined, t207246, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207244, NM(181), SITE(132630), t207245, uint32_t(3)); }); });
(void)({ const Value t207247 = P14_87677; ({ const Value t207248[] = {TX(11161), Value(0.9), TX(1424), Value(1.0)}; invoke(t207247, NM(183), SITE(132631), t207248, uint32_t(4)); }); });
(void)({ const Value t207249 = P14_87677; ({ const Value t207250[] = {TX(11162), Value(0.9), TX(1424), Value(1.0)}; invoke(t207249, NM(183), SITE(132632), t207250, uint32_t(4)); }); });
Value N8_87680 = TX(11163);
(void)({ const Value t207251 = P14_87677; ({ const Value t207252[] = {N8_87680, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t207251, NM(236), SITE(132633), t207252, uint32_t(4)); }); });
(void)({ const Value t207253 = P14_87677; ({ const Value t207254[] = {TX(11164), Value(0.5), TX(2505), Value(0.85)}; invoke(t207253, NM(1804), SITE(132634), t207254, uint32_t(4)); }); });
(void)({ const Value t207255 = P14_87677; ({ const Value t207256[] = {TX(11165), Value(1.6), TX(1416), Value(0.28)}; invoke(t207255, NM(1804), SITE(132635), t207256, uint32_t(4)); }); });
Value G16_87681 = TX(11166);
(void)({ const Value t207257 = P14_87677; ({ const Value t207258[] = {G16_87681, TX(1424)}; invoke(t207257, NM(181), SITE(132636), t207258, uint32_t(2)); }); });
{ double x_87685 = (-36.0);
for (; (x_87685 <= 36.0); (void)(x_87685 = (x_87685 + 4.0))) {
(void)({ const Value t207260 = P14_87677; ({ const Value t207261[] = {glue({TX(1643), Value((x_87685 - 2.0)), TX(11167), Value((x_87685 - 2.0)), TX(11168)}), Value(0.35), TX(2532), Value(0.5)}; invoke(t207260, NM(183), SITE(132637), t207261, uint32_t(4)); }); });
} }
(void)({ const Value t207262 = P14_87677; ({ const Value t207263[] = {TX(11169), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t207262, NM(183), SITE(132638), t207263, uint32_t(4)); }); });
(void)({ const Value t207264 = P14_87677; ({ const Value t207265[] = {G16_87681, Value(0.5), TX(2505), Value(0.8)}; invoke(t207264, NM(183), SITE(132639), t207265, uint32_t(4)); }); });
(void)({ const Value t207266 = P14_87677; ({ const Value t207267[] = {({ const Value t207268[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_3832, undefined, t207268, uint32_t(3)); }), TX(1424)}; invoke(t207266, NM(181), SITE(132640), t207267, uint32_t(2)); }); });
(void)({ const Value t207269 = P14_87677; ({ const Value t207270[] = {({ const Value t207271[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_3832, undefined, t207271, uint32_t(3)); }), TX(2532), Value(0.9)}; invoke(t207269, NM(181), SITE(132641), t207270, uint32_t(3)); }); });
(void)({ const Value t207272 = P14_87677; ({ const Value t207273[] = {({ const Value t207274[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_3832, undefined, t207274, uint32_t(3)); }), TX(1424), Value(0.7)}; invoke(t207272, NM(181), SITE(132642), t207273, uint32_t(3)); }); });
(void)({ const Value t207275 = P14_87677; ({ const Value t207276[] = {({ const Value t207277[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_3832, undefined, t207277, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.9)}; invoke(t207275, NM(183), SITE(132643), t207276, uint32_t(4)); }); });
Value L3_87682 = TX(11170);
(void)({ const Value t207278 = P14_87677; ({ const Value t207279[] = {L3_87682, TX(1424)}; invoke(t207278, NM(96), SITE(132644), t207279, uint32_t(2)); }); });
(void)({ const Value t207280 = P14_87677; ({ const Value t207281[] = {TX(11171), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t207280, NM(96), SITE(132645), t207281, uint32_t(2)); }); });
(void)({ const Value t207282 = P14_87677; ({ const Value t207283[] = {TX(1857), TX(11172), TX(1426)}; invoke(t207282, NM(257), SITE(132646), t207283, uint32_t(3)); }); });
(void)({ const Value t207284 = P14_87677; ({ const Value t207285[] = {({ const Value t207286[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_3832, undefined, t207286, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t207284, NM(96), SITE(132647), t207285, uint32_t(2)); }); });
(void)({ const Value t207287 = P14_87677; ({ const Value t207288[] = {TX(180), ({ const Value t207289[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_3832, undefined, t207289, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t207287, NM(257), SITE(132648), t207288, uint32_t(3)); }); });
(void)({ const Value t207290 = P14_87677; ({ const Value t207291[] = {({ const Value t207292[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_3832, undefined, t207292, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t207290, NM(96), SITE(132649), t207291, uint32_t(2)); }); });
(void)({ const Value t207293 = P14_87677; ({ const Value t207294[] = {({ const Value t207295[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_3832, undefined, t207295, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t207293, NM(96), SITE(132650), t207294, uint32_t(2)); }); });
(void)({ const Value t207296 = P14_87677; ({ const Value t207297[] = {TX(8815), TX(11173), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t207296, NM(257), SITE(132651), t207297, uint32_t(3)); }); });
(void)({ const Value t207298 = P14_87677; ({ const Value t207299[] = {TX(11174), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t207298, NM(96), SITE(132652), t207299, uint32_t(2)); }); });
(void)({ const Value t207300 = P14_87677; ({ const Value t207301[] = {TX(11175), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t207300, NM(1804), SITE(132653), t207301, uint32_t(4)); }); });
(void)({ const Value t207302 = P14_87677; ({ const Value t207303[] = {L3_87682, Value(0.5), TX(2505), Value(0.8)}; invoke(t207302, NM(1804), SITE(132654), t207303, uint32_t(4)); }); });
Value M7_87683 = TX(11176);
(void)({ const Value t207304 = P14_87677; ({ const Value t207305[] = {M7_87683, TX(1424)}; invoke(t207304, NM(181), SITE(132655), t207305, uint32_t(2)); }); });
{ double r_87686 = 0.0;
for (; (r_87686 < 4.0); (r_87686 = (r_87686 + 1.0))) {
{ double x_87687 = ((-36.0) + (Jmod(r_87686, 2.0) * 2.0));
for (; (x_87687 <= 36.0); (void)(x_87687 = (x_87687 + 4.0))) {
if (({ double t207308 = std::fabs(x_87687); (t207308 < (34.0 + (r_87686 * 1.6))); })) {
(void)({ const Value t207309 = P14_87677; ({ const Value t207310[] = {glue({TX(1643), Value((x_87687 - 1.6)), TX(1), Value((30.4 + (r_87686 * 3.0))), TX(11177)}), Value(0.35), TX(2532), Value(0.5)}; invoke(t207309, NM(183), SITE(132656), t207310, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t207311 = P14_87677; ({ const Value t207312[] = {M7_87683, Value(0.5), TX(2505), Value(0.7)}; invoke(t207311, NM(183), SITE(132657), t207312, uint32_t(4)); }); });
Value F6_87684 = TX(11178);
(void)({ const Value t207313 = P14_87677; ({ const Value t207314[] = {F6_87684, TX(1424)}; invoke(t207313, NM(96), SITE(132658), t207314, uint32_t(2)); }); });
for (Walk t207315(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t207315.next();) { const Value t207316 = listOf(t207315.now()); Value y_87688 = element(t207316, 0.0); Value x_87689 = element(t207316, 1.0); Value q2_87690 = element(t207316, 2.0);
{
(void)({ const Value t207317 = P14_87677; ({ const Value t207318[] = {glue({TX(1643), q2_87690, TX(1), add(y_87688, Value(0.6)), TX(11179), add(y_87688, Value(0.4)), TX(11180), Value((num(y_87688) - 0.4)), TX(197), x_87689, TX(1), Value((num(y_87688) - 1.6)), TX(11181), Value((num(y_87688) - 1.6)), TX(11182), Value((num(y_87688) - 1.8)), TX(197), Value((num(q2_87690) - 0.5)), TX(1), Value((num(y_87688) - 1.4)), TX(2503)}), TX(2510)}; invoke(t207317, NM(96), SITE(132659), t207318, uint32_t(2)); }); });
(void)({ const Value t207319 = P14_87677; ({ const Value t207320[] = {glue({TX(1643), Value((num(q2_87690) - 0.2)), TX(1), add(y_87688, Value(0.5)), TX(11179), add(y_87688, Value(0.3)), TX(11180), Value((num(y_87688) - 0.5)), TX(197), x_87689, TX(1), Value((num(y_87688) - 1.6))}), Value(0.5), TX(2532), Value(0.8)}; invoke(t207319, NM(1804), SITE(132660), t207320, uint32_t(4)); }); });
}
}
(void)({ const Value t207321 = P14_87677; ({ const Value t207322[] = {F6_87684, Value(0.45), TX(2505), Value(0.6)}; invoke(t207321, NM(1804), SITE(132661), t207322, uint32_t(4)); }); });
(void)({ const Value t207323 = P14_87677; ({ const Value t207324[] = {TX(11183), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t207323, NM(236), SITE(132662), t207324, uint32_t(4)); }); });
(void)({ const Value t207325 = P14_87677; ({ const Value t207326[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t207325, NM(573), SITE(132663), t207326, uint32_t(4)); }); });
(void)({ const Value t207327 = P14_87677; ({ const Value t207328[] = {TX(11184), TX(1424)}; invoke(t207327, NM(181), SITE(132664), t207328, uint32_t(2)); }); });
(void)({ const Value t207329 = P14_87677; ({ const Value t207330[] = {TX(11185), Value(0.4), TX(2505), Value(0.5)}; invoke(t207329, NM(1804), SITE(132665), t207330, uint32_t(4)); }); });
(void)({ const Value t207331 = P14_87677; ({ const Value t207332[] = {TX(11186), Value(0.4), TX(2505), Value(0.35)}; invoke(t207331, NM(1804), SITE(132666), t207332, uint32_t(4)); }); });
return undefined;
}
// function 125056
Value w14959(const Call& c) { (void)c;     const Value t208893 = listOf(c[0]); Value x_87922 = element(t208893, 0.0); Value y_87923 = element(t208893, 1.0); 
return listed({x_87922, y_87923});
}
// bonnet 128960
Value w15116(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88933 = c[0]; 
(void)({ const Value t215749[] = {P14_88933, get(get(P14_88933, NM(112), SITE(135921)), NM(1056), SITE(135922)), Value(function(w15117, "", 0, {P14_88933}, 2))}; call(G.dress6_3789, undefined, t215749, uint32_t(3)); });
return undefined;
}
// function 129783
Value w15149(const Call& c) { (void)c;   const Value h4_89132 = c.fn->held_()[0];  Value n3_89133 = c[0]; 
return ({ const Value t217408[] = {({ const Value t217409 = h4_89132; ({ const Value t217410[] = {n3_89133, add(n3_89133, Value(2.0))}; invoke(t217409, NM(211), SITE(136477), t217410, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(136476)), undefined, t217408, uint32_t(2)); });
}
// front 130048
Value w15158(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89190 = c[0]; 
(void)({ const Value t217891 = P14_89190; ({ const Value t217892[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t217891, NM(539), SITE(136661), t217892, uint32_t(3)); }); });
if (!truthy(get(get(P14_89190, NM(112), SITE(136662)), NM(978), SITE(136663)))) {
{
Value W8_89199 = TX(13257);
(void)({ const Value t217893 = P14_89190; ({ const Value t217894[] = {W8_89199, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t217893, NM(181), SITE(136664), t217894, uint32_t(2)); }); });
(void)({ const Value t217895 = P14_89190; ({ const Value t217896[] = {W8_89199, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t217895, NM(236), SITE(136665), t217896, uint32_t(4)); }); });
(void)({ const Value t217897 = P14_89190; ({ const Value t217898[] = {TX(13256), TX(1446)}; invoke(t217897, NM(96), SITE(136666), t217898, uint32_t(2)); }); });
}
}
Value H6_89191 = ({ const Value t217899[] = {TX(13258)}; call(G.half2_3779, undefined, t217899, uint32_t(1)); });
(void)({ const Value t217900 = P14_89190; ({ const Value t217901[] = {H6_89191, TX(1446)}; invoke(t217900, NM(181), SITE(136667), t217901, uint32_t(2)); }); });
(void)({ const Value t217902 = P14_89190; ({ const Value t217903[] = {H6_89191, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.6), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t217902, NM(236), SITE(136668), t217903, uint32_t(4)); }); });
Value B12_89192 = ({ const Value t217904[] = {TX(13259)}; call(G.half2_3779, undefined, t217904, uint32_t(1)); });
(void)({ const Value t217905 = P14_89190; ({ const Value t217906[] = {B12_89192, TX(1446)}; invoke(t217905, NM(181), SITE(136669), t217906, uint32_t(2)); }); });
(void)({ const Value t217907 = P14_89190; ({ const Value t217908[] = {B12_89192, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.14), TX(1424), Value(0.08)}), listed({Value(0.3), TX(1575), Value(0.1)}), listed({Value(0.46), TX(1575), Value(0.02)}), listed({Value(0.6), TX(1575), Value(0.2)}), listed({Value(0.64), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1424), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.36)})})}; invoke(t217907, NM(236), SITE(136670), t217908, uint32_t(4)); }); });
(void)({ const Value t217909 = P14_89190; ({ const Value t217910[] = {B12_89192, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.32)}), listed({Value(0.06), TX(1424), Value(0.06)}), listed({Value(0.16), TX(1575), Value(0.16)}), listed({Value(0.27), TX(1424), Value(0.1)}), listed({Value(0.5), TX(1575), Value(0.06)}), listed({Value(0.73), TX(1424), Value(0.1)}), listed({Value(0.84), TX(1575), Value(0.16)}), listed({Value(0.94), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.32)})})}; invoke(t217909, NM(1803), SITE(136671), t217910, uint32_t(4)); }); });
for (Walk t217911(listed({Value(1.0), Value((-1.0))})); t217911.next();) { Value s2_89200 = t217911.now();
(void)({ const Value t217912 = P14_89190; ({ const Value t217913[] = {({ const Value t217914[] = {glue({Value((num(s2_89200) * 58.0)), TX(13260), Value((num(s2_89200) * 64.0)), TX(13261), Value((num(s2_89200) * 58.0)), TX(13262), Value((num(s2_89200) * 50.0)), TX(13263), Value((num(s2_89200) * 43.0)), TX(13263), Value((num(s2_89200) * 48.0)), TX(13194)})}; call(G.shut_3781, undefined, t217914, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.02)}), listed({Value(0.6), TX(1424), Value(0.13)}), listed({Value(1.0), TX(1424), Value(0.24)})})}; invoke(t217912, NM(236), SITE(136672), t217913, uint32_t(4)); }); });
}
(void)({ const Value t217915 = P14_89190; ({ const Value t217916[] = {({ const Value t217917[] = {TX(13264)}; call(G.run4_3782, undefined, t217917, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.45)}; invoke(t217915, NM(183), SITE(136673), t217916, uint32_t(4)); }); });
Value n3_89193 = ({ const Value t217918[] = {TX(13265)}; call(G.shut_3781, undefined, t217918, uint32_t(1)); });
(void)({ const Value t217919 = P14_89190; ({ const Value t217920[] = {n3_89193, TX(1416)}; invoke(t217919, NM(181), SITE(136674), t217920, uint32_t(2)); }); });
(void)({ const Value t217921 = P14_89190; ({ const Value t217922[] = {n3_89193, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(1575), Value(0.25)}), listed({Value(0.4), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.85)})})}; invoke(t217921, NM(236), SITE(136675), t217922, uint32_t(4)); }); });
Value F6_89194 = ({ const Value t217923[] = {TX(13266)}; call(G.half2_3779, undefined, t217923, uint32_t(1)); }); Value g_89195 = ({ const Value t217924[] = {TX(13267)}; call(G.half2_3779, undefined, t217924, uint32_t(1)); });
(void)({ const Value t217925[] = {P14_89190, F6_89194, g_89195, Value(66.0), Value(96.0)}; call(G.pane5_3788, undefined, t217925, uint32_t(5)); });
(void)({ const Value t217926 = P14_89190; ({ const Value t217927[] = {({ const Value t217928[] = {TX(13268)}; call(G.shut_3781, undefined, t217928, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.13)})})}; invoke(t217926, NM(236), SITE(136676), t217927, uint32_t(4)); }); });
(void)({ const Value t217929 = P14_89190; ({ const Value t217930[] = {({ const Value t217931[] = {TX(13269)}; call(G.run4_3782, undefined, t217931, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t217929, NM(183), SITE(136677), t217930, uint32_t(4)); }); });
(void)({ const Value t217932 = P14_89190; ({ const Value t217933[] = {({ const Value t217934[] = {TX(13270)}; call(G.run4_3782, undefined, t217934, uint32_t(1)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t217932, NM(183), SITE(136678), t217933, uint32_t(4)); }); });
{ double i_89201 = 0.0;
for (; (i_89201 < 5.0); (i_89201 = (i_89201 + 1.0))) {
{
double y_89202 = (57.6 + (i_89201 * 1.75)); double a2_89203 = (66.0 + (i_89201 * 0.6)); double b_89204 = (92.0 - (i_89201 * 1.7));
(void)({ const Value t217936 = P14_89190; ({ const Value t217937[] = {glue({TX(1643), Value(a2_89203), TX(1), Value(y_89202), TX(2502), Value(b_89204), TX(1), Value((y_89202 - 0.5))}), Value(0.8), TX(1424), Value(0.62)}; invoke(t217936, NM(1804), SITE(136679), t217937, uint32_t(4)); }); });
(void)({ const Value t217938 = P14_89190; ({ const Value t217939[] = {glue({TX(1643), Value(a2_89203), TX(1), Value((y_89202 + 0.55)), TX(2502), Value(b_89204), TX(1), Value((y_89202 + 0.05))}), Value(0.3), TX(1575), Value(0.45)}; invoke(t217938, NM(1804), SITE(136680), t217939, uint32_t(4)); }); });
}
} }
Value L3_89196 = ({ const Value t217940[] = {TX(13271)}; call(G.shut_3781, undefined, t217940, uint32_t(1)); });
(void)({ const Value t217941 = P14_89190; ({ const Value t217942[] = {L3_89196, TX(1446)}; invoke(t217941, NM(96), SITE(136681), t217942, uint32_t(2)); }); });
(void)({ const Value t217943 = P14_89190; ({ const Value t217944[] = {L3_89196, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(1424), Value(0.12)}), listed({Value(0.5), TX(1424), Value(0.34)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t217943, NM(1805), SITE(136682), t217944, uint32_t(4)); }); });
(void)({ const Value t217945 = P14_89190; ({ const Value t217946[] = {({ const Value t217947[] = {TX(13272)}; call(G.shut_3781, undefined, t217947, uint32_t(1)); }), TX(1424), Value(0.16)}; invoke(t217945, NM(96), SITE(136683), t217946, uint32_t(3)); }); });
for (Walk t217948(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t217948.next();) { const Value t217949 = listOf(t217948.now()); Value r_89205 = element(t217949, 0.0); Value c2_89206 = element(t217949, 1.0);
(void)({ const Value t217950 = P14_89190; ({ const Value t217951[] = {({ const Value t217952[] = {Value(86.0), Value(43.0), r_89205}; call(G.ov2_3783, undefined, t217952, uint32_t(3)); }), c2_89206}; invoke(t217950, NM(96), SITE(136684), t217951, uint32_t(2)); }); });
}
(void)({ const Value t217953 = P14_89190; ({ const Value t217954[] = {TX(180), ({ const Value t217955[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3783, undefined, t217955, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t217953, NM(257), SITE(136685), t217954, uint32_t(3)); }); });
(void)({ const Value t217956 = P14_89190; ({ const Value t217957[] = {({ const Value t217958[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3783, undefined, t217958, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t217956, NM(1805), SITE(136686), t217957, uint32_t(4)); }); });
(void)({ const Value t217959 = P14_89190; ({ const Value t217960[] = {TX(13273), Value(0.25), TX(2532), Value(0.5)}; invoke(t217959, NM(1804), SITE(136687), t217960, uint32_t(4)); }); });
(void)({ const Value t217961 = P14_89190; ({ const Value t217962[] = {TX(1857), ({ const Value t217963[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov2_3783, undefined, t217963, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t217961, NM(257), SITE(136688), t217962, uint32_t(3)); }); });
(void)({ const Value t217964 = P14_89190; ({ const Value t217965[] = {({ const Value t217966[] = {TX(13274)}; call(G.shut_3781, undefined, t217966, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217964, NM(1805), SITE(136689), t217965, uint32_t(4)); }); });
(void)({ const Value t217967 = P14_89190; ({ const Value t217968[] = {({ const Value t217969[] = {TX(13275)}; call(G.shut_3781, undefined, t217969, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(1575), Value(0.16)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t217967, NM(1805), SITE(136690), t217968, uint32_t(4)); }); });
(void)({ const Value t217970 = P14_89190; ({ const Value t217971[] = {L3_89196, Value(0.5), TX(1424), Value(0.7)}; invoke(t217970, NM(1804), SITE(136691), t217971, uint32_t(4)); }); });
for (Walk t217972(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t217972.next();) { const Value t217973 = listOf(t217972.now()); Value x_89207 = element(t217973, 0.0); Value y_89208 = element(t217973, 1.0);
(void)({ const Value t217974 = P14_89190; ({ const Value t217975[] = {({ const Value t217976[] = {x_89207, y_89208, Value(0.5)}; call(G.ov2_3783, undefined, t217976, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t217974, NM(96), SITE(136692), t217975, uint32_t(3)); }); });
}
Value M7_89197 = ({ const Value t217977[] = {TX(13276)}; call(G.half2_3779, undefined, t217977, uint32_t(1)); });
(void)({ const Value t217978 = P14_89190; ({ const Value t217979[] = {M7_89197, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t217978, NM(181), SITE(136693), t217979, uint32_t(2)); }); });
(void)({ const Value t217980 = P14_89190; ({ const Value t217981[] = {M7_89197, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t217980, NM(236), SITE(136694), t217981, uint32_t(4)); }); });
(void)({ const Value t217982 = P14_89190; ({ const Value t217983[] = {TX(13277), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t217982, NM(1804), SITE(136695), t217983, uint32_t(4)); }); });
(void)({ const Value t217984 = P14_89190; ({ const Value t217985[] = {({ const Value t217986[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box6_3784, undefined, t217986, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t217984, NM(181), SITE(136696), t217985, uint32_t(2)); }); });
(void)({ const Value t217987 = P14_89190; ({ const Value t217988[] = {({ const Value t217989[] = {TX(13278)}; call(G.half2_3779, undefined, t217989, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t217987, NM(183), SITE(136697), t217988, uint32_t(4)); }); });
Value S37_89198 = ({ const Value t217990[] = {TX(13279)}; call(G.half2_3779, undefined, t217990, uint32_t(1)); });
(void)({ const Value t217991 = P14_89190; ({ const Value t217992[] = {S37_89198, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t217991, NM(181), SITE(136698), t217992, uint32_t(2)); }); });
(void)({ const Value t217993 = P14_89190; ({ const Value t217994[] = {S37_89198, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217993, NM(236), SITE(136699), t217994, uint32_t(4)); }); });
return undefined;
}
// draw 130833
Value w15233(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89645 = c[0]; Value L3_89646 = c[1]; Value X_89647 = c[2]; 
const Value t219274 = listOf(({ const Value t219273[] = {P14_89645, L3_89646, X_89647, made(SHAPE(2086), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_3953, undefined, t219273, uint32_t(4)); })); Value x_89648 = element(t219274, 0.0); Value y_89649 = element(t219274, 1.0);
(void)({ const Value t219275[] = {P14_89645, ({ const Value t219276[] = {Value((num(x_89648) * 0.52)), Value(0.0), Value((num(x_89648) * 0.42)), Value((num(y_89649) - 3.0)), Value(4.0)}; call(G.between4_3964, undefined, t219276, uint32_t(5)); }), Value(0.0), y_89649, Value(0.1)}; call(G.raise_3956, undefined, t219275, uint32_t(5)); });
(void)({ const Value t219277[] = {P14_89645, ({ const Value t219278[] = {Value((num(x_89648) * 0.52)), Value(0.0), Value((num(x_89648) * 0.42)), Value((num(y_89649) - 3.0)), Value(4.0)}; call(G.two5_3962, undefined, t219278, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3955, undefined, t219277, uint32_t(4)); });
Value q2_89650 = ({ const Value t219279[] = {Value((num(L3_89646) - 40.0))}; call(X_89647, undefined, t219279, uint32_t(1)); });
(void)({ const Value t219280[] = {P14_89645, Value((num(({ const Value t219281[] = {Value(4.0)}; call(X_89647, undefined, t219281, uint32_t(1)); })) * 0.84)), Value((num(q2_89650) * 0.78)), Value(0.0), add(L3_89646, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t219280, uint32_t(8)); });
(void)({ const Value t219282[] = {P14_89645, Value((num(q2_89650) * 0.5)), Value((num(q2_89650) * 0.84)), Value((num(L3_89646) - 56.0)), Value((num(L3_89646) - 28.0))}; call(G.lid4_3960, undefined, t219282, uint32_t(5)); });
return undefined;
}
// cross4 131003
Value w15255(const Call& c) { (void)c;     Value a2_89742 = c[0]; Value b_89743 = c[1]; 
return listed({Value(({ double t219468 = ({ Value t219466 = element(a2_89742, 1.0); (num(t219466) * num(element(b_89743, 2.0))); }); (t219468 - ({ Value t219467 = element(a2_89742, 2.0); (num(t219467) * num(element(b_89743, 1.0))); })); })), Value(({ double t219471 = ({ Value t219469 = element(a2_89742, 2.0); (num(t219469) * num(element(b_89743, 0.0))); }); (t219471 - ({ Value t219470 = element(a2_89742, 0.0); (num(t219470) * num(element(b_89743, 2.0))); })); })), Value(({ double t219474 = ({ Value t219472 = element(a2_89742, 0.0); (num(t219472) * num(element(b_89743, 1.0))); }); (t219474 - ({ Value t219473 = element(a2_89742, 1.0); (num(t219473) * num(element(b_89743, 0.0))); })); }))});
}
// function 131062
Value w15274(const Call& c) { (void)c;     Value v_89804 = c[0]; 
return Value((-num(v_89804)));
}
// function 131849
Value w15369(const Call& c) { (void)c;   const double way3_90150 = num(c.fn->held_()[0]); const Value chute2_90146 = c.fn->held_()[1]; const double v0_90149 = num(c.fn->held_()[2]);  Value v_90151 = c[0]; 
return Value(({ double t220433 = (less(v_90151, Value(30.0), 0) ? ((num(v_90151) * num(v_90151)) / 24.0) : 0.0); Jmax(t220433, (way3_90150 * (truthy(({ const Value t220432 = chute2_90146; !truthy(t220432) ? t220432 : Value(less(v_90151, Value(v0_90149), 0)); })) ? (num(v_90151) / v0_90149) : (((num(v_90151) * num(v_90151)) / v0_90149) / v0_90149)))); }));
}
// stopsItself 131852
Value w15371(const Call& c) { (void)c;     Value v_90155 = c[0]; Value left_90156 = c[1]; Value since2_90157 = c[2]; Value foot8_90158 = c[3]; Value way3_90159 = c[4]; 
return Value(((less(v_90155, Value(0.1), 3) && (less(left_90156, Value((({ double t220436 = (num(({ const Value t220435[] = {v_90155}; call(way3_90159, undefined, t220435, uint32_t(1)); })) * 1.08); (t220436 + (0.3 * num(v_90155))); }) + 4.0)), 0) || (less(since2_90157, Value(1.0), 1) && less(foot8_90158, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// toSim 131853
Value w15372(const Call& c) { Globals& G = *now_; (void)c;     Value r_90160 = c[0]; 
return ({ const Value t220439 = ({ const Value t220437 = G.RULES_4003; ({ const Value t220438[] = {Value(function(w15373, "", 1, {}, 2))}; invoke(t220437, NM(52), SITE(137916), t220438, uint32_t(1)); }); }); ({ const Value t220440[] = {Value(function(w15374, "", 1, {r_90160}, 2))}; invoke(t220439, NM(16), SITE(137917), t220440, uint32_t(1)); }); });
}
// function 133917
Value w15548(const Call& c) { Globals& G = *now_; (void)c;     Value o_91321 = c[0]; 
return ({ const Value t223236[] = {o_91321, Value(0.84)}; call(G.put4_4106, undefined, t223236, uint32_t(2)); });
}
// function 134250
Value w15583(const Call& c) { (void)c;   const Value s2_91459 = c.fn->held_()[0]; const Value back5_91471 = c.fn->held_()[1];  Value q2_91551 = c[0]; 
return ({ const Value t224204 = get(q2_91551, NM(219), SITE(141193)); !truthy(t224204) ? t224204 : Value(({ Value t224203 = add(get(q2_91551, NM(77), SITE(141194)), Value(200.0)); less(t224203, Value(((num(s2_91459) - num(back5_91471)) - 4.0)), 1); })); });
}
// lamps_ 134733
Value w15632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91802 = c[0]; Value s2_91803 = c[1]; Value st4_91804 = c[2]; Value dt_91805 = c[3]; const Value t224791 = c[4]; needObject(t224791); Value me_91806 = get(t224791, NM(846), SITE(141729)); Value side7_91807 = get(t224791, NM(84), SITE(141730)); Value gr_91808 = get(t224791, NM(3328), SITE(141731)); 
Value e_91809 = get(self, NM(805), SITE(141732)); Value own8_91810 = get(get(self, NM(979), SITE(141733)), NM(846), SITE(141734)); Value all6_91811 = get(get(self, NM(979), SITE(141735)), NM(183), SITE(141736));
const Value t224799 = listOf((truthy(own8_91810) ? f15636(own8_91810, e_91809) : listed({listed({Value(({ Value t224794 = ({ Value t224793 = ({ Value t224792 = get(me_91806, NM(7), SITE(141737)); add(t224792, Value((std::sin(num(get(me_91806, NM(95), SITE(141738)))) * 2.1))); }); add(t224793, Value((std::cos(num(get(me_91806, NM(95), SITE(141739)))) * num(side7_91807)))); }); (num(t224794) - num(element(e_91809, 0.0))); })), Value(({ Value t224795 = add(get(me_91806, NM(8), SITE(141740)), Value(0.66)); (num(t224795) - num(element(e_91809, 1.0))); })), Value(({ double t224798 = ({ double t224797 = ({ Value t224796 = get(me_91806, NM(108), SITE(141741)); (num(t224796) - (std::cos(num(get(me_91806, NM(95), SITE(141742)))) * 2.1)); }); (t224797 + (std::sin(num(get(me_91806, NM(95), SITE(141743)))) * num(side7_91807))); }); (t224798 - num(element(e_91809, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_91806, NM(95), SITE(141744))))), gr_91808, Value((-std::cos(num(get(me_91806, NM(95), SITE(141745))))))})}))); Value at14_91814 = element(t224799, 0.0); Value to_91815 = element(t224799, 1.0); Value out10_91816 = made(SHAPE(2174), {({ const Value t224800 = at14_91814; ({ const Value t224801[] = {Value(0.0), Value(3.0)}; invoke(t224800, NM(211), SITE(141746), t224801, uint32_t(2)); }); }), to_91815, listed({get(K_91802, NM(1314), SITE(141747)), Value(({ Value t224804 = get(K_91802, NM(1373), SITE(141748)); Jmax(num(t224804), num(({ const Value t224802 = self; ({ const Value t224803[] = {K_91802, st4_91804, dt_91805, all6_91811}; invoke(t224802, NM(1779), SITE(141749), t224803, uint32_t(4)); }); }))); })), Value(({ double t224811 = (0.9 * num(get(K_91802, NM(1331), SITE(141750)))); (t224811 * ({ double t224810 = (truthy(({ Value t224806; t224806 = ({ const Value t224807 = get(get(self, NM(4), SITE(141751)), NM(1745), SITE(141752)); if (t224807.none()) goto L224805; get(t224807, NM(66), SITE(141753)); }); L224805: t224806; })) ? 0.5 : 1.0); Jmin(t224810, (1.0 - (0.5 * num(({ const Value t224808[] = {({ const Value t224809 = get(get(K_91802, NM(120), SITE(141754)), NM(847), SITE(141755)); truthy(t224809) ? t224809 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_223, undefined, t224808, uint32_t(3)); }))))); })); })), element(at14_91814, 3.0)}), Value(0.0), ({ const Value t224813 = self; Value t224812 = get(t224813, NM(3373), SITE(141756)); if (!truthy(t224812)) { t224812 = ({ const Value t224814[] = {Value(16.0)}; construct(global(NM(510), SITE(141758)), t224814, uint32_t(1)); }); set(t224813, NM(3373), t224812, SITE(141757)); } t224812; }), ({ const Value t224816 = self; Value t224815 = get(t224816, NM(2377), SITE(141759)); if (!truthy(t224815)) { t224815 = ({ const Value t224817[] = {Value(16.0)}; construct(global(NM(510), SITE(141761)), t224817, uint32_t(1)); }); set(t224816, NM(2377), t224815, SITE(141760)); } t224815; })});
Value near13_91817 = Value(array());
for (Walk t224818(all6_91811); t224818.next();) { Value q2_91828 = t224818.now();
if (truthy(({ const Value t224821 = ({ const Value t224820 = ({ const bool t224819 = equal(get(q2_91828, NM(115), SITE(141762)), Value(0.0)); !t224819 ? Value(t224819) : get(q2_91828, NM(112), SITE(141763)); }); !truthy(t224820) ? t224820 : Value(less(get(q2_91828, NM(217), SITE(141764)), Value(260.0), 0)); }); !truthy(t224821) ? t224821 : get(get(self, NM(979), SITE(141765)), NM(247), SITE(141766)); }))) {
{
Value lit6_91829 = ({ const Value t224822 = get(self, NM(979), SITE(141767)); ({ const Value t224823[] = {get(q2_91828, NM(112), SITE(141768)), self, K_91802, get(K_91802, NM(171), SITE(141769))}; invoke(t224822, NM(247), SITE(141770), t224823, uint32_t(4)); }); });
if ((less(lit6_91829, Value(0.05), 1) || less(get(get(q2_91828, NM(112), SITE(141771)), NM(3374), SITE(141772)), Value(0.02), 1))) {
(void)({ const Value t224824 = near13_91817; ({ const Value t224825[] = {listed({Value(({ double t224826 = std::fabs((num(get(q2_91828, NM(217), SITE(141773))) - 12.0)); (t224826 + (less(get(get(q2_91828, NM(112), SITE(141774)), NM(114), SITE(141775)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_91828, lit6_91829})}; invoke(t224824, NM(2), SITE(141776), t224825, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t224827 = near13_91817; ({ const Value t224828[] = {Value(function(w15637, "", 2, {}, 2))}; invoke(t224827, NM(67), SITE(141777), t224828, uint32_t(1)); }); });
double n3_91818 = 0.0;
double go4_91819 = Jmin(1.0, (num(dt_91805) * 4.0));
(void)({ const Value t224829 = near13_91817; ({ const Value t224830[] = {Value(function(w15638, "", 2, {st4_91804, Value(go4_91819)}, 2))}; invoke(t224829, NM(21), SITE(141778), t224830, uint32_t(1)); }); });
(void)({ const Value t224831 = near13_91817; ({ const Value t224832[] = {Value(function(w15639, "", 2, {}, 2))}; invoke(t224831, NM(67), SITE(141779), t224832, uint32_t(1)); }); });
for (Walk t224833(({ const Value t224835 = near13_91817; ({ const Value t224836[] = {Value(0.0), Value(4.0)}; invoke(t224835, NM(211), SITE(141780), t224836, uint32_t(2)); }); })); t224833.next();) { const Value t224834 = listOf(t224833.now()); Value q2_91837 = element(t224834, 1.0);
{
if (less(get(get(q2_91837, NM(112), SITE(141781)), NM(3374), SITE(141782)), Value(0.02), 0)) {
continue;
}
const Value t224837 = listOf(f15636(q2_91837, e_91809)); Value a2_91838 = element(t224837, 0.0); Value t_91839 = element(t224837, 1.0);
(void)({ const Value t224838 = element(out10_91816, TX(13453)); ({ const Value t224839[] = {a2_91838, Value((n3_91818 * 4.0))}; invoke(t224838, NM(179), SITE(141783), t224839, uint32_t(2)); }); });
(void)({ const Value t224840 = element(out10_91816, TX(13454)); ({ const Value t224841[] = {({ Arr* t224842 = array(2); spread(t224842, t_91839); t224842->push(get(get(q2_91837, NM(112), SITE(141784)), NM(3374), SITE(141785))); Value{t224842}; }), Value((n3_91818 * 4.0))}; invoke(t224840, NM(179), SITE(141786), t224841, uint32_t(2)); }); });
(n3_91818 = (n3_91818 + 1.0));
}
}
(void)({ const double t224843 = n3_91818; set(out10_91816, NM(3370), Value(t224843), SITE(141787)); t224843; });
return out10_91816;
}
// shine_ 134766
Value w15640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_91840 = c[0]; Value po_91841 = c[1]; Value pc_91842 = c[2]; Value L3_91843 = c[3]; Value cheap_91844 = c[4]; Value own8_91845 = c[5]; 
Value night11_91846 = ({ const Value t224879[] = {get(L3_91843, NM(203), SITE(141832)), Value(0.25), Value(0.7)}; call(G.ease_223, undefined, t224879, uint32_t(3)); });
if (truthy(({ const bool t224880 = less(night11_91846, Value(0.02), 0); t224880 ? Value(t224880) : get(self, NM(3344), SITE(141833)); }))) {
{
if (truthy(({ const Value t224884 = cheap_91844; truthy(t224884) ? t224884 : Value(!truthy(({ Value t224882; t224882 = ({ const Value t224883 = get(self, NM(461), SITE(141834)); if (t224883.none()) goto L224881; lengthOf(t224883, SITE(141835)); }); L224881: t224882; }))); }))) {
return undefined;
}
}
}
Value n3_91847 = Value(array());
double sum5_91848 = 0.0;
Value c2_91849 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky2_91850 = (num(night11_91846) * (truthy(get(self, NM(3344), SITE(141836))) ? 0.0 : (truthy(own8_91845) ? 0.2 : 0.12)));
if (truthy(({ const Value t224888 = ({ Value t224886; t224886 = ({ const Value t224887 = get(self, NM(461), SITE(141837)); if (t224887.none()) goto L224885; lengthOf(t224887, SITE(141838)); }); L224885: t224886; }); !truthy(t224888) ? t224888 : Value(!truthy(cheap_91844)); }))) {
for (Walk t224889(get(self, NM(461), SITE(141839))); t224889.next();) { Value l_91855 = t224889.now();
{
double d_91856 = ({ double t224892 = ({ Value t224890 = element(l_91855, 0.0); (num(t224890) - num(element(at14_91840, 0.0))); }); Jhypot(t224892, ({ Value t224891 = element(l_91855, 2.0); (num(t224891) - num(element(at14_91840, 2.0))); })); }); double w_91857 = ({ Value t224894 = element(l_91855, 3.0); (num(t224894) * (1.0 - num(({ const Value t224893[] = {Value(d_91856), Value(18.0), Value(52.0)}; call(G.ease_223, undefined, t224893, uint32_t(3)); })))); });
if ((w_91857 > 0.002)) {
(void)({ const Value t224895 = n3_91847; ({ const Value t224896[] = {listed({Value(d_91856), l_91855, Value(w_91857)})}; invoke(t224895, NM(2), SITE(141840), t224896, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t224897 = n3_91847; ({ const Value t224898[] = {Value(function(w15641, "", 2, {}, 2))}; invoke(t224897, NM(67), SITE(141841), t224898, uint32_t(1)); }); });
Value next3_91851 = ({ const Value t224902 = ({ Value t224900; t224900 = ({ const Value t224901 = element(n3_91847, 3.0); if (t224901.none()) goto L224899; element(t224901, 0.0); }); L224899: t224900; }); !t224902.none() ? t224902 : Value(99.0); });
(void)({ const double t224903 = Jmin(num(lengthOf(n3_91847, SITE(141842))), 3.0); set(n3_91847, NM(54), Value(t224903), SITE(141843)); t224903; });
for (Walk t224904(n3_91847); t224904.next();) { Value q2_91860 = t224904.now();
{
(void)({ const Value t224905 = q2_91860; const Value t224906 = Value(2.0); const Value t224907 = element(t224905, t224906); const double t224908 = (num(t224907) * (1.0 - num(({ const Value t224909[] = {element(q2_91860, 0.0), Value((0.7 * num(next3_91851))), next3_91851}; call(G.ease_223, undefined, t224909, uint32_t(3)); })))); put(t224905, t224906, Value(t224908)); t224908; });
Value l_91861 = element(q2_91860, 1.0); double e_91862 = ({ double t224912 = (num(element(q2_91860, 2.0)) * 62.0); (t224912 / (({ double t224911 = Jpow(num(element(q2_91860, 0.0)), 2.0); (t224911 + Jpow(({ Value t224910 = element(l_91861, 1.0); (num(t224910) - num(element(at14_91840, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t224913 = e_91862; put(q2_91860, Value(3.0), Value(t224913)); t224913; });
(void)(sum5_91848 = (sum5_91848 + e_91862));
}
}
double k_91852 = (0.72 / (1.0 + (0.9 * sum5_91848)));

if ((sky2_91850 > 0.001)) {
{
double u_91866 = (-num(element(at14_91840, 0.0))); double v_91867 = (-num(element(at14_91840, 2.0))); double r_91868 = ({ const double t224914 = Jhypot(u_91866, v_91867); truthy(t224914) ? t224914 : 1.0; }); Value X_91869 = add(element(at14_91840, 0.0), Value(((u_91866 / r_91868) * 18.0))); Value Y_91870 = add(element(at14_91840, 1.0), Value(30.0)); Value Z6_91871 = add(element(at14_91840, 2.0), Value(((v_91867 / r_91868) * 18.0)));
(void)({ const Value t224915 = po_91841; ({ const Value t224916[] = {listed({X_91869, Y_91870, Z6_91871, Value(((sky2_91850 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t224915, NM(179), SITE(141844), t224916, uint32_t(2)); }); });
(void)f15642(sky2_91850, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_91849);
}
}
(void)({ const Value t224917 = n3_91847; ({ const Value t224918[] = {Value(function(w15643, "", 2, {po_91841, Value(k_91852), c2_91849}, 2))}; invoke(t224917, NM(21), SITE(141845), t224918, uint32_t(1)); }); });
if (truthy(({ const bool t224919 = !truthy(element(po_91841, 3.0)); !t224919 ? Value(t224919) : lengthOf(n3_91847, SITE(141846)); }))) {
(void)({ const double t224920 = 0.0001; put(po_91841, Value(3.0), Value(t224920)); t224920; });
}
double all6_91854 = ({ const double t224921 = (sky2_91850 + (sum5_91848 * k_91852)); truthy(t224921) ? t224921 : 1.0; });
{ double i_91876 = 0.0;
for (; (i_91876 < 3.0); (i_91876 = (i_91876 + 1.0))) {
(void)({ double t224924 = i_91876; ({ const double t224923 = (num(element(c2_91849, i_91876)) / all6_91854); put(pc_91842, Value(t224924), Value(t224923)); t224923; }); });
} }
return undefined;
}
// function 135787
Value w15738(const Call& c) { (void)c;   const double m3_92288 = num(c.fn->held_()[0]);  const Value t226346 = listOf(c[0]); Value u_92291 = element(t226346, 0.0); Value v_92292 = element(t226346, 1.0); Value c2_92293 = element(t226346, 2.0); 
return listed({add(u_92291, Value(m3_92288)), v_92292, c2_92293});
}
// door 135932
Value w15752(const Call& c) { (void)c;     Value D9_92340 = c[0]; 
(void)({ const Value t226538 = D9_92340; ({ const Value t226539[] = {({ const Value t226540 = D9_92340; ({ const Value t226541[] = {Value(0.0), Value(60.0)}; invoke(t226540, NM(1169), SITE(142669), t226541, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.6), TX(1424), Value(0.34)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226538, NM(236), SITE(142670), t226539, uint32_t(2)); }); });
Value I2_92341 = TX(13602);
(void)({ const Value t226542 = D9_92340; ({ const Value t226543[] = {I2_92341, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t226542, NM(181), SITE(142671), t226543, uint32_t(2)); }); });
(void)({ const Value t226544 = D9_92340; ({ const Value t226545[] = {I2_92341, listed({listed({Value(0.0), TX(1575), Value(0.1)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t226544, NM(236), SITE(142672), t226545, uint32_t(2)); }); });
(void)({ const Value t226546 = D9_92340; ({ const Value t226547[] = {I2_92341, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t226546, NM(47), SITE(142673), t226547, uint32_t(4)); }); });
(void)({ const Value t226548 = D9_92340; ({ const Value t226549[] = {TX(13603), Value(0.5), TX(1424), Value(0.7)}; invoke(t226548, NM(183), SITE(142674), t226549, uint32_t(4)); }); });
(void)({ const Value t226550 = D9_92340; ({ const Value t226551[] = {TX(13604), Value(0.5), TX(1424), Value(0.5)}; invoke(t226550, NM(183), SITE(142675), t226551, uint32_t(4)); }); });
(void)({ const Value t226552 = D9_92340; ({ const Value t226553[] = {TX(13605), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t226552, NM(183), SITE(142676), t226553, uint32_t(4)); }); });
(void)({ const Value t226554 = D9_92340; ({ const Value t226555[] = {({ const Value t226556 = D9_92340; ({ const Value t226557[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t226556, NM(15), SITE(142677), t226557, uint32_t(3)); }); }), TX(2531), Value(1.0), Value(1.0)}; invoke(t226554, NM(181), SITE(142678), t226555, uint32_t(4)); }); });
(void)({ const Value t226558 = D9_92340; ({ const Value t226559[] = {TX(13606), Value(1.1), TX(2531), Value(1.0), Value(2.0)}; invoke(t226558, NM(183), SITE(142679), t226559, uint32_t(5)); }); });
for (Walk t226560(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t226560.next();) { const Value t226561 = listOf(t226560.now()); Value b_92342 = element(t226561, 0.0); Value h4_92343 = element(t226561, 1.0);
(void)({ const Value t226562 = D9_92340; ({ const Value t226563[] = {({ const Value t226564 = D9_92340; ({ const Value t226565[] = {b_92342, h4_92343, Value(0.55)}; invoke(t226564, NM(15), SITE(142680), t226565, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t226562, NM(181), SITE(142681), t226563, uint32_t(2)); }); });
}
return undefined;
}
// draw 137411
Value w15869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92794 = c[0]; Value px3_92795 = c[1]; Value py2_92796 = c[2]; Value k_92797 = c[3]; Value span7_92798 = c[4]; Value t228200 = c[5]; if (t228200.undef()) t228200 = null; Value from3_92799 = t228200; 
if ((((!G.DOM10_4188 || !truthy(lengthOf(get(self, NM(183), SITE(143879)), SITE(143880)))) || less(get(self, NM(1275), SITE(143881)), Value(0.05), 0)) || less(k_92797, Value(9.0), 0))) {
return undefined;
}
double calm2_92800 = (1.0 - num(({ const Value t228201[] = {get(self, NM(273), SITE(143882)), Value(3.0), Value(9.0)}; call(G.ease8_4190, undefined, t228201, uint32_t(3)); })));
if ((calm2_92800 <= 0.02)) {
return undefined;
}
Value M7_92801 = ({ const Value t228202 = x_92794; invoke(t228202, NM(215), SITE(143883), nullptr, uint32_t(0)); }); Value D9_92802 = get(M7_92801, NM(95), SITE(143884)); Value cv_92803 = get(x_92794, NM(1497), SITE(143885));
if ((!less(D9_92802, Value(0.0), 1) || (std::fabs(num(get(M7_92801, NM(96), SITE(143886)))) > 0.01))) {
return undefined;
}
double L3_92804 = (num(add(span7_92798, Value(0.75))) * num(k_92797)); double T4_92805 = (1.5 * num(k_92797)); double X02_92806 = Jmax(0.0, std::floor(num(({ double t228203 = ((num(px3_92795) - L3_92804) * num(D9_92802)); add(Value(t228203), get(M7_92801, NM(216), SITE(143887))); })))); double Y02_92807 = Jmax(0.0, std::floor(num(({ double t228204 = ((num(py2_92796) - T4_92805) * num(D9_92802)); add(Value(t228204), get(M7_92801, NM(181), SITE(143888))); })))); double W8_92808 = (({ Value t228206 = get(cv_92803, NM(27), SITE(143889)); Jmin(num(t228206), std::ceil(num(({ double t228205 = (num(add(px3_92795, Value(L3_92804))) * num(D9_92802)); add(Value(t228205), get(M7_92801, NM(216), SITE(143890))); })))); }) - X02_92806); double H6_92809 = (({ Value t228208 = get(cv_92803, NM(40), SITE(143891)); Jmin(num(t228208), std::ceil(num(({ double t228207 = (num(py2_92796) * num(D9_92802)); add(Value(t228207), get(M7_92801, NM(181), SITE(143892))); })))); }) - Y02_92807);
if (((W8_92808 < 8.0) || (H6_92809 < 8.0))) {
return undefined;
}
if (equal(get(x_92794, NM(312), SITE(143893)), Value(true))) {
return ({ const Value t228209 = self; ({ const Value t228210[] = {x_92794, from3_92799, made(SHAPE(2184), {px3_92795, py2_92796, k_92797, span7_92798, D9_92802, Value(X02_92806), Value(Y02_92807), Value(W8_92808), Value(H6_92809), Value(calm2_92800), get(M7_92801, NM(216), SITE(143894)), get(M7_92801, NM(181), SITE(143895))})}; invoke(t228209, NM(2415), SITE(143896), t228210, uint32_t(3)); }); });
}
if (truthy(get(x_92794, NM(790), SITE(143897)))) {
return undefined;
}
double ox_92810 = X02_92806; double oy_92811 = Y02_92807; Value src_92812 = from3_92799;
if (!truthy(src_92812)) {
{
(void)(ox_92810 = (oy_92811 = 0.0));
(void)(src_92812 = (G.shot_4194 = ({ const Value t228211[] = {G.shot_4194, Value(W8_92808), Value(H6_92809)}; call(G.paper_4196, undefined, t228211, uint32_t(3)); })));
Value g_92813 = ({ const Value t228212 = G.shot_4194; ({ const Value t228213[] = {TX(19)}; invoke(t228212, NM(41), SITE(143898), t228213, uint32_t(1)); }); });
(void)({ const Value t228214 = TX(2418); set(g_92813, NM(220), t228214, SITE(143899)); t228214; });
(void)({ const Value t228215 = g_92813; ({ const Value t228216[] = {cv_92803, Value(X02_92806), Value(Y02_92807), Value(W8_92808), Value(H6_92809), Value(0.0), Value(0.0), Value(W8_92808), Value(H6_92809)}; invoke(t228215, NM(46), SITE(143900), t228216, uint32_t(9)); }); });
}
}
for (Walk t228217(get(self, NM(183), SITE(143901))); t228217.next();) { Value q2_92814 = t228217.now();
{
double u_92815 = ({ Value t228218 = get(q2_92814, NM(1136), SITE(143902)); (num(t228218) / num(get(q2_92814, NM(873), SITE(143903)))); }); double a2_92816 = (({ double t228219 = (std::sin((M_PI * Jmin(1.0, (((u_92815 * 1.6) > 1.0) ? (0.5 + ((u_92815 - 0.625) / 0.75)) : (u_92815 * 0.8))))) * num(get(q2_92814, NM(1394), SITE(143904)))); (t228219 * num(get(self, NM(1275), SITE(143905)))); }) * calm2_92800); double up6_92817 = ({ Value t228220 = get(q2_92814, NM(1136), SITE(143906)); (num(t228220) * num(get(q2_92814, NM(380), SITE(143907)))); }); double tall2_92818 = (Jmin(num(get(q2_92814, NM(1001), SITE(143908))), (0.12 + (up6_92817 * 1.25))) * num(k_92797));
if (((a2_92816 < 0.03) || (tall2_92818 < 5.0))) {
continue;
}
double lean5_92819 = ((-(0.05 + (0.09 * num(get(self, NM(273), SITE(143909)))))) * num(k_92797)); Value base10_92820 = add(px3_92795, Value(((num(get(q2_92814, NM(53), SITE(143910))) * num(span7_92798)) * num(k_92797))));
double w_92821 = std::ceil((((num(get(q2_92814, NM(299), SITE(143911))) * 3.4) * num(k_92797)) * num(D9_92802))); double h4_92822 = std::ceil((tall2_92818 * num(D9_92802))); double x02_92823 = Jround(((num(({ double t228221 = (num(base10_92820) * num(D9_92802)); add(Value(t228221), get(M7_92801, NM(216), SITE(143912))); })) - X02_92806) - (w_92821 / 2.0))); double y02_92824 = Jround(((num(({ double t228222 = (num(py2_92796) * num(D9_92802)); add(Value(t228222), get(M7_92801, NM(181), SITE(143913))); })) - Y02_92807) - h4_92822)); double sl_92825 = Jmax(1.0, Jround(num(D9_92802)));
(void)(G.cell_4195 = ({ const Value t228223[] = {G.cell_4195, Value(w_92821), Value(h4_92822)}; call(G.paper_4196, undefined, t228223, uint32_t(3)); }));
Value c2_92826 = ({ const Value t228224 = G.cell_4195; ({ const Value t228225[] = {TX(19)}; invoke(t228224, NM(41), SITE(143914), t228225, uint32_t(1)); }); });
(void)({ const Value t228226 = TX(97); set(c2_92826, NM(220), t228226, SITE(143915)); t228226; });
(void)({ const Value t228227 = c2_92826; ({ const Value t228228[] = {Value(0.0), Value(0.0), Value(w_92821), Value(h4_92822)}; invoke(t228227, NM(1770), SITE(143916), t228228, uint32_t(4)); }); });
{ double j_92828 = 0.0;
for (; (j_92828 < h4_92822); (void)(j_92828 = (j_92828 + sl_92825))) {
{
double m3_92829 = (((h4_92822 - j_92828) / num(D9_92802)) / num(k_92797)); double f3_92830 = (1.0 - (j_92828 / h4_92822)); double amp_92831 = ((((num(D9_92802) * num(k_92797)) * 0.034) * a2_92816) * (1.0 - (0.45 * f3_92830))); double dx_92832 = (amp_92831 * num(({ Value t228232 = ({ const Value t228230[] = {Value(((m3_92829 * 6.0) - (up6_92817 * 6.0))), get(q2_92814, NM(77), SITE(143917))}; call(G.noise2_4192, undefined, t228230, uint32_t(2)); }); add(t228232, Value((0.3 * num(({ const Value t228231[] = {Value(((m3_92829 * 13.0) - (up6_92817 * 12.0))), add(get(q2_92814, NM(77), SITE(143918)), Value(3.0))}; call(G.noise2_4192, undefined, t228231, uint32_t(2)); }))))); }))); double dy_92833 = ((amp_92831 * 0.4) * num(({ const Value t228233[] = {Value(((m3_92829 * 7.0) - (up6_92817 * 8.0))), add(get(q2_92814, NM(77), SITE(143919)), Value(5.0))}; call(G.noise2_4192, undefined, t228233, uint32_t(2)); }))); Value sx_92834 = ({ const Value t228234[] = {Value((x02_92823 + dx_92832)), Value(0.0), Value((W8_92808 - 1.0))}; call(G.clamp17_4189, undefined, t228234, uint32_t(3)); }); Value sy_92835 = ({ const Value t228235[] = {Value(((y02_92824 + j_92828) + dy_92833)), Value(0.0), Value((H6_92809 - sl_92825))}; call(G.clamp17_4189, undefined, t228235, uint32_t(3)); }); double sw_92836 = Jmin(w_92821, (W8_92808 - num(sx_92834)));
if ((sw_92836 > 1.0)) {
(void)({ const Value t228236 = c2_92826; ({ const Value t228237[] = {src_92812, add(Value(ox_92810), sx_92834), add(Value(oy_92811), sy_92835), Value(sw_92836), Value(sl_92825), Value(0.0), Value(j_92828), Value(sw_92836), Value(sl_92825)}; invoke(t228236, NM(46), SITE(143920), t228237, uint32_t(9)); }); });
}
}
} }
{
double b_92837 = (((0.02 * num(k_92797)) * num(D9_92802)) * a2_92816);
(void)({ const double t228238 = 0.5; set(c2_92826, NM(45), Value(t228238), SITE(143921)); t228238; });
(void)({ const Value t228239 = c2_92826; ({ const Value t228240[] = {G.cell_4195, Value(0.0), Value(0.0), Value(w_92821), Value(h4_92822), Value(b_92837), Value(((-b_92837) * 0.6)), Value(w_92821), Value(h4_92822)}; invoke(t228239, NM(46), SITE(143922), t228240, uint32_t(9)); }); });
(void)({ const double t228241 = 0.33; set(c2_92826, NM(45), Value(t228241), SITE(143923)); t228241; });
(void)({ const Value t228242 = c2_92826; ({ const Value t228243[] = {G.cell_4195, Value(0.0), Value(0.0), Value(w_92821), Value(h4_92822), Value((-b_92837)), Value((b_92837 * 0.6)), Value(w_92821), Value(h4_92822)}; invoke(t228242, NM(46), SITE(143924), t228243, uint32_t(9)); }); });
(void)({ const double t228244 = 1.0; set(c2_92826, NM(45), Value(t228244), SITE(143925)); t228244; });
}
(void)({ const Value t228245 = TX(1869); set(c2_92826, NM(220), t228245, SITE(143926)); t228245; });
Value G16_92827 = ({ const Value t228246 = c2_92826; ({ const Value t228247[] = {Value(0.0), Value(0.0), Value(w_92821), Value(0.0)}; invoke(t228246, NM(265), SITE(143927), t228247, uint32_t(4)); }); });
(void)({ const Value t228248 = G16_92827; ({ const Value t228249[] = {Value(0.0), TX(1443)}; invoke(t228248, NM(43), SITE(143928), t228249, uint32_t(2)); }); });
(void)({ const Value t228250 = G16_92827; ({ const Value t228251[] = {Value(0.3), TX(13716)}; invoke(t228250, NM(43), SITE(143929), t228251, uint32_t(2)); }); });
(void)({ const Value t228252 = G16_92827; ({ const Value t228253[] = {Value(0.7), TX(13716)}; invoke(t228252, NM(43), SITE(143930), t228253, uint32_t(2)); }); });
(void)({ const Value t228254 = G16_92827; ({ const Value t228255[] = {Value(1.0), TX(1443)}; invoke(t228254, NM(43), SITE(143931), t228255, uint32_t(2)); }); });
(void)({ const Value t228256 = G16_92827; set(c2_92826, NM(25), t228256, SITE(143932)); t228256; });
(void)({ const Value t228257 = c2_92826; ({ const Value t228258[] = {Value(0.0), Value(0.0), Value(w_92821), Value(h4_92822)}; invoke(t228257, NM(44), SITE(143933), t228258, uint32_t(4)); }); });
(void)(G16_92827 = ({ const Value t228259 = c2_92826; ({ const Value t228260[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_92822)}; invoke(t228259, NM(265), SITE(143934), t228260, uint32_t(4)); }); }));
(void)({ const Value t228261 = G16_92827; ({ const Value t228262[] = {Value(0.0), TX(1443)}; invoke(t228261, NM(43), SITE(143935), t228262, uint32_t(2)); }); });
(void)({ const Value t228263 = G16_92827; ({ const Value t228264[] = {Value(0.35), TX(2720)}; invoke(t228263, NM(43), SITE(143936), t228264, uint32_t(2)); }); });
(void)({ const Value t228265 = G16_92827; ({ const Value t228266[] = {Value(0.9), TX(14)}; invoke(t228265, NM(43), SITE(143937), t228266, uint32_t(2)); }); });
(void)({ const Value t228267 = G16_92827; ({ const Value t228268[] = {Value(1.0), TX(1443)}; invoke(t228267, NM(43), SITE(143938), t228268, uint32_t(2)); }); });
(void)({ const Value t228269 = G16_92827; set(c2_92826, NM(25), t228269, SITE(143939)); t228269; });
(void)({ const Value t228270 = c2_92826; ({ const Value t228271[] = {Value(0.0), Value(0.0), Value(w_92821), Value(h4_92822)}; invoke(t228270, NM(44), SITE(143940), t228271, uint32_t(4)); }); });
(void)({ const Value t228272 = x_92794; ({ const Value t228273[] = {G.cell_4195, Value(0.0), Value(0.0), Value(w_92821), Value(h4_92822), Value((((X02_92806 + x02_92823) - num(get(M7_92801, NM(216), SITE(143941)))) / num(D9_92802))), Value((((Y02_92807 + y02_92824) - num(get(M7_92801, NM(181), SITE(143942)))) / num(D9_92802))), Value((w_92821 / num(D9_92802))), Value((h4_92822 / num(D9_92802)))}; invoke(t228272, NM(46), SITE(143943), t228273, uint32_t(9)); }); });
}
}
return undefined;
}
// has5 138327
Value w15940(const Call& c) { Globals& G = *now_; (void)c;     Value w_93096 = c[0]; 
return ({ const Value t228825[] = {Value(function(w15941, "", 1, {w_93096}, 2))}; call(G.call2_4261, undefined, t228825, uint32_t(1)); });
}
// engineGoes 138551
Value w15959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_93178 = c[0]; 
Value g_93179 = get(self, NM(3158), SITE(144535)); Value x_93180 = ({ Value t229125 = get(self, NM(222), SITE(144536)); add(t229125, get(get(self, NM(128), SITE(144537)), NM(1915), SITE(144538))); }); Value v_93181 = get(self, NM(167), SITE(144539)); double up6_93182 = (equal(get(self, NM(56), SITE(144540)), TX(8795)) ? 1.7 : 0.4); Value big3_93183 = ({ const Value t229126[] = {Value(Jpow((num(({ const Value t229127 = get(get(self, NM(3420), SITE(144541)), NM(521), SITE(144542)); truthy(t229127) ? t229127 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp18_4203, undefined, t229126, uint32_t(3)); });
(void)({ const Value t229128 = made(SHAPE(2201), {mode_93178, Value(0.0)}); set(self, NM(2020), t229128, SITE(144543)); t229128; });
(void)({ const double t229129 = (equal(mode_93178, Value(1.0)) ? 1.0 : (equal(mode_93178, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2195), Value(t229129), SITE(144544)); t229129; });
if (equal(mode_93178, Value(1.0))) {
{
(void)({ const Value t229130 = self; ({ const Value t229131[] = {get(G.BIT_3472, NM(715), SITE(144545)), x_93180, Value(up6_93182), Value((num(v_93181) * 0.9)), Value(2.5), Value((0.2 * num(big3_93183))), Value(0.05)}; invoke(t229130, NM(3159), SITE(144546), t229131, uint32_t(7)); }); });
(void)({ const Value t229132 = self; ({ const Value t229133[] = {get(G.BIT_3472, NM(3448), SITE(144547)), add(x_93180, Value(0.1)), Value(up6_93182), Value((num(v_93181) * 0.8)), Value(1.4), Value((0.1 * num(big3_93183))), Value((0.08 * num(big3_93183)))}; invoke(t229132, NM(3159), SITE(144548), t229133, uint32_t(7)); }); });
{ double n3_93184 = 0.0;
for (; (n3_93184 < 6.0); (n3_93184 = (n3_93184 + 1.0))) {
(void)({ const Value t229135 = self; ({ const Value t229136[] = {get(G.BIT_3472, NM(3160), SITE(144549)), add(x_93180, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_93182 - 0.1) + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_93181) * num(({ const Value t229137[] = {Value(0.6), Value(1.0)}; call(G.between3_3466, undefined, t229137, uint32_t(2)); })))), ({ const Value t229138[] = {Value((-1.0)), Value(3.5)}; call(G.between3_3466, undefined, t229138, uint32_t(2)); }), Value((num(({ const Value t229139[] = {Value(0.02), Value(0.07)}; call(G.between3_3466, undefined, t229139, uint32_t(2)); })) * num(big3_93183))), Value(0.03)}; invoke(t229135, NM(3159), SITE(144550), t229136, uint32_t(7)); }); });
} }
(void)({ const double t229140 = 0.8; set(self, NM(3431), Value(t229140), SITE(144551)); t229140; });
}
}
if (equal(mode_93178, Value(2.0))) {
{ double n3_93185 = 0.0;
for (; (n3_93185 < 4.0); (n3_93185 = (n3_93185 + 1.0))) {
(void)({ const Value t229142 = self; ({ const Value t229143[] = {get(G.BIT_3472, NM(3160), SITE(144552)), add(x_93180, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_93182 - 0.1)), Value((num(v_93181) * num(({ const Value t229144[] = {Value(0.7), Value(1.0)}; call(G.between3_3466, undefined, t229144, uint32_t(2)); })))), ({ const Value t229145[] = {Value((-1.0)), Value(2.0)}; call(G.between3_3466, undefined, t229145, uint32_t(2)); }), Value((num(({ const Value t229146[] = {Value(0.03), Value(0.07)}; call(G.between3_3466, undefined, t229146, uint32_t(2)); })) * num(big3_93183))), Value(0.04)}; invoke(t229142, NM(3159), SITE(144553), t229143, uint32_t(7)); }); });
} }
}
{ double n3_93186 = (equal(mode_93178, Value(3.0)) ? 5.0 : (equal(mode_93178, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t229148 = n3_93186; n3_93186 = (t229148 - 1.0); t229148; })); ) {
(void)({ const Value t229149 = self; ({ const Value t229150[] = {Value((equal(mode_93178, Value(3.0)) ? 1.0 : 3.0)), add(x_93180, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_93179, NM(428), SITE(144554))) * 0.5)), add(v_93181, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t229151[] = {Value(0.5), Value(3.0)}; call(G.between3_3466, undefined, t229151, uint32_t(2)); }), ({ const Value t229152[] = {Value(1.4), Value(2.6)}; call(G.between3_3466, undefined, t229152, uint32_t(2)); }), Value(1.2)}; invoke(t229149, NM(795), SITE(144555), t229150, uint32_t(7)); }); });
} }
(void)({ const Value t229153 = get(self, NM(2409), SITE(144556)); const Value t229155 = get(t229153, NM(3442), SITE(144557)); const Value t229156 = add(t229155, Value(((equal(mode_93178, Value(5.0)) || equal(mode_93178, Value(2.0))) ? (-0.9) : 0.4))); set(t229153, NM(3442), t229156, SITE(144558)); t229156; });
return undefined;
}
// T4 139685
Value f16023(Value p_93755, Value ox_93737, Value k_93739, Value y_93738, Box* m3_93748) { 
Value X_93756 = add(ox_93737, Value((num(element(p_93755, 0.0)) * num(k_93739)))); double Y_93757 = (num(y_93738) - (num(element(p_93755, 1.0)) * num(k_93739)));
return listed({({ double t231210 = ({ double t231209 = (num(element(m3_93748->v, 0.0)) * num(X_93756)); (t231209 + (num(element(m3_93748->v, 2.0)) * Y_93757)); }); add(Value(t231210), element(m3_93748->v, 4.0)); }), ({ double t231212 = ({ double t231211 = (num(element(m3_93748->v, 1.0)) * num(X_93756)); (t231211 + (num(element(m3_93748->v, 3.0)) * Y_93757)); }); add(Value(t231212), element(m3_93748->v, 5.0)); })});
}
Value w16023(const Call& c) { (void)c; const Value ox_93737 = c.fn->held_()[0]; const Value k_93739 = c.fn->held_()[1]; const Value y_93738 = c.fn->held_()[2]; Box* m3_93748 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f16023(c[0], ox_93737, k_93739, y_93738, m3_93748)); }
// function 141868
Value w16196(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94868 = c[0]; 
return Value(!truthy(({ const Value t234310 = G.GONE_4317; ({ const Value t234311[] = {get(c2_94868, NM(110), SITE(149222))}; invoke(t234310, NM(57), SITE(149223), t234311, uint32_t(1)); }); })));
}
// remove 141949
Value w16229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_94910 = c[0]; 
if (less(lengthOf(get(G.D7_4335, NM(74), SITE(149305)), SITE(149306)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t234411(({ const Value t234412[] = {id_94910}; call(G.keys3_4333, undefined, t234412, uint32_t(1)); })); t234411.next();) { Value k_94911 = t234411.now();
(void)({ const Value t234413 = global(NM(3538), SITE(149307)); ({ const Value t234414[] = {k_94911}; invoke(t234413, NM(3544), SITE(149308), t234414, uint32_t(1)); }); });
}
(void)({ Value t234418 = G.D7_4335; ({ const Value t234417 = ({ const Value t234415 = get(G.D7_4335, NM(74), SITE(149309)); ({ const Value t234416[] = {Value(function(w16230, "", 1, {id_94910}, 2))}; invoke(t234415, NM(52), SITE(149310), t234416, uint32_t(1)); }); }); set(t234418, NM(74), t234417, SITE(149311)); t234417; }); });
if (equal(get(G.D7_4335, NM(939), SITE(149312)), id_94910)) {
(void)({ Value t234420 = G.D7_4335; ({ const Value t234419 = get(element(get(G.D7_4335, NM(74), SITE(149313)), 0.0), NM(49), SITE(149314)); set(t234420, NM(939), t234419, SITE(149315)); t234419; }); });
}
return ({ const Value t234421 = self; invoke(t234421, NM(31), SITE(149316), nullptr, uint32_t(0)); });
}
// refresh 142387
Value w16289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_95071 = ({ const Value t234985 = self; invoke(t234985, NM(930), SITE(149932), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(790), SITE(149933)))) {
(void)({ const Value t234986 = get(self, NM(481), SITE(149934)); ({ const Value t234987[] = {car3_95071, get(car3_95071, NM(1922), SITE(149935)), get(car3_95071, NM(2311), SITE(149936))}; invoke(t234986, NM(179), SITE(149937), t234987, uint32_t(3)); }); });
}
(void)({ const Value t234988 = self; invoke(t234988, NM(2509), SITE(149938), nullptr, uint32_t(0)); });
(void)({ const Value t234989 = self; invoke(t234989, NM(3563), SITE(149939), nullptr, uint32_t(0)); });
return undefined;
}
// crossing 142546
Value w16302(const Call& c) { (void)c;     Value g_95109 = c[0]; Value finish2_95110 = c[1]; 
{ double k_95111 = 1.0;
for (; ({ double t235037 = k_95111; less(Value(t235037), lengthOf(g_95109, SITE(149975)), 0); }); (k_95111 = (k_95111 + 1.0))) {
if (less(element(g_95109, k_95111), finish2_95110, 3)) {
return Value((({ double t235040 = (k_95111 - 1.0); (t235040 + ({ double t235039 = (num(finish2_95110) - num(element(g_95109, (k_95111 - 1.0)))); (t235039 / ({ Value t235038 = element(g_95109, k_95111); (num(t235038) - num(element(g_95109, (k_95111 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// worry 143008
Value w16328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_95169 = get(self, NM(939), SITE(150335));
if (truthy(({ const Value t235451 = ({ const Value t235450 = ({ const bool t235448 = (looseEqual(get(n3_95169, NM(3612), SITE(150336)), null) || !truthy(get(n3_95169, NM(1206), SITE(150337)))); t235448 ? Value(t235448) : get(n3_95169, NM(2047), SITE(150338)); }); truthy(t235450) ? t235450 : Value(({ Value t235449 = get(self, NM(122), SITE(150339)); less(t235449, get(n3_95169, NM(3612), SITE(150340)), 0); })); }); truthy(t235451) ? t235451 : Value(less(get(n3_95169, NM(3613), SITE(150341)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t235452 = n3_95169; const Value t235454 = get(t235452, NM(3613), SITE(150342)); const double t235455 = (num(t235454) + 1.0); set(t235452, NM(3613), Value(t235455), SITE(150343)); t235455; });
(void)({ const Value t235458 = ({ Value t235457 = add(get(self, NM(122), SITE(150344)), Value(5.0)); add(t235457, Value((5.0 * num(({ const Value t235456 = self; invoke(t235456, NM(1269), SITE(150345), nullptr, uint32_t(0)); }))))); }); set(n3_95169, NM(3612), t235458, SITE(150346)); t235458; });
if (({ Value t235460 = ({ const Value t235459 = self; invoke(t235459, NM(1269), SITE(150347), nullptr, uint32_t(0)); }); less(t235460, Value((0.35 + (0.5 * num(get(self, NM(3578), SITE(150348)))))), 0); })) {
(void)({ const Value t235461 = self; ({ const Value t235462[] = {Value(3.0), listed({TX(13978), TX(13979), TX(13974)}), made(SHAPE(2265), {Value(0.25)})}; invoke(t235461, NM(890), SITE(150349), t235462, uint32_t(3)); }); });
}
return undefined;
}
// seated 143286
Value w16353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95263 = c[0]; 
return ({ const Value t235914 = get(self, NM(538), SITE(150756)); const Value t235915 = get(c2_95263, NM(909), SITE(150757)); Value t235913 = element(t235914, t235915); if (!truthy(t235913)) { t235913 = made(SHAPE(2278), {Value(({ double t235918 = (less(({ const Value t235916 = self; invoke(t235916, NM(1269), SITE(150758), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t235918 * (0.15 + (0.7 * num(({ const Value t235917 = self; invoke(t235917, NM(1269), SITE(150759), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t235919 = self; invoke(t235919, NM(1269), SITE(150760), nullptr, uint32_t(0)); })))))}); put(t235914, t235915, t235913); } t235913; });
}
// function 143689
Value w16427(const Call& c) { (void)c;     Value e_95465 = c[0]; 
return Value(({ double t236683 = (({ Value t236682 = ({ Value t236679 = ({ const Value t236675 = e_95465; ({ const Value t236676[] = {TX(52)}; invoke(t236675, NM(53), SITE(151491), t236676, uint32_t(1)); }); }); add(t236679, ({ const Value t236677 = e_95465; ({ const Value t236678[] = {Value(350.0)}; invoke(t236677, NM(197), SITE(151492), t236678, uint32_t(1)); }); })); }); (num(t236682) * num(({ const Value t236680 = e_95465; ({ const Value t236681[] = {Value(0.0), Value(5.0)}; invoke(t236680, NM(377), SITE(151493), t236681, uint32_t(2)); }); }))); }) * 0.7); (t236683 * double(less(get(e_95465, NM(182), SITE(151494)), Value(1700.0), 0))); }));
}
// function 143750
Value w16484(const Call& c) { (void)c;     Value e_95522 = c[0]; 
return Value((({ double t237124 = ({ double t237121 = ({ Value t237118 = ({ const Value t237114 = e_95522; ({ const Value t237115[] = {TX(88), TX(7992), TX(1799), TX(182), TX(1903)}; invoke(t237114, NM(53), SITE(151710), t237115, uint32_t(5)); }); }); (num(t237118) * (truthy(({ const Value t237116 = e_95522; ({ const Value t237117[] = {TX(199)}; invoke(t237116, NM(53), SITE(151711), t237117, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t237121 * num(({ const Value t237119 = e_95522; ({ const Value t237120[] = {Value((-1.0)), Value(4.0)}; invoke(t237119, NM(377), SITE(151712), t237120, uint32_t(2)); }); }))); }); (t237124 * num(add(Value(0.35), ({ const Value t237122 = e_95522; ({ const Value t237123[] = {Value(205.0), Value(335.0)}; invoke(t237122, NM(395), SITE(151713), t237123, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143819
Value w16548(const Call& c) { Globals& G = *now_; (void)c;     Value e_95586 = c[0]; 
return Value(({ double t237552 = ({ Value t237548 = get(e_95586, NM(1619), SITE(151910)); (num(t237548) * (1.0 - num(({ const Value t237547[] = {get(e_95586, NM(104), SITE(151911)), Value((-7.0)), Value((-3.0))}; call(G.up3_4386, undefined, t237547, uint32_t(3)); })))); }); (t237552 * num(({ Value t237551 = ({ Value t237550 = ({ double t237549 = (0.4 * num(get(e_95586, NM(263), SITE(151912)))); add(Value(t237549), get(e_95586, NM(3664), SITE(151913))); }); add(t237550, get(e_95586, NM(326), SITE(151914))); }); add(t237551, get(e_95586, NM(3663), SITE(151915))); }))); }));
}
// lim4 143928
Value w16637(const Call& c) { (void)c;     Value x_95678 = c[0]; Value t238030 = c[1]; if (t238030.undef()) t238030 = Value(0.0); Value a2_95679 = t238030; Value t238031 = c[2]; if (t238031.undef()) t238031 = Value(1.0); Value b_95680 = t238031; 
return (less(x_95678, a2_95679, 0) ? a2_95679 : (less(x_95678, b_95680, 1) ? b_95680 : x_95678));
}
// near_ 144211
Value w16795(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_95867 = c[0]; Value r_95868 = c[1]; 
return Value((truthy(({ Value t239237; t239237 = ({ const Value t239238 = get(self, NM(455), SITE(152830)); if (t239238.none()) goto L239236; ({ const Value t239239[] = {Value(function(w16796, "", 1, {what_95867, r_95868, self}, 2))}; invoke(t239238, NM(55), SITE(152831), t239239, uint32_t(1)); }); }); L239236: t239237; })) ? 1.0 : 0.0));
}
// function 144480
Value w16831(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_96008 = c[0]; 
return ({ const Value t239799 = element(element(G.VOX_4414, v2_96008), 0.0); ({ const Value t239800[] = {get(get(self, NM(216), SITE(153378)), NM(78), SITE(153379))}; invoke(t239799, NM(277), SITE(153380), t239800, uint32_t(1)); }); });
}
// load 144851
static Sleeper g16876(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land_96176 = c[0]; Value t240347 = c[1]; if (t240347.undef()) t240347 = null; Value index_96177 = t240347; 
(void)(land_96176 = ({ const Value t240348[] = {land_96176}; call(G.landOf2_4427, undefined, t240348, uint32_t(1)); }));
if (({ Value t240349 = get(self, NM(78), SITE(153914)); !equal(t240349, land_96176); })) {
{
(void)({ const Value t240350 = self; ({ const Value t240351[] = {Value(0.4)}; invoke(t240350, NM(3712), SITE(153915), t240351, uint32_t(1)); }); });
for (Walk t240352(({ Arr* t240353 = array(1); spread(t240353, get(self, NM(1358), SITE(153916))); Value{t240353}; })); t240352.next();) { Value v_96178 = t240352.now();
(void)({ const Value t240354 = self; ({ const Value t240355[] = {v_96178, Value(0.4)}; invoke(t240354, NM(913), SITE(153917), t240355, uint32_t(2)); }); });
}
(void)({ const Value t240356 = Value(array()); set(self, NM(445), t240356, SITE(153918)); t240356; });
(void)({ const Value t240357 = get(self, NM(1391), SITE(153919)); invoke(t240357, NM(178), SITE(153920), nullptr, uint32_t(0)); });
(void)({ const Value t240358 = null; set(self, NM(3709), t240358, SITE(153921)); t240358; });
(void)({ const Value t240359 = get(self, NM(2955), SITE(153922)); invoke(t240359, NM(178), SITE(153923), nullptr, uint32_t(0)); });
(void)({ const Value t240360 = get(self, NM(3710), SITE(153924)); invoke(t240360, NM(178), SITE(153925), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t240361 = land_96176; set(self, NM(78), t240361, SITE(153926)); t240361; });
if (truthy(get(self, NM(1878), SITE(153927)))) {
co_return undefined;
}
{ bool t240364 = false; Value t240363; try {
Value d_96179 = ({ const Value t240371 = index_96177; truthy(t240371) ? t240371 : (co_await Wait{({ const Value t240366 = self; Value t240365 = get(t240366, NM(1963), SITE(153928)); if (!truthy(t240365)) { t240365 = ({ const Value t240369 = ({ const Value t240367[] = {({ const Value t240368[] = {TX(14101), TX(13391)}; construct(global(NM(3257), SITE(153931)), t240368, uint32_t(2)); })}; call(global(NM(1208), SITE(153930)), undefined, t240367, uint32_t(1)); }); ({ const Value t240370[] = {Value(function(w16877, "", 1, {}, 2))}; invoke(t240369, NM(1219), SITE(153932), t240370, uint32_t(1)); }); }); set(t240366, NM(1963), t240365, SITE(153929)); } t240365; })}); });
(void)({ const Value t240372 = get(d_96179, NM(3577), SITE(153933)); set(self, NM(3577), t240372, SITE(153934)); t240372; });
(void)({ const Value t240373 = get(self, NM(3710), SITE(153935)); invoke(t240373, NM(178), SITE(153936), nullptr, uint32_t(0)); });
(void)({ const Value t240374 = get(d_96179, NM(2331), SITE(153937)); set(self, NM(3707), t240374, SITE(153938)); t240374; });
(void)({ const bool t240375 = true; set(self, NM(1878), Value(t240375), SITE(153939)); t240375; });
}
 catch (Thrown& t240362) { t240364 = true; t240363 = t240362.v; } if (t240364) { Value e_96181 = t240363;
(void)({ const Value t240376 = null; set(self, NM(1963), t240376, SITE(153940)); t240376; });
(void)({ const Value t240377 = global(NM(2280), SITE(153941)); ({ const Value t240378[] = {TX(14102), e_96181}; invoke(t240377, NM(36), SITE(153942), t240378, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w16876(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16876(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// C5 145050
Value w16896(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96281 = c[0]; Value w_96282 = c[1]; Value t240810 = c[2]; if (t240810.undef()) t240810 = Value((-9.0)); Value d_96283 = t240810; Value t240811 = c[3]; if (t240811.undef()) t240811 = Value(object()); Value o_96284 = t240811; 
return ({ const Value t240812 = self; ({ const Value t240813[] = {k_96281, w_96282, d_96283, ({ Obj* t240814 = object(3); t240814->put(NM(2092), TX(204)); t240814->put(NM(741), Value((-0.15))); copyInto(t240814, o_96284); Value{t240814}; })}; invoke(t240812, NM(3622), SITE(154328), t240813, uint32_t(4)); }); });
}
// endBed 145635
Value w16953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96501 = c[0]; Value s2_96502 = c[1]; 
Value b_96503 = element(get(self, NM(289), SITE(155136)), k_96501);
(void)eraseAt(get(self, NM(289), SITE(155137)), k_96501);
if (!truthy(b_96503)) {
return undefined;
}
(void)({ const bool t241602 = true; set(b_96503, NM(2131), Value(t241602), SITE(155138)); t241602; });
if (truthy(get(b_96503, NM(627), SITE(155139)))) {
{ try {
Value a2_96504 = get(get(self, NM(1991), SITE(155140)), NM(3625), SITE(155141));
(void)({ const Value t241604 = get(get(b_96503, NM(627), SITE(155142)), NM(627), SITE(155143)); ({ const Value t241605[] = {Value(0.0), a2_96504, Value((num(s2_96502) / 3.0))}; invoke(t241604, NM(3627), SITE(155144), t241605, uint32_t(3)); }); });
(void)({ const Value t241606 = get(b_96503, NM(845), SITE(155145)); ({ const Value t241607[] = {add(a2_96504, Value((num(s2_96502) * 1.6)))}; invoke(t241606, NM(944), SITE(155146), t241607, uint32_t(1)); }); });
}
 catch (Thrown& t241603) { (void)t241603; 
} }
}
return undefined;
}
// function 146448
Value w17092(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_96952 = c.fn->held_()[0];   
return ({ const Value t242949 = ({ Value t242941; t242941 = ({ const Value t242942 = self; const Value t242943 = get(t242942, NM(1447), SITE(156260)); if (t242943.none()) goto L242940; call(t242943, t242942, nullptr, uint32_t(0)); }); L242940: t242941; }); truthy(t242949) ? t242949 : ({ Value t242945; t242945 = ({ const Value t242946 = self; const Value t242947 = get(t242946, NM(3762), SITE(156261)); if (t242947.none()) goto L242944; ({ Arr* t242948 = array(1); spread(t242948, w_96952); const Value t242948r = call(t242947, t242946, t242948->a, uint32_t(t242948->n)); keep(t242948); t242948r; }); }); L242944: t242945; }); });
}
// function 146466
Value w17099(const Call& c) { (void)c;     Value x_96972 = c[0]; Value y_96973 = c[1]; 
return Value((({ Value t243001 = get(element(x_96972, 1.0), NM(64), SITE(156304)); less(t243001, get(element(y_96973, 1.0), NM(64), SITE(156305)), 0); }) ? (-1.0) : 1.0));
}
// plan 146846
Value w17144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97128 = c[0]; Value h4_97129 = c[1]; 
Value A3_97130 = ({ Value t243441 = G.ART_1313; element(t243441, get(self, NM(110), SITE(156804))); }); Value v_97131 = get(self, NM(167), SITE(156805)); Value len2_97132 = lengthOf(A3_97130, SITE(156806)); double k_97133 = ({ double t243444 = (num(w_97128) / num(({ Value t243442 = add(len2_97132, Value(G.LEFT2_4467)); add(t243442, Value(G.RIGHT2_4468)); }))); double t243445 = ({ double t243443 = (num(h4_97129) * 0.43); (t243443 / num(get(A3_97130, NM(40), SITE(156807)))); }); Jmin(Jmin(t243444, t243445), (num(h4_97129) * 0.3)); }); double g_97134 = Jround((num(h4_97129) - num(({ const Value t243446[] = {Value((0.96 * k_97133)), Value((num(h4_97129) * 0.15)), Value((num(h4_97129) * 0.27))}; call(G.clamp22_4463, undefined, t243446, uint32_t(3)); })))); double rest5_97135 = (num(w_97128) - (k_97133 * num(({ Value t243447 = add(len2_97132, Value(G.LEFT2_4467)); add(t243447, Value(G.RIGHT2_4468)); }))));
(void)({ const double t243448 = k_97133; set(v_97131, NM(135), Value(t243448), SITE(156808)); t243448; });
(void)({ const double t243449 = g_97134; set(v_97131, NM(8), Value(t243449), SITE(156809)); t243449; });
(void)({ const Value t243450 = w_97128; set(v_97131, NM(4), t243450, SITE(156810)); t243450; });
(void)({ const Value t243451 = h4_97129; set(v_97131, NM(182), t243451, SITE(156811)); t243451; });
(void)({ const double t243453 = ({ double t243452 = ((G.LEFT2_4467 * k_97133) + (rest5_97135 * 0.47)); (t243452 - (num(get(A3_97130, NM(534), SITE(156812))) * k_97133)); }); set(self, NM(1058), Value(t243453), SITE(156813)); t243453; });
(void)({ const double t243454 = (rest5_97135 / k_97133); set(self, NM(3768), Value(t243454), SITE(156814)); t243454; });
(void)({ const double t243455 = (g_97134 - (0.3 * k_97133)); set(self, NM(533), Value(t243455), SITE(156815)); t243455; });
(void)({ const double t243456 = (g_97134 - (0.2 * k_97133)); set(self, NM(88), Value(t243456), SITE(156816)); t243456; });
Value sw_97136 = ({ const Value t243457[] = {Value((num(w_97128) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp22_4463, undefined, t243457, uint32_t(3)); });
double y02_97137 = Jmax(15.0, (num(h4_97129) * 0.1)); Value sh3_97138 = ({ const Value t243458[] = {Value((((g_97134 - (num(get(A3_97130, NM(40), SITE(156817))) * k_97133)) - 7.0) - y02_97137)), Value(38.0), Value((num(sw_97136) * 0.46))}; call(G.clamp22_4463, undefined, t243458, uint32_t(3)); });
Value E2_97139 = ({ Value t243460; t243460 = ({ const Value t243461 = get(A3_97130, NM(1049), SITE(156818)); if (t243461.none()) goto L243459; element(t243461, 0.0); }); L243459: t243460; }); double hose2_97140 = (truthy(({ const Value t243470 = ({ const Value t243468 = ({ const Value t243467 = ({ const Value t243466 = E2_97139; !truthy(t243466) ? t243466 : Value(!truthy(({ const Value t243465[] = {get(self, NM(110), SITE(156823))}; call(G.stubs_1587, undefined, t243465, uint32_t(1)); }))); }); !truthy(t243467) ? t243467 : Value(!equal(get(get(self, NM(1988), SITE(156824)), NM(56), SITE(156825)), TX(8795))); }); !truthy(t243468) ? t243468 : Value(less(get(E2_97139, NM(8), SITE(156826)), Value(1.6), 2)); }); !truthy(t243470) ? t243470 : Value(({ Value t243469 = get(E2_97139, NM(7), SITE(156827)); less(t243469, add(get(A3_97130, NM(534), SITE(156828)), Value(0.5)), 2); })); })) ? (num(({ const Value t243462 = get(self, NM(167), SITE(156819)); ({ const Value t243463[] = {Value(({ Value t243464 = get(E2_97139, NM(7), SITE(156820)); Jmin(num(t243464), num(get(A3_97130, NM(534), SITE(156821)))); }))}; invoke(t243462, NM(83), SITE(156822), t243463, uint32_t(1)); }); })) - (0.7 * k_97133)) : 0.0);
if (truthy(hose2_97140)) {
(void)(sw_97136 = ({ const Value t243471[] = {Value((num(add(({ const Value t243472 = get(self, NM(167), SITE(156829)); ({ const Value t243473[] = {get(A3_97130, NM(532), SITE(156830))}; invoke(t243472, NM(83), SITE(156831), t243473, uint32_t(1)); }); }), Value((1.95 * k_97133)))) - hose2_97140)), Value(Jmin(130.0, num(sw_97136))), sw_97136}; call(G.clamp22_4463, undefined, t243471, uint32_t(3)); }));
}
(void)({ const Value t243479 = listed({({ const Value t243474[] = {Value(Jmax(({ Value t243478 = ({ const Value t243475 = get(self, NM(167), SITE(156832)); ({ const Value t243476[] = {Value((num(({ Value t243477 = get(A3_97130, NM(534), SITE(156833)); add(t243477, get(A3_97130, NM(532), SITE(156834))); })) / 2.0))}; invoke(t243475, NM(83), SITE(156835), t243476, uint32_t(1)); }); }); (num(t243478) - (num(sw_97136) / 2.0)); }), hose2_97140)), Value(8.0), Value(((num(w_97128) - num(sw_97136)) - 8.0))}; call(G.clamp22_4463, undefined, t243474, uint32_t(3)); }), Value(y02_97137), sw_97136, sh3_97138}); set(self, NM(341), t243479, SITE(156836)); t243479; });
if (truthy(({ const Value t243481 = get(self, NM(77), SITE(156837)); !truthy(t243481) ? t243481 : ({ const Value t243480[] = {get(self, NM(110), SITE(156838))}; call(G.stubs_1587, undefined, t243480, uint32_t(1)); }); }))) {
{
double a2_97141 = (num(({ const Value t243482 = get(self, NM(167), SITE(156839)); ({ const Value t243483[] = {get(element(({ const Value t243484[] = {get(self, NM(110), SITE(156840))}; call(G.pipesOf2_1586, undefined, t243484, uint32_t(1)); }), 0.0), NM(7), SITE(156841))}; invoke(t243482, NM(83), SITE(156842), t243483, uint32_t(1)); }); })) - 8.0);
if (((a2_97141 - num(sw_97136)) < 8.0)) {
(void)(sw_97136 = Value(Jmax(100.0, (a2_97141 - 8.0))));
}
(void)({ const Value t243486 = listed({Value(Jmax(8.0, ({ Value t243485 = element(get(self, NM(341), SITE(156843)), 0.0); Jmin(num(t243485), (a2_97141 - num(sw_97136))); }))), Value(y02_97137), sw_97136, sh3_97138}); set(self, NM(341), t243486, SITE(156844)); t243486; });
}
}
return undefined;
}
// room 146867
Value w17145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97142 = c[0]; Value w_97143 = c[1]; Value h4_97144 = c[2]; 
const Value t243487 = get(self, NM(167), SITE(156845)); needObject(t243487); Value k_97145 = get(t243487, NM(135), SITE(156846)); Value X_97146 = get(t243487, NM(83), SITE(156847)); Value g_97147 = get(get(self, NM(167), SITE(156848)), NM(8), SITE(156849)); Value A3_97148 = ({ Value t243488 = G.ART_1313; element(t243488, get(self, NM(110), SITE(156850))); }); bool plane2_97149 = equal(get(get(self, NM(1988), SITE(156851)), NM(56), SITE(156852)), TX(8795)); Value W8_97150 = get(self, NM(533), SITE(156853)); Value B12_97151 = get(self, NM(88), SITE(156854)); double top2_97152 = Jmax(8.0, (num(h4_97144) * 0.055)); Value box10_97153 = Value(function(w17146, "box10", 5, {x_97142}, 2)); Value foot8_97154 = Value(function(w17147, "foot8", 3, {x_97142, k_97145}, 2));
Value G16_97155 = ({ const Value t243489 = x_97142; ({ const Value t243490[] = {Value(0.0), Value(top2_97152), Value(0.0), W8_97150}; invoke(t243489, NM(265), SITE(156855), t243490, uint32_t(4)); }); });
(void)({ const Value t243491 = G16_97155; ({ const Value t243492[] = {Value(0.0), TX(1465)}; invoke(t243491, NM(43), SITE(156856), t243492, uint32_t(2)); }); });
(void)({ const Value t243493 = G16_97155; ({ const Value t243494[] = {Value(0.22), TX(14139)}; invoke(t243493, NM(43), SITE(156857), t243494, uint32_t(2)); }); });
(void)({ const Value t243495 = G16_97155; ({ const Value t243496[] = {Value(1.0), TX(14140)}; invoke(t243495, NM(43), SITE(156858), t243496, uint32_t(2)); }); });
(void)({ const Value t243497 = G16_97155; set(x_97142, NM(25), t243497, SITE(156859)); t243497; });
(void)({ const Value t243498 = x_97142; ({ const Value t243499[] = {Value(0.0), Value(0.0), w_97143, W8_97150}; invoke(t243498, NM(44), SITE(156860), t243499, uint32_t(4)); }); });
(void)({ const Value t243500 = TX(14141); set(x_97142, NM(25), t243500, SITE(156861)); t243500; });
double P14_97156 = (2.1 * num(k_97145));
{ double q3_97176 = Jmod(({ Value t243503 = ({ const Value t243502[] = {get(A3_97148, NM(534), SITE(156862))}; call(X_97146, undefined, t243502, uint32_t(1)); }); (num(t243503) - (0.9 * num(k_97145))); }), P14_97156);
for (; less(Value(q3_97176), w_97143, 0); (void)(q3_97176 = (q3_97176 + P14_97156))) {
(void)({ const Value t243504 = x_97142; ({ const Value t243505[] = {Value(q3_97176), Value(top2_97152), Value(1.0), Value((num(W8_97150) - top2_97152))}; invoke(t243504, NM(44), SITE(156863), t243505, uint32_t(4)); }); });
} }
(void)({ const Value t243506 = TX(14142); set(x_97142, NM(25), t243506, SITE(156864)); t243506; });
(void)({ const Value t243507 = x_97142; ({ const Value t243508[] = {Value(0.0), Value((num(W8_97150) - (2.1 * num(k_97145)))), w_97143, Value(1.0)}; invoke(t243507, NM(44), SITE(156865), t243508, uint32_t(4)); }); });
(void)({ const Value t243509 = TX(3914); set(x_97142, NM(25), t243509, SITE(156866)); t243509; });
(void)({ const Value t243510 = x_97142; ({ const Value t243511[] = {Value(0.0), Value((num(W8_97150) - (0.32 * num(k_97145)))), w_97143, Value((0.32 * num(k_97145)))}; invoke(t243510, NM(44), SITE(156867), t243511, uint32_t(4)); }); });
(void)({ const Value t243512 = G.RED18_4471; set(x_97142, NM(25), t243512, SITE(156868)); t243512; });
(void)({ const Value t243513 = x_97142; ({ const Value t243514[] = {Value(0.0), Value((num(W8_97150) - (0.34 * num(k_97145)))), w_97143, Value(Jmax(1.0, (0.025 * num(k_97145))))}; invoke(t243513, NM(44), SITE(156869), t243514, uint32_t(4)); }); });
(void)({ const Value t243515 = TX(14143); set(x_97142, NM(25), t243515, SITE(156870)); t243515; });
(void)({ const Value t243516 = x_97142; ({ const Value t243517[] = {Value(0.0), Value(0.0), w_97143, Value(top2_97152)}; invoke(t243516, NM(44), SITE(156871), t243517, uint32_t(4)); }); });
(void)({ const Value t243518 = TX(14144); set(x_97142, NM(25), t243518, SITE(156872)); t243518; });
(void)({ const Value t243519 = x_97142; ({ const Value t243520[] = {Value(0.0), Value((top2_97152 - 1.0)), w_97143, Value(1.0)}; invoke(t243519, NM(44), SITE(156873), t243520, uint32_t(4)); }); });
(void)(G16_97155 = ({ const Value t243521 = x_97142; ({ const Value t243522[] = {Value(0.0), W8_97150, Value(0.0), g_97147}; invoke(t243521, NM(265), SITE(156874), t243522, uint32_t(4)); }); }));
(void)({ const Value t243523 = G16_97155; ({ const Value t243524[] = {Value(0.0), TX(3894)}; invoke(t243523, NM(43), SITE(156875), t243524, uint32_t(2)); }); });
(void)({ const Value t243525 = G16_97155; ({ const Value t243526[] = {Value(1.0), TX(1562)}; invoke(t243525, NM(43), SITE(156876), t243526, uint32_t(2)); }); });
(void)({ const Value t243527 = G16_97155; set(x_97142, NM(25), t243527, SITE(156877)); t243527; });
(void)({ const Value t243528 = x_97142; ({ const Value t243529[] = {Value(0.0), W8_97150, w_97143, Value((num(g_97147) - num(W8_97150)))}; invoke(t243528, NM(44), SITE(156878), t243529, uint32_t(4)); }); });
for (Walk t243530(listed({Value(0.17), Value(0.5), Value(0.83)})); t243530.next();) { Value f3_97177 = t243530.now();
{
double L3_97178 = (num(w_97143) * num(f3_97177)); double l_97179 = Jmin(130.0, (num(w_97143) * 0.2));
(void)({ double t243531 = (num(h4_97144) * 0.3); f1760(x_97142, Value(L3_97178), Value((top2_97152 + 4.0)), Value((l_97179 * 0.95)), Value(t243531), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t243532 = (num(h4_97144) * 0.28); f1760(x_97142, Value(L3_97178), W8_97150, Value((l_97179 * 0.8)), Value(t243532), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t243533 = TX(14145); set(x_97142, NM(25), t243533, SITE(156879)); t243533; });
(void)({ const Value t243534 = x_97142; ({ const Value t243535[] = {Value((L3_97178 - (l_97179 / 2.0))), Value((top2_97152 - 3.0)), Value(l_97179), Value(3.0)}; invoke(t243534, NM(44), SITE(156880), t243535, uint32_t(4)); }); });
(void)({ const Value t243536 = TX(4549); set(x_97142, NM(25), t243536, SITE(156881)); t243536; });
(void)({ const Value t243537 = x_97142; ({ const Value t243538[] = {Value((L3_97178 - (l_97179 * 0.45))), add(W8_97150, Value(((num(g_97147) - num(W8_97150)) * 0.45))), Value((l_97179 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_97145))))}; invoke(t243537, NM(44), SITE(156882), t243538, uint32_t(4)); }); });
}
}
Box* q2_97157 = box(Value((0.16 * num(k_97145))));
bool door4_97158 = ((num(get(self, NM(3768), SITE(156883))) * 0.47) > 1.5);
if (door4_97158) {
{
(void)({ Value t243539 = q2_97157->v; double t243540 = (num(W8_97150) - (2.15 * num(k_97145))); double t243541 = (1.05 * num(k_97145)); f17146(t243539, Value(t243540), Value(t243541), Value((2.15 * num(k_97145))), TX(14146), TX(14147), Value(1.4), undefined, x_97142); });
(void)({ const Value t243542 = TX(13739); set(x_97142, NM(158), t243542, SITE(156884)); t243542; });
(void)({ const double t243543 = (0.1 * num(k_97145)); set(x_97142, NM(162), Value(t243543), SITE(156885)); t243543; });
(void)({ const Value t243544 = x_97142; invoke(t243544, NM(159), SITE(156886), nullptr, uint32_t(0)); });
(void)({ const Value t243545 = x_97142; ({ const Value t243546[] = {({ Value t243547 = q2_97157->v; add(t243547, Value((0.22 * num(k_97145)))); }), Value((num(W8_97150) - (1.95 * num(k_97145))))}; invoke(t243545, NM(166), SITE(156887), t243546, uint32_t(2)); }); });
(void)({ const Value t243548 = x_97142; ({ const Value t243549[] = {({ Value t243550 = q2_97157->v; add(t243550, Value((0.62 * num(k_97145)))); }), Value((num(W8_97150) - (0.3 * num(k_97145))))}; invoke(t243548, NM(165), SITE(156888), t243549, uint32_t(2)); }); });
(void)({ const Value t243551 = x_97142; invoke(t243551, NM(163), SITE(156889), nullptr, uint32_t(0)); });
(void)({ Value t243553 = ({ Value t243552 = q2_97157->v; add(t243552, Value((0.9 * num(k_97145)))); }); double t243554 = (num(W8_97150) - (1.15 * num(k_97145))); double t243555 = (0.05 * num(k_97145)); double t243556 = (0.34 * num(k_97145)); f17146(t243553, Value(t243554), Value(t243555), Value(t243556), G.DARK11_4470, null, undefined, undefined, x_97142); });
(void)(q2_97157->v = ({ Value t243557 = q2_97157->v; add(t243557, Value((1.35 * num(k_97145)))); }));
}
}
{
double cw_97180 = (0.98 * num(k_97145)); double ch2_97181 = (1.5 * num(k_97145)); double y_97182 = ({ double t243558 = (num(B12_97151) - ch2_97181); (t243558 - (0.1 * num(k_97145))); });
(void)f17147(add(q2_97157->v, Value((cw_97180 / 2.0))), B12_97151, Value((cw_97180 * 0.62)), undefined, x_97142, k_97145);
(void)(G16_97155 = ({ const Value t243559 = x_97142; ({ const Value t243560[] = {q2_97157->v, Value(0.0), add(q2_97157->v, Value(cw_97180)), Value(0.0)}; invoke(t243559, NM(265), SITE(156890), t243560, uint32_t(4)); }); }));
(void)({ const Value t243561 = G16_97155; ({ const Value t243562[] = {Value(0.0), TX(7130)}; invoke(t243561, NM(43), SITE(156891), t243562, uint32_t(2)); }); });
(void)({ const Value t243563 = G16_97155; ({ const Value t243564[] = {Value(0.35), TX(3896)}; invoke(t243563, NM(43), SITE(156892), t243564, uint32_t(2)); }); });
(void)({ const Value t243565 = G16_97155; ({ const Value t243566[] = {Value(1.0), TX(7130)}; invoke(t243565, NM(43), SITE(156893), t243566, uint32_t(2)); }); });
(void)({ Value t243567 = q2_97157->v; Value t243568 = G16_97155; f17146(t243567, Value(y_97182), Value(cw_97180), Value(ch2_97181), t243568, G.INK7_4466, Value(1.1), Value(2.0), x_97142); });
double Y_97183 = (y_97182 + (0.07 * num(k_97145)));
for (Walk t243569(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t243569.next();) { Value d_97185 = t243569.now();
{
(void)({ Value t243571 = ({ Value t243570 = q2_97157->v; add(t243570, Value((0.06 * num(k_97145)))); }); double t243572 = Y_97183; double t243573 = (cw_97180 - (0.12 * num(k_97145))); f17146(t243571, Value(t243572), Value(t243573), Value(((num(d_97185) * num(k_97145)) - 1.0)), TX(14148), TX(14149), Value(0.7), Value(0.8), x_97142); });
(void)({ const Value t243574 = TX(3758); set(x_97142, NM(25), t243574, SITE(156894)); t243574; });
(void)({ const Value t243575 = x_97142; ({ const Value t243576[] = {({ Value t243577 = q2_97157->v; add(t243577, Value((0.27 * num(k_97145)))); }), Value(({ double t243578 = Y_97183; (t243578 + Jmax(1.0, (0.025 * num(k_97145)))); })), Value((cw_97180 - (0.54 * num(k_97145)))), Value(Jmax(1.0, (0.03 * num(k_97145))))}; invoke(t243575, NM(44), SITE(156895), t243576, uint32_t(4)); }); });
(void)(Y_97183 = ({ double t243580 = Y_97183; (t243580 + ({ double t243579 = (num(d_97185) * num(k_97145)); (t243579 + (0.02 * num(k_97145))); })); }));
}
}
(void)({ const Value t243581 = G.INK7_4466; set(x_97142, NM(25), t243581, SITE(156896)); t243581; });
for (Walk t243582(listed({Value(0.14), Value(0.84)})); t243582.next();) { Value e_97186 = t243582.now();
{
(void)({ const Value t243583 = x_97142; invoke(t243583, NM(159), SITE(156897), nullptr, uint32_t(0)); });
(void)({ const Value t243584 = x_97142; ({ const Value t243585[] = {({ Value t243586 = q2_97157->v; add(t243586, Value((num(e_97186) * num(k_97145)))); }), Value((num(B12_97151) - (0.05 * num(k_97145)))), Value((0.055 * num(k_97145))), Value(0.0), Value(G.TAU65_4464)}; invoke(t243584, NM(175), SITE(156898), t243585, uint32_t(5)); }); });
(void)({ const Value t243587 = x_97142; invoke(t243587, NM(161), SITE(156899), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243588 = listed({q2_97157->v, Value(y_97182), Value(cw_97180)}); set(self, NM(2181), t243588, SITE(156900)); t243588; });
(void)({ Value t243592 = get(self, NM(1988), SITE(156902)); ({ const double t243591 = (({ Value t243590 = ({ Value t243589 = add(q2_97157->v, Value(cw_97180)); add(t243589, Value((0.12 * num(k_97145)))); }); (num(t243590) - num(get(self, NM(1058), SITE(156901)))); }) / num(k_97145)); set(t243592, NM(3157), Value(t243591), SITE(156903)); t243591; }); });
(void)({ const Value t243595 = listed({add(q2_97157->v, Value((cw_97180 / 2.0))), Value(({ double t243593 = (top2_97152 + (0.3 * num(k_97145))); Jmax(t243593, (y_97182 - (0.62 * num(k_97145)))); })), Value((({ double t243594 = (y_97182 - (0.62 * num(k_97145))); (t243594 > (top2_97152 + (0.27 * num(k_97145)))); }) ? (0.2 * num(k_97145)) : 0.0))}); set(self, NM(2053), t243595, SITE(156904)); t243595; });

(void)({ Value t243597 = ({ Value t243596 = q2_97157->v; add(t243596, Value((0.05 * num(k_97145)))); }); double t243598 = (y_97182 - (0.34 * num(k_97145))); double t243599 = (0.29 * num(k_97145)); double t243600 = (0.34 * num(k_97145)); f17146(t243597, Value(t243598), Value(t243599), Value(t243600), TX(3908), G.INK7_4466, Value(0.8), Value(1.5), x_97142); });
(void)({ const Value t243601 = G.DARK11_4470; set(x_97142, NM(25), t243601, SITE(156905)); t243601; });
(void)({ const Value t243602 = x_97142; ({ const Value t243603[] = {({ Value t243604 = q2_97157->v; add(t243604, Value((0.09 * num(k_97145)))); }), Value((y_97182 - (0.3 * num(k_97145)))), Value((0.21 * num(k_97145))), Value((0.07 * num(k_97145)))}; invoke(t243602, NM(44), SITE(156906), t243603, uint32_t(4)); }); });
(void)({ const Value t243605 = x_97142; ({ const Value t243606[] = {({ Value t243607 = q2_97157->v; add(t243607, Value((0.1 * num(k_97145)))); }), Value((y_97182 - (0.17 * num(k_97145)))), Value((0.19 * num(k_97145))), Value((0.13 * num(k_97145)))}; invoke(t243605, NM(44), SITE(156907), t243606, uint32_t(4)); }); });
(void)f17148(0.155, TX(2626), box10_97153, q2_97157, k_97145, y_97182, x_97142);
(void)f17148(0.385, TX(2626), box10_97153, q2_97157, k_97145, y_97182, x_97142);
(void)f17148(0.48, TX(2626), box10_97153, q2_97157, k_97145, y_97182, x_97142);
(void)f17148(0.585, G.RED18_4471, box10_97153, q2_97157, k_97145, y_97182, x_97142);
{
double a2_97189 = num(({ Value t243608 = q2_97157->v; add(t243608, Value((0.69 * num(k_97145)))); })); double b_97190 = (y_97182 - (0.17 * num(k_97145))); double c2_97191 = (0.27 * num(k_97145)); double d_97192 = (0.17 * num(k_97145));
(void)({ const Value t243609 = G.INK7_4466; set(x_97142, NM(158), t243609, SITE(156908)); t243609; });
(void)({ const double t243610 = Jmax(0.9, (0.02 * num(k_97145))); set(x_97142, NM(162), Value(t243610), SITE(156909)); t243610; });
(void)({ const Value t243611 = x_97142; invoke(t243611, NM(159), SITE(156910), nullptr, uint32_t(0)); });
(void)({ const Value t243612 = x_97142; ({ const Value t243613[] = {Value((a2_97189 + (0.04 * num(k_97145)))), Value(b_97190)}; invoke(t243612, NM(166), SITE(156911), t243613, uint32_t(2)); }); });
(void)({ const Value t243614 = x_97142; ({ const Value t243615[] = {Value((a2_97189 + (0.04 * num(k_97145)))), Value((b_97190 - (0.045 * num(k_97145))))}; invoke(t243614, NM(165), SITE(156912), t243615, uint32_t(2)); }); });
(void)({ const Value t243616 = x_97142; ({ const Value t243617[] = {Value(((a2_97189 + c2_97191) - (0.04 * num(k_97145)))), Value((b_97190 - (0.045 * num(k_97145))))}; invoke(t243616, NM(165), SITE(156913), t243617, uint32_t(2)); }); });
(void)({ const Value t243618 = x_97142; ({ const Value t243619[] = {Value(((a2_97189 + c2_97191) - (0.04 * num(k_97145)))), Value(b_97190)}; invoke(t243618, NM(165), SITE(156914), t243619, uint32_t(2)); }); });
(void)({ const Value t243620 = x_97142; invoke(t243620, NM(163), SITE(156915), nullptr, uint32_t(0)); });
(void)({ const double t243621 = Jmax(0.6, (0.008 * num(k_97145))); set(x_97142, NM(162), Value(t243621), SITE(156916)); t243621; });
(void)({ const Value t243622 = TX(7056); set(x_97142, NM(158), t243622, SITE(156917)); t243622; });
(void)({ const Value t243623 = x_97142; invoke(t243623, NM(159), SITE(156918), nullptr, uint32_t(0)); });
(void)({ const Value t243624 = x_97142; ({ const Value t243625[] = {Value(((a2_97189 + c2_97191) - (0.02 * num(k_97145)))), Value(b_97190)}; invoke(t243624, NM(166), SITE(156919), t243625, uint32_t(2)); }); });
(void)({ const Value t243626 = x_97142; ({ const Value t243627[] = {Value(((a2_97189 + c2_97191) + (0.1 * num(k_97145)))), Value((b_97190 - (0.34 * num(k_97145))))}; invoke(t243626, NM(165), SITE(156920), t243627, uint32_t(2)); }); });
(void)({ const Value t243628 = x_97142; invoke(t243628, NM(163), SITE(156921), nullptr, uint32_t(0)); });
(void)f17146(Value(a2_97189), Value(b_97190), Value(c2_97191), Value(d_97192), TX(14150), G.INK7_4466, Value(0.8), Value(1.5), x_97142);
(void)({ const Value t243629 = TX(14151); set(x_97142, NM(25), t243629, SITE(156922)); t243629; });
(void)({ const Value t243630 = x_97142; invoke(t243630, NM(159), SITE(156923), nullptr, uint32_t(0)); });
(void)({ const Value t243631 = x_97142; ({ const Value t243632[] = {Value((a2_97189 + (d_97192 * 0.5))), Value((b_97190 + (d_97192 * 0.52))), Value((d_97192 * 0.37)), Value(0.0), Value(G.TAU65_4464)}; invoke(t243631, NM(175), SITE(156924), t243632, uint32_t(5)); }); });
(void)({ const Value t243633 = x_97142; invoke(t243633, NM(161), SITE(156925), nullptr, uint32_t(0)); });
if (less(k_97145, Value(34.0), 1)) {
{
(void)({ const Value t243634 = TX(1550); set(x_97142, NM(158), t243634, SITE(156926)); t243634; });
(void)({ const double t243635 = 0.5; set(x_97142, NM(162), Value(t243635), SITE(156927)); t243635; });
for (Walk t243636(listed({Value(0.14), Value(0.26)})); t243636.next();) { Value r_97193 = t243636.now();
{
(void)({ const Value t243637 = x_97142; invoke(t243637, NM(159), SITE(156928), nullptr, uint32_t(0)); });
(void)({ const Value t243638 = x_97142; ({ const Value t243639[] = {Value((a2_97189 + (d_97192 * 0.5))), Value((b_97190 + (d_97192 * 0.52))), Value((d_97192 * num(r_97193))), Value(0.0), Value(G.TAU65_4464)}; invoke(t243638, NM(175), SITE(156929), t243639, uint32_t(5)); }); });
(void)({ const Value t243640 = x_97142; invoke(t243640, NM(163), SITE(156930), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t243641 = TX(4676); set(x_97142, NM(25), t243641, SITE(156931)); t243641; });
(void)({ const Value t243642 = x_97142; ({ const Value t243643[] = {Value((a2_97189 + (d_97192 * 0.98))), Value((b_97190 + (d_97192 * 0.2))), Value((c2_97191 - (d_97192 * 1.1))), Value((d_97192 * 0.24))}; invoke(t243642, NM(44), SITE(156932), t243643, uint32_t(4)); }); });
(void)({ const Value t243644 = G.RED18_4471; set(x_97142, NM(25), t243644, SITE(156933)); t243644; });
(void)({ const Value t243645 = x_97142; ({ const Value t243646[] = {Value((a2_97189 + (d_97192 * 1.2))), Value((b_97190 + (d_97192 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_97145)))), Value((d_97192 * 0.24))}; invoke(t243645, NM(44), SITE(156934), t243646, uint32_t(4)); }); });
(void)({ const Value t243647 = TX(7056); set(x_97142, NM(25), t243647, SITE(156935)); t243647; });
for (Walk t243648(listed({Value(1.1), Value(1.42)})); t243648.next();) { Value e_97194 = t243648.now();
{
(void)({ const Value t243649 = x_97142; invoke(t243649, NM(159), SITE(156936), nullptr, uint32_t(0)); });
(void)({ const Value t243650 = x_97142; ({ const Value t243651[] = {Value((a2_97189 + (d_97192 * num(e_97194)))), Value((b_97190 + (d_97192 * 0.7))), Value((d_97192 * 0.1)), Value(0.0), Value(G.TAU65_4464)}; invoke(t243650, NM(175), SITE(156937), t243651, uint32_t(5)); }); });
(void)({ const Value t243652 = x_97142; invoke(t243652, NM(161), SITE(156938), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_97195 = (num(w_97143) - (0.1 * num(k_97145))); double s3_97196 = (0.34 * num(k_97145)); double y_97197 = (num(W8_97150) - (1.98 * num(k_97145))); const Value t243653 = listOf(get(self, NM(341), SITE(156939))); Value wx_97198 = element(t243653, 0.0); Value wy_97199 = element(t243653, 1.0); Value ww_97200 = element(t243653, 2.0); Value wh_97201 = element(t243653, 3.0); double r_97202 = ({ Value t243656 = ({ Value t243655 = ({ const Value t243654[] = {get(A3_97148, NM(532), SITE(156940))}; call(X_97146, undefined, t243654, uint32_t(1)); }); add(t243655, Value((1.52 * num(k_97145)))); }); Jmax(num(t243656), num((less(Value(y_97197), add(add(wy_97199, wh_97201), Value(4.0)), 0) ? add(add(wx_97198, ww_97200), Value(8.0)) : Value(0.0)))); });
if (((r_97202 + s3_97196) < e_97195)) {
{
(void)f17146(Value(r_97202), Value(y_97197), Value(s3_97196), Value(s3_97196), TX(14152), G.INK7_4466, Value(0.7), Value((s3_97196 / 2.0)), x_97142);
(void)({ const Value t243657 = TX(1357); set(x_97142, NM(158), t243657, SITE(156941)); t243657; });
(void)({ const double t243658 = Jmax(1.0, (0.035 * num(k_97145))); set(x_97142, NM(162), Value(t243658), SITE(156942)); t243658; });
(void)({ const Value t243659 = x_97142; invoke(t243659, NM(159), SITE(156943), nullptr, uint32_t(0)); });
(void)({ const Value t243660 = x_97142; ({ const Value t243661[] = {Value((r_97202 + (s3_97196 / 2.0))), Value((y_97197 + (s3_97196 * 0.5))), Value((s3_97196 * 0.22)), Value(M_PI), Value(G.TAU65_4464)}; invoke(t243660, NM(175), SITE(156944), t243661, uint32_t(5)); }); });
(void)({ const Value t243662 = x_97142; invoke(t243662, NM(163), SITE(156945), nullptr, uint32_t(0)); });
(void)({ const Value t243663 = TX(1357); set(x_97142, NM(25), t243663, SITE(156946)); t243663; });
for (Walk t243664(listed({Value((-1.0)), Value(1.0)})); t243664.next();) { Value d_97205 = t243664.now();
{
(void)({ const Value t243665 = x_97142; invoke(t243665, NM(159), SITE(156947), nullptr, uint32_t(0)); });
(void)({ const Value t243666 = x_97142; ({ const Value t243667[] = {Value(((r_97202 + (s3_97196 / 2.0)) + ((num(d_97205) * s3_97196) * 0.22))), Value((y_97197 + (s3_97196 * 0.56))), Value((s3_97196 * 0.08)), Value((s3_97196 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t243666, NM(160), SITE(156948), t243667, uint32_t(7)); }); });
(void)({ const Value t243668 = x_97142; invoke(t243668, NM(161), SITE(156949), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_97206 = ({ Value t243670 = ({ const Value t243669[] = {get(A3_97148, NM(532), SITE(156950))}; call(X_97146, undefined, t243669, uint32_t(1)); }); add(t243670, Value((2.86 * num(k_97145)))); });
if ((less(add(a2_97206, Value((0.15 * num(k_97145)))), w_97143, 0) && !truthy(get(self, NM(2798), SITE(156951))))) {
{
(void)({ double t243671 = (num(W8_97150) - (1.2 * num(k_97145))); double t243672 = (0.155 * num(k_97145)); double t243673 = (0.5 * num(k_97145)); f17146(a2_97206, Value(t243671), Value(t243672), Value(t243673), TX(366), G.INK7_4466, Value(0.8), Value(2.5), x_97142); });
(void)({ Value t243674 = add(a2_97206, Value((0.048 * num(k_97145)))); double t243675 = (num(W8_97150) - (1.28 * num(k_97145))); double t243676 = (0.06 * num(k_97145)); double t243677 = (0.09 * num(k_97145)); f17146(t243674, Value(t243675), Value(t243676), Value(t243677), G.DARK11_4470, null, undefined, undefined, x_97142); });
(void)({ const Value t243678 = TX(2626); set(x_97142, NM(25), t243678, SITE(156952)); t243678; });
(void)({ const Value t243679 = x_97142; ({ const Value t243680[] = {add(a2_97206, Value((0.032 * num(k_97145)))), Value((num(W8_97150) - (1.0 * num(k_97145)))), Value((0.09 * num(k_97145))), Value((0.1 * num(k_97145)))}; invoke(t243679, NM(44), SITE(156953), t243680, uint32_t(4)); }); });
}
}
}
bool stand8_97203 = ((num(get(self, NM(3768), SITE(156954))) * 0.53) > 1.9);
double pw_97204 = ({ double t243683 = (1.5 * num(k_97145)); Jmin(t243683, ({ double t243682 = (e_97195 - num(({ const Value t243681[] = {get(A3_97148, NM(532), SITE(156955))}; call(X_97146, undefined, t243681, uint32_t(1)); }))); (t243682 - (3.2 * num(k_97145))); })); });
if (({ double t243684 = pw_97204; (t243684 > (1.05 * num(k_97145))); })) {
{
if (stand8_97203) {
(void)(pw_97204 = ({ double t243685 = pw_97204; Jmin(t243685, ((((num(B12_97151) - (1.28 * num(k_97145))) - top2_97152) - 5.0) / 0.56)); }));
}
double px3_97207 = ({ double t243686 = (e_97195 - pw_97204); (t243686 - (0.02 * num(k_97145))); }); double ph_97208 = (pw_97204 * 0.56); double py2_97209 = Jmax((top2_97152 + 5.0), ((num(W8_97150) - (2.62 * num(k_97145))) - (ph_97208 * 0.3)));
(void)({ double t243687 = pw_97204; f17146(Value(px3_97207), Value(py2_97209), Value(t243687), Value(ph_97208), TX(1568), G.INK7_4466, Value(1.3), Value(0.5), x_97142); });
(void)({ double t243689 = ({ double t243688 = (px3_97207 + (pw_97204 * 0.5)); (t243688 - ((1.14 * pw_97204) * 0.185)); }); double t243690 = (pw_97204 * 0.185); f1633(x_97142, Value(27.0), Value(t243689), Value((py2_97209 + (ph_97208 * 0.7))), Value(t243690), made(SHAPE(841), {TX(1533), TX(1685)})); });
if ((pw_97204 > 58.0)) {
{
(void)({ const Value t243691 = TX(14153); set(x_97142, NM(25), t243691, SITE(156956)); t243691; });
(void)({ const Value t243693 = ({ const Value t243692[] = {Value(Jmax(7.0, (pw_97204 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t243692, uint32_t(2)); }); set(x_97142, NM(24), t243693, SITE(156957)); t243693; });
(void)({ const Value t243694 = TX(11); set(x_97142, NM(28), t243694, SITE(156958)); t243694; });
(void)({ const Value t243695 = x_97142; ({ const Value t243696[] = {TX(14154), Value((px3_97207 + (pw_97204 / 2.0))), Value((py2_97209 + (ph_97208 * 0.92)))}; invoke(t243695, NM(29), SITE(156959), t243696, uint32_t(3)); }); });
}
}
}
}
if (stand8_97203) {
(void)({ const Value t243697 = self; ({ const Value t243698[] = {x_97142, Value((num(w_97143) - (0.95 * num(k_97145)))), B12_97151, k_97145, box10_97153, foot8_97154}; invoke(t243697, NM(632), SITE(156960), t243698, uint32_t(6)); }); });
}
}
(void)(G16_97155 = ({ const Value t243699 = x_97142; ({ const Value t243700[] = {Value(0.0), g_97147, Value(0.0), h4_97144}; invoke(t243699, NM(265), SITE(156961), t243700, uint32_t(4)); }); }));
(void)({ const Value t243701 = G16_97155; ({ const Value t243702[] = {Value(0.0), TX(5805)}; invoke(t243701, NM(43), SITE(156962), t243702, uint32_t(2)); }); });
(void)({ const Value t243703 = G16_97155; ({ const Value t243704[] = {Value(1.0), TX(2485)}; invoke(t243703, NM(43), SITE(156963), t243704, uint32_t(2)); }); });
(void)({ const Value t243705 = G16_97155; set(x_97142, NM(25), t243705, SITE(156964)); t243705; });
(void)({ const Value t243706 = x_97142; ({ const Value t243707[] = {Value(0.0), g_97147, w_97143, Value((num(h4_97144) - num(g_97147)))}; invoke(t243706, NM(44), SITE(156965), t243707, uint32_t(4)); }); });
Box* s2_97159 = box(Value(7.0));

{ double n3_97210 = double(i32(((num(w_97143) * (num(h4_97144) - num(g_97147))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t243709 = n3_97210; n3_97210 = (t243709 - 1.0); t243709; })); ) {
{
(void)({ const Value t243710 = ((f17149(s2_97159) < 0.5) ? TX(14155) : TX(491)); set(x_97142, NM(25), t243710, SITE(156966)); t243710; });
double r_97211 = (0.5 + (f17149(s2_97159) * 1.1));
(void)({ const Value t243711 = x_97142; ({ const Value t243712[] = {Value((f17149(s2_97159) * num(w_97143))), ({ Value t243714 = add(g_97147, Value(3.0)); add(t243714, Value(({ double t243713 = f17149(s2_97159); (t243713 * (num(h4_97144) - num(g_97147))); }))); }), Value((r_97211 * 1.6)), Value(r_97211)}; invoke(t243711, NM(44), SITE(156967), t243712, uint32_t(4)); }); });
}
} }
(void)({ const Value t243715 = TX(4307); set(x_97142, NM(25), t243715, SITE(156968)); t243715; });
(void)({ const Value t243716 = x_97142; ({ const Value t243717[] = {Value(0.0), g_97147, w_97143, Value(1.2)}; invoke(t243716, NM(44), SITE(156969), t243717, uint32_t(4)); }); });
(void)({ const Value t243718 = TX(13749); set(x_97142, NM(25), t243718, SITE(156970)); t243718; });
(void)({ const Value t243719 = x_97142; ({ const Value t243720[] = {Value(0.0), add(g_97147, Value(1.2)), w_97143, Value(Jmax(1.0, (0.035 * num(k_97145))))}; invoke(t243719, NM(44), SITE(156971), t243720, uint32_t(4)); }); });
if (plane2_97149) {
return undefined;
}
double D9_97161 = (num(h4_97144) - num(g_97147)); Value rolls_97162 = get(self, NM(1167), SITE(156972)); Value ends4_97163 = Value(array());
for (Walk t243721(rolls_97162); t243721.next();) { Value a2_97212 = t243721.now();
{
Value c2_97213 = ({ const Value t243722[] = {get(a2_97212, NM(7), SITE(156973))}; call(X_97146, undefined, t243722, uint32_t(1)); }); double l_97214 = (num(c2_97213) - (0.92 * num(k_97145))); Value r_97215 = add(c2_97213, Value((0.92 * num(k_97145))));
if (truthy(({ const Value t243726 = lengthOf(ends4_97163, SITE(156974)); !truthy(t243726) ? t243726 : Value(less(Value(l_97214), ({ Value t243725 = element(({ const Value t243723 = ends4_97163; ({ const Value t243724[] = {Value((-1.0))}; invoke(t243723, NM(53), SITE(156975), t243724, uint32_t(1)); }); }), 1.0); add(t243725, Value((0.2 * num(k_97145)))); }), 0)); }))) {
(void)({ const Value t243729 = r_97215; put(({ const Value t243727 = ends4_97163; ({ const Value t243728[] = {Value((-1.0))}; invoke(t243727, NM(53), SITE(156976), t243728, uint32_t(1)); }); }), Value(1.0), t243729); t243729; });
} else {
(void)({ const Value t243730 = ends4_97163; ({ const Value t243731[] = {listed({Value(l_97214), r_97215})}; invoke(t243730, NM(2), SITE(156977), t243731, uint32_t(1)); }); });
}
}
}
for (Walk t243732(ends4_97163); t243732.next();) { const Value t243733 = listOf(t243732.now()); Value l_97216 = element(t243733, 0.0); Value r_97217 = element(t243733, 1.0);
{
(void)(G16_97155 = ({ const Value t243734 = x_97142; ({ const Value t243735[] = {Value(0.0), g_97147, Value(0.0), h4_97144}; invoke(t243734, NM(265), SITE(156978), t243735, uint32_t(4)); }); }));
(void)({ const Value t243736 = G16_97155; ({ const Value t243737[] = {Value(0.0), TX(14156)}; invoke(t243736, NM(43), SITE(156979), t243737, uint32_t(2)); }); });
(void)({ const Value t243738 = G16_97155; ({ const Value t243739[] = {Value(1.0), TX(14157)}; invoke(t243738, NM(43), SITE(156980), t243739, uint32_t(2)); }); });
(void)({ const Value t243740 = G16_97155; set(x_97142, NM(25), t243740, SITE(156981)); t243740; });
(void)({ const Value t243741 = x_97142; ({ const Value t243742[] = {l_97216, g_97147, Value((num(r_97217) - num(l_97216))), Value((D9_97161 - (0.05 * num(k_97145))))}; invoke(t243741, NM(44), SITE(156982), t243742, uint32_t(4)); }); });
(void)({ const Value t243743 = TX(3890); set(x_97142, NM(158), t243743, SITE(156983)); t243743; });
(void)({ const double t243744 = 1.0; set(x_97142, NM(162), Value(t243744), SITE(156984)); t243744; });
(void)({ const Value t243745 = x_97142; ({ const Value t243746[] = {add(l_97216, Value(0.5)), add(g_97147, Value(0.5)), Value(((num(r_97217) - num(l_97216)) - 1.0)), Value(((D9_97161 - (0.05 * num(k_97145))) - 1.0))}; invoke(t243745, NM(361), SITE(156985), t243746, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(1988), SITE(156986)), NM(1847), SITE(156987)), Value(2.0)) && less(lengthOf(rolls_97162, SITE(156988)), Value(1.0), 1))) {
{
Value a2_97218 = ({ const Value t243747[] = {get(element(rolls_97162, 0.0), NM(7), SITE(156989))}; call(X_97146, undefined, t243747, uint32_t(1)); }); Value b_97219 = ({ const Value t243748[] = {get(({ const Value t243749 = rolls_97162; ({ const Value t243750[] = {Value((-1.0))}; invoke(t243749, NM(53), SITE(156990), t243750, uint32_t(1)); }); }), NM(7), SITE(156991))}; call(X_97146, undefined, t243748, uint32_t(1)); }); Value y_97220 = add(g_97147, Value((G.DRUM_4465 * num(k_97145))));
(void)({ const Value t243751 = TX(14158); set(x_97142, NM(25), t243751, SITE(156992)); t243751; });
(void)({ const Value t243752 = x_97142; ({ const Value t243753[] = {a2_97218, Value((num(y_97220) - (0.09 * num(k_97145)))), Value((num(b_97219) - num(a2_97218))), Value((0.18 * num(k_97145)))}; invoke(t243752, NM(44), SITE(156993), t243753, uint32_t(4)); }); });
(void)({ double t243754 = (num(y_97220) - (0.035 * num(k_97145))); double t243755 = (num(b_97219) - num(a2_97218)); double t243756 = (0.07 * num(k_97145)); Value t243757 = G.STEEL9_4469; f17146(a2_97218, Value(t243754), Value(t243755), Value(t243756), t243757, G.INK7_4466, Value(0.7), Value(0.0), x_97142); });
}
}
for (Walk t243758(rolls_97162); t243758.next();) { Value a2_97221 = t243758.now();
{
Value c2_97222 = ({ const Value t243759[] = {get(a2_97221, NM(7), SITE(156994))}; call(X_97146, undefined, t243759, uint32_t(1)); }); Value y_97223 = add(g_97147, Value((G.DRUM_4465 * num(k_97145))));
(void)({ const Value t243760 = TX(14159); set(x_97142, NM(25), t243760, SITE(156995)); t243760; });
(void)({ const Value t243761 = G.INK7_4466; set(x_97142, NM(158), t243761, SITE(156996)); t243761; });
(void)({ const double t243762 = 0.8; set(x_97142, NM(162), Value(t243762), SITE(156997)); t243762; });
(void)({ const Value t243763 = x_97142; invoke(t243763, NM(159), SITE(156998), nullptr, uint32_t(0)); });
(void)({ const Value t243764 = x_97142; ({ const Value t243765[] = {Value((num(c2_97222) - (0.1 * num(k_97145)))), y_97223}; invoke(t243764, NM(166), SITE(156999), t243765, uint32_t(2)); }); });
(void)({ const Value t243766 = x_97142; ({ const Value t243767[] = {add(c2_97222, Value((0.1 * num(k_97145)))), y_97223}; invoke(t243766, NM(165), SITE(157000), t243767, uint32_t(2)); }); });
(void)({ const Value t243768 = x_97142; ({ const Value t243769[] = {add(c2_97222, Value((0.3 * num(k_97145)))), Value((num(h4_97144) - (0.05 * num(k_97145))))}; invoke(t243768, NM(165), SITE(157001), t243769, uint32_t(2)); }); });
(void)({ const Value t243770 = x_97142; ({ const Value t243771[] = {Value((num(c2_97222) - (0.3 * num(k_97145)))), Value((num(h4_97144) - (0.05 * num(k_97145))))}; invoke(t243770, NM(165), SITE(157002), t243771, uint32_t(2)); }); });
(void)({ const Value t243772 = x_97142; invoke(t243772, NM(164), SITE(157003), nullptr, uint32_t(0)); });
(void)({ const Value t243773 = x_97142; invoke(t243773, NM(161), SITE(157004), nullptr, uint32_t(0)); });
(void)({ const Value t243774 = x_97142; invoke(t243774, NM(163), SITE(157005), nullptr, uint32_t(0)); });
}
}
for (Walk t243775(ends4_97163); t243775.next();) { const Value t243776 = listOf(t243775.now()); Value l_97224 = element(t243776, 0.0); Value r_97225 = element(t243776, 1.0);
{
Value cut3_97226 = ({ const Value t243779 = ({ const Value t243777 = rolls_97162; ({ const Value t243778[] = {Value(function(w17150, "", 1, {X_97146}, 2))}; invoke(t243777, NM(16), SITE(157006), t243778, uint32_t(1)); }); }); ({ const Value t243780[] = {Value(function(w17151, "", 1, {l_97224, r_97225}, 2))}; invoke(t243779, NM(52), SITE(157007), t243780, uint32_t(1)); }); });
Value p_97227 = l_97224;
for (Walk t243781(({ Arr* t243782 = array(2); spread(t243782, cut3_97226); t243782->push(null); Value{t243782}; })); t243781.next();) { Value c2_97230 = t243781.now();
{
Value e_97231 = (equal(c2_97230, null) ? r_97225 : Value((num(c2_97230) - (0.33 * num(k_97145)))));
if (less(e_97231, p_97227, 1)) {
{
(void)({ Value t243783 = p_97227; double t243784 = (num(g_97147) - 0.5); double t243785 = (num(e_97231) - num(p_97227)); double t243786 = Jmax(2.0, (0.05 * num(k_97145))); f17146(t243783, Value(t243784), Value(t243785), Value(t243786), TX(3889), G.INK7_4466, Value(0.6), Value(0.0), x_97142); });
{ Value u_97232 = add(p_97227, Value(1.0));
for (; ({ Value t243788 = u_97232; less(t243788, Value((num(e_97231) - 3.0)), 0); }); (void)(u_97232 = add(u_97232, Value(7.0)))) {
{
(void)({ const Value t243789 = TX(14160); set(x_97142, NM(25), t243789, SITE(157008)); t243789; });
(void)({ const Value t243790 = x_97142; ({ const Value t243791[] = {u_97232, add(g_97147, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_97145))))}; invoke(t243790, NM(44), SITE(157009), t243791, uint32_t(4)); }); });
}
} }
}
}
(void)(p_97227 = (equal(c2_97230, null) ? r_97225 : add(c2_97230, Value((0.33 * num(k_97145))))));
}
}
}
}
{
const Value t243792 = listOf(element(ends4_97163, 0.0)); Value l_97233 = element(t243792, 0.0); double y_97234 = ((num(h4_97144) - (0.05 * num(k_97145))) - 1.0);
(void)({ const Value t243793 = TX(1661); set(x_97142, NM(25), t243793, SITE(157010)); t243793; });
(void)({ const Value t243794 = x_97142; ({ const Value t243795[] = {add(l_97233, Value((0.13 * num(k_97145)))), Value((y_97234 - (0.055 * num(k_97145)))), Value((0.075 * num(k_97145))), Value((0.055 * num(k_97145)))}; invoke(t243794, NM(44), SITE(157011), t243795, uint32_t(4)); }); });
(void)({ const Value t243796 = TX(14156); set(x_97142, NM(25), t243796, SITE(157012)); t243796; });
(void)({ const Value t243797 = x_97142; ({ const Value t243798[] = {add(l_97233, Value((0.15 * num(k_97145)))), Value((y_97234 - (0.055 * num(k_97145)))), Value((0.035 * num(k_97145))), Value((0.02 * num(k_97145)))}; invoke(t243797, NM(44), SITE(157013), t243798, uint32_t(4)); }); });
}
return undefined;
}
// function 147395
Value w17171(const Call& c) { (void)c;   const Value x_97353 = c.fn->held_()[0]; const Value m3_97377 = c.fn->held_()[1]; const double y2_97378 = num(c.fn->held_()[2]); const Value k_97355 = c.fn->held_()[3]; const double shake_97362 = num(c.fn->held_()[4]);   
(void)({ const Value t244223 = x_97353; invoke(t244223, NM(159), SITE(157360), nullptr, uint32_t(0)); });
(void)({ const Value t244224 = x_97353; ({ const Value t244225[] = {m3_97377, Value((y2_97378 - (0.34 * num(k_97355))))}; invoke(t244224, NM(166), SITE(157361), t244225, uint32_t(2)); }); });
(void)({ const Value t244226 = x_97353; ({ const Value t244227[] = {add(m3_97377, Value(shake_97362)), Value((-9.0))}; invoke(t244226, NM(165), SITE(157362), t244227, uint32_t(2)); }); });
return undefined;
}
// clad 149552
Value w17393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_98472 = c[0]; 
Value c2_98473 = get(({ const Value t247276[] = {i_98472}; call(G.worn_1266, undefined, t247276, uint32_t(1)); }), NM(128), SITE(160232)); Value b_98474 = ({ const Value t247277[] = {i_98472}; call(G.bodyOf_87, undefined, t247277, uint32_t(1)); }); Value key7_98475 = add(b_98474, c2_98473);
if (equal(get(self, NM(3800), SITE(160233)), key7_98475)) {
return undefined;
}
(void)({ const Value t247278 = key7_98475; set(self, NM(3800), t247278, SITE(160234)); t247278; });
Value A3_98476 = element(G.ART_1313, b_98474); Value d_98477 = (truthy(get(A3_98476, NM(371), SITE(160235))) ? ({ const Value t247279[] = {b_98474, c2_98473}; call(G.dress_1332, undefined, t247279, uint32_t(2)); }) : null);
(void)({ Value t247281 = G.DRIVER_1078; ({ const Value t247280 = (truthy(d_98477) ? get(d_98477, NM(161), SITE(160236)) : get(G.DRIVES_1335, NM(161), SITE(160237))); set(t247281, NM(130), t247280, SITE(160238)); t247280; }); });
(void)({ Value t247283 = G.DRIVER_1078; ({ const Value t247282 = (truthy(d_98477) ? get(d_98477, NM(161), SITE(160239)) : TX(119)); set(t247283, NM(131), t247282, SITE(160240)); t247282; }); });
(void)({ Value t247285 = G.DRIVER_1078; ({ const Value t247284 = (truthy(d_98477) ? TX(4594) : TX(2)); set(t247285, NM(648), t247284, SITE(160241)); t247284; }); });
(void)({ Value t247288 = G.DRIVER_1078; ({ const Value t247287 = (truthy(d_98477) ? ({ const Value t247286 = get(d_98477, NM(143), SITE(160242)); truthy(t247286) ? t247286 : TX(340); }) : TX(2)); set(t247288, NM(670), t247287, SITE(160243)); t247287; }); });
return undefined;
}
// function 150534
Value w17494(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_98919 = c[0]; 
return ({ const Value t248798 = self; ({ const Value t248799[] = {c2_98919}; invoke(t248798, NM(64), SITE(161942), t248799, uint32_t(1)); }); });
}
// function 150589
Value w17505(const Call& c) { Globals& G = *now_; (void)c;     Value b_98947 = c[0]; 
return ({ const Value t248947 = get(b_98947, NM(3817), SITE(162078)); truthy(t248947) ? t248947 : Value(({ Value t248946 = get(b_98947, NM(495), SITE(162079)); less(t248946, Value(G.ON_4554), 1); })); });
}
// then 151800
Value w17643(const Call& c) { (void)c;     Value x_99136 = c[0]; Value k_99137 = c[1]; 
return (equal(k_99137, TX(2453)) ? listed({listed({TX(2), TX(14783)})}) : (equal(k_99137, TX(2451)) ? listed({listed({TX(2), TX(14784)})}) : (equal(k_99137, TX(3166)) ? listed({listed({TX(2), TX(14785)})}) : listed({listed({TX(2), TX(14786)})}))));
}
// only 151993
Value w17709(const Call& c) { (void)c;     Value x_99194 = c[0]; 
return Value(equal(get(get(x_99194, NM(181), SITE(162439)), NM(445), SITE(162440)), TX(2964)));
}
// function 152340
Value w17804(const Call& c) { (void)c;     Value x_99290 = c[0]; 
return ({ const bool t249358 = less(get(x_99290, NM(115), SITE(162636)), Value(30.0), 1); !t249358 ? Value(t249358) : get(get(x_99290, NM(181), SITE(162637)), NM(2004), SITE(162638)); });
}
// text 153534
Value w18055(const Call& c) { (void)c;      
return TX(15413);
}
// title 153537
Value w18066(const Call& c) { (void)c;      
return TX(15418);
}
// weekSum 154466
Value w18194(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100007 = c[0]; 
Value n3_100008 = get(f5060(s2_100007), NM(2023), SITE(164074));
return ({ const Value t251292 = listed({listed({TX(3603), Value((num(n3_100008) * num(({ const Value t251289[] = {s2_100007}; call(G.shiftPay_4712, undefined, t251289, uint32_t(1)); }))))}), listed({TX(3023), Value((truthy(get(s2_100007, NM(1959), SITE(164078))) ? (-Jround(({ Value t251291 = get(get(s2_100007, NM(1959), SITE(164075)), NM(12), SITE(164076)); Jmin(num(t251291), num(({ const Value t251290[] = {get(s2_100007, NM(1959), SITE(164077))}; call(G.weekly_4801, undefined, t251290, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3568), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_100007, NM(1391), SITE(164079)), SITE(164080))) - 1.0))))})}); ({ const Value t251293[] = {Value(function(w18195, "", 1, {}, 2))}; invoke(t251292, NM(52), SITE(164081), t251293, uint32_t(1)); }); });
}
// RANK 155516
Value w18247(const Call& c) { (void)c;     Value q2_100115 = c[0]; 
return (truthy(get(q2_100115, NM(1447), SITE(164268))) ? Value(3.0) : (equal(get(q2_100115, NM(193), SITE(164267)), TX(3227)) ? Value(12.0) : (truthy(get(q2_100115, NM(236), SITE(164266))) ? Value(9.0) : ({ const Value t251508 = ({ Value t251507 = made(SHAPE(2487), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t251507, get(q2_100115, NM(56), SITE(164265))); }); !t251508.none() ? t251508 : Value(0.0); }))));
}
// kms 155580
Value w18258(const Call& c) { (void)c;     Value v_100138 = c[0]; 
return glue({({ const Value t251553 = Value((less(v_100138, Value(20.0), 0) ? (Jround((num(v_100138) * 10.0)) / 10.0) : Jround(num(v_100138)))); ({ const Value t251554[] = {TX(1839)}; invoke(t251553, NM(1454), SITE(164334), t251554, uint32_t(1)); }); }), TX(1834)});
}
// function 155613
Value w18274(const Call& c) { (void)c;   const Value day17_100170 = c.fn->held_()[0];  Value x_100174 = c[0]; 
return Value(equal(get(get(x_100174, NM(554), SITE(164506)), NM(263), SITE(164507)), day17_100170));
}
// honk 156081
Value w18456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_100546 = c[0]; 
const Value t253321 = get(self, NM(3526), SITE(166231)); needObject(t253321); Value host4_100547 = get(t253321, NM(2191), SITE(166232)); Value S37_100548 = get(t253321, NM(601), SITE(166233));
if ((!truthy(n3_100546) && !truthy(get(self, NM(3909), SITE(166234))))) {
return undefined;
}
(void)({ const Value t253322[] = {get(self, NM(3910), SITE(166236))}; call(global(NM(1214), SITE(166235)), undefined, t253322, uint32_t(1)); });
if (truthy(n3_100546)) {
{
(void)({ const Value t253324 = ({ const Value t253323 = global(NM(1028), SITE(166237)); invoke(t253323, NM(939), SITE(166238), nullptr, uint32_t(0)); }); set(self, NM(3909), t253324, SITE(166239)); t253324; });
(void)f18457(76.0, n3_100546, host4_100547);
(void)f18457(75.0, Value(1.0), host4_100547);
}
} else {
if (truthy(get(self, NM(3909), SITE(166240)))) {
{
double t_100552 = ({ Value t253326 = add(get(self, NM(3909), SITE(166241)), Value(450.0)); (num(t253326) - num(({ const Value t253325 = global(NM(1028), SITE(166242)); invoke(t253325, NM(939), SITE(166243), nullptr, uint32_t(0)); }))); });
if ((t_100552 > 0.0)) {
{
(void)({ const Value t253328 = ({ const Value t253327[] = {Value(function(w18458, "", 0, {self}, 2)), Value(t_100552)}; call(global(NM(1030), SITE(166244)), undefined, t253327, uint32_t(2)); }); set(self, NM(3910), t253328, SITE(166245)); t253328; });
return undefined;
}
}
(void)({ const double t253329 = 0.0; set(self, NM(3909), Value(t253329), SITE(166246)); t253329; });
(void)f18457(75.0, Value(0.0), host4_100547);
(void)({ const Value t253331 = ({ const Value t253330[] = {Value(function(w18459, "", 0, {S37_100548, host4_100547}, 2)), Value(900.0)}; call(global(NM(1030), SITE(166247)), undefined, t253330, uint32_t(2)); }); set(self, NM(3910), t253331, SITE(166248)); t253331; });
}
}
}
return undefined;
}
// function 156174
Value w18474(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host4_100613 = c.fn->held_()[0]; const Value S37_100612 = c.fn->held_()[1]; const Value car3_100609 = c.fn->held_()[2]; const Value broke_100610 = c.fn->held_()[3];   
Value t2_100616 = get(host4_100613, NM(939), SITE(166477));
if ((({ Value t253493 = get(S37_100612, NM(2320), SITE(166478)); equal(t253493, get(car3_100609, NM(110), SITE(166479))); }) && (less(get(t2_100616, NM(1839), SITE(166480)), Value(0.0), 2) || less(get(t2_100616, NM(1846), SITE(166481)), Value(0.0), 2)))) {
{
(void)({ const Value t253494[] = {get(self, NM(193), SITE(166483))}; call(global(NM(2335), SITE(166482)), undefined, t253494, uint32_t(1)); });
(void)({ const Value t253495[] = {Value(function(w18475, "", 0, {S37_100612, broke_100610}, 2)), Value(2600.0)}; call(global(NM(1030), SITE(166484)), undefined, t253495, uint32_t(2)); });
}
}
return undefined;
}
// DEEP 156200
Value w18478(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP4_4889);
}
// function 157409
Value w18609(const Call& c) { (void)c;     Value q2_100938 = c[0]; 
return get(q2_100938, NM(122), SITE(167278));
}
// extras 157429
Value w18625(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_6855;
}
// function 157772
Value w18676(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101033 = c.fn->held_()[0]; const Value f3_101035 = c.fn->held_()[1]; const Value d_101036 = c.fn->held_()[2]; const double ear_101038 = num(c.fn->held_()[3]);  Value p2_101039 = c[0]; 
return ({ const Value t254567[] = {p2_101039, t_101033, f3_101035, d_101036, Value(1.0), Value(ear_101038)}; call(G.face3_4973, undefined, t254567, uint32_t(6)); });
}
// cups 158022
Value w18679(const Call& c) { (void)c;     Value p_101050 = c[0]; Value V3_101051 = c[1]; Value P14_101052 = c[2]; Value s2_101053 = c[3]; 
Value n3_101054 = ({ const Value t254587 = get(s2_101053, NM(3157), SITE(167432)); !t254587.none() ? t254587 : Value(2.0); }); Value q2_101055 = ({ const Value t254588 = listed({listed({TX(3945), Value(0.68), Value(0.205)}), listed({TX(3942), Value(0.16), Value((-0.01))}), listed({TX(3940), Value(1.04), Value(0.735)}), listed({TX(3946), Value(0.76), Value(0.65)}), listed({TX(3941), Value(0.3), Value(0.5)})}); ({ const Value t254589[] = {Value(0.0), n3_101054}; invoke(t254588, NM(211), SITE(167433), t254589, uint32_t(2)); }); });
for (Walk t254590(q2_101055); t254590.next();) { const Value t254591 = listOf(t254590.now()); Value id_101056 = element(t254591, 0.0); Value a2_101057 = element(t254591, 1.0); Value b_101058 = element(t254591, 2.0);
{
Value t_101059 = element(get(P14_101052, NM(53), SITE(167434)), id_101056);
if (truthy(t_101059)) {
(void)({ const Value t254592 = p_101050; ({ const Value t254593[] = {({ const Value t254594 = V3_101051; ({ const Value t254595[] = {add(get(t_101059, NM(7), SITE(167435)), a2_101057)}; invoke(t254594, NM(83), SITE(167436), t254595, uint32_t(1)); }); }), Value(({ Value t254597 = get(V3_101051, NM(88), SITE(167437)); (num(t254597) - ({ Value t254596 = add(get(t_101059, NM(8), SITE(167438)), b_101058); (num(t254596) * num(get(V3_101051, NM(135), SITE(167439)))); })); })), Value(function(w18680, "", 1, {q2_101055, id_101056}, 2))}; invoke(t254592, NM(53), SITE(167440), t254593, uint32_t(3)); }); });
}
}
}
return undefined;
}
// hauled 158431
Value w18753(const Call& c) { Globals& G = *now_; (void)c;     Value a2_101278 = c[0]; Value b_101279 = c[1]; 
return ({ const Value t255091 = ({ const Value t255090[] = {a2_101278, b_101279}; call(G.tugs_4921, undefined, t255090, uint32_t(2)); }); ({ const Value t255092[] = {Value(function(w18754, "", 1, {}, 2))}; invoke(t255091, NM(16), SITE(167832), t255092, uint32_t(1)); }); });
}
// has 158649
Value w18824(const Call& c) { Globals& G = *now_; (void)c;      
return G.has8_5047;
}
// cup 159356
Value w18916(const Call& c) { Globals& G = *now_; (void)c;     Value p_101562 = c[0]; Value n3_101563 = c[1]; 
(void)({ const Value t255925 = p_101562; ({ const Value t255926[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4262)}; invoke(t255925, NM(126), SITE(168461), t255926, uint32_t(5)); }); });
(void)({ const Value t255927 = p_101562; ({ const Value t255928[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(3852), Value(0.0)}; invoke(t255927, NM(126), SITE(168462), t255928, uint32_t(6)); }); });
(void)({ const Value t255929 = p_101562; ({ const Value t255930[] = {TX(16463), ({ const Value t255931 = p_101562; ({ const Value t255932[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(16464)}), listed({Value(0.4), TX(16465)}), listed({Value(1.0), TX(16466)})}; invoke(t255931, NM(236), SITE(168463), t255932, uint32_t(7)); }); })}; invoke(t255929, NM(217), SITE(168464), t255930, uint32_t(2)); }); });
for (Walk t255933(listed({Value((-1.0)), Value(1.0)})); t255933.next();) { Value d_101564 = t255933.now();
(void)({ const Value t255934 = p_101562; ({ const Value t255935[] = {Value((num(d_101564) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU73_5029, TX(3852), Value(0.009)}; invoke(t255934, NM(175), SITE(168465), t255935, uint32_t(7)); }); });
}
(void)({ const Value t255936 = p_101562; ({ const Value t255937[] = {Value(toStr(add(n3_101563, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(16467)}; invoke(t255936, NM(122), SITE(168466), t255937, uint32_t(5)); }); });
return undefined;
}
// shaft 159399
Value w18921(const Call& c) { (void)c;     Value p_101572 = c[0]; 
(void)({ const Value t256001 = p_101572; ({ const Value t256002[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4030)}; invoke(t256001, NM(126), SITE(168497), t256002, uint32_t(5)); }); });
(void)({ const double t256003 = 0.03; set(get(p_101572, NM(7), SITE(168498)), NM(162), Value(t256003), SITE(168499)); t256003; });
{ Box* n3_101573 = box(Value(0.0));
for (bool t256004 = false;; t256004 = true) { if (t256004) { n3_101573 = box(n3_101573->v); (n3_101573->v = Value((num(n3_101573->v) + 1.0)));
 } if (!less(n3_101573->v, Value(9.0), 0)) break;
(void)({ const Value t256005 = p_101572; ({ const Value t256006[] = {Value((0.045 + (num(n3_101573->v) * 0.031))), Value(0.13), Value(function(w18922, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101573), 0)}, 2)), Value(0.5)}; invoke(t256005, NM(431), SITE(168500), t256006, uint32_t(4)); }); });
} }
(void)({ const Value t256007 = p_101572; ({ const Value t256008[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(16479), Value(0.006)}; invoke(t256007, NM(183), SITE(168501), t256008, uint32_t(3)); }); });
for (Walk t256009(listed({Value(0.03), Value(0.31)})); t256009.next();) { Value a2_101575 = t256009.now();
(void)({ const Value t256010 = p_101572; ({ const Value t256011[] = {a2_101575, Value(0.13), Value(0.026), TX(1625)}; invoke(t256010, NM(112), SITE(168502), t256011, uint32_t(4)); }); });
}
for (Walk t256012(listed({Value(0.08), Value(0.26)})); t256012.next();) { Value a2_101576 = t256012.now();
(void)({ const Value t256013 = p_101572; ({ const Value t256014[] = {listed({listed({a2_101576, Value(0.02)}), listed({a2_101576, Value(0.11)})}), TX(4230), Value(0.008)}; invoke(t256013, NM(183), SITE(168503), t256014, uint32_t(3)); }); });
}
(void)({ const Value t256015 = p_101572; ({ const Value t256016[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4228), Value(1.0), Value(0.004)}; invoke(t256015, NM(126), SITE(168504), t256016, uint32_t(7)); }); });
(void)({ const Value t256017 = p_101572; ({ const Value t256018[] = {TX(16480), Value(0.17), Value(0.064), Value(0.023), TX(4311)}; invoke(t256017, NM(122), SITE(168505), t256018, uint32_t(5)); }); });
(void)({ const Value t256019 = p_101572; ({ const Value t256020[] = {TX(16481), Value(0.17), Value(0.036), Value(0.023), TX(4311)}; invoke(t256019, NM(122), SITE(168506), t256020, uint32_t(5)); }); });
return undefined;
}
// function 159801
Value w18940(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101627 = c.fn->held_()[0];  Value p_101628 = c[0]; 
return ({ const Value t256153[] = {p_101628, Value(0.92), Value(0.72), get(c2_101627, NM(77), SITE(168580)), get(c2_101627, NM(122), SITE(168581))}; call(G.outside4_5063, undefined, t256153, uint32_t(5)); });
}
// rest4 160003
Value w18973(const Call& c) { (void)c;      
return Value(0.0);
}
// function 160158
Value w19025(const Call& c) { (void)c;      
return Value(1.0);
}
// things 160177
Value w19038(const Call& c) { (void)c;      
return Value(array());
}
// function 160684
Value w19098(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102054 = c.fn->held_()[0];   
Value g_102055 = get(({ Value t257399 = G.ART_1313; element(t257399, get(G16_102054, NM(110), SITE(169414))); }), NM(266), SITE(169415)); Value l_102056 = ({ const Value t257405 = ({ const Value t257404 = ({ const Value t257402 = (truthy(({ const Value t257400 = global(NM(154), SITE(169416)); ({ const Value t257401[] = {g_102055}; invoke(t257400, NM(1466), SITE(169417), t257401, uint32_t(1)); }); })) ? g_102055 : listed({g_102055})); ({ const Value t257403[] = {Value(function(w19099, "", 1, {}, 2))}; invoke(t257402, NM(16), SITE(169418), t257403, uint32_t(1)); }); }); invoke(t257404, NM(637), SITE(169419), nullptr, uint32_t(0)); }); ({ const Value t257406[] = {Value(function(w19102, "", 1, {G16_102054}, 2))}; invoke(t257405, NM(52), SITE(169420), t257406, uint32_t(1)); }); });
if ((!equal(get(G16_102054, NM(56), SITE(169421)), TX(2525)) || !truthy(lengthOf(l_102056, SITE(169422))))) {
return listed({Value((num(get(get(G16_102054, NM(359), SITE(169423)), NM(7), SITE(169424))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_102057 = ({ const Value t257407 = l_102056; ({ const Value t257408[] = {Value(function(w19103, "", 2, {}, 2))}; invoke(t257407, NM(498), SITE(169425), t257408, uint32_t(1)); }); }); double top2_102058 = num(({ const Value t257409 = global(NM(14), SITE(169426)); ({ Arr* t257410 = array(1); spread(t257410, ({ const Value t257411 = l_102056; ({ const Value t257412[] = {Value(function(w19104, "", 1, {}, 2))}; invoke(t257411, NM(16), SITE(169427), t257412, uint32_t(1)); }); })); const Value t257410r = invoke(t257409, NM(288), SITE(169428), t257410->a, uint32_t(t257410->n)); keep(t257410); t257410r; }); })); Value head6_102059 = ({ const Value t257415 = ({ const Value t257413 = l_102056; ({ const Value t257414[] = {Value(function(w19105, "", 1, {Value(top2_102058)}, 2))}; invoke(t257413, NM(52), SITE(169429), t257414, uint32_t(1)); }); }); ({ const Value t257416[] = {Value(function(w19106, "", 2, {}, 2))}; invoke(t257415, NM(498), SITE(169430), t257416, uint32_t(1)); }); }); double a2_102060 = ({ double t257419 = ({ Value t257417 = element(head6_102059, 1.0); (num(t257417) - num(element(foot8_102057, 1.0))); }); std::atan2(t257419, ({ Value t257418 = element(foot8_102057, 0.0); (num(t257418) - num(element(head6_102059, 0.0))); })); });
return listed({Value((num(element(foot8_102057, 0.0)) - 0.06)), add(element(foot8_102057, 1.0), Value(0.13)), Value(a2_102060)});
}
// whoFor 161902
Value w19192(const Call& c) { (void)c;     Value a2_102291 = c[0]; 
Value w_102292 = ({ Value t257780 = made(SHAPE(2618), {element(a2_102291, 3.0), element(a2_102291, 2.0), element(a2_102291, 3.0), element(a2_102291, 3.0)}); element(t257780, element(a2_102291, 0.0)); });
return (equal(w_102292, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_102292);
}
// function 162322
Value w19238(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102388 = c.fn->held_()[0]; const double x_102400 = num(c.fn->held_()[1]); const Value a2_102390 = c.fn->held_()[2]; const Value r_102389 = c.fn->held_()[3]; const Value c2_102386 = c.fn->held_()[4];  Value p2_102404 = c[0]; 
return ({ const Value t258016[] = {p2_102404, get(G16_102388, NM(110), SITE(169842)), get(G16_102388, NM(539), SITE(169843)), Value(((-(x_102400 - num(a2_102390))) / num(r_102389))), get(c2_102386, NM(1021), SITE(169844))}; call(G.wheel3_1501, undefined, t258016, uint32_t(5)); });
}
// at 162453
Value w19278(const Call& c) { (void)c;   const Value h4_102520 = c.fn->held_()[0]; const Value k_102519 = c.fn->held_()[1];  Value t_102523 = c[0]; 
return made(SHAPE(2590), {({ const Value t258344 = h4_102520; ({ const Value t258345[] = {t_102523}; invoke(t258344, NM(53), SITE(170103), t258345, uint32_t(1)); }); }), listed({({ const Value t258346 = k_102519; ({ const Value t258347[] = {t_102523}; invoke(t258346, NM(53), SITE(170104), t258347, uint32_t(1)); }); })})});
}
// function 162488
Value w19288(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_102555 = c.fn->held_()[0]; const double a2_102549 = num(c.fn->held_()[1]);  Value p_102556 = c[0]; 
bool low9_102557 = (equal(get(m3_102555, NM(113), SITE(170183)), TX(789)) && ({ Value t258439 = get(m3_102555, NM(111), SITE(170184)); equal(t258439, ({ 0.0; undefined; })); })); Value hx7_102558 = ({ Value t258441 = get(m3_102555, NM(7), SITE(170185)); add(t258441, Value(((low9_102557 ? 0.3 : 0.02) * num(({ const Value t258440 = get(m3_102555, NM(114), SITE(170186)); truthy(t258440) ? t258440 : Value(1.0); }))))); }); double hy2_102559 = (low9_102557 ? 0.4 : 0.82);
(void)({ const Value t258442 = p_102556; ({ const Value t258443[] = {listed({listed({Value((a2_102549 + 0.02)), Value(0.34)}), listed({({ const Value t258444[] = {Value(a2_102549), hx7_102558, Value(0.5)}; call(G.mix28_5165, undefined, t258444, uint32_t(3)); }), Value(({ Value t258446 = ({ const Value t258445[] = {Value(0.34), Value(hy2_102559), Value(0.5)}; call(G.mix28_5165, undefined, t258445, uint32_t(3)); }); (num(t258446) - Jmin(0.05, ((num(hx7_102558) - a2_102549) * 0.02))); }))}), listed({hx7_102558, Value(hy2_102559)})}), TX(3911), Value(0.018)}; invoke(t258442, NM(183), SITE(170187), t258443, uint32_t(3)); }); });
(void)({ const Value t258447 = p_102556; ({ const Value t258448[] = {Value((num(hx7_102558) - 0.035)), Value((hy2_102559 - 0.03)), Value(0.07), Value(0.065), TX(2629), Value(1.0), Value(0.01)}; invoke(t258447, NM(126), SITE(170188), t258448, uint32_t(7)); }); });
(void)({ const Value t258449 = p_102556; ({ const Value t258450[] = {Value((a2_102549 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2629)}; invoke(t258449, NM(126), SITE(170189), t258450, uint32_t(5)); }); });
return undefined;
}
// echoOf 162661
Value w19333(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_102635 = c[0]; 
return (truthy(element(G.ROOMS3_5185, kind3_102635)) ? kind3_102635 : ({ const Value t258569 = element(G.SAME2_5183, kind3_102635); truthy(t258569) ? t258569 : TX(2848); }));
}
// takes 162986
Value w19359(const Call& c) { Globals& G = *now_; (void)c;     Value I2_102719 = c[0]; Value k_102720 = c[1]; 
return (truthy(element(G.NAMES12_5201, k_102720)) ? ({ const Value t258873 = element(G.NAMES12_5201, k_102720); ({ const Value t258874[] = {Value(function(w19360, "", 1, {I2_102719}, 2))}; invoke(t258873, NM(52), SITE(170564), t258874, uint32_t(1)); }); }) : ({ const Value t258877 = ({ const Value t258875 = global(NM(50), SITE(170565)); ({ const Value t258876[] = {I2_102719}; invoke(t258875, NM(442), SITE(170566), t258876, uint32_t(1)); }); }); ({ const Value t258878[] = {Value(function(w19361, "", 1, {k_102720}, 2))}; invoke(t258877, NM(52), SITE(170567), t258878, uint32_t(1)); }); }));
}
// gain 163010
Value w19365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(121), SITE(170604))) ? ({ double t258911 = (num(get(get(self, NM(121), SITE(170600)), NM(119), SITE(170601))) / 0.8); (t258911 * num(get(get(self, NM(121), SITE(170602)), NM(2329), SITE(170603)))); }) : 0.0));
}
// VOICE3 163292
Value w19402(const Call& c) { Globals& G = *now_; (void)c;     Value room8_102845 = c[0]; 
return (truthy(element(G.OWN9_5122, room8_102845)) ? ({ const Value t259310 = get(element(G.OWN9_5122, room8_102845), NM(1357), SITE(170979)); truthy(t259310) ? t259310 : get(element(G.OWN9_5122, room8_102845), NM(2191), SITE(170980)); }) : room8_102845);
}
// function 163750
Value w19480(const Call& c) { (void)c;   const Value G16_103014 = c.fn->held_()[0]; const double up6_103022 = num(c.fn->held_()[1]);  Value p2_103071 = c[0]; 
for (Walk t260349(get(G16_103014, NM(1701), SITE(172005))); t260349.next();) { Value m3_103072 = t260349.now();
(void)({ const Value t260350 = p2_103071; ({ const Value t260351[] = {m3_103072, Value(0.0), Value(function(w19481, "", 1, {Value(up6_103022), G16_103014}, 2))}; invoke(t260350, NM(431), SITE(172006), t260351, uint32_t(3)); }); });
}
return undefined;
}
// ring4 164601
Value w19623(const Call& c) { (void)c;     Value p_103451 = c[0]; Value x_103452 = c[1]; Value y_103453 = c[2]; Value d_103454 = c[3]; Value u_103455 = c[4]; 
(void)({ const Value t261214 = p_103451; ({ const Value t261215[] = {Value((num(x_103452) - 3.0)), Value((num(y_103453) - 1.3)), Value(6.0), Value(4.0), TX(1629), Value(0.0)}; invoke(t261214, NM(126), SITE(172820), t261215, uint32_t(6)); }); });
(void)({ const Value t261216 = p_103451; ({ const Value t261217[] = {x_103452, y_103453, Value(function(w19624, "", 1, {u_103455, d_103454}, 2))}; invoke(t261216, NM(431), SITE(172821), t261217, uint32_t(3)); }); });
return undefined;
}
// skip 166660
Value w19907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(923), SITE(174990)))) {
return Value(false);
}
(void)({ Value t264155; t264155 = ({ const Value t264156 = get(get(self, NM(3526), SITE(174991)), NM(902), SITE(174992)); if (t264156.none()) goto L264154; invoke(t264156, NM(3966), SITE(174993), nullptr, uint32_t(0)); }); L264154: t264155; });
(void)({ const Value t264157 = get(get(self, NM(633), SITE(174994)), NM(75), SITE(174995)); set(self, NM(122), t264157, SITE(174996)); t264157; });
(void)({ const bool t264158 = true; set(self, NM(1273), Value(t264158), SITE(174997)); t264158; });
(void)({ const Value t264159 = self; invoke(t264159, NM(2277), SITE(174998), nullptr, uint32_t(0)); });
return Value(true);
}
// arm 166748
Value w19916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_104618 = get(get(self, NM(633), SITE(175093)), NM(552), SITE(175094)); Value t_104619 = get(self, NM(122), SITE(175095));
if (((!truthy(lengthOf(H6_104618, SITE(175096))) || less(t_104619, element(({ const Value t264257 = H6_104618; ({ const Value t264258[] = {Value((-1.0))}; invoke(t264257, NM(53), SITE(175097), t264258, uint32_t(1)); }); }), 0.0), 3)) || less(t_104619, element(element(H6_104618, 0.0), 0.0), 0))) {
return null;
}
double i_104620 = 0.0;
while ((({ double t264259 = i_104620; (t264259 < (num(lengthOf(H6_104618, SITE(175098))) - 2.0)); }) && less(element(element(H6_104618, (i_104620 + 1.0)), 0.0), t_104619, 2))) {
(i_104620 = (i_104620 + 1.0));
}
Value a2_104621 = element(H6_104618, i_104620); Value b_104622 = element(H6_104618, (i_104620 + 1.0)); Value u_104623 = ({ const Value t264260[] = {Value(({ double t264262 = (num(t_104619) - num(element(a2_104621, 0.0))); (t264262 / Jmax(0.001, ({ Value t264261 = element(b_104622, 0.0); (num(t264261) - num(element(a2_104621, 0.0))); }))); }))}; call(G.ease25_5364, undefined, t264260, uint32_t(1)); }); Value x_104624 = ({ const Value t264263[] = {element(a2_104621, 1.0), element(b_104622, 1.0), u_104623}; call(G.mix36_5363, undefined, t264263, uint32_t(3)); }); double arc2_104625 = ((((std::fabs(({ Value t264264 = element(a2_104621, 1.0); (num(t264264) - num(element(b_104622, 1.0))); })) > 0.1) && less(element(a2_104621, 1.0), Value(1.0), 0)) && less(element(b_104622, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_104623) * M_PI))) : 0.0);
return made(SHAPE(2719), {x_104624, add(({ const Value t264265[] = {element(a2_104621, 2.0), element(b_104622, 2.0), u_104623}; call(G.mix36_5363, undefined, t264265, uint32_t(3)); }), Value(arc2_104625)), element(a2_104621, 3.0), element(({ const Value t264266[] = {get(get(self, NM(633), SITE(175099)), NM(909), SITE(175100)), t_104619}; call(G.last2_5381, undefined, t264266, uint32_t(2)); }), 1.0)});
}
// f3 167281
Value f19986(Value s2_104935, Value a2_104923, double e_104930, double v_104931, Value b_104924) { 
double z_104936 = (1.0 - std::exp(((-3.1) * num(s2_104935))));
return listed({add(a2_104923, Value(((std::cos(e_104930) * v_104931) * z_104936))), Value(({ Value t265089 = add(b_104924, Value(((std::sin(e_104930) * v_104931) * z_104936))); (num(t265089) - ((0.34 * num(s2_104935)) * num(s2_104935))); }))});
}
// shine 167347
Value w19994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_104965 = c[0]; 
return (less(u_104965, Value(0.0), 0) ? Value(0.0) : ({ const Value t265172 = global(NM(14), SITE(175728)); ({ Arr* t265173 = array(2); t265173->push(Value(0.0)); spread(t265173, ({ const Value t265174 = G.FIRE_5404; ({ const Value t265175[] = {Value(function(w19995, "", 1, {u_104965}, 2))}; invoke(t265174, NM(16), SITE(175729), t265175, uint32_t(1)); }); })); const Value t265173r = invoke(t265172, NM(288), SITE(175730), t265173->a, uint32_t(t265173->n)); keep(t265173); t265173r; }); }));
}
// rain 167409
Value w20004(const Call& c) { Globals& G = *now_; (void)c;     Value p_105000 = c[0]; Value t_105001 = c[1]; Value w_105002 = c[2]; Value h4_105003 = c[3]; Value n3_105004 = c[4]; Value t265226 = c[5]; if (t265226.undef()) t265226 = Value(0.0); Value seed2_105005 = t265226; 
Value x_105006 = get(p_105000, NM(7), SITE(175758));
(void)({ const Value t265227 = TX(17255); set(x_105006, NM(158), t265227, SITE(175759)); t265227; });
(void)({ const Value t265230 = ({ const Value t265228 = p_105000; ({ const Value t265229[] = {Value(0.011)}; invoke(t265228, NM(4), SITE(175760), t265229, uint32_t(1)); }); }); set(x_105006, NM(162), t265230, SITE(175761)); t265230; });
(void)({ const Value t265231 = x_105006; invoke(t265231, NM(159), SITE(175762), nullptr, uint32_t(0)); });
{ double i_105007 = 0.0;
for (; less(Value(i_105007), n3_105004, 0); (i_105007 = (i_105007 + 1.0))) {
{
const Value t265233 = listOf(f59(t_105001, Value(1.5), Value(i_105007), seed2_105005)); Value u_105008 = element(t265233, 0.0); Value r_105009 = element(t265233, 1.0); double a2_105010 = ({ Value t265235 = ({ const Value t265234[] = {Value(1.0)}; call(r_105009, undefined, t265234, uint32_t(1)); }); (num(t265235) * num(add(w_105002, Value(0.5)))); }); Value y_105011 = ({ const Value t265236[] = {add(h4_105003, Value(0.2)), Value(((-0.3) * num(({ const Value t265237[] = {Value(2.0)}; call(r_105009, undefined, t265237, uint32_t(1)); })))), u_105008}; call(G.mix38_5410, undefined, t265236, uint32_t(3)); });
(void)({ const Value t265238 = x_105006; ({ const Value t265239[] = {Value(a2_105010), y_105011}; invoke(t265238, NM(166), SITE(175763), t265239, uint32_t(2)); }); });
(void)({ const Value t265240 = x_105006; ({ const Value t265241[] = {Value((a2_105010 - 0.035)), ({ Value t265243 = add(y_105011, Value(0.17)); add(t265243, Value((0.08 * num(({ const Value t265242[] = {Value(3.0)}; call(r_105009, undefined, t265242, uint32_t(1)); }))))); })}; invoke(t265240, NM(165), SITE(175764), t265241, uint32_t(2)); }); });
}
} }
(void)({ const Value t265244 = x_105006; invoke(t265244, NM(163), SITE(175765), nullptr, uint32_t(0)); });
return undefined;
}
// left 168647
Value f20202(Value p2_105602, double W8_105593, double H6_105594) { Globals& G = *now_; 
return ({ const Value t266862[] = {p2_105602, Value(W8_105593), Value(H6_105594), Value(10.0), Value(function(w20203, "", 1, {Value(W8_105593), Value(H6_105594)}, 2))}; call(G.page3_5441, undefined, t266862, uint32_t(5)); });
}
Value w20202(const Call& c) { (void)c; const double W8_105593 = num(c.fn->held_()[0]); const double H6_105594 = num(c.fn->held_()[1]); return Value(f20202(c[0], W8_105593, H6_105594)); }
// palm4 169049
Value w20234(const Call& c) { Globals& G = *now_; (void)c;     Value p_105699 = c[0]; Value k_105700 = c[1]; 
return ({ const Value t267068 = p_105699; ({ const Value t267069[] = {TX(17539), k_105700, G.INK3_1489, Value(0.002)}; invoke(t267068, NM(217), SITE(176570), t267069, uint32_t(4)); }); });
}
// chainlink 169128
Value w20247(const Call& c) { (void)c;     Value p_105776 = c[0]; Value a2_105777 = c[1]; Value b_105778 = c[2]; Value y_105779 = c[3]; Value t267193 = c[4]; if (t267193.undef()) t267193 = Value(1.7); Value h4_105780 = t267193; 
{ Value x_105781 = a2_105777;
for (; ({ Value t267195 = x_105781; less(t267195, add(b_105778, Value(0.01)), 2); }); (void)(x_105781 = add(x_105781, Value(1.6)))) {
(void)({ const Value t267196 = p_105776; ({ const Value t267197[] = {listed({listed({x_105781, y_105779}), listed({x_105781, add(y_105779, h4_105780)})}), TX(4163), Value(0.05)}; invoke(t267196, NM(255), SITE(176609), t267197, uint32_t(3)); }); });
} }
(void)({ const Value t267198 = p_105776; ({ const Value t267199[] = {a2_105777, y_105779, Value((num(b_105778) - num(a2_105777))), h4_105780, Value(function(w20248, "", 1, {a2_105777, h4_105780, b_105778, y_105779}, 2))}; invoke(t267198, NM(290), SITE(176610), t267199, uint32_t(5)); }); });
(void)({ const Value t267200 = p_105776; ({ const Value t267201[] = {listed({listed({a2_105777, add(y_105779, h4_105780)}), listed({b_105778, add(y_105779, h4_105780)})}), TX(4044), Value(0.035)}; invoke(t267200, NM(255), SITE(176611), t267201, uint32_t(3)); }); });
return undefined;
}
// thistle 169197
Value w20262(const Call& c) { (void)c;     Value p_105843 = c[0]; Value a2_105844 = c[1]; Value b_105845 = c[2]; Value t267304 = c[3]; if (t267304.undef()) t267304 = Value(1.0); Value s2_105846 = t267304; 
return ({ const Value t267305 = p_105843; ({ const Value t267306[] = {a2_105844, b_105845, Value(function(w20263, "", 1, {}, 2)), Value(0.0), s2_105846}; invoke(t267305, NM(431), SITE(176661), t267306, uint32_t(5)); }); });
}
// room6 169234
Value w20268(const Call& c) { (void)c;     Value p_105881 = c[0]; Value w_105882 = c[1]; Value h4_105883 = c[2]; Value wall4_105884 = c[3]; Value t267377 = c[4]; if (t267377.undef()) t267377 = Value(object()); Value o_105885 = t267377; 
(void)({ const Value t267378 = p_105881; ({ const Value t267379[] = {Value((-0.1)), Value(0.0), add(w_105882, Value(0.2)), add(h4_105883, Value(0.2)), ({ const Value t267380 = p_105881; ({ const Value t267381[] = {Value(0.0), Value(0.0), Value(0.0), h4_105883, listed({Value(0.0), element(wall4_105884, 1.0)}), listed({Value(1.0), element(wall4_105884, 0.0)})}; invoke(t267380, NM(236), SITE(176696), t267381, uint32_t(6)); }); }), Value(0.0)}; invoke(t267378, NM(126), SITE(176697), t267379, uint32_t(6)); }); });
if (truthy(get(o_105885, NM(1158), SITE(176698)))) {
{ double a2_105886 = 0.1;
for (; less(Value(a2_105886), w_105882, 0); (void)(a2_105886 = (a2_105886 + 0.3))) {
(void)({ const Value t267383 = p_105881; ({ const Value t267384[] = {Value(a2_105886), Value(0.0), Value(0.13), add(h4_105883, Value(0.2)), get(o_105885, NM(1158), SITE(176699)), Value(0.0)}; invoke(t267383, NM(126), SITE(176700), t267384, uint32_t(6)); }); });
} }
}
(void)({ const Value t267385 = p_105881; ({ const Value t267386[] = {Value((-0.1)), Value(0.0), add(w_105882, Value(0.2)), Value(0.12), ({ const Value t267387 = get(o_105885, NM(138), SITE(176701)); truthy(t267387) ? t267387 : TX(17573); })}; invoke(t267385, NM(126), SITE(176702), t267386, uint32_t(5)); }); });
(void)({ const Value t267388 = p_105881; ({ const Value t267389[] = {Value((-0.1)), Value((-2.0)), add(w_105882, Value(0.2)), Value(2.0), ({ const Value t267390 = p_105881; ({ const Value t267391[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t267392 = get(o_105885, NM(423), SITE(176703)); truthy(t267392) ? t267392 : listed({TX(16921), TX(17577)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t267393 = get(o_105885, NM(423), SITE(176704)); truthy(t267393) ? t267393 : listed({TX(16921), TX(17577)}); }), 1.0)})}; invoke(t267390, NM(236), SITE(176705), t267391, uint32_t(6)); }); }), Value(0.0)}; invoke(t267388, NM(126), SITE(176706), t267389, uint32_t(6)); }); });
{ double i_105887 = 0.0;
for (; (i_105887 < 5.0); (i_105887 = (i_105887 + 1.0))) {
(void)({ const Value t267395 = p_105881; ({ const Value t267396[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_105887 * 0.11)))}), listed({add(w_105882, Value(0.1)), Value(((-0.08) - (i_105887 * 0.11)))})}), TX(17578), Value(0.008)}; invoke(t267395, NM(183), SITE(176707), t267396, uint32_t(3)); }); });
} }
return undefined;
}
// function 169278
Value w20274(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105903 = c[0]; 
(void)({ const Value t267462 = p2_105903; ({ const Value t267463[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(17595), G.INK21_5463, Value(0.01)}; invoke(t267462, NM(126), SITE(176734), t267463, uint32_t(7)); }); });
(void)({ const Value t267464 = p2_105903; ({ const Value t267465[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4480), Value(0.0)}; invoke(t267464, NM(126), SITE(176735), t267465, uint32_t(6)); }); });
return undefined;
}
// finger 170556
Value w20499(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106484 = c[0]; 
return ({ const Value t269188[] = {Value(0.78), Value(0.0), Value(function(w20500, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(3937), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4416), Value((-16.0)), Value(0.5)})}), Value(function(w20501, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269188, uint32_t(4)); });
}
// function 170566
Value w20502(const Call& c) { Globals& G = *now_; (void)c;   const double x_106495 = num(c.fn->held_()[0]); const double y_106493 = num(c.fn->held_()[1]);  Value p2_106496 = c[0]; 
return f5991(p2_106496, TX(470), Value(x_106495), Value((y_106493 - 0.03)), Value(0.02), 1.05, get(G.CUFF_5515, NM(2003), SITE(177534)));
}
// live 170651
Value w20517(const Call& c) { (void)c;     Value p_106547 = c[0]; Value t_106548 = c[1]; Value q3_106549 = c[2]; 
double a2_106550 = (0.1 + (0.32 * Jmod((num(t_106548) * 0.03), 1.6)));
(void)({ const Value t269386 = p_106547; ({ const Value t269387[] = {listed({listed({Value(a2_106550), Value(0.0)}), listed({Value((a2_106550 + 0.05)), Value(0.0)}), listed({Value((a2_106550 + 0.16)), get(q3_106549, NM(200), SITE(177607))}), listed({Value((a2_106550 + 0.11)), get(q3_106549, NM(200), SITE(177608))})}), TX(5908), Value(0.0)}; invoke(t269386, NM(221), SITE(177609), t269387, uint32_t(3)); }); });
return undefined;
}
// function 170824
Value w20560(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106676 = c[0]; 
(void)({ const Value t269666 = p2_106676; ({ const Value t269667[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4072), G.INK21_5463, Value(0.012), Value(0.003)}; invoke(t269666, NM(126), SITE(177745), t269667, uint32_t(8)); }); });
(void)({ const Value t269668 = p2_106676; ({ const Value t269669[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6199), G.INK21_5463, Value(0.004), Value(0.002)}; invoke(t269668, NM(126), SITE(177746), t269669, uint32_t(8)); }); });
(void)({ const Value t269670 = p2_106676; ({ const Value t269671[] = {TX(17634), Value(0.0), Value(0.06), Value(0.09), TX(17635)}; invoke(t269670, NM(122), SITE(177747), t269671, uint32_t(5)); }); });
return undefined;
}
// counter 171102
Value w20616(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106847 = c[0]; 
return ({ const Value t270081[] = {Value(0.72), Value(0.0), Value(function(w20617, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4408), Value((-4.0)), Value(0.5)})}), Value(function(w20618, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t270081, uint32_t(4)); });
}
// function 171840
Value w20738(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(494), SITE(178917))) ? ({ const Value t271109 = self; invoke(t271109, NM(890), SITE(178915), nullptr, uint32_t(0)); }) : ({ const Value t271110 = self; ({ const Value t271111[] = {Value(true)}; invoke(t271110, NM(307), SITE(178916), t271111, uint32_t(1)); }); }));
}
// draw 171985
Value w20755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_107149 = c[0]; 
Value y_107150 = (truthy(stay_107149) ? ({ Value t271310; t271310 = ({ const Value t271313 = ({ const Value t271311 = get(self, NM(324), SITE(179150)); ({ const Value t271312[] = {TX(18127)}; invoke(t271311, NM(2370), SITE(179151), t271312, uint32_t(1)); }); }); if (t271313.none()) goto L271309; get(t271313, NM(2371), SITE(179152)); }); L271309: t271310; }) : Value(0.0));
(void)({ const Value t271314 = Value(array()); set(self, NM(74), t271314, SITE(179153)); t271314; });
Value s2_107151 = get(self, NM(77), SITE(179154));
Value p_107152 = undefined;
if (!truthy(s2_107151)) {
{
(void)({ const Value t271315 = null; set(self, NM(1515), t271315, SITE(179155)); t271315; });
(void)({ const Value t271316 = get(self, NM(360), SITE(179156)); invoke(t271316, NM(933), SITE(179157), nullptr, uint32_t(0)); });
(void)({ const Value t271317 = get(get(self, NM(324), SITE(179158)), NM(18), SITE(179159)); ({ const Value t271318[] = {TX(1136)}; invoke(t271317, NM(2376), SITE(179160), t271318, uint32_t(1)); }); });
(void)({ const Value t271319 = get(get(self, NM(324), SITE(179161)), NM(18), SITE(179162)); ({ const Value t271320[] = {TX(18128)}; invoke(t271319, NM(232), SITE(179163), t271320, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4026), SITE(179164)), NM(82), SITE(179165)), NM(1855), SITE(179166)))) {
(void)({ const Value t271321 = get(self, NM(324), SITE(179167)); ({ const Value t271322[] = {get(get(self, NM(4026), SITE(179168)), NM(82), SITE(179169))}; invoke(t271321, NM(4036), SITE(179170), t271322, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(509), SITE(179171)), NM(101), SITE(179172)))) {
(void)({ const Value t271323 = get(self, NM(324), SITE(179173)); ({ const Value t271324[] = {get(get(self, NM(509), SITE(179174)), NM(82), SITE(179175))}; invoke(t271323, NM(2347), SITE(179176), t271324, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t271325 = get(get(self, NM(324), SITE(179177)), NM(18), SITE(179178)); ({ const Value t271326[] = {TX(18128)}; invoke(t271325, NM(2376), SITE(179179), t271326, uint32_t(1)); }); });
{
Value v_107154 = ({ const Value t271328 = ({ Arr* t271327 = array(2); t271327->push(s2_107151); spread(t271327, get(self, NM(53), SITE(179180))); const Value t271327r = call(G.view9_6825, undefined, t271327->a, uint32_t(t271327->n)); keep(t271327); t271327r; }); set(self, NM(167), t271328, SITE(179181)); t271328; });
if (!equal(get(v_107154, NM(1954), SITE(179182)), TX(3316))) {
(void)({ const Value t271329 = null; set(self, NM(2053), t271329, SITE(179183)); t271329; });
}
(void)(p_107152 = ({ const Value t271332 = ({ const Value t271331 = element(self, ({ Value t271330 = made(SHAPE(2873), {TX(3335), TX(3621), TX(3316), TX(512), TX(2748), TX(14222), TX(3620), TX(663)}); element(t271330, get(v_107154, NM(1954), SITE(179184))); })); truthy(t271331) ? t271331 : get(self, NM(107), SITE(179185)); }); ({ const Value t271333[] = {self, v_107154}; invoke(t271332, NM(226), SITE(179186), t271333, uint32_t(2)); }); }));
}
Value word3_107153 = (truthy(get(self, NM(1515), SITE(179188))) ? glue({TX(18129), ({ const Value t271334[] = {get(self, NM(1515), SITE(179187))}; call(G.h3_5539, undefined, t271334, uint32_t(1)); }), TX(2649)}) : TX(2));
(void)({ const Value t271335 = null; set(self, NM(1515), t271335, SITE(179189)); t271335; });
(void)({ Value t271343 = get(self, NM(324), SITE(179204)); ({ const Value t271342 = glue({TX(18130), (truthy(get(p_107152, NM(533), SITE(179190))) ? TX(2) : TX(3335)), TX(4798), (truthy(get(p_107152, NM(533), SITE(179194))) ? glue({TX(18131), ({ const Value t271336 = global(NM(2598), SITE(179191)); ({ const Value t271337[] = {get(p_107152, NM(533), SITE(179192))}; invoke(t271336, NM(2599), SITE(179193), t271337, uint32_t(1)); }); }), TX(18132)}) : TX(2)), TX(4777), (truthy(get(p_107152, NM(1338), SITE(179197))) ? glue({TX(18133), ({ const Value t271338[] = {get(p_107152, NM(1938), SITE(179195))}; call(G.h3_5539, undefined, t271338, uint32_t(1)); }), TX(18134)}) : ({ const Value t271339[] = {get(p_107152, NM(1938), SITE(179196))}; call(G.h3_5539, undefined, t271339, uint32_t(1)); })), (truthy(get(p_107152, NM(1516), SITE(179199))) ? glue({TX(18089), ({ const Value t271340[] = {get(p_107152, NM(1516), SITE(179198))}; call(G.h3_5539, undefined, t271340, uint32_t(1)); }), TX(18075)}) : TX(2)), TX(2647), (truthy(s2_107151) ? ({ const Value t271341 = self; invoke(t271341, NM(2018), SITE(179200), nullptr, uint32_t(0)); }) : TX(2)), TX(18135), word3_107153, get(p_107152, NM(6), SITE(179201)), TX(18136), (truthy(get(p_107152, NM(188), SITE(179203))) ? glue({TX(18137), get(p_107152, NM(188), SITE(179202)), TX(2694)}) : TX(2))}); set(t271343, NM(2352), t271342, SITE(179205)); t271342; }); });
{
Value t_107155 = ({ const Value t271344 = get(self, NM(324), SITE(179206)); ({ const Value t271345[] = {TX(18138)}; invoke(t271344, NM(2370), SITE(179207), t271345, uint32_t(1)); }); });
if (truthy(t_107155)) {
{
(void)({ const Value t271346 = t_107155; ({ const Value t271347[] = {get(get(self, NM(1741), SITE(179208)), NM(82), SITE(179209))}; invoke(t271346, NM(2463), SITE(179210), t271347, uint32_t(1)); }); });
(void)({ const Value t271348 = get(self, NM(1741), SITE(179211)); ({ const Value t271349[] = {Value(true)}; invoke(t271348, NM(2277), SITE(179212), t271349, uint32_t(1)); }); });
}
}
}
{
Value t_107156 = ({ const Value t271350 = get(self, NM(324), SITE(179213)); ({ const Value t271351[] = {TX(18139)}; invoke(t271350, NM(2370), SITE(179214), t271351, uint32_t(1)); }); });
if (truthy(t_107156)) {
(void)({ const Value t271352 = t_107156; ({ const Value t271353[] = {get(get(self, NM(75), SITE(179215)), NM(82), SITE(179216))}; invoke(t271352, NM(2463), SITE(179217), t271353, uint32_t(1)); }); });
}
}
{
Value t_107157 = ({ const Value t271354 = get(self, NM(324), SITE(179218)); ({ const Value t271355[] = {TX(18140)}; invoke(t271354, NM(2370), SITE(179219), t271355, uint32_t(1)); }); });
if (truthy(t_107157)) {
(void)({ const Value t271356 = t_107157; ({ const Value t271357[] = {get(get(self, NM(939), SITE(179220)), NM(82), SITE(179221))}; invoke(t271356, NM(2463), SITE(179222), t271357, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t271358 = equal(element(get(self, NM(53), SITE(179223)), 0.0), TX(2892)); !t271358 ? Value(t271358) : get(s2_107151, NM(1983), SITE(179224)); }))) {
{
Value g_107158 = ({ const Value t271359 = G.tale_4867; ({ const Value t271360[] = {s2_107151}; invoke(t271359, NM(1987), SITE(179225), t271360, uint32_t(1)); }); });
if (truthy(g_107158)) {
(void)({ const Value t271361 = get(self, NM(2341), SITE(179226)); ({ const Value t271362[] = {made(SHAPE(498), {g_107158})}; invoke(t271361, NM(2211), SITE(179227), t271362, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2341), SITE(179228)), NM(101), SITE(179229)))) {
(void)({ const Value t271363 = get(self, NM(324), SITE(179230)); ({ const Value t271364[] = {get(get(self, NM(2341), SITE(179231)), NM(82), SITE(179232))}; invoke(t271363, NM(2347), SITE(179233), t271364, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(509), SITE(179234)), NM(101), SITE(179235)))) {
(void)({ const Value t271365 = get(self, NM(324), SITE(179236)); ({ const Value t271366[] = {get(get(self, NM(509), SITE(179237)), NM(82), SITE(179238))}; invoke(t271365, NM(2347), SITE(179239), t271366, uint32_t(1)); }); });
}
if (truthy(get(p_107152, NM(360), SITE(179240)))) {
(void)({ const Value t271369 = ({ const Value t271367 = get(self, NM(324), SITE(179241)); ({ const Value t271368[] = {TX(18141)}; invoke(t271367, NM(2370), SITE(179242), t271368, uint32_t(1)); }); }); ({ const Value t271370[] = {get(get(self, NM(360), SITE(179243)), NM(82), SITE(179244))}; invoke(t271369, NM(1328), SITE(179245), t271370, uint32_t(1)); }); });
} else {
(void)({ const Value t271371 = get(self, NM(360), SITE(179246)); invoke(t271371, NM(933), SITE(179247), nullptr, uint32_t(0)); });
}
(void)({ const Value t271372 = get(get(self, NM(324), SITE(179248)), NM(18), SITE(179249)); ({ const Value t271373[] = {TX(1136), Value(!!truthy(get(p_107152, NM(360), SITE(179250))))}; invoke(t271372, NM(19), SITE(179251), t271373, uint32_t(2)); }); });
(void)({ Value t271378 = ({ const Value t271375 = get(self, NM(324), SITE(179252)); ({ const Value t271376[] = {TX(18127)}; invoke(t271375, NM(2370), SITE(179253), t271376, uint32_t(1)); }); }); ({ const Value t271377 = ({ const Value t271374 = y_107150; truthy(t271374) ? t271374 : Value(0.0); }); set(t271378, NM(2371), t271377, SITE(179254)); t271377; }); });
(void)({ const Value t271379 = self; invoke(t271379, NM(3972), SITE(179255), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(494), SITE(179256)))) {
(void)({ const Value t271380 = self; invoke(t271380, NM(890), SITE(179257), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 172125
Value w20792(const Call& c) { (void)c;     Value q2_107243 = c[0]; 
return Value(equal(get(get(q2_107243, NM(930), SITE(179510)), NM(110), SITE(179511)), Value(9.0)));
}
// long4 174113
Value w21117(const Call& c) { (void)c;     Value o_107719 = c[0]; 
return Value(less(lengthOf(o_107719, SITE(181536)), Value(5.0), 1));
}
// put5 174210
Value w21181(const Call& c) { Globals& G = *now_; (void)c;     Value o_107828 = c[0]; 
for (Walk t274088(({ const Value t274090 = global(NM(50), SITE(181930)); ({ const Value t274091[] = {o_107828}; invoke(t274090, NM(51), SITE(181931), t274091, uint32_t(1)); }); })); t274088.next();) { const Value t274089 = listOf(t274088.now()); Value k_107829 = element(t274089, 0.0); Value v_107830 = element(t274089, 1.0);
{
(void)({ const Value t274092 = v_107830; put(G.S36_5579, k_107829, t274092); t274092; });
(void)({ const Value t274093 = G.store4_4336; ({ const Value t274094[] = {k_107829, v_107830}; invoke(t274093, NM(179), SITE(181932), t274094, uint32_t(2)); }); });
}
}
return undefined;
}
// aid 174637
Value w21245(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107886 = c[0]; 
return ({ const Value t274475[] = {a2_107886}; call(G.helped_5628, undefined, t274475, uint32_t(1)); });
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)f83, "shadows.js:40 half5"},
{(const void*)w99, "leafwork.js:35 function"},
{(const void*)f224, "germanydom.js:35 narrow"},
{(const void*)f296, "germanyland.js:146 h4"},
{(const void*)f384, "road.js:42 joints"},
{(const void*)w385, "road.js:42 function"},
{(const void*)f409, "road.js:172 classOf2"},
{(const void*)w444, "road.js:211 wires"},
{(const void*)f555, "figure.js:200 rect"},
{(const void*)f665, "fauna.js:180 lower2"},
{(const void*)f752, "roadyard.js:17 gravel"},
{(const void*)w767, "stationroom.js:15 function"},
{(const void*)w771, "stationroom.js:73 function"},
{(const void*)w887, "restplace.js:79 function"},
{(const void*)g894, "stationlocal.js:13 hop"}, {(const void*)w894, "stationlocal.js:13 hop"},
{(const void*)w1081, "stationlocal.js:160 function"},
{(const void*)w1170, "stationwild.js:42 function"},
{(const void*)g1210, "stationwild.js:58 function"}, {(const void*)w1210, "stationwild.js:58 function"},
{(const void*)g1222, "stationwild.js:61 function"}, {(const void*)w1222, "stationwild.js:61 function"},
{(const void*)w1233, "stationwild.js:64 function"},
{(const void*)w1240, "stationwild.js:65 function"},
{(const void*)g1302, "stationrest.js:66 function"}, {(const void*)w1302, "stationrest.js:66 function"},
{(const void*)g1342, "stationmoonrest.js:31 function"}, {(const void*)w1342, "stationmoonrest.js:31 function"},
{(const void*)g1348, "stationmoonrest.js:34 function"}, {(const void*)w1348, "stationmoonrest.js:34 function"},
{(const void*)w1350, "stationmoonrest.js:35 function"},
{(const void*)w1441, "stationmoon.js:31 function"},
{(const void*)w1511, "africabeasts.js:106 function"},
{(const void*)f1659, "carart.js:1393 pane9"},
{(const void*)f1667, "carart.js:1411 grade"},
{(const void*)w1676, "carart.js:1431 function"},
{(const void*)f1790, "roadcut.js:12 Y02"},
{(const void*)f1800, "roadcut.js:21 shape11"},
{(const void*)f1862, "roadpaint.js:46 e1"}, {(const void*)w1862, "roadpaint.js:46 e1"},
{(const void*)w1887, "roadpaint.js:66 function"},
{(const void*)f1975, "roadview.js:212 clouds2"},
{(const void*)f2018, "roadview.js:362 end"},
{(const void*)w2056, "roadview.js:427 function"},
{(const void*)w2078, "roadview.js:467 function"},
{(const void*)f2193, "roadview.js:699 self2"}, {(const void*)w2193, "roadview.js:699 self2"},
{(const void*)w2502, "nevadaland.js:129 function"},
{(const void*)w2507, "nevadaland.js:131 function"},
{(const void*)w2523, "nevadaland.js:163 function"},
{(const void*)w2537, "nevadaland.js:181 function"},
{(const void*)f2574, "nevadacity.js:154 mk"}, {(const void*)w2574, "nevadacity.js:154 mk"},
{(const void*)w2589, "nevadacity.js:161 function"},
{(const void*)f2592, "rider.js:4 leg3"},
{(const void*)f2763, "asiaview.js:167 H6"},
{(const void*)f2799, "asiaplaces.js:71 r"},
{(const void*)w3079, "mooncity.js:82 function"},
{(const void*)w3095, "mooncity.js:107 function"},
{(const void*)f3151, "mooncity.js:147 litAt"},
{(const void*)f3181, "mooncity.js:188 r"},
{(const void*)f3189, "mooncity.js:199 lining"},
{(const void*)f3508, "japantokyo.js:193 r"},
{(const void*)w3556, "japantowns.js:30 function"},
{(const void*)w3572, "japansights.js:37 function"},
{(const void*)f3707, "gallery.js:19 W8"},
{(const void*)w3760, "borewall.js:52 function"},
{(const void*)f3776, "bridges.js:19 rail3"},
{(const void*)f3795, "bridges.js:47 pt"},
{(const void*)f3913, "stop.js:67 h4"},
{(const void*)w3926, "form3.js:26 function"},
{(const void*)w4002, "form3.js:122 function"},
{(const void*)w4047, "form3.js:172 function"},
{(const void*)f4219, "meet.js:113 doors2"}, {(const void*)w4219, "meet.js:113 doors2"},
{(const void*)f4228, "meet.js:128 line8"},
{(const void*)f4232, "lines.js:7 Y"},
{(const void*)w4358, "solid.js:8 function"},
{(const void*)f4421, "solid.js:59 card3"},
{(const void*)w4500, "solid.js:101 function"},
{(const void*)w4518, "solid.js:131 function"},
{(const void*)w4531, "solid.js:137 function"},
{(const void*)f4583, "traffic.js:156 screen3"},
{(const void*)w4674, "rear.js:52 function"},
{(const void*)w4751, "order.js:13 function"},
{(const void*)f4917, "builder.js:99 safety"},
{(const void*)f4957, "story.js:550 scene3"}, {(const void*)w4957, "story.js:550 scene3"},
{(const void*)f5000, "career.js:322 age"},
{(const void*)f5002, "career.js:349 roadJob"},
{(const void*)f5120, "career.js:758 p"},
{(const void*)f5167, "career.js:897 swap3"}, {(const void*)w5167, "career.js:897 swap3"},
{(const void*)w5181, "career.js:923 function"},
{(const void*)f5357, "shopollie.js:15 plan5"}, {(const void*)w5357, "shopollie.js:15 plan5"},
{(const void*)w5377, "shopollie.js:66 function"},
{(const void*)w5417, "shopollie.js:132 function"},
{(const void*)w5466, "shopdrive.js:44 function"},
{(const void*)w5528, "shophome.js:67 function"},
{(const void*)w5546, "shophome.js:114 function"},
{(const void*)w5586, "shopshed.js:138 function"},
{(const void*)f5625, "shopshed.js:198 sink"},
{(const void*)w5812, "shopacts.js:84 function"},
{(const void*)w5921, "shopdeal.js:115 function"},
{(const void*)w6002, "storyart.js:152 over"},
{(const void*)w6057, "main.js:334 function"},
{(const void*)w6126, "units.js:25 back"},
{(const void*)w6166, "draw.js:112 constructor"},
{(const void*)w6384, "dials2.js:333 back"},
{(const void*)w6415, "dials2.js:400 live"},
{(const void*)w6478, "dials.js:83 path"},
{(const void*)w6493, "dials.js:98 hand"},
{(const void*)w6512, "dials.js:135 crystal"},
{(const void*)w6549, "dials.js:189 back"},
{(const void*)w6554, "dials.js:193 function"},
{(const void*)w6658, "dials.js:413 P"},
{(const void*)w6705, "dials.js:462 back"},
{(const void*)w6741, "dials.js:569 health"},
{(const void*)w6909, "report.js:25 push"},
{(const void*)w6939, "ready.js:14 constructor"},
{(const void*)w6950, "ready.js:29 step"},
{(const void*)w6965, "roadshape.js:21 farOf"},
{(const void*)w7170, "germanyview.js:86 function"},
{(const void*)w7231, "germanydom.js:10 arches"},
{(const void*)f7241, "germanydom.js:36 h4"},
{(const void*)w7636, "germanylittles.js:89 tourgroup"},
{(const void*)w7671, "europe.js:29 species"},
{(const void*)w7869, "roadsolid.js:45 room"},
{(const void*)w7871, "roadsolid.js:50 lean"},
{(const void*)w7919, "roadhand.js:19 rail"},
{(const void*)w8005, "traffic.js:74 step"},
{(const void*)w8028, "massif.js:10 peak"},
{(const void*)w8190, "wildkin.js:8 trace"},
{(const void*)w8218, "roadbeasts.js:40 veil"},
{(const void*)w8237, "roadside.js:42 g"},
{(const void*)w8340, "roadstop.js:11 laneZ"},
{(const void*)w8406, "restplace.js:13 lookOf3"},
{(const void*)w8417, "stationlocal.js:7 beastBy"},
{(const void*)w8432, "stationlocal.js:25 function"},
{(const void*)g8486, "stationplays.js:75 push"}, {(const void*)w8486, "stationplays.js:75 push"},
{(const void*)g8517, "stationplays.js:95 function"}, {(const void*)w8517, "stationplays.js:95 function"},
{(const void*)g8545, "stationplays.js:108 function"}, {(const void*)w8545, "stationplays.js:108 function"},
{(const void*)w8565, "stationplays.js:121 function"},
{(const void*)w8616, "stationlife.js:91 half"},
{(const void*)g8626, "stationlife.js:104 car"}, {(const void*)w8626, "stationlife.js:104 car"},
{(const void*)w8666, "stationlife.js:148 outside"},
{(const void*)w8698, "stationlife.js:178 function"},
{(const void*)w8713, "stationlife.js:200 function"},
{(const void*)w8724, "stationlife.js:216 indoors"},
{(const void*)w8752, "stationlife.js:247 line"},
{(const void*)w8756, "stationlife.js:251 stone"},
{(const void*)w8775, "stationlife.js:261 parasol"},
{(const void*)f8863, "roadherd.js:47 cost"},
{(const void*)w8870, "roadherd.js:61 pieces"},
{(const void*)w8890, "bodylight.js:5 soft2"},
{(const void*)w8928, "carvents.js:37 function"},
{(const void*)w9074, "shopthings.js:1 radio"},
{(const void*)w9106, "roadage.js:55 end"},
{(const void*)w9112, "roadage.js:59 function"},
{(const void*)w9138, "roadage.js:90 function"},
{(const void*)w9241, "cloudpaint.js:173 st"},
{(const void*)w9274, "clouds.js:130 make6"},
{(const void*)w9377, "wild.js:90 function"},
{(const void*)w9379, "wild.js:92 function"},
{(const void*)w9439, "weatherview.js:77 function"},
{(const void*)w9473, "weatherview.js:145 at"},
{(const void*)w9599, "shopwrecks.js:62 function"},
{(const void*)w9735, "roadview.js:40 function"},
{(const void*)w9832, "alpssights.js:55 palewall"},
{(const void*)w9925, "alpsland.js:10 lake2"},
{(const void*)w10007, "alpslittles.js:11 board3"},
{(const void*)w10014, "alpslittles.js:25 function"},
{(const void*)w10025, "alpslittles.js:45 wrestling"},
{(const void*)w10116, "nevadaview.js:38 creosote"},
{(const void*)w10140, "nevadaview.js:162 diner"},
{(const void*)w10231, "nevadaview.js:311 plot"},
{(const void*)w10280, "nevadaland.js:31 jeffrey"},
{(const void*)w10435, "nevadasights.js:77 framing"},
{(const void*)w10488, "nevadasights.js:135 function"},
{(const void*)w10520, "nevadalittles.js:10 byWater"},
{(const void*)w10694, "nevadacity.js:51 function"},
{(const void*)w10799, "africaplants.js:32 function"},
{(const void*)w10966, "africaview.js:33 shops"},
{(const void*)w10981, "africaview.js:47 function"},
{(const void*)w11002, "africaview.js:66 mosque"},
{(const void*)w11011, "africaview.js:73 quivers"},
{(const void*)w11124, "africamarket.js:71 S_wood"},
{(const void*)w11128, "africamarket.js:79 function"},
{(const void*)w11215, "asiaview.js:251 tinhouses"},
{(const void*)w11260, "asiaview.js:325 monks"},
{(const void*)w11284, "asiaview.js:365 walkers"},
{(const void*)w11311, "asiaplaces.js:17 treefern"},
{(const void*)w11655, "asiabazaar.js:53 function"},
{(const void*)w11754, "floridaview.js:31 liveoak"},
{(const void*)w11815, "floridaview.js:191 blimp"},
{(const void*)w12012, "floridaplaces.js:206 function"},
{(const void*)w12039, "floridaplaces.js:229 assembly"},
{(const void*)w12144, "florida.js:13 keys2"},
{(const void*)w12191, "florida.js:103 species"},
{(const void*)w12206, "moonlock.js:19 spot2"},
{(const void*)w12234, "moonplace.js:31 airAt"},
{(const void*)w12251, "moonstamp.js:15 area"},
{(const void*)w12299, "moontown.js:11 charHall"},
{(const void*)w12436, "mooncity.js:127 paint"},
{(const void*)w12439, "mooncity.js:127 PY"},
{(const void*)w12483, "moonlockview.js:16 base5"},
{(const void*)w12621, "dreamview.js:116 habitat"},
{(const void*)w12773, "japantokyo.js:21 flank2"},
{(const void*)w12948, "japanlittles.js:27 stand4"},
{(const void*)f13029, "japanlittles.js:116 r"},
{(const void*)w13107, "japan.js:18 open6"},
{(const void*)w13144, "track.js:21 room"},
{(const void*)f13237, "rails.js:42 rise"},
{(const void*)w13335, "sites.js:81 banyan"},
{(const void*)w13352, "sites.js:113 sheet"},
{(const void*)w13362, "sites.js:127 blocks"},
{(const void*)w13471, "backs.js:7 florida"},
{(const void*)w13526, "moon.js:26 function"},
{(const void*)w13576, "moon.js:74 function"},
{(const void*)w13658, "moon.js:150 ground"},
{(const void*)f13672, "moon.js:155 at14"}, {(const void*)w13672, "moon.js:155 at14"},
{(const void*)w13683, "moon.js:157 function"},
{(const void*)w13734, "moon.js:174 function"},
{(const void*)w13747, "moon.js:194 function"},
{(const void*)w13787, "moon.js:244 u"},
{(const void*)w13798, "form3.js:12 cross3"},
{(const void*)w13818, "form3.js:101 function"},
{(const void*)w13925, "skyline.js:10 function"},
{(const void*)w13961, "scene.js:59 marks"},
{(const void*)w13973, "scene.js:84 function"},
{(const void*)w13985, "scene.js:99 function"},
{(const void*)f14071, "scene.js:155 strip5"},
{(const void*)w14087, "scene.js:174 function"},
{(const void*)w14183, "scene.js:293 terrace"},
{(const void*)f14209, "scene.js:326 shade8"},
{(const void*)w14236, "sky.js:37 tend"},
{(const void*)w14363, "traffic.js:135 lid"},
{(const void*)w14387, "traffic.js:186 back"},
{(const void*)w14439, "traffic.js:275 nose"},
{(const void*)w14443, "traffic.js:279 function"},
{(const void*)w14517, "traffic.js:415 back"},
{(const void*)w14560, "traffic.js:482 drawbar"},
{(const void*)w14774, "young.js:6 function"},
{(const void*)w14818, "young.js:144 rear"},
{(const void*)w14822, "young.js:206 draw"},
{(const void*)w14852, "young.js:509 front"},
{(const void*)w14916, "street.js:230 front"},
{(const void*)w14959, "icons.js:5 function"},
{(const void*)w15116, "cars2.js:190 bonnet"},
{(const void*)w15149, "groupc.js:13 function"},
{(const void*)w15158, "groupc.js:99 front"},
{(const void*)w15233, "hoods.js:96 draw"},
{(const void*)w15255, "out.js:6 cross4"},
{(const void*)w15274, "out.js:22 function"},
{(const void*)w15369, "rules.js:43 function"},
{(const void*)w15371, "rules.js:47 stopsItself"},
{(const void*)w15372, "rules.js:49 toSim"},
{(const void*)w15548, "hall.js:10 function"},
{(const void*)w15583, "view.js:54 function"},
{(const void*)w15632, "view.js:140 lamps_"},
{(const void*)w15640, "view.js:147 shine_"},
{(const void*)w15738, "eight.js:75 function"},
{(const void*)w15752, "icons.js:22 door"},
{(const void*)w15869, "heat.js:17 draw"},
{(const void*)w15940, "scene.js:252 has5"},
{(const void*)w15959, "scene.js:315 engineGoes"},
{(const void*)f16023, "scene.js:595 T4"}, {(const void*)w16023, "scene.js:595 T4"},
{(const void*)w16196, "order.js:3 function"},
{(const void*)w16229, "profile.js:17 remove"},
{(const void*)w16289, "garage.js:88 refresh"},
{(const void*)w16302, "rival.js:19 crossing"},
{(const void*)w16328, "crowd.js:132 worry"},
{(const void*)w16353, "crowd.js:225 seated"},
{(const void*)w16427, "surroundlife.js:22 function"},
{(const void*)w16484, "surroundlife.js:82 function"},
{(const void*)w16548, "surroundlife.js:149 function"},
{(const void*)w16637, "surround.js:6 lim4"},
{(const void*)w16795, "surround.js:189 near_"},
{(const void*)w16831, "surround.js:246 function"},
{(const void*)g16876, "station.js:42 load"}, {(const void*)w16876, "station.js:42 load"},
{(const void*)w16896, "station.js:93 C5"},
{(const void*)w16953, "station.js:204 endBed"},
{(const void*)w17092, "announcer.js:107 function"},
{(const void*)w17099, "announcer.js:113 function"},
{(const void*)w17144, "stage.js:76 plan"},
{(const void*)w17145, "stage.js:82 room"},
{(const void*)w17171, "stage.js:144 function"},
{(const void*)w17393, "tour.js:78 clad"},
{(const void*)w17494, "pad.js:31 function"},
{(const void*)w17505, "pad.js:45 function"},
{(const void*)w17643, "story.js:221 then"},
{(const void*)w17709, "story.js:326 only"},
{(const void*)w17804, "story.js:497 function"},
{(const void*)w18055, "career.js:498 text"},
{(const void*)w18066, "career.js:501 title"},
{(const void*)w18194, "career.js:647 weekSum"},
{(const void*)w18247, "career.js:910 RANK"},
{(const void*)w18258, "career.js:950 kms"},
{(const void*)w18274, "career.js:966 function"},
{(const void*)w18456, "careerrun.js:85 honk"},
{(const void*)w18474, "careerrun.js:114 function"},
{(const void*)w18478, "shoprudy.js:1 DEEP"},
{(const void*)w18609, "shopway.js:28 function"},
{(const void*)w18625, "shopollie.js:1 extras"},
{(const void*)w18676, "shopollie.js:42 function"},
{(const void*)w18679, "shopollie.js:77 cups"},
{(const void*)w18753, "shopollie.js:150 hauled"},
{(const void*)w18824, "shophome.js:1 has"},
{(const void*)w18916, "shophome.js:32 cup"},
{(const void*)w18921, "shophome.js:36 shaft"},
{(const void*)w18940, "shophome.js:88 function"},
{(const void*)w18973, "shophome.js:119 rest4"},
{(const void*)w19025, "shophome.js:146 function"},
{(const void*)w19038, "shopshed.js:5 things"},
{(const void*)w19098, "shopshed.js:101 function"},
{(const void*)w19192, "shopacts.js:185 whoFor"},
{(const void*)w19238, "shoplife.js:28 function"},
{(const void*)w19278, "shoplife.js:40 at"},
{(const void*)w19288, "shoplife.js:44 function"},
{(const void*)w19333, "shopvoice.js:28 echoOf"},
{(const void*)w19359, "shopsound.js:18 takes"},
{(const void*)w19365, "shopsound.js:22 gain"},
{(const void*)w19402, "shop.js:10 VOICE3"},
{(const void*)w19480, "shop.js:92 function"},
{(const void*)w19623, "shopbig.js:57 ring4"},
{(const void*)w19907, "tin.js:45 skip"},
{(const void*)w19916, "tin.js:58 arm"},
{(const void*)f19986, "lastweek.js:77 f3"},
{(const void*)w19994, "lastweek.js:91 shine"},
{(const void*)w20004, "weekcard.js:28 rain"},
{(const void*)f20202, "weekcard.js:191 left"}, {(const void*)w20202, "weekcard.js:191 left"},
{(const void*)w20234, "storynear.js:100 palm4"},
{(const void*)w20247, "storyart.js:30 chainlink"},
{(const void*)w20262, "storyart.js:40 thistle"},
{(const void*)w20268, "storyart.js:47 room6"},
{(const void*)w20274, "storyart.js:57 function"},
{(const void*)w20499, "storyart.js:185 finger"},
{(const void*)w20502, "storyart.js:185 function"},
{(const void*)w20517, "storyart.js:189 live"},
{(const void*)w20560, "storyart.js:204 function"},
{(const void*)w20616, "storyart.js:225 counter"},
{(const void*)w20738, "careerview.js:101 function"},
{(const void*)w20755, "careerview.js:128 draw"},
{(const void*)w20792, "careerview.js:170 function"},
{(const void*)w21117, "main.js:352 long4"},
{(const void*)w21181, "main.js:400 put5"},
{(const void*)w21245, "main.js:464 aid"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
