#include "game.hpp"
// inside 9572
double f25(Value w_7696, Value s2_7697) { Globals& G = *now_; 
double k_7698 = 0.0;
for (Walk t251(({ const Value t252 = w_7696; ({ const Value t253[] = {Value((num(s2_7697) - 20.0)), add(s2_7697, Value(20.0)), TX(48)}; invoke(t252, NM(75), SITE(161), t253, uint32_t(3)); }); })); t251.next();) { Value t_7699 = t251.now();
if (!truthy(get(t_7699, NM(77), SITE(162)))) {
(void)(k_7698 = ({ double t257 = k_7698; Jmax(t257, ({ Value t256 = ({ const Value t254[] = {Value((num(s2_7697) - num(get(t_7699, NM(78), SITE(163))))), Value((-1.0)), Value(15.0)}; call(G.ease_258, undefined, t254, uint32_t(3)); }); (num(t256) * (1.0 - num(({ const Value t255[] = {Value((num(s2_7697) - num(get(t_7699, NM(76), SITE(164))))), Value((-15.0)), Value(1.0)}; call(G.ease_258, undefined, t255, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_7696, NM(79), SITE(165)), NM(50), SITE(166)), TX(43)) && (k_7698 < 0.4))) {
for (Walk t258(({ const Value t259 = w_7696; ({ const Value t260[] = {Value((num(s2_7697) - 20.0)), add(s2_7697, Value(20.0)), TX(49)}; invoke(t259, NM(75), SITE(167), t260, uint32_t(3)); }); })); t258.next();) { Value g_7700 = t258.now();
(void)(k_7698 = ({ double t264 = k_7698; Jmax(t264, ({ double t263 = (0.4 * num(({ const Value t261[] = {Value((num(s2_7697) - num(get(g_7700, NM(78), SITE(168))))), Value((-1.0)), Value(9.0)}; call(G.ease_258, undefined, t261, uint32_t(3)); }))); (t263 * (1.0 - num(({ const Value t262[] = {Value((num(s2_7697) - num(get(g_7700, NM(76), SITE(169))))), Value((-9.0)), Value(1.0)}; call(G.ease_258, undefined, t262, uint32_t(3)); })))); })); }));
}
}
return k_7698;
}
// function 10000
Value w49(const Call& c) { (void)c;   const double X_7853 = num(c.fn->held_()[0]);  Value q2_7863 = c[0]; 
return Value((std::fabs((num(get(q2_7863, NM(78), SITE(414))) - X_7853)) < 200.0));
}
// of3 10014
Value f52(Value l_7877, double e_7878, Value h4_7868, Value n3_7865, Value land2_7864) { 
return element(l_7877, double(i32(({ Value t571 = f51(Value(e_7878), n3_7865, land2_7864); (num(t571) * num(lengthOf(l_7877, SITE(452)))); })) | i32(0.0)));
}
// lineTo 10985
Value w123(const Call& c) { (void)c; Value self = c.self;  const Value own9_8355 = c.fn->held_()[0]; Box* cur_8358 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_8357 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8356 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_8412 = c[0]; Value y_8413 = c[1]; 
(void)f116(self, x_8412, y_8413, undefined, cur_8358, subs_8357, M7_8356);
(void)({ const Value t1223 = get(own9_8355, NM(185), SITE(846)); ({ const Value t1224[] = {self, x_8412, y_8413}; invoke(t1223, NM(236), SITE(847), t1224, uint32_t(3)); }); });
return undefined;
}
// timber 12336
Value f203(Value K_9096, Value x_9097, Value y_9098, Value m3_9099, Value o_9100) { Globals& G = *now_; 
const Value t2423 = K_9096; needObject(t2423); Value c2_9101 = get(t2423, NM(159), SITE(1631)); Value mat5_9103 = ({ const Value t2425 = get(o_9100, NM(269), SITE(1632)); truthy(t2425) ? t2425 : ({ const Value t2424[] = {K_9096}; call(G.near_529, undefined, t2424, uint32_t(1)); }); }); Value w_9104 = ({ const Value t2426 = get(o_9100, NM(4), SITE(1633)); truthy(t2426) ? t2426 : Value(9.0); }); Value fl_9105 = ({ const Value t2427 = get(o_9100, NM(293), SITE(1634)); truthy(t2427) ? t2427 : Value(2.0); }); double H1_9106 = 2.9; double H6_9107 = (H1_9106 + ((num(fl_9105) - 1.0) * 2.7)); double rise_9108 = (num(w_9104) * (0.5 + (0.1 * num(f204(1.0, o_9100))))); bool all6_9109 = less(m3_9099, Value(3.0), 1); Value P15_9110 = ({ const Value t2428[] = {K_9096, x_9097, y_9098, m3_9099, ({ const Value t2429 = get(o_9100, NM(268), SITE(1635)); truthy(t2429) ? t2429 : get(K_9096, NM(268), SITE(1636)); })}; call(G.pen_530, undefined, t2428, uint32_t(5)); }); Value wall5_9111 = ({ const Value t2430[] = {({ Value t2432 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t2432, (({ Value t2431 = get(o_9100, NM(312), SITE(1638)); !equal(t2431, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_9100, NM(312), SITE(1637))), 4.0) + 4.0), 4.0) : double(i32((num(f204(2.0, o_9100)) * 4.0)) | i32(0.0)))); })}; call(mat5_9103, undefined, t2430, uint32_t(1)); }); Value wood4_9112 = ({ const Value t2433[] = {({ Value t2435 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t2435, (({ Value t2434 = get(o_9100, NM(312), SITE(1640)); !equal(t2434, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_9100, NM(312), SITE(1639))), 3.0) + 3.0), 3.0) : double(i32((num(f204(3.0, o_9100)) * 3.0)) | i32(0.0)))); })}; call(mat5_9103, undefined, t2433, uint32_t(1)); }); Value ground5_9113 = ({ const Value t2436[] = {({ Value t2437 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t2437, double(i32((num(f204(4.0, o_9100)) * 3.0)) | i32(0.0))); })}; call(mat5_9103, undefined, t2436, uint32_t(1)); });
(void)({ const double t2438 = (all6_9109 ? 1.0 : 0.7); set(c2_9101, NM(182), Value(t2438), SITE(1641)); t2438; });
(void)({ const Value t2439 = P15_9110; ({ const Value t2440[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_9106)}), listed({w_9104, Value(H1_9106)}), listed({w_9104, Value((-0.3))})}), ground5_9113}; invoke(t2439, NM(274), SITE(1642), t2440, uint32_t(2)); }); });
(void)({ const Value t2441 = P15_9110; ({ const Value t2442[] = {listed({listed({Value(0.0), Value(H1_9106)}), listed({Value(0.0), Value(H6_9107)}), listed({Value((num(w_9104) / 2.0)), Value((H6_9107 + rise_9108))}), listed({w_9104, Value(H6_9107)}), listed({w_9104, Value(H1_9106)})}), wall5_9111}; invoke(t2441, NM(274), SITE(1643), t2442, uint32_t(2)); }); });
double n3_9114 = Jmax(3.0, Jround((num(w_9104) / 1.9))); double g_9115 = (num(w_9104) / n3_9114); Value l_9116 = Value(array());
{ double b_9123 = H1_9106;
for (; (b_9123 < (H6_9107 + (rise_9108 * 0.8))); (void)(b_9123 = ({ double t2443 = b_9123; (t2443 + ((b_9123 < H6_9107) ? 2.7 : (rise_9108 * 0.42))); }))) {
(void)({ const Value t2445 = l_9116; ({ const Value t2446[] = {listed({listed({Value(f205(b_9123, H6_9107, rise_9108, w_9104)), Value(b_9123)}), listed({Value((num(w_9104) - f205(b_9123, H6_9107, rise_9108, w_9104))), Value(b_9123)})})}; invoke(t2445, NM(2), SITE(1644), t2446, uint32_t(1)); }); });
} }
if (less(m3_9099, Value(0.9), 1)) {
{
{ double e_9124 = 0.0;
for (; (e_9124 <= n3_9114); (e_9124 = (e_9124 + 1.0))) {
{
double a2_9125 = (e_9124 * g_9115); double top3_9126 = Jmin((H6_9107 + (rise_9108 * 0.92)), (H6_9107 + (rise_9108 * (1.0 - ({ double t2448 = std::fabs((a2_9125 - (num(w_9104) / 2.0))); (t2448 / (num(w_9104) / 2.0)); })))));
(void)({ const Value t2449 = l_9116; ({ const Value t2450[] = {listed({listed({Value(a2_9125), Value(H1_9106)}), listed({Value(a2_9125), Value(Jmax(H6_9107, top3_9126))})})}; invoke(t2449, NM(2), SITE(1645), t2450, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_9099, Value(1.7), 1)) {
{ double f3_9127 = 1.0;
for (; less(Value(f3_9127), fl_9105, 0); (f3_9127 = (f3_9127 + 1.0))) {
{
double b_9128 = (H1_9106 + ((f3_9127 - 1.0) * 2.7));
(void)({ const Value t2452 = l_9116; ({ const Value t2453[] = {listed({listed({Value(0.0), Value((b_9128 + 1.9))}), listed({Value(g_9115), Value(b_9128)})}), listed({listed({w_9104, Value((b_9128 + 1.9))}), listed({Value((num(w_9104) - g_9115)), Value(b_9128)})})}; invoke(t2452, NM(2), SITE(1646), t2453, uint32_t(2)); }); });
if ((n3_9114 > 4.0)) {
{
double a2_9129 = ((1.0 + double(i32((num(f204((5.0 + f3_9127), o_9100)) * (n3_9114 - 3.0))) | i32(0.0))) * g_9115);
(void)({ const Value t2454 = l_9116; ({ const Value t2455[] = {listed({listed({Value(a2_9129), Value(b_9128)}), listed({Value((a2_9129 + g_9115)), Value((b_9128 + 1.1))})}), listed({listed({Value((a2_9129 + g_9115)), Value(b_9128)}), listed({Value(a2_9129), Value((b_9128 + 1.1))})})}; invoke(t2454, NM(2), SITE(1647), t2455, uint32_t(2)); }); });
}
}
(void)({ const Value t2456 = l_9116; ({ const Value t2457[] = {listed({listed({Value(0.0), Value((b_9128 + 1.1))}), listed({w_9104, Value((b_9128 + 1.1))})})}; invoke(t2456, NM(2), SITE(1648), t2457, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t2458 = P15_9110; ({ const Value t2459[] = {l_9116, wood4_9112, Value((all6_9109 ? (0.2 * num(m3_9099)) : 0.8))}; invoke(t2458, NM(275), SITE(1649), t2459, uint32_t(3)); }); });
(void)({ const Value t2461 = ({ const Value t2460 = get(o_9100, NM(268), SITE(1650)); truthy(t2460) ? t2460 : get(K_9096, NM(268), SITE(1651)); }); set(c2_9101, NM(178), t2461, SITE(1652)); t2461; });
(void)({ const double t2462 = 0.7; set(c2_9101, NM(182), Value(t2462), SITE(1653)); t2462; });
if (less(m3_9099, Value(1.0), 1)) {
{
{ double f3_9130 = 1.0;
for (; less(Value(f3_9130), fl_9105, 0); (f3_9130 = (f3_9130 + 1.0))) {
{ double e_9131 = 0.0;
for (; (e_9131 < n3_9114); (e_9131 = (e_9131 + 1.0))) {
if (truthy(({ const double t2466 = double(i32(({ double t2465 = e_9131; (t2465 + f3_9130); })) & i32(1.0)); truthy(t2466) ? Value(t2466) : Value((n3_9114 < 4.0)); }))) {
(void)({ const Value t2467 = P15_9110; ({ const Value t2468[] = {Value(((e_9131 * g_9115) + (g_9115 * 0.22))), Value(((H1_9106 + ((f3_9130 - 1.0) * 2.7)) + 1.2)), Value((g_9115 * 0.56)), Value(1.1), ({ const Value t2469[] = {K_9096, ({ const Value t2470[] = {get(o_9100, NM(136), SITE(1654)), Value((20.0 + f3_9130)), Value(e_9131)}; call(G.hash_259, undefined, t2470, uint32_t(3)); })}; call(G.pane_531, undefined, t2469, uint32_t(2)); }), Value(all6_9109)}; invoke(t2467, NM(112), SITE(1655), t2468, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t2471 = P15_9110; ({ const Value t2472[] = {Value(((num(w_9104) / 2.0) - 0.45)), Value((H6_9107 + (rise_9108 * 0.12))), Value(0.9), Value(1.0), ({ const Value t2473[] = {K_9096, f204(30.0, o_9100)}; call(G.pane_531, undefined, t2473, uint32_t(2)); }), Value(all6_9109)}; invoke(t2471, NM(112), SITE(1656), t2472, uint32_t(6)); }); });
if (all6_9109) {
{
(void)({ const Value t2474 = P15_9110; ({ const Value t2475[] = {Value((num(w_9104) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t2476[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_9103, undefined, t2476, uint32_t(1)); })}; invoke(t2474, NM(112), SITE(1657), t2475, uint32_t(5)); }); });
(void)({ const Value t2477 = P15_9110; ({ const Value t2478[] = {Value((num(w_9104) * 0.42)), Value(1.0), Value((num(w_9104) * 0.4)), Value(1.2), ({ const Value t2479[] = {K_9096, f204(31.0, o_9100)}; call(G.pane_531, undefined, t2479, uint32_t(2)); })}; invoke(t2477, NM(112), SITE(1658), t2478, uint32_t(5)); }); });
{ double f3_9132 = 1.0;
for (; less(Value(f3_9132), fl_9105, 0); (f3_9132 = (f3_9132 + 1.0))) {
if (((less(get(K_9096, NM(357), SITE(1659)), Value(0.3), 0) && less(get(get(K_9096, NM(191), SITE(1660)), NM(292), SITE(1661)), Value(0.1), 1)) && less(f204(33.0, o_9100), Value(0.6), 0))) {
{
{ double e_9133 = 0.0;
for (; (e_9133 < n3_9114); (e_9133 = (e_9133 + 1.0))) {
if (truthy(double(i32(({ double t2482 = e_9133; (t2482 + f3_9132); })) & i32(1.0)))) {
(void)({ const Value t2483 = P15_9110; ({ const Value t2484[] = {Value(((e_9133 * g_9115) + (g_9115 * 0.16))), Value(((H1_9106 + ((f3_9132 - 1.0) * 2.7)) + 0.98)), Value((g_9115 * 0.68)), Value(0.24), ({ const Value t2485[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_9103, undefined, t2485, uint32_t(1)); }), Value(false)}; invoke(t2483, NM(112), SITE(1662), t2484, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th2_9118 = 0.42; double k_9119 = (rise_9108 / (num(w_9104) / 2.0)); Value roof5_9120 = (less(get(K_9096, NM(357), SITE(1665)), Value(0.4), 1) ? ({ const Value t2486[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_9103, undefined, t2486, uint32_t(1)); }) : ({ const Value t2488 = ({ const Value t2487 = get(mat5_9103, NM(291), SITE(1663)); truthy(t2487) ? t2487 : mat5_9103; }); ({ const Value t2489[] = {(truthy(get(o_9100, NM(374), SITE(1664))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t2490 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t2490, double(i32((num(f204(6.0, o_9100)) * 3.0)) | i32(0.0))); }))}; call(t2488, undefined, t2489, uint32_t(1)); }); }));
(void)({ const double t2491 = (all6_9109 ? 1.0 : 0.7); set(c2_9101, NM(182), Value(t2491), SITE(1666)); t2491; });
(void)({ const Value t2492 = P15_9110; ({ const Value t2493[] = {listed({listed({Value((-0.55)), Value((H6_9107 - (0.55 * k_9119)))}), listed({Value((num(w_9104) / 2.0)), Value((H6_9107 + rise_9108))}), listed({add(w_9104, Value(0.55)), Value((H6_9107 - (0.55 * k_9119)))}), listed({add(w_9104, Value(0.55)), Value(((H6_9107 - (0.55 * k_9119)) + th2_9118))}), listed({Value((num(w_9104) / 2.0)), Value(((H6_9107 + rise_9108) + (th2_9118 * 1.5)))}), listed({Value((-0.55)), Value(((H6_9107 - (0.55 * k_9119)) + th2_9118))})}), roof5_9120}; invoke(t2492, NM(274), SITE(1667), t2493, uint32_t(2)); }); });
if (less(m3_9099, Value(1.2), 1)) {
{
double a2_9134 = (num(w_9104) * 0.7); double b_9135 = (H6_9107 + (rise_9108 * 0.6));
(void)({ const Value t2494 = P15_9110; ({ const Value t2495[] = {Value(a2_9134), Value(b_9135), Value(0.7), Value(1.7), ({ const Value t2496[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_9103, undefined, t2496, uint32_t(1)); })}; invoke(t2494, NM(112), SITE(1668), t2495, uint32_t(5)); }); });
}
}
return undefined;
}
Value w203(const Call& c) { (void)c;  return Value(f203(c[0], c[1], c[2], c[3], c[4])); }
// run9 20406
double f327(Value h4_10176, Value V4_10172, Value R4_10098) { 
return Jmax(900.0, ({ double t5027 = (1.5 * std::fabs((num(h4_10176) - num(V4_10172)))); (t5027 / ((num(get(R4_10098, NM(250), SITE(3204))) / 100.0) * 0.7)); }));
}
// function 20599
Value w352(const Call& c) { (void)c;     Value o_10303 = c[0]; 
return get(o_10303, NM(462), SITE(3273));
}
// function 20721
Value w378(const Call& c) { (void)c;   const Value L3_10101 = c.fn->held_()[0];  Value x2_10381 = c[0]; 
return Value(less(x2_10381, L3_10101, 0));
}
// function 20880
Value w458(const Call& c) { (void)c;     Value R4_10640 = c[0]; 
return ({ const Value t5600 = get(R4_10640, NM(537), SITE(3631)); !t5600.none() ? t5600 : Value((truthy(get(R4_10640, NM(508), SITE(3632))) ? 9.0 : 0.0)); });
}
// figure2 27165
Value f586(Value c2_11747, Value x_11748, Value y_11749, Value m3_11750, Value o_11751) { Globals& G = *now_; if (missing(o_11751)) o_11751 = Value(object()); 
Value k_11752 = ({ const Value t7796 = get(o_11751, NM(163), SITE(5306)); truthy(t7796) ? t7796 : Value(1.0); }); double M7_11753 = (num(m3_11750) * num(k_11752)); double w_11754 = (1.0 / M7_11753); Value t_11755 = ({ const Value t7798 = ({ const Value t7797 = get(o_11751, NM(152), SITE(5307)); !t7797.none() ? t7797 : get(o_11751, NM(153), SITE(5308)); }); !t7798.none() ? t7798 : Value(0.0); }); Value tint4_11756 = ({ const Value t7799 = get(o_11751, NM(317), SITE(5309)); truthy(t7799) ? t7799 : Value(function(w587, "", 1, {}, 2)); }); Value line8_11757 = ({ const Value t7800 = get(o_11751, NM(49), SITE(5310)); truthy(t7800) ? t7800 : TX(84); }); bool going2_11758 = ({ Value t7801 = get(o_11751, NM(141), SITE(5311)); !equal(t7801, ({ 0.0; undefined; })); }); Value P15_11759 = ({ Obj* t7802 = object(3); copyInto(t7802, ({ const Value t7805 = ({ const Value t7804 = ({ Value t7803 = G.POSES_1080; element(t7803, get(o_11751, NM(143), SITE(5312))); }); truthy(t7804) ? t7804 : get(G.POSES_1080, NM(676), SITE(5313)); }); ({ const Value t7806[] = {t_11755, o_11751}; call(t7805, undefined, t7806, uint32_t(2)); }); })); copyInto(t7802, (truthy(get(o_11751, NM(529), SITE(5316))) ? made(SHAPE(98), {get(o_11751, NM(529), SITE(5314)), get(o_11751, NM(529), SITE(5315))}) : Value(0.0))); copyInto(t7802, get(o_11751, NM(677), SITE(5317))); Value{t7802}; }); bool big3_11760 = (M7_11753 > 9.0);
if (going2_11758) {
{
Value a2_11798 = get(o_11751, NM(141), SITE(5318)); Value s2_11799 = ({ const Value t7807[] = {a2_11798}; call(G.sin2_1065, undefined, t7807, uint32_t(1)); }); double run9_11800 = (truthy(get(o_11751, NM(361), SITE(5319))) ? 1.0 : 0.0);

(void)({ const Value t7808 = listed({f588(a2_11798, run9_11800), f588(add(a2_11798, G.PI3_1070), run9_11800)}); set(P15_11759, NM(201), t7808, SITE(5320)); t7808; });
(void)({ const double t7812 = (({ Value t7811 = ({ const Value t7809 = get(o_11751, NM(678), SITE(5321)); truthy(t7809) ? t7809 : Value(0.9); }); (num(t7811) - (0.02 * num(({ const Value t7810[] = {s2_11799}; call(G.abs_1067, undefined, t7810, uint32_t(1)); })))); }) - (truthy(run9_11800) ? 0.04 : 0.0)); set(P15_11759, NM(202), Value(t7812), SITE(5322)); t7812; });
(void)({ const double t7815 = (truthy(run9_11800) ? (0.06 * num(({ const Value t7813[] = {({ const Value t7814[] = {a2_11798}; call(G.cos2_1066, undefined, t7814, uint32_t(1)); })}; call(G.abs_1067, undefined, t7813, uint32_t(1)); }))) : 0.0); set(P15_11759, NM(679), Value(t7815), SITE(5323)); t7815; });
(void)({ const double t7816 = 0.0; set(P15_11759, NM(680), Value(t7816), SITE(5324)); t7816; });
(void)({ const double t7817 = 0.0; set(P15_11759, NM(681), Value(t7817), SITE(5325)); t7817; });
(void)({ const double t7818 = 0.0; set(P15_11759, NM(576), Value(t7818), SITE(5326)); t7818; });
if (!truthy(get(o_11751, NM(682), SITE(5327)))) {
{
(void)({ const Value t7820 = (truthy(run9_11800) ? listed({Value((0.18 - (0.2 * num(s2_11799)))), Value(((-0.22) + (0.08 * num(s2_11799))))}) : listed({Value(((-0.02) - (num(s2_11799) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t7819[] = {s2_11799}; call(G.abs_1067, undefined, t7819, uint32_t(1)); })))))})); set(P15_11759, NM(120), t7820, SITE(5328)); t7820; });
(void)({ const Value t7822 = (truthy(run9_11800) ? listed({Value((0.14 + (0.2 * num(s2_11799)))), Value(((-0.22) - (0.08 * num(s2_11799))))}) : listed({Value((0.02 + (num(s2_11799) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t7821[] = {s2_11799}; call(G.abs_1067, undefined, t7821, uint32_t(1)); })))))})); set(P15_11759, NM(191), t7822, SITE(5329)); t7822; });
(void)({ const double t7823 = (truthy(run9_11800) ? 0.24 : 0.05); set(P15_11759, NM(683), Value(t7823), SITE(5330)); t7823; });
(void)({ const double t7824 = 0.0; set(P15_11759, NM(648), Value(t7824), SITE(5331)); t7824; });
}
} else {
(void)({ const double t7826 = ((num(({ const Value t7825 = get(P15_11759, NM(683), SITE(5332)); truthy(t7825) ? t7825 : Value(0.0); })) * 0.6) + 0.04); set(P15_11759, NM(683), Value(t7826), SITE(5333)); t7826; });
}
(void)({ const double t7827 = 0.0; set(P15_11759, NM(7), Value(t7827), SITE(5334)); t7827; });
if (truthy(get(o_11751, NM(684), SITE(5335)))) {
(void)({ const Value t7828 = P15_11759; const Value t7830 = get(t7828, NM(683), SITE(5336)); const Value t7831 = add(t7830, Value((0.1 * num(({ const Value t7832[] = {Value(0.0), s2_11799}; call(G.max2_1068, undefined, t7832, uint32_t(2)); }))))); set(t7828, NM(683), t7831, SITE(5337)); t7831; });
}
if (truthy(get(o_11751, NM(685), SITE(5338)))) {
(void)({ const Value t7833 = P15_11759; const Value t7835 = get(t7833, NM(679), SITE(5339)); const Value t7836 = add(t7835, Value((((truthy(run9_11800) ? 0.2 : 0.11) * num(s2_11799)) * num(s2_11799)))); set(t7833, NM(679), t7836, SITE(5340)); t7836; });
}
}
}
if (truthy(({ const Value t7838 = ({ const Value t7837 = get(o_11751, NM(86), SITE(5341)); !truthy(t7837) ? t7837 : Value(!truthy(get(P15_11759, NM(681), SITE(5342)))); }); !truthy(t7838) ? t7838 : Value(!truthy(get(P15_11759, NM(680), SITE(5343)))); }))) {
{
(void)({ const Value t7841 = ({ Value t7840 = ({ const Value t7839 = get(P15_11759, NM(683), SITE(5344)); truthy(t7839) ? t7839 : Value(0.0); }); add(t7840, Value((0.15 * num(get(o_11751, NM(86), SITE(5345)))))); }); set(P15_11759, NM(683), t7841, SITE(5346)); t7841; });
(void)({ const double t7844 = ({ Value t7843 = ({ const Value t7842 = get(P15_11759, NM(648), SITE(5347)); truthy(t7842) ? t7842 : Value(0.0); }); (num(t7843) - (0.04 * num(get(o_11751, NM(86), SITE(5348))))); }); set(P15_11759, NM(648), Value(t7844), SITE(5349)); t7844; });
if (less(({ const Value t7845 = get(P15_11759, NM(202), SITE(5350)); !t7845.none() ? t7845 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t7848 = ({ Value t7847 = ({ const Value t7846 = get(P15_11759, NM(202), SITE(5351)); !t7846.none() ? t7846 : Value(0.9); }); (num(t7847) - (0.04 * num(get(o_11751, NM(86), SITE(5352))))); }); set(P15_11759, NM(202), Value(t7848), SITE(5353)); t7848; });
(void)({ const double t7851 = ({ Value t7850 = ({ const Value t7849 = get(P15_11759, NM(7), SITE(5354)); truthy(t7849) ? t7849 : Value(0.0); }); (num(t7850) - (0.05 * num(get(o_11751, NM(86), SITE(5355))))); }); set(P15_11759, NM(7), Value(t7851), SITE(5356)); t7851; });
}
}
}
}
if (truthy(({ const Value t7856 = ({ const Value t7855 = ({ const Value t7854 = ({ const Value t7852 = G.DRINK_1084; ({ const Value t7853[] = {get(o_11751, NM(58), SITE(5357))}; invoke(t7852, NM(58), SITE(5358), t7853, uint32_t(1)); }); }); !truthy(t7854) ? t7854 : Value(!truthy(get(o_11751, NM(682), SITE(5359)))); }); !truthy(t7855) ? t7855 : Value(!truthy(get(o_11751, NM(677), SITE(5360)))); }); !truthy(t7856) ? t7856 : Value(less(element(get(P15_11759, NM(120), SITE(5361)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t7858 = listed({Value(0.27), Value(((-0.28) + (going2_11758 ? (0.02 * num(({ const Value t7857[] = {Value((num(get(o_11751, NM(141), SITE(5362))) * 2.0))}; call(G.sin2_1065, undefined, t7857, uint32_t(1)); }))) : 0.0)))}); set(P15_11759, NM(120), t7858, SITE(5363)); t7858; });
}
if (truthy(get(o_11751, NM(686), SITE(5364)))) {
(void)({ const Value t7859 = get(o_11751, NM(686), SITE(5365)); set(P15_11759, NM(120), t7859, SITE(5366)); t7859; });
}
if (truthy(get(o_11751, NM(687), SITE(5367)))) {
(void)({ const Value t7860 = get(o_11751, NM(687), SITE(5368)); set(P15_11759, NM(191), t7860, SITE(5369)); t7860; });
}
Value h4_11761 = ({ const Value t7861 = get(P15_11759, NM(202), SITE(5370)); !t7861.none() ? t7861 : Value(0.9); }); Value hx7_11762 = ({ const Value t7862 = get(P15_11759, NM(7), SITE(5371)); truthy(t7862) ? t7862 : Value(0.0); }); Value lean5_11763 = ({ const Value t7863 = get(P15_11759, NM(683), SITE(5372)); truthy(t7863) ? t7863 : Value(0.0); }); Value ls_11764 = ({ const Value t7864[] = {lean5_11763}; call(G.sin2_1065, undefined, t7864, uint32_t(1)); }); Value lc_11765 = ({ const Value t7865[] = {lean5_11763}; call(G.cos2_1066, undefined, t7865, uint32_t(1)); }); Value hip_11766 = listed({hx7_11762, h4_11761}); Value S37_11767 = listed({add(hx7_11762, Value((num(ls_11764) * 0.52))), add(h4_11761, Value((num(lc_11765) * 0.52)))}); Value tr_11769 = ({ const Value t7866[] = {({ const Value t7867 = get(o_11751, NM(97), SITE(5373)); truthy(t7867) ? t7867 : TX(151); })}; call(tint4_11756, undefined, t7866, uint32_t(1)); }); Value tp_11770 = ({ const Value t7868[] = {({ const Value t7869 = get(o_11751, NM(91), SITE(5374)); truthy(t7869) ? t7869 : TX(414); })}; call(tint4_11756, undefined, t7868, uint32_t(1)); }); Value skin3_11771 = ({ const Value t7871 = ({ const Value t7870 = get(o_11751, NM(688), SITE(5375)); truthy(t7870) ? t7870 : tint4_11756; }); ({ const Value t7872[] = {({ const Value t7873 = get(o_11751, NM(89), SITE(5376)); truthy(t7873) ? t7873 : TX(393); })}; call(t7871, undefined, t7872, uint32_t(1)); }); }); Value shoe_11772 = ({ const Value t7874[] = {({ const Value t7875 = get(o_11751, NM(162), SITE(5377)); truthy(t7875) ? t7875 : TX(73); })}; call(tint4_11756, undefined, t7874, uint32_t(1)); });
(void)({ const Value t7876 = c2_11747; invoke(t7876, NM(35), SITE(5378), nullptr, uint32_t(0)); });
(void)({ const Value t7877 = c2_11747; ({ const Value t7878[] = {x_11748, y_11749}; invoke(t7877, NM(200), SITE(5379), t7878, uint32_t(2)); }); });
(void)({ const Value t7879 = c2_11747; ({ const Value t7880[] = {Value((num(({ const Value t7881 = get(o_11751, NM(144), SITE(5380)); truthy(t7881) ? t7881 : Value(1.0); })) * M7_11753)), Value((-M7_11753))}; invoke(t7879, NM(175), SITE(5381), t7880, uint32_t(2)); }); });
if (truthy(({ const Value t7883 = ({ const Value t7882 = get(P15_11759, NM(679), SITE(5382)); truthy(t7882) ? t7882 : get(P15_11759, NM(8), SITE(5383)); }); truthy(t7883) ? t7883 : get(o_11751, NM(689), SITE(5384)); }))) {
(void)({ const Value t7884 = c2_11747; ({ const Value t7885[] = {Value(0.0), ({ Value t7890 = ({ Value t7888 = ({ const Value t7886 = get(P15_11759, NM(679), SITE(5385)); truthy(t7886) ? t7886 : Value(0.0); }); add(t7888, ({ const Value t7887 = get(P15_11759, NM(8), SITE(5386)); truthy(t7887) ? t7887 : Value(0.0); })); }); add(t7890, Value((num(({ const Value t7889 = get(o_11751, NM(689), SITE(5387)); truthy(t7889) ? t7889 : Value(0.0); })) / num(k_11752)))); })}; invoke(t7884, NM(200), SITE(5388), t7885, uint32_t(2)); }); });
}
if (truthy(get(P15_11759, NM(680), SITE(5389)))) {
{
(void)({ const Value t7891 = c2_11747; ({ const Value t7892[] = {Value(0.0), h4_11761}; invoke(t7891, NM(200), SITE(5390), t7892, uint32_t(2)); }); });
(void)({ const Value t7893 = c2_11747; ({ const Value t7894[] = {Value((-num(get(P15_11759, NM(680), SITE(5391)))))}; invoke(t7893, NM(597), SITE(5392), t7894, uint32_t(1)); }); });
(void)({ const Value t7895 = c2_11747; ({ const Value t7896[] = {Value(0.0), Value((-num(h4_11761)))}; invoke(t7895, NM(200), SITE(5393), t7896, uint32_t(2)); }); });
}
}
(void)({ const Value t7898 = ({ const Value t7897 = TX(91); set(c2_11747, NM(176), t7897, SITE(5394)); t7897; }); set(c2_11747, NM(177), t7898, SITE(5395)); t7898; });
Box* few2_11773 = box(Value(((M7_11753 < 14.0) && !truthy(get(o_11751, NM(685), SITE(5396))))));
Value got_11774 = Value(array());
Value bone2_11777 = Value(function(w597, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few2_11773), 0), got_11774, c2_11747, Value(big3_11760), line8_11757, Value(w_11754)}, 2));

Value area5_11779 = Value(function(w601, "area5", 2, {c2_11747, Value(big3_11760), line8_11757, Value(w_11754), got_11774}, 2)); Value disc_11780 = Value(function(w603, "disc", 4, {Value(reinterpret_cast<uint64_t>(few2_11773), 0), got_11774, c2_11747, Value(big3_11760), line8_11757, Value(w_11754)}, 2));
Value kit5_11781 = made(SHAPE(99), {c2_11747, Value(w_11754), t_11755, tint4_11756, line8_11757, bone2_11777, area5_11779, disc_11780, S37_11767, hip_11766, lean5_11763, o_11751, P15_11759, ({ const Value t7899 = get(o_11751, NM(153), SITE(5397)); truthy(t7899) ? t7899 : Value(0.0); })}); Value fat_11782 = ({ const Value t7900 = get(o_11751, NM(165), SITE(5398)); truthy(t7900) ? t7900 : Value(0.0); }); Value f3_11783 = ({ const Value t7901 = get(P15_11759, NM(201), SITE(5399)); truthy(t7901) ? t7901 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_11784 = get(o_11751, NM(93), SITE(5400));

Value R4_11786 = ({ Value t7902 = get(P15_11759, NM(120), SITE(5401)); f589(t7902, G.D3_1078, S37_11767); }); Value L3_11787 = ({ Value t7903 = get(P15_11759, NM(191), SITE(5402)); f589(t7903, G.E_1079, S37_11767); }); Value sleeve2_11788 = (truthy(get(o_11751, NM(304), SITE(5403))) ? skin3_11771 : tp_11770);
if (truthy(({ const Value t7904 = get(o_11751, NM(168), SITE(5404)); !truthy(t7904) ? t7904 : get(o_11751, NM(685), SITE(5405)); }))) {
(void)({ Value t7907 = listed({listed({Value(({ double t7905 = (num(element(hip_11766, 0.0)) - 0.14); (t7905 + (num(ls_11764) * 0.1)); })), add(h4_11761, Value(0.17))}), listed({Value((num(element(S37_11767, 0.0)) - 0.15)), Value((num(element(S37_11767, 1.0)) - 0.07))})}); f597(t7907, Value(0.085), ({ const Value t7906[] = {get(o_11751, NM(168), SITE(5406))}; call(tint4_11756, undefined, t7906, uint32_t(1)); }), few2_11773, got_11774, c2_11747, big3_11760, line8_11757, w_11754); });
} else {
if (truthy(get(o_11751, NM(168), SITE(5407)))) {
(void)({ Value t7910 = listed({listed({Value(({ double t7908 = (num(element(hip_11766, 0.0)) - 0.17); (t7908 + (num(ls_11764) * 0.1)); })), add(h4_11761, Value(0.16))}), listed({Value((num(element(S37_11767, 0.0)) - 0.19)), Value((num(element(S37_11767, 1.0)) - 0.06))})}); f597(t7910, Value(0.2), ({ const Value t7909[] = {get(o_11751, NM(168), SITE(5408))}; call(tint4_11756, undefined, t7909, uint32_t(1)); }), few2_11773, got_11774, c2_11747, big3_11760, line8_11757, w_11754); });
}
}
if (truthy(get(o_11751, NM(691), SITE(5409)))) {
(void)({ Value t7914 = listed({listed({add(element(S37_11767, 0.0), Value(0.04)), add(element(S37_11767, 1.0), Value(0.05))}), listed({Value((num(element(S37_11767, 0.0)) - 0.12)), add(element(S37_11767, 1.0), Value(0.02))}), listed({Value(({ double t7912 = (num(element(S37_11767, 0.0)) - 0.34); (t7912 - (0.05 * num(({ const Value t7911[] = {Value((num(t_11755) * 6.0))}; call(G.sin2_1065, undefined, t7911, uint32_t(1)); })))); })), Value((num(h4_11761) - 0.3))}), listed({add(hx7_11762, Value(0.02)), Value((num(h4_11761) - 0.36))})}); f601(t7914, ({ const Value t7913[] = {get(o_11751, NM(691), SITE(5410))}; call(tint4_11756, undefined, t7913, uint32_t(1)); }), undefined, c2_11747, big3_11760, line8_11757, w_11754, got_11774); });
}
(void)f604(element(f3_11783, 1.0), Value(true), hx7_11762, h4_11761, P15_11759, going2_11758, bone2_11777, shorts_11784, o_11751, skin3_11771, tr_11769, big3_11760, tint4_11756, shoe_11772, few2_11773, got_11774, c2_11747, line8_11757, w_11754);
Value Lh_11790 = f605(L3_11787, Value(true), S37_11767, P15_11759, bone2_11777, o_11751, skin3_11771, sleeve2_11788, tp_11770, big3_11760, tint4_11756, M7_11753, disc_11780, few2_11773, got_11774, c2_11747, line8_11757, w_11754);
if (truthy(get(o_11751, NM(692), SITE(5411)))) {
(void)f596(Value(function(w606, "", 0, {kit5_11781, o_11751, Lh_11790}, 2)), few2_11773, got_11774, c2_11747, big3_11760, w_11754, line8_11757);
}
(void)f604(element(f3_11783, 0.0), undefined, hx7_11762, h4_11761, P15_11759, going2_11758, bone2_11777, shorts_11784, o_11751, skin3_11771, tr_11769, big3_11760, tint4_11756, shoe_11772, few2_11773, got_11774, c2_11747, line8_11757, w_11754);
(void)({ Value t7915 = listed({listed({hx7_11762, add(h4_11761, Value(0.02))}), listed({element(S37_11767, 0.0), Value((num(element(S37_11767, 1.0)) - 0.04))})}); f597(t7915, Value((0.21 + (num(fat_11782) * 0.16))), tp_11770, few2_11773, got_11774, c2_11747, big3_11760, line8_11757, w_11754); });
if (less(fat_11782, Value(0.0), 1)) {
(void)({ Value t7916 = add(add(hx7_11762, Value((num(ls_11764) * 0.16))), Value(0.05)); Value t7917 = add(h4_11761, Value(0.16)); f603(t7916, t7917, Value((0.13 + (num(fat_11782) * 0.09))), tp_11770, Value(false), few2_11773, got_11774, c2_11747, big3_11760, line8_11757, w_11754); });
}
Value ts_11791 = (truthy(get(o_11751, NM(685), SITE(5413))) ? ({ const Value t7918[] = {get(o_11751, NM(693), SITE(5412))}; call(tint4_11756, undefined, t7918, uint32_t(1)); }) : tr_11769); Value U2_11792 = get(o_11751, NM(685), SITE(5414));
if (truthy(({ const Value t7919 = U2_11792; !truthy(t7919) ? t7919 : Value(big3_11760); }))) {
{
if (truthy(get(U2_11792, NM(694), SITE(5415)))) {
(void)({ Value t7923 = listed({listed({Value(({ Value t7920 = element(S37_11767, 0.0); (num(t7920) - (num(ls_11764) * 0.08)); })), Value(({ Value t7921 = element(S37_11767, 1.0); (num(t7921) - (0.1 * num(lc_11765))); }))}), listed({element(S37_11767, 0.0), Value((num(element(S37_11767, 1.0)) - 0.03))})}); double t7924 = (0.19 + (num(fat_11782) * 0.1)); f599(t7923, t7924, ({ const Value t7922[] = {get(U2_11792, NM(694), SITE(5416))}; call(tint4_11756, undefined, t7922, uint32_t(1)); }), c2_11747, w_11754); });
}
if (truthy(get(U2_11792, NM(695), SITE(5417)))) {
for (Walk t7925(listed({Value(0.16), Value(0.27), Value(0.38)})); t7925.next();) { Value e_11860 = t7925.now();
(void)f599(listed({listed({Value((num(add(hx7_11762, Value((num(ls_11764) * num(e_11860))))) - 0.09)), add(h4_11761, Value((num(lc_11765) * num(e_11860))))}), listed({add(add(hx7_11762, Value((num(ls_11764) * num(e_11860)))), Value(0.1)), add(h4_11761, Value((num(lc_11765) * num(e_11860))))})}), (0.7 * w_11754), line8_11757, c2_11747, w_11754);
}
}
if (truthy(get(U2_11792, NM(696), SITE(5418)))) {
(void)f599(listed({listed({Value((num(hx7_11762) - 0.1)), add(h4_11761, Value(0.02))}), listed({add(hx7_11762, Value(0.12)), add(h4_11761, Value(0.02))})}), 0.03, tr_11769, c2_11747, w_11754);
}
}
}
if (truthy(get(o_11751, NM(94), SITE(5419)))) {
{
double n4_11861 = (truthy(get(P15_11759, NM(681), SITE(5420))) ? 0.0 : 1.0); Value ft_11862 = ({ const Value t7926 = f3_11783; ({ const Value t7927[] = {Value(function(w607, "", 1, {}, 2))}; invoke(t7926, NM(16), SITE(5421), t7927, uint32_t(1)); }); }); Value l_11863 = get(o_11751, NM(94), SITE(5422));
if (less(h4_11761, Value(0.7), 0)) {
(void)f601(listed({listed({Value((num(hx7_11762) - 0.12)), add(h4_11761, Value(0.1))}), listed({add(hx7_11762, Value(0.1)), add(h4_11761, Value(0.1))}), listed({Value((num(({ Arr* t7928 = array(1); spread(t7928, ft_11862); const Value t7928r = call(G.max2_1068, undefined, t7928->a, uint32_t(t7928->n)); keep(t7928); t7928r; })) - 0.02)), Value((num(h4_11761) - 0.02))}), listed({Value((num(({ Arr* t7929 = array(1); spread(t7929, ft_11862); const Value t7929r = call(G.max2_1068, undefined, t7929->a, uint32_t(t7929->n)); keep(t7929); t7929r; })) - 0.02)), ({ const Value t7930[] = {Value(0.06), Value((num(h4_11761) - 0.34))}; call(G.max2_1068, undefined, t7930, uint32_t(2)); })}), listed({Value((num(hx7_11762) - 0.06)), Value((num(h4_11761) - 0.14))})}), ts_11791, undefined, c2_11747, big3_11760, line8_11757, w_11754, got_11774);
} else {
if (truthy(n4_11861)) {
(void)f601(listed({listed({Value((num(hx7_11762) - 0.1)), add(h4_11761, Value(0.1))}), listed({add(hx7_11762, Value(0.1)), add(h4_11761, Value(0.1))}), listed({({ const Value t7931[] = {add(hx7_11762, Value(0.12)), Value(((num(({ Arr* t7932 = array(1); spread(t7932, ft_11862); const Value t7932r = call(G.max2_1068, undefined, t7932->a, uint32_t(t7932->n)); keep(t7932); t7932r; })) * num(l_11863)) + 0.1))}; call(G.max2_1068, undefined, t7931, uint32_t(2)); }), Value((num(h4_11761) - (0.75 * num(l_11863))))}), listed({({ const Value t7933[] = {Value((num(hx7_11762) - 0.12)), Value(((num(({ Arr* t7934 = array(1); spread(t7934, ft_11862); const Value t7934r = call(G.min2_1069, undefined, t7934->a, uint32_t(t7934->n)); keep(t7934); t7934r; })) * num(l_11863)) - 0.1))}; call(G.min2_1069, undefined, t7933, uint32_t(2)); }), Value((num(h4_11761) - (0.75 * num(l_11863))))})}), ts_11791, undefined, c2_11747, big3_11760, line8_11757, w_11754, got_11774);
}
}
}
}
if (truthy(get(o_11751, NM(697), SITE(5423)))) {
{
(void)({ Value t7936 = listed({listed({add(hx7_11762, Value(0.01)), add(h4_11761, Value(0.14))}), listed({element(S37_11767, 0.0), Value((num(element(S37_11767, 1.0)) - 0.06))})}); double t7937 = (0.23 + (num(fat_11782) * 0.16)); f597(t7936, Value(t7937), ({ const Value t7935[] = {get(o_11751, NM(697), SITE(5424))}; call(tint4_11756, undefined, t7935, uint32_t(1)); }), few2_11773, got_11774, c2_11747, big3_11760, line8_11757, w_11754); });
(void)f590(got_11774, c2_11747, big3_11760, w_11754, line8_11757);
(void)({ const Value t7939 = ({ const Value t7938[] = {TX(415)}; call(tint4_11756, undefined, t7938, uint32_t(1)); }); set(c2_11747, NM(178), t7939, SITE(5425)); t7939; });
(void)({ const double t7940 = 0.03; set(c2_11747, NM(182), Value(t7940), SITE(5426)); t7940; });
(void)({ const Value t7941 = c2_11747; invoke(t7941, NM(179), SITE(5427), nullptr, uint32_t(0)); });
(void)({ const Value t7942 = c2_11747; ({ const Value t7943[] = {Value((num(hx7_11762) - 0.1)), add(h4_11761, Value(0.26))}; invoke(t7942, NM(186), SITE(5428), t7943, uint32_t(2)); }); });
(void)({ const Value t7944 = c2_11747; ({ const Value t7945[] = {add(hx7_11762, Value(0.13)), add(h4_11761, Value(0.26))}; invoke(t7944, NM(185), SITE(5429), t7945, uint32_t(2)); }); });
(void)({ const Value t7946 = c2_11747; invoke(t7946, NM(183), SITE(5430), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7948 = ({ const Value t7947 = get(o_11751, NM(698), SITE(5431)); !truthy(t7947) ? t7947 : Value(less(h4_11761, Value(0.7), 0)); }); !truthy(t7948) ? t7948 : Value(!truthy(get(P15_11759, NM(681), SITE(5432)))); }))) {
(void)({ Value t7950 = listed({listed({add(hx7_11762, Value(0.02)), add(h4_11761, Value(0.36))}), listed({add(hx7_11762, Value(0.13)), add(h4_11761, Value(0.34))}), listed({add(hx7_11762, Value(0.15)), add(h4_11761, Value(0.09))}), listed({add(hx7_11762, Value(0.38)), add(h4_11761, Value(0.07))}), listed({add(hx7_11762, Value(0.4)), Value((num(h4_11761) - 0.12))}), listed({add(hx7_11762, Value(0.05)), Value((num(h4_11761) - 0.02))})}); f601(t7950, ({ const Value t7949[] = {get(o_11751, NM(698), SITE(5433))}; call(tint4_11756, undefined, t7949, uint32_t(1)); }), undefined, c2_11747, big3_11760, line8_11757, w_11754, got_11774); });
} else {
if (truthy(get(o_11751, NM(698), SITE(5434)))) {
(void)({ Value t7953 = listed({listed({add(hx7_11762, Value(0.02)), add(h4_11761, Value(0.36))}), listed({add(hx7_11762, Value(0.13)), add(h4_11761, Value(0.34))}), listed({({ Value t7951 = add(hx7_11762, Value(0.15)); add(t7951, Value((less(element(element(f3_11783, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_11761) - 0.26))}), listed({add(hx7_11762, Value(0.02)), Value((num(h4_11761) - 0.28))})}); f601(t7953, ({ const Value t7952[] = {get(o_11751, NM(698), SITE(5435))}; call(tint4_11756, undefined, t7952, uint32_t(1)); }), undefined, c2_11747, big3_11760, line8_11757, w_11754, got_11774); });
}
}
if (truthy(get(o_11751, NM(699), SITE(5436)))) {
{
(void)f590(got_11774, c2_11747, big3_11760, w_11754, line8_11757);
(void)({ const Value t7955 = ({ const Value t7954[] = {get(o_11751, NM(699), SITE(5437))}; call(tint4_11756, undefined, t7954, uint32_t(1)); }); set(c2_11747, NM(178), t7955, SITE(5438)); t7955; });
(void)({ const double t7956 = 0.045; set(c2_11747, NM(182), Value(t7956), SITE(5439)); t7956; });
(void)({ const Value t7957 = c2_11747; invoke(t7957, NM(179), SITE(5440), nullptr, uint32_t(0)); });
(void)({ const Value t7958 = c2_11747; ({ const Value t7959[] = {Value((num(hx7_11762) - 0.1)), add(h4_11761, Value(0.03))}; invoke(t7958, NM(186), SITE(5441), t7959, uint32_t(2)); }); });
(void)({ const Value t7960 = c2_11747; ({ const Value t7961[] = {add(hx7_11762, Value(0.12)), add(h4_11761, Value(0.03))}; invoke(t7960, NM(185), SITE(5442), t7961, uint32_t(2)); }); });
(void)({ const Value t7962 = c2_11747; invoke(t7962, NM(183), SITE(5443), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11751, NM(700), SITE(5444)))) {
{
(void)f590(got_11774, c2_11747, big3_11760, w_11754, line8_11757);
(void)({ const Value t7964 = ({ const Value t7963[] = {get(o_11751, NM(700), SITE(5445))}; call(tint4_11756, undefined, t7963, uint32_t(1)); }); set(c2_11747, NM(178), t7964, SITE(5446)); t7964; });
(void)({ const double t7965 = 0.035; set(c2_11747, NM(182), Value(t7965), SITE(5447)); t7965; });
(void)({ const Value t7966 = c2_11747; invoke(t7966, NM(179), SITE(5448), nullptr, uint32_t(0)); });
(void)({ const Value t7967 = c2_11747; ({ const Value t7968[] = {add(element(S37_11767, 0.0), Value(0.09)), Value((num(element(S37_11767, 1.0)) - 0.06))}; invoke(t7967, NM(186), SITE(5449), t7968, uint32_t(2)); }); });
(void)({ const Value t7969 = c2_11747; ({ const Value t7970[] = {add(hx7_11762, Value(0.12)), add(h4_11761, Value(0.16))}; invoke(t7969, NM(185), SITE(5450), t7970, uint32_t(2)); }); });
(void)({ const Value t7971 = c2_11747; invoke(t7971, NM(183), SITE(5451), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11751, NM(701), SITE(5452)))) {
(void)({ Value t7973 = add(element(S37_11767, 0.0), Value(0.07)); double t7974 = (num(element(S37_11767, 1.0)) - 0.16); f603(t7973, Value(t7974), Value(0.028), ({ const Value t7972[] = {TX(416)}; call(tint4_11756, undefined, t7972, uint32_t(1)); }), Value(false), few2_11773, got_11774, c2_11747, big3_11760, line8_11757, w_11754); });
}
if ((((((M7_11753 > G.NEAR2_1083) && !truthy(U2_11792)) && !truthy(get(o_11751, NM(698), SITE(5453)))) && !truthy(get(o_11751, NM(697), SITE(5454)))) && !truthy(get(P15_11759, NM(681), SITE(5455))))) {
{
(void)f590(got_11774, c2_11747, big3_11760, w_11754, line8_11757);
double e_11866 = (0.105 + (num(fat_11782) * 0.08));
(void)f609(listed({f608(0.52, (-0.06), hx7_11762, ls_11764, lc_11765, h4_11761), f608(0.535, 0.07, hx7_11762, ls_11764, lc_11765, h4_11761)}), 0.055, tp_11770, c2_11747);
(void)f609(listed({f608(0.5, (-0.075), hx7_11762, ls_11764, lc_11765, h4_11761), f608(0.515, 0.085, hx7_11762, ls_11764, lc_11765, h4_11761)}), (0.8 * w_11754), line8_11757, c2_11747);
if (truthy(({ const Value t7975 = get(o_11751, NM(100), SITE(5456)); truthy(t7975) ? t7975 : get(o_11751, NM(304), SITE(5457)); }))) {
{
(void)f609(listed({f608(0.44, (e_11866 * 0.72), hx7_11762, ls_11764, lc_11765, h4_11761), f608(0.36, (e_11866 * 0.8), hx7_11762, ls_11764, lc_11765, h4_11761)}), (0.8 * w_11754), line8_11757, c2_11747);
}
} else {
{
(void)f609(listed({f608(0.51, (e_11866 * 0.55), hx7_11762, ls_11764, lc_11765, h4_11761), f608(0.02, (e_11866 * 0.72), hx7_11762, ls_11764, lc_11765, h4_11761)}), (0.9 * w_11754), line8_11757, c2_11747);
(void)f609(listed({f608(0.17, (-0.01), hx7_11762, ls_11764, lc_11765, h4_11761), f608(0.09, (e_11866 * 0.45), hx7_11762, ls_11764, lc_11765, h4_11761)}), (0.9 * w_11754), line8_11757, c2_11747);
}
}
if (!truthy(get(o_11751, NM(94), SITE(5458)))) {
(void)f609(listed({f608((-0.045), (-e_11866), hx7_11762, ls_11764, lc_11765, h4_11761), f608((-0.045), e_11866, hx7_11762, ls_11764, lc_11765, h4_11761)}), (0.8 * w_11754), line8_11757, c2_11747);
}
}
}
double n3_11793 = ({ double t7977 = (-num(({ const Value t7976 = get(P15_11759, NM(648), SITE(5459)); truthy(t7976) ? t7976 : Value(0.0); }))); (t7977 - (num(lean5_11763) * 0.55)); }); double R02_11794 = (0.115 * (less(k_11752, Value(0.8), 0) ? 1.25 : 1.0)); Value H6_11795 = listed({Value(({ Value t7985 = ({ Value t7983 = ({ Value t7980 = add(({ Value t7978 = element(S37_11767, 0.0); add(t7978, Value((num(ls_11764) * 0.06))); }), Value(0.02)); add(t7980, Value((0.035 * num(({ const Value t7979 = get(o_11751, NM(86), SITE(5460)); truthy(t7979) ? t7979 : Value(0.0); }))))); }); add(t7983, Value((0.1 * num(({ const Value t7981[] = {Value((num(({ const Value t7982[] = {Value((-1.0)), lean5_11763}; call(G.max2_1068, undefined, t7982, uint32_t(2)); })) * 0.5))}; call(G.sin2_1065, undefined, t7981, uint32_t(1)); }))))); }); (num(t7985) - (0.06 * num(({ const Value t7984[] = {Value(n3_11793)}; call(G.sin2_1065, undefined, t7984, uint32_t(1)); })))); })), ({ Value t7987 = element(S37_11767, 1.0); add(t7987, Value((0.2 * num(({ const Value t7986[] = {Value(0.2), lc_11765}; call(G.max2_1068, undefined, t7986, uint32_t(2)); }))))); })});
(void)f590(got_11774, c2_11747, big3_11760, w_11754, line8_11757);
(void)({ const Value t7988 = c2_11747; invoke(t7988, NM(35), SITE(5461), nullptr, uint32_t(0)); });
(void)({ const Value t7989 = c2_11747; ({ const Value t7990[] = {element(H6_11795, 0.0), element(H6_11795, 1.0)}; invoke(t7989, NM(200), SITE(5462), t7990, uint32_t(2)); }); });
(void)({ const Value t7991 = c2_11747; ({ const Value t7992[] = {Value(n3_11793)}; invoke(t7991, NM(597), SITE(5463), t7992, uint32_t(1)); }); });
if (!truthy(get(o_11751, NM(583), SITE(5464)))) {
(void)f596(Value(function(w611, "", 0, {kit5_11781, o_11751, Value(R02_11794), skin3_11771, tint4_11756}, 2)), few2_11773, got_11774, c2_11747, big3_11760, w_11754, line8_11757);
}
(void)({ const Value t7993 = c2_11747; invoke(t7993, NM(40), SITE(5465), nullptr, uint32_t(0)); });
if (truthy(U2_11792)) {
(void)({ const Value t7994[] = {kit5_11781, listed({add(({ Value t7995 = element(S37_11767, 0.0); add(t7995, Value((num(ls_11764) * 0.07))); }), Value(0.015)), add(({ Value t7997 = element(S37_11767, 1.0); add(t7997, Value((0.2 * num(({ const Value t7996[] = {Value(0.2), lc_11765}; call(G.max2_1068, undefined, t7996, uint32_t(2)); }))))); }), Value(0.012))}), Value((R02_11794 * 1.62)), tp_11770, ({ const Value t7998 = get(o_11751, NM(239), SITE(5466)); truthy(t7998) ? t7998 : Value(0.0); }), get(U2_11792, NM(223), SITE(5467))}; call(G.bubble_6467, undefined, t7994, uint32_t(6)); });
}
if (truthy(({ const Value t8001 = get(o_11751, NM(58), SITE(5468)); !truthy(t8001) ? t8001 : ({ const Value t7999 = G.BEFORE_1085; ({ const Value t8000[] = {get(o_11751, NM(58), SITE(5469))}; invoke(t7999, NM(58), SITE(5470), t8000, uint32_t(1)); }); }); }))) {
(void)f596(Value(function(w612, "", 0, {kit5_11781, o_11751, R4_11786, L3_11787}, 2)), few2_11773, got_11774, c2_11747, big3_11760, w_11754, line8_11757);
}
Value Rh_11796 = f605(R4_11786, undefined, S37_11767, P15_11759, bone2_11777, o_11751, skin3_11771, sleeve2_11788, tp_11770, big3_11760, tint4_11756, M7_11753, disc_11780, few2_11773, got_11774, c2_11747, line8_11757, w_11754);
if (truthy(({ const Value t8004 = get(o_11751, NM(58), SITE(5471)); !truthy(t8004) ? t8004 : Value(!truthy(({ const Value t8002 = G.BEFORE_1085; ({ const Value t8003[] = {get(o_11751, NM(58), SITE(5472))}; invoke(t8002, NM(58), SITE(5473), t8003, uint32_t(1)); }); }))); }))) {
(void)f596(Value(function(w613, "", 0, {kit5_11781, o_11751, Rh_11796, L3_11787}, 2)), few2_11773, got_11774, c2_11747, big3_11760, w_11754, line8_11757);
}
if (truthy(get(o_11751, NM(166), SITE(5474)))) {
(void)f596(Value(function(w614, "", 0, {kit5_11781, Rh_11796}, 2)), few2_11773, got_11774, c2_11747, big3_11760, w_11754, line8_11757);
}
(void)f590(got_11774, c2_11747, big3_11760, w_11754, line8_11757);
(void)({ const Value t8005 = c2_11747; invoke(t8005, NM(40), SITE(5475), nullptr, uint32_t(0)); });
if (equal(get(o_11751, NM(58), SITE(5476)), TX(82))) {
{
Value d_11875 = ({ const Value t8006 = get(o_11751, NM(144), SITE(5477)); truthy(t8006) ? t8006 : Value(1.0); });
(void)({ const Value t8007 = c2_11747; invoke(t8007, NM(179), SITE(5478), nullptr, uint32_t(0)); });
(void)({ const Value t8008 = c2_11747; ({ const Value t8009[] = {add(x_11748, Value((((num(element(S37_11767, 0.0)) - 0.62) * M7_11753) * num(d_11875)))), Value((num(y_11749) - (num(add(element(S37_11767, 1.0), Value(0.5))) * M7_11753)))}; invoke(t8008, NM(186), SITE(5479), t8009, uint32_t(2)); }); });
(void)({ const Value t8010 = c2_11747; ({ const Value t8011[] = {add(x_11748, Value(((num(element(S37_11767, 0.0)) * M7_11753) * num(d_11875)))), Value((num(y_11749) - (num(add(element(S37_11767, 1.0), Value(1.12))) * M7_11753))), add(x_11748, Value(((num(add(element(S37_11767, 0.0), Value(0.74))) * M7_11753) * num(d_11875)))), Value((num(y_11749) - (num(add(element(S37_11767, 1.0), Value(0.5))) * M7_11753)))}; invoke(t8010, NM(242), SITE(5480), t8011, uint32_t(4)); }); });
(void)({ const Value t8012 = c2_11747; invoke(t8012, NM(184), SITE(5481), nullptr, uint32_t(0)); });
(void)({ const Value t8015 = ({ const Value t8013[] = {({ const Value t8014 = get(o_11751, NM(170), SITE(5482)); truthy(t8014) ? t8014 : TX(83); })}; call(tint4_11756, undefined, t8013, uint32_t(1)); }); set(c2_11747, NM(27), t8015, SITE(5483)); t8015; });
(void)({ const Value t8016 = c2_11747; invoke(t8016, NM(181), SITE(5484), nullptr, uint32_t(0)); });
if (big3_11760) {
{
(void)({ const Value t8017 = line8_11757; set(c2_11747, NM(178), t8017, SITE(5485)); t8017; });
(void)({ const double t8018 = 0.8; set(c2_11747, NM(182), Value(t8018), SITE(5486)); t8018; });
(void)({ const Value t8019 = c2_11747; invoke(t8019, NM(183), SITE(5487), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// cup 27717
Value w627(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value o_11921 = c.fn->held_()[3]; const Value area5_11918 = c.fn->held_()[4];   
return ({ double t8514 = (num(x_11923) - 0.03); double t8515 = (num(y_11924) - 0.03); f618(Value(t8514), Value(t8515), 0.075, 0.11, ({ const Value t8512[] = {({ const Value t8513 = get(o_11921, NM(170), SITE(5824)); truthy(t8513) ? t8513 : TX(440); })}; call(tint4_11915, undefined, t8512, uint32_t(1)); }), undefined, area5_11918); });
}
// leg3 29528
Value f762(bool far7_12460, Value lx2_12422, Value bx3_12396, Value b_12399, Value H6_12373, Value legs_12408, Value q2_12370, Value a2_12398, Value heel_12423, double by3_12403, double hipY_12426, bool step4_12384, Value o_12369, double crouch_12401, Value LEG_12427, Value c2_12364, Value lt_12424, Value chick_12372, double m3_12371, bool fine_12377, Value ct_12405, Value st4_12406) { Globals& G = *now_; 
Value hip_12461 = ({ double t10928 = (num(lx2_12422) - num(bx3_12396)); f759(Value(t10928), Value(((-num(b_12399)) * 0.55)), bx3_12396, ct_12405, st4_12406, by3_12403); });
Value ft_12462 = undefined; Value k_12463 = undefined;
double e_12464 = (far7_12460 ? (0.035 * num(H6_12373)) : 0.0);
if (less(legs_12408, Value(0.5), 1)) {
{
if (!truthy(get(q2_12370, NM(95), SITE(7183)))) {
return undefined;
}
(void)(ft_12462 = listed({Value(({ double t10929 = (num(bx3_12396) - num(a2_12398)); (t10929 - (num(heel_12423) * 1.4)); })), Value(((by3_12403 - (num(b_12399) * 0.1)) - (far7_12460 ? 0.02 : 0.0)))}));
(void)(k_12463 = listed({Value((num(bx3_12396) - (num(a2_12398) * 0.7))), Value((by3_12403 - (num(b_12399) * 0.5)))}));
}
} else {
if (less(legs_12408, Value((-0.05)), 0)) {
{
double n3_12465 = (-num(legs_12408));
(void)(ft_12462 = listed({add(({ Value t10931 = element(hip_12461, 0.0); add(t10931, ({ const Value t10930[] = {Value(0.0), Value((hipY_12426 * 0.62)), Value(n3_12465)}; call(G.mix3_256, undefined, t10930, uint32_t(3)); })); }), Value(e_12464)), Value(({ Value t10933 = element(hip_12461, 1.0); (num(t10933) - num(({ const Value t10932[] = {Value(hipY_12426), Value((hipY_12426 * 0.72)), Value(n3_12465)}; call(G.mix3_256, undefined, t10932, uint32_t(3)); }))); }))}));
(void)(k_12463 = listed({Value(({ Value t10935 = ({ const Value t10934[] = {element(hip_12461, 0.0), element(ft_12462, 0.0), Value(0.5)}; call(G.mix3_256, undefined, t10934, uint32_t(3)); }); (num(t10935) - (num(heel_12423) * 0.22)); })), ({ const Value t10936[] = {element(hip_12461, 1.0), element(ft_12462, 1.0), Value(0.45)}; call(G.mix3_256, undefined, t10936, uint32_t(3)); })}));
}
} else {
{
Value sx_12466 = Value(0.0); Value up6_12467 = Value(0.0);
if (step4_12384) {
(void)({ const Value t10937 = ({ const Value t10939[] = {Value((({ Value t10940 = get(o_12369, NM(141), SITE(7184)); (num(t10940) / G.TAU16_1086); }) + (far7_12460 ? 0.5 : 0.0))), Value((num(get(q2_12370, NM(423), SITE(7185))) * 0.5)), Value(0.6), Value((num(heel_12423) * 0.7))}; call(G.foot__1125, undefined, t10939, uint32_t(4)); }); const Value t10938 = listOf(t10937); sx_12466 = element(t10938, 0.0); up6_12467 = element(t10938, 1.0); t10937; });
}
(void)(ft_12462 = listed({({ Value t10941 = add(lx2_12422, Value(e_12464)); add(t10941, sx_12466); }), up6_12467}));
(void)(k_12463 = listed({Value(({ double t10945 = ({ Value t10944 = ({ Value t10942 = add(lx2_12422, Value((e_12464 * 0.6))); add(t10942, Value((num(sx_12466) * 0.45))); }); (num(t10944) - (num(heel_12423) * (0.22 + (num(({ const Value t10943 = get(o_12369, NM(678), SITE(7186)); truthy(t10943) ? t10943 : Value(0.0); })) * 0.8)))); }); (t10945 - (num(up6_12467) * 0.4)); })), Value(({ double t10946 = (num(heel_12423) - (crouch_12401 * 0.6)); (t10946 + (num(up6_12467) * 0.75)); }))}));
}
}
}
(void)({ const Value t10948 = (far7_12460 ? ({ const Value t10947[] = {LEG_12427, TX(551), Value(0.3)}; call(G.blend3_1101, undefined, t10947, uint32_t(3)); }) : LEG_12427); set(c2_12364, NM(178), t10948, SITE(7187)); t10948; });
(void)({ const Value t10950 = ({ const Value t10949[] = {Value((num(lt_12424) * (truthy(chick_12372) ? 1.4 : 1.0))), Value((0.8 / m3_12371))}; call(G.max3_1090, undefined, t10949, uint32_t(2)); }); set(c2_12364, NM(182), t10950, SITE(7188)); t10950; });
(void)({ const Value t10951 = c2_12364; invoke(t10951, NM(179), SITE(7189), nullptr, uint32_t(0)); });
(void)({ const Value t10952 = c2_12364; ({ const Value t10953[] = {element(hip_12461, 0.0), element(hip_12461, 1.0)}; invoke(t10952, NM(186), SITE(7190), t10953, uint32_t(2)); }); });
(void)({ const Value t10954 = c2_12364; ({ const Value t10955[] = {element(k_12463, 0.0), element(k_12463, 1.0)}; invoke(t10954, NM(185), SITE(7191), t10955, uint32_t(2)); }); });
(void)({ const Value t10956 = c2_12364; ({ const Value t10957[] = {element(ft_12462, 0.0), ({ Value t10958 = element(ft_12462, 1.0); add(t10958, Value((num(lt_12424) * 0.3))); })}; invoke(t10956, NM(185), SITE(7192), t10957, uint32_t(2)); }); });
(void)({ const Value t10959 = c2_12364; invoke(t10959, NM(183), SITE(7193), nullptr, uint32_t(0)); });
if (fine_12377) {
{
Value t_12468 = add(Value((num(heel_12423) * 0.5)), lt_12424);
(void)({ const Value t10960 = c2_12364; invoke(t10960, NM(179), SITE(7194), nullptr, uint32_t(0)); });
if (less(legs_12408, Value(0.5), 1)) {
{
(void)({ const Value t10961 = c2_12364; ({ const Value t10962[] = {element(ft_12462, 0.0), element(ft_12462, 1.0)}; invoke(t10961, NM(186), SITE(7195), t10962, uint32_t(2)); }); });
(void)({ const Value t10963 = c2_12364; ({ const Value t10964[] = {Value((num(element(ft_12462, 0.0)) - num(t_12468))), add(element(ft_12462, 1.0), Value(0.01))}; invoke(t10963, NM(185), SITE(7196), t10964, uint32_t(2)); }); });
}
} else {
if (less(legs_12408, Value((-0.05)), 0)) {
{
for (Walk t10965(listed({Value(0.5), Value(1.0), Value(1.4)})); t10965.next();) { Value d_12469 = t10965.now();
{
(void)({ const Value t10966 = c2_12364; ({ const Value t10967[] = {element(ft_12462, 0.0), element(ft_12462, 1.0)}; invoke(t10966, NM(186), SITE(7197), t10967, uint32_t(2)); }); });
(void)({ const Value t10968 = c2_12364; ({ const Value t10969[] = {({ Value t10971 = element(ft_12462, 0.0); add(t10971, Value(((num(({ const Value t10970[] = {d_12469}; call(G.cos3_1088, undefined, t10970, uint32_t(1)); })) * num(t_12468)) * 0.8))); }), ({ Value t10973 = element(ft_12462, 1.0); add(t10973, Value(((num(({ const Value t10972[] = {d_12469}; call(G.sin3_1087, undefined, t10972, uint32_t(1)); })) * num(t_12468)) * 0.8))); })}; invoke(t10968, NM(185), SITE(7198), t10969, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_12470 = (less(element(ft_12462, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t10974(listed({Value(f4_12470), Value((f4_12470 - 0.25))})); t10974.next();) { Value d_12471 = t10974.now();
{
(void)({ const Value t10975 = c2_12364; ({ const Value t10976[] = {element(ft_12462, 0.0), ({ Value t10977 = element(ft_12462, 1.0); add(t10977, Value((num(lt_12424) * 0.3))); })}; invoke(t10975, NM(186), SITE(7199), t10976, uint32_t(2)); }); });
(void)({ const Value t10978 = c2_12364; ({ const Value t10979[] = {({ Value t10981 = element(ft_12462, 0.0); add(t10981, Value((num(({ const Value t10980[] = {d_12471}; call(G.cos3_1088, undefined, t10980, uint32_t(1)); })) * num(t_12468)))); }), ({ const Value t10982[] = {Value(0.0), ({ Value t10985 = ({ Value t10983 = element(ft_12462, 1.0); add(t10983, Value((num(lt_12424) * 0.3))); }); add(t10985, Value(((num(({ const Value t10984[] = {d_12471}; call(G.sin3_1087, undefined, t10984, uint32_t(1)); })) * num(t_12468)) * 0.5))); })}; call(G.max3_1090, undefined, t10982, uint32_t(2)); })}; invoke(t10978, NM(185), SITE(7200), t10979, uint32_t(2)); }); });
}
}
(void)({ const Value t10986 = c2_12364; ({ const Value t10987[] = {element(ft_12462, 0.0), ({ Value t10988 = element(ft_12462, 1.0); add(t10988, Value((num(lt_12424) * 0.3))); })}; invoke(t10986, NM(186), SITE(7201), t10987, uint32_t(2)); }); });
(void)({ const Value t10989 = c2_12364; ({ const Value t10990[] = {Value(({ Value t10991 = element(ft_12462, 0.0); (num(t10991) - (num(t_12468) * 0.4)); })), element(ft_12462, 1.0)}; invoke(t10989, NM(185), SITE(7202), t10990, uint32_t(2)); }); });
}
}
}
(void)({ const Value t10993 = ({ const Value t10992[] = {Value((num(lt_12424) * 0.75)), Value((0.7 / m3_12371))}; call(G.max3_1090, undefined, t10992, uint32_t(2)); }); set(c2_12364, NM(182), t10993, SITE(7203)); t10993; });
(void)({ const Value t10994 = c2_12364; invoke(t10994, NM(183), SITE(7204), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10995 = element(get(q2_12370, NM(587), SITE(7205)), 4.0); !truthy(t10995) ? t10995 : Value(less(legs_12408, Value(0.5), 2)); }))) {
{
(void)({ const Value t10996 = c2_12364; invoke(t10996, NM(179), SITE(7206), nullptr, uint32_t(0)); });
(void)({ const Value t10997 = c2_12364; ({ const Value t10998[] = {Value((num(element(ft_12462, 0.0)) - num(lt_12424))), ({ Value t10999 = element(ft_12462, 1.0); add(t10999, Value((num(lt_12424) * 0.8))); })}; invoke(t10997, NM(186), SITE(7207), t10998, uint32_t(2)); }); });
(void)({ const Value t11000 = c2_12364; ({ const Value t11001[] = {add(element(ft_12462, 0.0), t_12468), ({ Value t11002 = element(ft_12462, 1.0); add(t11002, Value((less(legs_12408, Value(0.0), 0) ? (num(t_12468) * 0.7) : 0.0))); })}; invoke(t11000, NM(185), SITE(7208), t11001, uint32_t(2)); }); });
(void)({ const Value t11003 = c2_12364; ({ const Value t11004[] = {({ Value t11005 = element(ft_12462, 0.0); add(t11005, Value((num(t_12468) * 0.2))); }), Value(({ Value t11006 = element(ft_12462, 1.0); (num(t11006) - (less(legs_12408, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t11003, NM(185), SITE(7209), t11004, uint32_t(2)); }); });
(void)({ const Value t11007 = c2_12364; invoke(t11007, NM(184), SITE(7210), nullptr, uint32_t(0)); });
(void)({ const Value t11008 = get(c2_12364, NM(178), SITE(7211)); set(c2_12364, NM(27), t11008, SITE(7212)); t11008; });
(void)({ const Value t11009 = c2_12364; invoke(t11009, NM(181), SITE(7213), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// tail3 29651
Value f764(Value q2_12370, Value flare_12402, Value fly3_12383, Value a2_12398, Value b_12399, Value w_12382, Value tilt2_12404, Value c2_12364, Value name_12365, Value base10_12390, Value tipc_12392, Value back5_12391, bool near13_12378, double lw_12380, Value bx3_12396, Value ct_12405, Value st4_12406, double by3_12403, bool fine_12377, Value al_12420, Value line8_12381) { Globals& G = *now_; 
const Value t11147 = listOf(get(q2_12370, NM(577), SITE(7252))); Value tl_12493 = element(t11147, 0.0); Value tw_12494 = element(t11147, 1.0); double fan3_12495 = (num(tw_12494) * ({ double t11148 = (1.0 + (1.5 * num(flare_12402))); (t11148 + (0.4 * num(fly3_12383))); })); Value p_12496 = ({ double t11149 = ((-num(a2_12398)) * 0.85); f759(Value(t11149), Value((num(b_12399) * 0.15)), bx3_12396, ct_12405, st4_12406, by3_12403); }); double up6_12497 = (truthy(({ const Value t11152 = get(q2_12370, NM(679), SITE(7255)); !truthy(t11152) ? t11152 : Value(!truthy(w_12382)); })) ? 0.9 : (truthy(({ const Value t11151 = ({ const Value t11150 = get(q2_12370, NM(603), SITE(7253)); !truthy(t11150) ? t11150 : Value(!truthy(get(q2_12370, NM(863), SITE(7254)))); }); !truthy(t11151) ? t11151 : Value(!truthy(w_12382)); })) ? 0.5 : 0.0)); double d_12498 = ({ double t11154 = ({ double t11153 = ((num(add(tilt2_12404, G.PI4_1096)) - ((up6_12497 * (-1.0)) * (-1.0))) - 0.05); (t11153 + (truthy(get(q2_12370, NM(863), SITE(7256))) ? 0.1 : 0.0)); }); (t11154 + (truthy(flare_12402) ? (((-0.35) * num(flare_12402)) * (-1.0)) : 0.0)); }); Value ux_12499 = ({ const Value t11155[] = {Value(d_12498)}; call(G.cos3_1088, undefined, t11155, uint32_t(1)); }); Value uy_12500 = ({ const Value t11156[] = {Value(d_12498)}; call(G.sin3_1087, undefined, t11156, uint32_t(1)); }); Value e_12501 = listed({({ Value t11157 = element(p_12496, 0.0); add(t11157, Value((num(ux_12499) * num(tl_12493)))); }), ({ Value t11158 = element(p_12496, 1.0); add(t11158, Value((num(uy_12500) * num(tl_12493)))); })});
(void)({ const Value t11159 = c2_12364; invoke(t11159, NM(179), SITE(7257), nullptr, uint32_t(0)); });
(void)({ const Value t11160 = c2_12364; ({ const Value t11161[] = {Value(({ Value t11162 = element(p_12496, 0.0); (num(t11162) - ((num(uy_12500) * num(b_12399)) * 0.3)); })), ({ Value t11163 = element(p_12496, 1.0); add(t11163, Value((((num(ux_12499) * num(b_12399)) * 0.3) * 1.0))); })}; invoke(t11160, NM(186), SITE(7258), t11161, uint32_t(2)); }); });
(void)({ const Value t11164 = c2_12364; ({ const Value t11165[] = {Value(({ Value t11166 = element(e_12501, 0.0); (num(t11166) - (num(uy_12500) * fan3_12495)); })), ({ Value t11167 = element(e_12501, 1.0); add(t11167, Value((num(ux_12499) * fan3_12495))); })}; invoke(t11164, NM(185), SITE(7259), t11165, uint32_t(2)); }); });
(void)({ const Value t11168[] = {c2_12364, ({ Value t11169 = element(e_12501, 0.0); add(t11169, Value(((num(ux_12499) * num(tw_12494)) * 0.5))); }), ({ Value t11170 = element(e_12501, 1.0); add(t11170, Value(((num(uy_12500) * num(tw_12494)) * 0.5))); }), listed({({ Value t11171 = element(e_12501, 0.0); add(t11171, Value((num(uy_12500) * fan3_12495))); }), Value(({ Value t11172 = element(e_12501, 1.0); (num(t11172) - (num(ux_12499) * fan3_12495)); }))})}; call(G.curveTo_1137, undefined, t11168, uint32_t(4)); });
(void)({ const Value t11173 = c2_12364; ({ const Value t11174[] = {({ Value t11175 = element(p_12496, 0.0); add(t11175, Value(((num(uy_12500) * num(b_12399)) * 0.4))); }), Value(({ Value t11176 = element(p_12496, 1.0); (num(t11176) - ((num(ux_12499) * num(b_12399)) * 0.4)); }))}; invoke(t11173, NM(185), SITE(7260), t11174, uint32_t(2)); }); });
(void)({ const Value t11177 = c2_12364; invoke(t11177, NM(184), SITE(7261), nullptr, uint32_t(0)); });
(void)f761(2.0, fine_12377, al_12420, c2_12364, line8_12381, lw_12380);
(void)({ const Value t11182 = (truthy(({ const Value t11181 = get(q2_12370, NM(867), SITE(7265)); truthy(t11181) ? t11181 : Value(equal(name_12365, TX(658))); })) ? base10_12390 : (truthy(({ const Value t11180 = ({ const Value t11179 = get(q2_12370, NM(865), SITE(7262)); truthy(t11179) ? t11179 : get(q2_12370, NM(679), SITE(7263)); }); truthy(t11180) ? t11180 : get(q2_12370, NM(866), SITE(7264)); })) ? tipc_12392 : ({ const Value t11178[] = {back5_12391, tipc_12392, Value(0.35)}; call(G.blend3_1101, undefined, t11178, uint32_t(3)); }))); set(c2_12364, NM(27), t11182, SITE(7266)); t11182; });
(void)({ const Value t11183 = c2_12364; invoke(t11183, NM(181), SITE(7267), nullptr, uint32_t(0)); });
if (truthy(({ const bool t11186 = near13_12378; !t11186 ? Value(t11186) : ({ const Value t11185 = ({ const Value t11184 = flare_12402; truthy(t11184) ? t11184 : get(q2_12370, NM(679), SITE(7268)); }); truthy(t11185) ? t11185 : get(q2_12370, NM(866), SITE(7269)); }); }))) {
{
(void)({ const Value t11187 = c2_12364; invoke(t11187, NM(179), SITE(7270), nullptr, uint32_t(0)); });
for (Walk t11188(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t11188.next();) { Value s2_12502 = t11188.now();
{
(void)({ const Value t11189 = c2_12364; ({ const Value t11190[] = {element(p_12496, 0.0), element(p_12496, 1.0)}; invoke(t11189, NM(186), SITE(7271), t11190, uint32_t(2)); }); });
(void)({ const Value t11191 = c2_12364; ({ const Value t11192[] = {Value(({ Value t11193 = element(e_12501, 0.0); (num(t11193) - ((num(uy_12500) * fan3_12495) * num(s2_12502))); })), ({ Value t11194 = element(e_12501, 1.0); add(t11194, Value(((num(ux_12499) * fan3_12495) * num(s2_12502)))); })}; invoke(t11191, NM(185), SITE(7272), t11192, uint32_t(2)); }); });
}
}
(void)({ const Value t11195 = TX(659); set(c2_12364, NM(178), t11195, SITE(7273)); t11195; });
(void)({ const double t11196 = lw_12380; set(c2_12364, NM(182), Value(t11196), SITE(7274)); t11196; });
(void)({ const Value t11197 = c2_12364; invoke(t11197, NM(183), SITE(7275), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t11198 = get(q2_12370, NM(870), SITE(7276)); !truthy(t11198) ? t11198 : Value(!truthy(w_12382)); }))) {
{
(void)({ const Value t11199 = c2_12364; invoke(t11199, NM(179), SITE(7277), nullptr, uint32_t(0)); });
(void)({ const Value t11200 = c2_12364; ({ const Value t11201[] = {Value((num(element(p_12496, 0.0)) - 0.03)), Value((num(element(p_12496, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU16_1086)}; invoke(t11200, NM(180), SITE(7278), t11201, uint32_t(7)); }); });
(void)({ const Value t11202 = back5_12391; set(c2_12364, NM(27), t11202, SITE(7279)); t11202; });
(void)({ const Value t11203 = c2_12364; invoke(t11203, NM(181), SITE(7280), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// iguana 30416
Value f786(Value c2_12677_p, Value x_12678, Value y_12679, Value m0_12680, Value o_12681) { Globals& G = *now_; Box* c2_12677 = box(c2_12677_p); 
(void)call(G.iguanaReady_1164, undefined, nullptr, uint32_t(0));
Value K_12682 = f768(c2_12677->v, x_12678, y_12679, m0_12680, o_12681); const Value t11710 = K_12682; needObject(t11710); Value id_12683 = get(t11710, NM(50), SITE(7559)); Value T5_12684 = get(t11710, NM(561), SITE(7560)); Value base10_12685 = get(t11710, NM(118), SITE(7561)); Value near13_12686 = get(t11710, NM(217), SITE(7562)); Value fine_12687 = get(t11710, NM(872), SITE(7563)); Value close3_12688 = get(t11710, NM(873), SITE(7564)); Value al_12689 = get(t11710, NM(300), SITE(7565)); Value eat_12690 = get(t11710, NM(804), SITE(7566)); bool go4_12691 = ({ Value t11711 = get(o_12681, NM(141), SITE(7567)); !equal(t11711, ({ 0.0; undefined; })); }); double ph_12692 = (go4_12691 ? ({ Value t11712 = get(o_12681, NM(141), SITE(7568)); (num(t11712) / G.TAU17_1138); }) : 0.0); Value bob_12693 = (truthy(({ const Value t11715 = ({ const Value t11714 = near13_12686; !truthy(t11714) ? t11714 : Value(!go4_12691); }); !truthy(t11715) ? t11715 : Value(!truthy(eat_12690)); })) ? ({ const Value t11713[] = {T5_12684, id_12683, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_1126, undefined, t11713, uint32_t(8)); }) : Value(0.0)); double flap_12694 = ({ double t11716 = (0.35 + (0.65 * num(bob_12693))); (t11716 * (1.0 - (0.8 * num(eat_12690)))); }); Value dark5_12695 = ({ const Value t11717[] = {base10_12685, TX(682), Value(0.55)}; call(G.blend3_1101, undefined, t11717, uint32_t(3)); }); Value pale2_12696 = ({ const Value t11718[] = {base10_12685, TX(683), Value(0.45)}; call(G.blend3_1101, undefined, t11718, uint32_t(3)); }); double up6_12697 = (go4_12691 ? (0.012 * num(({ const Value t11719[] = {({ const Value t11720[] = {Value((ph_12692 * G.TAU17_1138))}; call(G.sin4_1139, undefined, t11720, uint32_t(1)); })}; call(G.abs3_1143, undefined, t11719, uint32_t(1)); }))) : 0.0);

(void)f787(1.0, go4_12691, ph_12692, c2_12677, fine_12687, K_12682, base10_12685);
if (truthy(up6_12697)) {
(void)({ const Value t11721 = c2_12677->v; ({ const Value t11722[] = {Value(0.0), Value(up6_12697)}; invoke(t11721, NM(200), SITE(7569), t11722, uint32_t(2)); }); });
}
Value N8_12699 = listed({({ const Value t11723[] = {Value(0.245), Value(0.275), eat_12690}; call(G.mix3_256, undefined, t11723, uint32_t(3)); }), ({ const Value t11724[] = {Value(0.262), Value(0.175), eat_12690}; call(G.mix3_256, undefined, t11724, uint32_t(3)); })}); double turn6_12700 = ({ double t11730 = ({ double t11727 = (0.1 - (0.5 * num(eat_12690))); (t11727 + ({ double t11726 = (0.16 * num(bob_12693)); (t11726 * num(({ const Value t11725[] = {Value((num(T5_12684) * 7.5))}; call(G.sin4_1139, undefined, t11725, uint32_t(1)); }))); })); }); (t11730 - (truthy(eat_12690) ? (0.08 * num(({ const Value t11728[] = {({ const Value t11729[] = {Value((num(T5_12684) * 5.0))}; call(G.sin4_1139, undefined, t11729, uint32_t(1)); })}; call(G.abs3_1143, undefined, t11728, uint32_t(1)); }))) : 0.0)); });
Box* A3_12701 = box(al_12689);

(void)({ Value t11731 = add(TX(246), get(K_12682, NM(49), SITE(7570))); Value t11732 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f789(t11731, t11732, Value(function(w791, "", 0, {fine_12687, Value(reinterpret_cast<uint64_t>(A3_12701), 0), K_12682, Value(reinterpret_cast<uint64_t>(c2_12677), 0), base10_12685, close3_12688}, 2)), c2_12677, base10_12685, fine_12687, near13_12686, close3_12688, al_12689, A3_12701, K_12682); });
Value chin_12704 = f792(0.135, (-0.036), N8_12699, turn6_12700); Value thr_12705 = f792((-0.02), (-0.05), N8_12699, turn6_12700);
(void)({ const Value t11733 = c2_12677->v; invoke(t11733, NM(179), SITE(7571), nullptr, uint32_t(0)); });
(void)({ Value t11735 = c2_12677->v; Value t11736 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t11734[] = {Value(0.225), Value(0.17), eat_12690}; call(G.mix3_256, undefined, t11734, uint32_t(3)); })}), f792((-0.005), 0.0, N8_12699, turn6_12700)}); f715(t11735, t11736, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t11737 = K_12682; ({ const Value t11738[] = {base10_12685}; invoke(t11737, NM(181), SITE(7572), t11738, uint32_t(1)); }); });
(void)({ const Value t11739 = c2_12677->v; invoke(t11739, NM(179), SITE(7573), nullptr, uint32_t(0)); });
(void)({ const Value t11740 = c2_12677->v; ({ const Value t11741[] = {element(chin_12704, 0.0), element(chin_12704, 1.0)}; invoke(t11740, NM(186), SITE(7574), t11741, uint32_t(2)); }); });
(void)({ const Value t11742 = c2_12677->v; ({ const Value t11743[] = {add(element(chin_12704, 0.0), Value(0.01)), ({ const Value t11744[] = {Value(0.03), Value(((num(element(chin_12704, 1.0)) - 0.06) - (0.05 * flap_12694)))}; call(G.max4_1141, undefined, t11744, uint32_t(2)); }), Value((num(element(chin_12704, 0.0)) - 0.045)), ({ const Value t11745[] = {Value(0.012), Value(((num(element(chin_12704, 1.0)) - 0.075) - (0.085 * flap_12694)))}; call(G.max4_1141, undefined, t11745, uint32_t(2)); })}; invoke(t11742, NM(242), SITE(7575), t11743, uint32_t(4)); }); });
(void)({ const Value t11746 = c2_12677->v; ({ const Value t11747[] = {Value((num(element(thr_12705, 0.0)) - 0.01)), ({ const Value t11748[] = {Value(0.02), Value(((num(element(thr_12705, 1.0)) - 0.05) - (0.05 * flap_12694)))}; call(G.max4_1141, undefined, t11748, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t11746, NM(242), SITE(7576), t11747, uint32_t(4)); }); });
(void)({ const Value t11749 = c2_12677->v; ({ const Value t11750[] = {element(thr_12705, 0.0), add(element(thr_12705, 1.0), Value(0.02))}; invoke(t11749, NM(185), SITE(7577), t11750, uint32_t(2)); }); });
(void)({ const Value t11751 = c2_12677->v; invoke(t11751, NM(184), SITE(7578), nullptr, uint32_t(0)); });
(void)({ const Value t11752 = K_12682; invoke(t11752, NM(48), SITE(7579), nullptr, uint32_t(0)); });
(void)({ const Value t11753 = K_12682; ({ const Value t11754[] = {({ const Value t11755[] = {base10_12685, TX(684), Value(0.3)}; call(G.blend3_1101, undefined, t11755, uint32_t(3)); })}; invoke(t11753, NM(181), SITE(7580), t11754, uint32_t(1)); }); });
if (truthy(near13_12686)) {
{
(void)({ const Value t11756 = c2_12677->v; invoke(t11756, NM(179), SITE(7581), nullptr, uint32_t(0)); });
for (Walk t11757(listed({Value(0.2), Value(0.42), Value(0.64)})); t11757.next();) { Value k_12735 = t11757.now();
{
double X_12736 = ({ Value t11758 = add(element(chin_12704, 0.0), Value(0.004)); (num(t11758) - (0.02 * num(k_12735))); }); double Y_12737 = ({ Value t11759 = element(chin_12704, 1.0); (num(t11759) - ((0.09 + (0.1 * flap_12694)) * num(k_12735))); });
(void)({ const Value t11760 = c2_12677->v; ({ const Value t11761[] = {Value(X_12736), Value(Y_12737)}; invoke(t11760, NM(186), SITE(7582), t11761, uint32_t(2)); }); });
(void)({ const Value t11762 = c2_12677->v; ({ const Value t11763[] = {Value((X_12736 + 0.02)), Value((Y_12737 - 0.012))}; invoke(t11762, NM(185), SITE(7583), t11763, uint32_t(2)); }); });
(void)({ const Value t11764 = c2_12677->v; ({ const Value t11765[] = {Value((X_12736 - 0.003)), Value((Y_12737 - 0.02))}; invoke(t11764, NM(185), SITE(7584), t11765, uint32_t(2)); }); });
}
}
(void)({ const Value t11766 = K_12682; ({ const Value t11767[] = {({ const Value t11768[] = {base10_12685, TX(685), Value(0.4)}; call(G.blend3_1101, undefined, t11768, uint32_t(3)); })}; invoke(t11766, NM(181), SITE(7585), t11767, uint32_t(1)); }); });
}
}
if (truthy(fine_12687)) {
{
Value a2_12738 = f792(0.035, 0.08, N8_12699, turn6_12700); Value b_12739 = listed({Value(0.14), Value(0.296)}); double n3_12740 = 8.0;
(void)({ const Value t11769 = c2_12677->v; invoke(t11769, NM(179), SITE(7586), nullptr, uint32_t(0)); });
{ double i_12741 = 0.0;
for (; (i_12741 <= n3_12740); (i_12741 = (i_12741 + 1.0))) {
{
double u_12742 = (i_12741 / n3_12740); Value X_12743 = ({ const Value t11771[] = {element(a2_12738, 0.0), element(b_12739, 0.0), Value(u_12742)}; call(G.mix3_256, undefined, t11771, uint32_t(3)); }); Value Y_12744 = ({ Value t11774 = ({ const Value t11772[] = {element(a2_12738, 1.0), element(b_12739, 1.0), Value(u_12742)}; call(G.mix3_256, undefined, t11772, uint32_t(3)); }); add(t11774, Value((0.012 * num(({ const Value t11773[] = {Value((u_12742 * num(G.PI5_1144)))}; call(G.sin4_1139, undefined, t11773, uint32_t(1)); }))))); }); double h4_12745 = (0.034 + (0.03 * u_12742));
(void)({ const Value t11775 = c2_12677->v; ({ const Value t11776[] = {add(X_12743, Value(0.012)), Value((num(Y_12744) - 0.012))}; invoke(t11775, NM(186), SITE(7587), t11776, uint32_t(2)); }); });
(void)({ const Value t11777 = c2_12677->v; ({ const Value t11778[] = {add(X_12743, Value(0.002)), add(Y_12744, Value((h4_12745 * 0.6))), Value((num(X_12743) - (h4_12745 * 0.6))), add(Y_12744, Value(h4_12745))}; invoke(t11777, NM(242), SITE(7588), t11778, uint32_t(4)); }); });
(void)({ const Value t11779 = c2_12677->v; ({ const Value t11780[] = {Value((num(X_12743) - 0.012)), add(Y_12744, Value((h4_12745 * 0.3))), Value((num(X_12743) - 0.012)), Value((num(Y_12744) - 0.012))}; invoke(t11779, NM(242), SITE(7589), t11780, uint32_t(4)); }); });
}
} }
(void)({ const Value t11781 = K_12682; ({ const Value t11782[] = {({ const Value t11783[] = {base10_12685, TX(686), Value(0.5)}; call(G.blend3_1101, undefined, t11783, uint32_t(3)); })}; invoke(t11781, NM(181), SITE(7590), t11782, uint32_t(1)); }); });
}
}
(void)({ const Value t11784 = c2_12677->v; invoke(t11784, NM(35), SITE(7591), nullptr, uint32_t(0)); });
(void)({ const Value t11785 = c2_12677->v; ({ const Value t11786[] = {element(N8_12699, 0.0), element(N8_12699, 1.0)}; invoke(t11785, NM(200), SITE(7592), t11786, uint32_t(2)); }); });
(void)({ const Value t11787 = c2_12677->v; ({ const Value t11788[] = {Value(turn6_12700)}; invoke(t11787, NM(597), SITE(7593), t11788, uint32_t(1)); }); });
if (truthy(fine_12687)) {
{
(void)({ Value t11790 = c2_12677->v; ({ const double t11789 = (num(al_12689) * num(get(K_12682, NM(207), SITE(7594)))); set(t11790, NM(30), Value(t11789), SITE(7595)); t11789; }); });
(void)({ Value t11792 = c2_12677->v; ({ const Value t11791 = get(K_12682, NM(49), SITE(7596)); set(t11792, NM(178), t11791, SITE(7597)); t11791; }); });
(void)({ Value t11794 = c2_12677->v; ({ const double t11793 = (num(get(K_12682, NM(871), SITE(7598))) * 2.0); set(t11794, NM(182), Value(t11793), SITE(7599)); t11793; }); });
(void)({ const Value t11795 = c2_12677->v; ({ const Value t11796[] = {get(G.IG_1163, NM(202), SITE(7600))}; invoke(t11795, NM(183), SITE(7601), t11796, uint32_t(1)); }); });
(void)({ const Value t11797 = al_12689; set(c2_12677->v, NM(30), t11797, SITE(7602)); t11797; });
}
}
Value hc_12706 = ({ const Value t11798[] = {base10_12685, TX(687), Value(0.12)}; call(G.blend3_1101, undefined, t11798, uint32_t(3)); });
(void)({ const Value t11799 = hc_12706; set(c2_12677->v, NM(27), t11799, SITE(7603)); t11799; });
(void)({ const Value t11800 = c2_12677->v; ({ const Value t11801[] = {get(G.IG_1163, NM(202), SITE(7604))}; invoke(t11800, NM(181), SITE(7605), t11801, uint32_t(1)); }); });
(void)({ const Value t11802 = c2_12677->v; invoke(t11802, NM(179), SITE(7606), nullptr, uint32_t(0)); });
(void)({ const Value t11803 = c2_12677->v; ({ const Value t11804[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU17_1138)}; invoke(t11803, NM(180), SITE(7607), t11804, uint32_t(7)); }); });
(void)({ const Value t11805 = K_12682; ({ const Value t11806[] = {base10_12685}; invoke(t11805, NM(181), SITE(7608), t11806, uint32_t(1)); }); });
if (truthy(near13_12686)) {
{
(void)({ const Value t11807 = c2_12677->v; invoke(t11807, NM(179), SITE(7609), nullptr, uint32_t(0)); });
(void)({ const Value t11808[] = {c2_12677->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace_1148, undefined, t11808, uint32_t(2)); });
(void)({ const Value t11809 = K_12682; ({ const Value t11810[] = {({ const Value t11811[] = {hc_12706, TX(688), Value(0.16)}; call(G.blend3_1101, undefined, t11811, uint32_t(3)); })}; invoke(t11809, NM(181), SITE(7610), t11810, uint32_t(1)); }); });
(void)({ const Value t11812 = c2_12677->v; invoke(t11812, NM(179), SITE(7611), nullptr, uint32_t(0)); });
(void)({ const Value t11813 = c2_12677->v; ({ const Value t11814[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU17_1138)}; invoke(t11813, NM(195), SITE(7612), t11814, uint32_t(5)); }); });
(void)({ const Value t11815 = K_12682; ({ const Value t11816[] = {pale2_12696}; invoke(t11815, NM(181), SITE(7613), t11816, uint32_t(1)); }); });
(void)({ const Value t11817 = K_12682; ({ const Value t11818[] = {TX(689), get(K_12682, NM(871), SITE(7614))}; invoke(t11817, NM(333), SITE(7615), t11818, uint32_t(2)); }); });
(void)({ const Value t11819 = c2_12677->v; invoke(t11819, NM(179), SITE(7616), nullptr, uint32_t(0)); });
(void)({ const Value t11820 = c2_12677->v; ({ const Value t11821[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU17_1138)}; invoke(t11820, NM(180), SITE(7617), t11821, uint32_t(7)); }); });
(void)({ const Value t11822 = K_12682; ({ const Value t11823[] = {dark5_12695}; invoke(t11822, NM(181), SITE(7618), t11823, uint32_t(1)); }); });
(void)({ const Value t11824 = c2_12677->v; invoke(t11824, NM(179), SITE(7619), nullptr, uint32_t(0)); });
(void)({ const Value t11825 = c2_12677->v; ({ const Value t11826[] = {Value(0.205), Value(((-0.006) - (truthy(eat_12690) ? (0.004 * num(({ const Value t11827[] = {Value((num(T5_12684) * 9.0))}; call(G.sin4_1139, undefined, t11827, uint32_t(1)); }))) : 0.0)))}; invoke(t11825, NM(186), SITE(7620), t11826, uint32_t(2)); }); });
(void)({ const Value t11828 = c2_12677->v; ({ const Value t11829[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t11828, NM(242), SITE(7621), t11829, uint32_t(4)); }); });
(void)({ const Value t11830 = K_12682; ({ const Value t11831[] = {TX(690), Value(0.006)}; invoke(t11830, NM(333), SITE(7622), t11831, uint32_t(2)); }); });
(void)({ const Value t11832 = c2_12677->v; invoke(t11832, NM(179), SITE(7623), nullptr, uint32_t(0)); });
(void)({ const Value t11833 = c2_12677->v; ({ const Value t11834[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU17_1138)}; invoke(t11833, NM(195), SITE(7624), t11834, uint32_t(5)); }); });
(void)({ const Value t11835 = K_12682; ({ const Value t11836[] = {TX(691)}; invoke(t11835, NM(181), SITE(7625), t11836, uint32_t(1)); }); });
(void)({ const Value t11837 = c2_12677->v; invoke(t11837, NM(179), SITE(7626), nullptr, uint32_t(0)); });
(void)({ const Value t11838 = c2_12677->v; ({ const Value t11839[] = {Value(0.09), Value(0.058)}; invoke(t11838, NM(186), SITE(7627), t11839, uint32_t(2)); }); });
(void)({ const Value t11840 = c2_12677->v; ({ const Value t11841[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t11840, NM(242), SITE(7628), t11841, uint32_t(4)); }); });
(void)({ const Value t11842 = K_12682; ({ const Value t11843[] = {dark5_12695, Value(0.008)}; invoke(t11842, NM(333), SITE(7629), t11843, uint32_t(2)); }); });
}
}
(void)({ const Value t11844 = K_12682; ({ const Value t11845[] = {Value(0.114), Value(0.04), Value(0.0125), TX(692)}; invoke(t11844, NM(846), SITE(7630), t11845, uint32_t(4)); }); });
(void)({ const Value t11846 = c2_12677->v; invoke(t11846, NM(40), SITE(7631), nullptr, uint32_t(0)); });
if (truthy(up6_12697)) {
(void)({ const Value t11847 = c2_12677->v; ({ const Value t11848[] = {Value(0.0), Value((-up6_12697))}; invoke(t11847, NM(200), SITE(7632), t11848, uint32_t(2)); }); });
}
(void)f787(0.0, go4_12691, ph_12692, c2_12677, fine_12687, K_12682, base10_12685);
if (truthy(fine_12687)) {
{
(void)({ const Value t11849 = c2_12677->v; invoke(t11849, NM(179), SITE(7633), nullptr, uint32_t(0)); });
(void)({ Value t11850 = c2_12677->v; Value t11851 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f715(t11850, t11851, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t11852 = c2_12677->v; invoke(t11852, NM(40), SITE(7634), nullptr, uint32_t(0)); });
return undefined;
}
Value w786(const Call& c) { (void)c;  return Value(f786(c[0], c[1], c[2], c[3], c[4])); }
// function 34501
static Sleeper g1054(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14071 = c[0]; 
Value a2_14072 = ({ const Value t15829 = S37_14071; ({ const Value t15830[] = {({ Obj* t15831 = object(12); copyInto(t15831, ({ const Value t15832 = S37_14071; ({ const Value t15833[] = {TX(766)}; invoke(t15832, NM(949), SITE(10139), t15833, uint32_t(1)); }); })); t15831->put(NM(91), TX(1097)); t15831->put(NM(97), TX(1097)); t15831->put(NM(699), TX(416)); t15831->put(NM(691), TX(1097)); t15831->put(NM(711), Value(1.0)); t15831->put(NM(161), TX(579)); t15831->put(NM(103), Value(0.0)); t15831->put(NM(710), Value(0.0)); t15831->put(NM(164), Value(0.0)); t15831->put(NM(100), Value(0.0)); t15831->put(NM(93), Value(0.0)); Value{t15831}; }), TX(250)}; invoke(t15829, NM(960), SITE(10140), t15830, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15834 = a2_14072; ({ const Value t15835[] = {get(S37_14071, NM(7), SITE(10141)), get(S37_14071, NM(138), SITE(10142))}; invoke(t15834, NM(958), SITE(10143), t15835, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15836 = a2_14072; ({ const Value t15837[] = {TX(1079), Value(4.0)}; invoke(t15836, NM(962), SITE(10144), t15837, uint32_t(2)); }); })});
(void)({ const Value t15838 = S37_14071; ({ const Value t15839[] = {TX(832), Value((-14.0)), a2_14072}; invoke(t15838, NM(943), SITE(10145), t15839, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15840 = a2_14072; ({ const Value t15841[] = {TX(565), Value(1.6)}; invoke(t15840, NM(962), SITE(10146), t15841, uint32_t(2)); }); })});
Value l_14073 = ({ const Value t15842[] = {S37_14071, listed({TX(991), TX(765), TX(812)}), Value(2.0), TX(9)}; call(G.group2_1348, undefined, t15842, uint32_t(4)); });
(void)(co_await Each{({ const Value t15843 = S37_14071; ({ Arr* t15844 = array(1); spread(t15844, ({ const Value t15845 = l_14073; ({ const Value t15846[] = {Value(function(w1055, "", 2, {S37_14071}, 2))}; invoke(t15845, NM(16), SITE(10147), t15846, uint32_t(1)); }); })); const Value t15844r = invoke(t15843, NM(299), SITE(10148), t15844->a, uint32_t(t15844->n)); keep(t15844); t15844r; }); })});
(void)({ const Value t15847 = l_14073; ({ const Value t15848[] = {Value(function(w1056, "", 1, {}, 2))}; invoke(t15847, NM(21), SITE(10149), t15848, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15849 = S37_14071; ({ Arr* t15850 = array(2); t15850->push(({ const Value t15851 = a2_14072; ({ const Value t15852[] = {TX(831), Value(7.0), made(SHAPE(119), {TX(1098)})}; invoke(t15851, NM(962), SITE(10150), t15852, uint32_t(3)); }); })); spread(t15850, ({ const Value t15853 = l_14073; ({ const Value t15854[] = {Value(function(w1057, "", 1, {S37_14071}, 2))}; invoke(t15853, NM(16), SITE(10151), t15854, uint32_t(1)); }); })); const Value t15850r = invoke(t15849, NM(299), SITE(10152), t15850->a, uint32_t(t15850->n)); keep(t15850); t15850r; }); })});
(void)({ const Value t15855 = S37_14071; ({ const Value t15856[] = {TX(885), Value((-14.0)), element(l_14073, 0.0)}; invoke(t15855, NM(943), SITE(10153), t15856, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15857 = a2_14072; ({ const Value t15858[] = {TX(1013), Value(2.0)}; invoke(t15857, NM(962), SITE(10154), t15858, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15859 = S37_14071; ({ Arr* t15860 = array(2); t15860->push(({ const Value t15861 = a2_14072; ({ const Value t15862[] = {Value((-1.0))}; invoke(t15861, NM(964), SITE(10155), t15862, uint32_t(1)); }); })); spread(t15860, ({ const Value t15863 = l_14073; ({ const Value t15864[] = {Value(function(w1058, "", 1, {}, 2))}; invoke(t15863, NM(16), SITE(10156), t15864, uint32_t(1)); }); })); const Value t15860r = invoke(t15859, NM(299), SITE(10157), t15860->a, uint32_t(t15860->n)); keep(t15860); t15860r; }); })});
co_return undefined;
}
Value w1054(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1054(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34852
Value w1111(const Call& c) { (void)c;   const Value S37_14184 = c.fn->held_()[0]; const Value s2_14185 = c.fn->held_()[1];  Value c2_14189 = c[0]; Value i_14190 = c[1]; 
return ({ const Value t16577 = c2_14189; ({ const Value t16578[] = {Value(({ Value t16579 = get(S37_14184, NM(7), SITE(10674)); (num(t16579) - ((num(s2_14185) * num(i_14190)) * 0.3)); })), get(c2_14189, NM(138), SITE(10675)), made(SHAPE(208), {Value(0.6)})}; invoke(t16577, NM(958), SITE(10676), t16578, uint32_t(3)); }); });
}
// function 34944
Value w1127(const Call& c) { (void)c;     Value S38_14224 = c[0]; 
return ({ Obj* t16790 = object(4); copyInto(t16790, ({ const Value t16791 = S38_14224; ({ const Value t16792[] = {({ const Value t16793 = S38_14224; ({ const Value t16794[] = {TX(991), TX(766), TX(991)}; invoke(t16793, NM(959), SITE(10829), t16794, uint32_t(3)); }); })}; invoke(t16791, NM(949), SITE(10830), t16792, uint32_t(1)); }); })); t16790->put(NM(91), TX(526)); t16790->put(NM(94), Value(1.0)); t16790->put(NM(97), TX(932)); Value{t16790}; });
}
// function 35321
Value w1186(const Call& c) { (void)c;     Value a2_14352 = c[0]; 
return Value(({ const Value t17656 = a2_14352; const Value t17658 = get(t17656, NM(7), SITE(11367)); const double t17659 = (num(t17658) - 1.6); set(t17656, NM(7), Value(t17659), SITE(11368)); t17659; }));
}
// function 36404
Value w1308(const Call& c) { (void)c;   const Value l_14621 = c.fn->held_()[0];   
return ({ const Value t19921 = l_14621; ({ const Value t19922[] = {Value(function(w1309, "", 1, {}, 2))}; invoke(t19921, NM(330), SITE(12965), t19922, uint32_t(1)); }); });
}
// function 36434
static Sleeper g1313(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14631 = c[0]; 
Value a2_14632 = ({ const Value t19973 = S37_14631; ({ const Value t19974[] = {({ Obj* t19975 = object(6); copyInto(t19975, ({ const Value t19976 = S37_14631; ({ const Value t19977[] = {TX(766)}; invoke(t19976, NM(949), SITE(13005), t19977, uint32_t(1)); }); })); t19975->put(NM(91), TX(1265)); t19975->put(NM(97), TX(1265)); t19975->put(NM(100), Value(0.0)); t19975->put(NM(93), Value(0.0)); t19975->put(NM(103), Value(0.0)); Value{t19975}; }), TX(13)}; invoke(t19973, NM(960), SITE(13006), t19974, uint32_t(2)); }); }); Value c2_14633 = listed({({ const Value t19978 = S37_14631; ({ const Value t19979[] = {({ const Value t19980 = S37_14631; invoke(t19980, NM(993), SITE(13007), nullptr, uint32_t(0)); }), TX(13)}; invoke(t19978, NM(960), SITE(13008), t19979, uint32_t(2)); }); }), ({ const Value t19981 = S37_14631; ({ const Value t19982[] = {({ const Value t19983 = S37_14631; invoke(t19983, NM(993), SITE(13009), nullptr, uint32_t(0)); }), TX(13)}; invoke(t19981, NM(960), SITE(13010), t19982, uint32_t(2)); }); })});
(void)({ const Value t19984 = element(c2_14633, 0.0); const Value t19986 = get(t19984, NM(7), SITE(13011)); const double t19987 = (num(t19986) - 5.0); set(t19984, NM(7), Value(t19987), SITE(13012)); t19987; });
(void)({ const Value t19988 = element(c2_14633, 1.0); const Value t19990 = get(t19988, NM(7), SITE(13013)); const double t19991 = (num(t19990) - 7.0); set(t19988, NM(7), Value(t19991), SITE(13014)); t19991; });
(void)({ const Value t19992 = S37_14631; ({ const Value t19993[] = {TX(1156), Value((-8.0)), element(c2_14633, 0.0)}; invoke(t19992, NM(943), SITE(13015), t19993, uint32_t(3)); }); });
(void)({ const Value t19994 = S37_14631; ({ const Value t19995[] = {TX(1266), Value((-12.0)), a2_14632}; invoke(t19994, NM(943), SITE(13016), t19995, uint32_t(3)); }); });
Value hide_14634 = ({ const bool t20000 = ((equal(get(get(S37_14631, NM(969), SITE(13017)), NM(57), SITE(13018)), TX(42)) && ({ double t19996 = G.BINS_1371; less(Value(t19996), add(element(get(S37_14631, NM(347), SITE(13019)), 0.0), Value(2.0)), 1); })) && ({ double t19997 = G.BINS_1371; (t19997 < (num(element(get(S37_14631, NM(347), SITE(13020)), 1.0)) - 2.0)); })); !t20000 ? Value(t20000) : ({ const Value t19998 = S37_14631; ({ const Value t19999[] = {Value(0.6)}; invoke(t19998, NM(253), SITE(13021), t19999, uint32_t(1)); }); }); }); Value X_14635 = (truthy(hide_14634) ? Value(G.BINS_1371) : get(S37_14631, NM(7), SITE(13022))); Value z_14636 = (truthy(hide_14634) ? get(G.Z_1366, NM(141), SITE(13023)) : get(S37_14631, NM(138), SITE(13024)));
(void)({ const Value t20001 = S37_14631; ({ const Value t20002[] = {({ const Value t20003 = S37_14631; ({ Arr* t20004 = array(1); spread(t20004, ({ const Value t20005 = c2_14633; ({ const Value t20006[] = {Value(function(w1314, "", 2, {X_14635, z_14636}, 2))}; invoke(t20005, NM(16), SITE(13025), t20006, uint32_t(1)); }); })); const Value t20004r = invoke(t20003, NM(299), SITE(13026), t20004->a, uint32_t(t20004->n)); keep(t20004); t20004r; }); })}; invoke(t20001, NM(342), SITE(13027), t20002, uint32_t(1)); }); });
if (truthy(hide_14634)) {
{
Value b_14639 = made(SHAPE(225), {Value(G.BINS_1371), Value(24.5)});
(void)(co_await Each{({ const Value t20007 = a2_14632; ({ const Value t20008[] = {Value((num(X_14635) - 0.5)), z_14636, made(SHAPE(208), {Value(4.6)})}; invoke(t20007, NM(958), SITE(13028), t20008, uint32_t(3)); }); })});
(void)({ const bool t20009 = true; set(a2_14632, NM(992), Value(t20009), SITE(13029)); t20009; });
(void)(co_await Each{({ const Value t20010 = S37_14631; ({ const Value t20011[] = {Value(4.5)}; invoke(t20010, NM(894), SITE(13030), t20011, uint32_t(1)); }); })});
(void)({ const Value t20012 = c2_14633; ({ const Value t20013[] = {Value(function(w1315, "", 2, {}, 2))}; invoke(t20012, NM(21), SITE(13031), t20013, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20014 = S37_14631; ({ Arr* t20015 = array(1); spread(t20015, ({ const Value t20016 = c2_14633; ({ const Value t20017[] = {Value(function(w1316, "", 1, {}, 2))}; invoke(t20016, NM(16), SITE(13032), t20017, uint32_t(1)); }); })); const Value t20015r = invoke(t20014, NM(299), SITE(13033), t20015->a, uint32_t(t20015->n)); keep(t20015); t20015r; }); })});
(void)({ const Value t20018 = S37_14631; ({ const Value t20019[] = {TX(1120), Value((-10.0)), b_14639}; invoke(t20018, NM(943), SITE(13034), t20019, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20020 = S37_14631; ({ const Value t20021[] = {Value(1.4)}; invoke(t20020, NM(894), SITE(13035), t20021, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20022 = S37_14631; ({ Arr* t20023 = array(1); spread(t20023, ({ const Value t20024 = c2_14633; ({ const Value t20025[] = {Value(function(w1317, "", 2, {b_14639, z_14636}, 2))}; invoke(t20024, NM(16), SITE(13036), t20025, uint32_t(1)); }); })); const Value t20023r = invoke(t20022, NM(299), SITE(13037), t20023->a, uint32_t(t20023->n)); keep(t20023); t20023r; }); })});
(void)({ const bool t20026 = false; set(a2_14632, NM(992), Value(t20026), SITE(13038)); t20026; });
(void)({ const Value t20028 = ({ const Value t20027 = TX(884); set(a2_14632, NM(143), t20027, SITE(13039)); t20027; }); set(a2_14632, NM(486), t20028, SITE(13040)); t20028; });
(void)(co_await Each{({ const Value t20029 = S37_14631; ({ const Value t20030[] = {Value(1.6)}; invoke(t20029, NM(894), SITE(13041), t20030, uint32_t(1)); }); })});
(void)({ const double t20031 = 0.0; set(a2_14632, NM(486), Value(t20031), SITE(13042)); t20031; });
(void)(co_await Each{({ const Value t20032[] = {S37_14631, element(c2_14633, 0.0), a2_14632}; call(G.cuff_6520, undefined, t20032, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20033 = S37_14631; ({ const Value t20034[] = {({ const Value t20035 = a2_14632; ({ const Value t20036[] = {Value((-1.0)), made(SHAPE(213), {Value(true), Value(1.1)})}; invoke(t20035, NM(964), SITE(13043), t20036, uint32_t(2)); }); }), ({ const Value t20037 = element(c2_14633, 0.0); ({ const Value t20038[] = {Value((-1.0)), made(SHAPE(208), {Value(1.1)})}; invoke(t20037, NM(964), SITE(13044), t20038, uint32_t(2)); }); }), ({ const Value t20039 = element(c2_14633, 1.0); ({ const Value t20040[] = {Value((-1.0)), made(SHAPE(208), {Value(1.1)})}; invoke(t20039, NM(964), SITE(13045), t20040, uint32_t(2)); }); })}; invoke(t20033, NM(299), SITE(13046), t20034, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t20041 = S37_14631; ({ const Value t20042[] = {({ const Value t20043 = a2_14632; ({ const Value t20044[] = {Value(1.0), made(SHAPE(208), {Value(4.6)})}; invoke(t20043, NM(964), SITE(13047), t20044, uint32_t(2)); }); })}; invoke(t20041, NM(342), SITE(13048), t20042, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20045 = S37_14631; ({ const Value t20046[] = {Value(4.0)}; invoke(t20045, NM(894), SITE(13049), t20046, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20047 = element(c2_14633, 1.0); ({ const Value t20048[] = {TX(1144), Value(4.0)}; invoke(t20047, NM(962), SITE(13050), t20048, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20049 = element(c2_14633, 0.0); ({ const Value t20050[] = {TX(830), Value(4.0), made(SHAPE(119), {TX(68)})}; invoke(t20049, NM(962), SITE(13051), t20050, uint32_t(3)); }); })});
(void)({ const Value t20051 = S37_14631; ({ const Value t20052[] = {TX(1170), Value((-14.0)), element(c2_14633, 0.0)}; invoke(t20051, NM(943), SITE(13052), t20052, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20053 = S37_14631; ({ Arr* t20054 = array(1); spread(t20054, ({ const Value t20055 = c2_14633; ({ const Value t20056[] = {Value(function(w1318, "", 1, {}, 2))}; invoke(t20055, NM(16), SITE(13053), t20056, uint32_t(1)); }); })); const Value t20054r = invoke(t20053, NM(299), SITE(13054), t20054->a, uint32_t(t20054->n)); keep(t20054); t20054r; }); })});
}
}
co_return undefined;
}
Value w1313(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1313(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36627
static Sleeper g1334(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_14687 = c.fn->held_()[0]; const Value q2_14690 = c.fn->held_()[1]; const Value i_14691 = c.fn->held_()[2]; const Value S37_14684 = c.fn->held_()[3]; const Value T5_14686 = c.fn->held_()[4];  
bool flies_14692 = (equal(k_14687, TX(1101)) || equal(k_14687, TX(658))); Value X_14693 = get(q2_14690, NM(7), SITE(13182));
if (flies_14692) {
{
(void)({ const Value t20303 = add(add(X_14693, Value(11.0)), i_14691); set(q2_14690, NM(7), t20303, SITE(13183)); t20303; });
(void)({ const double t20304 = 5.0; set(q2_14690, NM(679), Value(t20304), SITE(13184)); t20304; });
(void)({ const double t20305 = (-1.0); set(q2_14690, NM(144), Value(t20305), SITE(13185)); t20305; });
(void)(co_await Each{({ const Value t20306 = q2_14690; ({ const Value t20307[] = {X_14693, Value(0.0), made(SHAPE(281), {Value(true)})}; invoke(t20306, NM(980), SITE(13186), t20307, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t20309 = ({ Value t20308 = add(element(get(S37_14684, NM(347), SITE(13187)), 1.0), Value(1.0)); add(t20308, Value((num(i_14691) * 0.7))); }); set(q2_14690, NM(7), t20309, SITE(13188)); t20309; });
(void)(co_await Each{({ const Value t20310 = q2_14690; ({ const Value t20311[] = {X_14693, get(q2_14690, NM(138), SITE(13189)), made(SHAPE(208), {Value(1.0)})}; invoke(t20310, NM(958), SITE(13190), t20311, uint32_t(3)); }); })});
}
}
{ double n3_14694 = 0.0;
for (; (n3_14694 < 5.0); (n3_14694 = (n3_14694 + 1.0))) {
{
(void)(co_await Each{({ const Value t20313 = q2_14690; ({ const Value t20314[] = {({ Value t20317 = add(get(T5_14686, NM(7), SITE(13191)), Value(1.4)); add(t20317, ({ const Value t20315 = S37_14684; ({ const Value t20316[] = {Value(0.0), Value(1.4)}; invoke(t20315, NM(145), SITE(13192), t20316, uint32_t(2)); }); })); }), Value(({ double t20318 = (G.TZ_1320 - 0.5); (t20318 + (num(i_14691) * 0.14)); })), made(SHAPE(208), {Value(0.6)})}; invoke(t20313, NM(958), SITE(13193), t20314, uint32_t(3)); }); })});
(void)({ const double t20319 = 1.0; set(q2_14690, NM(804), Value(t20319), SITE(13194)); t20319; });
(void)(co_await Each{({ const Value t20320 = S37_14684; ({ const Value t20321[] = {({ const Value t20322 = S37_14684; ({ const Value t20323[] = {Value(1.0), Value(2.5)}; invoke(t20322, NM(145), SITE(13195), t20323, uint32_t(2)); }); })}; invoke(t20320, NM(894), SITE(13196), t20321, uint32_t(1)); }); })});
(void)({ const double t20324 = 0.0; set(q2_14690, NM(804), Value(t20324), SITE(13197)); t20324; });
}
} }
if (flies_14692) {
{
(void)(co_await Each{({ const Value t20325 = q2_14690; ({ const Value t20326[] = {add(get(q2_14690, NM(7), SITE(13198)), Value(13.0)), Value(7.0), made(SHAPE(282), {Value(false)})}; invoke(t20325, NM(980), SITE(13199), t20326, uint32_t(3)); }); })});
(void)({ const bool t20327 = true; set(q2_14690, NM(968), Value(t20327), SITE(13200)); t20327; });
}
} else {
(void)(co_await Each{({ const Value t20328 = q2_14690; ({ const Value t20329[] = {Value(1.0), made(SHAPE(208), {Value(1.6)})}; invoke(t20328, NM(964), SITE(13201), t20329, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1334(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1334(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36799
static Sleeper g1357(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14751 = c[0]; 
Value a2_14752 = ({ const Value t20678 = S37_14751; ({ const Value t20679[] = {({ const Value t20680 = S37_14751; ({ const Value t20681[] = {TX(766), TX(782), TX(812), TX(991)}; invoke(t20680, NM(959), SITE(13414), t20681, uint32_t(4)); }); }), ({ const Value t20682 = S37_14751; ({ const Value t20683[] = {TX(13), TX(9)}; invoke(t20682, NM(959), SITE(13415), t20683, uint32_t(2)); }); })}; invoke(t20678, NM(960), SITE(13416), t20679, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20684 = a2_14752; ({ const Value t20685[] = {get(S37_14751, NM(7), SITE(13417)), get(S37_14751, NM(138), SITE(13418))}; invoke(t20684, NM(958), SITE(13419), t20685, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20686 = a2_14752; ({ const Value t20687[] = {TX(212), Value(1.6)}; invoke(t20686, NM(962), SITE(13420), t20687, uint32_t(2)); }); })});
Value b_14753 = ({ const Value t20688 = S37_14751; ({ const Value t20689[] = {TX(1043), get(S37_14751, NM(7), SITE(13421)), add(get(S37_14751, NM(138), SITE(13422)), Value(0.1)), made(SHAPE(217), {({ const Value t20690 = S37_14751; ({ const Value t20691[] = {TX(1315), TX(1316), TX(1317)}; invoke(t20690, NM(959), SITE(13423), t20691, uint32_t(3)); }); })})}; invoke(t20688, NM(967), SITE(13424), t20689, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20692 = a2_14752; ({ const Value t20693[] = {TX(723), Value(3.0)}; invoke(t20692, NM(962), SITE(13425), t20693, uint32_t(2)); }); })});
Value t0_14754 = get(S37_14751, NM(152), SITE(13426)); Value T5_14755 = ({ const Value t20694 = S37_14751; ({ const Value t20695[] = {Value(35.0), Value(80.0)}; invoke(t20694, NM(145), SITE(13427), t20695, uint32_t(2)); }); });
while (less(Value((num(get(S37_14751, NM(152), SITE(13428))) - num(t0_14754))), T5_14755, 0)) {
{
(void)(co_await Each{({ const Value t20696 = a2_14752; ({ const Value t20697[] = {TX(1318), Value(8.0)}; invoke(t20696, NM(962), SITE(13429), t20697, uint32_t(2)); }); })});
if (truthy(({ const Value t20698 = S37_14751; ({ const Value t20699[] = {Value(0.6)}; invoke(t20698, NM(253), SITE(13430), t20699, uint32_t(1)); }); }))) {
(void)({ const Value t20700 = S37_14751; ({ const Value t20701[] = {TX(1111), Value((-28.0)), a2_14752}; invoke(t20700, NM(943), SITE(13431), t20701, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t20702 = a2_14752; ({ const Value t20703[] = {TX(723), Value(2.0)}; invoke(t20702, NM(962), SITE(13432), t20703, uint32_t(2)); }); })});
(void)({ const Value t20704 = a2_14752; ({ const Value t20705[] = {TX(1319), Value((-24.0))}; invoke(t20704, NM(1007), SITE(13433), t20705, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20706 = a2_14752; ({ const Value t20707[] = {TX(825), Value(3.3)}; invoke(t20706, NM(962), SITE(13434), t20707, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20708 = a2_14752; ({ const Value t20709[] = {TX(212), Value(1.6)}; invoke(t20708, NM(962), SITE(13435), t20709, uint32_t(2)); }); })});
(void)({ const bool t20710 = true; set(b_14753, NM(968), Value(t20710), SITE(13436)); t20710; });
(void)(co_await Each{({ const Value t20711 = a2_14752; invoke(t20711, NM(964), SITE(13437), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1357(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1357(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bring 37677
static Sleeper g1454(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15046 = c[0]; Value a2_15047 = c[1]; Value x_15048 = c[2]; 
Value b_15049 = ({ const Value t22575 = S37_15046; ({ const Value t22576[] = {TX(1385), get(a2_15047, NM(7), SITE(14636)), Value((num(get(S37_15046, NM(138), SITE(14637))) - 0.05)), made(SHAPE(297), {Value(true)})}; invoke(t22575, NM(967), SITE(14638), t22576, uint32_t(4)); }); }); Value q2_15050 = ({ const Value t22577[] = {S37_15046, a2_15047, b_15049}; call(G.wheel2_1372, undefined, t22577, uint32_t(3)); });
(void)({ const double t22578 = 1.0; set(a2_15047, NM(682), Value(t22578), SITE(14639)); t22578; });
(void)({ const Value t22579 = TX(1024); set(a2_15047, NM(143), t22579, SITE(14640)); t22579; });
(void)(co_await Each{({ const Value t22580 = a2_15047; ({ const Value t22581[] = {add(x_15048, Value((less(x_15048, get(a2_15047, NM(7), SITE(14641)), 0) ? 0.5 : (-0.5)))), get(S37_15046, NM(138), SITE(14642)), made(SHAPE(213), {Value(true), Value(0.95)})}; invoke(t22580, NM(958), SITE(14643), t22581, uint32_t(3)); }); })});
(void)({ const bool t22582 = false; set(q2_15050, NM(131), Value(t22582), SITE(14644)); t22582; });
(void)({ const double t22583 = 0.0; set(b_15049, NM(1011), Value(t22583), SITE(14645)); t22583; });
(void)({ const double t22584 = 0.0; set(a2_15047, NM(682), Value(t22584), SITE(14646)); t22584; });
(void)({ const Value t22585 = TX(70); set(a2_15047, NM(143), t22585, SITE(14647)); t22585; });
co_return b_15049;
}
Value w1454(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1454(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37816
Value w1464(const Call& c) { (void)c;   const Value S37_15088 = c.fn->held_()[0]; const Value t0_15100 = c.fn->held_()[1]; const Value T5_15099 = c.fn->held_()[2];   
return Value(less(Value((num(get(S37_15088, NM(152), SITE(14822))) - num(t0_15100))), T5_15099, 1));
}
// function 39340
static Sleeper g1522(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15277 = c[0]; 
Value g_15278 = ({ const Value t23927 = S37_15277; ({ const Value t23928[] = {TX(765), TX(13)}; invoke(t23927, NM(960), SITE(15543), t23928, uint32_t(2)); }); }); Value l_15279 = ({ const Value t23929[] = {S37_15277, listed({TX(766), TX(991), TX(40), TX(812), TX(1017)}), Value(4.0)}; call(G.group5_1379, undefined, t23929, uint32_t(3)); });
(void)({ const Value t23930 = TX(1038); set(g_15278, NM(58), t23930, SITE(15544)); t23930; });
(void)({ const Value t23931 = l_15279; ({ const Value t23932[] = {Value(function(w1523, "", 1, {}, 2))}; invoke(t23931, NM(21), SITE(15545), t23932, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23933 = S37_15277; ({ Arr* t23934 = array(2); t23934->push(({ const Value t23935 = g_15278; ({ const Value t23936[] = {add(get(S37_15277, NM(7), SITE(15546)), Value(2.4)), get(S37_15277, NM(138), SITE(15547))}; invoke(t23935, NM(958), SITE(15548), t23936, uint32_t(2)); }); })); spread(t23934, ({ const Value t23937 = l_15279; ({ const Value t23938[] = {Value(function(w1524, "", 2, {S37_15277}, 2))}; invoke(t23937, NM(16), SITE(15549), t23938, uint32_t(1)); }); })); const Value t23934r = invoke(t23933, NM(299), SITE(15550), t23934->a, uint32_t(t23934->n)); keep(t23934); t23934r; }); })});
(void)({ const double t23939 = (-1.0); set(g_15278, NM(144), Value(t23939), SITE(15551)); t23939; });
(void)(co_await Each{({ const Value t23940 = S37_15277; ({ Arr* t23941 = array(2); t23941->push(({ const Value t23942 = g_15278; ({ const Value t23943[] = {TX(884), Value(3.0)}; invoke(t23942, NM(962), SITE(15552), t23943, uint32_t(2)); }); })); spread(t23941, ({ const Value t23944 = l_15279; ({ const Value t23945[] = {Value(function(w1525, "", 1, {}, 2))}; invoke(t23944, NM(16), SITE(15553), t23945, uint32_t(1)); }); })); const Value t23941r = invoke(t23940, NM(299), SITE(15554), t23941->a, uint32_t(t23941->n)); keep(t23941); t23941r; }); })});
(void)(co_await Each{({ const Value t23946 = S37_15277; ({ Arr* t23947 = array(2); t23947->push(({ const Value t23948 = g_15278; ({ const Value t23949[] = {TX(67), Value(7.0)}; invoke(t23948, NM(962), SITE(15555), t23949, uint32_t(2)); }); })); spread(t23947, ({ const Value t23950 = l_15279; ({ const Value t23951[] = {Value(function(w1526, "", 2, {}, 2))}; invoke(t23950, NM(16), SITE(15556), t23951, uint32_t(1)); }); })); const Value t23947r = invoke(t23946, NM(299), SITE(15557), t23947->a, uint32_t(t23947->n)); keep(t23947); t23947r; }); })});
(void)(co_await Each{({ const Value t23952 = S37_15277; ({ Arr* t23953 = array(2); t23953->push(({ const Value t23954 = g_15278; ({ const Value t23955[] = {TX(565), Value(3.0)}; invoke(t23954, NM(962), SITE(15558), t23955, uint32_t(2)); }); })); spread(t23953, ({ const Value t23956 = l_15279; ({ const Value t23957[] = {Value(function(w1527, "", 1, {S37_15277}, 2))}; invoke(t23956, NM(16), SITE(15559), t23957, uint32_t(1)); }); })); const Value t23953r = invoke(t23952, NM(299), SITE(15560), t23953->a, uint32_t(t23953->n)); keep(t23953); t23953r; }); })});
(void)(co_await Each{({ const Value t23958 = S37_15277; ({ Arr* t23959 = array(2); t23959->push(({ const Value t23960 = g_15278; ({ const Value t23961[] = {Value(1.0)}; invoke(t23960, NM(964), SITE(15561), t23961, uint32_t(1)); }); })); spread(t23959, ({ const Value t23962 = l_15279; ({ const Value t23963[] = {Value(function(w1528, "", 1, {}, 2))}; invoke(t23962, NM(16), SITE(15562), t23963, uint32_t(1)); }); })); const Value t23959r = invoke(t23958, NM(299), SITE(15563), t23959->a, uint32_t(t23959->n)); keep(t23959); t23959r; }); })});
co_return undefined;
}
Value w1522(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1522(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39351
Value w1527(const Call& c) { (void)c;   const Value S37_15277 = c.fn->held_()[0];  Value a2_15286 = c[0]; 
return ({ const Value t23975 = a2_15286; ({ const Value t23976[] = {({ const Value t23977 = S37_15277; ({ const Value t23978[] = {TX(714), TX(776), TX(565)}; invoke(t23977, NM(959), SITE(15572), t23978, uint32_t(3)); }); }), Value(3.0), made(SHAPE(119), {TX(718)})}; invoke(t23975, NM(962), SITE(15573), t23976, uint32_t(3)); }); });
}
// function 43624
Value w1621(const Call& c) { (void)c;     Value p_15874 = c[0]; 
return element(p_15874, 0.0);
}
// sitter 47841
Value f1747(double al_16874, Value o_16718, Value a2_16719, Value i_16714, Value d_16720, Value tone3_16731, Value grey2_16752, Value base10_16741, Value ctx_16713, double W9_16738, double u_16739) { Globals& G = *now_; 
if (truthy(({ const Value t27608 = ({ const Value t27607 = ({ const bool t27606 = !truthy(get(o_16718, NM(1141), SITE(18294))); t27606 ? Value(t27606) : get(a2_16719, NM(398), SITE(18295)); }); truthy(t27607) ? t27607 : get(a2_16719, NM(967), SITE(18296)); }); truthy(t27608) ? t27608 : Value((al_16874 <= 0.0)); }))) {
return undefined;
}
Value w_16875 = ({ const Value t27609 = get(o_16718, NM(949), SITE(18297)); truthy(t27609) ? t27609 : G.DRIVES_1581; }); const Value t27610 = listOf(element(G.SEAT2_1538, i_16714)); Value X_16876 = element(t27610, 0.0); Value Y_16877 = element(t27610, 1.0); Value free4_16878 = get(d_16720, NM(1132), SITE(18298)); Value top3_16879 = (truthy(free4_16878) ? add(Y_16877, Value(68.0)) : Value(({ Value t27612 = add(Y_16877, Value(66.0)); Jmin(num(t27612), (num(({ const Value t27611[] = {i_16714}; call(G.browOf_1570, undefined, t27611, uint32_t(1)); })) - 8.0)); }))); double e_16880 = Jmax(0.0, (num(add(Y_16877, Value(68.0))) - num(top3_16879))); double hx7_16881 = ((num(X_16876) - 9.0) - (e_16880 * 0.5)); Value s2_16883 = listed({Value((hx7_16881 - 5.0)), Value((num(top3_16879) - 21.0))}); Value line8_16884 = (truthy(free4_16878) ? grey2_16752 : ({ const Value t27613[] = {TX(1563)}; call(tone3_16731, undefined, t27613, uint32_t(1)); }));
(void)({ Value t27614 = f1699(glue({X_16876, TX(1), Value((num(Y_16877) - 4.0)), TX(1598), Value((num(X_16876) - 4.0)), TX(1), add(Y_16877, Value(14.0)), TX(1599), element(s2_16883, 0.0), TX(1), Value((num(element(s2_16883, 1.0)) - 6.0)), TX(1598), add(element(s2_16883, 0.0), Value(2.0)), TX(1), add(element(s2_16883, 1.0), Value(2.0)), TX(1600)})); f1749(t27614, f1748(get(w_16875, NM(181), SITE(18299)), free4_16878, tone3_16731), base10_16741, al_16874, ctx_16713, line8_16884, free4_16878, W9_16738, u_16739); });
(void)({ Value t27615 = f1699(glue({Value((hx7_16881 - 2.0)), TX(1), Value((num(top3_16879) - 18.0)), TX(1601), Value((hx7_16881 - 0.5)), TX(1), Value((num(top3_16879) - 8.0)), TX(1602)})); f1749(t27615, f1748(get(w_16875, NM(89), SITE(18300)), free4_16878, tone3_16731), base10_16741, al_16874, ctx_16713, line8_16884, free4_16878, W9_16738, u_16739); });
(void)({ Value t27617 = f1699(glue({element(s2_16883, 0.0), TX(1), Value((num(element(s2_16883, 1.0)) - 4.0)), TX(1603), add(element(s2_16883, 0.0), Value(14.0)), TX(1), Value((num(element(s2_16883, 1.0)) - 24.0)), TX(1604), add(X_16876, Value(34.0)), TX(1), Value(({ double t27616 = (num(element(s2_16883, 1.0)) - 12.0); Jmin(t27616, num(add(Y_16877, Value(32.0)))); })), TX(1602)})); f1749(t27617, f1748(get(w_16875, NM(181), SITE(18301)), free4_16878, tone3_16731), base10_16741, al_16874, ctx_16713, line8_16884, free4_16878, W9_16738, u_16739); });
(void)({ const Value t27618 = ctx_16713; invoke(t27618, NM(35), SITE(18302), nullptr, uint32_t(0)); });
(void)({ const Value t27619 = ctx_16713; ({ const Value t27620[] = {Value(hx7_16881), top3_16879}; invoke(t27619, NM(200), SITE(18303), t27620, uint32_t(2)); }); });
if (truthy(get(w_16875, NM(103), SITE(18304)))) {
{
(void)({ Value t27621 = call(G.HAT_1553, undefined, nullptr, uint32_t(0)); f1749(t27621, f1748(get(w_16875, NM(103), SITE(18305)), free4_16878, tone3_16731), base10_16741, al_16874, ctx_16713, line8_16884, free4_16878, W9_16738, u_16739); });
(void)({ const double t27622 = (num(base10_16741) * al_16874); set(ctx_16713, NM(30), Value(t27622), SITE(18306)); t27622; });
(void)({ const Value t27623 = G.GLASS4_1533; set(ctx_16713, NM(27), t27623, SITE(18307)); t27623; });
(void)({ const Value t27624 = ctx_16713; ({ const Value t27625[] = {call(G.VISOR_1554, undefined, nullptr, uint32_t(0))}; invoke(t27624, NM(181), SITE(18308), t27625, uint32_t(1)); }); });
}
} else {
{
Value h4_16889 = construct(global(NM(396), SITE(18309)), nullptr, uint32_t(0)); Value t_16890 = construct(global(NM(396), SITE(18310)), nullptr, uint32_t(0));
(void)({ const Value t27626 = h4_16889; ({ const Value t27627[] = {Value(0.0), Value(0.0), Value(10.0), Value(0.0), Value(G.TAU23_1530)}; invoke(t27626, NM(195), SITE(18311), t27627, uint32_t(5)); }); });
(void)f1749(h4_16889, f1748(get(w_16875, NM(89), SITE(18312)), free4_16878, tone3_16731), base10_16741, al_16874, ctx_16713, line8_16884, free4_16878, W9_16738, u_16739);
(void)({ const Value t27628 = t_16890; ({ const Value t27629[] = {Value((-0.9)), Value(0.9), Value(10.7), Value(0.35), Value((M_PI + 0.55))}; invoke(t27628, NM(195), SITE(18313), t27629, uint32_t(5)); }); });
(void)({ const Value t27630 = t_16890; invoke(t27630, NM(184), SITE(18314), nullptr, uint32_t(0)); });
(void)({ const Value t27631 = f1748(get(w_16875, NM(161), SITE(18315)), free4_16878, tone3_16731); set(ctx_16713, NM(27), t27631, SITE(18316)); t27631; });
(void)({ const Value t27632 = ctx_16713; ({ const Value t27633[] = {t_16890}; invoke(t27632, NM(181), SITE(18317), t27633, uint32_t(1)); }); });
}
}
(void)({ const Value t27634 = ctx_16713; invoke(t27634, NM(40), SITE(18318), nullptr, uint32_t(0)); });
return undefined;
}
// function 48755
Value w1781(const Call& c) { (void)c;   const Value ctx_16713 = c.fn->held_()[0]; const Value rgb11_16751 = c.fn->held_()[1]; const Value base10_16741 = c.fn->held_()[2]; const double fin2_16728 = num(c.fn->held_()[3]); const double u_16739 = num(c.fn->held_()[4]);  Value q2_17088 = c[0]; 
return f1746(q2_17088, 1.0, ctx_16713, rgb11_16751, base10_16741, fin2_16728, u_16739);
}
// high4 51140
double f1824(Value e_17870, Value plane2_17849, Value r_17836, Value f3_17771, double T1_17856) { 
return (truthy(plane2_17849) ? (({ Value t30014 = get(get(e_17870, NM(253), SITE(19667)), NM(1177), SITE(19668)); (num(t30014) - num(element(get(r_17836, NM(152), SITE(19669)), 0.0))); }) * num(f3_17771)) : T1_17856);
}
// function 56018
Value w1959(const Call& c) { (void)c;   const Value z_18863 = c.fn->held_()[0]; const Value noise4_18831 = c.fn->held_()[1]; const Value sd_18835 = c.fn->held_()[2];  Value X_18864 = c[0]; 
return Value(({ double t31800 = (num(z_18863) - 0.2); (t31800 - (0.1 * num(({ const Value t31799[] = {sd_18835, Value((1754.0 + double(i32(num(z_18863)) | i32(0.0)))), Value((num(X_18864) / 5.0))}; call(noise4_18831, undefined, t31799, uint32_t(3)); })))); }));
}
// holes2 56050
Value f1967(double w_18929, Value a2_18930, Value b_18931, Value smear_18891, Value A_3_18909) { Globals& G = *now_; 
Value l_18932 = Value(array());
if (less(smear_18891, Value(5.0), 0)) {
{
{ double j_18933 = std::floor((num(a2_18930) / G.CELL7_1584));
for (; less(Value(({ double t31910 = j_18933; (t31910 * G.CELL7_1584); })), b_18931, 0); (j_18933 = (j_18933 + 1.0))) {
for (Walk t31911(({ const Value t31912 = A_3_18909; ({ const Value t31913[] = {Value(j_18933), Value(w_18929)}; invoke(t31912, NM(1339), SITE(20824), t31913, uint32_t(2)); }); })); t31911.next();) { Value g_18934 = t31911.now();
if ((less(element(g_18934, 1.0), a2_18930, 1) && less(element(g_18934, 0.0), b_18931, 0))) {
(void)({ const Value t31914 = l_18932; ({ const Value t31915[] = {g_18934}; invoke(t31914, NM(2), SITE(20825), t31915, uint32_t(1)); }); });
}
}
} }
}
}
return l_18932;
}
// body3 59789
Value f2177(double q2_20880, Value all6_20881, Box* c2_19755, Value l_20864, double tk_20877, Box* WX_19813, Value name_20865, double blur3_20812, Box* sunX_19797, Box* w_19760) { Globals& G = *now_; if (missing(all6_20881)) all6_20881 = Value(true); 
(void)({ const Value t36655 = c2_19755->v; invoke(t36655, NM(179), SITE(23555), nullptr, uint32_t(0)); });
{ double i_20882 = 0.0;
for (; ({ double t36657 = i_20882; less(Value(t36657), lengthOf(l_20864, SITE(23556)), 0); }); (void)(i_20882 = (i_20882 + 5.0))) {
{
Value T6_20883 = element(l_20864, (i_20882 + 3.0)); double e_20884 = (truthy(q2_20880) ? (tk_20877 * Jmin(2.4, (0.7 + (num(T6_20883) * 0.016)))) : 0.0); Value X_20885 = element(l_20864, (i_20882 + 1.0));
if (truthy(WX_19813->v)) {
(void)(G.BEND_1990 = ({ const Value t36658 = WX_19813->v; ({ const Value t36659[] = {X_20885, element(l_20864, (i_20882 + 4.0)), name_20865}; invoke(t36658, NM(464), SITE(23557), t36659, uint32_t(3)); }); }));
}
if (((q2_20880 == 2.0) && less(T6_20883, Value(11.0), 1))) {
{
(void)({ const Value t36660 = c2_19755->v; invoke(t36660, NM(179), SITE(23558), nullptr, uint32_t(0)); });
(void)({ const Value t36661[] = {c2_19755->v, element(l_20864, i_20882), Value((num(X_20885) - ({ double t36662 = (tk_20877 * Jmin(2.4, (0.7 + (num(T6_20883) * 0.016)))); (t36662 * num(f2360(X_20885, sunX_19797, w_19760))); }))), ({ Value t36663 = element(l_20864, (i_20882 + 2.0)); add(t36663, Value(((tk_20877 * Jmin(2.4, (0.7 + (num(T6_20883) * 0.016)))) * 0.45))); }), T6_20883, Value((1.0 + (blur3_20812 / ((num(T6_20883) * 0.5) + 4.0))))}; call(G.poly_1991, undefined, t36661, uint32_t(6)); });
(void)({ const Value t36664 = c2_19755->v; invoke(t36664, NM(181), SITE(23559), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t36666 = (q2_20880 < 2.0); !t36666 ? Value(t36666) : ({ const Value t36665 = all6_20881; truthy(t36665) ? t36665 : Value(less(T6_20883, Value(11.0), 2)); }); }))) {
(void)({ const Value t36667[] = {c2_19755->v, element(l_20864, i_20882), (truthy(e_20884) ? Value((num(X_20885) - (e_20884 * num(f2360(X_20885, sunX_19797, w_19760))))) : X_20885), (truthy(e_20884) ? add(element(l_20864, (i_20882 + 2.0)), Value((e_20884 * 0.45))) : element(l_20864, (i_20882 + 2.0))), T6_20883, Value((1.0 + (blur3_20812 / ((num(T6_20883) * 0.5) + 4.0))))}; call(G.poly_1991, undefined, t36667, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// tone 60793
Value w2243(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21358 = c.fn->held_()[1]; Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19758 = c.fn->held_()[5]; Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_21369 = c[0]; 
return ({ const Value t38113[] = {({ const Value t38114[] = {f2378(z_21358, ({ const Value t38115 = L3_19812->v; ({ const Value t38116[] = {v2_21369}; invoke(t38115, NM(296), SITE(24405), t38116, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), get(L3_19812->v, NM(79), SITE(24406)), Value((0.35 * num(get(L3_19812->v, NM(223), SITE(24407)))))}; call(G.mixc2_1876, undefined, t38114, uint32_t(3)); })}; call(G.css2_1875, undefined, t38113, uint32_t(1)); });
}
// h5 60806
Value f2246(double e_21397, Box* j_21385, Value q2_21371) { Globals& G = *now_; 
return ({ const Value t38171[] = {Value((971.0 + e_21397)), j_21385->v, get(q2_21371, NM(140), SITE(24433))}; call(G.hash_259, undefined, t38171, uint32_t(3)); });
}
// function 61506
Value w2299(const Call& c) { (void)c;   const Value X_21712 = c.fn->held_()[0];  Value i_21717 = c[0]; 
return Value((((equal(get(i_21717, NM(57), SITE(24868)), TX(65)) || equal(get(i_21717, NM(57), SITE(24869)), TX(49))) && less(X_21712, get(i_21717, NM(78), SITE(24870)), 1)) && less(X_21712, get(i_21717, NM(76), SITE(24871)), 0)));
}
// PY 58044
double f2358(Value H6_22185, Value z_22186, Box* yh_19788, Box* H0_19785, Box* f3_19776, Box* dz_19768) { 
return (num(yh_19788->v) - ({ double t40213 = ((num(H6_22185) - num(H0_19785->v)) * num(f3_19776->v)); (t40213 / num(add(z_22186, dz_19768->v))); }));
}
Value w2358(const Call& c) { (void)c; Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2358(c[0], c[1], yh_19788, H0_19785, f3_19776, dz_19768)); }
// function 58049
Value w2363(const Call& c) { Globals& G = *now_; (void)c;     Value d_22195 = c[0]; 
return Value((num(d_22195) - ({ double t40221 = G.TAU34_1938; (t40221 * Jround((num(d_22195) / G.TAU34_1938))); })));
}
// near32 58055
Value f2371(Value key7_22206, Box* now4_19837, Box* RG_19769, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* doy_19801) { Globals& G = *now_; 
return ({ const Value t40239[] = {f2370(element(element(RG_19769->v, ra_19807->v), key7_22206), doy_19801), f2370(element(element(RG_19769->v, rb_19808->v), key7_22206), doy_19801), rt_19809->v}; call(G.mixc2_1876, undefined, t40239, uint32_t(3)); });
}
// at15 62426
Value f2478(double i_22754, Value H6_22718, double i0_22715, double R4_22714) { 
return element(H6_22718, ((i_22754 - i0_22715) + R4_22714));
}
// tint4 65704
Value f2544(Value q2_23065, Value mixc17_23042, Value L3_23040, Value glowK_23049, Value K_23033, Value z_23045) { 
return f2543(({ const Value t41711[] = {({ const Value t41712[] = {({ const Value t41713 = L3_23040; ({ const Value t41714[] = {q2_23065}; invoke(t41713, NM(296), SITE(26708), t41714, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_23049)))}; call(mixc17_23042, undefined, t41712, uint32_t(3)); }), get(L3_23040, NM(79), SITE(26709)), Value((0.24 * (1.0 - num(get(L3_23040, NM(292), SITE(26710))))))}; call(mixc17_23042, undefined, t41711, uint32_t(3)); }), mixc17_23042, L3_23040, K_23033, z_23045);
}
// ok2 65920
bool f2561(double X_23220, Value K_23183) { 
return less(({ const Value t41960 = get(K_23183, NM(149), SITE(26875)); ({ const Value t41961[] = {Value(X_23220), Value(function(w2562, "", 1, {}, 2))}; invoke(t41960, NM(328), SITE(26876), t41961, uint32_t(2)); }); }), Value(0.5), 1);
}
// googie 66033
Value f2579(Value K_23309, Value P15_23310, double a2_23311, Value o_23312) { Globals& G = *now_; 
const Value t42096 = K_23309; needObject(t42096); Value c2_23313 = get(t42096, NM(159), SITE(26955)); Value L3_23314 = get(t42096, NM(191), SITE(26956)); Value mat5_23315 = ({ const Value t42097[] = {K_23309}; call(G.near5_2142, undefined, t42097, uint32_t(1)); }); Value n3_23316 = ({ Value t42098 = G.COLS2_2174; element(t42098, Jmod(num(get(o_23312, NM(136), SITE(26957))), 6.0)); }); Value n22_23317 = ({ Value t42099 = G.COLS2_2174; element(t42099, Jmod(num(add(get(o_23312, NM(136), SITE(26958)), Value(3.0))), 6.0)); }); Value on13_23318 = ({ const Value t42100[] = {K_23309, get(o_23312, NM(136), SITE(26959))}; call(G.flick_2148, undefined, t42100, uint32_t(2)); }); Value H6_23319 = ({ const Value t42101 = get(o_23312, NM(202), SITE(26960)); truthy(t42101) ? t42101 : Value(13.0); }); Value panel_23320 = ({ const Value t42102[] = {({ Value t42103 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t42103, double(i32(num(get(o_23312, NM(136), SITE(26961)))) & i32(3.0))); })}; call(mat5_23315, undefined, t42102, uint32_t(1)); }); Value cream_23321 = ({ const Value t42104[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_23315, undefined, t42104, uint32_t(1)); });
(void)({ const Value t42105 = P15_23310; ({ const Value t42106[] = {Value((a2_23311 - 1.3)), Value(0.0), Value(0.34), Value((num(H6_23319) - 1.0)), ({ const Value t42107[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_23315, undefined, t42107, uint32_t(1)); })}; invoke(t42105, NM(112), SITE(26962), t42106, uint32_t(5)); }); });
(void)({ const Value t42108 = P15_23310; ({ const Value t42109[] = {Value((a2_23311 + 1.0)), Value(0.0), Value(0.34), add(H6_23319, Value(0.6)), ({ const Value t42110[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_23315, undefined, t42110, uint32_t(1)); })}; invoke(t42108, NM(112), SITE(26963), t42109, uint32_t(5)); }); });
(void)({ const Value t42111[] = {K_23309, ({ const Value t42112 = P15_23310; ({ const Value t42113[] = {Value(a2_23311)}; invoke(t42112, NM(113), SITE(26964), t42113, uint32_t(1)); }); }), ({ const Value t42114 = P15_23310; ({ const Value t42115[] = {Value((num(H6_23319) - 2.6))}; invoke(t42114, NM(270), SITE(26965), t42115, uint32_t(1)); }); }), Value((11.0 * num(get(P15_23310, NM(264), SITE(26966))))), element(G.NEON2_2141, n3_23316), Value(((0.34 * num(get(L3_23314, NM(223), SITE(26967)))) * num(on13_23318)))}; call(G.glow2_2145, undefined, t42111, uint32_t(6)); });
(void)({ const Value t42116 = P15_23310; ({ const Value t42117[] = {listed({listed({Value((a2_23311 - 5.2)), Value((num(H6_23319) - 1.5))}), listed({Value((a2_23311 - 4.4)), Value((num(H6_23319) - 0.1))}), listed({Value((a2_23311 + 4.6)), add(H6_23319, Value(1.1))}), listed({Value((a2_23311 + 5.6)), Value((num(H6_23319) - 0.2))}), listed({Value((a2_23311 + 4.9)), Value((num(H6_23319) - 1.5))}), listed({Value((a2_23311 - 1.0)), Value((num(H6_23319) - 2.9))})}), panel_23320}; invoke(t42116, NM(274), SITE(26968), t42117, uint32_t(2)); }); });
(void)({ const Value t42118[] = {K_23309, P15_23310, get(o_23312, NM(65), SITE(26969)), Value((a2_23311 + 0.1)), Value((num(H6_23319) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_23312, NM(65), SITE(26970)), SITE(26971))))))), get(G.NEON2_2141, NM(357), SITE(26972)), on13_23318}; call(G.neonText_2147, undefined, t42118, uint32_t(8)); });
(void)({ const Value t42119 = P15_23310; ({ const Value t42120[] = {Value((a2_23311 - 3.6)), Value((num(H6_23319) - 5.4)), Value(7.2), Value(2.3), cream_23321}; invoke(t42119, NM(112), SITE(26973), t42120, uint32_t(5)); }); });
(void)({ const Value t42121[] = {K_23309, P15_23310, ({ const Value t42122 = get(o_23312, NM(1549), SITE(26974)); truthy(t42122) ? t42122 : TX(1974); }), Value(a2_23311), Value((num(H6_23319) - 4.95)), Value(1.7), element(G.NEON2_2141, n3_23316), on13_23318}; call(G.neonText_2147, undefined, t42121, uint32_t(8)); });
(void)({ const Value t42123 = P15_23310; ({ const Value t42124[] = {Value((a2_23311 - 2.6)), Value((num(H6_23319) - 7.0)), Value(5.2), Value(1.2), ({ const Value t42125[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_23315, undefined, t42125, uint32_t(1)); })}; invoke(t42123, NM(112), SITE(26975), t42124, uint32_t(5)); }); });
(void)({ const Value t42126[] = {K_23309, P15_23310, ({ const Value t42128 = get(o_23312, NM(1550), SITE(26976)); truthy(t42128) ? t42128 : ({ Value t42127 = listed({TX(1975), TX(1976), TX(1977), TX(1978)}); element(t42127, Jmod(num(get(o_23312, NM(136), SITE(26977))), 4.0)); }); }), Value(a2_23311), Value((num(H6_23319) - 6.7)), Value(0.8), element(G.NEON2_2141, n22_23317)}; call(G.neonText_2147, undefined, t42126, uint32_t(7)); });
Value A3_23322 = listed({listed({Value((a2_23311 + 5.6)), Value((num(H6_23319) - 1.2))}), listed({Value((a2_23311 + 6.6)), Value((num(H6_23319) - 3.6))}), listed({Value((a2_23311 + 5.2)), Value((num(H6_23319) - 6.6))}), listed({Value((a2_23311 + 1.4)), Value((num(H6_23319) - 8.6))}), listed({Value((a2_23311 - 3.0)), Value((num(H6_23319) - 9.4))})});
(void)({ const Value t42129[] = {K_23309, P15_23310, listed({A3_23322}), get(G.NEON2_2141, NM(937), SITE(26978)), Value(1.5)}; call(G.tube3_2146, undefined, t42129, uint32_t(5)); });
(void)({ const Value t42130[] = {K_23309, P15_23310, listed({listed({listed({Value((a2_23311 - 1.6)), Value((num(H6_23319) - 8.4))}), listed({Value((a2_23311 - 3.2)), Value((num(H6_23319) - 9.4))}), listed({Value((a2_23311 - 1.8)), Value((num(H6_23319) - 10.4))})})}), get(G.NEON2_2141, NM(937), SITE(26979)), Value(1.5)}; call(G.tube3_2146, undefined, t42130, uint32_t(5)); });
if ((less(get(L3_23314, NM(223), SITE(26980)), Value(0.01), 1) && less(get(P15_23310, NM(264), SITE(26981)), Value(3.0), 1))) {
{ double e_23325 = 0.0;
for (; (e_23325 < 12.0); (e_23325 = (e_23325 + 1.0))) {
{
double u_23326 = ((e_23325 / 11.0) * 3.999); double q2_23327 = double(i32(u_23326) | i32(0.0)); Value x_23328 = ({ const Value t42132[] = {element(element(A3_23322, q2_23327), 0.0), element(element(A3_23322, (q2_23327 + 1.0)), 0.0), Value((u_23326 - q2_23327))}; call(G.mix3_256, undefined, t42132, uint32_t(3)); }); Value y_23329 = ({ const Value t42133[] = {element(element(A3_23322, q2_23327), 1.0), element(element(A3_23322, (q2_23327 + 1.0)), 1.0), Value((u_23326 - q2_23327))}; call(G.mix3_256, undefined, t42133, uint32_t(3)); });
if ((Jmod(({ double t42134 = e_23325; (t42134 + std::floor((num(get(K_23309, NM(153), SITE(26982))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t42137 = ({ const Value t42135 = K_23309; ({ const Value t42136[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L3_23314, NM(223), SITE(26983))}; invoke(t42135, NM(262), SITE(26984), t42136, uint32_t(2)); }); }); set(c2_23313, NM(27), t42137, SITE(26985)); t42137; });
(void)({ const Value t42138 = c2_23313; ({ const Value t42139[] = {Value((num(({ const Value t42140 = P15_23310; ({ const Value t42141[] = {x_23328}; invoke(t42140, NM(113), SITE(26986), t42141, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t42142 = P15_23310; ({ const Value t42143[] = {y_23329}; invoke(t42142, NM(270), SITE(26987), t42143, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t42138, NM(46), SITE(26988), t42139, uint32_t(4)); }); });
}
}
}
} }
}
Value S37_23323 = Value(array()); double S210_23324 = 1.5;
{ double e_23330 = 0.0;
for (; (e_23330 < 8.0); (e_23330 = (e_23330 + 1.0))) {
{
double t_23331 = (({ double t42145 = (e_23330 / 8.0); (t42145 * G.TAU35_2136); }) + 0.2); double r_23332 = (truthy(double(i32(e_23330) & i32(1.0))) ? 0.8 : S210_23324);
(void)({ const Value t42146 = S37_23323; ({ const Value t42147[] = {listed({listed({Value((a2_23311 + 1.2)), add(H6_23319, Value(2.4))}), listed({Value(((a2_23311 + 1.2) + (std::cos(t_23331) * r_23332))), add(add(H6_23319, Value(2.4)), Value((std::sin(t_23331) * r_23332)))})})}; invoke(t42146, NM(2), SITE(26989), t42147, uint32_t(1)); }); });
}
} }
(void)({ const Value t42148[] = {K_23309, P15_23310, S37_23323, get(G.NEON2_2141, NM(937), SITE(26990)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t42149 = (num(get(K_23309, NM(153), SITE(26991))) * 2.2); add(Value(t42149), get(o_23312, NM(136), SITE(26992))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube3_2146, undefined, t42148, uint32_t(6)); });
return undefined;
}
// block2 67002
Value f2580(Value sd_23333, double b_23334) { Globals& G = *now_; 
Value key7_23335 = add(add(sd_23333, TX(231)), Value(b_23334));
if (truthy(({ const Value t42150 = G.blocks2_2193; ({ const Value t42151[] = {key7_23335}; invoke(t42150, NM(58), SITE(26993), t42151, uint32_t(1)); }); }))) {
return ({ const Value t42152 = G.blocks2_2193; ({ const Value t42153[] = {key7_23335}; invoke(t42152, NM(196), SITE(26994), t42153, uint32_t(1)); }); });
}
if (less(get(G.blocks2_2193, NM(197), SITE(26995)), Value(60.0), 1)) {
(void)({ const Value t42154 = G.blocks2_2193; invoke(t42154, NM(198), SITE(26996), nullptr, uint32_t(0)); });
}
Value l_23337 = Value(array()); double e_23338 = double(i32((num(f2581(17.0, sd_23333, b_23334)) * 3.0)) | i32(0.0));
(void)({ const double t42155 = (less(f2581(16.0, sd_23333, b_23334), Value(0.5), 0) ? 0.0 : 1.0); put(l_23337, Value(0.0), Value(t42155)); t42155; });
(void)({ const double t42156 = (1.0 - num(element(l_23337, 0.0))); put(l_23337, Value(1.0), Value(t42156)); t42156; });
(void)({ const double t42157 = (2.0 + e_23338); put(l_23337, Value(14.0), Value(t42157)); t42157; });
(void)({ const double t42158 = (2.0 + Jmod(((e_23338 + 1.0) + double(i32((num(f2581(18.0, sd_23333, b_23334)) * 2.0)) | i32(0.0))), 3.0)); put(l_23337, Value(15.0), Value(t42158)); t42158; });
{ Box* i_23340 = box(Value(2.0));
for (bool t42159 = false;; t42159 = true) { if (t42159) { i_23340 = box(i_23340->v); (i_23340->v = Value((num(i_23340->v) + 1.0)));
 } if (!less(i_23340->v, Value(14.0), 0)) break;
{
Value k_23341 = Value(0.0);
{ double n3_23342 = 0.0;
for (; (n3_23342 < 12.0); (n3_23342 = (n3_23342 + 1.0))) {
{
(void)(k_23341 = ({ Value t42162 = G.SHARE_2192; element(t42162, double(i32((num(f2581(({ double t42161 = (num(i_23340->v) * 1.0); (t42161 + (n3_23342 * 3.1)); }), sd_23333, b_23334)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t42163 = k_23341; !equal(t42163, element(l_23337, (num(i_23340->v) - 1.0))); }) && ({ Value t42164 = k_23341; !equal(t42164, element(l_23337, (num(i_23340->v) - 2.0))); })) && ({ Value t42165 = k_23341; !equal(t42165, element(l_23337, add(i_23340->v, Value(1.0)))); })) && ({ Value t42166 = k_23341; !equal(t42166, element(l_23337, add(i_23340->v, Value(2.0)))); }))) {
break;
}
(void)(k_23341 = ({ const Value t42169 = ({ const Value t42167 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t42168[] = {Value(function(w2582, "", 1, {l_23337, Value(reinterpret_cast<uint64_t>(i_23340), 0)}, 2))}; invoke(t42167, NM(380), SITE(26997), t42168, uint32_t(1)); }); }); !t42169.none() ? t42169 : Value(6.0); }));
}
} }
(void)({ Value t42171 = i_23340->v; ({ const Value t42170 = k_23341; put(l_23337, t42171, t42170); t42170; }); });
}
} }
(void)({ const Value t42172 = G.blocks2_2193; ({ const Value t42173[] = {key7_23335, l_23337}; invoke(t42172, NM(199), SITE(26998), t42173, uint32_t(2)); }); });
return l_23337;
}
// r 67757
Value f2636(double n3_23775, double s2_23765) { Globals& G = *now_; 
return ({ const Value t43090[] = {Value(s2_23765), Value(n3_23775)}; call(G.hash_259, undefined, t43090, uint32_t(2)); });
}
// function 67868
Value w2651(const Call& c) { (void)c;   const double X_23851 = num(c.fn->held_()[0]); const Value W9_23852 = c.fn->held_()[1];  Value t_23858 = c[0]; 
return Value(((X_23851 > (num(get(t_23858, NM(78), SITE(27590))) - 160.0)) && ({ Value t43172 = add(Value(X_23851), W9_23852); less(t43172, add(get(t_23858, NM(76), SITE(27591)), Value(200.0)), 0); })));
}
// corner 72510
Value f2700(Value K_24179, Value P15_24180, double a2_24181, double w_24182, double h4_24183, Value C6_24184, Value D10_24185, Value name_24186, Value s2_24187) { Globals& G = *now_; 
Value L3_24188 = get(K_24179, NM(191), SITE(28036));
(void)({ const Value t43950 = P15_24180; ({ const Value t43951[] = {Value(a2_24181), Value(0.0), Value(w_24182), Value(h4_24183), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t43950, NM(112), SITE(28037), t43951, uint32_t(5)); }); });
(void)({ const Value t43952 = P15_24180; ({ const Value t43953[] = {listed({listed({Value(a2_24181), Value(0.2)}), listed({Value(a2_24181), Value(3.8)}), listed({Value((a2_24181 + w_24182)), Value(3.8)}), listed({Value((a2_24181 + w_24182)), Value(0.2)})}), ({ const Value t43954 = K_24179; ({ const Value t43955[] = {({ const Value t43956 = K_24179; ({ const Value t43957[] = {({ const Value t43958 = L3_24188; ({ const Value t43959[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t43958, NM(296), SITE(28038), t43959, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t43960 = L3_24188; ({ const Value t43961[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43960, NM(131), SITE(28039), t43961, uint32_t(4)); }); }))))}; invoke(t43956, NM(263), SITE(28040), t43957, uint32_t(3)); }); })}; invoke(t43954, NM(262), SITE(28041), t43955, uint32_t(1)); }); }), Value(false)}; invoke(t43952, NM(274), SITE(28042), t43953, uint32_t(3)); }); });
if (less(get(P15_24180, NM(264), SITE(28043)), Value(4.0), 1)) {
(void)({ const Value t43962[] = {K_24179, P15_24180, Value(function(w2701, "", 2, {s2_24187, Value(w_24182), Value(a2_24181)}, 2))}; call(G.alive_1929, undefined, t43962, uint32_t(3)); });
}
{ double e_24198 = 0.0;
for (; (e_24198 < 4.0); (e_24198 = (e_24198 + 1.0))) {
{
double y_24199 = (4.4 + ((e_24198 * (h4_24183 - 5.4)) / 4.0));
(void)({ const Value t43964 = P15_24180; ({ const Value t43965[] = {Value((a2_24181 - 0.3)), Value(y_24199), Value((w_24182 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t43964, NM(112), SITE(28044), t43965, uint32_t(6)); }); });
(void)({ const Value t43966[] = {K_24179, P15_24180, Value(a2_24181), Value((y_24199 + 0.25)), Value((a2_24181 + w_24182)), Value((y_24199 + 0.25)), Value(Jround((w_24182 * 1.2))), (truthy(double(i32(e_24198) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P15_24180, NM(264), SITE(28045)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_24198 * 0.3)))}; call(G.bulbs_2344, undefined, t43966, uint32_t(10)); });
}
} }
Value l_24189 = ({ const Value t43967[] = {Value(18.0), Value(function(w2702, "", 1, {Value(a2_24181), Value(w_24182), Value(h4_24183)}, 2))}; call(G.ring_2347, undefined, t43967, uint32_t(2)); });
(void)({ const Value t43968[] = {K_24179, P15_24180, listed({l_24189}), D10_24185, Value(1.8)}; call(G.tube3_2146, undefined, t43968, uint32_t(5)); });
{
double g_24201 = Jmin(2.6, ((w_24182 / num(lengthOf(name_24186, SITE(28046)))) * 1.5)); double b_24202 = (((num(lengthOf(name_24186, SITE(28047))) * g_24201) * 0.44) + 1.6);
(void)({ const Value t43969 = P15_24180; ({ const Value t43970[] = {Value(((a2_24181 + (w_24182 / 2.0)) - (b_24202 / 2.0))), Value(((h4_24183 * 0.62) - (g_24201 * 0.3))), Value(b_24202), Value((g_24201 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t43969, NM(112), SITE(28048), t43970, uint32_t(5)); }); });
(void)({ const Value t43971[] = {K_24179, P15_24180, name_24186, Value((a2_24181 + (w_24182 / 2.0))), Value((h4_24183 * 0.62)), Value(g_24201), C6_24184, ({ const Value t43972[] = {K_24179, s2_24187}; call(G.flick_2148, undefined, t43972, uint32_t(2)); })}; call(G.word2_2345, undefined, t43971, uint32_t(8)); });
}
(void)({ const Value t43973[] = {K_24179, P15_24180, Value(function(w2703, "", 2, {Value(a2_24181), Value(h4_24183), Value(w_24182), C6_24184}, 2))}; call(G.alive_1929, undefined, t43973, uint32_t(3)); });
return undefined;
}
// function 72535
Value w2703(const Call& c) { Globals& G = *now_; (void)c;   const double a2_24181 = num(c.fn->held_()[0]); const double h4_24183 = num(c.fn->held_()[1]); const double w_24182 = num(c.fn->held_()[2]); const Value C6_24184 = c.fn->held_()[3];  Value K2_24203 = c[0]; Value P16_24204 = c[1]; 
(void)({ const Value t43994[] = {K2_24203, P16_24204, listed({listed({Value(a2_24181), Value(0.0)}), listed({Value(a2_24181), Value(h4_24183)}), listed({Value((a2_24181 + w_24182)), Value(h4_24183)}), listed({Value((a2_24181 + w_24182)), Value(0.0)})}), C6_24184, Value(0.34)}; call(G.wash3_2343, undefined, t43994, uint32_t(5)); });
(void)({ const Value t43995 = P16_24204; ({ const Value t43996[] = {Value((a2_24181 + (w_24182 / 2.0))), Value(2.0), Value((w_24182 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t43995, NM(288), SITE(28063), t43996, uint32_t(5)); }); });
return undefined;
}
// function 75385
Value w2804(const Call& c) { (void)c;   const Value c2_24861 = c.fn->held_()[0]; const Value PX_24865 = c.fn->held_()[1]; const Value PY_24866 = c.fn->held_()[2]; const Value world_24867 = c.fn->held_()[3];  const Value t45626 = listOf(c[0]); Value X_24908 = element(t45626, 0.0); Value z_24909 = element(t45626, 1.0); Value i_24910 = c[1]; 
return ({ const Value t45627 = c2_24861; const Value t45628 = element(t45627, (truthy(i_24910) ? TX(116) : TX(117))); ({ const Value t45629[] = {({ const Value t45630[] = {X_24908, z_24909}; call(PX_24865, undefined, t45630, uint32_t(2)); }), f2802(X_24908, z_24909, PY_24866, world_24867)}; call(t45628, t45627, t45629, uint32_t(2)); }); });
}
// function 75600
Value w2808(const Call& c) { (void)c;   const Value area5_24933 = c.fn->held_()[0]; const Value P15_24929 = c.fn->held_()[1]; const double m3_24926 = num(c.fn->held_()[2]);  Value l_24938 = c[0]; Value f3_24939 = c[1]; Value t45667 = c[2]; if (t45667.undef()) t45667 = Value(true); Value s2_24940 = t45667; 
Value a2_24941 = Value(1000000000.0); Value b_24942 = Value((-1000000000.0)); Value c2_24943 = Value(1000000000.0); Value d_24944 = Value((-1000000000.0));
if (truthy(s2_24940)) {
for (Walk t45668(l_24938); t45668.next();) { Value p_24945 = t45668.now();
{
if (({ Value t45669 = element(p_24945, 0.0); less(t45669, a2_24941, 0); })) {
(void)(a2_24941 = element(p_24945, 0.0));
}
if (({ Value t45670 = element(p_24945, 0.0); less(t45670, b_24942, 1); })) {
(void)(b_24942 = element(p_24945, 0.0));
}
if (({ Value t45671 = element(p_24945, 1.0); less(t45671, c2_24943, 0); })) {
(void)(c2_24943 = element(p_24945, 1.0));
}
if (({ Value t45672 = element(p_24945, 1.0); less(t45672, d_24944, 1); })) {
(void)(d_24944 = element(p_24945, 1.0));
}
}
}
}
(void)({ const Value t45673 = area5_24933; ({ const Value t45674[] = {P15_24929, l_24938, f3_24939, ({ const Value t45678 = s2_24940; !truthy(t45678) ? t45678 : Value(((({ double t45677 = ({ Value t45675 = b_24942; (num(t45675) - num(a2_24941)); }); Jmax(t45677, ({ Value t45676 = d_24944; (num(t45676) - num(c2_24943)); })); }) * m3_24926) > 8.0)); })}; invoke(t45673, NM(236), SITE(29108), t45674, uint32_t(4)); }); });
return undefined;
}
// function 79242
Value w2947(const Call& c) { (void)c;      
return null;
}
// function 90807
Value w3152(const Call& c) { (void)c;     Value a2_28016 = c[0]; Value b_28017 = c[1]; 
return Value(({ Value t52515 = get(b_28017, NM(78), SITE(32979)); (num(t52515) - num(get(a2_28016, NM(78), SITE(32980)))); }));
}
// G17 94919
Value f3415(Value X2_29823, Value K_29810) { 
return ({ const Value t56437 = get(K_29810, NM(149), SITE(35450)); ({ const Value t56438[] = {X2_29823}; invoke(t56437, NM(42), SITE(35451), t56438, uint32_t(1)); }); });
}
// suit 96235
Value f3466(Value K_30169, Value x_30170, Value y_30171, double m3_30172, Value o_30173) { Globals& G = *now_; if (missing(o_30173)) o_30173 = Value(object()); 
double id_30174 = std::fabs(std::floor(num(({ const Value t57321 = get(o_30173, NM(50), SITE(35941)); truthy(t57321) ? t57321 : Value(0.0); })))); bool she_30175 = less(({ const Value t57322[] = {Value(id_30174), Value(8131.0)}; call(G.hash_259, undefined, t57322, uint32_t(2)); }), Value(0.5), 0); const Value t57325 = listOf(({ Value t57324 = G.PERSON_3162; element(t57324, std::floor((6.0 * num(({ const Value t57323[] = {Value(id_30174), Value(8132.0)}; call(G.hash_259, undefined, t57323, uint32_t(2)); }))))); })); Value hair_30176 = element(t57325, 0.0); Value skin3_30177 = element(t57325, 1.0); Value base10_30178 = made(SHAPE(541), {hair_30176, skin3_30177, Value(she_30175), ({ const Value t57326 = get(o_30173, NM(163), SITE(35942)); truthy(t57326) ? t57326 : Value((she_30175 ? 0.95 : 1.02)); }), Value(((she_30175 && less(({ const Value t57327[] = {Value(id_30174), Value(8133.0)}; call(G.hash_259, undefined, t57327, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_30175 && less(({ const Value t57328[] = {Value(id_30174), Value(8133.0)}; call(G.hash_259, undefined, t57328, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_30175 && less(({ const Value t57329[] = {Value(id_30174), Value(8134.0)}; call(G.hash_259, undefined, t57329, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t57330 = K_30169; needObject(t57330); Value c2_30179 = get(t57330, NM(159), SITE(35943)); Value t_30180 = add(get(K_30169, NM(153), SITE(35944)), Value(Jmod(id_30174, 50.0)));
(void)({ const Value t57331 = c2_30179; invoke(t57331, NM(35), SITE(35945), nullptr, uint32_t(0)); });
if (truthy(get(o_30173, NM(683), SITE(35946)))) {
{
(void)({ const Value t57332 = c2_30179; ({ const Value t57333[] = {x_30170, y_30171}; invoke(t57332, NM(200), SITE(35947), t57333, uint32_t(2)); }); });
(void)({ const Value t57334 = c2_30179; ({ const Value t57335[] = {Value(({ double t57337 = (-num(get(o_30173, NM(683), SITE(35948)))); (t57337 * num(({ const Value t57336 = get(o_30173, NM(144), SITE(35949)); truthy(t57336) ? t57336 : Value(1.0); }))); }))}; invoke(t57334, NM(597), SITE(35950), t57335, uint32_t(1)); }); });
(void)(x_30170 = (y_30171 = Value(0.0)));
}
}
(void)({ Value t57350 = x_30170; double t57351 = ({ Value t57339 = y_30171; (num(t57339) - (num(({ const Value t57338 = get(o_30173, NM(679), SITE(35951)); truthy(t57338) ? t57338 : Value(0.0); })) * m3_30172)); }); f586(c2_30179, t57350, Value(t57351), Value(m3_30172), ({ Obj* t57340 = object(13); copyInto(t57340, base10_30178); copyInto(t57340, f823(Value(id_30174), base10_30178)); t57340->put(NM(144), ({ const Value t57341 = get(o_30173, NM(144), SITE(35952)); truthy(t57341) ? t57341 : Value(1.0); })); t57340->put(NM(143), ({ const Value t57344 = ({ const Value t57343 = ({ Value t57342 = G.POSE_3163; element(t57342, get(o_30173, NM(143), SITE(35953))); }); truthy(t57343) ? t57343 : get(o_30173, NM(143), SITE(35954)); }); truthy(t57344) ? t57344 : (truthy(Jmod(id_30174, 3.0)) ? TX(69) : TX(856)); })); t57340->put(NM(141), get(o_30173, NM(423), SITE(35955))); t57340->put(NM(583), get(o_30173, NM(583), SITE(35956))); t57340->put(NM(529), get(o_30173, NM(529), SITE(35957))); t57340->put(NM(239), (truthy(get(o_30173, NM(583), SITE(35960))) ? Value(0.0) : get(get(K_30169, NM(191), SITE(35958)), NM(223), SITE(35959)))); t57340->put(NM(688), (less(get(get(K_30169, NM(191), SITE(35961)), NM(223), SITE(35962)), Value(0.02), 1) ? Value(function(w3467, "", 1, {K_30169}, 2)) : null)); t57340->put(NM(317), ({ const Value t57346 = get(o_30173, NM(312), SITE(35963)); truthy(t57346) ? t57346 : ({ const Value t57345[] = {K_30169}; call(G.tone__3164, undefined, t57345, uint32_t(1)); }); })); t57340->put(NM(49), ({ const Value t57349 = get(o_30173, NM(49), SITE(35964)); truthy(t57349) ? t57349 : ({ const Value t57347 = K_30169; ({ const Value t57348[] = {get(K_30169, NM(49), SITE(35965)), Value(0.8)}; invoke(t57347, NM(262), SITE(35966), t57348, uint32_t(2)); }); }); })); t57340->put(NM(153), t_30180); t57340->put(NM(152), t_30180); Value{t57340}; })); });
(void)({ const Value t57352 = c2_30179; invoke(t57352, NM(40), SITE(35967), nullptr, uint32_t(0)); });
return undefined;
}
// vend 98825
Value f3597(Value K_31226, Value P15_31227, Value a2_31228, Value s2_31229, double w_31230) { Globals& G = *now_; if (missing(w_31230)) w_31230 = 1.02; 
const Value t59552 = K_31226; needObject(t59552); Value L3_31231 = get(t59552, NM(191), SITE(37301)); Value f3_31232 = ({ const Value t59553[] = {K_31226}; call(G.near6_2489, undefined, t59553, uint32_t(1)); }); Value q2_31233 = ({ Value t59555 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t59555, ({ const Value t59554[] = {s2_31229, Value(5.0)}; call(G.mod2_3278, undefined, t59554, uint32_t(2)); })); }); Value n3_31234 = ({ const Value t59556[] = {K_31226}; call(G.eve3_3224, undefined, t59556, uint32_t(1)); });
if (less(n3_31234, Value(0.03), 1)) {
{
(void)({ const Value t59557[] = {K_31226, ({ const Value t59558 = P15_31227; ({ const Value t59559[] = {add(a2_31228, Value((w_31230 / 2.0)))}; invoke(t59558, NM(113), SITE(37302), t59559, uint32_t(1)); }); }), ({ const Value t59560 = P15_31227; ({ const Value t59561[] = {Value(1.1)}; invoke(t59560, NM(270), SITE(37303), t59561, uint32_t(1)); }); }), Value((2.2 * num(get(P15_31227, NM(264), SITE(37304))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_31234)))}; call(G.glow3_2493, undefined, t59557, uint32_t(6)); });
}
}
(void)({ const Value t59562 = P15_31227; ({ const Value t59563[] = {a2_31228, Value(0.06), Value(w_31230), Value(1.78), ({ const Value t59564[] = {q2_31233}; call(f3_31232, undefined, t59564, uint32_t(1)); })}; invoke(t59562, NM(112), SITE(37305), t59563, uint32_t(5)); }); });
(void)({ const Value t59565 = P15_31227; ({ const Value t59566[] = {add(a2_31228, Value(0.07)), Value(0.84), Value((w_31230 - 0.14)), Value(0.9), ({ const Value t59567 = K_31226; ({ const Value t59568[] = {({ const Value t59569 = K_31226; ({ const Value t59570[] = {({ const Value t59571 = L3_31231; ({ const Value t59572[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t59571, NM(296), SITE(37306), t59572, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_31234}; invoke(t59569, NM(263), SITE(37307), t59570, uint32_t(3)); }); })}; invoke(t59567, NM(262), SITE(37308), t59568, uint32_t(1)); }); })}; invoke(t59565, NM(112), SITE(37309), t59566, uint32_t(5)); }); });
if (less(get(P15_31227, NM(264), SITE(37310)), Value(5.0), 1)) {
{
{ double j_31235 = 0.0;
for (; (j_31235 < 3.0); (j_31235 = (j_31235 + 1.0))) {
{ double e_31236 = 0.0;
for (; (e_31236 < 7.0); (e_31236 = (e_31236 + 1.0))) {
(void)({ const Value t59575 = P15_31227; ({ const Value t59576[] = {({ Value t59577 = add(a2_31228, Value(0.1)); add(t59577, Value(((e_31236 * (w_31230 - 0.2)) / 7.0))); }), Value((0.9 + (j_31235 * 0.28))), Value((((w_31230 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t59578[] = {({ Value t59580 = G.BAND_3211; element(t59580, Jmod(double(i32(num(add(Value(({ double t59579 = (e_31236 * 3.0); (t59579 + (j_31235 * 5.0)); })), s2_31229))) & i32(255.0)), 9.0)); })}; call(f3_31232, undefined, t59578, uint32_t(1)); }), Value(false)}; invoke(t59575, NM(112), SITE(37311), t59576, uint32_t(6)); }); });
} }
} }
(void)({ const Value t59581 = P15_31227; ({ const Value t59582[] = {listed({listed({listed({add(a2_31228, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_31228, Value(w_31230))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_31228, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_31228, Value(w_31230))) - 0.07)), Value(1.44)})})}), ({ const Value t59583 = K_31226; ({ const Value t59584[] = {G.BLACK20_3207, Value(0.3)}; invoke(t59583, NM(262), SITE(37312), t59584, uint32_t(2)); }); }), Value(0.6)}; invoke(t59581, NM(275), SITE(37313), t59582, uint32_t(3)); }); });
(void)({ const Value t59585 = P15_31227; ({ const Value t59586[] = {add(a2_31228, Value(0.14)), Value(0.2), Value((w_31230 * 0.56)), Value(0.24), ({ const Value t59587[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_31232, undefined, t59587, uint32_t(1)); }), Value(false)}; invoke(t59585, NM(112), SITE(37314), t59586, uint32_t(6)); }); });
(void)({ const Value t59588 = P15_31227; ({ const Value t59589[] = {add(a2_31228, Value((w_31230 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t59590[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_31232, undefined, t59590, uint32_t(1)); }), Value(false)}; invoke(t59588, NM(112), SITE(37315), t59589, uint32_t(6)); }); });
}
}
return undefined;
}
// r 98842
Value f3599(double n3_31263, Value s2_31241) { Globals& G = *now_; 
return ({ const Value t59692[] = {s2_31241, Value(n3_31263), Value(31.0)}; call(G.hash_259, undefined, t59692, uint32_t(3)); });
}
// function 98937
Value w3617(const Call& c) { (void)c;   const Value a2_31326 = c.fn->held_()[0]; const Value w_31327 = c.fn->held_()[1]; const double g_31336 = num(c.fn->held_()[2]);  Value __31344 = c[0]; Value e_31345 = c[1]; 
return listed({listed({({ Value t59845 = add(a2_31326, Value(1.0)); add(t59845, Value(({ double t59844 = (num(e_31345) * (num(w_31327) - 2.0)); (t59844 / Jround((num(w_31327) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t59847 = add(a2_31326, Value(1.0)); add(t59847, Value(({ double t59846 = (num(e_31345) * (num(w_31327) - 2.0)); (t59846 / Jround((num(w_31327) / 3.0))); }))); }), Value((g_31336 - 1.0))})});
}
// parking 99125
Value f3635(Value K_31437, Value P15_31438, double a2_31439, double w_31440, double s2_31441, Value X_31442) { Globals& G = *now_; 
Value f3_31443 = ({ const Value t60125[] = {K_31437}; call(G.near6_2489, undefined, t60125, uint32_t(1)); });
(void)({ const Value t60126 = P15_31438; ({ const Value t60127[] = {Value(a2_31439), Value(0.0), Value(w_31440), Value(0.06), ({ const Value t60128[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_31443, undefined, t60128, uint32_t(1)); }), Value(false)}; invoke(t60126, NM(112), SITE(37518), t60127, uint32_t(6)); }); });
(void)({ const Value t60129 = P15_31438; ({ const Value t60130[] = {listed({listed({listed({Value(a2_31439), Value(0.0)}), listed({Value(a2_31439), Value(1.6)}), listed({Value((a2_31439 + w_31440)), Value(1.6)}), listed({Value((a2_31439 + w_31440)), Value(0.0)})}), listed({listed({Value(a2_31439), Value(0.8)}), listed({Value((a2_31439 + w_31440)), Value(0.8)})})}), ({ const Value t60131[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_31443, undefined, t60131, uint32_t(1)); }), Value(1.0)}; invoke(t60129, NM(275), SITE(37519), t60130, uint32_t(3)); }); });
double n3_31444 = Jmax(1.0, double(i32((w_31440 / 4.6)) | i32(0.0)));
{ double e_31445 = 0.0;
for (; (e_31445 < n3_31444); (e_31445 = (e_31445 + 1.0))) {
if (less(({ const Value t60133[] = {Value(s2_31441), Value(e_31445), Value(5.0)}; call(G.hash_259, undefined, t60133, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t60134 = K_31437; ({ const Value t60135[] = {made(SHAPE(503), {({ Value t60137 = listed({TX(2335), TX(2336), TX(2338), TX(2047), TX(2339)}); element(t60137, double(i32((num(({ const Value t60136[] = {Value(s2_31441), Value(e_31445)}; call(G.hash_259, undefined, t60136, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_31441 + e_31445)), ({ Value t60138 = add(X_31442, Value(a2_31439)); add(t60138, Value((((e_31445 + 0.5) * w_31440) / n3_31444))); }), Value((less(({ const Value t60139[] = {Value(s2_31441), Value(e_31445), Value(2.0)}; call(G.hash_259, undefined, t60139, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t60141 = get(get(get(get(K_31437, NM(149), SITE(37520)), NM(79), SITE(37521)), NM(627), SITE(37522)), NM(296), SITE(37523)); element(t60141, double(i32((num(({ const Value t60140[] = {Value(s2_31441), Value(e_31445), Value(3.0)}; call(G.hash_259, undefined, t60140, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3277 - 0.3)), Value(function(w3636, "", 1, {K_31437}, 2))}; invoke(t60134, NM(1510), SITE(37524), t60135, uint32_t(3)); }); });
}
} }
(void)({ const Value t60142 = P15_31438; ({ const Value t60143[] = {listed({listed({listed({Value((a2_31439 + 0.6)), Value(0.0)}), listed({Value((a2_31439 + 0.6)), Value(5.4)})})}), ({ const Value t60144[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_31443, undefined, t60144, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P15_31438, NM(264), SITE(37525))))))}; invoke(t60142, NM(275), SITE(37526), t60143, uint32_t(3)); }); });
(void)({ const Value t60145[] = {K_31437, P15_31438, Value((a2_31439 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(1538), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(555), {Value(1.0)})}; call(G.plate4_3230, undefined, t60145, uint32_t(9)); });
(void)({ const Value t60146[] = {K_31437, P15_31438, Value((a2_31439 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2340), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(556), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate4_3230, undefined, t60146, uint32_t(9)); });
(void)f3597(K_31437, P15_31438, Value(((a2_31439 + w_31440) - 1.6)), Value(s2_31441), MISSING);
return undefined;
}
// function 99827
Value w3710(const Call& c) { (void)c;     Value K2_31947 = c[0]; Value P15_31948 = c[1]; Value r_31949 = c[2]; Value i_31950 = c[3]; Value G17_31951 = c[4]; Value X_31952 = c[5]; 
double n3_31953 = std::fabs(num(i_31950));
if (less(({ const Value t61383[] = {Value(1.0)}; call(r_31949, undefined, t61383, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3711(K2_31947, P15_31948, (num(G17_31951) / 2.0), 10.0, Value(n3_31953));
}
} else {
if (less(({ const Value t61384[] = {Value(1.0)}; call(r_31949, undefined, t61384, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3702(K2_31947, P15_31948, 0.2, (num(G17_31951) * 0.48), (n3_31953 * 2.0), X_31952);
(void)({ double t61385 = (num(G17_31951) * 0.52); f3702(K2_31947, P15_31948, t61385, (num(G17_31951) * 0.46), ((n3_31953 * 2.0) + 1.0), X_31952); });
}
} else {
(void)f3704(K2_31947, P15_31948, 0.3, (num(G17_31951) - 0.8), n3_31953, X_31952);
}
}
return undefined;
}
// ferriswheel 100361
Value f3742(Value K_32264, Value i_32265, Value T5_32266) { Globals& G = *now_; 
Value P15_32267 = ({ const Value t62375[] = {K_32264, T5_32266}; call(G.at7_3331, undefined, t62375, uint32_t(2)); }); const Value t62376 = K_32264; needObject(t62376); Value c2_32268 = get(t62376, NM(159), SITE(38574)); Value L3_32269 = get(t62376, NM(191), SITE(38575)); double R4_32270 = 50.0; double cy_32271 = 62.0; Value q2_32272 = ({ const Value t62377 = T5_32266; ({ const Value t62378[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t62377, NM(269), SITE(38576), t62378, uint32_t(1)); }); }); double a0_32273 = (({ double t62379 = (num(get(K_32264, NM(153), SITE(38577))) * 0.0065); (t62379 * G.TAU54_3203); }) / 6.0); Value n3_32274 = ({ const Value t62380[] = {K_32264}; call(G.eve3_3224, undefined, t62380, uint32_t(1)); }); double W9_32275 = Jmax(1.0, (0.5 * num(get(P15_32267, NM(264), SITE(38578)))));
(void)({ const Value t62381[] = {K_32264, P15_32267, Value(78.0), T5_32266, get(i_32265, NM(136), SITE(38579))}; call(G.quay3_3344, undefined, t62381, uint32_t(5)); });
(void)({ const Value t62382 = P15_32267; ({ const Value t62383[] = {listed({listed({listed({Value(0.0), Value(cy_32271)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_32271)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_32271)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_32271)}), listed({Value(15.0), Value(0.0)})})}), q2_32272, Value(Jmax(1.4, (1.6 * num(get(P15_32267, NM(264), SITE(38580))))))}; invoke(t62382, NM(275), SITE(38581), t62383, uint32_t(3)); }); });
(void)({ const Value t62384 = c2_32268; invoke(t62384, NM(179), SITE(38582), nullptr, uint32_t(0)); });
(void)({ const Value t62385 = c2_32268; ({ const Value t62386[] = {({ const Value t62387 = P15_32267; ({ const Value t62388[] = {Value(0.0)}; invoke(t62387, NM(113), SITE(38583), t62388, uint32_t(1)); }); }), ({ const Value t62389 = P15_32267; ({ const Value t62390[] = {Value(cy_32271)}; invoke(t62389, NM(270), SITE(38584), t62390, uint32_t(1)); }); }), Value((R4_32270 * num(get(P15_32267, NM(264), SITE(38585))))), Value(0.0), Value(G.TAU54_3203)}; invoke(t62385, NM(195), SITE(38586), t62386, uint32_t(5)); }); });
(void)({ const Value t62391 = c2_32268; ({ const Value t62392[] = {({ const Value t62393 = P15_32267; ({ const Value t62394[] = {Value((R4_32270 * 0.93))}; invoke(t62393, NM(113), SITE(38587), t62394, uint32_t(1)); }); }), ({ const Value t62395 = P15_32267; ({ const Value t62396[] = {Value(cy_32271)}; invoke(t62395, NM(270), SITE(38588), t62396, uint32_t(1)); }); })}; invoke(t62391, NM(186), SITE(38589), t62392, uint32_t(2)); }); });
(void)({ const Value t62397 = c2_32268; ({ const Value t62398[] = {({ const Value t62399 = P15_32267; ({ const Value t62400[] = {Value(0.0)}; invoke(t62399, NM(113), SITE(38590), t62400, uint32_t(1)); }); }), ({ const Value t62401 = P15_32267; ({ const Value t62402[] = {Value(cy_32271)}; invoke(t62401, NM(270), SITE(38591), t62402, uint32_t(1)); }); }), Value(((R4_32270 * 0.93) * num(get(P15_32267, NM(264), SITE(38592))))), Value(0.0), Value(G.TAU54_3203)}; invoke(t62397, NM(195), SITE(38593), t62398, uint32_t(5)); }); });
{ double e_32276 = 0.0;
for (; (e_32276 < 24.0); (e_32276 = (e_32276 + 1.0))) {
{
double a2_32277 = (a0_32273 + (({ double t62404 = e_32276; (t62404 * G.TAU54_3203); }) / 24.0));
(void)({ const Value t62405 = c2_32268; ({ const Value t62406[] = {({ const Value t62407 = P15_32267; ({ const Value t62408[] = {Value(0.0)}; invoke(t62407, NM(113), SITE(38594), t62408, uint32_t(1)); }); }), ({ const Value t62409 = P15_32267; ({ const Value t62410[] = {Value(cy_32271)}; invoke(t62409, NM(270), SITE(38595), t62410, uint32_t(1)); }); })}; invoke(t62405, NM(186), SITE(38596), t62406, uint32_t(2)); }); });
(void)({ const Value t62411 = c2_32268; ({ const Value t62412[] = {({ const Value t62413 = P15_32267; ({ const Value t62414[] = {Value((std::cos(a2_32277) * R4_32270))}; invoke(t62413, NM(113), SITE(38597), t62414, uint32_t(1)); }); }), ({ const Value t62415 = P15_32267; ({ const Value t62416[] = {Value((cy_32271 + (std::sin(a2_32277) * R4_32270)))}; invoke(t62415, NM(270), SITE(38598), t62416, uint32_t(1)); }); })}; invoke(t62411, NM(185), SITE(38599), t62412, uint32_t(2)); }); });
}
} }
(void)({ const Value t62417 = q2_32272; set(c2_32268, NM(178), t62417, SITE(38600)); t62417; });
(void)({ const double t62418 = (W9_32275 * 0.9); set(c2_32268, NM(182), Value(t62418), SITE(38601)); t62418; });
(void)({ const Value t62419 = c2_32268; invoke(t62419, NM(183), SITE(38602), nullptr, uint32_t(0)); });
{ double e_32278 = 0.0;
for (; (e_32278 < 72.0); (e_32278 = (e_32278 + 1.0))) {
{
double a2_32279 = (a0_32273 + (({ double t62421 = e_32278; (t62421 * G.TAU54_3203); }) / 72.0));
(void)({ const Value t62422 = P15_32267; ({ const Value t62423[] = {Value((std::cos(a2_32279) * (R4_32270 + 2.0))), Value(((cy_32271 + (std::sin(a2_32279) * (R4_32270 + 2.0))) - 0.6)), Value(1.4), ({ const Value t62424 = T5_32266; ({ const Value t62425[] = {({ Value t62426 = G.BAND_3211; element(t62426, Jmod(e_32278, 6.0)); })}; invoke(t62424, NM(269), SITE(38603), t62425, uint32_t(1)); }); }), Value(false)}; invoke(t62422, NM(261), SITE(38604), t62423, uint32_t(5)); }); });
}
} }
if (less(n3_32274, Value(0.05), 1)) {
{
double k_32280 = std::floor((num(get(K_32264, NM(153), SITE(38605))) / 5.0)); Value cols2_32281 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t62427 = c2_32268; invoke(t62427, NM(35), SITE(38606), nullptr, uint32_t(0)); });
(void)({ const Value t62428 = TX(386); set(c2_32268, NM(237), t62428, SITE(38607)); t62428; });
{ double ring7_32282 = 1.0;
for (; (ring7_32282 <= 6.0); (ring7_32282 = (ring7_32282 + 1.0))) {
{
(void)({ const Value t62430 = c2_32268; invoke(t62430, NM(179), SITE(38608), nullptr, uint32_t(0)); });
{ double e_32283 = 0.0;
for (; (e_32283 < 48.0); (e_32283 = (e_32283 + 1.0))) {
{
double a2_32284 = (a0_32273 + (({ double t62432 = e_32283; (t62432 * G.TAU54_3203); }) / 48.0)); double rr2_32285 = ((R4_32270 * ring7_32282) / 6.0);
(void)({ const Value t62433 = c2_32268; ({ const Value t62434[] = {Value((num(({ const Value t62435 = P15_32267; ({ const Value t62436[] = {Value((std::cos(a2_32284) * rr2_32285))}; invoke(t62435, NM(113), SITE(38609), t62436, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t62437 = P15_32267; ({ const Value t62438[] = {Value((cy_32271 + (std::sin(a2_32284) * rr2_32285)))}; invoke(t62437, NM(270), SITE(38610), t62438, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t62433, NM(244), SITE(38611), t62434, uint32_t(4)); }); });
}
} }
(void)({ const Value t62445 = ({ const Value t62439 = K_32264; ({ const Value t62440[] = {({ const Value t62441 = K_32264; ({ const Value t62442[] = {element(cols2_32281, Jmod((k_32280 + ring7_32282), 5.0)), element(cols2_32281, Jmod(((k_32280 + ring7_32282) + 1.0), 5.0)), ({ const Value t62443[] = {Value(Jmod((num(get(K_32264, NM(153), SITE(38612))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_258, undefined, t62443, uint32_t(3)); })}; invoke(t62441, NM(263), SITE(38613), t62442, uint32_t(3)); }); }), Value((num(n3_32274) * (0.55 + (0.4 * std::sin(({ double t62444 = (num(get(K_32264, NM(153), SITE(38614))) * 1.4); (t62444 - (ring7_32282 * 0.9)); }))))))}; invoke(t62439, NM(262), SITE(38615), t62440, uint32_t(2)); }); }); set(c2_32268, NM(27), t62445, SITE(38616)); t62445; });
(void)({ const Value t62446 = c2_32268; invoke(t62446, NM(181), SITE(38617), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t62447 = c2_32268; invoke(t62447, NM(40), SITE(38618), nullptr, uint32_t(0)); });
(void)({ const Value t62448[] = {K_32264, ({ const Value t62449 = P15_32267; ({ const Value t62450[] = {Value(0.0)}; invoke(t62449, NM(113), SITE(38619), t62450, uint32_t(1)); }); }), ({ const Value t62451 = P15_32267; ({ const Value t62452[] = {Value(cy_32271)}; invoke(t62451, NM(270), SITE(38620), t62452, uint32_t(1)); }); }), Value(((R4_32270 * 1.2) * num(get(P15_32267, NM(264), SITE(38621))))), element(cols2_32281, Jmod(k_32280, 5.0)), Value((0.3 * num(n3_32274)))}; call(G.glow3_2493, undefined, t62448, uint32_t(6)); });
}
}
(void)({ const Value t62453 = P15_32267; ({ const Value t62454[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t62455 = T5_32266; ({ const Value t62456[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t62455, NM(269), SITE(38622), t62456, uint32_t(1)); }); })}; invoke(t62453, NM(112), SITE(38623), t62454, uint32_t(5)); }); });
return undefined;
}
Value w3742(const Call& c) { (void)c;  return Value(f3742(c[0], c[1], c[2])); }
// function 101568
Value w3770(const Call& c) { Globals& G = *now_; (void)c;   const Value K_32471 = c.fn->held_()[0];  Value X_32485 = c[0]; 
return ({ const Value t63099[] = {K_32471, X_32485}; call(G.deckAt2_3362, undefined, t63099, uint32_t(2)); });
}
// banks 104685
Value f3823(Value sc_32904, Value L3_32905, Value out10_32906, double S03_32907, Value len2_32908, Value free4_32909) { Globals& G = *now_; 
if (!truthy(({ Value t63797 = G.PLOTS_3469; element(t63797, get(get(get(sc_32904, NM(4), SITE(39312)), NM(79), SITE(39313)), NM(50), SITE(39314))); }))) {
return undefined;
}
Value col_32910 = ({ const Value t63798 = sc_32904; ({ const Value t63799[] = {f805(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t63798, NM(309), SITE(39315), t63799, uint32_t(1)); }); }); Value low9_32911 = f805(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t63800(listed({Value((-1.0)), Value(1.0)})); t63800.next();) { Value side7_32912 = t63800.now();
{

{ double n3_32924 = 8.0;
for (; (n3_32924 <= 10.0); (n3_32924 = (n3_32924 + 1.0))) {
{
Value z0_32925 = ({ Value t63803 = ({ Value t63802 = G.Z4_3466; element(t63802, (n3_32924 + 1.0)); }); add(t63803, Value(((n3_32924 == 10.0) ? 4.0 : 0.0))); }); Value z1_32926 = ({ Value t63804 = G.Z4_3466; element(t63804, n3_32924); });
Value last4_32927 = null;
{ double X_32928 = (S03_32907 + 5.0);
for (; ({ double t63806 = X_32928; less(Value(t63806), add(Value(S03_32907), len2_32908), 0); }); (void)(X_32928 = (X_32928 + 10.0))) {
{
Value r_32929 = ({ double t63807 = X_32928; f3796(sc_32904, Value(t63807), Value(n3_32924), side7_32912); });
if ((!truthy(r_32929) || !truthy(({ const Value t63808[] = {Value(X_32928), Value(4.0)}; call(free4_32909, undefined, t63808, uint32_t(2)); })))) {
{
(void)(last4_32927 = null);
continue;
}
}
{
Value a2_32930 = f3824(Value((X_32928 - 5.0)), z1_32926, sc_32904, out10_32906, side7_32912); Value b_32931 = f3824(Value((X_32928 + 5.0)), z1_32926, sc_32904, out10_32906, side7_32912);
if (truthy(({ const Value t63811 = ({ const Value t63809 = a2_32930; !truthy(t63809) ? t63809 : b_32931; }); !truthy(t63811) ? t63811 : Value((std::fabs(({ Value t63810 = get(a2_32930, NM(202), SITE(39316)); (num(t63810) - num(get(b_32931, NM(202), SITE(39317)))); })) < 3.0)); }))) {
{
(void)({ const Value t63812 = L3_32905; ({ const Value t63813[] = {({ const Value t63814 = a2_32930; ({ const Value t63815[] = {Value((num(get(a2_32930, NM(202), SITE(39318))) - 0.1)), Value((-0.5))}; invoke(t63814, NM(246), SITE(39319), t63815, uint32_t(2)); }); }), ({ const Value t63816 = b_32931; ({ const Value t63817[] = {Value((num(get(b_32931, NM(202), SITE(39320))) - 0.1)), Value((-0.5))}; invoke(t63816, NM(246), SITE(39321), t63817, uint32_t(2)); }); }), ({ const Value t63818 = b_32931; ({ const Value t63819[] = {add(get(b_32931, NM(202), SITE(39322)), Value(0.34)), Value(0.0)}; invoke(t63818, NM(246), SITE(39323), t63819, uint32_t(2)); }); }), ({ const Value t63820 = a2_32930; ({ const Value t63821[] = {add(get(a2_32930, NM(202), SITE(39324)), Value(0.34)), Value(0.0)}; invoke(t63820, NM(246), SITE(39325), t63821, uint32_t(2)); }); }), col_32910, Value(0.0)}; invoke(t63812, NM(1660), SITE(39326), t63813, uint32_t(6)); }); });
(void)({ const Value t63822 = L3_32905; ({ const Value t63823[] = {({ const Value t63824 = a2_32930; ({ const Value t63825[] = {add(get(a2_32930, NM(202), SITE(39327)), Value(0.34)), Value(0.0)}; invoke(t63824, NM(246), SITE(39328), t63825, uint32_t(2)); }); }), ({ const Value t63826 = b_32931; ({ const Value t63827[] = {add(get(b_32931, NM(202), SITE(39329)), Value(0.34)), Value(0.0)}; invoke(t63826, NM(246), SITE(39330), t63827, uint32_t(2)); }); }), ({ const Value t63828 = b_32931; ({ const Value t63829[] = {Value((num(get(b_32931, NM(202), SITE(39331))) - 0.1)), Value(0.5)}; invoke(t63828, NM(246), SITE(39332), t63829, uint32_t(2)); }); }), ({ const Value t63830 = a2_32930; ({ const Value t63831[] = {Value((num(get(a2_32930, NM(202), SITE(39333))) - 0.1)), Value(0.5)}; invoke(t63830, NM(246), SITE(39334), t63831, uint32_t(2)); }); }), low9_32911, Value(0.0)}; invoke(t63822, NM(1660), SITE(39335), t63823, uint32_t(6)); }); });
}
}
}
if ((!equal(last4_32927, null) && ({ Value t63832 = last4_32927; !equal(t63832, element(r_32929, 2.0)); }))) {
{
Value G17_32932 = element(r_32929, 2.0); double M7_32933 = 3.0;
{ double j_32934 = 0.0;
for (; (j_32934 < M7_32933); (j_32934 = (j_32934 + 1.0))) {
{
Value za_32935 = ({ const Value t63834[] = {z0_32925, z1_32926, Value((j_32934 / M7_32933))}; call(G.mix3_256, undefined, t63834, uint32_t(3)); }); Value zb_32936 = ({ const Value t63835[] = {z0_32925, z1_32926, Value(((j_32934 + 1.0) / M7_32933))}; call(G.mix3_256, undefined, t63835, uint32_t(3)); }); Value a2_32937 = f3824(Value((num(G17_32932) - 0.5)), za_32935, sc_32904, out10_32906, side7_32912); Value a22_32938 = f3824(add(G17_32932, Value(0.5)), za_32935, sc_32904, out10_32906, side7_32912); Value b_32939 = f3824(Value((num(G17_32932) - 0.5)), zb_32936, sc_32904, out10_32906, side7_32912); Value b2_32940 = f3824(add(G17_32932, Value(0.5)), zb_32936, sc_32904, out10_32906, side7_32912);
if (((((!truthy(a2_32937) || !truthy(b_32939)) || !truthy(a22_32938)) || !truthy(b2_32940)) || (std::fabs(({ Value t63836 = get(a2_32937, NM(202), SITE(39336)); (num(t63836) - num(get(b_32939, NM(202), SITE(39337)))); })) > 4.0))) {
continue;
}
(void)({ const Value t63837 = L3_32905; ({ const Value t63838[] = {({ const Value t63839 = a2_32937; ({ const Value t63840[] = {add(get(a2_32937, NM(202), SITE(39338)), Value(0.3)), Value(0.0)}; invoke(t63839, NM(246), SITE(39339), t63840, uint32_t(2)); }); }), ({ const Value t63841 = a22_32938; ({ const Value t63842[] = {add(get(a2_32937, NM(202), SITE(39340)), Value(0.3)), Value(0.0)}; invoke(t63841, NM(246), SITE(39341), t63842, uint32_t(2)); }); }), ({ const Value t63843 = b2_32940; ({ const Value t63844[] = {add(get(b_32939, NM(202), SITE(39342)), Value(0.3)), Value(0.0)}; invoke(t63843, NM(246), SITE(39343), t63844, uint32_t(2)); }); }), ({ const Value t63845 = b_32939; ({ const Value t63846[] = {add(get(b_32939, NM(202), SITE(39344)), Value(0.3)), Value(0.0)}; invoke(t63845, NM(246), SITE(39345), t63846, uint32_t(2)); }); }), col_32910, Value(0.0)}; invoke(t63837, NM(1660), SITE(39346), t63838, uint32_t(6)); }); });
Value u_32941 = f3824(Value((num(G17_32932) - 0.5)), za_32935, sc_32904, out10_32906, side7_32912); Value v_32942 = f3824(Value((num(G17_32932) - 0.5)), zb_32936, sc_32904, out10_32906, side7_32912);
(void)({ const Value t63847 = L3_32905; ({ const Value t63848[] = {({ const Value t63849 = u_32941; ({ const Value t63850[] = {Value((num(get(a2_32937, NM(202), SITE(39347))) - 0.1)), Value(0.0)}; invoke(t63849, NM(246), SITE(39348), t63850, uint32_t(2)); }); }), ({ const Value t63851 = u_32941; ({ const Value t63852[] = {add(get(a2_32937, NM(202), SITE(39349)), Value(0.3)), Value(0.0)}; invoke(t63851, NM(246), SITE(39350), t63852, uint32_t(2)); }); }), ({ const Value t63853 = v_32942; ({ const Value t63854[] = {add(get(b_32939, NM(202), SITE(39351)), Value(0.3)), Value(0.0)}; invoke(t63853, NM(246), SITE(39352), t63854, uint32_t(2)); }); }), ({ const Value t63855 = v_32942; ({ const Value t63856[] = {Value((num(get(b_32939, NM(202), SITE(39353))) - 0.1)), Value(0.0)}; invoke(t63855, NM(246), SITE(39354), t63856, uint32_t(2)); }); }), low9_32911, Value(0.0)}; invoke(t63847, NM(1660), SITE(39355), t63848, uint32_t(6)); }); });
}
} }
}
}
(void)(last4_32927 = element(r_32929, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// share8 105592
Value f3989(Value e_34005, Value o_33978) { Globals& G = *now_; 
return (truthy(get(e_34005, NM(594), SITE(40686))) ? Value(0.97) : (truthy(get(o_33978, NM(48), SITE(40685))) ? ({ const Value t65637[] = {Value((1.1 - (({ Value t65638 = get(e_34005, NM(202), SITE(40683)); (num(t65638) - num(get(o_33978, NM(448), SITE(40684)))); }) / 11.0))), Value(0.0), Value(1.0)}; call(G.clamp4_255, undefined, t65637, uint32_t(3)); }) : Value(0.0)));
}
Value w3989(const Call& c) { (void)c; const Value o_33978 = c.fn->held_()[0]; return Value(f3989(c[0], o_33978)); }
// patch6 109533
Value f4133(Value X_35234, Value o_35235, double l_35236, double w_35237, Value f3_35238, double k_35239, Value out10_35226) { if (missing(k_35239)) k_35239 = 0.0; 
return ({ const Value t67649 = out10_35226; ({ const Value t67650[] = {made(SHAPE(616), {listed({listed({X_35234, add(o_35235, Value(k_35239))}), listed({add(X_35234, Value((l_35236 * 0.3))), Value((num(o_35235) - (w_35237 * 0.1)))}), listed({add(X_35234, Value(l_35236)), add(o_35235, Value((k_35239 * 0.5)))}), listed({add(X_35234, Value((l_35236 * 0.85))), add(o_35235, Value((w_35237 * 0.9)))}), listed({add(X_35234, Value((l_35236 * 0.2))), add(o_35235, Value(w_35237))})}), f3_35238})}; invoke(t67649, NM(2), SITE(41731), t67650, uint32_t(1)); }); });
}
// roof5 112596
Value w4304(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_36406 = c.fn->held_()[0]; const Value c1_36407 = c.fn->held_()[1]; const Value s2_36422 = c.fn->held_()[2]; Box* D10_36435 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B13_36434 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_36433 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_36403 = c.fn->held_()[6]; Box* over22_36440 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_36405 = c.fn->held_()[8]; const Value card4_36401 = c.fn->held_()[9]; Box* ex_36429 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* eb_36430 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value U2_36412 = c.fn->held_()[12]; const Value V4_36404 = c.fn->held_()[13]; Box* at15_36428 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value f3_36400 = c.fn->held_()[15];  Value r4_36443 = c[0]; Value wall5_36444 = c[1]; 
if (equal(get(r4_36443, NM(57), SITE(43309)), TX(1946))) {
return undefined;
}
Value rp_36445 = (({ Value t69848 = get(r4_36443, NM(576), SITE(43312)); !equal(t69848, ({ 0.0; undefined; })); }) ? get(r4_36443, NM(253), SITE(43310)) : f4299(get(r4_36443, NM(253), SITE(43311)), cut3_36405, c0_36406, c1_36407));
if (!truthy(rp_36445)) {
return undefined;
}
double X02_36446 = Jmax(num(get(r4_36443, NM(254), SITE(43313))), num(c0_36406)); double X12_36447 = Jmin(num(get(r4_36443, NM(255), SITE(43314))), num(c1_36407)); bool hill2_36448 = ({ Value t69849 = get(r4_36443, NM(576), SITE(43315)); !equal(t69849, ({ 0.0; undefined; })); }); Value o_36449 = (hill2_36448 ? Value(0.0) : ({ const Value t69850[] = {Value((({ Value t69851 = get(r4_36443, NM(4), SITE(43316)); (num(t69851) - num(get(s2_36422, NM(4), SITE(43317)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp4_255, undefined, t69850, uint32_t(3)); })); Value rise_36450 = get(r4_36443, NM(202), SITE(43318)); Value back5_36451 = ({ const Value t69853 = get(r4_36443, NM(576), SITE(43319)); !t69853.none() ? t69853 : Value(({ Value t69852 = add(Value((num(D10_36435->v) / 2.0)), o_36449); Jmin(num(t69852), ((1.2 * num(get(r4_36443, NM(202), SITE(43320)))) + 0.3)); })); }); Value rear2_36452 = (hill2_36448 ? back5_36451 : Value((num(add(D10_36435->v, Value((2.0 * num(o_36449))))) - num(back5_36451)))); Value bf_36453 = Value(function(w4305, "bf", 1, {Value(reinterpret_cast<uint64_t>(B13_36434), 0), o_36449, r4_36443, rise_36450, back5_36451}, 2)); Value bb_36454 = Value(function(w4306, "bb", 1, {Value(reinterpret_cast<uint64_t>(B13_36434), 0), Value(reinterpret_cast<uint64_t>(D10_36435), 0), o_36449, r4_36443, rise_36450, rear2_36452}, 2)); double g_36455 = Jhypot(num(rise_36450), num(back5_36451)); Value rc2_36456 = (hill2_36448 ? col_36433->v : ({ const Value t69858 = f4335(r4_36443, card4_36401, tone3_36403); truthy(t69858) ? t69858 : ({ const Value t69854 = tone3_36403; ({ const Value t69855[] = {Value((num(({ Value t69856 = get(r4_36443, NM(254), SITE(43321)); add(t69856, get(r4_36443, NM(255), SITE(43322))); })) / 2.0)), ({ Value t69857 = get(r4_36443, NM(256), SITE(43323)); add(t69857, Value((0.3 * num(get(r4_36443, NM(202), SITE(43324)))))); })}; invoke(t69854, NM(959), SITE(43325), t69855, uint32_t(2)); }); }); })); Value C6_36457 = ({ const Value t69859 = get(tone3_36403, NM(272), SITE(43326)); truthy(t69859) ? t69859 : rc2_36456; }); Value uv_36458 = Value(function(w4307, "uv", 2, {r4_36443, Value(g_36455), rise_36450}, 2));
(void)({ const double t69860 = 0.0; set(over22_36440->v, NM(55), Value(t69860), SITE(43327)); t69860; });
(void)({ const double t69861 = 0.0; set(over22_36440->v, NM(898), Value(t69861), SITE(43328)); t69861; });
(void)({ Value t69865 = ({ double t69862 = (num(back5_36451) / g_36455); f4333(Value(0.0), t69862, ((-num(rise_36450)) / g_36455), ex_36429, eb_36430); }); f4338(rp_36445, bf_36453, t69865, (hill2_36448 ? ({ const Value t69863 = get(s2_36422, NM(159), SITE(43329)); truthy(t69863) ? t69863 : rc2_36456; }) : ({ const Value t69864 = get(r4_36443, NM(159), SITE(43330)); truthy(t69864) ? t69864 : rc2_36456; })), U2_36412, over22_36440, s2_36422, f3_36400, V4_36404, at15_36428); });
for (Walk t69866(({ const Value t69867[] = {rp_36445}; call(G.pieces2_3786, undefined, t69867, uint32_t(1)); })); t69866.next();) { Value q2_36466 = t69866.now();
(void)({ Value t69871 = ({ const Value t69868 = q2_36466; ({ const Value t69869[] = {Value(function(w4308, "", 1, {bb_36454, Value(reinterpret_cast<uint64_t>(B13_36434), 0), Value(reinterpret_cast<uint64_t>(D10_36435), 0), o_36449, r4_36443, rise_36450, rear2_36452}, 2))}; invoke(t69868, NM(16), SITE(43331), t69869, uint32_t(1)); }); }); double t69872 = G.ROOF6_3795; f4336(t69871, t69872, C6_36457, ({ double t69870 = (num(back5_36451) / g_36455); f4333(Value(0.0), t69870, (num(rise_36450) / g_36455), ex_36429, eb_36430); }), uv_36458, undefined, V4_36404, at15_36428); });
}
Value tp_36459 = ({ const Value t69873[] = {get(r4_36443, NM(253), SITE(43332)), Value((num(get(r4_36443, NM(257), SITE(43333))) - 0.02))}; call(G.span5_3768, undefined, t69873, uint32_t(2)); });
if (truthy(({ const bool t69874 = (hill2_36448 && less(back5_36451, Value(((num(D10_36435->v) / 2.0) - 0.1)), 0)); !t69874 ? Value(t69874) : tp_36459; }))) {
(void)({ Value t69877 = listed({listed({element(tp_36459, 0.0), get(r4_36443, NM(257), SITE(43334)), add(B13_36434->v, back5_36451)}), listed({element(tp_36459, 1.0), get(r4_36443, NM(257), SITE(43335)), add(B13_36434->v, back5_36451)}), listed({element(tp_36459, 1.0), get(r4_36443, NM(257), SITE(43336)), Value((num(add(B13_36434->v, D10_36435->v)) - num(back5_36451)))}), listed({element(tp_36459, 0.0), get(r4_36443, NM(257), SITE(43337)), Value((num(add(B13_36434->v, D10_36435->v)) - num(back5_36451)))})}); double t69878 = G.PLAIN5_3796; Value t69879 = ({ const Value t69876 = get(tone3_36403, NM(272), SITE(43338)); truthy(t69876) ? t69876 : ({ const Value t69875[] = {col_36433->v, Value(1.05)}; call(G.dark3_3799, undefined, t69875, uint32_t(2)); }); }); f4336(t69877, t69878, t69879, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V4_36404, at15_36428); });
}
if (!hill2_36448) {
(void)({ Value t69881 = listed({listed({Value(X02_36446), get(r4_36443, NM(256), SITE(43339)), Value((num(B13_36434->v) - num(o_36449)))}), listed({Value(X12_36447), get(r4_36443, NM(256), SITE(43340)), Value((num(B13_36434->v) - num(o_36449)))}), listed({Value(X12_36447), get(r4_36443, NM(256), SITE(43341)), add(add(B13_36434->v, D10_36435->v), o_36449)}), listed({Value(X02_36446), get(r4_36443, NM(256), SITE(43342)), add(add(B13_36434->v, D10_36435->v), o_36449)})}); double t69882 = G.PLAIN5_3796; Value t69883 = ({ const Value t69880[] = {col_36433->v, Value(0.42)}; call(G.dark3_3799, undefined, t69880, uint32_t(2)); }); f4336(t69881, t69882, t69883, f4333(Value(0.0), (-1.0), 0.0, ex_36429, eb_36430), undefined, undefined, V4_36404, at15_36428); });
}
Value ys_36460 = ({ const Value t69890 = ({ const Value t69888 = ({ Arr* t69884 = array(1); spread(t69884, ({ const Value t69885[] = {({ const Value t69886 = get(r4_36443, NM(253), SITE(43343)); ({ const Value t69887[] = {Value(function(w4309, "", 1, {}, 2))}; invoke(t69886, NM(16), SITE(43344), t69887, uint32_t(1)); }); })}; construct(global(NM(482), SITE(43345)), t69885, uint32_t(1)); })); Value{t69884}; }); ({ const Value t69889[] = {Value(function(w4310, "", 2, {}, 2))}; invoke(t69888, NM(68), SITE(43346), t69889, uint32_t(1)); }); }); ({ const Value t69891[] = {Value(function(w4311, "", 3, {}, 2))}; invoke(t69890, NM(53), SITE(43347), t69891, uint32_t(1)); }); });
if (less(lengthOf(ys_36460, SITE(43348)), Value(2.0), 0)) {
return undefined;
}
Value lv_36461 = ({ const Value t69892 = ys_36460; ({ const Value t69893[] = {Value(function(w4312, "", 2, {r4_36443, ys_36460}, 2))}; invoke(t69892, NM(16), SITE(43349), t69893, uint32_t(1)); }); });
for (Walk t69894(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t69894.next();) { const Value t69895 = listOf(t69894.now()); Value i_36476 = element(t69895, 0.0); Value sx_36477 = element(t69895, 1.0);
{
if ((truthy(i_36476) ? less(get(r4_36443, NM(255), SITE(43350)), c1_36407, 1) : less(get(r4_36443, NM(254), SITE(43351)), c0_36406, 0))) {
continue;
}
Value hip_36478 = ({ const bool t69897 = hill2_36448; t69897 ? Value(t69897) : ({ const Value t69896[] = {r4_36443, i_36476}; call(G.hips_3800, undefined, t69896, uint32_t(2)); }); });
{ double k_36479 = 0.0;
for (; ({ double t69899 = (k_36479 + 1.0); less(Value(t69899), lengthOf(lv_36461, SITE(43352)), 0); }); (k_36479 = (k_36479 + 1.0))) {
{
const Value t69900 = listOf(element(lv_36461, k_36479)); Value ya_36480 = element(t69900, 0.0); Value a2_36481 = element(t69900, 1.0); const Value t69901 = listOf(element(lv_36461, (k_36479 + 1.0))); Value yb_36482 = element(t69901, 0.0); Value b_36483 = element(t69901, 1.0); Value q2_36484 = listed({listed({element(a2_36481, i_36476), ya_36480, Value(f4305(ya_36480, B13_36434, o_36449, r4_36443, rise_36450, back5_36451))}), listed({element(a2_36481, i_36476), ya_36480, Value(f4306(ya_36480, B13_36434, D10_36435, o_36449, r4_36443, rise_36450, rear2_36452))}), listed({element(b_36483, i_36476), yb_36482, Value(f4306(yb_36482, B13_36434, D10_36435, o_36449, r4_36443, rise_36450, rear2_36452))}), listed({element(b_36483, i_36476), yb_36482, Value(f4305(yb_36482, B13_36434, o_36449, r4_36443, rise_36450, back5_36451))})});
if (truthy(hip_36478)) {
{
double h4_36485 = (num(yb_36482) - num(ya_36480)); double d_36486 = (num(sx_36477) * ({ Value t69902 = element(a2_36481, i_36476); (num(t69902) - num(element(b_36483, i_36476))); })); double e_36487 = ({ const double t69903 = Jhypot(h4_36485, d_36486); truthy(t69903) ? t69903 : 1.0; });
(void)({ double t69904 = G.ROOF6_3795; Value t69905 = f4333(Value(((num(sx_36477) * h4_36485) / e_36487)), (d_36486 / e_36487), 0.0, ex_36429, eb_36430); f4336(q2_36484, t69904, C6_36457, t69905, Value(function(w4313, "", 3, {r4_36443, Value(g_36455), rise_36450}, 2)), undefined, V4_36404, at15_36428); });
}
} else {
for (Walk t69906(listed({bf_36453, bb_36454})); t69906.next();) { Value t_36491 = t69906.now();
(void)({ Value t69912 = listed({listed({element(a2_36481, i_36476), Value((num(ya_36480) - 0.24)), ({ const Value t69907[] = {ya_36480}; call(t_36491, undefined, t69907, uint32_t(1)); })}), listed({element(a2_36481, i_36476), ya_36480, ({ const Value t69908[] = {ya_36480}; call(t_36491, undefined, t69908, uint32_t(1)); })}), listed({element(b_36483, i_36476), yb_36482, ({ const Value t69909[] = {yb_36482}; call(t_36491, undefined, t69909, uint32_t(1)); })}), listed({element(b_36483, i_36476), Value((num(yb_36482) - 0.24)), ({ const Value t69910[] = {yb_36482}; call(t_36491, undefined, t69910, uint32_t(1)); })})}); double t69913 = G.PLAIN5_3796; Value t69914 = ({ const Value t69911[] = {rc2_36456, Value(0.78)}; call(G.dark3_3799, undefined, t69911, uint32_t(2)); }); f4336(t69912, t69913, t69914, f4333(sx_36477, 0.0, 0.0, ex_36429, eb_36430), undefined, undefined, V4_36404, at15_36428); });
}
}
}
} }
if (!truthy(hip_36478)) {
{
Value x_36492 = element(({ const Value t69916 = ({ const Value t69915[] = {get(s2_36422, NM(253), SITE(43353)), Value((num(get(s2_36422, NM(257), SITE(43354))) - 0.06))}; call(G.span5_3768, undefined, t69915, uint32_t(2)); }); truthy(t69916) ? t69916 : listed({get(s2_36422, NM(254), SITE(43355)), get(s2_36422, NM(255), SITE(43356))}); }), i_36476); double e_36493 = ({ Value t69917 = get(r4_36443, NM(256), SITE(43357)); Jmin(num(t69917), num(get(s2_36422, NM(257), SITE(43358)))); });
(void)({ const Value t69918[] = {listed({listed({x_36492, Value(e_36493), B13_36434->v}), listed({x_36492, Value(e_36493), add(B13_36434->v, D10_36435->v)}), listed({x_36492, Value((num(get(r4_36443, NM(257), SITE(43359))) - 0.12)), add(add(Value((num(B13_36434->v) - num(o_36449))), back5_36451), Value(0.01))}), listed({x_36492, Value((num(get(r4_36443, NM(257), SITE(43360))) - 0.12)), Value((num(add(Value((num(B13_36434->v) - num(o_36449))), back5_36451)) - 0.01))})}), x_36492, sx_36477}; call(wall5_36444, undefined, t69918, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 112608
Value w4309(const Call& c) { (void)c;     Value q2_36468 = c[0]; 
return Value((Jround((num(element(q2_36468, 1.0)) * 20.0)) / 20.0));
}
// function 112618
Value w4313(const Call& c) { (void)c;   const Value r4_36443 = c.fn->held_()[0]; const double g_36455 = num(c.fn->held_()[1]); const Value rise_36450 = c.fn->held_()[2];  Value x_36488 = c[0]; Value y_36489 = c[1]; Value b2_36490 = c[2]; 
return listed({b2_36490, Value((((num(y_36489) - num(get(r4_36443, NM(256), SITE(43370)))) * g_36455) / num(rise_36450)))});
}
// lit7 112687
Value f4335(Value q2_36597, Value card4_36401, Value tone3_36403) { Globals& G = *now_; 
return ({ const Value t70028[] = {q2_36597, card4_36401, tone3_36403}; call(G.lamplit_3791, undefined, t70028, uint32_t(3)); });
}
// function 113033
Value w4398(const Call& c) { (void)c;   const double nx_36885 = num(c.fn->held_()[0]); Box* y12_36919 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_36918 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_36915 = c.fn->held_()[3];   
double a2_36955 = nx_36885; double b2_36956 = 0.0; double u_36957 = nx_36885; double v_36958 = 0.0;
double h5_36959 = ({ Value t70526 = y12_36919->v; (num(t70526) - num(y02_36918->v)); });
for (Walk t70527(l_36915); t70527.next();) { Value e_36960 = t70527.now();
{
double x_36961 = Jmod(num(e_36960), nx_36885); double y_36962 = double(i32((num(e_36960) / nx_36885)) | i32(0.0));
if (less(Value(y_36962), add(y02_36918->v, Value((h5_36959 * 0.68))), 1)) {
{
(void)(a2_36955 = Jmin(a2_36955, x_36961));
(void)(b2_36956 = Jmax(b2_36956, (x_36961 + 1.0)));
}
}
if (less(Value(y_36962), add(y02_36918->v, Value((h5_36959 * 0.4))), 0)) {
{
(void)(u_36957 = Jmin(u_36957, x_36961));
(void)(v_36958 = Jmax(v_36958, (x_36961 + 1.0)));
}
}
}
}
return Value(({ double t70530 = ({ double t70528 = b2_36956; (t70528 - a2_36955); }); (t70530 < (0.42 * ({ double t70529 = v_36958; (t70529 - u_36957); }))); }));
}
// P15 114097
Value f4479(double a2_37490, double b_37491, double h0_37492, double h1_37493, Value c2_37494, double z_37495, Value K_37477, Value x_37487, Value e_37488) { if (missing(z_37495)) z_37495 = 0.0; 
return ({ const Value t71420 = K_37477; ({ const Value t71421[] = {add(x_37487, Value(a2_37490)), add(x_37487, Value(b_37491)), Value(h0_37492), Value(h1_37493), Value((num(e_37488) - z_37495)), c2_37494}; invoke(t71420, NM(366), SITE(44553), t71421, uint32_t(6)); }); });
}
// paint4 114848
Value f4555(Value c2_37971, Value L3_37964) { 
return ({ const Value t72391 = (truthy(L3_37964) ? ({ const Value t72389 = L3_37964; ({ const Value t72390[] = {c2_37971}; invoke(t72389, NM(296), SITE(45099), t72390, uint32_t(1)); }); }) : c2_37971); ({ const Value t72392[] = {Value(function(w4556, "", 1, {}, 2))}; invoke(t72391, NM(16), SITE(45100), t72392, uint32_t(1)); }); });
}
// spot6 115360
Value f4640(double X_38485, Value z_38486, Value side7_38487, Value sc_38435, Value out10_38439) { 
Value p_38488 = ({ const Value t73174 = sc_38435; ({ const Value t73175[] = {Value(X_38485), out10_38439}; invoke(t73174, NM(193), SITE(45622), t73175, uint32_t(2)); }); }); double o_38489 = (less(side7_38487, Value(0.0), 0) ? (num(z_38486) - 30.0) : (num(add(get(p_38488, NM(1699), SITE(45623)), z_38486)) - 47.5));
return made(SHAPE(669), {p_38488, Value(o_38489), ({ const Value t73176 = sc_38435; ({ const Value t73177[] = {p_38488, side7_38487, Value(o_38489), Value(X_38485)}; invoke(t73176, NM(1204), SITE(45624), t73177, uint32_t(4)); }); }), Value(function(w4641, "e", 1, {p_38488, side7_38487, Value(o_38489), out10_38439}, 2))});
}
// big3 118486
bool f4690(Value n3_38793, Value d_38773) { 
return (({ double t73550 = std::fabs(num(element(element(d_38773, 0.0), n3_38793))); double t73551 = std::fabs(num(element(element(d_38773, 1.0), n3_38793))); Jmax(Jmax(t73550, t73551), std::fabs(num(element(element(d_38773, 2.0), n3_38793)))); }) > 1.5);
}
// paint4 118896
Value f4760(Value z_39160, double y_39161, double sideY_38982, double kS_38981, double y02_39155, double wide4_39154, Value seen2_39156, Value P05_39153) { 
double q2_39162 = ((((Jround(((sideY_38982 - 3.0) - (y_39161 * kS_38981))) - y02_39155) * wide4_39154) + Jround((num(add(Value(3.0), z_39160)) * kS_38981))) * 4.0); Value v_39163 = listed({element(seen2_39156, q2_39162), element(seen2_39156, (q2_39162 + 1.0)), element(seen2_39156, (q2_39162 + 2.0))});
return (less(({ const Value t74708 = global(NM(14), SITE(46503)); ({ Arr* t74709 = array(1); spread(t74709, ({ const Value t74710 = v_39163; ({ const Value t74711[] = {Value(function(w4761, "", 2, {P05_39153}, 2))}; invoke(t74710, NM(16), SITE(46504), t74711, uint32_t(1)); }); })); const Value t74709r = invoke(t74708, NM(250), SITE(46505), t74709->a, uint32_t(t74709->n)); keep(t74709); t74709r; }); }), Value(30.0), 0) ? v_39163 : null);
}
// function 118948
Value w4768(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_38967 = c.fn->held_()[0]; const Value len2_38979 = c.fn->held_()[1];  Value a2_39251 = c[0]; 
return Value(less(({ const Value t74723[] = {get(E2_38967, NM(473), SITE(46509)), Value((num(get(a2_39251, NM(7), SITE(46510))) / num(len2_38979)))}; call(G.line4_3996, undefined, t74723, uint32_t(2)); }), Value(0.8), 0));
}
// first3 119112
Value f4813(double s2_39415, Value Y_39401, Value len2_38979, Value back0_39223, Value base10_39215, Value O2_39211, Box* topH_39014, Value E2_38967, Box* hem_39220, Value roof5_39216, Value bay4_39217) { 
Value l_39416 = ({ const Value t74985 = Y_39401; ({ const Value t74986[] = {Value(function(w4814, "", 0, {}, 2))}; invoke(t74985, NM(16), SITE(46626), t74986, uint32_t(1)); }); }); double m4_39417 = std::ceil(((num(len2_38979) - num(back0_39223)) * 2.0));
Value left_39418 = lengthOf(l_39416, SITE(46627));
{ double i_39419 = 0.0;
for (; truthy(({ const bool t74988 = (i_39419 < m4_39417); !t74988 ? Value(t74988) : left_39418; })); (i_39419 = (i_39419 + 1.0))) {
{
Value z_39420 = add(back0_39223, Value((((s2_39415 > 0.0) ? i_39419 : ((m4_39417 - 1.0) - i_39419)) / 2.0))); const Value t74989 = listOf(f4774(z_39420, O2_39211, len2_38979, topH_39014, base10_39215, E2_38967, hem_39220, roof5_39216, bay4_39217)); Value t_39421 = element(t74989, 0.0); Value b_39422 = element(t74989, 1.0);
{ double j_39423 = Jmax(0.0, std::ceil(((num(b_39422) - 1.0) - num(base10_39215))));
for (; (({ double t74991 = j_39423; less(Value(t74991), lengthOf(l_39416, SITE(46628)), 0); }) && less(element(Y_39401, j_39423), t_39421, 2)); (j_39423 = (j_39423 + 1.0))) {
if (equal(element(l_39416, j_39423), null)) {
{
(void)({ double t74995 = j_39423; ({ const Value t74994 = ({ const Value t74992 = O2_39211; ({ const Value t74993[] = {element(Y_39401, j_39423), z_39420, Value(s2_39415)}; invoke(t74992, NM(1022), SITE(46629), t74993, uint32_t(3)); }); }); put(l_39416, Value(t74995), t74994); t74994; }); });
(left_39418 = Value((num(left_39418) - 1.0)));
}
}
} }
}
} }
return l_39416;
}
// sit2 119460
Value f4883(double x02_39898, double y02_39899, double dir_39900, Value kind3_39901, Value V4_39018, Value len2_38979, Value E2_38967) { 
{ double s2_39902 = 0.0;
for (; (s2_39902 < 26.0); (s2_39902 = (s2_39902 + 1.0))) {
for (Walk t75191(listed({Value(0.0), Value(0.02), Value((-0.02))})); t75191.next();) { Value dy_39903 = t75191.now();
{
double x_39904 = Jmax(0.0, (std::fabs(x02_39898) - (s2_39902 * 0.015))); double y_39905 = (y02_39899 + (num(dy_39903) * ((s2_39902 > 3.0) ? 2.0 : 1.0)));
Value z_39906 = null;
{ double i_39907 = 0.0;
for (; ({ double t75193 = i_39907; less(Value(t75193), lengthOf(V4_39018, SITE(46709)), 0); }); (void)(i_39907 = (i_39907 + 30.0))) {
{
Value ax2_39908 = element(V4_39018, i_39907); Value ay2_39909 = element(V4_39018, (i_39907 + 1.0)); Value bx3_39910 = element(V4_39018, (i_39907 + 10.0)); Value by3_39911 = element(V4_39018, (i_39907 + 11.0)); Value cx_39912 = element(V4_39018, (i_39907 + 20.0)); Value cy_39913 = element(V4_39018, (i_39907 + 21.0));
if (((((Jmax(Jmax(num(ax2_39908), num(bx3_39910)), num(cx_39912)) < x_39904) || (Jmin(Jmin(num(ax2_39908), num(bx3_39910)), num(cx_39912)) > x_39904)) || (Jmax(Jmax(num(ay2_39909), num(by3_39911)), num(cy_39913)) < y_39905)) || (Jmin(Jmin(num(ay2_39909), num(by3_39911)), num(cy_39913)) > y_39905))) {
continue;
}
double D10_39914 = ({ double t75196 = ({ double t75194 = (num(by3_39911) - num(cy_39913)); (t75194 * (num(ax2_39908) - num(cx_39912))); }); (t75196 + ({ double t75195 = (num(cx_39912) - num(bx3_39910)); (t75195 * (num(ay2_39909) - num(cy_39913))); })); });
if ((std::fabs(D10_39914) < 1e-7)) {
continue;
}
double u_39915 = (({ double t75199 = ({ double t75197 = (num(by3_39911) - num(cy_39913)); (t75197 * (x_39904 - num(cx_39912))); }); (t75199 + ({ double t75198 = (num(cx_39912) - num(bx3_39910)); (t75198 * (y_39905 - num(cy_39913))); })); }) / D10_39914); double v_39916 = (({ double t75202 = ({ double t75200 = (num(cy_39913) - num(ay2_39909)); (t75200 * (x_39904 - num(cx_39912))); }); (t75202 + ({ double t75201 = (num(ax2_39908) - num(cx_39912)); (t75201 * (y_39905 - num(cy_39913))); })); }) / D10_39914);
if ((((u_39915 < 0.0) || (v_39916 < 0.0)) || ((u_39915 + v_39916) > 1.0))) {
continue;
}
double Z6_39917 = ({ double t75204 = ({ double t75203 = (u_39915 * num(element(V4_39018, (i_39907 + 2.0)))); (t75203 + (v_39916 * num(element(V4_39018, (i_39907 + 12.0))))); }); (t75204 + (((1.0 - u_39915) - v_39916) * num(element(V4_39018, (i_39907 + 22.0))))); });
if ((equal(z_39906, null) || (((Z6_39917 - num(z_39906)) * dir_39900) > 0.0))) {
(void)(z_39906 = Value(Z6_39917));
}
}
} }
if ((!equal(z_39906, null) && ({ double t75205 = (num(z_39906) * dir_39900); (t75205 > (equal(kind3_39901, TX(1522)) ? ((-num(len2_38979)) / 200.0) : ((num(len2_38979) / 200.0) - 1.2))); }))) {
return listed({Value(x_39904), Value(y_39905), z_39906});
}
if (truthy(({ const bool t75206 = (!truthy(s2_39902) && equal(dy_39903, Value(0.0))); !t75206 ? Value(t75206) : get(E2_38967, NM(681), SITE(46710)); }))) {
return listed({Value(x_39904), Value(y_39905), Value(((dir_39900 * num(len2_38979)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_39898)), Value(y02_39899), Value(((dir_39900 * num(len2_38979)) / 200.0))});
}
// function 137456
Value w4986(const Call& c) { Globals& G = *now_; (void)c;     Value e_40412 = c[0]; 
return ({ const Value t76602 = G.SPECIAL_4380; ({ const Value t76603[] = {element(e_40412, 1.0)}; invoke(t76602, NM(58), SITE(47368), t76603, uint32_t(1)); }); });
}
// function 152836
Value w5147(const Call& c) { (void)c;   const Value x_41542 = c.fn->held_()[0]; const Value l_41553 = c.fn->held_()[1]; const double W9_41551 = num(c.fn->held_()[2]); const double y_41554 = num(c.fn->held_()[3]);  Value s2_41559 = c[0]; Value n3_41560 = c[1]; 
return ({ const Value t78894 = x_41542; ({ const Value t78895[] = {s2_41559, add(l_41553, Value((W9_41551 / 2.0))), Value(((y_41554 + 15.0) + (num(n3_41560) * 14.0)))}; invoke(t78894, NM(33), SITE(48876), t78895, uint32_t(3)); }); });
}
// keepOld 158097
Value f5228(Value c2_41918, Box* bodily_41695, Box* OWNED2_41694, Box* FAULTS2_41637) { 
(void)({ const Value t79596 = made(SHAPE(764), {made(SHAPE(765), {get(get(c2_41918, NM(574), SITE(49650)), NM(1991), SITE(49651))}), get(c2_41918, NM(1990), SITE(49652)), ({ const Value t79594 = get(c2_41918, NM(1989), SITE(49653)); ({ const Value t79595[] = {Value(function(w5229, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_41695), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41637), 0)}, 2))}; invoke(t79594, NM(53), SITE(49654), t79595, uint32_t(1)); }); })}); set(c2_41918, NM(86), t79596, SITE(49655)); t79596; });
for (Walk t79597(OWNED2_41694->v); t79597.next();) { Value f3_41920 = t79597.now();
if (({ Value t79598 = element(c2_41918, f3_41920); !equal(t79598, ({ 0.0; undefined; })); })) {
(void)({ Value t79601 = get(c2_41918, NM(86), SITE(49657)); ({ const Value t79600 = ({ const Value t79599[] = {element(c2_41918, f3_41920)}; call(global(NM(2051), SITE(49656)), undefined, t79599, uint32_t(1)); }); put(t79601, f3_41920, t79600); t79600; }); });
}
}
return undefined;
}
// needs 160091
Value f5339(Value s2_42269, Value car3_42270, Value et_42271, Value trap_42272, Value mine5_42273) { Globals& G = *now_; if (missing(mine5_42273)) mine5_42273 = Value(true); 
Value c2_42274 = ({ Value t80558 = G.CARS4_5039; element(t80558, get(car3_42270, NM(140), SITE(50509))); }); bool bike2_42275 = equal(get(c2_42274, NM(57), SITE(50510)), TX(1327)); Value y_42276 = get(c2_42274, NM(421), SITE(50511)); Value out10_42277 = Value(array());
if (bike2_42275) {
(void)f5340(TX(3111), s2_42269, out10_42277);
}
if (less(et_42271, Value(14.0), 0)) {
(void)f5340(TX(2704), s2_42269, out10_42277);
}
if ((less(et_42271, Value(10.0), 0) || less(trap_42272, Value(217.3), 1))) {
(void)f5340(TX(3112), s2_42269, out10_42277);
}
if (((bike2_42275 || equal(get(c2_42274, NM(57), SITE(50512)), TX(1263))) || equal(get(c2_42274, NM(57), SITE(50513)), TX(1387)))) {
return out10_42277;
}
bool spared_42280 = (((less(y_42276, Value(2014.0), 3) && less(et_42271, Value(9.0), 3)) && less(trap_42272, Value(240.0), 2)) || ((less(y_42276, Value(2008.0), 3) && less(et_42271, Value(10.0), 3)) && less(trap_42272, Value(217.3), 2)));
if ((equal(get(get(car3_42270, NM(1755), SITE(50514)), NM(57), SITE(50515)), TX(3113)) && less(et_42271, Value(14.0), 0))) {
(void)f5341(TX(3114), mine5_42273, car3_42270, out10_42277);
}
if (!spared_42280) {
{
if (less(et_42271, Value(12.0), 0)) {
(void)f5341(TX(3115), mine5_42273, car3_42270, out10_42277);
}
if ((less(et_42271, Value(10.0), 0) || less(trap_42272, Value(217.3), 1))) {
(void)f5341(TX(3116), mine5_42273, car3_42270, out10_42277);
} else {
if ((less(et_42271, Value(11.5), 0) && !truthy(get(get(car3_42270, NM(2124), SITE(50516)), NM(2126), SITE(50517))))) {
(void)f5341(TX(3117), mine5_42273, car3_42270, out10_42277);
}
}
}
}
if (less(trap_42272, Value(240.0), 1)) {
(void)f5341(TX(3118), mine5_42273, car3_42270, out10_42277);
}
return out10_42277;
}
Value w5339(const Call& c) { (void)c;  return Value(f5339(c[0], c[1], c[2], c[3], c[4])); }
// situation 160651
Value f5415(Value s2_42530) { Globals& G = *now_; 
Value seen2_42531 = ({ const Value t81372 = get(s2_42530, NM(2003), SITE(51211)); Value t81371 = get(t81372, NM(1059), SITE(51209)); if (!truthy(t81371)) { t81371 = Value(array()); set(t81372, NM(1059), t81371, SITE(51210)); } t81371; }); Value free__42532 = ({ const Value t81375 = ({ const Value t81373 = global(NM(51), SITE(51212)); ({ const Value t81374[] = {G.SITS2_5208}; invoke(t81373, NM(468), SITE(51213), t81374, uint32_t(1)); }); }); ({ const Value t81376[] = {Value(function(w5416, "", 1, {seen2_42531, s2_42530}, 2))}; invoke(t81375, NM(53), SITE(51214), t81376, uint32_t(1)); }); });
if (less(lengthOf(seen2_42531, SITE(51215)), Value(13.0), 1)) {
(void)({ const Value t81377 = seen2_42531; ({ const Value t81378[] = {Value(0.0), Value(8.0)}; invoke(t81377, NM(343), SITE(51216), t81378, uint32_t(2)); }); });
}
Value k_42533 = ({ const Value t81379[] = {s2_42530, free__42532}; call(G.pick4_5033, undefined, t81379, uint32_t(2)); });
if (!truthy(k_42533)) {
return null;
}
(void)({ const Value t81380 = seen2_42531; ({ const Value t81381[] = {k_42533}; invoke(t81380, NM(2), SITE(51217), t81381, uint32_t(1)); }); });
Value q2_42534 = element(G.SITS2_5208, k_42533); Value id_42535 = ({ const Value t81387 = get(q2_42534, NM(50), SITE(51218)); truthy(t81387) ? t81387 : (truthy(get(q2_42534, NM(949), SITE(51222))) ? ({ const Value t81382[] = {s2_42530, ({ const Value t81385 = ({ const Value t81383 = global(NM(51), SITE(51219)); ({ const Value t81384[] = {G.RIVALS_5092}; invoke(t81383, NM(468), SITE(51220), t81384, uint32_t(1)); }); }); ({ const Value t81386[] = {Value(function(w5417, "", 1, {s2_42530}, 2))}; invoke(t81385, NM(53), SITE(51221), t81386, uint32_t(1)); }); })}; call(G.pick4_5033, undefined, t81382, uint32_t(2)); }) : null); }); Value r_42536 = ({ const Value t81388 = element(G.RIVALS_5092, id_42535); truthy(t81388) ? t81388 : s2_42530; });
return made(SHAPE(826), {k_42533, id_42535, ({ const Value t81389 = q2_42534; ({ const Value t81390[] = {r_42536}; invoke(t81389, NM(2015), SITE(51223), t81390, uint32_t(1)); }); }), ({ const Value t81391 = q2_42534; ({ const Value t81392[] = {r_42536}; invoke(t81391, NM(39), SITE(51224), t81392, uint32_t(1)); }); }), get(q2_42534, NM(125), SITE(51225)), (equal(Value(kindOf(get(q2_42534, NM(126), SITE(51228)))), TX(125)) ? ({ const Value t81393 = q2_42534; ({ const Value t81394[] = {r_42536}; invoke(t81393, NM(126), SITE(51226), t81394, uint32_t(1)); }); }) : get(q2_42534, NM(126), SITE(51227)))});
}
// finish 160691
Value f5420(Value s2_42559, Value car3_42560, Value what_42561, Value chance_42562, Value who4_42563) { Globals& G = *now_; 
Value c2_42564 = ({ Value t81444 = G.CARS4_5039; element(t81444, get(car3_42560, NM(140), SITE(51270))); }); Value f3_42565 = element(G.FAULTS_5061, what_42561); Value bad_42566 = ({ const Value t81445[] = {s2_42559, chance_42562}; call(G.hit_5035, undefined, t81445, uint32_t(2)); }); double top3_42567 = (truthy(bad_42566) ? 80.0 : 97.0);
Value t_42568 = TX(2);
Value g_42569 = ({ const Value t81451 = ({ Value t81447; t81447 = ({ const Value t81450 = ({ const Value t81448 = get(car3_42560, NM(1989), SITE(51271)); ({ const Value t81449[] = {Value(function(w5421, "", 1, {what_42561}, 2))}; invoke(t81448, NM(380), SITE(51272), t81449, uint32_t(1)); }); }); if (t81450.none()) goto L81446; get(t81450, NM(265), SITE(51273)); }); L81446: t81447; }); !t81451.none() ? t81451 : Value(1.0); });
if (truthy(({ const Value t81452 = listed({TX(3284), TX(3275), TX(3274)}); ({ const Value t81453[] = {what_42561}; invoke(t81452, NM(305), SITE(51274), t81453, uint32_t(1)); }); }))) {
(void)({ const double t81454 = 0.0; set(car3_42560, NM(1097), Value(t81454), SITE(51275)); t81454; });
}

if (truthy(f3_42565)) {
{
(void)({ const Value t81457 = ({ const Value t81455 = get(car3_42560, NM(1989), SITE(51276)); ({ const Value t81456[] = {Value(function(w5424, "", 1, {what_42561}, 2))}; invoke(t81455, NM(53), SITE(51277), t81456, uint32_t(1)); }); }); set(car3_42560, NM(1989), t81457, SITE(51278)); t81457; });
if (equal(what_42561, TX(2831))) {
(void)({ const double t81458 = top3_42567; set(car3_42560, NM(1996), Value(t81458), SITE(51279)); t81458; });
}
if (equal(what_42561, TX(1322))) {
(void)({ const double t81459 = top3_42567; set(car3_42560, NM(1998), Value(t81459), SITE(51280)); t81459; });
}
if (equal(what_42561, TX(3109))) {
(void)({ const double t81461 = Jround(({ Value t81460 = get(car3_42560, NM(1914), SITE(51281)); Jmax(num(t81460), (44.0 + (18.0 * num(g_42569)))); })); set(car3_42560, NM(1914), Value(t81461), SITE(51282)); t81461; });
}
(void)(t_42568 = glue({get(({ const Value t81462[] = {what_42561, get(car3_42560, NM(140), SITE(51283))}; call(G.faultOf_5071, undefined, t81462, uint32_t(2)); }), NM(65), SITE(51284)), TX(3285)}));
}
}
if (equal(what_42561, TX(3284))) {
{
(void)f5422(TX(2834), car3_42560);
(void)({ const double t81464 = Jround(({ Value t81463 = get(car3_42560, NM(1914), SITE(51285)); Jmax(num(t81463), (truthy(bad_42566) ? 66.0 : 80.0)); })); set(car3_42560, NM(1914), Value(t81464), SITE(51286)); t81464; });
if (!equal(get(c2_42564, NM(57), SITE(51287)), TX(1263))) {
(void)({ const double t81465 = Jmax(0.0, Jmin(num(get(car3_42560, NM(1535), SITE(51288))), 550.0)); set(car3_42560, NM(1535), Value(t81465), SITE(51289)); t81465; });
}
(void)(t_42568 = (equal(get(c2_42564, NM(57), SITE(51290)), TX(1263)) ? TX(3286) : TX(3287)));
}
}
if (equal(what_42561, TX(3275))) {
{
(void)f5422(TX(2834), car3_42560);
(void)({ const double t81466 = (truthy(bad_42566) ? 88.0 : 100.0); set(car3_42560, NM(1914), Value(t81466), SITE(51291)); t81466; });
(void)({ const double t81467 = (equal(get(c2_42564, NM(57), SITE(51292)), TX(1263)) ? 9999.0 : 0.0); set(car3_42560, NM(1535), Value(t81467), SITE(51293)); t81467; });
(void)({ const Value t81468 = null; set(car3_42560, NM(629), t81468, SITE(51294)); t81468; });
(void)(t_42568 = (equal(get(c2_42564, NM(57), SITE(51296)), TX(1263)) ? TX(3288) : glue({TX(3289), ({ const Value t81469[] = {get(car3_42560, NM(140), SITE(51295)), TX(3290), TX(3291)}; call(G.by2_5056, undefined, t81469, uint32_t(3)); }), TX(2884)})));
}
}
if (equal(what_42561, TX(3274))) {
{
(void)f5422(TX(2834), car3_42560);
(void)eraseName(car3_42560, NM(2037));
(void)({ const Value t81470 = null; set(car3_42560, NM(629), t81470, SITE(51297)); t81470; });
(void)({ const double t81472 = Jround(num(({ const Value t81471[] = {s2_42559, Value(42.0), Value(78.0)}; call(G.between5_5034, undefined, t81471, uint32_t(3)); }))); set(car3_42560, NM(1914), Value(t81472), SITE(51298)); t81472; });
(void)({ const double t81473 = 9999.0; set(car3_42560, NM(1535), Value(t81473), SITE(51299)); t81473; });
if (truthy(({ const Value t81474[] = {s2_42559, Value(0.3)}; call(G.hit_5035, undefined, t81474, uint32_t(2)); }))) {
(void)({ const Value t81475 = get(car3_42560, NM(1989), SITE(51300)); ({ const Value t81476[] = {made(SHAPE(739), {({ const Value t81477[] = {s2_42559, (truthy(({ const Value t81478 = get(get(G.FAULTS_5061, NM(1871), SITE(51301)), NM(321), SITE(51302)); ({ const Value t81479[] = {({ const Value t81480[] = {get(car3_42560, NM(140), SITE(51303))}; call(G.engineOf_119, undefined, t81480, uint32_t(1)); })}; invoke(t81478, NM(305), SITE(51304), t81479, uint32_t(1)); }); })) ? listed({TX(3292), TX(3109)}) : listed({TX(3293), TX(3294), TX(857), TX(3109)}))}; call(G.pick4_5033, undefined, t81477, uint32_t(2)); }), Value(false)})}; invoke(t81475, NM(2), SITE(51305), t81476, uint32_t(1)); }); });
}
if (truthy(({ const Value t81481[] = {car3_42560, TX(3109)}; call(G.has8_5110, undefined, t81481, uint32_t(2)); }))) {
(void)({ const double t81482 = Jmin(num(get(car3_42560, NM(1914), SITE(51306))), 40.0); set(car3_42560, NM(1914), Value(t81482), SITE(51307)); t81482; });
}
(void)(t_42568 = TX(3295));
}
}
if (equal(what_42561, TX(60))) {
{
(void)f5422(TX(60), car3_42560);
(void)({ const double t81483 = top3_42567; set(car3_42560, NM(1921), Value(t81483), SITE(51308)); t81483; });
(void)(t_42568 = TX(3296));
}
}
if (equal(what_42561, TX(2812))) {
{
(void)f5422(TX(2991), car3_42560);
(void)({ const double t81484 = top3_42567; set(car3_42560, NM(1996), Value(t81484), SITE(51309)); t81484; });
(void)(t_42568 = TX(3297));
}
}
if (equal(what_42561, TX(2810))) {
{
(void)f5422(TX(2835), car3_42560);
(void)({ const double t81485 = top3_42567; set(car3_42560, NM(1998), Value(t81485), SITE(51310)); t81485; });
(void)(t_42568 = TX(3298));
}
}
if (equal(what_42561, TX(1544))) {
{
(void)({ const double t81488 = ({ Value t81487 = get(car3_42560, NM(6), SITE(51311)); Jmax(num(t81487), (truthy(({ const bool t81486 = equal(who4_42563, TX(2967)); t81486 ? Value(t81486) : bad_42566; })) ? 78.0 : 92.0)); }); set(car3_42560, NM(6), Value(t81488), SITE(51312)); t81488; });
(void)({ const Value t81491 = ({ const Value t81489 = get(car3_42560, NM(1989), SITE(51313)); ({ const Value t81490[] = {Value(function(w5425, "", 1, {}, 2))}; invoke(t81489, NM(53), SITE(51314), t81490, uint32_t(1)); }); }); set(car3_42560, NM(1989), t81491, SITE(51315)); t81491; });
(void)(t_42568 = TX(3299));
}
}
if (truthy(({ const Value t81492 = listed({TX(3284), TX(3275), TX(3274)}); ({ const Value t81493[] = {what_42561}; invoke(t81492, NM(305), SITE(51316), t81493, uint32_t(1)); }); }))) {
(void)({ const double t81494 = (equal(who4_42563, TX(2969)) ? 0.8 : ((equal(who4_42563, TX(2963)) && less(get(s2_42559, NM(2048), SITE(51317)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_42560, NM(1997), Value(t81494), SITE(51318)); t81494; });
}
if (truthy(bad_42566)) {
(void)({ const Value t81495 = get(car3_42560, NM(1989), SITE(51319)); ({ const Value t81496[] = {made(SHAPE(739), {TX(3300), Value(false)})}; invoke(t81495, NM(2), SITE(51320), t81496, uint32_t(1)); }); });
}
(void)({ const Value t81497[] = {s2_42559, who4_42563, get(car3_42560, NM(140), SITE(51321)), get(({ const Value t81498[] = {what_42561, get(car3_42560, NM(140), SITE(51322))}; call(G.jobOf_5072, undefined, t81498, uint32_t(2)); }), NM(65), SITE(51323)), ({ const Value t81499 = element(G.BENCH2_5211, what_42561); truthy(t81499) ? t81499 : listed({TX(3301)}); }), Value((5.0 + (3.0 * num(({ const Value t81500 = listed({TX(3275), TX(3274), TX(60), TX(1544)}); ({ const Value t81501[] = {what_42561}; invoke(t81500, NM(305), SITE(51324), t81501, uint32_t(1)); }); }))))), bad_42566}; call(G.show3_5212, undefined, t81497, uint32_t(7)); });
return t_42568;
}
// function 161790
Value w5452(const Call& c) { (void)c;     Value x_42662 = c[0]; 
return get(x_42662, NM(145), SITE(51722));
}
// function 162492
Value w5516(const Call& c) { (void)c;     Value x_42923 = c[0]; Value y_42924 = c[1]; 
return Value(({ double t83150 = f5337(y_42924); (t83150 - f5337(x_42923)); }));
}
// function 162580
Value w5523(const Call& c) { Globals& G = *now_; (void)c;     Value h4_42943 = c[0]; 
return Value(!truthy(({ const Value t83213 = G.GONE_4728; ({ const Value t83214[] = {get(h4_42943, NM(140), SITE(53120))}; invoke(t83213, NM(58), SITE(53121), t83214, uint32_t(1)); }); })));
}
// page 163320
Value f5572(Value p_43042, Value m3_43043, Value o_43044) { Globals& G = *now_; if (missing(o_43044)) o_43044 = Value(object()); 
const Value t83571 = listOf(element(G.PAGES2_5308, m3_43043)); Value i_43045 = element(t83571, 0.0); Value coat3_43046 = element(t83571, 1.0); Value words2_43047 = element(t83571, 2.0); Value A3_43048 = element(G.ART_1559, i_43045); double S37_43049 = ({ double t83572 = (0.33 / num(lengthOf(A3_43048, SITE(53459)))); Jmin(t83572, (0.17 / num(get(A3_43048, NM(42), SITE(53460))))); }); double W9_43050 = 0.374; double H6_43051 = 0.285; double x02_43052 = 0.023; double y02_43053 = 0.3;
(void)({ const Value t83573 = p_43042; ({ const Value t83574[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3762)}; invoke(t83573, NM(157), SITE(53461), t83574, uint32_t(5)); }); });
{ double n4_43057 = 0.0;
for (; (n4_43057 < 9.0); (n4_43057 = (n4_43057 + 1.0))) {
(void)({ const Value t83576 = p_43042; ({ const Value t83577[] = {Value((0.05 + (n4_43057 * 0.04))), Value(0.607), Value(0.006), TX(1730), Value(0.0)}; invoke(t83576, NM(142), SITE(53462), t83577, uint32_t(5)); }); });
} }
(void)({ const Value t83578 = p_43042; ({ const Value t83579[] = {Value(0.21), Value(0.632), Value(0.009), TX(1790)}; invoke(t83578, NM(142), SITE(53463), t83579, uint32_t(4)); }); });
(void)({ const Value t83580 = p_43042; ({ const Value t83581[] = {Value(x02_43052), Value(y02_43053), Value(W9_43050), Value(H6_43051), Value(function(w5573, "", 1, {A3_43048, Value(x02_43052), Value(W9_43050), Value(S37_43049), Value(y02_43053), Value(H6_43051), i_43045, coat3_43046, m3_43043}, 2))}; invoke(t83580, NM(316), SITE(53464), t83581, uint32_t(5)); }); });
(void)({ const Value t83582 = p_43042; ({ const Value t83583[] = {Value(x02_43052), Value(y02_43053), Value(W9_43050), Value(H6_43051), Value(0.0), TX(3763), Value(0.0), Value(0.003)}; invoke(t83582, NM(157), SITE(53465), t83583, uint32_t(8)); }); });
(void)({ const Value t83584 = p_43042; ({ const Value t83585[] = {add(TX(3764), ({ const Value t83586 = element(G.MONTHS_5307, m3_43043); invoke(t83586, NM(1598), SITE(53466), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3765)}; invoke(t83584, NM(152), SITE(53467), t83585, uint32_t(5)); }); });
(void)({ const Value t83587 = p_43042; ({ const Value t83588[] = {words2_43047, Value(0.21), Value(0.222), Value(0.0235), TX(3766), TX(11), Value(500.0)}; invoke(t83587, NM(152), SITE(53468), t83588, uint32_t(7)); }); });
Value n3_43054 = element(G.DAYS_5309, m3_43043); double first3_43055 = Jmod(num(add(({ const Value t83591 = ({ const Value t83589[] = {({ const Value t83590 = get(o_43044, NM(421), SITE(53469)); truthy(t83590) ? t83590 : Value(2026.0); }), m3_43043, Value(1.0)}; construct(global(NM(540), SITE(53470)), t83589, uint32_t(3)); }); invoke(t83591, NM(2242), SITE(53471), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_43056 = ({ const Value t83592 = get(o_43044, NM(292), SITE(53472)); truthy(t83592) ? t83592 : Value(12.0); });
{ double d_43111 = 1.0;
for (; less(Value(d_43111), n3_43054, 2); (d_43111 = (d_43111 + 1.0))) {
{
double q2_43112 = ((d_43111 + first3_43055) - 1.0); double a2_43113 = (0.057 + (Jmod(q2_43112, 7.0) * 0.051)); double b_43114 = (0.178 - (double(i32((q2_43112 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t83594 = p_43042; ({ const Value t83595[] = {Value(toStr(Value(d_43111))), Value(a2_43113), Value(b_43114), Value(0.022), ((Jmod(q2_43112, 7.0) == 6.0) ? TX(3767) : TX(3768)), TX(11), Value(600.0)}; invoke(t83594, NM(152), SITE(53473), t83595, uint32_t(7)); }); });
if (less(Value(d_43111), t_43056, 0)) {
(void)({ const Value t83596 = p_43042; ({ const Value t83597[] = {listed({listed({Value((a2_43113 - 0.012)), Value((b_43114 - 0.001))}), listed({Value((a2_43113 + 0.012)), Value((b_43114 + 0.016))})}), TX(3769), Value(0.0025)}; invoke(t83596, NM(203), SITE(53474), t83597, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// P15 163326
Value f5577(Value x_43072, double y_43073, double at15_43060, double S37_43049, double g_43061) { 
return listed({Value((at15_43060 + (num(x_43072) * S37_43049))), Value((g_43061 + (y_43073 * S37_43049)))});
}
// still8 164900
Value f5714(Value x_43599, Value V4_43600, Value P15_43601, Value s2_43602) { Globals& G = *now_; 
const Value t84725 = V4_43600; needObject(t84725); Value k_43603 = get(t84725, NM(163), SITE(54170)); Value X_43604 = get(t84725, NM(113), SITE(54171)); Value g_43605 = get(t84725, NM(8), SITE(54172)); Value w_43606 = get(t84725, NM(4), SITE(54173)); Value h4_43607 = get(t84725, NM(202), SITE(54174)); Value B13_43608 = get(V4_43600, NM(118), SITE(54175)); Value p_43609 = ({ const Value t84726[] = {x_43599, k_43603}; construct(G.Pen2_1744, t84726, uint32_t(2)); }); Value R4_43610 = ({ const Value t84727[] = {Value(29.0)}; call(G.rng3_5385, undefined, t84727, uint32_t(1)); }); double top3_43611 = (num(B13_43608) - (G.HIGH6_5378 * num(k_43603))); double y02_43612 = Jmax(0.0, top3_43611);
Value G17_43613 = undefined;
{ double a2_43618 = ((-0.2) * num(k_43603));
for (; less(Value(a2_43618), w_43606, 0); ) {
{
double b_43619 = ((0.11 + (num(call(R4_43610, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_43603)); Value u_43620 = call(R4_43610, undefined, nullptr, uint32_t(0));
(void)({ const Value t84729 = glue({TX(2489), Value(double(i32((88.0 + (num(u_43620) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_43620) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_43620) * 13.0))) | i32(0.0))), TX(22)}); set(x_43599, NM(27), t84729, SITE(54176)); t84729; });
(void)({ const Value t84730 = x_43599; ({ const Value t84731[] = {Value(a2_43618), Value(y02_43612), Value(b_43619), Value((num(B13_43608) - y02_43612))}; invoke(t84730, NM(46), SITE(54177), t84731, uint32_t(4)); }); });
(void)({ const Value t84732 = TX(4035); set(x_43599, NM(27), t84732, SITE(54178)); t84732; });
(void)({ const Value t84733 = x_43599; ({ const Value t84734[] = {Value(({ double t84735 = (a2_43618 + b_43619); (t84735 - Jmax(1.0, (0.008 * num(k_43603)))); })), Value(y02_43612), Value(Jmax(1.0, (0.008 * num(k_43603)))), Value((num(B13_43608) - y02_43612))}; invoke(t84733, NM(46), SITE(54179), t84734, uint32_t(4)); }); });
{ double n3_43621 = 0.0;
for (; (n3_43621 < 3.0); (n3_43621 = (n3_43621 + 1.0))) {
{
double q3_43622 = (y02_43612 + ({ Value t84737 = call(R4_43610, undefined, nullptr, uint32_t(0)); (num(t84737) * (num(B13_43608) - y02_43612)); }));
(void)({ const Value t84738 = TX(4036); set(x_43599, NM(27), t84738, SITE(54180)); t84738; });
(void)({ const Value t84739 = x_43599; invoke(t84739, NM(179), SITE(54181), nullptr, uint32_t(0)); });
(void)({ const Value t84740 = x_43599; ({ const Value t84741[] = {Value(({ double t84742 = a2_43618; (t84742 + (b_43619 * (0.3 + (0.4 * num(call(R4_43610, undefined, nullptr, uint32_t(0))))))); })), Value(q3_43622), Value((0.012 * num(k_43603))), Value((0.02 * num(k_43603))), Value(0.0), Value(0.0), G.TAU72_5369}; invoke(t84740, NM(180), SITE(54182), t84741, uint32_t(7)); }); });
(void)({ const Value t84743 = x_43599; invoke(t84743, NM(181), SITE(54183), nullptr, uint32_t(0)); });
}
} }
(void)(a2_43618 = (a2_43618 + b_43619));
}
} }
(void)(G17_43613 = ({ const Value t84744 = x_43599; ({ const Value t84745[] = {Value(0.0), Value(y02_43612), Value(0.0), B13_43608}; invoke(t84744, NM(294), SITE(54184), t84745, uint32_t(4)); }); }));
(void)({ const Value t84746 = G17_43613; ({ const Value t84747[] = {Value(0.0), TX(4037)}; invoke(t84746, NM(45), SITE(54185), t84747, uint32_t(2)); }); });
(void)({ const Value t84748 = G17_43613; ({ const Value t84749[] = {Value(0.4), TX(4038)}; invoke(t84748, NM(45), SITE(54186), t84749, uint32_t(2)); }); });
(void)({ const Value t84750 = G17_43613; ({ const Value t84751[] = {Value(1.0), TX(4039)}; invoke(t84750, NM(45), SITE(54187), t84751, uint32_t(2)); }); });
(void)({ const Value t84752 = G17_43613; set(x_43599, NM(27), t84752, SITE(54188)); t84752; });
(void)({ const Value t84753 = x_43599; ({ const Value t84754[] = {Value(0.0), Value(y02_43612), w_43606, Value((num(B13_43608) - y02_43612))}; invoke(t84753, NM(46), SITE(54189), t84754, uint32_t(4)); }); });
(void)({ const Value t84755 = p_43609; ({ const Value t84756[] = {Value(0.0), B13_43608, Value(function(w5715, "", 1, {w_43606, k_43603}, 2))}; invoke(t84755, NM(54), SITE(54190), t84756, uint32_t(3)); }); });
if ((top3_43611 > 0.0)) {
{
(void)({ const Value t84757 = TX(4040); set(x_43599, NM(27), t84757, SITE(54191)); t84757; });
(void)({ const Value t84758 = x_43599; ({ const Value t84759[] = {Value(0.0), Value(0.0), w_43606, Value(top3_43611)}; invoke(t84758, NM(46), SITE(54192), t84759, uint32_t(4)); }); });
(void)({ const Value t84760 = p_43609; ({ const Value t84761[] = {Value(0.0), Value(top3_43611), Value(function(w5716, "", 1, {w_43606, k_43603, Value(top3_43611), X_43604, P15_43601}, 2))}; invoke(t84760, NM(54), SITE(54193), t84761, uint32_t(3)); }); });
if ((top3_43611 > (0.55 * num(k_43603)))) {
(void)({ const Value t84762 = p_43609; ({ const Value t84763[] = {({ const Value t84764[] = {Value((num(get(P15_43601, NM(159), SITE(54194))) - 1.9))}; call(X_43604, undefined, t84764, uint32_t(1)); }), Value((top3_43611 - (0.15 * num(k_43603)))), Value(function(w5717, "", 1, {}, 2))}; invoke(t84762, NM(54), SITE(54195), t84763, uint32_t(3)); }); });
}
}
}
(void)({ const Value t84765 = p_43609; ({ const Value t84766[] = {Value(0.0), Value(top3_43611), Value(function(w5718, "", 1, {w_43606, k_43603, X_43604, P15_43601}, 2))}; invoke(t84765, NM(54), SITE(54196), t84766, uint32_t(3)); }); });
(void)({ const Value t84767 = p_43609; ({ const Value t84768[] = {Value(0.0), Value((num(g_43605) - (G.BEAM2_5383 * num(k_43603)))), Value(function(w5719, "", 1, {w_43606, k_43603, X_43604, P15_43601}, 2))}; invoke(t84767, NM(54), SITE(54197), t84768, uint32_t(3)); }); });
(void)(G17_43613 = ({ const Value t84769 = x_43599; ({ const Value t84770[] = {Value(0.0), B13_43608, Value(0.0), g_43605}; invoke(t84769, NM(294), SITE(54198), t84770, uint32_t(4)); }); }));
(void)({ const Value t84771 = G17_43613; ({ const Value t84772[] = {Value(0.0), TX(4041)}; invoke(t84771, NM(45), SITE(54199), t84772, uint32_t(2)); }); });
(void)({ const Value t84773 = G17_43613; ({ const Value t84774[] = {Value(1.0), TX(4042)}; invoke(t84773, NM(45), SITE(54200), t84774, uint32_t(2)); }); });
(void)({ const Value t84775 = G17_43613; set(x_43599, NM(27), t84775, SITE(54201)); t84775; });
(void)({ const Value t84776 = x_43599; ({ const Value t84777[] = {Value(0.0), B13_43608, w_43606, Value((num(g_43605) - num(B13_43608)))}; invoke(t84776, NM(46), SITE(54202), t84777, uint32_t(4)); }); });
{ double r_43635 = 0.0;
for (; (r_43635 < 4.0); (r_43635 = (r_43635 + 1.0))) {
{ double a2_43636 = 0.0;
for (; less(Value(a2_43636), w_43606, 0); (void)(a2_43636 = ({ double t84779 = a2_43636; (t84779 + (0.16 * num(k_43603))); }))) {
{
(void)({ const Value t84781 = glue({TX(94), (less(call(R4_43610, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4043) : TX(4044)), TX(1), Value((0.08 + (num(call(R4_43610, undefined, nullptr, uint32_t(0))) * 0.12))), TX(22)}); set(x_43599, NM(27), t84781, SITE(54203)); t84781; });
(void)({ const Value t84782 = x_43599; ({ const Value t84783[] = {Value((({ double t84784 = a2_43636; (t84784 + (truthy(double(i32(r_43635) & i32(1.0))) ? (0.08 * num(k_43603)) : 0.0)); }) + 0.5)), add(add(B13_43608, Value((({ double t84785 = r_43635; (t84785 * (num(g_43605) - num(B13_43608))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_43603)) - 1.0)), Value((((num(g_43605) - num(B13_43608)) / 4.0) - 1.0))}; invoke(t84782, NM(46), SITE(54204), t84783, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t84786 = TX(4045); set(x_43599, NM(27), t84786, SITE(54205)); t84786; });
for (Walk t84787(listed({listed({add(get(P15_43601, NM(159), SITE(54206)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P15_43601, NM(159), SITE(54207))) - 0.9)), Value(0.18)})})); t84787.next();) { const Value t84788 = listOf(t84787.now()); Value a2_43637 = element(t84788, 0.0); Value r_43638 = element(t84788, 1.0);
{
(void)({ const Value t84789 = x_43599; invoke(t84789, NM(179), SITE(54208), nullptr, uint32_t(0)); });
(void)({ const Value t84790 = x_43599; ({ const Value t84791[] = {({ const Value t84792[] = {a2_43637}; call(X_43604, undefined, t84792, uint32_t(1)); }), Value((num(g_43605) - (0.17 * num(k_43603)))), Value((num(r_43638) * num(k_43603))), Value((0.05 * num(k_43603))), Value(0.0), Value(0.0), G.TAU72_5369}; invoke(t84790, NM(180), SITE(54209), t84791, uint32_t(7)); }); });
(void)({ const Value t84793 = x_43599; invoke(t84793, NM(181), SITE(54210), nullptr, uint32_t(0)); });
}
}
(void)(G17_43613 = ({ const Value t84794 = x_43599; ({ const Value t84795[] = {Value(0.0), g_43605, Value(0.0), h4_43607}; invoke(t84794, NM(294), SITE(54211), t84795, uint32_t(4)); }); }));
(void)({ const Value t84796 = G17_43613; ({ const Value t84797[] = {Value(0.0), TX(4046)}; invoke(t84796, NM(45), SITE(54212), t84797, uint32_t(2)); }); });
(void)({ const Value t84798 = G17_43613; ({ const Value t84799[] = {Value(1.0), TX(4047)}; invoke(t84798, NM(45), SITE(54213), t84799, uint32_t(2)); }); });
(void)({ const Value t84800 = G17_43613; set(x_43599, NM(27), t84800, SITE(54214)); t84800; });
(void)({ const Value t84801 = x_43599; ({ const Value t84802[] = {Value(0.0), g_43605, w_43606, Value((num(h4_43607) - num(g_43605)))}; invoke(t84801, NM(46), SITE(54215), t84802, uint32_t(4)); }); });
{ double n3_43639 = double(i32(((num(w_43606) * (num(h4_43607) - num(g_43605))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t84804 = n3_43639; n3_43639 = (t84804 - 1.0); t84804; })); ) {
{
(void)({ const Value t84806 = ({ Value t84805 = listed({TX(3942), TX(3943), TX(3944)}); element(t84805, Jmod(n3_43639, 3.0)); }); set(x_43599, NM(27), t84806, SITE(54216)); t84806; });
double r_43640 = (0.6 + (num(call(R4_43610, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t84807 = x_43599; ({ const Value t84808[] = {Value((num(call(R4_43610, undefined, nullptr, uint32_t(0))) * num(w_43606))), ({ Value t84810 = add(g_43605, Value((0.12 * num(k_43603)))); add(t84810, Value(({ Value t84809 = call(R4_43610, undefined, nullptr, uint32_t(0)); (num(t84809) * (num(h4_43607) - num(g_43605))); }))); }), Value((r_43640 * 1.7)), Value(r_43640)}; invoke(t84807, NM(46), SITE(54217), t84808, uint32_t(4)); }); });
}
} }
{ double a2_43641 = 0.0;
for (; less(Value(a2_43641), w_43606, 0); (void)(a2_43641 = ({ double t84811 = a2_43641; (t84811 + (0.085 * num(k_43603))); }))) {
{
Value u_43642 = call(R4_43610, undefined, nullptr, uint32_t(0));
(void)({ const Value t84813 = glue({TX(2489), Value(double(i32((104.0 + (num(u_43642) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_43642) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_43642) * 14.0))) | i32(0.0))), TX(22)}); set(x_43599, NM(27), t84813, SITE(54218)); t84813; });
(void)({ const Value t84814 = x_43599; ({ const Value t84815[] = {Value((a2_43641 + 0.5)), g_43605, Value(((0.085 * num(k_43603)) - 1.0)), Value((0.11 * num(k_43603)))}; invoke(t84814, NM(46), SITE(54219), t84815, uint32_t(4)); }); });
}
} }
(void)({ const Value t84816 = TX(4048); set(x_43599, NM(27), t84816, SITE(54220)); t84816; });
(void)({ const Value t84817 = x_43599; ({ const Value t84818[] = {Value(0.0), g_43605, w_43606, Value(1.0)}; invoke(t84817, NM(46), SITE(54221), t84818, uint32_t(4)); }); });

(void)({ Value t84819 = add(get(P15_43601, NM(157), SITE(54222)), Value(1.0)); f5720(t84819, 0.36, Value(function(w5722, "", 1, {}, 2)), 0.2, MISSING, p_43609, X_43604, g_43605, k_43603); });
(void)({ double t84820 = (num(get(P15_43601, NM(203), SITE(54223))) - 1.1); f5720(Value(t84820), 0.4, Value(function(w5724, "", 1, {}, 2)), 0.2, 1.2, p_43609, X_43604, g_43605, k_43603); });
(void)({ const Value t84821[] = {p_43609, V4_43600, P15_43601, s2_43602}; call(G.burrow_5408, undefined, t84821, uint32_t(4)); });

(void)f5726(TX(4023), Value(function(w5727, "", 1, {}, 2)), p_43609, X_43604, B13_43608, k_43603, P15_43601);
(void)f5726(TX(4024), Value(function(w5728, "", 1, {}, 2)), p_43609, X_43604, B13_43608, k_43603, P15_43601);
(void)f5726(TX(4025), Value(function(w5730, "", 1, {s2_43602}, 2)), p_43609, X_43604, B13_43608, k_43603, P15_43601);
(void)f5726(TX(4026), Value(function(w5731, "", 1, {}, 2)), p_43609, X_43604, B13_43608, k_43603, P15_43601);
(void)f5726(TX(4027), Value(function(w5733, "", 1, {s2_43602}, 2)), p_43609, X_43604, B13_43608, k_43603, P15_43601);
(void)f5726(TX(714), Value(function(w5734, "", 1, {}, 2)), p_43609, X_43604, B13_43608, k_43603, P15_43601);
(void)f5726(TX(4022), Value(function(w5736, "", 1, {}, 2)), p_43609, X_43604, B13_43608, k_43603, P15_43601);
(void)f5726(TX(4032), Value(function(w5739, "", 1, {}, 2)), p_43609, X_43604, B13_43608, k_43603, P15_43601);
Value q2_43617 = f5725(TX(4028), P15_43601);
(void)({ const Value t84822 = p_43609; ({ const Value t84823[] = {({ const Value t84824[] = {add(get(q2_43617, NM(7), SITE(54224)), Value(0.21))}; call(X_43604, undefined, t84824, uint32_t(1)); }), B13_43608, Value(function(w5742, "", 1, {}, 2))}; invoke(t84822, NM(54), SITE(54225), t84823, uint32_t(3)); }); });
(void)f5726(TX(4030), Value(function(w5743, "", 1, {s2_43602}, 2)), p_43609, X_43604, B13_43608, k_43603, P15_43601);
(void)f5726(TX(4031), Value(function(w5744, "", 1, {s2_43602}, 2)), p_43609, X_43604, B13_43608, k_43603, P15_43601);
(void)f5726(TX(4034), Value(function(w5745, "", 1, {}, 2)), p_43609, X_43604, B13_43608, k_43603, P15_43601);
(void)f5726(TX(4033), Value(function(w5746, "", 1, {s2_43602}, 2)), p_43609, X_43604, B13_43608, k_43603, P15_43601);
if (truthy(({ const Value t84825 = get(s2_43602, NM(304), SITE(54226)); !truthy(t84825) ? t84825 : f5725(TX(4030), P15_43601); }))) {
(void)({ const Value t84826 = p_43609; ({ const Value t84827[] = {({ const Value t84828[] = {add(get(f5725(TX(4030), P15_43601), NM(7), SITE(54227)), Value(1.06))}; call(X_43604, undefined, t84828, uint32_t(1)); }), Value((num(B13_43608) - (0.03 * num(k_43603)))), Value(function(w5747, "", 1, {}, 2))}; invoke(t84826, NM(54), SITE(54228), t84827, uint32_t(3)); }); });
}
if (!truthy(get(P15_43601, NM(689), SITE(54229)))) {
(void)({ const Value t84829[] = {p_43609, V4_43600, P15_43601, s2_43602}; call(G.parked_5409, undefined, t84829, uint32_t(4)); });
}
(void)({ const Value t84830[] = {p_43609, V4_43600, P15_43601, s2_43602}; call(G.cups_5407, undefined, t84830, uint32_t(4)); });
return undefined;
}
Value w5714(const Call& c) { (void)c;  return Value(f5714(c[0], c[1], c[2], c[3])); }
// at15 166675
Value f5846(Value id_44087, Value P15_44037) { 
return element(get(P15_44037, NM(54), SITE(54968)), id_44087);
}
// function 167838
Value w5923(const Call& c) { (void)c;     Value p2_44279 = c[0]; 
return f5906(p2_44279, undefined);
}
// view 167851
Value w5928(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44284 = c.fn->held_()[0];  Value t_44287 = c[0]; 
return (less(t_44287, Value(7.2), 0) ? listed({Value((num(X_44284) - 0.1)), Value(1.05), ({ const Value t86865[] = {Value(1.5), Value(1.7), ({ const Value t86866[] = {t_44287, Value(0.0), Value(6.0)}; call(G.S19_5512, undefined, t86866, uint32_t(3)); })}; call(G.mix25_5507, undefined, t86865, uint32_t(3)); })}) : (less(t_44287, Value(10.6), 0) ? listed({Value((num(X_44284) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_44284, Value(1.0), Value(1.65)})));
}
// function 168099
Value w5988(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44451 = truthy(c.fn->held_()[0]); const Value G17_44450 = c.fn->held_()[1]; const Value t_44456 = c.fn->held_()[2];  Value p_44461 = c[0]; 
if (v_44451) {
(void)({ const Value t87230[] = {p_44461, Value((num(get(G17_44450, NM(1993), SITE(55515))) - 0.52)), ({ const Value t87231[] = {t_44456, Value(0.3), Value(4.0)}; call(G.S19_5512, undefined, t87231, uint32_t(3)); }), t_44456}; call(G.glitter_5543, undefined, t87230, uint32_t(4)); });
}
return undefined;
}
// function 168141
Value w6004(const Call& c) { (void)c;   const Value h4_44503 = c.fn->held_()[0];  Value p_44506 = c[0]; 
if (equal(get(h4_44503, NM(143), SITE(55549)), TX(1024))) {
(void)({ const Value t87289 = p_44506; ({ const Value t87290[] = {Value((num(get(h4_44503, NM(7), SITE(55550))) - 0.34)), Value(1.0), Value(function(w6005, "", 1, {}, 2))}; invoke(t87289, NM(457), SITE(55551), t87290, uint32_t(3)); }); });
}
return undefined;
}
// at 168283
Value w6060(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44658 = c.fn->held_()[0]; const Value X_44660 = c.fn->held_()[1];  Value t_44668 = c[0]; 
bool second3_44669 = less(t_44668, Value(6.8), 1); double s2_44670 = (num(t_44668) - 6.8); Value L3_44671 = Value(array()); Value wheels2_44672 = Value(array());
for (Walk t87559(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t87559.next();) { const Value t87560 = listOf(t87559.now()); Value n3_44676 = element(t87560, 0.0); Value a2_44677 = element(t87560, 1.0);
{
const Value t87561 = listOf(f6058(n3_44676, a2_44677, t_44668, X_44660, P15_44658)); Value x_44678 = element(t87561, 0.0); Value u_44679 = element(t87561, 1.0);
if ((less(u_44679, Value(0.0), 2) || less(u_44679, Value(1.0), 3))) {
continue;
}
Value who4_44680 = ({ Value t87562 = listed({TX(3397), TX(4507), TX(4502), TX(4417)}); element(t87562, Jmod(num(n3_44676), 4.0)); });
(void)({ const Value t87563 = L3_44671; ({ const Value t87564[] = {made(SHAPE(974), {who4_44680, add(TX(248), n3_44676), add(x_44678, Value(0.55)), Value((-1.0)), TX(4508), Value((num(add(x_44678, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(934), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_44668})}; invoke(t87563, NM(2), SITE(55756), t87564, uint32_t(1)); }); });
(void)({ const Value t87565 = wheels2_44672; ({ const Value t87566[] = {listed({x_44678, n3_44676})}; invoke(t87565, NM(2), SITE(55757), t87566, uint32_t(1)); }); });
}
}
Value lx2_44673 = (second3_44669 ? ({ Value t87570 = ({ const Value t87567[] = {add(get(P15_44658, NM(326), SITE(55758)), Value(2.6)), add(X_44660, Value(3.6)), ({ const Value t87568[] = {Value(s2_44670), Value(0.0), Value(2.2)}; call(G.S19_5512, undefined, t87568, uint32_t(3)); })}; call(G.mix25_5507, undefined, t87567, uint32_t(3)); }); add(t87570, Value((num(({ const Value t87569[] = {Value(s2_44670), Value(4.2), Value(6.4)}; call(G.S19_5512, undefined, t87569, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_44674 = (second3_44669 ? ({ const Value t87571[] = {Value(s2_44670), Value(2.2), Value(4.0)}; call(G.S19_5512, undefined, t87571, uint32_t(3)); }) : Value(0.0)); Value sit2_44675 = made(SHAPE(975), {TX(4502), TX(4501), Value((num(get(P15_44658, NM(159), SITE(55759))) - 2.62)), Value(1.0), ((Jmod(num(t_44668), 7.0) < 4.0) ? TX(969) : TX(1113)), Value(Jmod(num(t_44668), 7.0)), TX(717), TX(4243), Value(0.1), TX(4509)});
if ((Jmod(num(t_44668), 7.0) < 4.0)) {
{
(void)({ const Value t87572 = made(SHAPE(976), {listed({Value(0.1), Value(0.14)})}); set(sit2_44675, NM(677), t87572, SITE(55760)); t87572; });
(void)({ const Value t87573 = TX(68); set(sit2_44675, NM(58), t87573, SITE(55761)); t87573; });
}
}
return made(SHAPE(977), {Value(1.0), ({ Arr* t87574 = array(3); t87574->push(sit2_44675); spread(t87574, L3_44671); spread(t87574, (second3_44669 ? listed({made(SHAPE(969), {TX(2859), add(lx2_44673, Value(1.25)), Value((-1.0)), TX(2284), t_44668, Value(0.72), Value(1.0), TX(4503)})}) : listed({made(SHAPE(965), {TX(2859), add(X_44660, Value(2.55)), Value((-1.0)), TX(67), t_44668})}))); Value{t87574}; }), listed({Value(function(w6061, "", 1, {X_44660, Value(second3_44669), Value(s2_44670), t_44668}, 2))}), made(SHAPE(273), {up6_44674}), listed({Value(function(w6063, "", 1, {P15_44658}, 2))}), listed({Value(function(w6064, "", 1, {Value(second3_44669), lx2_44673, t_44668, up6_44674, Value(s2_44670), P15_44658, wheels2_44672}, 2))})});
}
// painter 168415
Value f6090(Value who4_44765, Value q2_44766, Value t_44767, double v_44768, Value more7_44769) { Globals& G = *now_; 
Value m3_44770 = ({ Obj* t87791 = object(9); t87791->put(NM(949), who4_44765); t87791->put(NM(7), Value(((({ Value t87792 = get(q2_44766, NM(7), SITE(55904)); (num(t87792) - G.GAP4_5560); }) - 0.115) - 0.42))); t87791->put(NM(144), Value(1.0)); t87791->put(NM(143), TX(860)); t87791->put(NM(152), t_44767); t87791->put(NM(58), TX(4539)); t87791->put(NM(141), Value((num(get(q2_44766, NM(7), SITE(55905))) / 0.42))); t87791->put(NM(678), Value((truthy(get(q2_44766, NM(679), SITE(55906))) ? 0.0 : 0.58))); copyInto(t87791, more7_44769); Value{t87791}; });
(void)({ const Value t87793 = made(SHAPE(985), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_44766, NM(679), SITE(55907))) ? 0.06 : 1.15)), Value((truthy(get(q2_44766, NM(679), SITE(55908))) ? 0.0 : (-0.35)))}); set(m3_44770, NM(677), t87793, SITE(55909)); t87793; });
double h4_44771 = ((truthy(get(q2_44766, NM(679), SITE(55910))) ? 0.9 : 0.58) - 0.01); double a2_44772 = ((num(get(get(m3_44770, NM(677), SITE(55911)), NM(683), SITE(55912))) * 0.6) + 0.04); Value k_44773 = ({ const Value t87797 = ({ Value t87795; t87795 = ({ const Value t87796 = more7_44769; if (t87796.none()) goto L87794; get(t87796, NM(163), SITE(55913)); }); L87794: t87795; }); truthy(t87797) ? t87797 : Value(1.0); }); double sx_44774 = (std::sin(a2_44772) * 0.52); double sy_44775 = (h4_44771 + (std::cos(a2_44772) * 0.52));
(void)({ Value t87801 = get(m3_44770, NM(677), SITE(55917)); ({ const Value t87800 = listed({Value(((({ double t87799 = (({ Value t87798 = get(q2_44766, NM(7), SITE(55914)); (num(t87798) - G.GAP4_5560); }) - 0.115); (t87799 - num(get(m3_44770, NM(7), SITE(55915)))); }) / num(k_44773)) - sx_44774)), Value((((num(get(q2_44766, NM(8), SITE(55916))) - 0.03) / num(k_44773)) - sy_44775))}); set(t87801, NM(120), t87800, SITE(55918)); t87800; }); });
return m3_44770;
}
// paint3 168452
Value f6091(Value c2_44776) { 
Value old3_44777 = ({ const Value t87802 = get(c2_44776, NM(130), SITE(55919)); !t87802.none() ? t87802 : Value(0.0); }); Value wild3_44778 = ({ const bool t87805 = equal(Value(kindOf(get(c2_44776, NM(1062), SITE(55920)))), TX(112)); !t87805 ? Value(t87805) : ({ const Value t87803 = get(c2_44776, NM(1062), SITE(55921)); ({ const Value t87804[] = {TX(4540)}; invoke(t87803, NM(379), SITE(55922), t87804, uint32_t(1)); }); }); });
return ((equal(get(c2_44776, NM(949), SITE(55923)), TX(2967)) && !truthy(wild3_44778)) ? f6092(c2_44776, old3_44777) : f6100(c2_44776, old3_44777, wild3_44778));
}
// at15 171271
Value f6240(Value l_45424, Value y_45425) { Globals& G = *now_; 
Value s2_45426 = ({ const Value t88938 = ({ Arr* t88937 = array(1); spread(t88937, l_45424); Value{t88937}; }); ({ const Value t88939[] = {Value(function(w6241, "", 2, {}, 2))}; invoke(t88938, NM(68), SITE(56618), t88939, uint32_t(1)); }); });
{ double n3_45429 = 1.0;
for (; ({ double t88941 = n3_45429; less(Value(t88941), lengthOf(s2_45426, SITE(56619)), 0); }); (n3_45429 = (n3_45429 + 1.0))) {
if (less(element(element(s2_45426, n3_45429), 1.0), y_45425, 3)) {
return ({ const Value t88942[] = {element(element(s2_45426, (n3_45429 - 1.0)), 0.0), element(element(s2_45426, n3_45429), 0.0), Value(({ double t88945 = (num(y_45425) - num(element(element(s2_45426, (n3_45429 - 1.0)), 1.0))); (t88945 / ({ const double t88944 = ({ Value t88943 = element(element(s2_45426, n3_45429), 1.0); (num(t88943) - num(element(element(s2_45426, (n3_45429 - 1.0)), 1.0))); }); truthy(t88944) ? t88944 : 1.0; })); }))}; call(G.mix30_5653, undefined, t88942, uint32_t(3)); });
}
} }
return element(({ const Value t88946 = s2_45426; ({ const Value t88947[] = {Value((-1.0))}; invoke(t88946, NM(54), SITE(56620), t88947, uint32_t(1)); }); }), 0.0);
}
// haggle 171423
Value f6248(Value c2_45467, Value d_45468) { Globals& G = *now_; 
const Value t89019 = c2_45467; needObject(t89019); Value P15_45469 = get(t89019, NM(677), SITE(56680)); Value G17_45470 = get(t89019, NM(451), SITE(56681)); Value q2_45471 = ({ Value t89020 = G.SELLERS_5664; element(t89020, get(d_45468, NM(130), SITE(56682))); }); Value a2_45472 = ({ const Value t89021[] = {P15_45469}; call(G.spot4_5666, undefined, t89021, uint32_t(1)); }); double say6_45473 = 2.6; bool shut3_45474 = equal(get(d_45468, NM(76), SITE(56683)), TX(4635)); double len2_45475 = (shut3_45474 ? 9.6 : (equal(get(d_45468, NM(76), SITE(56684)), TX(4636)) ? 7.6 : 6.4)); Value door4_45476 = add(get(P15_45469, NM(159), SITE(56685)), Value(0.1)); Value line8_45477 = ({ Value t89022 = made(SHAPE(1049), {TX(4637), TX(4638), TX(4639), TX(4640)}); element(t89022, get(d_45468, NM(76), SITE(56686))); }); Value s2_45478 = ({ const Value t89023[] = {get(q2_45471, NM(949), SITE(56687)), add(a2_45472, Value(1.0))}; construct(G.Way2_5353, t89023, uint32_t(2)); });
(void)({ const Value t89026 = ({ const Value t89024 = s2_45478; ({ const Value t89025[] = {Value((-1.0))}; invoke(t89024, NM(688), SITE(56688), t89025, uint32_t(1)); }); }); ({ const Value t89027[] = {TX(1045), Value(say6_45473)}; invoke(t89026, NM(962), SITE(56689), t89027, uint32_t(2)); }); });
if (shut3_45474) {
(void)({ const Value t89032 = ({ const Value t89030 = ({ const Value t89028 = s2_45478; ({ const Value t89029[] = {TX(565), Value(0.9)}; invoke(t89028, NM(962), SITE(56690), t89029, uint32_t(2)); }); }); ({ const Value t89031[] = {door4_45476, Value(1.7)}; invoke(t89030, NM(958), SITE(56691), t89031, uint32_t(2)); }); }); ({ const Value t89033[] = {Value(1.0)}; invoke(t89032, NM(76), SITE(56692), t89033, uint32_t(1)); }); });
} else {
(void)({ const Value t89036 = ({ const Value t89034 = s2_45478; ({ const Value t89035[] = {(equal(get(d_45468, NM(76), SITE(56694)), TX(4641)) ? TX(886) : (equal(get(d_45468, NM(76), SITE(56693)), TX(4636)) ? TX(830) : TX(1045))), Value(9.0), (equal(get(d_45468, NM(76), SITE(56695)), TX(4636)) ? made(SHAPE(119), {TX(68)}) : Value(object()))}; invoke(t89034, NM(962), SITE(56696), t89035, uint32_t(3)); }); }); invoke(t89036, NM(76), SITE(56697), nullptr, uint32_t(0)); });
}
Value in__45479 = get(s2_45478, NM(152), SITE(56698)); Value y_45480 = G.man_7358;
return made(SHAPE(964), {Value(len2_45475), ({ const Value t89037[] = {P15_45469, G17_45470}; call(G.look5_5667, undefined, t89037, uint32_t(2)); }), listed({listed({Value((shut3_45474 ? (say6_45473 + 0.1) : say6_45473)), get(q2_45471, NM(949), SITE(56699)), line8_45477})}), ({ Arr* t89038 = array(2); t89038->push(listed({Value(0.1), TX(4477), Value(0.0), Value(0.5), Value(len2_45475)})); spread(t89038, (shut3_45474 ? listed({listed({add(in__45479, Value(1.88)), TX(1155), Value(0.0), Value(0.5)}), listed({add(in__45479, Value(2.64)), TX(183), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t89038}; }), Value(function(w6249, "at", 1, {y_45480, a2_45472, Value(say6_45473), d_45468, Value(shut3_45474), in__45479, q2_45471, c2_45467, G17_45470, s2_45478, P15_45469}, 0))});
}
// buy 171464
Value f6255(Value c2_45501, Value d_45502) { Globals& G = *now_; 
const Value t89080 = c2_45501; needObject(t89080); Value P15_45503 = get(t89080, NM(677), SITE(56727)); Value G17_45504 = get(t89080, NM(451), SITE(56728)); Value q2_45505 = ({ Value t89081 = G.SELLERS_5664; element(t89081, get(d_45502, NM(130), SITE(56729))); }); Value a2_45506 = ({ const Value t89082[] = {P15_45503}; call(G.spot4_5666, undefined, t89082, uint32_t(1)); }); double bank7_45507 = (truthy(get(d_45502, NM(365), SITE(56730))) ? 1.0 : 0.0); double t1_45508 = (1.0 + (bank7_45507 * 3.0)); double t2_45509 = (t1_45508 + 3.8); double walk6_45510 = (t2_45509 + 3.1); Value w_45511 = ({ const Value t89083[] = {TX(2963), add(a2_45506, Value(0.1)), made(SHAPE(274), {Value(walk6_45510)})}; construct(G.Way2_5353, t89083, uint32_t(3)); });
(void)({ const Value t89089 = ({ const Value t89087 = ({ const Value t89084 = w_45511; ({ const Value t89085[] = {(truthy(({ const Value t89086[] = {G17_45504}; call(G.pushed2_5671, undefined, t89086, uint32_t(1)); })) ? Value((num(get(get(G17_45504, NM(386), SITE(56731)), NM(7), SITE(56732))) - 0.25)) : get(G17_45504, NM(159), SITE(56733))), Value(1.7)}; invoke(t89084, NM(958), SITE(56734), t89085, uint32_t(2)); }); }); ({ const Value t89088[] = {Value((-1.0))}; invoke(t89087, NM(688), SITE(56735), t89088, uint32_t(1)); }); }); ({ const Value t89090[] = {Value(1.0)}; invoke(t89089, NM(76), SITE(56736), t89090, uint32_t(1)); }); });
Value go4_45512 = add(get(w_45511, NM(152), SITE(56737)), Value(0.5)); Value len2_45513 = add(go4_45512, Value(3.6)); Value foot8_45514 = ({ const Value t89091[] = {G17_45504}; call(G.pushed2_5671, undefined, t89091, uint32_t(1)); });

return made(SHAPE(1052), {len2_45513, ({ const Value t89092[] = {P15_45503, G17_45504}; call(G.look5_5667, undefined, t89092, uint32_t(2)); }), (truthy(foot8_45514) ? null : listed({add(go4_45512, Value(0.1))})), Value((truthy(foot8_45514) ? 0.0 : (num(len2_45513) - 0.1))), ({ Arr* t89093 = array(2); spread(t89093, (truthy(bank7_45507) ? listed({listed({Value(0.6), TX(4648), TX(4649)})}) : Value(array()))); t89093->push(listed({Value((t2_45509 + 0.5)), get(q2_45505, NM(949), SITE(56738)), (truthy(({ const double t89096 = Jmod(num(get(d_45502, NM(50), SITE(56739))), 2.0); truthy(t89096) ? Value(t89096) : ({ const Value t89094 = listed({TX(1327), TX(3108)}); ({ const Value t89095[] = {get(G17_45504, NM(57), SITE(56740))}; invoke(t89094, NM(305), SITE(56741), t89095, uint32_t(1)); }); }); })) ? TX(4650) : TX(4651))})); Value{t89093}; }), ({ Arr* t89097 = array(3); t89097->push(listed({Value(t1_45508), TX(786), Value(2.0), Value(0.7)})); t89097->push(listed({Value(t2_45509), TX(1055), Value(0.0), Value(0.7)})); spread(t89097, (truthy(foot8_45514) ? Value(array()) : listed({listed({get(w_45511, NM(152), SITE(56742)), TX(1169), Value(0.0), Value(0.4)})}))); Value{t89097}; }), Value(function(w6257, "at", 1, {Value(walk6_45510), a2_45506, w_45511, q2_45505, c2_45501, G17_45504, d_45502, Value(t1_45508), Value(t2_45509), go4_45512, Value(bank7_45507), P15_45503, foot8_45514}, 0))});
}
// add10 173676
Value f6333(Value m3_45796, Value k_45797, Value P15_45773, Box* t_45789) { 
(void)({ const Value t89605 = get(P15_45773, NM(549), SITE(57148)); ({ const Value t89606[] = {listed({t_45789->v, m3_45796})}; invoke(t89605, NM(2), SITE(57149), t89606, uint32_t(1)); }); });
(void)({ const Value t89607 = get(P15_45773, NM(2192), SITE(57150)); ({ const Value t89608[] = {listed({t_45789->v, k_45797, Value((equal(k_45797, TX(1055)) ? 0.0 : (equal(k_45797, TX(767)) ? (-5.0) : 4.0))), Value((equal(k_45797, TX(767)) ? 0.5 : 0.75))})}; invoke(t89607, NM(2), SITE(57151), t89608, uint32_t(1)); }); });
return undefined;
}
// restage 180258
Value f6396() { Globals& G = *now_; 
if (truthy(get(G.S36_6008, NM(1847), SITE(57956)))) {
{
if (truthy(({ Value t90436; t90436 = ({ const Value t90437 = get(G.S36_6008, NM(361), SITE(57957)); if (t90437.none()) goto L90435; get(t90437, NM(354), SITE(57958)); }); L90435: t90436; }))) {
(void)f6421(TX(4879), undefined);
}
return undefined;
}
}
(void)({ Value t90440 = G.S36_6008; ({ const double t90439 = ({ const double t90438 = 0.0; set(G.S36_6008, NM(1940), Value(t90438), SITE(57959)); t90438; }); set(t90440, NM(578), Value(t90439), SITE(57960)); t90439; }); });
(void)call(G.pedals_6056, undefined, nullptr, uint32_t(0));
Value t_46056 = get(G.host3_5989, NM(979), SITE(57961)); bool dead2_46057 = less(get(t_46056, NM(1914), SITE(57962)), Value(0.0), 2);
(void)({ const Value t90441 = G.host3_5989; ({ const Value t90442[] = {TX(4880)}; invoke(t90441, NM(2386), SITE(57963), t90442, uint32_t(1)); }); });
if ((less(get(get(G.S36_6008, NM(2395), SITE(57964)), NM(2396), SITE(57965)), Value(2.0), 0) && (((less(get(t_46056, NM(1914), SITE(57966)), Value(100.0), 0) || less(get(t_46056, NM(1921), SITE(57967)), Value(100.0), 0)) || less(get(t_46056, NM(1755), SITE(57968)), Value(100.0), 0)) || less(get(t_46056, NM(1998), SITE(57969)), Value(0.0), 1)))) {
{
(void)f6376();
if ((equal(get(get(G.S36_6008, NM(2395), SITE(57970)), NM(2396), SITE(57971)), Value(0.0)) && dead2_46057)) {
(void)({ const Value t90443 = G.host3_5989; ({ const Value t90444[] = {TX(3259), made(SHAPE(1097), {Value(false)})}; invoke(t90443, NM(2386), SITE(57972), t90444, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_6008, NM(2395), SITE(57973)), NM(2396), SITE(57974)), Value(0.0)) && !dead2_46057) && equal(get(t_46056, NM(1820), SITE(57975)), Value(5.0))) && !less(get(t_46056, NM(1430), SITE(57976)), Value(0.0), 1))) {
(void)({ const Value t90445 = G.host3_5989; ({ const Value t90446[] = {TX(3259), made(SHAPE(1097), {Value(false)})}; invoke(t90445, NM(2386), SITE(57977), t90446, uint32_t(2)); }); });
}
(void)f6385();
if (({ ({ Value t90449 = G.S36_6008; ({ const Value t90448 = add(({ const Value t90447 = get(G.S36_6008, NM(1485), SITE(57978)); truthy(t90447) ? t90447 : Value(0.0); }), Value(1.0)); set(t90449, NM(1485), t90448, SITE(57979)); t90448; }); }); ((Jmod(num(get(G.S36_6008, NM(1485), SITE(57980))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t90451; t90451 = ({ const Value t90452 = get(G.S36_6008, NM(2410), SITE(57981)); if (t90452.none()) goto L90450; get(t90452, NM(140), SITE(57982)); }); L90450: t90451; }), null) && ({ Value t90453 = get(get(G.S36_6008, NM(2410), SITE(57983)), NM(140), SITE(57984)); !equal(t90453, get(G.S36_6008, NM(140), SITE(57985))); }))) {
{
(void)({ const Value t90454 = G.pa_5990; ({ const Value t90455[] = {Value(1.0), Value(0.4), TX(27), add(TX(2609), ({ const Value t90456[] = {get(G.S36_6008, NM(140), SITE(57986))}; call(G.engineOf_119, undefined, t90456, uint32_t(1)); }))}; invoke(t90454, NM(1007), SITE(57987), t90455, uint32_t(4)); }); });
(void)({ const Value t90457 = G.pa_5990; ({ const Value t90458[] = {Value(1.0), Value(0.3), TX(4881), add(TX(2609), ({ const Value t90459[] = {get(get(G.S36_6008, NM(2410), SITE(57988)), NM(140), SITE(57989))}; call(G.engineOf_119, undefined, t90459, uint32_t(1)); }))}; invoke(t90457, NM(1007), SITE(57990), t90458, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t90462 = Jmod(num(get(G.S36_6008, NM(1485), SITE(57991))), 2.0); !truthy(t90462) ? Value(t90462) : ({ const Value t90460 = G.pa_5990; ({ const Value t90461[] = {add(TX(4882), get(G.S36_6008, NM(140), SITE(57992)))}; invoke(t90460, NM(58), SITE(57993), t90461, uint32_t(1)); }); }); }))) {
(void)({ const Value t90463 = G.pa_5990; ({ const Value t90464[] = {Value(1.0), Value(0.4), add(TX(4882), get(G.S36_6008, NM(140), SITE(57994)))}; invoke(t90463, NM(1007), SITE(57995), t90464, uint32_t(3)); }); });
} else {
(void)({ const Value t90465 = G.pa_5990; ({ const Value t90466[] = {Value(1.0), Value(0.4), TX(27), add(TX(2609), ({ const Value t90467[] = {get(G.S36_6008, NM(140), SITE(57996))}; call(G.engineOf_119, undefined, t90467, uint32_t(1)); }))}; invoke(t90465, NM(1007), SITE(57997), t90466, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6396(const Call& c) { (void)c;  return Value(f6396()); }
// function 182228
Value w6434(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46149 = c.fn->held_()[0]; const Value used_46150 = c.fn->held_()[1];  const Value t91034 = listOf(c[0]); Value a2_46156 = element(t91034, 0.0); Value q2_46157 = element(t91034, 1.0); 
return listed({a2_46156, (isIn(a2_46156, own9_46149) ? element(own9_46149, a2_46156) : ({ const Value t91038 = ({ const Value t91036 = ({ const Value t91035[] = {q2_46157}; call(G.codes_4975, undefined, t91035, uint32_t(1)); }); ({ const Value t91037[] = {Value(function(w6435, "", 1, {used_46150}, 2))}; invoke(t91036, NM(53), SITE(58584), t91037, uint32_t(1)); }); }); invoke(t91038, NM(17), SITE(58585), nullptr, uint32_t(0)); }))});
}
// function 441
Value w6517(const Call& c) { (void)c;   const Value d_46368 = c.fn->held_()[0];  Value k_46369 = c[0]; 
return ({ const Value t92293 = get(d_46368, NM(0), SITE(60038)); ({ const Value t92294[] = {Value(function(w6518, "", 3, {k_46369, d_46368}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t92293, NM(469), SITE(60039), t92294, uint32_t(2)); }); });
}
// few 953
Value w6607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46684 = c[0]; 
const Value t92946 = get(self, NM(78), SITE(60577)); needObject(t92946); Value w_46685 = get(t92946, NM(4), SITE(60578)); Value h4_46686 = get(t92946, NM(202), SITE(60579)); Value car3_46687 = get(self, NM(970), SITE(60580)); Value G17_46688 = ({ const Value t92947[] = {w_46685, h4_46686, get(G.HUD_66, NM(614), SITE(60581))}; call(G.group_88, undefined, t92947, uint32_t(3)); }); Value race_46689 = get(G.EYE_104, NM(1847), SITE(60582)); Value S37_46690 = get(G.HUD_66, NM(1007), SITE(60583)); bool less2_46691 = equal(get(G.HUD_66, NM(248), SITE(60584)), Value(1.0)); Value grey2_46692 = (!truthy(get(G17_46688, NM(679), SITE(60586))) ? call(G.pastel_105, undefined, nullptr, uint32_t(0)) : (truthy(get(G.HUD_66, NM(215), SITE(60585))) ? G.NAME_90 : TX(5189))); double v_46693 = std::fabs(Jround(num(({ const Value t92948 = get(self, NM(803), SITE(60587)); ({ const Value t92949[] = {TX(1703), Value(({ Value t92951 = ({ const Value t92950 = get(t_46684, NM(1904), SITE(60588)); truthy(t92950) ? t92950 : Value(0.0); }); (num(t92951) * num(get(G.U_21, NM(163), SITE(60589)))); })), Value(300.0), Value(0.0)}; invoke(t92948, NM(54), SITE(60590), t92949, uint32_t(4)); }); })))); Value low__46694 = (truthy(get(S37_46690, NM(478), SITE(60593))) ? get(G.C_30, NM(32), SITE(60591)) : get(G.C_30, NM(39), SITE(60592))); Value dry6_46695 = ({ const Value t92953 = race_46689; !truthy(t92953) ? t92953 : ({ const Value t92952[] = {t_46684, car3_46687}; call(G.thirsty_84, undefined, t92952, uint32_t(2)); }); });
Value run9_46696 = (truthy(race_46689) ? ({ const Value t92954[] = {car3_46687, t_46684, get(self, NM(803), SITE(60594))}; call(G.raced_86, undefined, t92954, uint32_t(3)); }) : Value(array())); Value first3_46697 = (truthy(race_46689) ? run9_46696 : listed({listed({TX(4967), ({ const Value t92955[] = {({ const Value t92956 = get(self, NM(803), SITE(60595)); ({ const Value t92957[] = {TX(41), ({ const Value t92958 = get(t_46684, NM(2445), SITE(60596)); truthy(t92958) ? t92958 : Value(0.0); }), Value(60.0), Value(1.0)}; invoke(t92956, NM(54), SITE(60597), t92957, uint32_t(4)); }); })}; call(G.litres_82, undefined, t92955, uint32_t(1)); }), ({ const Value t92959 = G.U_21; ({ const Value t92960[] = {TX(5069)}; invoke(t92959, NM(65), SITE(60598), t92960, uint32_t(1)); }); }), (truthy(get(S37_46690, NM(1207), SITE(60599))) ? TX(12) : low__46694), TX(5181)}), listed({TX(5191), ({ const Value t92961 = get(S37_46690, NM(2455), SITE(60600)); !t92961.none() ? t92961 : TX(3502); }), get(S37_46690, NM(59), SITE(60601)), low__46694, (truthy(get(S37_46690, NM(95), SITE(60602))) ? TX(5192) : TX(5193))})})); Value own9_46698 = (truthy(({ const bool t92966 = !truthy(get(G17_46688, NM(679), SITE(60609))); t92966 ? Value(t92966) : race_46689; })) ? Value(array()) : (less2_46691 ? ({ const Value t92962[] = {car3_46687, t_46684, get(self, NM(803), SITE(60603))}; call(G.ownOf_89, undefined, t92962, uint32_t(3)); }) : ({ const Value t92964 = listed({get(S37_46690, NM(525), SITE(60604)), listed({TX(5194), ({ const Value t92963 = get(S37_46690, NM(153), SITE(60605)); truthy(t92963) ? t92963 : TX(2); }), TX(2), get(G.C_30, NM(39), SITE(60606)), TX(5195)})}); ({ const Value t92965[] = {global(NM(530), SITE(60607))}; invoke(t92964, NM(53), SITE(60608), t92965, uint32_t(1)); }); }))); Value R4_46699 = get(G.HUD_66, NM(361), SITE(60610)); Value gear_46700 = (equal(get(t_46684, NM(38), SITE(60614)), Value((-1.0))) ? (truthy(get(car3_46687, NM(967), SITE(60611))) ? TX(1538) : TX(17)) : (!truthy(get(t_46684, NM(38), SITE(60613))) ? TX(18) : Value(toStr(get(t_46684, NM(38), SITE(60612))))));
Value worn__46701 = ({ const Value t92967 = listed({listed({TX(5196), get(t_46684, NM(1914), SITE(60615))}), listed({TX(5197), get(t_46684, NM(1921), SITE(60616))})}); ({ const Value t92968[] = {Value(function(w6608, "", 1, {}, 2))}; invoke(t92967, NM(53), SITE(60617), t92968, uint32_t(1)); }); }); double full_46702 = Jround((num(({ const Value t92969[] = {({ const Value t92970 = get(S37_46690, NM(553), SITE(60618)); truthy(t92970) ? t92970 : Value(0.0); })}; call(G.clamp_34, undefined, t92969, uint32_t(1)); })) * 60.0)); double pile_46703 = ({ Value t92973 = G.HUD_66; ({ const double t92972 = (truthy(({ const bool t92971 = (!truthy(get(G17_46688, NM(679), SITE(60619))) && less(lengthOf(first3_46697, SITE(60620)), Value(2.0), 1)); !t92971 ? Value(t92971) : lengthOf(worn__46701, SITE(60621)); })) ? 15.0 : 0.0); set(t92973, NM(1778), Value(t92972), SITE(60622)); t92972; }); }); Value sig_46704 = ({ const Value t92980 = listed({first3_46697, own9_46698, (truthy(({ const Value t92974 = get(G17_46688, NM(679), SITE(60627)); !truthy(t92974) ? t92974 : Value(!truthy(race_46689)); })) ? listed({get(S37_46690, NM(13), SITE(60623)), get(S37_46690, NM(2507), SITE(60624)), get(S37_46690, NM(444), SITE(60625)), get(S37_46690, NM(979), SITE(60626))}) : TX(2)), (truthy(({ const Value t92976 = get(G17_46688, NM(679), SITE(60634)); !truthy(t92976) ? t92976 : race_46689; })) ? listed({get(R4_46699, NM(153), SITE(60628)), get(R4_46699, NM(329), SITE(60629)), get(R4_46699, NM(585), SITE(60630)), get(R4_46699, NM(2385), SITE(60631)), (truthy(get(R4_46699, NM(329), SITE(60633))) ? TX(2) : Value(Jround(num(({ const Value t92975 = get(t_46684, NM(2463), SITE(60632)); truthy(t92975) ? t92975 : Value(0.0); })))))}) : TX(2)), (truthy(get(G17_46688, NM(679), SITE(60636))) ? add(gear_46700, (truthy(get(t_46684, NM(2454), SITE(60635))) ? TX(5198) : TX(2))) : TX(2)), ({ const Value t92977 = worn__46701; ({ const Value t92978[] = {Value(function(w6609, "", 1, {}, 2))}; invoke(t92977, NM(16), SITE(60637), t92978, uint32_t(1)); }); }), Value(v_46693), grey2_46692, Value(Jround((num(({ const Value t92979[] = {Value(((num(get(G.EYE_104, NM(36), SITE(60638))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t92979, uint32_t(1)); })) * 5.0))), get(G.U_21, NM(145), SITE(60639)), get(S37_46690, NM(510), SITE(60640)), (truthy(get(S37_46690, NM(1207), SITE(60641))) ? Value(full_46702) : TX(2)), get(G17_46688, NM(679), SITE(60642)), get(G17_46688, NM(7), SITE(60643)), get(G17_46688, NM(247), SITE(60644)), get(G17_46688, NM(76), SITE(60645)), get(G17_46688, NM(2541), SITE(60646)), get(G.HUD_66, NM(248), SITE(60647)), get(get(get(self, NM(78), SITE(60648)), NM(349), SITE(60649)), NM(29), SITE(60650)), get(get(get(self, NM(78), SITE(60651)), NM(349), SITE(60652)), NM(42), SITE(60653)), w_46685, h4_46686}); ({ const Value t92981[] = {TX(583)}; invoke(t92980, NM(17), SITE(60654), t92981, uint32_t(1)); }); });
if ((equal(get(self, NM(2545), SITE(60655)), sig_46704) && !truthy(get(get(self, NM(78), SITE(60656)), NM(2429), SITE(60657))))) {
return undefined;
}
Value x_46705 = ({ const Value t92982 = get(self, NM(78), SITE(60658)); invoke(t92982, NM(1225), SITE(60659), nullptr, uint32_t(0)); });
if (!truthy(x_46705)) {
return undefined;
}
(void)({ const Value t92983 = sig_46704; set(self, NM(2545), t92983, SITE(60660)); t92983; });
(void)({ const bool t92984 = false; set(get(self, NM(78), SITE(60661)), NM(2429), Value(t92984), SITE(60662)); t92984; });
if (truthy(({ const bool t92985 = !truthy(get(G17_46688, NM(679), SITE(60663))); t92985 ? Value(t92985) : get(G.HUD_66, NM(215), SITE(60664)); }))) {
{
(void)({ const Value t92986 = (truthy(get(G17_46688, NM(679), SITE(60665))) ? TX(15) : TX(1960)); set(x_46705, NM(37), t92986, SITE(60666)); t92986; });
(void)({ const double t92987 = (4.0 * num(get(get(self, NM(78), SITE(60667)), NM(247), SITE(60668)))); set(x_46705, NM(25), Value(t92987), SITE(60669)); t92987; });
}
}
Value worn4_46707 = Value(function(w6611, "worn4", 2, {worn__46701, x_46705, grey2_46692, G17_46688, self}, 2));
if (truthy(get(G17_46688, NM(679), SITE(60670)))) {
{
Value f3_46723 = ({ const Value t92988[] = {Value(({ Value t92989 = get(G17_46688, NM(114), SITE(60671)); (num(t92989) * (truthy(race_46689) ? 0.4 : 0.335)); })), Value(36.0), Value((truthy(race_46689) ? 60.0 : 49.0))}; call(G.clamp_34, undefined, t92988, uint32_t(3)); }); double y12_46724 = (num(h4_46686) - (truthy(race_46689) ? 38.0 : 67.0)); double y2_46725 = (num(h4_46686) - 21.0); double cw_46726 = ((num(w_46685) - num(get(G17_46688, NM(7), SITE(60672)))) / 2.0); double fz_46727 = ((cw_46726 < 62.0) ? 17.0 : 20.0);
(void)({ Value t92991 = ({ const Value t92990[] = {Value((num(f3_46723) * (less(lengthOf(gear_46700, SITE(60673)), Value(1.0), 1) ? 0.58 : 0.84))), Value(600.0)}; call(G.F_31, undefined, t92990, uint32_t(2)); }); f4(x_46705, gear_46700, Value(0.0), Value(y12_46724), t92991, (truthy(get(t_46684, NM(2454), SITE(60675))) ? get(G.C_30, NM(32), SITE(60674)) : grey2_46692), TX(13)); });
(void)f6610(Value((num(f3_46723) * 0.7)), y12_46724, f3_46723, x_46705, v_46693, S37_46690, race_46689, G17_46688, grey2_46692);
(void)({ const Value t92992[] = {get(G17_46688, NM(7), SITE(60676)), Value((num(h4_46686) - 3.0))}; call(worn4_46707, undefined, t92992, uint32_t(2)); });
if (truthy(race_46689)) {
{
Value dry__46728 = (truthy(({ const Value t92996 = lengthOf(run9_46696, SITE(60678)); !truthy(t92996) ? t92996 : Value(equal(element(({ const Value t92994 = run9_46696; ({ const Value t92995[] = {Value((-1.0))}; invoke(t92994, NM(54), SITE(60679), t92995, uint32_t(1)); }); }), 0.0), TX(4967))); })) ? ({ const Value t92993 = run9_46696; invoke(t92993, NM(222), SITE(60677), nullptr, uint32_t(0)); }) : null); double y02_46729 = (num(h4_46686) - 68.0); double wide4_46730 = (less2_46691 ? ((cw_46726 < 62.0) ? 18.0 : 23.0) : 30.0); Value more7_46731 = (truthy(({ const bool t92997 = less2_46691; !t92997 ? Value(t92997) : get(R4_46699, NM(329), SITE(60680)); })) ? run9_46696 : Value(array()));
if (truthy(dry__46728)) {
{
while (less(lengthOf(more7_46731, SITE(60681)), Value(1.0), 1)) {
(void)({ const Value t92998 = more7_46731; invoke(t92998, NM(222), SITE(60682), nullptr, uint32_t(0)); });
}
(void)({ const Value t92999 = more7_46731; ({ const Value t93000[] = {dry__46728}; invoke(t92999, NM(2), SITE(60683), t93000, uint32_t(1)); }); });
}
}
if (truthy(get(R4_46699, NM(329), SITE(60684)))) {
{
(void)({ const Value t93001[] = {x_46705, listed({TX(5199), ({ Value t93002 = (truthy(get(R4_46699, NM(585), SITE(60685))) ? TX(4874) : TX(4873)); add(t93002, get(R4_46699, NM(329), SITE(60686))); }), TX(589), (truthy(get(R4_46699, NM(585), SITE(60688))) ? get(G.C_30, NM(32), SITE(60687)) : TX(12)), add(TX(4873), (less(lengthOf(get(R4_46699, NM(329), SITE(60690)), SITE(60691)), Value(4.0), 1) ? get(R4_46699, NM(329), SITE(60689)) : TX(5200)))}), get(G17_46688, NM(7), SITE(60692)), Value(y02_46729), Value(wide4_46730), grey2_46692}; call(G.figure_96, undefined, t93001, uint32_t(6)); });
(void)({ const Value t93003[] = {x_46705, listed({TX(5194), get(R4_46699, NM(153), SITE(60693)), TX(2), get(G.C_30, NM(39), SITE(60694)), get(R4_46699, NM(153), SITE(60695))}), get(G17_46688, NM(7), SITE(60696)), Value(y2_46725), Value((less2_46691 ? fz_46727 : 23.0)), grey2_46692}; call(G.figure_96, undefined, t93003, uint32_t(6)); });
}
} else {
{
Value T_2_46732 = element(({ const Value t93004[] = {car3_46687, t_46684, get(self, NM(803), SITE(60697)), Value(1.0)}; call(G.raced_86, undefined, t93004, uint32_t(4)); }), 0.0);
(void)({ const Value t93005 = TX(2776); put(T_2_46732, Value(0.0), t93005); t93005; });
(void)({ const Value t93006[] = {x_46705, T_2_46732, get(G17_46688, NM(7), SITE(60698)), Value(y02_46729), Value(30.0), grey2_46692}; call(G.figure_96, undefined, t93006, uint32_t(6)); });
if (truthy(get(R4_46699, NM(2385), SITE(60699)))) {
{
(void)({ const Value t93007[] = {x_46705, TX(5201), get(G17_46688, NM(7), SITE(60700)), Value((y2_46725 - 19.5)), Value(12.0), grey2_46692}; call(G.label_55, undefined, t93007, uint32_t(6)); });
double z_46733 = 19.0;
(void)({ const Value t93009 = ({ const Value t93008[] = {Value(z_46733), Value(600.0)}; call(G.F_31, undefined, t93008, uint32_t(2)); }); set(x_46705, NM(26), t93009, SITE(60701)); t93009; });
while (((z_46733 > 12.0) && ({ Value t93012 = get(({ const Value t93010 = x_46705; ({ const Value t93011[] = {get(R4_46699, NM(2385), SITE(60702))}; invoke(t93010, NM(28), SITE(60703), t93011, uint32_t(1)); }); }), NM(29), SITE(60704)); less(t93012, Value(((truthy(dry__46728) ? cw_46726 : (cw_46726 * 2.0)) - 4.0)), 1); }))) {
(void)({ const Value t93014 = ({ const Value t93013[] = {Value((z_46733 = (z_46733 - 1.0))), Value(600.0)}; call(G.F_31, undefined, t93013, uint32_t(2)); }); set(x_46705, NM(26), t93014, SITE(60705)); t93014; });
}
(void)({ const Value t93015 = get(G.C_30, NM(39), SITE(60706)); set(x_46705, NM(27), t93015, SITE(60707)); t93015; });
(void)({ const Value t93016 = TX(13); set(x_46705, NM(31), t93016, SITE(60708)); t93016; });
(void)({ const Value t93017[] = {x_46705, get(R4_46699, NM(2385), SITE(60709)), get(G17_46688, NM(7), SITE(60710)), Value(y2_46725)}; call(G.ink_50, undefined, t93017, uint32_t(4)); });
}
}
}
}
(void)({ const Value t93018 = more7_46731; ({ const Value t93019[] = {Value(function(w6613, "", 2, {x_46705, G17_46688, Value(cw_46726), more7_46731, Value(y2_46725), h4_46686, Value(fz_46727), grey2_46692}, 2))}; invoke(t93018, NM(21), SITE(60711), t93019, uint32_t(1)); }); });
}
} else {
{
double X_46736 = (truthy(get(S37_46690, NM(13), SITE(60712))) ? 40.0 : 0.0); const Value t93021 = listOf(({ const Value t93020 = get(S37_46690, NM(979), SITE(60713)); truthy(t93020) ? t93020 : listed({TX(3502), TX(2)}); })); Value n__46737 = element(t93021, 0.0); Value u__46738 = element(t93021, 1.0); Value unit3_46739 = ((less2_46691 || less(get(G17_46688, NM(114), SITE(60715)), Value(130.0), 0)) ? ({ const Value t93022 = u__46738; ({ const Value t93023[] = {TX(1924), TX(2)}; invoke(t93022, NM(1570), SITE(60714), t93023, uint32_t(2)); }); }) : u__46738); Value now4_46740 = listed({TX(5202), n__46737, unit3_46739, get(G.C_30, NM(39), SITE(60716)), TX(5181)}); bool tilt2_46741 = (less2_46691 && ((num(get(G17_46688, NM(114), SITE(60717))) - X_46736) > 112.0));
if (truthy(get(S37_46690, NM(13), SITE(60718)))) {
(void)({ const Value t93024[] = {x_46705, Value(16.0), Value((num(h4_46686) - 37.0)), Value(16.0), get(S37_46690, NM(13), SITE(60719)), get(S37_46690, NM(2507), SITE(60720)), get(S37_46690, NM(510), SITE(60721))}; call(G.roundel_94, undefined, t93024, uint32_t(7)); });
}
if (tilt2_46741) {
(void)({ const Value t93025[] = {x_46705, listed({TX(5203), ({ const Value t93026 = get(S37_46690, NM(444), SITE(60722)); truthy(t93026) ? t93026 : TX(10); }), TX(4892), get(G.C_30, NM(39), SITE(60723)), TX(5204)}), Value(X_46736), Value(y2_46725), Value(18.0), grey2_46692}; call(G.figure_96, undefined, t93025, uint32_t(6)); });
}
(void)({ const Value t93027[] = {x_46705, now4_46740, Value((X_46736 + (tilt2_46741 ? 46.0 : 0.0))), Value(y2_46725), Value(18.0), grey2_46692}; call(G.figure_96, undefined, t93027, uint32_t(6)); });
(void)({ const Value t93029 = ({ Arr* t93028 = array(2); spread(t93028, first3_46697); spread(t93028, own9_46698); Value{t93028}; }); ({ const Value t93030[] = {Value(function(w6614, "", 2, {x_46705, G17_46688, Value(cw_46726), Value(y2_46725), h4_46686, Value(fz_46727), grey2_46692}, 2))}; invoke(t93029, NM(21), SITE(60724), t93030, uint32_t(1)); }); });
(void)({ Value t93031 = get(G17_46688, NM(7), SITE(60725)); f6612(t93031, (num(h4_46686) - 66.0), (cw_46726 - 10.0), S37_46690, x_46705, full_46702); });
}
}
}
} else {
{
double e_46744 = ({ Value t93032 = get(G17_46688, NM(76), SITE(60726)); (num(t93032) - num(get(G17_46688, NM(7), SITE(60727)))); }); double cw_46745 = (truthy(get(G17_46688, NM(2541), SITE(60728))) ? 0.0 : Jmin(62.0, (e_46744 / 2.0))); Value top3_46746 = (less(lengthOf(first3_46697, SITE(60730)), Value(2.0), 1) ? ({ const Value t93033 = first3_46697; invoke(t93033, NM(222), SITE(60729), nullptr, uint32_t(0)); }) : null); double y_46747 = (num(h4_46686) - (truthy(get(G17_46688, NM(2541), SITE(60731))) ? 106.0 : 94.0)); double fz_46748 = (truthy(get(G17_46688, NM(2541), SITE(60733))) ? 15.0 : (truthy(({ const Value t93035 = ({ const Value t93034 = get(S37_46690, NM(95), SITE(60732)); !truthy(t93034) ? t93034 : Value(!truthy(race_46689)); }); !truthy(t93035) ? t93035 : Value((e_46744 < 112.0)); })) ? 15.5 : 17.5));
(void)({ Value t93036 = get(G17_46688, NM(7), SITE(60734)); double t93037 = (num(h4_46686) - (truthy(get(G17_46688, NM(2541), SITE(60735))) ? 78.0 : 57.0)); f6610(t93036, t93037, Value((truthy(get(G17_46688, NM(2541), SITE(60736))) ? 32.0 : 42.0)), x_46705, v_46693, S37_46690, race_46689, G17_46688, grey2_46692); });
(void)({ const Value t93038[] = {get(G17_46688, NM(7), SITE(60737)), Value((y_46747 - (truthy(top3_46746) ? 15.0 : 0.0)))}; call(worn4_46707, undefined, t93038, uint32_t(2)); });
if (truthy(top3_46746)) {
{
(void)({ const Value t93039[] = {x_46705, element(top3_46746, 0.0), get(G17_46688, NM(7), SITE(60738)), Value(y_46747), Value(11.5), grey2_46692}; call(G.label_55, undefined, t93039, uint32_t(6)); });
(void)({ Value t93041 = element(top3_46746, 1.0); Value t93042 = add(get(G17_46688, NM(7), SITE(60739)), Value(25.0)); Value t93043 = ({ const Value t93040[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t93040, uint32_t(2)); }); f4(x_46705, t93041, t93042, Value(y_46747), t93043, element(top3_46746, 3.0), TX(13)); });
(void)({ const Value t93045 = ({ const Value t93044[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t93044, uint32_t(2)); }); set(x_46705, NM(26), t93045, SITE(60740)); t93045; });
Value W9_46749 = get(({ const Value t93046 = x_46705; ({ const Value t93047[] = {element(top3_46746, 1.0)}; invoke(t93046, NM(28), SITE(60741), t93047, uint32_t(1)); }); }), NM(29), SITE(60742));
(void)({ const Value t93048[] = {x_46705, element(top3_46746, 2.0), add(add(get(G17_46688, NM(7), SITE(60743)), Value(28.0)), W9_46749), Value(y_46747), Value(11.5), grey2_46692}; call(G.label_55, undefined, t93048, uint32_t(6)); });
}
}
(void)({ const Value t93049 = first3_46697; ({ const Value t93050[] = {Value(function(w6615, "", 2, {x_46705, G17_46688, Value(cw_46745), h4_46686, Value(fz_46748), grey2_46692}, 2))}; invoke(t93049, NM(21), SITE(60744), t93050, uint32_t(1)); }); });
(void)({ Value t93051 = get(G17_46688, NM(7), SITE(60745)); f6612(t93051, (num(h4_46686) - 15.0), (cw_46745 - 10.0), S37_46690, x_46705, full_46702); });
}
}
(void)({ const Value t93052 = TX(113); set(x_46705, NM(37), t93052, SITE(60746)); t93052; });
(void)({ const double t93053 = 0.0; set(x_46705, NM(25), Value(t93053), SITE(60747)); t93053; });
return undefined;
}
// at15 1051
Value f6618(Value i_46767, Value row7_46758, Value cw_46759, Value h4_46756, double ch2_46760, double L3_46757, Value w_46755, double y02_46761) { 
return (truthy(row7_46758) ? listed({Value((num(i_46767) * num(add(cw_46759, Value(14.0))))), Value((num(h4_46756) - ch2_46760))}) : listed({Value((less(i_46767, Value(L3_46757), 0) ? 0.0 : (num(w_46755) - num(cw_46759)))), Value((y02_46761 + (num((less(i_46767, Value(L3_46757), 0) ? i_46767 : Value((num(i_46767) - L3_46757)))) * ch2_46760)))}));
}
// speedo 1505
Value f6684(Value p_47140, double x_47141, double y_47142, double r_47143, Value max12_47144, Value o_47145, Value figured_47065, Value LEAN0_47055, Value U2_47046) { if (missing(o_47145)) o_47145 = Value(object()); 
Value top3_47146 = f6676(max12_47144, U2_47046); Value a0_47147 = ({ const Value t93767 = get(o_47145, NM(2577), SITE(61341)); !t93767.none() ? t93767 : Value((-130.0)); }); Value a1_47148 = ({ const Value t93768 = get(o_47145, NM(2578), SITE(61342)); !t93768.none() ? t93768 : Value(130.0); }); double q2_47149 = 0.6; double h4_47150 = Jmax((r_47143 * 0.15), (7.0 / num(get(p_47140, NM(163), SITE(61343))))); double room8_47151 = (((((num(a1_47148) - num(a0_47147)) / 180.0) * M_PI) * r_47143) * q2_47149); Value every2_47152 = ({ const Value t93771 = ({ const Value t93769 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t93770[] = {Value(function(w6685, "", 1, {Value(room8_47151), top3_47146, Value(h4_47150)}, 2))}; invoke(t93769, NM(380), SITE(61344), t93770, uint32_t(1)); }); }); truthy(t93771) ? t93771 : Value(100.0); });
(void)({ const Value t93772[] = {p_47140, Value(x_47141), Value(y_47142), Value((r_47143 * 0.92)), max12_47144, made(SHAPE(1160), {a0_47147, a1_47148, every2_47152, Value(h4_47150), ({ const Value t93773 = get(o_47145, NM(268), SITE(61345)); truthy(t93773) ? t93773 : TX(5264); }), LEAN0_47055, Value((q2_47149 / 0.92)), get(o_47145, NM(1671), SITE(61346)), get(o_47145, NM(118), SITE(61347)), listed({Value(0.14), Value(0.08)}), listed({Value((r_47143 * 0.042)), Value((r_47143 * 0.024))}), Value(0.38)})}; call(figured_47065, undefined, t93772, uint32_t(6)); });
return undefined;
}
// max 2170
Value w6730(const Call& c) { (void)c;     Value r_47443 = c[0]; 
return Value((std::ceil(((num(r_47443) * 1.05) / 1000.0)) * 1000.0));
}
// function 2467
Value w6756(const Call& c) { (void)c;   const Value clk2_47035 = c.fn->held_()[0]; const Value p_47607 = c.fn->held_()[1]; const Value W9_47610 = c.fn->held_()[2]; const Value l_47616 = c.fn->held_()[3]; const Value q2_47618 = c.fn->held_()[4]; const Value m3_47617 = c.fn->held_()[5]; const Value G17_47611 = c.fn->held_()[6];  const Value t95185 = listOf(c[0]); Value n3_47622 = element(t95185, 0.0); Value lo_47623 = element(t95185, 1.0); Value hi_47624 = element(t95185, 2.0); Value s2_47625 = element(t95185, 3.0); Value len2_47626 = element(t95185, 4.0); Value i_47627 = c[1]; 
{ double k_47629 = 0.0;
for (; (k_47629 <= 4.0); (k_47629 = (k_47629 + 1.0))) {
{
Value w2_47630 = ({ const Value t95187[] = {add(s2_47625, Value(((num(len2_47626) * k_47629) / 4.0)))}; call(clk2_47035, undefined, t95187, uint32_t(1)); }); double c2_47631 = std::cos(num(w2_47630)); double t_47632 = std::sin(num(w2_47630)); bool hot3_47633 = (equal(i_47627, Value(0.0)) ? (k_47629 == 4.0) : (k_47629 == 0.0));
(void)({ const Value t95188 = p_47607; ({ const Value t95189[] = {(hot3_47633 ? TX(5611) : W9_47610), Value((truthy(Jmod(k_47629, 2.0)) ? 1.1 : 2.2)), add(l_47616, Value((c2_47631 * (num(q2_47618) - 2.0)))), add(m3_47617, Value((t_47632 * (num(q2_47618) - 2.0)))), add(l_47616, Value((c2_47631 * (num(q2_47618) - (truthy(Jmod(k_47629, 2.0)) ? 7.0 : 10.0))))), add(m3_47617, Value((t_47632 * (num(q2_47618) - (truthy(Jmod(k_47629, 2.0)) ? 7.0 : 10.0)))))}; invoke(t95188, NM(49), SITE(62177), t95189, uint32_t(6)); }); });
}
} }
Value w_47628 = ({ const Value t95190[] = {add(s2_47625, Value((num(len2_47626) / 2.0)))}; call(clk2_47035, undefined, t95190, uint32_t(1)); });
(void)({ const Value t95191 = p_47607; ({ const Value t95192[] = {n3_47622, add(l_47616, Value(((std::cos(num(w_47628)) * num(q2_47618)) * 0.56))), add(m3_47617, Value(((std::sin(num(w_47628)) * num(q2_47618)) * 0.56))), Value(5.8), G17_47611, made(SHAPE(1165), {Value(24.0)})}; invoke(t95191, NM(108), SITE(62178), t95192, uint32_t(6)); }); });
return undefined;
}
// heat 4196
Value w6866(const Call& c) { (void)c;     Value p_48363 = c[0]; Value x_48364 = c[1]; Value y_48365 = c[2]; Value h4_48366 = c[3]; Value c2_48367 = c[4]; Value w_48368 = c[5]; 
double q2_48369 = (num(h4_48366) / 2.0);
(void)({ const Value t96913 = p_48363; ({ const Value t96914[] = {c2_48367, w_48368, x_48364, Value((num(y_48365) - q2_48369)), x_48364, add(y_48365, Value((q2_48369 * 0.3)))}; invoke(t96913, NM(49), SITE(63167), t96914, uint32_t(6)); }); });
(void)({ const Value t96915 = p_48363; ({ const Value t96916[] = {c2_48367, w_48368, x_48364, Value((num(y_48365) - (q2_48369 * 0.8))), add(x_48364, Value((q2_48369 * 0.5))), Value((num(y_48365) - (q2_48369 * 0.8)))}; invoke(t96915, NM(49), SITE(63168), t96916, uint32_t(6)); }); });
(void)({ const Value t96917 = p_48363; ({ const Value t96918[] = {c2_48367, w_48368, x_48364, Value((num(y_48365) - (q2_48369 * 0.3))), add(x_48364, Value((q2_48369 * 0.5))), Value((num(y_48365) - (q2_48369 * 0.3)))}; invoke(t96917, NM(49), SITE(63169), t96918, uint32_t(6)); }); });
(void)({ const Value t96919 = p_48363; ({ const Value t96920[] = {x_48364, add(y_48365, Value((q2_48369 * 0.35))), Value((q2_48369 * 0.26)), c2_48367}; invoke(t96919, NM(261), SITE(63170), t96920, uint32_t(4)); }); });
for (Walk t96921(listed({Value((-1.0)), Value(1.0)})); t96921.next();) { Value m3_48370 = t96921.now();
(void)({ const Value t96922 = p_48363; ({ const Value t96923[] = {c2_48367, w_48368, add(x_48364, Value(((num(m3_48370) * q2_48369) * 0.45))), add(y_48365, Value((q2_48369 * 0.55))), add(x_48364, Value(((num(m3_48370) * q2_48369) * 0.75))), add(y_48365, Value((q2_48369 * 0.4))), add(x_48364, Value((num(m3_48370) * q2_48369))), add(y_48365, Value((q2_48369 * 0.55)))}; invoke(t96922, NM(49), SITE(63171), t96923, uint32_t(8)); }); });
}
(void)({ const Value t96924 = p_48363; ({ const Value t96925[] = {c2_48367, w_48368, Value((num(x_48364) - q2_48369)), add(y_48365, Value(q2_48369)), Value((num(x_48364) - (q2_48369 * 0.5))), add(y_48365, Value((q2_48369 * 0.82))), x_48364, add(y_48365, Value(q2_48369)), add(x_48364, Value((q2_48369 * 0.5))), add(y_48365, Value((q2_48369 * 0.82))), add(x_48364, Value(q2_48369)), add(y_48365, Value(q2_48369))}; invoke(t96924, NM(49), SITE(63172), t96925, uint32_t(12)); }); });
return undefined;
}
// steel 4545
Value w6902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48631 = c[0]; Value py2_48632 = c[1]; Value r_48633 = c[2]; 
if (truthy(get(self, NM(351), SITE(63451)))) {
return TX(5540);
}
Value g_48634 = ({ const Value t97328 = get(self, NM(7), SITE(63452)); ({ const Value t97329[] = {px3_48631, Value((num(py2_48632) - num(r_48633))), px3_48631, add(py2_48632, r_48633)}; invoke(t97328, NM(294), SITE(63453), t97329, uint32_t(4)); }); });
(void)({ const Value t97330 = listed({listed({Value(0.0), TX(5482)}), listed({Value(0.5), TX(296)}), listed({Value(1.0), TX(4189)})}); ({ const Value t97331[] = {Value(function(w6903, "", 1, {g_48634}, 2))}; invoke(t97330, NM(21), SITE(63454), t97331, uint32_t(1)); }); });
return g_48634;
}
// function 4548
Value w6903(const Call& c) { (void)c;   const Value g_48634 = c.fn->held_()[0];  Value s2_48635 = c[0]; 
return ({ const Value t97332 = g_48634; ({ Arr* t97333 = array(1); spread(t97333, s2_48635); const Value t97333r = invoke(t97332, NM(45), SITE(63455), t97333->a, uint32_t(t97333->n)); keep(t97333); t97333r; }); });
}
// function 4781
Value w6933(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_48819 = c[0]; 
return ({ const Value t97682 = self; ({ const Value t97683[] = {q2_48819}; invoke(t97682, NM(159), SITE(63693), t97683, uint32_t(1)); }); });
}
// over 4809
Value w6940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48855 = c[0]; Value Y_48856 = c[1]; 
return ({ const Value t97737 = get(self, NM(36), SITE(63721)); ({ const Value t97738[] = {Value(function(w6941, "", 1, {X_48855, Y_48856}, 2))}; invoke(t97737, NM(56), SITE(63722), t97738, uint32_t(1)); }); });
}
// oilP 4848
Value w6949(const Call& c) { (void)c;     Value t_48882 = c[0]; 
return Value((num(({ const Value t97781 = get(t_48882, NM(2539), SITE(63754)); truthy(t97781) ? t97781 : Value(0.0); })) / 8.0));
}
// live 5067
Value w6974(const Call& c) { Globals& G = *now_; (void)c;     Value p_48966 = c[0]; Value S37_48967 = c[1]; Value D10_48968 = c[2]; Value v_48969 = c[3]; 
Value t_48970 = get(v_48969, NM(152), SITE(63964));
(void)({ const Value t98107 = p_48966; ({ const Value t98108[] = {get(v_48969, NM(38), SITE(63965)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t98109 = v_48969; ({ const Value t98110[] = {TX(5958), TX(5961)}; invoke(t98109, NM(268), SITE(63966), t98110, uint32_t(2)); }); }), ({ Obj* t98111 = object(2); copyInto(t98111, G.SQUARE_160); t98111->put(NM(2432), Value(29.0)); Value{t98111}; })}; invoke(t98107, NM(2580), SITE(63967), t98108, uint32_t(6)); }); });
(void)({ const Value t98112 = p_48966; ({ const Value t98113[] = {Value(0.0), Value(0.0), ({ const Value t98114 = p_48966; ({ const Value t98115[] = {S37_48967, get(v_48969, NM(0), SITE(63968))}; invoke(t98114, NM(1421), SITE(63969), t98115, uint32_t(2)); }); }), TX(5280), Value(81.0), Value(6.4), TX(342), Value(20.0)}; invoke(t98112, NM(593), SITE(63970), t98113, uint32_t(8)); }); });
(void)({ const Value t98116 = p_48966; ({ const Value t98117[] = {Value(0.0), Value(0.0), Value(13.0), TX(5270)}; invoke(t98116, NM(261), SITE(63971), t98117, uint32_t(4)); }); });
(void)({ const Value t98118 = p_48966; ({ const Value t98119[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5398)}; invoke(t98118, NM(48), SITE(63972), t98119, uint32_t(5)); }); });
(void)({ const Value t98120[] = {p_48966, get(v_48969, NM(940), SITE(63973)), Value(118.0), Value(2.0), Value(24.0), TX(5962), Value(28.0)}; call(G.num2_164, undefined, t98120, uint32_t(7)); });
(void)({ const Value t98121 = p_48966; ({ const Value t98122[] = {get(v_48969, NM(2588), SITE(63974)), Value(118.0), Value(19.0), Value(8.0), TX(5960)}; invoke(t98121, NM(39), SITE(63975), t98122, uint32_t(5)); }); });
for (Walk t98123(listed({listed({Value((-18.0)), ({ const Value t98125[] = {t_48970}; call(G.oilT_146, undefined, t98125, uint32_t(1)); }), Value(less(get(t_48970, NM(2391), SITE(63976)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t98126[] = {t_48970}; call(G.water_147, undefined, t98126, uint32_t(1)); }), Value(less(get(t_48970, NM(2538), SITE(63977)), Value(108.0), 1))})})); t98123.next();) { const Value t98124 = listOf(t98123.now()); Value y_48971 = element(t98124, 0.0); Value f3_48972 = element(t98124, 1.0); Value hot3_48973 = element(t98124, 2.0);
{ double i_48974 = 0.0;
for (; (i_48974 < 7.0); (i_48974 = (i_48974 + 1.0))) {
(void)({ const Value t98128 = p_48966; ({ const Value t98129[] = {Value(((-133.0) + (i_48974 * 4.6))), Value((num(y_48971) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_48974 / 7.0)), f3_48972, 0) ? (truthy(hot3_48973) ? TX(5239) : TX(5963)) : TX(5964))}; invoke(t98128, NM(244), SITE(63978), t98129, uint32_t(5)); }); });
} }
}
return undefined;
}
// pos 5467
Value w6998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49117 = c[0]; Value r_49118 = c[1]; 
Value f3_49119 = ({ const Value t98746[] = {Value((num(r_49118) / num(get(S37_49117, NM(250), SITE(64362)))))}; call(G.clamp2_127, undefined, t98746, uint32_t(1)); });
return listed({({ const Value t98747 = self; ({ const Value t98748[] = {f3_49119}; invoke(t98747, NM(113), SITE(64363), t98748, uint32_t(1)); }); }), ({ Value t98752 = add(({ const Value t98749 = self; ({ const Value t98750[] = {f3_49119}; invoke(t98749, NM(13), SITE(64364), t98750, uint32_t(1)); }); }), Value(12.0)); add(t98752, Value((9.0 * num(({ const Value t98751[] = {Value((num(f3_49119) * 3.0))}; call(G.clamp2_127, undefined, t98751, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// live 6130
Value w7056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49431 = c[0]; Value S37_49432 = c[1]; Value D10_49433 = c[2]; Value v_49434 = c[3]; 
Value t_49435 = get(v_49434, NM(152), SITE(64973)); Value q2_49436 = Value(function(w7057, "q2", 2, {p_49431, self}, 2));
(void)({ const Value t99696[] = {Value(0.0), ({ const Value t99697[] = {t_49435}; call(G.oilP_145, undefined, t99697, uint32_t(1)); })}; call(q2_49436, undefined, t99696, uint32_t(2)); });
(void)({ const Value t99698[] = {Value(1.0), ({ const Value t99699[] = {t_49435}; call(G.water_147, undefined, t99699, uint32_t(1)); })}; call(q2_49436, undefined, t99698, uint32_t(2)); });
(void)({ const Value t99700[] = {Value(5.0), ({ const Value t99701[] = {t_49435, D10_49433}; call(G.fuel_148, undefined, t99701, uint32_t(2)); })}; call(q2_49436, undefined, t99700, uint32_t(2)); });
if (truthy(get(v_49434, NM(131), SITE(64974)))) {
(void)({ const Value t99702 = p_49431; ({ const Value t99703[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_49435, NM(2390), SITE(64975))) ? TX(6268) : TX(6261))}; invoke(t99702, NM(261), SITE(64976), t99703, uint32_t(4)); }); });
}
(void)({ const Value t99704 = p_49431; ({ const Value t99705[] = {get(v_49434, NM(38), SITE(64977)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t99706 = v_49434; ({ const Value t99707[] = {TX(6259), TX(5376)}; invoke(t99706, NM(268), SITE(64978), t99707, uint32_t(2)); }); }), ({ Obj* t99708 = object(2); copyInto(t99708, G.SANS_157); t99708->put(NM(2432), Value(28.0)); Value{t99708}; })}; invoke(t99704, NM(2580), SITE(64979), t99705, uint32_t(6)); }); });
(void)({ const Value t99709 = p_49431; ({ const Value t99710[] = {get(v_49434, NM(940), SITE(64980)), Value(102.0), Value(40.0), Value(22.0), TX(6259), ({ Obj* t99711 = object(2); copyInto(t99711, G.SANS_157); t99711->put(NM(2432), Value(54.0)); Value{t99711}; })}; invoke(t99709, NM(2580), SITE(64981), t99710, uint32_t(6)); }); });
(void)({ const Value t99712 = p_49431; ({ const Value t99713[] = {get(v_49434, NM(2588), SITE(64982)), Value(102.0), Value(61.0), Value(8.6), TX(6262), made(SHAPE(1165), {Value(44.0)})}; invoke(t99712, NM(39), SITE(64983), t99713, uint32_t(6)); }); });
(void)({ const Value t99714 = p_49431; ({ const Value t99715[] = {Value((-62.0)), Value(4.0), ({ const Value t99716 = p_49431; ({ const Value t99717[] = {S37_49432, get(v_49434, NM(0), SITE(64984))}; invoke(t99716, NM(1421), SITE(64985), t99717, uint32_t(2)); }); }), TX(5280), Value(67.0), Value(6.0), TX(5725), Value(13.0)}; invoke(t99714, NM(593), SITE(64986), t99715, uint32_t(8)); }); });
(void)({ const Value t99718 = p_49431; ({ const Value t99719[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6269)}; invoke(t99718, NM(261), SITE(64987), t99719, uint32_t(4)); }); });
(void)({ const Value t99720 = p_49431; ({ const Value t99721[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6264)}; invoke(t99720, NM(48), SITE(64988), t99721, uint32_t(5)); }); });
return undefined;
}
// live 6219
Value w7063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49463 = c[0]; Value S37_49464 = c[1]; Value D10_49465 = c[2]; Value v_49466 = c[3]; 
(void)({ const Value t99827 = p_49463; ({ const Value t99828[] = {get(v_49466, NM(940), SITE(65048)), Value(78.0), Value(30.5), Value(13.0), TX(6281), ({ Obj* t99829 = object(2); copyInto(t99829, G.SANS_157); t99829->put(NM(2432), Value(37.0)); Value{t99829}; })}; invoke(t99827, NM(2580), SITE(65049), t99828, uint32_t(6)); }); });
(void)({ const Value t99830 = p_49463; ({ const Value t99831[] = {get(v_49466, NM(2588), SITE(65050)), Value(78.0), Value(48.0), Value(7.6), TX(6283), made(SHAPE(1165), {Value(30.0)})}; invoke(t99830, NM(39), SITE(65051), t99831, uint32_t(6)); }); });
(void)({ const Value t99832 = p_49463; ({ const Value t99833[] = {get(v_49466, NM(38), SITE(65052)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t99834 = v_49466; ({ const Value t99835[] = {TX(6281), TX(6285)}; invoke(t99834, NM(268), SITE(65053), t99835, uint32_t(2)); }); }), ({ Obj* t99836 = object(2); copyInto(t99836, G.SANS_157); t99836->put(NM(2432), Value(24.0)); Value{t99836}; })}; invoke(t99832, NM(2580), SITE(65054), t99833, uint32_t(6)); }); });
(void)({ const Value t99837 = p_49463; ({ const Value t99838[] = {Value(78.0), Value(0.0), ({ const Value t99839 = p_49463; ({ const Value t99840[] = {get(self, NM(560), SITE(65055)), Value(({ Value t99841 = get(v_49466, NM(1904), SITE(65056)); (num(t99841) * num(get(G.U_21, NM(163), SITE(65057)))); }))}; invoke(t99839, NM(1421), SITE(65058), t99840, uint32_t(2)); }); }), TX(5280), Value(61.0), Value(5.0), TX(5305), Value(10.0)}; invoke(t99837, NM(593), SITE(65059), t99838, uint32_t(8)); }); });
(void)({ const Value t99842 = p_49463; ({ const Value t99843[] = {Value(78.0), Value(0.0), Value(11.0), TX(5320)}; invoke(t99842, NM(261), SITE(65060), t99843, uint32_t(4)); }); });
(void)({ const Value t99844 = p_49463; ({ const Value t99845[] = {Value((-78.0)), Value(0.0), ({ const Value t99846 = p_49463; ({ const Value t99847[] = {S37_49464, get(v_49466, NM(0), SITE(65061))}; invoke(t99846, NM(1421), SITE(65062), t99847, uint32_t(2)); }); }), TX(5280), Value(61.0), Value(5.0), TX(5305), Value(10.0)}; invoke(t99844, NM(593), SITE(65063), t99845, uint32_t(8)); }); });
(void)({ const Value t99848 = p_49463; ({ const Value t99849[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5320)}; invoke(t99848, NM(261), SITE(65064), t99849, uint32_t(4)); }); });
return undefined;
}
// function 6411
Value w7091(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49560 = c.fn->held_()[0]; const Value S37_49561 = c.fn->held_()[1];  Value i_49566 = c[0]; Value f3_49567 = c[1]; 
return ({ const Value t100131 = self; ({ const Value t100132[] = {p_49560, f3_49567, (({ double t100133 = (num(f3_49567) * num(get(S37_49561, NM(250), SITE(65256)))); less(Value(t100133), get(S37_49561, NM(24), SITE(65257)), 3); }) ? TX(6338) : TX(6339))}; invoke(t100131, NM(1636), SITE(65258), t100132, uint32_t(3)); }); });
}
// function 6723
Value w7124(const Call& c) { (void)c;   const Value S37_49704 = c.fn->held_()[0];  Value f3_49705 = c[0]; 
return (less(f3_49705, get(S37_49704, NM(24), SITE(65558)), 3) ? TX(6409) : TX(6410));
}
// function 8230
Value w7297(const Call& c) { (void)c;   const Value v_50568 = c.fn->held_()[0];  Value q2_50571 = c[0]; 
return Value(equal(element(q2_50571, 0.0), v_50568));
}
// function 8636
Value w7345(const Call& c) { (void)c;   const Value G17_50724 = c.fn->held_()[0];  Value b_50739 = c[0]; Value i_50740 = c[1]; Value a2_50741 = c[2]; 
return lengthOf(({ const Value t103033 = G17_50724; ({ const Value t103034[] = {Value(function(w7346, "", 1, {b_50739, a2_50741, i_50740}, 2))}; invoke(t103033, NM(53), SITE(68028), t103034, uint32_t(1)); }); }), SITE(68029));
}
// lively 9064
Value w7404(const Call& c) { Globals& G = *now_; (void)c;     Value k_50928 = c[0]; 
return Value((equal(element(G.set_300, k_50928), Value(2.0)) || (equal(element(G.set_300, k_50928), Value(1.0)) && !truthy(call(G.calmer_301, undefined, nullptr, uint32_t(0))))));
}
// za 9645
Value w7459(const Call& c) { (void)c;     Value p_51351 = c[0]; 
return ({ const Value t104220 = Value((num(p_51351) * 15.7)); ({ const Value t104221[] = {Value(2.0)}; invoke(t104220, NM(194), SITE(68936), t104221, uint32_t(1)); }); });
}
// homeAt 9861
Value w7479(const Call& c) { (void)c;     Value K_51408 = c[0]; Value X_51409 = c[1]; Value t104298 = c[2]; if (t104298.undef()) t104298 = X_51409; Value X2_51410 = t104298; 
return ({ const Value t104299 = get(K_51408, NM(217), SITE(69006)); ({ const Value t104300[] = {Value(function(w7480, "", 1, {K_51408, X_51409, X2_51410}, 2))}; invoke(t104299, NM(380), SITE(69007), t104300, uint32_t(1)); }); });
}
// frac 10148
Value w7491(const Call& c) { (void)c;     Value x_51441 = c[0]; 
return Value((num(x_51441) - std::floor(num(x_51441))));
}
// n 10196
Value w7496(const Call& c) { (void)c;     Value r_51450 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t104369[] = {Value(4.0)}; call(r_51450, undefined, t104369, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// function 10439
Value w7512(const Call& c) { (void)c;     Value __51525 = c[0]; Value n3_51526 = c[1]; 
return ({ const Value t104464 = global(NM(174), SITE(69126)); ({ const Value t104465[] = {made(SHAPE(12), {n3_51526}), Value(function(w7513, "", 2, {n3_51526}, 2))}; invoke(t104464, NM(130), SITE(69127), t104465, uint32_t(2)); }); });
}
// view 12054
Value w7592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_51844 = c[0]; Value z_51845 = c[1]; 
if (((({ Value t104961 = get(self, NM(125), SITE(69524)); equal(t104961, ({ 0.0; undefined; })); }) || less(X_51844, get(self, NM(125), SITE(69525)), 0)) || less(X_51844, get(self, NM(126), SITE(69526)), 1))) {
(void)({ const Value t104962 = self; ({ const Value t104963[] = {X_51844, X_51844}; invoke(t104962, NM(75), SITE(69527), t104963, uint32_t(2)); }); });
}
for (Walk t104964(get(self, NM(203), SITE(69528))); t104964.next();) { Value b_51846 = t104964.now();
if ((less(z_51845, get(b_51846, NM(217), SITE(69529)), 0) && ({ double t104966 = std::fabs((num(X_51844) - num(get(b_51846, NM(78), SITE(69530))))); (t104966 < ({ double t104965 = (num(get(b_51846, NM(370), SITE(69531))) * 0.92); (t104965 + (num(z_51845) * 0.42)); })); }))) {
return Value((less(get(b_51846, NM(217), SITE(69532)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// function 12060
Value w7594(const Call& c) { (void)c;     Value q2_51849 = c[0]; 
return Value(less(get(q2_51849, NM(217), SITE(69535)), Value(1200.0), 0));
}
// hallig 12576
Value w7620(const Call& c) { Globals& G = *now_; (void)c;     Value K_52040 = c[0]; Value i_52041 = c[1]; Value T5_52042 = c[2]; 
const Value t105531 = T5_52042; needObject(t105531); Value r_52043 = get(t105531, NM(157), SITE(69887)); double m3_52044 = Jmax(num(get(T5_52042, NM(264), SITE(69888))), 0.3); Value y_52045 = ({ const Value t105532 = K_52040; ({ const Value t105533[] = {Value(0.0), get(i_52041, NM(138), SITE(69889))}; invoke(t105532, NM(323), SITE(69890), t105533, uint32_t(2)); }); }); Value P15_52046 = ({ const Value t105534[] = {K_52040, get(T5_52042, NM(113), SITE(69891)), y_52045, Value(m3_52044), get(T5_52042, NM(49), SITE(69892))}; call(G.pen_530, undefined, t105534, uint32_t(5)); });
(void)({ const double t105535 = 0.8; set(get(K_52040, NM(159), SITE(69893)), NM(182), Value(t105535), SITE(69894)); t105535; });
(void)({ const Value t105536 = P15_52046; ({ const Value t105537[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t105538 = K_52040; ({ const Value t105539[] = {({ const Value t105540 = K_52040; ({ const Value t105541[] = {get(i_52041, NM(138), SITE(69895)), ({ const Value t105542 = K_52040; ({ const Value t105543[] = {({ const Value t105544 = get(K_52040, NM(191), SITE(69896)); ({ const Value t105545[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t105544, NM(296), SITE(69897), t105545, uint32_t(1)); }); })}; invoke(t105542, NM(309), SITE(69898), t105543, uint32_t(1)); }); })}; invoke(t105540, NM(312), SITE(69899), t105541, uint32_t(2)); }); })}; invoke(t105538, NM(262), SITE(69900), t105539, uint32_t(1)); }); })}; invoke(t105536, NM(274), SITE(69901), t105537, uint32_t(2)); }); });
{ double e_52047 = 0.0;
for (; (e_52047 < 4.0); (e_52047 = (e_52047 + 1.0))) {
{
double a2_52048 = ((-23.0) + (e_52047 * 12.4)); double w_52049 = (8.0 + (3.0 * num(({ const Value t105547[] = {Value(e_52047)}; call(r_52043, undefined, t105547, uint32_t(1)); }))));
(void)({ const Value t105548 = P15_52046; ({ const Value t105549[] = {Value(a2_52048), Value(6.6), Value(w_52049), Value(4.0), ({ const Value t105550 = T5_52042; ({ const Value t105551[] = {(less(({ const Value t105552[] = {Value((e_52047 + 9.0))}; call(r_52043, undefined, t105552, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t105550, NM(269), SITE(69902), t105551, uint32_t(1)); }); })}; invoke(t105548, NM(112), SITE(69903), t105549, uint32_t(5)); }); });
(void)({ const Value t105553 = P15_52046; ({ const Value t105554[] = {listed({listed({Value((a2_52048 - 0.8)), Value(10.4)}), listed({Value((a2_52048 + 2.0)), Value(16.0)}), listed({Value(((a2_52048 + w_52049) - 2.0)), Value(16.0)}), listed({Value(((a2_52048 + w_52049) + 0.8)), Value(10.4)})}), ({ const Value t105555 = T5_52042; ({ const Value t105556[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t105555, NM(269), SITE(69904), t105556, uint32_t(1)); }); })}; invoke(t105553, NM(274), SITE(69905), t105554, uint32_t(2)); }); });
}
} }
(void)({ Value t105560 = get(K_52040, NM(159), SITE(69907)); ({ const Value t105559 = ({ const Value t105557 = T5_52042; ({ const Value t105558[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t105557, NM(269), SITE(69906), t105558, uint32_t(1)); }); }); set(t105560, NM(27), t105559, SITE(69908)); t105559; }); });
(void)({ const Value t105561 = get(K_52040, NM(159), SITE(69909)); invoke(t105561, NM(179), SITE(69910), nullptr, uint32_t(0)); });
(void)({ const Value t105562 = get(K_52040, NM(159), SITE(69911)); ({ const Value t105563[] = {({ const Value t105564 = P15_52046; ({ const Value t105565[] = {Value(30.0)}; invoke(t105564, NM(113), SITE(69912), t105565, uint32_t(1)); }); }), ({ const Value t105566 = P15_52046; ({ const Value t105567[] = {Value(9.6)}; invoke(t105566, NM(270), SITE(69913), t105567, uint32_t(1)); }); }), Value((3.6 * m3_52044)), Value(0.0), Value(G.TAU10_525)}; invoke(t105562, NM(195), SITE(69914), t105563, uint32_t(5)); }); });
(void)({ const Value t105568 = get(K_52040, NM(159), SITE(69915)); invoke(t105568, NM(181), SITE(69916), nullptr, uint32_t(0)); });
if (less(get(get(K_52040, NM(191), SITE(69917)), NM(223), SITE(69918)), Value(0.01), 1)) {
{
(void)({ Value t105572 = get(K_52040, NM(159), SITE(69920)); ({ const Value t105571 = ({ const Value t105569 = T5_52042; ({ const Value t105570[] = {Value(0.9)}; invoke(t105569, NM(224), SITE(69919), t105570, uint32_t(1)); }); }); set(t105572, NM(27), t105571, SITE(69921)); t105571; }); });
for (Walk t105573(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t105573.next();) { Value a2_52050 = t105573.now();
(void)({ const Value t105574 = get(K_52040, NM(159), SITE(69922)); ({ const Value t105575[] = {({ const Value t105576 = P15_52046; ({ const Value t105577[] = {a2_52050}; invoke(t105576, NM(113), SITE(69923), t105577, uint32_t(1)); }); }), ({ const Value t105578 = P15_52046; ({ const Value t105579[] = {Value(9.4)}; invoke(t105578, NM(270), SITE(69924), t105579, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t105574, NM(46), SITE(69925), t105575, uint32_t(4)); }); });
}
}
}
return undefined;
}
// h 13914
Value w7742(const Call& c) { (void)c;     Value o_52750 = c[0]; 
return Value((3.75 + ((17.4 - num(o_52750)) * 0.085)));
}
// function 14015
Value w7785(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t107431 = ({ const Value t107429 = G.FAMILY_627; ({ const Value t107430[] = {Value(7.9)}; invoke(t107429, NM(202), SITE(71113), t107430, uint32_t(1)); }); }); add(t107431, get(G.FAMILY_627, NM(152), SITE(71114))); });
}
// function 14200
Value w7810(const Call& c) { (void)c;   const Value c2_52953 = c.fn->held_()[0]; const double q2_52963 = num(c.fn->held_()[1]);  Value p_52965 = c[0]; Value n3_52966 = c[1]; 
return ({ const Value t107840 = c2_52953; const Value t107841 = element(t107840, (truthy(n3_52966) ? TX(116) : TX(117))); ({ const Value t107842[] = {element(p_52965, 0.0), element(p_52965, q2_52963)}; call(t107841, t107840, t107842, uint32_t(2)); }); });
}
// photo 16102
Value w7958(const Call& c) { Globals& G = *now_; (void)c;     Value K_53875 = c[0]; Value q2_53876 = c[1]; 
(void)({ const Value t110603 = K_53875; ({ const Value t110604[] = {get(q2_53876, NM(78), SITE(73322)), get(q2_53876, NM(138), SITE(73323)), ({ Obj* t110605 = object(4); copyInto(t110605, ({ const Value t110606 = K_53875; ({ const Value t110607[] = {get(q2_53876, NM(140), SITE(73324))}; invoke(t110606, NM(378), SITE(73325), t110607, uint32_t(1)); }); })); t110605->put(NM(58), TX(718)); t110605->put(NM(144), Value(1.0)); t110605->put(NM(103), Value(1.0)); Value{t110605}; })}; invoke(t110603, NM(156), SITE(73326), t110604, uint32_t(3)); }); });
(void)({ const Value t110608 = K_53875; ({ const Value t110609[] = {add(get(q2_53876, NM(78), SITE(73327)), Value(3.2)), get(q2_53876, NM(138), SITE(73328)), ({ Obj* t110610 = object(3); copyInto(t110610, ({ const Value t110611 = K_53875; ({ const Value t110612[] = {add(get(q2_53876, NM(140), SITE(73329)), Value(1.0))}; invoke(t110611, NM(378), SITE(73330), t110612, uint32_t(1)); }); })); t110610->put(NM(143), TX(1063)); t110610->put(NM(144), Value((-1.0))); Value{t110610}; })}; invoke(t110608, NM(156), SITE(73331), t110609, uint32_t(3)); }); });
(void)({ const Value t110613 = K_53875; ({ const Value t110614[] = {add(get(q2_53876, NM(78), SITE(73332)), Value(4.0)), get(q2_53876, NM(138), SITE(73333)), ({ const Value t110615[] = {K_53875, add(get(q2_53876, NM(140), SITE(73334)), Value(2.0)), made(SHAPE(210), {Value((-1.0))})}; call(G.kid_692, undefined, t110615, uint32_t(3)); })}; invoke(t110613, NM(156), SITE(73335), t110614, uint32_t(3)); }); });
(void)({ const Value t110616 = K_53875; ({ const Value t110617[] = {made(SHAPE(461), {({ Value t110618 = listed({TX(402), TX(2141), TX(1391), TX(6677)}); element(t110618, Jmod(std::fabs(num(get(q2_53876, NM(140), SITE(73336)))), 4.0)); }), Value((num(get(q2_53876, NM(78), SITE(73337))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6693), Value(0.0), Value(1.0), Value(true)}), get(q2_53876, NM(138), SITE(73338)), get(get(K_53875, NM(149), SITE(73339)), NM(42), SITE(73340))}; invoke(t110616, NM(1510), SITE(73341), t110617, uint32_t(3)); }); });
return undefined;
}
// function 16798
Value w7991(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_54155 = c.fn->held_()[0];  const Value t111426 = listOf(c[0]); Value a2_54161 = element(t111426, 0.0); Value h4_54162 = element(t111426, 1.0); Value k_54163 = element(t111426, 2.0); 
double w_54164 = 13.0; double b_54165 = (num(h4_54162) * 0.5); Value wall5_54166 = (equal(k_54163, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t111427 = P15_54155; ({ const Value t111428[] = {add(a2_54161, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall5_54166}; invoke(t111427, NM(112), SITE(73870), t111428, uint32_t(5)); }); });
(void)({ const Value t111429 = P15_54155; ({ const Value t111430[] = {listed({listed({add(a2_54161, Value(9.0)), Value(24.0)}), listed({add(a2_54161, Value(14.0)), Value(38.0)}), listed({add(a2_54161, Value(50.0)), Value(38.0)}), listed({add(a2_54161, Value(55.0)), Value(24.0)})}), ({ const Value t111431 = P15_54155; ({ const Value t111432[] = {G.COPPER2_712}; invoke(t111431, NM(278), SITE(73871), t111432, uint32_t(1)); }); })}; invoke(t111429, NM(274), SITE(73872), t111430, uint32_t(2)); }); });
(void)({ const Value t111433 = P15_54155; ({ const Value t111434[] = {a2_54161, Value(0.0), Value(w_54164), Value(b_54165), wall5_54166}; invoke(t111433, NM(112), SITE(73873), t111434, uint32_t(5)); }); });
(void)({ const Value t111435 = P15_54155; ({ const Value t111436[] = {listed({listed({a2_54161, Value(0.0)}), listed({a2_54161, Value(b_54165)}), listed({add(a2_54161, Value(w_54164)), Value(b_54165)}), listed({add(a2_54161, Value(w_54164)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_54163) * 0.05)))}; invoke(t111435, NM(281), SITE(73874), t111436, uint32_t(3)); }); });
if (equal(k_54163, Value(2.0))) {
{
(void)({ const Value t111437 = P15_54155; ({ const Value t111438[] = {listed({listed({Value((num(a2_54161) - 1.0)), Value(b_54165)}), listed({add(a2_54161, Value(2.0)), Value((b_54165 + 8.0))}), listed({add(a2_54161, Value(2.0)), Value((b_54165 + 16.0))}), listed({a2_54161, Value((b_54165 + 18.0))}), listed({add(a2_54161, Value(3.0)), Value((b_54165 + 27.0))}), listed({add(a2_54161, Value(5.2)), Value((b_54165 + 30.0))}), listed({add(a2_54161, Value((w_54164 / 2.0))), h4_54162}), listed({add(a2_54161, Value(7.8)), Value((b_54165 + 30.0))}), listed({add(a2_54161, Value(10.0)), Value((b_54165 + 27.0))}), listed({add(a2_54161, Value(13.0)), Value((b_54165 + 18.0))}), listed({add(a2_54161, Value(11.0)), Value((b_54165 + 16.0))}), listed({add(a2_54161, Value(11.0)), Value((b_54165 + 8.0))}), listed({add(a2_54161, Value(14.0)), Value(b_54165)})}), G.COPPER2_712}; invoke(t111437, NM(274), SITE(73875), t111438, uint32_t(2)); }); });
}
} else {
if (equal(k_54163, Value(3.0))) {
{
(void)({ const Value t111439 = P15_54155; ({ const Value t111440[] = {listed({listed({Value((num(a2_54161) - 1.0)), Value(b_54165)}), listed({Value((num(a2_54161) - 1.4)), Value((b_54165 + 5.0))}), listed({add(a2_54161, Value(2.0)), Value((b_54165 + 12.0))}), listed({add(a2_54161, Value(3.6)), Value((b_54165 + 13.0))}), listed({add(a2_54161, Value(3.6)), Value((b_54165 + 20.0))}), listed({add(a2_54161, Value(2.6)), Value((b_54165 + 24.0))}), listed({add(a2_54161, Value((w_54164 / 2.0))), h4_54162}), listed({add(a2_54161, Value(10.4)), Value((b_54165 + 24.0))}), listed({add(a2_54161, Value(9.4)), Value((b_54165 + 20.0))}), listed({add(a2_54161, Value(9.4)), Value((b_54165 + 13.0))}), listed({add(a2_54161, Value(11.0)), Value((b_54165 + 12.0))}), listed({add(a2_54161, Value(14.4)), Value((b_54165 + 5.0))}), listed({add(a2_54161, Value(14.0)), Value(b_54165)})}), G.COPPER2_712}; invoke(t111439, NM(274), SITE(73876), t111440, uint32_t(2)); }); });
}
} else {
(void)({ const Value t111441 = P15_54155; ({ const Value t111442[] = {listed({listed({Value((num(a2_54161) - 0.8)), Value(b_54165)}), listed({add(a2_54161, Value((w_54164 / 2.0))), h4_54162}), listed({add(add(a2_54161, Value(w_54164)), Value(0.8)), Value(b_54165)})}), (truthy(k_54163) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_712)}; invoke(t111441, NM(274), SITE(73877), t111442, uint32_t(2)); }); });
}
}
(void)({ const Value t111443 = P15_54155; ({ const Value t111444[] = {add(a2_54161, Value((w_54164 / 2.0))), Value((b_54165 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t111443, NM(261), SITE(73878), t111444, uint32_t(5)); }); });
return undefined;
}
// function 17606
Value w8044(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_54615 = c.fn->held_()[0]; const Value i_54607 = c.fn->held_()[1]; const Value type_54612 = c.fn->held_()[2];   
return ({ const Value t112907[] = {P1_54615, Value(({ double t112910 = Jmod(num(get(i_54607, NM(136), SITE(74762))), 5.0); (t112910 + (truthy(({ const Value t112908 = G.SOUTH_717; ({ const Value t112909[] = {type_54612}; invoke(t112908, NM(305), SITE(74763), t112909, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t112912 = G.BRICKED_716; ({ const Value t112913[] = {type_54612}; invoke(t112912, NM(305), SITE(74765), t112913, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t112911 = G.PALE_715; element(t112911, Jmod(num(get(i_54607, NM(136), SITE(74764))), 3.0)); })), (truthy(({ const Value t112914 = listed({TX(6697), TX(6630)}); ({ const Value t112915[] = {type_54612}; invoke(t112914, NM(305), SITE(74766), t112915, uint32_t(1)); }); })) ? G.SLATE_462 : G.TILE_463)}; call(G.kirk_719, undefined, t112907, uint32_t(4)); });
}
// fountain 18549
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value K_55114 = c[0]; Value X_55115 = c[1]; Value z_55116 = c[2]; Value h4_55117 = c[3]; 
double m3_55118 = ({ Value t113977 = get(K_55114, NM(201), SITE(75386)); (num(t113977) / num(add(z_55116, get(K_55114, NM(313), SITE(75387))))); }); Value P15_55119 = f139(K_55114, made(SHAPE(38), {({ const Value t113978 = K_55114; ({ const Value t113979[] = {X_55115, z_55116}; invoke(t113978, NM(322), SITE(75388), t113979, uint32_t(2)); }); }), add(({ const Value t113980 = K_55114; ({ const Value t113981[] = {({ const Value t113982 = get(K_55114, NM(149), SITE(75389)); ({ const Value t113983[] = {X_55115}; invoke(t113982, NM(42), SITE(75390), t113983, uint32_t(1)); }); }), z_55116}; invoke(t113980, NM(323), SITE(75391), t113981, uint32_t(2)); }); }), Value(2.0)), Value(m3_55118), ({ const Value t113984[] = {K_55114}; call(G.near_529, undefined, t113984, uint32_t(1)); }), get(K_55114, NM(268), SITE(75392)), Value(function(w8127, "r", 0, {h4_55117}, 2))}), undefined);
(void)({ const Value t113985 = P15_55119; ({ const Value t113986[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t113985, NM(112), SITE(75393), t113986, uint32_t(5)); }); });
(void)({ const Value t113987 = P15_55119; ({ const Value t113988[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t113987, NM(284), SITE(75394), t113988, uint32_t(5)); }); });
(void)({ const Value t113989 = P15_55119; ({ const Value t113990[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t113989, NM(112), SITE(75395), t113990, uint32_t(5)); }); });
(void)({ const Value t113991 = P15_55119; ({ const Value t113992[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_55118)))}; invoke(t113991, NM(275), SITE(75396), t113992, uint32_t(3)); }); });
(void)({ const Value t113993 = P15_55119; ({ const Value t113994[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t113993, NM(274), SITE(75397), t113994, uint32_t(2)); }); });
(void)({ const Value t113995 = P15_55119; ({ const Value t113996[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t113995, NM(274), SITE(75398), t113996, uint32_t(2)); }); });
(void)({ const Value t113997 = P15_55119; ({ const Value t113998[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t113997, NM(261), SITE(75399), t113998, uint32_t(4)); }); });
if (less(get(get(K_55114, NM(150), SITE(75400)), NM(134), SITE(75401)), Value(1.0), 1)) {
for (Walk t113999(listed({Value((-1.0)), Value(1.0)})); t113999.next();) { Value d_55120 = t113999.now();
{
(void)({ const Value t114000 = get(P15_55119, NM(159), SITE(75402)); invoke(t114000, NM(179), SITE(75403), nullptr, uint32_t(0)); });
(void)({ const Value t114001 = get(P15_55119, NM(159), SITE(75404)); ({ const Value t114002[] = {({ const Value t114003 = P15_55119; ({ const Value t114004[] = {Value((num(d_55120) * 0.5))}; invoke(t114003, NM(113), SITE(75405), t114004, uint32_t(1)); }); }), ({ const Value t114005 = P15_55119; ({ const Value t114006[] = {Value(3.6)}; invoke(t114005, NM(270), SITE(75406), t114006, uint32_t(1)); }); })}; invoke(t114001, NM(186), SITE(75407), t114002, uint32_t(2)); }); });
(void)({ const Value t114007 = get(P15_55119, NM(159), SITE(75408)); ({ const Value t114008[] = {({ const Value t114009 = P15_55119; ({ const Value t114010[] = {Value((num(d_55120) * 1.7))}; invoke(t114009, NM(113), SITE(75409), t114010, uint32_t(1)); }); }), ({ const Value t114011 = P15_55119; ({ const Value t114012[] = {Value(3.8)}; invoke(t114011, NM(270), SITE(75410), t114012, uint32_t(1)); }); }), ({ const Value t114013 = P15_55119; ({ const Value t114014[] = {Value((num(d_55120) * 2.1))}; invoke(t114013, NM(113), SITE(75411), t114014, uint32_t(1)); }); }), ({ const Value t114015 = P15_55119; ({ const Value t114016[] = {Value(1.1)}; invoke(t114015, NM(270), SITE(75412), t114016, uint32_t(1)); }); })}; invoke(t114007, NM(242), SITE(75413), t114008, uint32_t(4)); }); });
(void)({ Value t114022 = get(P15_55119, NM(159), SITE(75418)); ({ const Value t114021 = ({ const Value t114017 = K_55114; ({ const Value t114018[] = {({ const Value t114019 = K_55114; ({ const Value t114020[] = {get(get(K_55114, NM(191), SITE(75414)), NM(302), SITE(75415)), G.WHITE2_458, Value(0.5)}; invoke(t114019, NM(263), SITE(75416), t114020, uint32_t(3)); }); }), Value(0.7)}; invoke(t114017, NM(262), SITE(75417), t114018, uint32_t(2)); }); }); set(t114022, NM(178), t114021, SITE(75419)); t114021; }); });
(void)({ const double t114023 = 1.2; set(get(P15_55119, NM(159), SITE(75420)), NM(182), Value(t114023), SITE(75421)); t114023; });
(void)({ const Value t114024 = get(P15_55119, NM(159), SITE(75422)); invoke(t114024, NM(183), SITE(75423), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// turn 24182
Value w8497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56658 = c[0]; 
Value T5_56659 = get(self, NM(561), SITE(78382));
for (Walk t117758(get(T5_56659, NM(203), SITE(78383))); t117758.next();) { Value o_56660 = t117758.now();
if ((!truthy(get(o_56660, NM(552), SITE(78384))) && (std::fabs(({ Value t117759 = get(o_56660, NM(78), SITE(78385)); (num(t117759) - num(get(T5_56659, NM(78), SITE(78386)))); })) < 190.0))) {
{
(void)f565(T5_56659, o_56660, dt_56658);
(void)({ Value t117761 = get(o_56660, NM(652), SITE(78388)); ({ const Value t117760 = get(T5_56659, NM(153), SITE(78387)); set(t117761, NM(54), t117760, SITE(78389)); t117760; }); });
}
}
}
(void)({ Value t117765 = ({ const Value t117763 = T5_56659; Value t117762 = get(t117763, NM(652), SITE(78390)); if (!truthy(t117762)) { t117762 = Value(object()); set(t117763, NM(652), t117762, SITE(78391)); } t117762; }); Value t117766 = get(T5_56659, NM(78), SITE(78392)); Value t117767 = get(({ const Value t117764[] = {T5_56659}; call(G.mine_1006, undefined, t117764, uint32_t(1)); }), NM(8), SITE(78393)); f564(t117765, t117766, t117767, Value(1.0), (0.28 * num(get(T5_56659, NM(59), SITE(78394)))), dt_56658, MISSING, undefined, undefined, undefined, undefined); });
return undefined;
}
// halfOf 24316
Value w8505(const Call& c) { (void)c;     Value o_56741 = c[0]; 
return Value((equal(get(o_56741, NM(163), SITE(78590)), TX(2057)) ? 0.3 : (truthy(({ const Value t117946 = ({ const Value t117944 = regex(TX(6811), ""); ({ const Value t117945[] = {get(o_56741, NM(163), SITE(78587))}; invoke(t117944, NM(230), SITE(78588), t117945, uint32_t(1)); }); }); truthy(t117946) ? t117946 : Value(less(get(o_56741, NM(59), SITE(78589)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_56741, NM(634), SITE(78586))) ? 1.27 : 0.95))));
}
// siteat 26984
Value w8712(const Call& c) { Globals& G = *now_; (void)c;     Value t_57918 = c[0]; 
Value u_57919 = ({ const Value t121543[] = {t_57918, Value(3.6), Value(0.5)}; call(G.tog_1076, undefined, t121543, uint32_t(3)); });
return made(SHAPE(1432), {Value(0.47), Value(0.06), ({ const Value t121544[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_57919}; call(G.mid2_1077, undefined, t121544, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// spray 27071
Value w8759(const Call& c) { Globals& G = *now_; (void)c;     Value t_57974 = c[0]; 
return made(SHAPE(646), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t121643[] = {Value((num(t_57974) * 2.0))}; call(G.sin2_1065, undefined, t121643, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// kiss 27080
Value w8768(const Call& c) { (void)c;      
return made(SHAPE(1436), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// function 30790
Value w8862(const Call& c) { (void)c;   const double X_58269 = num(c.fn->held_()[0]); const double Y_58270 = num(c.fn->held_()[1]);  Value p_58274 = c[0]; 
return Value(({ double t122141 = (num(element(p_58274, 0.0)) - X_58269); Jhypot(t122141, (num(element(p_58274, 1.0)) - Y_58270)); }));
}
// shop 33072
Value w9043(const Call& c) { Globals& G = *now_; (void)c;     Value K_59060 = c[0]; Value i_59061 = c[1]; Value B13_59062 = c[2]; Value T5_59063 = c[3]; 
(void)({ const Value t124281 = B13_59062; ({ const Value t124282[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t124283 = T5_59063; ({ const Value t124284[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t124283, NM(677), SITE(84063), t124284, uint32_t(1)); }); })}; invoke(t124281, NM(244), SITE(84064), t124282, uint32_t(5)); }); });
(void)({ const Value t124285 = B13_59062; ({ const Value t124286[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t124287 = T5_59063; ({ const Value t124288[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t124287, NM(677), SITE(84065), t124288, uint32_t(1)); }); })}; invoke(t124285, NM(244), SITE(84066), t124286, uint32_t(5)); }); });
(void)({ const Value t124289 = T5_59063; ({ const Value t124290[] = {B13_59062}; invoke(t124289, NM(445), SITE(84067), t124290, uint32_t(1)); }); });
(void)({ const Value t124291 = B13_59062; ({ const Value t124292[] = {TX(136), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t124293 = K_59060; ({ const Value t124294[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t124293, NM(262), SITE(84068), t124294, uint32_t(2)); }); })}; invoke(t124291, NM(39), SITE(84069), t124292, uint32_t(5)); }); });
(void)({ const Value t124295[] = {B13_59062, T5_59063, listed({listed({TX(4894), Value((-8.8))}), listed({TX(734), Value(5.1)}), listed({TX(1385), Value(7.95)}), listed({TX(6879), Value(8.6)}), listed({TX(6880), Value(12.9)})})}; call(G.front_1299, undefined, t124295, uint32_t(3)); });
return undefined;
}
// function 33970
Value w9123(const Call& c) { (void)c;     Value q2_59378 = c[0]; 
return Value(!truthy(get(q2_59378, NM(898), SITE(85226))));
}
// function 38502
static Sleeper g9208(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59610 = c[0]; 
Value a2_59611 = ({ const Value t126915 = S37_59610; ({ const Value t126916[] = {TX(778), TX(250)}; invoke(t126915, NM(960), SITE(86232), t126916, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126917 = a2_59611; ({ const Value t126918[] = {get(S37_59610, NM(7), SITE(86233)), get(S37_59610, NM(138), SITE(86234))}; invoke(t126917, NM(958), SITE(86235), t126918, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126919 = a2_59611; ({ const Value t126920[] = {TX(1025), ({ const Value t126921 = S37_59610; ({ const Value t126922[] = {Value(4.0), Value(7.0)}; invoke(t126921, NM(145), SITE(86236), t126922, uint32_t(2)); }); }), made(SHAPE(119), {TX(1146)})}; invoke(t126919, NM(962), SITE(86237), t126920, uint32_t(3)); }); })});
if (truthy(({ const Value t126923 = S37_59610; ({ const Value t126924[] = {Value(0.12)}; invoke(t126923, NM(253), SITE(86238), t126924, uint32_t(1)); }); }))) {
{
(void)({ const Value t126925 = S37_59610; ({ const Value t126926[] = {TX(885), Value((-18.0)), a2_59611}; invoke(t126925, NM(943), SITE(86239), t126926, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126927 = a2_59611; ({ const Value t126928[] = {TX(885), Value(4.0)}; invoke(t126927, NM(962), SITE(86240), t126928, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126929 = a2_59611; ({ const Value t126930[] = {TX(1077), Value(5.0)}; invoke(t126929, NM(962), SITE(86241), t126930, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126931 = a2_59611; ({ const Value t126932[] = {TX(830), Value(5.0), made(SHAPE(119), {TX(68)})}; invoke(t126931, NM(962), SITE(86242), t126932, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t126933 = a2_59611; ({ const Value t126934[] = {TX(886), Value(2.6)}; invoke(t126933, NM(962), SITE(86243), t126934, uint32_t(2)); }); })});
(void)({ const Value t126935 = S37_59610; ({ const Value t126936[] = {TX(787), get(a2_59611, NM(7), SITE(86244)), get(a2_59611, NM(138), SITE(86245)), Value(1.0)}; invoke(t126935, NM(973), SITE(86246), t126936, uint32_t(4)); }); });
if (truthy(({ const Value t126937 = S37_59610; ({ const Value t126938[] = {Value(0.3)}; invoke(t126937, NM(253), SITE(86247), t126938, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t126939 = a2_59611; ({ const Value t126940[] = {Value(9.0)}; invoke(t126939, NM(387), SITE(86248), t126940, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t126941 = a2_59611; ({ const Value t126942[] = {get(S37_59610, NM(7), SITE(86249)), get(S37_59610, NM(138), SITE(86250))}; invoke(t126941, NM(958), SITE(86251), t126942, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126943 = a2_59611; ({ const Value t126944[] = {TX(1025), Value(4.0), made(SHAPE(119), {TX(1146)})}; invoke(t126943, NM(962), SITE(86252), t126944, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126945 = a2_59611; ({ const Value t126946[] = {TX(1031), Value(2.0)}; invoke(t126945, NM(962), SITE(86253), t126946, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t126947 = a2_59611; invoke(t126947, NM(964), SITE(86254), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9208(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9208(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40307
Value w9346(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_60045 = c[0]; 
return made(SHAPE(1516), {({ Value t128889 = get(get(self, NM(969), SITE(87746)), NM(78), SITE(87747)); add(t128889, get(a2_60045, NM(7), SITE(87748))); }), get(a2_60045, NM(138), SITE(87749)), a2_60045});
}
// ease4 43617
Value w9582(const Call& c) { (void)c;     Value v_61248 = c[0]; 
(void)(v_61248 = (less(v_61248, Value(0.0), 0) ? Value(0.0) : (less(v_61248, Value(1.0), 1) ? Value(1.0) : v_61248)));
return Value(({ double t131559 = ({ Value t131558 = v_61248; (num(t131558) * num(v_61248)); }); (t131559 * (3.0 - (2.0 * num(v_61248)))); }));
}
// draw 44302
Value w9610(const Call& c) { (void)c;     Value x_61414 = c[0]; Value w_61415 = c[1]; Value h4_61416 = c[2]; 
Value g_61417 = ({ const Value t131846 = x_61414; ({ const Value t131847[] = {Value(0.0), h4_61416, w_61415, Value(0.0)}; invoke(t131846, NM(294), SITE(90004), t131847, uint32_t(4)); }); });
{ double i_61418 = 0.0;
for (; (i_61418 <= 12.0); (i_61418 = (i_61418 + 1.0))) {
(void)({ const Value t131849 = g_61417; ({ const Value t131850[] = {Value((i_61418 / 12.0)), glue({TX(7062), Value((i_61418 * 30.0)), TX(7067)})}; invoke(t131849, NM(45), SITE(90005), t131850, uint32_t(2)); }); });
} }
(void)({ const Value t131851 = g_61417; set(x_61414, NM(27), t131851, SITE(90006)); t131851; });
(void)({ const Value t131852 = x_61414; ({ const Value t131853[] = {Value(0.0), Value(0.0), w_61415, h4_61416}; invoke(t131852, NM(46), SITE(90007), t131853, uint32_t(4)); }); });
return undefined;
}
// function 47341
Value w9640(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_61523 = c.fn->held_()[0];  Value s2_61524 = c[0]; 
Value m3_61525 = ({ const Value t132077 = s2_61524; ({ const Value t132078[] = {regex(TX(7073), "")}; invoke(t132077, NM(1086), SITE(90099), t132078, uint32_t(1)); }); });
if (!truthy(m3_61525)) {
throw Thrown{({ const Value t132079[] = {add(TX(7074), ({ const Value t132080 = s2_61524; ({ const Value t132081[] = {Value(0.0), Value(60.0)}; invoke(t132080, NM(231), SITE(90101), t132081, uint32_t(2)); }); }))}; call(global(NM(1525), SITE(90100)), undefined, t132079, uint32_t(1)); })};
}
Value p_61526 = construct(global(NM(396), SITE(90102)), nullptr, uint32_t(0)); double n3_61527 = ({ const double t132082 = num(element(m3_61525, 6.0)); truthy(t132082) ? t132082 : 1.0; }); Value B13_61528 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P15_61529 = Value(array());
Box* ox_61530 = box(Value(0.0)); Box* oy_61531 = box(Value(0.0));
Value q2_61533 = made(SHAPE(328), {Value(function(w9642, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_61530), 0), Value(reinterpret_cast<uint64_t>(oy_61531), 0), p_61526, B13_61528, P15_61529}, 0)), Value(function(w9643, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_61530), 0), Value(reinterpret_cast<uint64_t>(oy_61531), 0), p_61526, B13_61528, P15_61529}, 0)), Value(function(w9644, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_61530), 0), Value(reinterpret_cast<uint64_t>(oy_61531), 0), p_61526, B13_61528, P15_61529}, 0)), Value(function(w9645, "closePath", 0, {p_61526}, 0)), Value(function(w9646, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_61530), 0), Value(reinterpret_cast<uint64_t>(oy_61531), 0), p_61526, B13_61528, P15_61529}, 0))});
{ double i_61565 = 0.0;
for (; (i_61565 < n3_61527); (i_61565 = (i_61565 + 1.0))) {
{
(void)(ox_61530->v = Value(({ double t132085 = i_61565; (t132085 * ({ const double t132084 = num(element(m3_61525, 7.0)); truthy(t132084) ? t132084 : 0.0; })); })));
(void)(oy_61531->v = Value(({ double t132087 = i_61565; (t132087 * ({ const double t132086 = num(element(m3_61525, 8.0)); truthy(t132086) ? t132086 : 0.0; })); })));
(void)f1661(q2_61533, element(m3_61525, 9.0), ax2_61523, undefined);
}
} }
double w_61534 = ({ const double t132088 = num(element(m3_61525, 4.0)); truthy(t132088) ? t132088 : 0.0; }); double t_61535 = (({ double t132090 = ({ const double t132089 = num(element(m3_61525, 3.0)); truthy(t132089) ? t132089 : 0.0; }); (t132090 * G.TAU23_1530); }) / 360.0); Value U2_61536 = listed({Value((-std::sin(t_61535))), Value(std::cos(t_61535))}); Value H6_61537 = ({ const Value t132091 = P15_61529; ({ const Value t132092[] = {Value(function(w9647, "", 1, {U2_61536}, 2))}; invoke(t132091, NM(16), SITE(90103), t132092, uint32_t(1)); }); }); double h0_61538 = num(({ const Value t132093 = global(NM(14), SITE(90104)); ({ Arr* t132094 = array(1); spread(t132094, H6_61537); const Value t132094r = invoke(t132093, NM(251), SITE(90105), t132094->a, uint32_t(t132094->n)); keep(t132094); t132094r; }); })); double h1_61539 = num(({ const Value t132095 = global(NM(14), SITE(90106)); ({ Arr* t132096 = array(1); spread(t132096, H6_61537); const Value t132096r = invoke(t132095, NM(250), SITE(90107), t132096->a, uint32_t(t132096->n)); keep(t132096); t132096r; }); })); Value a2_61540 = element(P15_61529, 0.0); Value b_61541 = element(P15_61529, ({ double t132097 = (num(lengthOf(P15_61529, SITE(90108))) - 1.0); Jmin(t132097, Jmax(1.0, (Jround((num(lengthOf(P15_61529, SITE(90109))) / n3_61527)) - 1.0))); })); double l_61542 = ({ const double t132101 = ({ double t132100 = ({ Value t132098 = element(b_61541, 0.0); (num(t132098) - num(element(a2_61540, 0.0))); }); Jhypot(t132100, ({ Value t132099 = element(b_61541, 1.0); (num(t132099) - num(element(a2_61540, 1.0))); })); }); truthy(t132101) ? t132101 : 1.0; });
double nx_61543 = ((-({ Value t132102 = element(b_61541, 1.0); (num(t132102) - num(element(a2_61540, 1.0))); })) / l_61542); double ny_61544 = (({ Value t132103 = element(b_61541, 0.0); (num(t132103) - num(element(a2_61540, 0.0))); }) / l_61542);
if (((ny_61544 < (-0.05)) || ((std::fabs(ny_61544) <= 0.05) && (nx_61543 > 0.0)))) {
{
(void)(nx_61543 = (-nx_61543));
(void)(ny_61544 = (-ny_61544));
}
}
return made(SHAPE(1551), {p_61526, Value(w_61534), Value(equal(element(m3_61525, 5.0), TX(1491))), Value((equal(element(m3_61525, 1.0), TX(2)) ? 1.0 : num(element(m3_61525, 1.0)))), element(m3_61525, 2.0), (truthy(t_61535) ? listed({Value((num(element(U2_61536, 0.0)) * h1_61539)), Value((num(element(U2_61536, 1.0)) * h1_61539))}) : listed({Value(0.0), element(B13_61528, 3.0)})), (truthy(t_61535) ? listed({Value((num(element(U2_61536, 0.0)) * h0_61538)), Value((num(element(U2_61536, 1.0)) * h0_61538))}) : listed({Value(0.0), element(B13_61528, 1.0)})), listed({Value(nx_61543), Value(ny_61544)}), P15_61529, B13_61528});
}
// bezierCurveTo 47361
Value w9644(const Call& c) { (void)c;   Box* ox_61530 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_61531 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_61526 = c.fn->held_()[2]; const Value B13_61528 = c.fn->held_()[3]; const Value P15_61529 = c.fn->held_()[4];  Value a3_61551 = c[0]; Value b2_61552 = c[1]; Value c2_61553 = c[2]; Value d_61554 = c[3]; Value x_61555 = c[4]; Value y_61556 = c[5]; 
(void)({ Value t132116 = add(x_61555, ox_61530->v); f9641(t132116, add(y_61556, oy_61531->v), B13_61528, P15_61529); });
(void)({ const Value t132117 = p_61526; ({ const Value t132118[] = {add(a3_61551, ox_61530->v), add(b2_61552, oy_61531->v), add(c2_61553, ox_61530->v), add(d_61554, oy_61531->v), add(x_61555, ox_61530->v), add(y_61556, oy_61531->v)}; invoke(t132117, NM(243), SITE(90114), t132118, uint32_t(6)); }); });
return undefined;
}
// at15 47622
Value f9705(double f3_61695, double o_61696, double r_61697, Value t_61680, Value e_61675, double ux_61678, double uy_61679) { 
return f9703(listed({Value((num(add(element(e_61675, 0.0), Value((ux_61678 * f3_61695)))) - (uy_61679 * o_61696))), add(add(element(e_61675, 1.0), Value((uy_61679 * f3_61695))), Value((ux_61678 * o_61696))), Value(r_61697)}));
}
// sack 48956
Value w9718(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_1827;
}
// function 49112
Value w9794(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_61740 = c.fn->held_()[0];   
Value l_61741 = ({ const Value t132524 = get(self, NM(4), SITE(90373)); ({ const Value t132525[] = {Value(((num(k_61740) * 1000.0) - 260.0)), Value(((num(k_61740) * 1000.0) + 1260.0))}; invoke(t132524, NM(75), SITE(90374), t132525, uint32_t(2)); }); });
return made(SHAPE(1562), {f9795(Value(function(w9796, "", 1, {}, 2)), l_61741), f9795(Value(function(w9797, "", 1, {}, 2)), l_61741), f9795(Value(function(w9798, "", 1, {}, 2)), l_61741), f9795(Value(function(w9799, "", 1, {}, 2)), l_61741), f9795(Value(function(w9800, "", 1, {}, 2)), l_61741)});
}
// function 49232
Value w9835(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_61894 = c.fn->held_()[0]; const Value j_61842 = c.fn->held_()[1]; Box* i_61898 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_61899 = c[0]; 
return ({ const Value t132859[] = {get(self, NM(136), SITE(90581)), add(Value(({ double t132860 = (G.SALT_1586 + 100.0); (t132860 + (num(e_61894) * 12.0)); })), q2_61899), j_61842, i_61898->v}; call(G.hash_259, undefined, t132859, uint32_t(4)); });
}
// cas 49766
Value w9903(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62280 = c[0]; Value seed2_62281 = c[1]; Value r_62282 = c[2]; 
Value l_62283 = Value(array()); double foot8_62284 = 0.16;
double at15_62285 = (num(W9_62280) * num(({ const Value t133460[] = {Value(0.05), Value(0.12)}; call(r_62282, undefined, t133460, uint32_t(2)); })));
while (({ double t133461 = at15_62285; (t133461 < (num(W9_62280) * 0.9)); })) {
{
double g_62286 = ({ double t133464 = Jpow(num(({ const Value t133462[] = {Value(0.35), Value(1.5)}; call(r_62282, undefined, t133462, uint32_t(2)); })), 1.3); Jmin(t133464, ({ double t133463 = (num(W9_62280) * 0.93); (t133463 - at15_62285); })); }); Value k_62287 = ({ const Value t133465[] = {Value(0.45), Value(1.0)}; call(r_62282, undefined, t133465, uint32_t(2)); }); Value up6_62288 = ({ const Value t133466[] = {Value((-0.03)), Value(0.16)}; call(r_62282, undefined, t133466, uint32_t(2)); });
if ((g_62286 < 0.16)) {
break;
}
(void)({ const Value t133467[] = {l_62283, r_62282, Value(at15_62285), Value((at15_62285 + g_62286)), add(Value(foot8_62284), up6_62288), Value(({ Value t133469 = ({ const Value t133468[] = {Value(0.15), Value(0.24)}; call(r_62282, undefined, t133468, uint32_t(2)); }); (num(t133469) * (0.7 + (0.4 * num(k_62287)))); })), Value((std::ceil((g_62286 * 8.0)) + 3.0))}; call(G.bank2_1632, undefined, t133467, uint32_t(7)); });
double n3_62289 = (1.0 + double(i32((g_62286 * num(({ const Value t133470[] = {Value(1.0), Value(2.4)}; call(r_62282, undefined, t133470, uint32_t(2)); })))) | i32(0.0)));
{ double i_62290 = 0.0;
for (; (i_62290 < n3_62289); (i_62290 = (i_62290 + 1.0))) {
{
double x_62291 = ({ double t133475 = at15_62285; (t133475 + (g_62286 * num(({ const Value t133472[] = {Value((num(({ double t133474 = i_62290; add(Value(t133474), ({ const Value t133473[] = {Value(0.2), Value(0.8)}; call(r_62282, undefined, t133473, uint32_t(2)); })); })) / n3_62289)), Value(0.12), Value(0.88)}; call(G.clamp4_255, undefined, t133472, uint32_t(3)); })))); }); double t_62292 = (Jpow(num(({ const Value t133476[] = {Value(0.2), Value(0.62)}; call(r_62282, undefined, t133476, uint32_t(2)); })), 1.2) * num(k_62287)); double wa_62293 = Jmin((g_62286 * 0.42), num(({ Value t133479 = ({ const Value t133477[] = {Value(0.09), Value(0.16)}; call(r_62282, undefined, t133477, uint32_t(2)); }); add(t133479, Value((t_62292 * num(({ const Value t133478[] = {Value(0.14), Value(0.26)}; call(r_62282, undefined, t133478, uint32_t(2)); }))))); })));
(void)({ Value t133483 = ({ const Value t133480[] = {W9_62280, Value(x_62291), Value(wa_62293)}; call(G.within2_1631, undefined, t133480, uint32_t(3)); }); Value t133484 = add(Value(foot8_62284), up6_62288); Value t133485 = ({ const Value t133481[] = {Value(1.8), Value(3.2)}; call(r_62282, undefined, t133481, uint32_t(2)); }); f1796(l_62283, r_62282, t133483, t133484, Value(t_62292), wa_62293, t133485, ({ const Value t133482[] = {Value((-0.34)), Value((-0.05))}; call(r_62282, undefined, t133482, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_62282, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t133486 = l_62283; ({ const Value t133487[] = {listed({({ double t133489 = (at15_62285 + g_62286); add(Value(t133489), ({ const Value t133488[] = {Value(0.03), Value(0.1)}; call(r_62282, undefined, t133488, uint32_t(2)); })); }), ({ Value t133491 = add(Value(foot8_62284), up6_62288); add(t133491, ({ const Value t133490[] = {Value(0.02), Value(0.12)}; call(r_62282, undefined, t133490, uint32_t(2)); })); }), Value(0.0), ({ const Value t133492[] = {Value(0.02), Value(0.04)}; call(r_62282, undefined, t133492, uint32_t(2)); })})}; invoke(t133486, NM(2), SITE(90720), t133487, uint32_t(1)); }); });
}
(void)(at15_62285 = ({ double t133494 = at15_62285; (t133494 + (g_62286 + Jpow(num(({ const Value t133493[] = {Value(0.05), Value(0.7)}; call(r_62282, undefined, t133493, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_62283, made(SHAPE(1579), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1580), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// tow 49816
Value w9906(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62324 = c[0]; Value seed2_62325 = c[1]; Value r_62326 = c[2]; 
Value l_62327 = Value(array()); double foot8_62328 = 0.06; Value look7_62329 = call(r_62326, undefined, nullptr, uint32_t(0)); bool slim4_62330 = less(look7_62329, Value(0.3), 0); bool fat_62331 = less(look7_62329, Value(0.68), 1); Value big3_62332 = ({ const Value t133550[] = {Value(0.68), Value(0.88)}; call(r_62326, undefined, t133550, uint32_t(2)); }); double x_62333 = (num(W9_62324) * num(({ const Value t133551[] = {Value(0.42), Value(0.58)}; call(r_62326, undefined, t133551, uint32_t(2)); })));
(void)({ const Value t133552[] = {l_62327, r_62326, Value((num(W9_62324) * num(({ const Value t133553[] = {Value(0.05), Value(0.14)}; call(r_62326, undefined, t133553, uint32_t(2)); })))), Value((num(W9_62324) * num(({ const Value t133554[] = {Value(0.84), Value(0.95)}; call(r_62326, undefined, t133554, uint32_t(2)); })))), Value(foot8_62328), ({ const Value t133555[] = {Value(0.07), Value(0.13)}; call(r_62326, undefined, t133555, uint32_t(2)); }), Value(std::ceil((num(W9_62324) * 10.0)))}; call(G.bank2_1632, undefined, t133552, uint32_t(7)); });
(void)({ double t133560 = (num(W9_62324) * num((slim4_62330 ? ({ const Value t133556[] = {Value(0.15), Value(0.19)}; call(r_62326, undefined, t133556, uint32_t(2)); }) : (fat_62331 ? ({ const Value t133557[] = {Value(0.27), Value(0.33)}; call(r_62326, undefined, t133557, uint32_t(2)); }) : ({ const Value t133558[] = {Value(0.2), Value(0.26)}; call(r_62326, undefined, t133558, uint32_t(2)); }))))); double t133561 = (slim4_62330 ? 2.0 : (fat_62331 ? (4.0 + double(i32((num(call(r_62326, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1797(l_62327, r_62326, x_62333, foot8_62328, big3_62332, t133560, t133561, ({ const Value t133559[] = {Value((-0.22)), Value(0.03)}; call(r_62326, undefined, t133559, uint32_t(2)); }), W9_62324, MISSING); });
return listed({l_62327, made(SHAPE(1582), {Value(3.0), Value(7.0), Value(foot8_62328), Value(1.0)}), made(SHAPE(1583), {Value(foot8_62328), Value(1.0), Value(0.1), Value(0.4), Value(0.62), Value(0.35)})});
}
// day_ 50561
Value w9955(const Call& c) { Globals& G = *now_; (void)c;     Value h4_62796 = c[0]; 
return Value(({ Value t134151 = ({ const Value t134149[] = {h4_62796, Value(8.4), Value(12.2)}; call(G.ease_258, undefined, t134149, uint32_t(3)); }); (num(t134151) * (1.0 - num(({ const Value t134150[] = {h4_62796, Value(17.6), Value(20.4)}; call(G.ease_258, undefined, t134150, uint32_t(3)); })))); }));
}
// fits 51477
Value w9993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_62983 = c[0]; 
Value T5_62984 = ({ const Value t134743 = ({ const Value t134742 = get(self, NM(537), SITE(91424)); !t134742.none() ? t134742 : get(self, NM(2510), SITE(91425)); }); !t134743.none() ? t134743 : Value(12.0); }); double h4_62985 = Jmod((Jmod(num(get(self, NM(152), SITE(91426))), 24.0) + 24.0), 24.0); double night11_62986 = (((h4_62985 < 7.5) || (h4_62985 > 21.0)) ? 1.0 : 0.0); Value arid_62987 = ({ const Value t134744 = get(self, NM(508), SITE(91427)); truthy(t134744) ? t134744 : Value(0.0); }); double sea_62988 = (((equal(get(get(self, NM(79), SITE(91428)), NM(50), SITE(91429)), TX(34)) || equal(get(get(self, NM(79), SITE(91430)), NM(50), SITE(91431)), TX(146))) || equal(get(get(self, NM(79), SITE(91432)), NM(50), SITE(91433)), TX(79))) ? 1.0 : 0.0);
if (equal(k_62983, TX(7091))) {
return Value((truthy(arid_62987) ? 0.0 : ({ double t134745 = (((h4_62985 > 1.0) && (h4_62985 < 8.0)) ? 1.0 : ((((h4_62985 > 22.0) || (h4_62985 <= 1.0)) || ((h4_62985 < 10.0) && less(T5_62984, Value(8.0), 0))) ? 0.5 : 0.0)); (t134745 * (less(T5_62984, Value(22.0), 1) ? 0.1 : (less(T5_62984, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_62983, TX(7092))) {
return Value((truthy(({ const bool t134747 = less(T5_62984, Value((-1.0)), 0); !t134747 ? Value(t134747) : ({ const double t134746 = night11_62986; truthy(t134746) ? Value(t134746) : Value((h4_62985 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_62983, TX(3307))) {
return Value((((less(T5_62984, Value(24.0), 1) && (h4_62985 > 10.0)) && (h4_62985 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_62983, TX(7093))) {
return Value((less(T5_62984, Value(14.0), 1) ? (((h4_62985 > 13.0) && (h4_62985 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_62983, TX(7094))) {
return Value((less(T5_62984, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_62983, TX(7095))) {
return Value(((less(T5_62984, Value(16.0), 1) && !truthy(sea_62988)) ? 1.0 : (less(T5_62984, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_62983, TX(7096))) {
return Value((truthy(({ const double t134748 = sea_62988; !truthy(t134748) ? Value(t134748) : Value(less(T5_62984, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_62983, TX(7097))) {
return Value((less(T5_62984, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_62983, TX(7098))) {
return arid_62987;
}
if ((((equal(k_62983, TX(7099)) || equal(k_62983, TX(7100))) || equal(k_62983, TX(7101))) || equal(k_62983, TX(3304)))) {
return Value((truthy(arid_62987) ? 0.35 : 1.0));
}
return Value(1.0);
}
// field 51555
Value w10007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_63021 = c[0]; Value s2_63022 = c[1]; Value t_63023 = c[2]; Value o_63024 = c[3]; Value F6_63025 = c[4]; 
Value n12_63026 = ({ const Value t134830[] = {get(self, NM(136), SITE(91508)), Value(111.0), Value(({ double t134831 = (num(t_63023) * 0.31); (t134831 + (num(s2_63022) / 61000.0)); }))}; call(G.noise_260, undefined, t134830, uint32_t(3)); }); Value n22_63027 = ({ const Value t134832[] = {get(self, NM(136), SITE(91509)), Value(112.0), Value(({ double t134833 = (num(t_63023) * 0.23); (t134833 - (num(s2_63022) / 83000.0)); }))}; call(G.noise_260, undefined, t134832, uint32_t(3)); }); Value n3_63028 = ({ const Value t134834[] = {get(self, NM(136), SITE(91510)), Value(113.0), Value(({ double t134835 = (num(t_63023) * 0.37); (t134835 + (num(s2_63022) / 47000.0)); }))}; call(G.noise_260, undefined, t134834, uint32_t(3)); });
if (equal(name_63021, TX(3305))) {
{
(void)({ const Value t134836 = get(o_63024, NM(206), SITE(91511)); set(F6_63025, NM(206), t134836, SITE(91512)); t134836; });
(void)({ const Value t134837 = get(o_63024, NM(118), SITE(91513)); set(F6_63025, NM(133), t134837, SITE(91514)); t134837; });
(void)({ const Value t134838 = get(o_63024, NM(392), SITE(91515)); set(F6_63025, NM(392), t134838, SITE(91516)); t134838; });
(void)({ const Value t134839 = get(o_63024, NM(134), SITE(91517)); set(F6_63025, NM(134), t134839, SITE(91518)); t134839; });
(void)({ const Value t134840 = get(o_63024, NM(344), SITE(91519)); set(F6_63025, NM(301), t134840, SITE(91520)); t134840; });
(void)({ const Value t134841 = get(o_63024, NM(144), SITE(91521)); set(F6_63025, NM(144), t134841, SITE(91522)); t134841; });
(void)({ const double t134846 = ({ const double t134845 = ({ const double t134844 = ({ const double t134843 = ({ const double t134842 = 0.0; set(F6_63025, NM(478), Value(t134842), SITE(91523)); t134842; }); set(F6_63025, NM(1378), Value(t134843), SITE(91524)); t134843; }); set(F6_63025, NM(2958), Value(t134844), SITE(91525)); t134844; }); set(F6_63025, NM(209), Value(t134845), SITE(91526)); t134845; }); set(F6_63025, NM(1291), Value(t134846), SITE(91527)); t134846; });
(void)({ const Value t134848 = ({ const Value t134847[] = {Value(((num(get(o_63024, NM(344), SITE(91528))) - 4.0) / 9.0))}; call(G.clamp4_255, undefined, t134847, uint32_t(1)); }); set(F6_63025, NM(1292), t134848, SITE(91529)); t134848; });
(void)({ const double t134849 = ((less(get(o_63024, NM(118), SITE(91531)), Value(0.75), 1) && less(get(o_63024, NM(134), SITE(91532)), Value(7.0), 1)) ? (0.67 * (num(get(o_63024, NM(118), SITE(91530))) - 0.55)) : 0.0); set(F6_63025, NM(1202), Value(t134849), SITE(91533)); t134849; });
double h4_63031 = Jmod(num(t_63023), 24.0); double early2_63032 = ({ Value t134852 = ({ const Value t134850[] = {Value(h4_63031), Value(2.5), Value(5.0)}; call(G.ease_258, undefined, t134850, uint32_t(3)); }); (num(t134852) * (1.0 - num(({ const Value t134851[] = {Value(h4_63031), Value(8.2), Value(10.5)}; call(G.ease_258, undefined, t134851, uint32_t(3)); })))); });
(void)({ const double t134866 = (((early2_63032 > 0.0) && less(get(o_63024, NM(118), SITE(91542)), Value(0.1), 0)) ? ({ double t134865 = ({ double t134863 = ({ double t134860 = ((truthy(({ Value t134854; t134854 = ({ const Value t134856 = ({ const Value t134855 = get(get(self, NM(79), SITE(91534)), NM(418), SITE(91535)); if (t134855.none()) goto L134853; element(t134855, get(o_63024, NM(403), SITE(91536))); }); if (t134856.none()) goto L134853; get(t134856, NM(508), SITE(91537)); }); L134853: t134854; })) ? 0.0 : 0.8) * early2_63032); (t134860 * num(({ const Value t134857[] = {({ const Value t134858[] = {get(self, NM(136), SITE(91538)), Value(91.0), Value(({ double t134859 = (num(s2_63022) / 7000.0); (t134859 + (std::floor((num(t_63023) / 24.0)) * 3.7)); }))}; call(G.noise_260, undefined, t134858, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_258, undefined, t134857, uint32_t(3)); }))); }); (t134863 * (1.0 - num(({ const Value t134861[] = {({ const Value t134862 = get(o_63024, NM(803), SITE(91539)); !t134862.none() ? t134862 : get(o_63024, NM(344), SITE(91540)); }), Value(3.5), Value(6.0)}; call(G.ease_258, undefined, t134861, uint32_t(3)); })))); }); (t134865 * (1.0 - num(({ const Value t134864[] = {get(o_63024, NM(206), SITE(91541)), Value(0.5), Value(0.9)}; call(G.ease_258, undefined, t134864, uint32_t(3)); })))); }) : 0.0); set(F6_63025, NM(1185), Value(t134866), SITE(91543)); t134866; });
Value c2_63033 = get(o_63024, NM(206), SITE(91544)); Value w_63034 = get(o_63024, NM(118), SITE(91545));
(void)({ const Value t134870 = ({ const Value t134867[] = {Value(({ double t134869 = ({ double t134868 = ((num(c2_63033) * 1.25) - 0.3); (t134868 + (0.2 * num(n12_63026))); }); (t134869 + (0.5 * num(w_63034))); }))}; call(G.clamp4_255, undefined, t134867, uint32_t(1)); }); set(F6_63025, NM(1289), t134870, SITE(91546)); t134870; });
(void)({ const Value t134875 = ({ const Value t134871[] = {Value(({ double t134874 = (num(c2_63033) * 0.8); (t134874 + ({ double t134873 = (0.25 * num(n22_63027)); (t134873 * num(({ const Value t134872[] = {c2_63033, Value(0.0), Value(0.3)}; call(G.ease_258, undefined, t134872, uint32_t(3)); }))); })); }))}; call(G.clamp4_255, undefined, t134871, uint32_t(1)); }); set(F6_63025, NM(1290), t134875, SITE(91547)); t134875; });
(void)({ const Value t134878 = ({ const Value t134876[] = {Value(({ double t134877 = (0.42 + (0.75 * num(n3_63028))); (t134877 * (1.0 - (0.8 * num(w_63034)))); }))}; call(G.clamp4_255, undefined, t134876, uint32_t(1)); }); set(F6_63025, NM(205), t134878, SITE(91548)); t134878; });
(void)({ const Value t134884 = ({ const Value t134879[] = {Value(({ double t134883 = ({ double t134880 = (1.12 - (0.95 * num(c2_63033))); (t134880 - (0.3 * num(w_63034))); }); (t134883 + ({ double t134882 = (0.3 * num(n22_63027)); (t134882 * num(({ const Value t134881[] = {c2_63033, Value(0.1), Value(0.4)}; call(G.ease_258, undefined, t134881, uint32_t(3)); }))); })); }))}; call(G.clamp4_255, undefined, t134879, uint32_t(1)); }); set(F6_63025, NM(493), t134884, SITE(91549)); t134884; });
(void)({ const Value t134890 = ({ const Value t134885[] = {Value(({ double t134889 = ({ double t134886 = (1.05 - (0.8 * num(c2_63033))); (t134886 - (0.35 * num(w_63034))); }); (t134889 + ({ double t134888 = (0.55 * num(n12_63026)); (t134888 * num(({ const Value t134887[] = {c2_63033, Value(0.15), Value(0.5)}; call(G.ease_258, undefined, t134887, uint32_t(3)); }))); })); }))}; call(G.clamp4_255, undefined, t134885, uint32_t(1)); }); set(F6_63025, NM(329), t134890, SITE(91550)); t134890; });
return F6_63025;
}
}
if (equal(name_63021, TX(7088))) {
{
Value q2_63035 = get(self, NM(2952), SITE(91551)); Value w_63036 = get(q2_63035, NM(133), SITE(91552)); double c2_63037 = ({ Value t134892 = get(q2_63035, NM(887), SITE(91553)); double t134893 = (0.92 * num(({ const Value t134891[] = {w_63036, Value(0.0), Value(0.22)}; call(G.ease_258, undefined, t134891, uint32_t(3)); }))); Jmax(Jmax(num(t134892), t134893), (0.5 * num(get(q2_63035, NM(1218), SITE(91554))))); });
(void)({ const double t134894 = c2_63037; set(F6_63025, NM(206), Value(t134894), SITE(91555)); t134894; });
(void)({ const Value t134895 = w_63036; set(F6_63025, NM(133), t134895, SITE(91556)); t134895; });
(void)({ const double t134896 = (0.12 * c2_63037); set(F6_63025, NM(392), Value(t134896), SITE(91557)); t134896; });
(void)({ const Value t134897 = get(o_63024, NM(134), SITE(91558)); set(F6_63025, NM(134), t134897, SITE(91559)); t134897; });
(void)({ const double t134898 = (30.0 * Jpow(num(get(q2_63035, NM(301), SITE(91560))), 1.4)); set(F6_63025, NM(301), Value(t134898), SITE(91561)); t134898; });
(void)({ const double t134901 = ({ double t134900 = (258.0 + (34.0 * num(({ const Value t134899[] = {get(self, NM(136), SITE(91562)), Value(92.0), Value((num(get(self, NM(153), SITE(91563))) / 420.0))}; call(G.noise_260, undefined, t134899, uint32_t(3)); })))); (t134900 * G.RAD5_1685); }); set(F6_63025, NM(144), Value(t134901), SITE(91564)); t134901; });
(void)({ const double t134905 = ({ const double t134904 = ({ const double t134903 = ({ const double t134902 = 0.0; set(F6_63025, NM(1378), Value(t134902), SITE(91565)); t134902; }); set(F6_63025, NM(2958), Value(t134903), SITE(91566)); t134903; }); set(F6_63025, NM(209), Value(t134904), SITE(91567)); t134904; }); set(F6_63025, NM(1291), Value(t134905), SITE(91568)); t134905; });
(void)({ const double t134909 = ({ Value t134908 = ({ const Value t134906[] = {get(F6_63025, NM(301), SITE(91569)), Value(25.0), Value(34.0)}; call(G.ease_258, undefined, t134906, uint32_t(3)); }); (num(t134908) * num(({ const Value t134907[] = {w_63036, Value(0.5), Value(0.9)}; call(G.ease_258, undefined, t134907, uint32_t(3)); }))); }); set(F6_63025, NM(478), Value(t134909), SITE(91570)); t134909; });
(void)({ const Value t134911 = ({ const Value t134910[] = {Value(((num(get(F6_63025, NM(301), SITE(91571))) - 4.0) / 14.0))}; call(G.clamp4_255, undefined, t134910, uint32_t(1)); }); set(F6_63025, NM(1292), t134911, SITE(91572)); t134911; });
(void)({ const Value t134912 = get(q2_63035, NM(1218), SITE(91573)); set(F6_63025, NM(1202), t134912, SITE(91574)); t134912; });
(void)({ const double t134913 = (0.95 * Jpow(num(get(q2_63035, NM(1185), SITE(91575))), 1.7)); set(F6_63025, NM(1185), Value(t134913), SITE(91576)); t134913; });
(void)({ const Value t134915 = ({ const Value t134914[] = {Value((((c2_63037 * 1.25) - 0.3) + (0.5 * num(w_63036))))}; call(G.clamp4_255, undefined, t134914, uint32_t(1)); }); set(F6_63025, NM(1289), t134915, SITE(91577)); t134915; });
(void)({ const Value t134917 = ({ const Value t134916[] = {Value((c2_63037 * 0.8))}; call(G.clamp4_255, undefined, t134916, uint32_t(1)); }); set(F6_63025, NM(1290), t134917, SITE(91578)); t134917; });
(void)({ const Value t134920 = ({ const Value t134918[] = {Value(({ double t134919 = (0.42 + (0.4 * num(n3_63028))); (t134919 * (1.0 - (0.8 * num(w_63036)))); }))}; call(G.clamp4_255, undefined, t134918, uint32_t(1)); }); set(F6_63025, NM(205), t134920, SITE(91579)); t134920; });
(void)({ const Value t134922 = ({ const Value t134921[] = {Value(((1.12 - (0.95 * c2_63037)) - (0.3 * num(w_63036))))}; call(G.clamp4_255, undefined, t134921, uint32_t(1)); }); set(F6_63025, NM(493), t134922, SITE(91580)); t134922; });
(void)({ const Value t134924 = ({ const Value t134923[] = {Value(((1.05 - (0.8 * c2_63037)) - (0.35 * num(w_63036))))}; call(G.clamp4_255, undefined, t134923, uint32_t(1)); }); set(F6_63025, NM(329), t134924, SITE(91581)); t134924; });
return F6_63025;
}
}
Value p_63029 = (equal(name_63021, TX(7090)) ? ({ const Value t134925 = get(self, NM(832), SITE(91582)); truthy(t134925) ? t134925 : get(G.P10_1692, NM(2981), SITE(91583)); }) : element(G.P10_1692, name_63021));
for (Walk t134926(G.KEYS_1695); t134926.next();) { Value k_63038 = t134926.now();
(void)({ const Value t134928 = ({ const Value t134927 = element(p_63029, k_63038); truthy(t134927) ? t134927 : Value(0.0); }); put(F6_63025, k_63038, t134928); t134928; });
}
{
Value l_63039 = (equal(name_63021, TX(7090)) ? null : element(G.LAYERS_1693, name_63021));
if (truthy(l_63039)) {
{
(void)({ const Value t134929 = element(l_63039, 0.0); set(F6_63025, NM(1289), t134929, SITE(91584)); t134929; });
(void)({ const Value t134932 = ({ const Value t134930[] = {Value(({ Value t134931 = element(l_63039, 1.0); (num(t134931) * (1.0 + (0.3 * num(n22_63027)))); }))}; call(G.clamp4_255, undefined, t134930, uint32_t(1)); }); set(F6_63025, NM(1290), t134932, SITE(91585)); t134932; });
(void)({ const Value t134935 = ({ const Value t134933[] = {Value(({ Value t134934 = element(l_63039, 2.0); (num(t134934) * (1.0 + (1.1 * num(n3_63028)))); }))}; call(G.clamp4_255, undefined, t134933, uint32_t(1)); }); set(F6_63025, NM(205), t134935, SITE(91586)); t134935; });
(void)({ const Value t134939 = ({ const Value t134936[] = {({ Value t134938 = element(l_63039, 3.0); add(t134938, Value(({ double t134937 = (0.22 * num(n22_63027)); (t134937 * num(element(l_63039, 1.0))); }))); })}; call(G.clamp4_255, undefined, t134936, uint32_t(1)); }); set(F6_63025, NM(493), t134939, SITE(91587)); t134939; });
(void)({ const Value t134944 = ({ const Value t134940[] = {({ Value t134943 = element(l_63039, 4.0); add(t134943, Value(({ double t134942 = ({ double t134941 = (0.4 * num(n12_63026)); (t134941 * Jmin(1.0, (3.0 * num(element(l_63039, 4.0))))); }); (t134942 * (less(element(l_63039, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_255, undefined, t134940, uint32_t(1)); }); set(F6_63025, NM(329), t134944, SITE(91588)); t134944; });
}
} else {
if (equal(({ Value t134946 = ({ Value t134945 = get(F6_63025, NM(1289), SITE(91589)); add(t134945, get(F6_63025, NM(1290), SITE(91590))); }); add(t134946, get(F6_63025, NM(205), SITE(91591))); }), Value(0.0))) {
{
(void)({ const Value t134947 = get(F6_63025, NM(206), SITE(91592)); set(F6_63025, NM(1289), t134947, SITE(91593)); t134947; });
}
}
}
}
(void)({ const Value t134949 = ({ const Value t134948 = get(p_63029, NM(392), SITE(91594)); !t134948.none() ? t134948 : Value((0.12 * num(get(F6_63025, NM(206), SITE(91595))))); }); set(F6_63025, NM(392), t134949, SITE(91596)); t134949; });
Value T5_63030 = (equal(name_63021, TX(7090)) ? ({ Value t134952 = get(p_63029, NM(134), SITE(91597)); add(t134952, Value((0.0065 * ({ Value t134951 = ({ const Value t134950 = get(p_63029, NM(1293), SITE(91598)); !t134950.none() ? t134950 : Value(500.0); }); (num(t134951) - num(get(o_63024, NM(42), SITE(91599)))); })))); }) : get(o_63024, NM(134), SITE(91600)));
if ((!equal(name_63021, TX(7090)) && ({ Value t134953 = get(self, NM(2959), SITE(91601)); !equal(t134953, Value(G.RANDOM_1688)); }))) {
{
if ((({ Value t134954 = get(p_63029, NM(88), SITE(91602)); !equal(t134954, ({ 0.0; undefined; })); }) && ({ Value t134955 = T5_63030; less(t134955, get(p_63029, NM(88), SITE(91603)), 1); }))) {
(void)(T5_63030 = Value(({ Value t134957 = get(p_63029, NM(88), SITE(91604)); Jmax(num(t134957), ({ Value t134956 = T5_63030; (num(t134956) - num(get(p_63029, NM(953), SITE(91605)))); })); })));
}
if ((({ Value t134958 = get(p_63029, NM(87), SITE(91606)); !equal(t134958, ({ 0.0; undefined; })); }) && ({ Value t134959 = T5_63030; less(t134959, get(p_63029, NM(87), SITE(91607)), 0); }))) {
(void)(T5_63030 = Value(({ Value t134961 = get(p_63029, NM(87), SITE(91608)); Jmin(num(t134961), num(({ Value t134960 = T5_63030; add(t134960, get(p_63029, NM(689), SITE(91609))); }))); })));
}
if ((({ Value t134962 = get(p_63029, NM(2757), SITE(91610)); !equal(t134962, ({ 0.0; undefined; })); }) && ({ Value t134963 = T5_63030; less(t134963, get(p_63029, NM(2757), SITE(91611)), 0); }))) {
(void)(T5_63030 = Value(({ Value t134964 = get(p_63029, NM(2757), SITE(91612)); Jmin(num(t134964), num(add(T5_63030, Value(10.0)))); })));
}
}
} else {
if (({ Value t134965 = get(self, NM(2959), SITE(91613)); equal(t134965, Value(G.RANDOM_1688)); })) {
{
Value H6_63040 = get(self, NM(2966), SITE(91614)); Value a2_63041 = ({ const Value t134966[] = {get(self, NM(136), SITE(91615)), Value(131.0), Value((num(H6_63040) / 1.7))}; call(G.noise_260, undefined, t134966, uint32_t(3)); }); Value b_63042 = ({ const Value t134967[] = {get(self, NM(136), SITE(91616)), Value(132.0), Value((num(H6_63040) / 2.6))}; call(G.noise_260, undefined, t134967, uint32_t(3)); });
(void)({ const Value t134968 = F6_63025; const Value t134970 = get(t134968, NM(133), SITE(91617)); const double t134971 = (num(t134970) * (0.82 + (0.4 * num(a2_63041)))); set(t134968, NM(133), Value(t134971), SITE(91618)); t134971; });
(void)({ const Value t134975 = ({ const Value t134972[] = {({ Value t134974 = get(F6_63025, NM(206), SITE(91619)); add(t134974, Value(({ double t134973 = (0.16 * num(b_63042)); (t134973 * Jmin(1.0, (4.0 * num(get(F6_63025, NM(206), SITE(91620)))))); }))); })}; call(G.clamp4_255, undefined, t134972, uint32_t(1)); }); set(F6_63025, NM(206), t134975, SITE(91621)); t134975; });
(void)({ const Value t134979 = ({ const Value t134976[] = {({ Value t134978 = get(F6_63025, NM(1289), SITE(91622)); add(t134978, Value(({ double t134977 = (0.16 * num(b_63042)); (t134977 * Jmin(1.0, (4.0 * num(get(F6_63025, NM(1289), SITE(91623)))))); }))); })}; call(G.clamp4_255, undefined, t134976, uint32_t(1)); }); set(F6_63025, NM(1289), t134979, SITE(91624)); t134979; });
(void)({ const Value t134980 = F6_63025; const Value t134982 = get(t134980, NM(301), SITE(91625)); const double t134983 = (num(t134982) * (1.0 + (0.35 * num(a2_63041)))); set(t134980, NM(301), Value(t134983), SITE(91626)); t134983; });
if (truthy(get(p_63029, NM(87), SITE(91627)))) {
(void)(T5_63030 = add(T5_63030, Value(4.0)));
}
(void)(T5_63030 = Value(({ Value t134985 = T5_63030; (num(t134985) - (1.5 * num(({ const Value t134984[] = {get(F6_63025, NM(133), SITE(91628)), Value(0.1), Value(0.6)}; call(G.ease_258, undefined, t134984, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t134986 = T5_63030; set(F6_63025, NM(134), t134986, SITE(91629)); t134986; });
(void)({ const Value t134990 = ({ const Value t134989 = get(p_63029, NM(144), SITE(91630)); !t134989.none() ? t134989 : Value(({ double t134988 = (258.0 + (34.0 * num(({ const Value t134987[] = {get(self, NM(136), SITE(91631)), Value(92.0), Value((num(get(self, NM(153), SITE(91632))) / 420.0))}; call(G.noise_260, undefined, t134987, uint32_t(3)); })))); (t134988 * G.RAD5_1685); })); }); set(F6_63025, NM(144), t134990, SITE(91633)); t134990; });
if (truthy(get(p_63029, NM(1645), SITE(91634)))) {
{
Value q2_63043 = ({ const Value t134991[] = {Value(({ double t134995 = (num(({ const Value t134992[] = {get(self, NM(136), SITE(91635)), Value(93.0), Value(({ Value t134993 = add(s2_63022, Value((num(get(self, NM(153), SITE(91636))) * 9.0))); (num(t134993) / num(get(p_63029, NM(1645), SITE(91637)))); }))}; call(G.noise_260, undefined, t134992, uint32_t(3)); })) * 0.8); (t134995 + (num(({ const Value t134994[] = {get(self, NM(136), SITE(91638)), Value(94.0), Value((num(s2_63022) / (num(get(p_63029, NM(1645), SITE(91639))) * 0.3)))}; call(G.noise_260, undefined, t134994, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_258, undefined, t134991, uint32_t(3)); });
(void)({ const Value t134996 = F6_63025; const Value t134998 = get(t134996, NM(133), SITE(91640)); const double t134999 = (num(t134998) * (0.12 + (0.88 * num(q2_63043)))); set(t134996, NM(133), Value(t134999), SITE(91641)); t134999; });
(void)({ const Value t135000 = F6_63025; const Value t135002 = get(t135000, NM(1291), SITE(91642)); const double t135003 = (num(t135002) * num((less(q2_63043, Value(0.6), 1) ? Value(1.0) : ({ const Value t135004[] = {q2_63043, Value(0.3), Value(0.6)}; call(G.ease_258, undefined, t135004, uint32_t(3)); })))); set(t135000, NM(1291), Value(t135003), SITE(91643)); t135003; });
}
}
if (truthy(get(F6_63025, NM(1185), SITE(91644)))) {
(void)({ const Value t135005 = F6_63025; const Value t135007 = get(t135005, NM(1185), SITE(91645)); const double t135008 = (num(t135007) * num(({ const Value t135009[] = {Value(({ double t135012 = (0.78 + (0.34 * num(({ const Value t135010[] = {get(self, NM(136), SITE(91646)), Value(95.0), Value((num(s2_63022) / 900.0))}; call(G.noise_260, undefined, t135010, uint32_t(3)); })))); (t135012 + (0.3 * num(({ const Value t135011[] = {get(self, NM(136), SITE(91647)), Value(96.0), Value((num(s2_63022) / 260.0))}; call(G.noise_260, undefined, t135011, uint32_t(3)); })))); }))}; call(G.clamp4_255, undefined, t135009, uint32_t(1)); }))); set(t135005, NM(1185), Value(t135008), SITE(91648)); t135008; });
}
if (equal(name_63021, TX(7096))) {
{
Value e_63044 = get(self, NM(846), SITE(91649));
(void)({ const Value t135013 = F6_63025; const Value t135015 = get(t135013, NM(301), SITE(91650)); const double t135016 = (num(t135015) * num(({ const Value t135017[] = {Value(1.0), Value(0.07), e_63044}; call(G.mix3_256, undefined, t135017, uint32_t(3)); }))); set(t135013, NM(301), Value(t135016), SITE(91651)); t135016; });
(void)({ const Value t135018 = F6_63025; const Value t135020 = get(t135018, NM(133), SITE(91652)); const double t135021 = (num(t135020) * (1.0 - num(e_63044))); set(t135018, NM(133), Value(t135021), SITE(91653)); t135021; });
(void)({ const Value t135023 = ({ const Value t135022[] = {Value(1.0), Value(0.32), e_63044}; call(G.mix3_256, undefined, t135022, uint32_t(3)); }); set(F6_63025, NM(206), t135023, SITE(91654)); t135023; });
(void)({ const Value t135025 = ({ const Value t135024[] = {get(F6_63025, NM(1289), SITE(91655)), Value(0.2), e_63044}; call(G.mix3_256, undefined, t135024, uint32_t(3)); }); set(F6_63025, NM(1289), t135025, SITE(91656)); t135025; });
(void)({ const Value t135027 = ({ const Value t135026[] = {get(F6_63025, NM(1290), SITE(91657)), Value(0.2), e_63044}; call(G.mix3_256, undefined, t135026, uint32_t(3)); }); set(F6_63025, NM(1290), t135027, SITE(91658)); t135027; });
(void)({ const Value t135029 = ({ const Value t135028[] = {get(F6_63025, NM(205), SITE(91659)), Value(0.5), e_63044}; call(G.mix3_256, undefined, t135028, uint32_t(3)); }); set(F6_63025, NM(205), t135029, SITE(91660)); t135029; });
(void)({ const Value t135031 = ({ const Value t135030[] = {get(F6_63025, NM(493), SITE(91661)), Value(0.8), e_63044}; call(G.mix3_256, undefined, t135030, uint32_t(3)); }); set(F6_63025, NM(493), t135031, SITE(91662)); t135031; });
(void)({ const Value t135033 = ({ const Value t135032[] = {get(F6_63025, NM(329), SITE(91663)), Value(0.1), e_63044}; call(G.mix3_256, undefined, t135032, uint32_t(3)); }); set(F6_63025, NM(329), t135033, SITE(91664)); t135033; });
(void)({ const Value t135034 = F6_63025; const Value t135036 = get(t135034, NM(1292), SITE(91665)); const double t135037 = (num(t135036) * (1.0 - num(e_63044))); set(t135034, NM(1292), Value(t135037), SITE(91666)); t135037; });
if (({ Value t135038 = get(self, NM(1174), SITE(91667)); less(t135038, Value((G.EYE3_1713 + 100.0)), 1); })) {
(void)({ const Value t135039 = F6_63025; const Value t135041 = get(t135039, NM(144), SITE(91668)); const Value t135042 = add(t135041, Value(M_PI)); set(t135039, NM(144), t135042, SITE(91669)); t135042; });
}
}
}
return F6_63025;
}
// floods 51877
Value w10020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63158 = c[0]; Value b_63159 = c[1]; 
Value out10_63160 = Value(array()); double G17_63161 = 900.0; Value w_63162 = get(self, NM(149), SITE(92068));
if (less(get(get(self, NM(391), SITE(92069)), NM(281), SITE(92070)), Value(2.0), 0)) {
return out10_63160;
}
{ double i_63163 = (std::floor((num(a2_63158) / G17_63161)) - 1.0);
for (; ({ double t135476 = i_63163; (t135476 <= (std::floor((num(b_63159) / G17_63161)) + 1.0)); }); (i_63163 = (i_63163 + 1.0))) {
{
Box* d_63164 = box(({ const Value t135477 = get(self, NM(2972), SITE(92071)); ({ const Value t135478[] = {Value(i_63163)}; invoke(t135477, NM(196), SITE(92072), t135478, uint32_t(1)); }); }));
if (({ Value t135479 = d_63164->v; equal(t135479, ({ 0.0; undefined; })); })) {
{
(void)(d_63164->v = null);
Value lo_63169 = Value(1000000000.0); Value at15_63170 = Value(0.0);
{ double q2_63173 = 0.0;
for (; (q2_63173 <= G17_63161); (void)(q2_63173 = (q2_63173 + 30.0))) {
{
Value h4_63174 = ({ const Value t135481 = w_63162; ({ const Value t135482[] = {Value(({ double t135483 = (i_63163 * G17_63161); (t135483 + q2_63173); }))}; invoke(t135481, NM(42), SITE(92073), t135482, uint32_t(1)); }); });
if (less(h4_63174, lo_63169, 0)) {
{
(void)(lo_63169 = h4_63174);
(void)(at15_63170 = Value(({ double t135484 = (i_63163 * G17_63161); (t135484 + q2_63173); })));
}
}
}
} }
{ double e_63175 = 15.0;
for (; (e_63175 > 0.4); (void)(e_63175 = (e_63175 / 2.0))) {
for (Walk t135486(listed({Value(({ Value t135487 = at15_63170; (num(t135487) - e_63175); })), ({ Value t135488 = at15_63170; add(t135488, Value(e_63175)); })})); t135486.next();) { Value q2_63176 = t135486.now();
if (({ Value t135491 = ({ const Value t135489 = w_63162; ({ const Value t135490[] = {q2_63176}; invoke(t135489, NM(42), SITE(92074), t135490, uint32_t(1)); }); }); less(t135491, lo_63169, 0); })) {
{
(void)(lo_63169 = ({ const Value t135492 = w_63162; ({ const Value t135493[] = {q2_63176}; invoke(t135492, NM(42), SITE(92075), t135493, uint32_t(1)); }); }));
(void)(at15_63170 = q2_63176);
}
}
}
} }
Value p_63171 = ({ const Value t135494 = w_63162; ({ const Value t135495[] = {at15_63170, Value(12.0)}; invoke(t135494, NM(54), SITE(92076), t135495, uint32_t(2)); }); }); double slope2_63172 = ({ double t135501 = ({ Value t135500 = ({ const Value t135496 = w_63162; ({ const Value t135497[] = {Value((num(at15_63170) - 120.0))}; invoke(t135496, NM(42), SITE(92077), t135497, uint32_t(1)); }); }); Jmin(num(t135500), num(({ const Value t135498 = w_63162; ({ const Value t135499[] = {add(at15_63170, Value(120.0))}; invoke(t135498, NM(42), SITE(92078), t135499, uint32_t(1)); }); }))); }); (t135501 - num(lo_63169)); });
if ((((((((({ Value t135502 = at15_63170; less(t135502, Value(((i_63163 * G17_63161) + 30.0)), 1); }) && ({ Value t135503 = at15_63170; less(t135503, Value((((i_63163 * G17_63161) + G17_63161) - 30.0)), 0); })) && (slope2_63172 > 0.5)) && !truthy(get(p_63171, NM(481), SITE(92079)))) && !truthy(get(p_63171, NM(516), SITE(92080)))) && !truthy(get(p_63171, NM(129), SITE(92081)))) && !truthy(lengthOf(({ const Value t135504 = w_63162; ({ const Value t135505[] = {Value((num(at15_63170) - 160.0)), add(at15_63170, Value(160.0)), TX(41)}; invoke(t135504, NM(75), SITE(92082), t135505, uint32_t(3)); }); }), SITE(92083)))) && less(get(p_63171, NM(42), SITE(92084)), Value(1500.0), 0))) {
(void)(d_63164->v = made(SHAPE(1608), {at15_63170, lo_63169}));
}
if (less(get(get(self, NM(2972), SITE(92085)), NM(197), SITE(92086)), Value(60.0), 1)) {
(void)({ const Value t135506 = get(self, NM(2972), SITE(92087)); invoke(t135506, NM(198), SITE(92088), nullptr, uint32_t(0)); });
}
(void)({ const Value t135507 = get(self, NM(2972), SITE(92089)); ({ const Value t135508[] = {Value(i_63163), d_63164->v}; invoke(t135507, NM(199), SITE(92090), t135508, uint32_t(2)); }); });
}
}
if (!truthy(d_63164->v)) {
continue;
}
Value top3_63165 = ({ Value t135509 = get(d_63164->v, NM(1095), SITE(92091)); add(t135509, Value((num(get(get(self, NM(391), SITE(92092)), NM(281), SITE(92093))) / 100.0))); }); double l_63167 = f10021((-1.0), w_63162, d_63164, top3_63165); double r_63168 = f10021(1.0, w_63162, d_63164, top3_63165);
if (((less(add(get(d_63164->v, NM(78), SITE(92094)), Value(r_63168)), a2_63158, 1) && less(Value((num(get(d_63164->v, NM(78), SITE(92095))) - l_63167)), b_63159, 0)) && ((l_63167 + r_63168) > 6.0))) {
(void)({ const Value t135510 = out10_63160; ({ const Value t135511[] = {made(SHAPE(1609), {get(d_63164->v, NM(78), SITE(92096)), Value((num(get(d_63164->v, NM(78), SITE(92097))) - l_63167)), add(get(d_63164->v, NM(78), SITE(92098)), Value(r_63168)), top3_63165})}; invoke(t135510, NM(2), SITE(92099), t135511, uint32_t(1)); }); });
}
}
} }
return out10_63160;
}
// dry 51957
Value w10027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_63206 = get(self, NM(1307), SITE(92176));
return Value((!truthy(o_63206) || !(((((less(get(o_63206, NM(133), SITE(92177)), Value(0.02), 1) || less(get(o_63206, NM(519), SITE(92178)), Value(0.05), 1)) || less(get(o_63206, NM(2983), SITE(92179)), Value(0.02), 1)) || less(get(o_63206, NM(2956), SITE(92180)), Value(0.02), 1)) || less(get(o_63206, NM(1291), SITE(92181)), Value(0.02), 1)) || less(get(o_63206, NM(1218), SITE(92182)), Value(0.1), 1))));
}
// awning 52054
Value w10042(const Call& c) { (void)c;     Value c2_63221 = c[0]; Value r_63222 = c[1]; Value h4_63223 = c[2]; 
(void)({ const Value t135639 = c2_63221; invoke(t135639, NM(179), SITE(92202), nullptr, uint32_t(0)); });
(void)({ const Value t135640 = c2_63221; ({ const Value t135641[] = {Value((-num(r_63222))), Value(0.0)}; invoke(t135640, NM(186), SITE(92203), t135641, uint32_t(2)); }); });
(void)({ const Value t135642 = c2_63221; ({ const Value t135643[] = {Value(((-num(r_63222)) * 0.8)), h4_63223, Value(0.0), h4_63223}; invoke(t135642, NM(242), SITE(92204), t135643, uint32_t(4)); }); });
(void)({ const Value t135644 = c2_63221; ({ const Value t135645[] = {Value((num(r_63222) * 0.8)), h4_63223, r_63222, Value(0.0)}; invoke(t135644, NM(242), SITE(92205), t135645, uint32_t(4)); }); });
{ double i_63224 = 3.0;
for (; (i_63224 >= 0.0); (i_63224 = (i_63224 - 1.0))) {
{
double x_63225 = ({ double t135647 = (-num(r_63222)); (t135647 + ((i_63224 * num(r_63222)) / 2.0)); });
(void)({ const Value t135648 = c2_63221; ({ const Value t135649[] = {Value((x_63225 + (num(r_63222) / 4.0))), Value((num(h4_63223) * 0.22)), Value(x_63225), Value(0.0)}; invoke(t135648, NM(242), SITE(92206), t135649, uint32_t(4)); }); });
}
} }
(void)({ const Value t135650 = c2_63221; invoke(t135650, NM(184), SITE(92207), nullptr, uint32_t(0)); });
return undefined;
}
// vice 54421
Value w10235(const Call& c) { Globals& G = *now_; (void)c;     Value p_64742 = c[0]; 
(void)({ const Value t139081 = p_64742; ({ const Value t139082[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5674)}; invoke(t139081, NM(157), SITE(94925), t139082, uint32_t(5)); }); });
(void)({ const Value t139083 = p_64742; ({ const Value t139084[] = {TX(7171), TX(1724)}; invoke(t139083, NM(247), SITE(94926), t139084, uint32_t(2)); }); });
(void)({ const Value t139085 = p_64742; ({ const Value t139086[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1724)}; invoke(t139085, NM(157), SITE(94927), t139086, uint32_t(5)); }); });
(void)({ const Value t139087 = p_64742; ({ const Value t139088[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL3_1745, Value(0.02)}; invoke(t139087, NM(284), SITE(94928), t139088, uint32_t(3)); }); });
(void)({ const Value t139089 = p_64742; ({ const Value t139090[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL3_1745, Value(0.012)}; invoke(t139089, NM(203), SITE(94929), t139090, uint32_t(3)); }); });
(void)({ const Value t139091 = p_64742; ({ const Value t139092[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1745}; invoke(t139091, NM(157), SITE(94930), t139092, uint32_t(5)); }); });
(void)({ const Value t139093 = p_64742; ({ const Value t139094[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1745}; invoke(t139093, NM(157), SITE(94931), t139094, uint32_t(5)); }); });
return undefined;
}
// ready4 55178
Value w10347(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W3_1833));
}
// g 55822
Value f10379(Value z_65282, Value X_65283) { 
return (equal(Value(kindOf(z_65282)), TX(1846)) ? z_65282 : ({ const Value t140383[] = {X_65283}; call(z_65282, undefined, t140383, uint32_t(1)); }));
}
// squeeze 57017
Value w10422(const Call& c) { Globals& G = *now_; (void)c;     Value d_65464 = c[0]; 
(void)(d_65464 = Value(({ Value t140698 = d_65464; (num(t140698) - ({ double t140697 = G.TAU32_1877; (t140697 * Jround(({ Value t140696 = d_65464; (num(t140696) / G.TAU32_1877); }))); })); })));
double a2_65465 = ({ double t140699 = std::fabs(num(d_65464)); (t140699 / G.RAD6_1878); });
return Value(({ double t140702 = (({ double t140700 = Jsign(num(d_65464)); (t140700 * G.RAD6_1878); }) * a2_65465); (t140702 * (0.27 + (0.73 * num(({ const Value t140701[] = {Value(a2_65465), Value(88.0), Value(180.0)}; call(G.ease_258, undefined, t140701, uint32_t(3)); }))))); }));
}
// hexOf2 57275
Value w10438(const Call& c) { Globals& G = *now_; (void)c;     Value c2_65525 = c[0]; 
return add(TX(1442), ({ const Value t140864 = ({ const Value t140862 = Value(({ double t140861 = ({ double t140859 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t140857[] = {element(c2_65525, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_255, undefined, t140857, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t140859 + double(int32_t(u32(num(({ const Value t140858[] = {element(c2_65525, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_255, undefined, t140858, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t140861 + double(i32(num(({ const Value t140860[] = {element(c2_65525, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_255, undefined, t140860, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t140863[] = {Value(16.0)}; invoke(t140862, NM(1027), SITE(96025), t140863, uint32_t(1)); }); }); ({ const Value t140865[] = {Value(1.0)}; invoke(t140864, NM(231), SITE(96026), t140865, uint32_t(1)); }); }));
}
// boulder 57763
Value w10475(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65834 = c[0]; 
Value l_65835 = Value(array()); Value c2_65836 = Value(array());
{ double i_65837 = 0.0;
for (; (i_65837 <= 7.0); (i_65837 = (i_65837 + 1.0))) {
{
double a2_65838 = (M_PI * (1.0 - (i_65837 / 7.0))); double r_65839 = (0.84 + (0.22 * num(({ const Value t141505[] = {s2_65834, Value(i_65837)}; call(G.hash_259, undefined, t141505, uint32_t(2)); })))); Value p_65840 = listed({Value(((std::cos(a2_65838) * r_65839) * (1.0 + (0.3 * num(({ const Value t141506[] = {s2_65834, Value(20.0)}; call(G.hash_259, undefined, t141506, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_65838), 0.72) * r_65839) * (0.7 + (0.2 * num(({ const Value t141507[] = {s2_65834, Value(21.0)}; call(G.hash_259, undefined, t141507, uint32_t(2)); })))))))});
(void)({ const Value t141508 = l_65835; ({ const Value t141509[] = {p_65840}; invoke(t141508, NM(2), SITE(96436), t141509, uint32_t(1)); }); });
if (((i_65837 > 1.0) && (i_65837 < 7.0))) {
(void)({ const Value t141510 = c2_65836; ({ const Value t141511[] = {p_65840}; invoke(t141510, NM(2), SITE(96437), t141511, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141517 = listed({({ Arr* t141512 = array(2); spread(t141512, c2_65836); spread(t141512, ({ const Value t141515 = ({ const Value t141514 = ({ const Value t141513 = c2_65836; invoke(t141513, NM(231), SITE(96438), nullptr, uint32_t(0)); }); invoke(t141514, NM(221), SITE(96439), nullptr, uint32_t(0)); }); ({ const Value t141516[] = {Value(function(w10476, "", 2, {s2_65834}, 2))}; invoke(t141515, NM(16), SITE(96440), t141516, uint32_t(1)); }); })); Value{t141512}; })}); set(l_65835, NM(272), t141517, SITE(96441)); t141517; });
return l_65835;
}
// kit2 62695
Value w10522(const Call& c) { (void)c;     Value K_66079 = c[0]; Value T5_66080 = c[1]; Value o_66081 = c[2]; 
return ({ const Value t141952 = global(NM(51), SITE(96663)); ({ const Value t141953[] = {f139(K_66079, T5_66080, o_66081), made(SHAPE(448), {K_66079})}; invoke(t141952, NM(453), SITE(96664), t141953, uint32_t(2)); }); });
}
// vinehamlet 63270
Value w10564(const Call& c) { Globals& G = *now_; (void)c;     Value K_66452 = c[0]; Value i_66453 = c[1]; Value T5_66454 = c[2]; 
Value P15_66455 = f139(K_66452, T5_66454, made(SHAPE(850), {({ const Value t143029 = K_66452; ({ const Value t143030[] = {Value(0.7), get(T5_66454, NM(264), SITE(97265))}; invoke(t143029, NM(34), SITE(97266), t143030, uint32_t(2)); }); })})); double n3_66456 = (6.0 + double(i32((num(({ const Value t143031 = T5_66454; ({ const Value t143032[] = {Value(1.0)}; invoke(t143031, NM(157), SITE(97267), t143032, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_66457 = 1.0;
for (; (q2_66457 >= 0.0); (q2_66457 = (q2_66457 - 1.0))) {
{
if (!truthy(q2_66457)) {
{
(void)({ const Value t143034 = P15_66455; ({ const Value t143035[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t143034, NM(95), SITE(97268), t143035, uint32_t(8)); }); });
(void)({ const Value t143036 = P15_66455; ({ const Value t143037[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_66453, NM(136), SITE(97269)), Value(60.0)), made(SHAPE(451), {Value(1.0), Value(0.5)})}; invoke(t143036, NM(283), SITE(97270), t143037, uint32_t(10)); }); });
(void)({ const Value t143038[] = {P15_66455, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_66453, NM(136), SITE(97271)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_2025, undefined, t143038, uint32_t(8)); });
}
}
{ double e_66458 = 0.0;
for (; ({ double t143040 = e_66458; (t143040 < (n3_66456 - (q2_66457 * 2.0))); }); (e_66458 = (e_66458 + 1.0))) {
{
double a2_66459 = ({ double t143045 = (({ double t143041 = (e_66458 - (n3_66456 / 2.0)); (t143041 + q2_66457); }) * 12.0); (t143045 + (5.0 * num(({ const Value t143042 = T5_66454; ({ const Value t143043[] = {Value(2.0), Value(({ double t143044 = e_66458; (t143044 + (q2_66457 * 9.0)); }))}; invoke(t143042, NM(157), SITE(97272), t143043, uint32_t(2)); }); })))); }); double b_66460 = ((q2_66457 * 6.0) - 1.0); double w_66461 = (8.0 + (3.0 * num(({ const Value t143046 = T5_66454; ({ const Value t143047[] = {Value(3.0), Value(({ double t143048 = e_66458; (t143048 + (q2_66457 * 9.0)); }))}; invoke(t143046, NM(157), SITE(97273), t143047, uint32_t(2)); }); })))); bool stone3_66462 = less(({ const Value t143049 = T5_66454; ({ const Value t143050[] = {Value(4.0), Value(({ double t143051 = e_66458; (t143051 + (q2_66457 * 9.0)); }))}; invoke(t143049, NM(157), SITE(97274), t143050, uint32_t(2)); }); }), Value(0.5), 0);
if (stone3_66462) {
(void)({ const Value t143052 = P15_66455; ({ const Value t143053[] = {Value(a2_66459), Value(b_66460), Value(w_66461), Value(7.6), Value(3.0), ({ Value t143056 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t143056, double(i32((num(({ const Value t143054 = T5_66454; ({ const Value t143055[] = {Value(5.0), Value(e_66458)}; invoke(t143054, NM(157), SITE(97275), t143055, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t143052, NM(282), SITE(97276), t143053, uint32_t(8)); }); });
} else {
{
(void)({ const Value t143057 = P15_66455; ({ const Value t143058[] = {Value(a2_66459), Value(b_66460), Value(w_66461), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t143057, NM(282), SITE(97277), t143058, uint32_t(8)); }); });
(void)({ const Value t143059 = P15_66455; ({ const Value t143060[] = {Value(a2_66459), Value(b_66460), Value(w_66461), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t143059, NM(112), SITE(97278), t143060, uint32_t(5)); }); });
}
}
(void)({ const Value t143061 = P15_66455; ({ const Value t143062[] = {Value((a2_66459 + 1.4)), Value((b_66460 + 1.4)), Value(2.0), Value(2.0), Value((w_66461 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t143064 = ({ Value t143063 = get(i_66453, NM(136), SITE(97279)); add(t143063, Value(e_66458)); }); add(t143064, Value((q2_66457 * 20.0))); })}; invoke(t143061, NM(283), SITE(97280), t143062, uint32_t(9)); }); });
if (!truthy(q2_66457)) {
(void)({ const Value t143065 = P15_66455; ({ const Value t143066[] = {Value(((a2_66459 + (w_66461 / 2.0)) - 0.6)), Value(b_66460), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t143065, NM(112), SITE(97281), t143066, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// sign2 64128
Value w10674(const Call& c) { (void)c;     Value K_66997 = c[0]; Value P15_66998 = c[1]; Value t_66999 = c[2]; Value w_67000 = c[3]; Value b_67001 = c[4]; Value t144347 = c[5]; if (t144347.undef()) t144347 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_67002 = t144347; 
const Value t144348 = K_66997; needObject(t144348); Value c2_67003 = get(t144348, NM(159), SITE(98107));
(void)({ const Value t144351 = ({ const Value t144349 = K_66997; ({ const Value t144350[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P15_66998, NM(264), SITE(98108))))))), Value(700.0)}; invoke(t144349, NM(311), SITE(98109), t144350, uint32_t(2)); }); }); set(c2_67003, NM(26), t144351, SITE(98110)); t144351; });
Value W9_67004 = add(get(({ const Value t144352 = c2_67003; ({ const Value t144353[] = {t_66999}; invoke(t144352, NM(28), SITE(98111), t144353, uint32_t(1)); }); }), NM(29), SITE(98112)), Value(6.0));
if (less(W9_67004, Value((num(w_67000) * num(get(P15_66998, NM(264), SITE(98113))))), 1)) {
return undefined;
}
(void)({ const Value t144354 = P15_66998; ({ const Value t144355[] = {Value(({ double t144356 = (num(w_67000) / 2.0); (t144356 - ((num(W9_67004) / num(get(P15_66998, NM(264), SITE(98114)))) / 2.0)); })), b_67001, Value((num(W9_67004) / num(get(P15_66998, NM(264), SITE(98115))))), Value(Jmax(0.95, (9.0 / num(get(P15_66998, NM(264), SITE(98116)))))), q2_67002, Value(false)}; invoke(t144354, NM(112), SITE(98117), t144355, uint32_t(6)); }); });
(void)({ const Value t144360 = ({ const Value t144357 = K_66997; ({ const Value t144358[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t144359 = (0.55 + (0.4 * num(get(get(K_66997, NM(191), SITE(98118)), NM(292), SITE(98119))))); (t144359 + (0.3 * num(get(get(K_66997, NM(191), SITE(98120)), NM(223), SITE(98121))))); }))}; invoke(t144357, NM(262), SITE(98122), t144358, uint32_t(2)); }); }); set(c2_67003, NM(27), t144360, SITE(98123)); t144360; });
(void)({ const Value t144361 = TX(11); set(c2_67003, NM(31), t144361, SITE(98124)); t144361; });
(void)({ const Value t144362 = c2_67003; ({ const Value t144363[] = {t_66999, ({ const Value t144364 = P15_66998; ({ const Value t144365[] = {Value((num(w_67000) / 2.0))}; invoke(t144364, NM(113), SITE(98125), t144365, uint32_t(1)); }); }), ({ const Value t144366 = P15_66998; ({ const Value t144367[] = {add(b_67001, Value(0.16))}; invoke(t144366, NM(270), SITE(98126), t144367, uint32_t(1)); }); })}; invoke(t144362, NM(33), SITE(98127), t144363, uint32_t(3)); }); });
(void)({ const Value t144368 = TX(13); set(c2_67003, NM(31), t144368, SITE(98128)); t144368; });
return undefined;
}
// function 64499
Value w10708(const Call& c) { Globals& G = *now_; (void)c;     Value e_67097 = c[0]; 
return ({ const Value t144504 = ({ const Value t144503[] = {e_67097}; call(G.day2_2093, undefined, t144503, uint32_t(1)); }); !truthy(t144504) ? t144504 : Value(less(get(get(e_67097, NM(150), SITE(98245)), NM(42), SITE(98246)), Value(1700.0), 1)); });
}
// freight 66607
Value w10894(const Call& c) { Globals& G = *now_; (void)c;     Value K_68025 = c[0]; Value i_68026 = c[1]; Value T5_68027 = c[2]; 
const Value t146992 = K_68025; needObject(t146992); Value c2_68028 = get(t146992, NM(159), SITE(99714)); Value css12_68029 = get(t146992, NM(262), SITE(99715)); Value L3_68030 = get(t146992, NM(191), SITE(99716)); const Value t146993 = T5_68027; needObject(t146993); Value r_68031 = get(t146993, NM(157), SITE(99717)); const Value t146994 = f66(i_68026, get(K_68025, NM(153), SITE(99718))); needObject(t146994); Value X02_68032 = get(t146994, NM(7), SITE(99719)); Value dir_68033 = get(t146994, NM(144), SITE(99720)); Value n3_68034 = get(t146994, NM(145), SITE(99721)); Value span7_68035 = get(t146994, NM(188), SITE(99722)); double engines_68036 = (2.0 + double(i32((num(({ const Value t146995[] = {Value(5.0)}; call(r_68031, undefined, t146995, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_68037 = 20.4; Value z_68038 = get(i_68026, NM(138), SITE(99723)); double m3_68039 = ({ Value t146996 = get(K_68025, NM(201), SITE(99724)); (num(t146996) / num(add(z_68038, get(K_68025, NM(313), SITE(99725))))); }); Value kind3_68040 = (less(({ const Value t146998[] = {Value(6.0)}; call(r_68031, undefined, t146998, uint32_t(1)); }), Value(0.6), 0) ? TX(243) : (less(({ const Value t146997[] = {Value(6.0)}; call(r_68031, undefined, t146997, uint32_t(1)); }), Value(0.8), 0) ? TX(7592) : TX(7593))); double W9_68041 = (L1_68037 * m3_68039);
double first3_68042 = (std::floor(((less(dir_68033, Value(0.0), 1) ? (num(X02_68032) - num(({ Value t147002 = get(K_68025, NM(78), SITE(99726)); add(t147002, Value((({ Value t147001 = get(K_68025, NM(326), SITE(99727)); (num(t147001) - num(({ const Value t146999 = K_68025; ({ const Value t147000[] = {get(K_68025, NM(78), SITE(99728)), z_68038}; invoke(t146999, NM(322), SITE(99729), t147000, uint32_t(2)); }); }))); }) / m3_68039))); }))) : (({ Value t147006 = get(K_68025, NM(78), SITE(99730)); (num(t147006) - (({ Value t147005 = ({ const Value t147003 = K_68025; ({ const Value t147004[] = {get(K_68025, NM(78), SITE(99731)), z_68038}; invoke(t147003, NM(322), SITE(99732), t147004, uint32_t(2)); }); }); (num(t147005) - num(get(get(K_68025, NM(112), SITE(99733)), NM(7), SITE(99734)))); }) / m3_68039)); }) - num(X02_68032))) / (L1_68037 + 0.8))) - 2.0);
(void)(first3_68042 = Jmax(0.0, first3_68042));
(void)({ const double t147007 = 0.7; set(c2_68028, NM(182), Value(t147007), SITE(99735)); t147007; });
Value cont_68043 = ({ const Value t147008 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t147009[] = {Value(function(w10895, "", 1, {T5_68027}, 2))}; invoke(t147008, NM(16), SITE(99736), t147009, uint32_t(1)); }); }); Value steel_68044 = ({ const Value t147010 = T5_68027; ({ const Value t147011[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t147010, NM(269), SITE(99737), t147011, uint32_t(1)); }); });
{ double j_68046 = first3_68042;
for (; less(Value(j_68046), n3_68034, 0); (j_68046 = (j_68046 + 1.0))) {
{
double wx_68047 = (num(X02_68032) - ((num(dir_68033) * j_68046) * (L1_68037 + 0.8))); Value x_68048 = ({ const Value t147013 = K_68025; ({ const Value t147014[] = {Value(wx_68047), z_68038}; invoke(t147013, NM(322), SITE(99738), t147014, uint32_t(2)); }); });
if ((less(dir_68033, Value(0.0), 1) ? less(x_68048, Value((num(get(get(K_68025, NM(112), SITE(99739)), NM(7), SITE(99740))) - W9_68041)), 0) : less(x_68048, add(get(K_68025, NM(326), SITE(99741)), Value(W9_68041)), 1))) {
break;
}
if ((less(dir_68033, Value(0.0), 1) ? less(x_68048, add(get(K_68025, NM(326), SITE(99742)), Value(W9_68041)), 1) : less(x_68048, Value((num(get(get(K_68025, NM(112), SITE(99743)), NM(7), SITE(99744))) - W9_68041)), 0))) {
continue;
}
if (({ double t147015 = std::fabs((wx_68047 - num(get(i_68026, NM(78), SITE(99745))))); (t147015 > ((num(span7_68035) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t147017 = (1.0 - num(({ const Value t147016[] = {Value(std::fabs((wx_68047 - num(get(i_68026, NM(78), SITE(99746)))))), Value(((num(span7_68035) / 2.0) - 460.0)), Value(((num(span7_68035) / 2.0) - 60.0))}; call(G.ease_258, undefined, t147016, uint32_t(3)); }))); set(c2_68028, NM(30), Value(t147017), SITE(99747)); t147017; });
double y_68049 = (num(({ const Value t147018 = K_68025; ({ const Value t147019[] = {({ const Value t147020 = get(K_68025, NM(79), SITE(99748)); ({ const Value t147021[] = {Value(wx_68047), z_68038}; invoke(t147020, NM(54), SITE(99749), t147021, uint32_t(2)); }); }), z_68038}; invoke(t147018, NM(323), SITE(99750), t147019, uint32_t(2)); }); })) - (0.5 * m3_68039)); Value P15_68050 = ({ const Value t147022[] = {K_68025, x_68048, Value(y_68049), Value(m3_68039), get(T5_68027, NM(49), SITE(99751)), dir_68033}; call(G.pen4_2144, undefined, t147022, uint32_t(6)); }); double h4_68051 = (L1_68037 / 2.0);
if ((j_68046 < engines_68036)) {
{
(void)({ const Value t147023 = P15_68050; ({ const Value t147024[] = {Value((-h4_68051)), Value(0.5), Value(L1_68037), Value(0.9), steel_68044}; invoke(t147023, NM(112), SITE(99752), t147024, uint32_t(5)); }); });
(void)({ const Value t147025 = P15_68050; ({ const Value t147026[] = {listed({listed({Value((-h4_68051)), Value(1.4)}), listed({Value((-h4_68051)), Value(4.0)}), listed({Value((h4_68051 - 4.6)), Value(4.0)}), listed({Value((h4_68051 - 4.4)), Value(4.5)}), listed({Value((h4_68051 - 2.0)), Value(4.5)}), listed({Value((h4_68051 - 1.6)), Value(3.0)}), listed({Value((h4_68051 - 0.2)), Value(2.7)}), listed({Value((h4_68051 - 0.2)), Value(1.4)})}), ({ const Value t147027 = T5_68027; ({ const Value t147028[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t147027, NM(269), SITE(99753), t147028, uint32_t(1)); }); })}; invoke(t147025, NM(274), SITE(99754), t147026, uint32_t(2)); }); });
(void)({ const Value t147029 = P15_68050; ({ const Value t147030[] = {Value((-h4_68051)), Value(1.4), Value((L1_68037 - 0.2)), Value(0.7), ({ const Value t147031 = T5_68027; ({ const Value t147032[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t147031, NM(269), SITE(99755), t147032, uint32_t(1)); }); }), Value(false)}; invoke(t147029, NM(112), SITE(99756), t147030, uint32_t(6)); }); });
(void)({ const Value t147033 = P15_68050; ({ const Value t147034[] = {Value((h4_68051 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t147035[] = {G.BLACK8_2139, Value(0.7)}; call(css12_68029, undefined, t147035, uint32_t(2)); }), Value(false)}; invoke(t147033, NM(112), SITE(99757), t147034, uint32_t(6)); }); });
if ((m3_68039 > 1.0)) {
(void)({ const Value t147036 = P15_68050; ({ const Value t147037[] = {listed({listed({listed({Value(((-h4_68051) + 1.0)), Value(3.5)}), listed({Value((h4_68051 - 5.4)), Value(3.5)})})}), ({ const Value t147038[] = {G.BLACK8_2139, Value(0.3)}; call(css12_68029, undefined, t147038, uint32_t(2)); }), Value(0.7)}; invoke(t147036, NM(275), SITE(99758), t147037, uint32_t(3)); }); });
}
if (!truthy(j_68046)) {
{
(void)({ const Value t147040 = ({ const Value t147039[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_68030, NM(223), SITE(99759))))))}; call(css12_68029, undefined, t147039, uint32_t(2)); }); set(c2_68028, NM(27), t147040, SITE(99760)); t147040; });
(void)({ const Value t147041 = c2_68028; ({ const Value t147042[] = {Value((num(({ const Value t147043 = P15_68050; ({ const Value t147044[] = {Value((h4_68051 - 0.9))}; invoke(t147043, NM(113), SITE(99761), t147044, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t147045 = P15_68050; ({ const Value t147046[] = {Value(3.2)}; invoke(t147045, NM(270), SITE(99762), t147046, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t147041, NM(46), SITE(99763), t147042, uint32_t(4)); }); });
if (less(get(L3_68030, NM(223), SITE(99764)), Value(0.01), 1)) {
(void)({ const Value t147047[] = {K_68025, ({ const Value t147048 = P15_68050; ({ const Value t147049[] = {Value(h4_68051)}; invoke(t147048, NM(113), SITE(99765), t147049, uint32_t(1)); }); }), ({ const Value t147050 = P15_68050; ({ const Value t147051[] = {Value(3.0)}; invoke(t147050, NM(270), SITE(99766), t147051, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_68030, NM(223), SITE(99767)))))}; call(G.glow2_2145, undefined, t147047, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_68040, TX(243)) || (Jmod(j_68046, 9.0) < 3.0))) {
{
(void)({ const Value t147052 = P15_68050; ({ const Value t147053[] = {Value((-h4_68051)), Value(0.5), Value(L1_68037), Value(0.5), steel_68044, Value(false)}; invoke(t147052, NM(112), SITE(99768), t147053, uint32_t(6)); }); });
Value a2_68052 = ({ const Value t147054[] = {Value((10.0 + j_68046))}; call(r_68031, undefined, t147054, uint32_t(1)); }); bool one9_68053 = less(a2_68052, Value(0.16), 0);
(void)({ const Value t147055 = P15_68050; ({ const Value t147056[] = {Value(((-h4_68051) + 0.7)), Value(0.8), Value((L1_68037 - 1.4)), Value(2.6), element(cont_68043, double(i32((num(({ const Value t147057[] = {Value((20.0 + j_68046))}; call(r_68031, undefined, t147057, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t147055, NM(112), SITE(99769), t147056, uint32_t(5)); }); });
if (!one9_68053) {
(void)({ const Value t147058 = P15_68050; ({ const Value t147059[] = {Value((((-h4_68051) + 0.7) + (less(a2_68052, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_68037 - 1.4) - (less(a2_68052, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_68043, double(i32((num(({ const Value t147060[] = {Value((60.0 + j_68046))}; call(r_68031, undefined, t147060, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t147058, NM(112), SITE(99770), t147059, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_68040, TX(7592))) {
{
(void)({ const Value t147061 = P15_68050; ({ const Value t147062[] = {Value((-h4_68051)), Value(0.5), Value(L1_68037), Value(0.5), steel_68044, Value(false)}; invoke(t147061, NM(112), SITE(99771), t147062, uint32_t(6)); }); });
(void)({ const Value t147063 = P15_68050; ({ const Value t147064[] = {listed({listed({Value(((-h4_68051) + 1.0)), Value(1.4)}), listed({Value(((-h4_68051) + 1.0)), Value(3.6)}), listed({Value(((-h4_68051) + 2.0)), Value(4.1)}), listed({Value((h4_68051 - 2.0)), Value(4.1)}), listed({Value((h4_68051 - 1.0)), Value(3.6)}), listed({Value((h4_68051 - 1.0)), Value(1.4)}), listed({Value((h4_68051 - 2.0)), Value(1.0)}), listed({Value(((-h4_68051) + 2.0)), Value(1.0)})}), element(cont_68043, (truthy(Jmod(j_68046, 5.0)) ? 6.0 : 4.0))}; invoke(t147063, NM(274), SITE(99772), t147064, uint32_t(2)); }); });
(void)({ const Value t147065 = P15_68050; ({ const Value t147066[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_68044, Value(false)}; invoke(t147065, NM(112), SITE(99773), t147066, uint32_t(6)); }); });
}
} else {
(void)({ const Value t147067 = P15_68050; ({ const Value t147068[] = {listed({listed({Value(((-h4_68051) + 0.4)), Value(4.3)}), listed({Value((h4_68051 - 0.4)), Value(4.3)}), listed({Value((h4_68051 - 0.4)), Value(2.0)}), listed({Value((h4_68051 - 3.0)), Value(0.8)}), listed({Value(((-h4_68051) + 3.0)), Value(0.8)}), listed({Value(((-h4_68051) + 0.4)), Value(2.0)})}), element(cont_68043, (truthy(Jmod(j_68046, 4.0)) ? 4.0 : 5.0))}; invoke(t147067, NM(274), SITE(99774), t147068, uint32_t(2)); }); });
}
}
}
(void)({ const Value t147069 = steel_68044; set(c2_68028, NM(27), t147069, SITE(99775)); t147069; });
(void)({ const Value t147070 = c2_68028; ({ const Value t147071[] = {Value((num(({ const Value t147072 = P15_68050; ({ const Value t147073[] = {Value(0.0)}; invoke(t147072, NM(113), SITE(99776), t147073, uint32_t(1)); }); })) - (0.42 * W9_68041))), Value((y_68049 - (0.5 * m3_68039))), Value((0.14 * W9_68041)), Value((0.7 * m3_68039))}; invoke(t147070, NM(46), SITE(99777), t147071, uint32_t(4)); }); });
(void)({ const Value t147074 = c2_68028; ({ const Value t147075[] = {add(({ const Value t147076 = P15_68050; ({ const Value t147077[] = {Value(0.0)}; invoke(t147076, NM(113), SITE(99778), t147077, uint32_t(1)); }); }), Value((0.28 * W9_68041))), Value((y_68049 - (0.5 * m3_68039))), Value((0.14 * W9_68041)), Value((0.7 * m3_68039))}; invoke(t147074, NM(46), SITE(99779), t147075, uint32_t(4)); }); });
}
} }
(void)({ const double t147078 = 1.0; set(c2_68028, NM(30), Value(t147078), SITE(99780)); t147078; });
return undefined;
}
// post 66695
Value w10907(const Call& c) { (void)c;     Value K_68107 = c[0]; Value P15_68108 = c[1]; Value a2_68109 = c[2]; Value h4_68110 = c[3]; 
double w_68111 = Jmax((1.4 / num(get(P15_68108, NM(264), SITE(99890)))), 0.09);
(void)({ const Value t147211 = P15_68108; ({ const Value t147212[] = {Value((num(a2_68109) - (w_68111 / 2.0))), Value(0.0), Value(w_68111), h4_68110, ({ const Value t147213 = K_68107; ({ const Value t147214[] = {({ const Value t147215 = K_68107; ({ const Value t147216[] = {({ const Value t147217 = get(K_68107, NM(191), SITE(99891)); ({ const Value t147218[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t147217, NM(296), SITE(99892), t147218, uint32_t(1)); }); }), get(get(K_68107, NM(191), SITE(99893)), NM(79), SITE(99894)), Value(0.15)}; invoke(t147215, NM(263), SITE(99895), t147216, uint32_t(3)); }); })}; invoke(t147213, NM(262), SITE(99896), t147214, uint32_t(1)); }); })}; invoke(t147211, NM(112), SITE(99897), t147212, uint32_t(5)); }); });
return undefined;
}
// ridge3 68669
Value w11066(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68761 = c[0]; Value k_68762 = c[1]; Value x_68763 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t148557[] = {sd_68761, k_68762, x_68763}; call(G.noise_260, undefined, t148557, uint32_t(3)); })))));
}
// natbridge 69421
Value w11129(const Call& c) { Globals& G = *now_; (void)c;     Value K_69095 = c[0]; Value i_69096 = c[1]; Value T5_69097 = c[2]; 
Value m3_69098 = get(T5_69097, NM(264), SITE(101077)); Value P15_69099 = ({ const Value t149220[] = {K_69095, T5_69097, made(SHAPE(1329), {({ const Value t149221 = K_69095; ({ const Value t149222[] = {Value(0.8), m3_69098}; invoke(t149221, NM(34), SITE(101078), t149222, uint32_t(2)); }); }), Value((less(({ const Value t149223 = T5_69097; ({ const Value t149224[] = {Value(1.0)}; invoke(t149223, NM(157), SITE(101079), t149224, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t149220, uint32_t(3)); }); Value c2_69100 = get(K_69095, NM(159), SITE(101080)); Value out10_69101 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_69102 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_69103 = ({ const Value t149225[] = {K_69095}; call(G.dusk2_2171, undefined, t149225, uint32_t(1)); });
(void)({ const Value t149226 = c2_69100; invoke(t149226, NM(179), SITE(101081), nullptr, uint32_t(0)); });
(void)({ const Value t149227 = out10_69101; ({ const Value t149228[] = {Value(function(w11130, "", 2, {c2_69100, P15_69099}, 2))}; invoke(t149227, NM(21), SITE(101082), t149228, uint32_t(1)); }); });
(void)({ const Value t149229 = hole5_69102; ({ const Value t149230[] = {Value(function(w11131, "", 1, {c2_69100, P15_69099}, 2))}; invoke(t149229, NM(21), SITE(101083), t149230, uint32_t(1)); }); });
(void)({ const Value t149231 = c2_69100; invoke(t149231, NM(184), SITE(101084), nullptr, uint32_t(0)); });
(void)({ const Value t149236 = ({ const Value t149232 = P15_69099; ({ const Value t149233[] = {({ const Value t149234 = K_69095; ({ const Value t149235[] = {G.RED10_2298, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_69103)))}; invoke(t149234, NM(263), SITE(101085), t149235, uint32_t(3)); }); })}; invoke(t149232, NM(193), SITE(101086), t149233, uint32_t(1)); }); }); set(c2_69100, NM(27), t149236, SITE(101087)); t149236; });
(void)({ const Value t149237 = c2_69100; invoke(t149237, NM(181), SITE(101088), nullptr, uint32_t(0)); });
(void)({ const double t149238 = 0.9; set(c2_69100, NM(182), Value(t149238), SITE(101089)); t149238; });
(void)({ const Value t149239 = c2_69100; invoke(t149239, NM(183), SITE(101090), nullptr, uint32_t(0)); });
(void)({ const Value t149240 = c2_69100; invoke(t149240, NM(35), SITE(101091), nullptr, uint32_t(0)); });
(void)({ const Value t149241 = c2_69100; invoke(t149241, NM(316), SITE(101092), nullptr, uint32_t(0)); });
{ double e_69107 = 0.0;
for (; (e_69107 < 7.0); (e_69107 = (e_69107 + 1.0))) {
{
double b_69108 = ((-4.0) + (e_69107 * 7.4));
(void)({ const Value t149243 = P15_69099; ({ const Value t149244[] = {listed({listed({Value((-106.0)), Value(b_69108)}), listed({Value((-40.0)), Value((b_69108 + 1.5))}), listed({Value(30.0), Value((b_69108 + 0.6))}), listed({Value(108.0), Value((b_69108 + 2.0))}), listed({Value(108.0), Value((b_69108 + 4.2))}), listed({Value(20.0), Value((b_69108 + 3.0))}), listed({Value((-50.0)), Value((b_69108 + 3.6))}), listed({Value((-106.0)), Value((b_69108 + 2.0))})}), ({ const Value t149245 = K_69095; ({ const Value t149246[] = {({ const Value t149247 = get(K_69095, NM(191), SITE(101093)); ({ const Value t149248[] = {(truthy(double(i32(e_69107) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t149247, NM(296), SITE(101094), t149248, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K_69095, NM(191), SITE(101095)), NM(292), SITE(101096)))))))}; invoke(t149245, NM(262), SITE(101097), t149246, uint32_t(2)); }); }), Value(false)}; invoke(t149243, NM(274), SITE(101098), t149244, uint32_t(3)); }); });
}
} }
(void)({ const Value t149249 = P15_69099; ({ const Value t149250[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t149249, NM(279), SITE(101099), t149250, uint32_t(2)); }); });
(void)({ const Value t149251 = c2_69100; invoke(t149251, NM(40), SITE(101100), nullptr, uint32_t(0)); });
(void)({ const Value t149252 = P15_69099; ({ const Value t149253[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t149254 = K_69095; ({ const Value t149255[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t149254, NM(309), SITE(101101), t149255, uint32_t(2)); }); }), Value(false)}; invoke(t149252, NM(274), SITE(101102), t149253, uint32_t(3)); }); });
(void)({ const Value t149256 = P15_69099; ({ const Value t149257[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t149258 = K_69095; ({ const Value t149259[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t149258, NM(309), SITE(101103), t149259, uint32_t(2)); }); }), Value(false)}; invoke(t149256, NM(274), SITE(101104), t149257, uint32_t(3)); }); });
{ double e_69109 = 0.0;
for (; (e_69109 < 5.0); (e_69109 = (e_69109 + 1.0))) {
(void)({ const Value t149261 = P15_69099; ({ const Value t149262[] = {Value(({ double t149264 = ((-34.0) + (e_69109 * 17.0)); (t149264 + (5.0 * num(({ const Value t149263[] = {get(i_69096, NM(136), SITE(101105)), Value(e_69109)}; call(G.hash_259, undefined, t149263, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t149265[] = {get(i_69096, NM(136), SITE(101106)), Value(e_69109), Value(1.0)}; call(G.hash_259, undefined, t149265, uint32_t(3)); }))))), TX(91), Value(e_69109)}; invoke(t149261, NM(290), SITE(101107), t149262, uint32_t(5)); }); });
} }
return undefined;
}
// feedlot 70482
Value w11228(const Call& c) { Globals& G = *now_; (void)c;     Value K_69737 = c[0]; Value i_69738 = c[1]; Value T5_69739 = c[2]; 
Value P15_69740 = ({ const Value t151101[] = {K_69737, T5_69739}; call(G.kit3_2296, undefined, t151101, uint32_t(2)); });
(void)({ const Value t151102 = P15_69740; ({ const Value t151103[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t151104 = K_69737; ({ const Value t151105[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t151104, NM(309), SITE(102211), t151105, uint32_t(2)); }); }), Value(false)}; invoke(t151102, NM(274), SITE(102212), t151103, uint32_t(3)); }); });
(void)({ const Value t151106 = P15_69740; ({ const Value t151107[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t151106, NM(112), SITE(102213), t151107, uint32_t(5)); }); });
(void)({ const Value t151108 = P15_69740; ({ const Value t151109[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t151108, NM(112), SITE(102214), t151109, uint32_t(5)); }); });
{ double e_69742 = 0.0;
for (; (e_69742 < 3.0); (e_69742 = (e_69742 + 1.0))) {
{
(void)({ const Value t151111 = P15_69740; ({ const Value t151112[] = {Value((20.0 + (e_69742 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t151111, NM(284), SITE(102215), t151112, uint32_t(5)); }); });
(void)({ const Value t151113 = P15_69740; ({ const Value t151114[] = {listed({listed({Value((20.0 + (e_69742 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_69742 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_69742 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t151113, NM(274), SITE(102216), t151114, uint32_t(2)); }); });
}
} }
(void)({ const Value t151115 = P15_69740; ({ const Value t151116[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t151115, NM(275), SITE(102217), t151116, uint32_t(3)); }); });
(void)({ const Value t151117 = K_69737; ({ const Value t151118[] = {({ Obj* t151119 = object(4); copyInto(t151119, i_69738); t151119->put(NM(78), Value((num(get(i_69738, NM(78), SITE(102218))) - 22.0))); t151119->put(NM(140), get(i_69738, NM(136), SITE(102219))); t151119->put(NM(157), get(T5_69739, NM(157), SITE(102220))); Value{t151119}; }), TX(6650), made(SHAPE(1286), {Value(16.0), Value(30.0), listed({listed({TX(1083)}), listed({TX(7932)}), listed({TX(1057), TX(7599)}), listed({TX(7933)})})})}; invoke(t151117, NM(1482), SITE(102221), t151118, uint32_t(3)); }); });
Value l_69741 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_69743 = (-56.0);
for (; (a2_69743 <= 18.0); (void)(a2_69743 = (a2_69743 + 5.0))) {
(void)({ const Value t151121 = l_69741; ({ const Value t151122[] = {listed({listed({Value(a2_69743), Value(0.0)}), listed({Value(a2_69743), Value(1.7)})})}; invoke(t151121, NM(2), SITE(102222), t151122, uint32_t(1)); }); });
} }
(void)({ const Value t151123 = P15_69740; ({ const Value t151124[] = {l_69741, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t151123, NM(275), SITE(102223), t151124, uint32_t(3)); }); });
(void)({ const Value t151125 = P15_69740; ({ const Value t151126[] = {({ const Value t151127 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t151128[] = {Value(function(w11229, "", 1, {}, 2))}; invoke(t151127, NM(16), SITE(102224), t151128, uint32_t(1)); }); }), get(P15_69740, NM(268), SITE(102225)), Value(1.2)}; invoke(t151125, NM(275), SITE(102226), t151126, uint32_t(3)); }); });
for (Walk t151129(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t151129.next();) { Value a2_69745 = t151129.now();
{
(void)({ const Value t151130 = P15_69740; ({ const Value t151131[] = {a2_69745, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t151130, NM(286), SITE(102227), t151131, uint32_t(4)); }); });
(void)({ const Value t151132 = P15_69740; ({ const Value t151133[] = {a2_69745, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t151132, NM(288), SITE(102228), t151133, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t151134[] = {K_69737}; call(G.day6_2297, undefined, t151134, uint32_t(1)); }))) {
{ double e_69746 = 0.0;
for (; (e_69746 < 5.0); (e_69746 = (e_69746 + 1.0))) {
(void)({ Value t151146 = get(K_69737, NM(159), SITE(102229)); Value t151147 = ({ const Value t151136 = P15_69740; ({ const Value t151137[] = {Value(({ double t151139 = ((-44.0) + (e_69746 * 16.0)); (t151139 + (4.0 * std::sin(({ double t151138 = (num(get(K_69737, NM(153), SITE(102230))) * 0.1); (t151138 + e_69746); })))); }))}; invoke(t151136, NM(113), SITE(102231), t151137, uint32_t(1)); }); }); Value t151148 = ({ const Value t151140 = P15_69740; ({ const Value t151141[] = {Value((2.0 + double(i32(e_69746) & i32(1.0))))}; invoke(t151140, NM(270), SITE(102232), t151141, uint32_t(1)); }); }); double t151149 = (6.0 * num(get(P15_69740, NM(264), SITE(102233)))); Value t151150 = ({ const Value t151142 = K_69737; ({ const Value t151143[] = {get(get(K_69737, NM(191), SITE(102234)), NM(302), SITE(102235)), ({ const Value t151144 = get(K_69737, NM(191), SITE(102236)); ({ const Value t151145[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t151144, NM(296), SITE(102237), t151145, uint32_t(1)); }); }), Value(0.5)}; invoke(t151142, NM(263), SITE(102238), t151143, uint32_t(3)); }); }); f69(t151146, t151147, t151148, t151149, t151150, Value(0.1), Value(e_69746)); });
} }
}
return undefined;
}
// kayaks 71361
Value w11334(const Call& c) { Globals& G = *now_; (void)c;     Value K_70309 = c[0]; Value q2_70310 = c[1]; Value T5_70311 = c[2]; 
if (!truthy(({ const Value t152509[] = {K_70309, q2_70310}; call(G.byWater_2317, undefined, t152509, uint32_t(2)); }))) {
return undefined;
}
Value P15_70312 = f139(K_70309, T5_70311, undefined);
{ double e_70313 = 0.0;
for (; (e_70313 < 4.0); (e_70313 = (e_70313 + 1.0))) {
(void)({ const Value t152511 = P15_70312; ({ const Value t152512[] = {listed({listed({Value(((-4.0) + (e_70313 * 0.2))), Value((0.1 + (e_70313 * 0.3)))}), listed({Value(((-3.4) + (e_70313 * 0.2))), Value((0.36 + (e_70313 * 0.3)))}), listed({Value((1.0 + (e_70313 * 0.2))), Value((0.36 + (e_70313 * 0.3)))}), listed({Value((1.8 + (e_70313 * 0.2))), Value((0.12 + (e_70313 * 0.3)))}), listed({Value(((-1.0) + (e_70313 * 0.2))), Value((0.02 + (e_70313 * 0.3)))})}), ({ Value t152513 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t152513, e_70313); })}; invoke(t152511, NM(274), SITE(103135), t152512, uint32_t(2)); }); });
} }
(void)({ const Value t152514[] = {P15_70312, TX(7989), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_2328, undefined, t152514, uint32_t(7)); });
if (truthy(({ const Value t152515[] = {K_70309}; call(G.out5_2319, undefined, t152515, uint32_t(1)); }))) {
{
(void)({ const Value t152516[] = {K_70309, q2_70310, Value(2.6), made(SHAPE(1343), {Value(1.0), TX(719)})}; call(G.one4_2322, undefined, t152516, uint32_t(4)); });
(void)({ const Value t152517[] = {K_70309, q2_70310, Value(6.4), made(SHAPE(210), {Value((-1.0))}), Value(1.0)}; call(G.one4_2322, undefined, t152517, uint32_t(5)); });
}
}
return undefined;
}
// chipmunk 71413
Value w11340(const Call& c) { Globals& G = *now_; (void)c;     Value K_70337 = c[0]; Value q2_70338 = c[1]; Value T5_70339 = c[2]; 
double u_70340 = Jmod((num(get(K_70337, NM(153), SITE(103155))) * 0.3), 1.0); double a2_70341 = ((-2.0) + (4.0 * num(({ const Value t152564[] = {Value(u_70340), Value(0.3), Value(0.55)}; call(G.ease_258, undefined, t152564, uint32_t(3)); }))));
Value P15_70342 = f139(K_70337, T5_70339, undefined); double h4_70343 = (((u_70340 > 0.3) && (u_70340 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K_70337, NM(153), SITE(103156))) * 20.0)))) : 0.0); double up6_70344 = ((u_70340 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t152565 = T5_70339; ({ const Value t152566[] = {({ Value t152567 = get(T5_70339, NM(7), SITE(103157)); add(t152567, Value((a2_70341 * num(get(T5_70339, NM(264), SITE(103158)))))); }), get(T5_70339, NM(8), SITE(103159)), Value(0.16)}; invoke(t152565, NM(340), SITE(103160), t152566, uint32_t(3)); }); });
(void)({ const Value t152568 = P15_70342; ({ const Value t152569[] = {Value(a2_70341), Value(function(w11341, "", 0, {P15_70342, Value(h4_70343), T5_70339, Value(up6_70344)}, 2))}; invoke(t152568, NM(271), SITE(103161), t152569, uint32_t(2)); }); });
return undefined;
}
// function 71863
Value w11395(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70624 = c.fn->held_()[0]; const Value i_70625 = c.fn->held_()[1]; const Value z_70626 = c.fn->held_()[2];  const Value t153299 = listOf(c[0]); Value d_70628 = element(t153299, 0.0); Value o_70629 = element(t153299, 1.0); Value e_70630 = c[1]; 
if (equal(get(o_70629, NM(143), SITE(103635)), TX(969))) {
(void)({ const Value t153300[] = {K_70624, add(get(i_70625, NM(78), SITE(103636)), d_70628), z_70626, ({ const Value t153301 = get(o_70629, NM(144), SITE(103637)); truthy(t153301) ? t153301 : Value(1.0); }), add(get(i_70625, NM(136), SITE(103638)), e_70630)}; call(G.chair_2316, undefined, t153300, uint32_t(5)); });
}
(void)({ const Value t153302 = K_70624; ({ const Value t153303[] = {add(get(i_70625, NM(78), SITE(103639)), d_70628), z_70626, ({ Obj* t153304 = object(2); copyInto(t153304, ({ const Value t153305 = K_70624; ({ const Value t153306[] = {({ Value t153307 = get(i_70625, NM(136), SITE(103640)); add(t153307, Value((num(e_70630) * 7.0))); })}; invoke(t153305, NM(378), SITE(103641), t153306, uint32_t(1)); }); })); copyInto(t153304, o_70629); Value{t153304}; })}; invoke(t153302, NM(156), SITE(103642), t153303, uint32_t(3)); }); });
return undefined;
}
// rimlodge 72377
Value w11439(const Call& c) { Globals& G = *now_; (void)c;     Value K_70965 = c[0]; Value i_70966 = c[1]; Value T5_70967 = c[2]; 
Value P15_70968 = ({ const Value t154247[] = {K_70965, ({ const Value t154248[] = {K_70965, i_70966, T5_70967}; call(G.atRoad_2340, undefined, t154248, uint32_t(3)); })}; call(G.kit4_2338, undefined, t154247, uint32_t(2)); }); Value log_70969 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st4_70970 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_70971 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f11440((-24.0), 19.0, 2.0, P15_70968, st4_70970, log_70969, i_70966, rf_70971);
(void)f11440(6.0, 19.0, 2.0, P15_70968, st4_70970, log_70969, i_70966, rf_70971);
(void)f11440((-6.0), 13.0, 3.0, P15_70968, st4_70970, log_70969, i_70966, rf_70971);
(void)({ const Value t154249 = P15_70968; ({ const Value t154250[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_70969}; invoke(t154249, NM(274), SITE(104183), t154250, uint32_t(2)); }); });
(void)({ const Value t154251 = P15_70968; ({ const Value t154252[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t154253 = P15_70968; ({ const Value t154254[] = {rf_70971}; invoke(t154253, NM(278), SITE(104184), t154254, uint32_t(1)); }); })}; invoke(t154251, NM(274), SITE(104185), t154252, uint32_t(2)); }); });
(void)({ const Value t154255 = P15_70968; ({ const Value t154256[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st4_70970}; invoke(t154255, NM(112), SITE(104186), t154256, uint32_t(5)); }); });
(void)({ const Value t154257 = P15_70968; ({ const Value t154258[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st4_70970}; invoke(t154257, NM(112), SITE(104187), t154258, uint32_t(5)); }); });
(void)({ const Value t154259 = P15_70968; ({ const Value t154260[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t154261 = P15_70968; ({ const Value t154262[] = {rf_70971}; invoke(t154261, NM(278), SITE(104188), t154262, uint32_t(1)); }); })}; invoke(t154259, NM(274), SITE(104189), t154260, uint32_t(2)); }); });
for (Walk t154263(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t154263.next();) { Value a2_70980 = t154263.now();
(void)({ const Value t154264 = P15_70968; ({ const Value t154265[] = {Value((num(a2_70980) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_70969, Value(false)}; invoke(t154264, NM(112), SITE(104190), t154265, uint32_t(6)); }); });
}
(void)({ const Value t154266 = P15_70968; ({ const Value t154267[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t154266, NM(112), SITE(104191), t154267, uint32_t(5)); }); });
(void)({ const Value t154268 = P15_70968; ({ const Value t154269[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM4_459, Value(0.3)}; invoke(t154268, NM(288), SITE(104192), t154269, uint32_t(5)); }); });
(void)({ const Value t154270 = P15_70968; ({ const Value t154271[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t154270, NM(289), SITE(104193), t154271, uint32_t(7)); }); });
if (less(({ const Value t154272[] = {K_70965}; call(G.doyOf_467, undefined, t154272, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_70981 = 0.0;
for (; (e_70981 < 30.0); (e_70981 = (e_70981 + 1.0))) {
(void)({ const Value t154274 = P15_70968; ({ const Value t154275[] = {Value(((-24.0) + (e_70981 * 1.7))), Value(8.2), Value(1.8), ({ Value t154276 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t154276, Jmod(e_70981, 3.0)); }), Value(0.9)}; invoke(t154274, NM(286), SITE(104194), t154275, uint32_t(5)); }); });
} }
}
(void)({ const Value t154277 = P15_70968; ({ const Value t154278[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(123), Value(1.0)}; invoke(t154277, NM(290), SITE(104195), t154278, uint32_t(5)); }); });
(void)({ const Value t154279[] = {K_70965, i_70966, Value((num(get(i_70966, NM(138), SITE(104196))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(4), {TX(969), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(4), {TX(969), Value(1.0)})}), listed({Value(3.4), made(SHAPE(214), {Value((-1.0)), TX(717)})}), listed({Value(10.0), made(SHAPE(210), {Value(1.0)})})})}; call(G.people4_2341, undefined, t154279, uint32_t(4)); });
(void)({ const Value t154280[] = {K_70965, i_70966, Value((num(get(i_70966, NM(138), SITE(104197))) - 0.6)), listed({listed({Value((-17.0)), TX(1942), TX(456), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(2139), TX(7565)})})}; call(G.cars3_2342, undefined, t154280, uint32_t(4)); });
return undefined;
}
// h4 73270
Value f11494(double n3_71239, Value s2_71235) { Globals& G = *now_; 
return ({ const Value t154708[] = {s2_71235, Value(n3_71239)}; call(G.hash_259, undefined, t154708, uint32_t(2)); });
}
// people 73592
Value w11547(const Call& c) { Globals& G = *now_; (void)c;     Value c2_71405 = c[0]; Value a2_71406 = c[1]; Value b_71407 = c[2]; Value y_71408 = c[3]; 
double n3_71409 = Jmax(3.0, Jround(((num(b_71407) - num(a2_71406)) / 0.42)));
{ double i_71410 = 0.0;
for (; (i_71410 < n3_71409); (i_71410 = (i_71410 + 1.0))) {
{
Value x_71411 = ({ Value t154920 = add(a2_71406, Value(0.2)); add(t154920, Value((({ double t154919 = ((num(b_71407) - num(a2_71406)) - 0.4); (t154919 * i_71410); }) / (n3_71409 - 1.0)))); }); Value h4_71412 = ({ Value t154922 = add(y_71408, Value(0.42)); add(t154922, Value((0.09 * num(({ const Value t154921[] = {Value(i_71410), Value(77.0)}; call(G.hash_259, undefined, t154921, uint32_t(2)); }))))); });
(void)({ const Value t154923 = c2_71405; ({ const Value t154924[] = {Value((num(x_71411) - 0.17)), y_71408}; invoke(t154923, NM(186), SITE(104481), t154924, uint32_t(2)); }); });
(void)({ const Value t154925 = c2_71405; ({ const Value t154926[] = {Value((num(x_71411) - 0.16)), Value((num(h4_71412) - 0.06))}; invoke(t154925, NM(185), SITE(104482), t154926, uint32_t(2)); }); });
(void)({ const Value t154927 = c2_71405; ({ const Value t154928[] = {Value((num(x_71411) - 0.14)), h4_71412, x_71411, h4_71412}; invoke(t154927, NM(242), SITE(104483), t154928, uint32_t(4)); }); });
(void)({ const Value t154929 = c2_71405; ({ const Value t154930[] = {add(x_71411, Value(0.15)), h4_71412, add(x_71411, Value(0.17)), Value((num(h4_71412) - 0.06))}; invoke(t154929, NM(242), SITE(104484), t154930, uint32_t(4)); }); });
(void)({ const Value t154931 = c2_71405; ({ const Value t154932[] = {add(x_71411, Value(0.18)), y_71408}; invoke(t154931, NM(185), SITE(104485), t154932, uint32_t(2)); }); });
(void)({ const Value t154933 = c2_71405; invoke(t154933, NM(184), SITE(104486), nullptr, uint32_t(0)); });
(void)({ const Value t154934 = c2_71405; ({ const Value t154935[] = {add(x_71411, Value(0.11)), add(h4_71412, Value(0.14))}; invoke(t154934, NM(186), SITE(104487), t154935, uint32_t(2)); }); });
(void)({ const Value t154936 = c2_71405; ({ const Value t154937[] = {x_71411, add(h4_71412, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU38_2402)}; invoke(t154936, NM(195), SITE(104488), t154937, uint32_t(5)); }); });
}
} }
return Value(true);
}
// function 74495
Value w11686(const Call& c) { (void)c;     Value a2_72089 = c[0]; 
return listed({listed({a2_72089, Value(0.5)}), listed({a2_72089, Value(3.4)})});
}
// onPavement 75577
Value w11771(const Call& c) { (void)c;     Value K_72571 = c[0]; 
Value Q5_72572 = ({ const Value t158245 = global(NM(51), SITE(106674)); ({ const Value t158246[] = {K_72571}; invoke(t158245, NM(1522), SITE(106675), t158246, uint32_t(1)); }); });
(void)({ const Value t158247 = Value(function(w11773, "", 3, {K_72571}, 2)); set(Q5_72572, NM(156), t158247, SITE(106676)); t158247; });
(void)({ const Value t158248 = Value(function(w11776, "", 4, {K_72571}, 2)); set(Q5_72572, NM(986), t158248, SITE(106677)); t158248; });
if (truthy(get(K_72571, NM(682), SITE(106678)))) {
(void)({ const Value t158249 = Value(function(w11779, "", 7, {K_72571}, 2)); set(Q5_72572, NM(682), t158249, SITE(106679)); t158249; });
}
return Q5_72572;
}
// hand7 75758
Value f11795(double x_72636, double y_72637, double k_72638, Value q2_72639, Value P15_72633, Value S37_72632, Value mat5_72634) { 
(void)({ const Value t158402 = P15_72633; ({ const Value t158403[] = {listed({listed({listed({Value(x_72636), Value((y_72637 + (0.55 * k_72638)))}), listed({Value(x_72636), Value((y_72637 + (0.8 * k_72638)))})})}), get(S37_72632, NM(268), SITE(106752)), Value(1.4)}; invoke(t158402, NM(275), SITE(106753), t158403, uint32_t(3)); }); });
{ double e_72640 = 0.0;
for (; (e_72640 < 3.0); (e_72640 = (e_72640 + 1.0))) {
(void)({ const Value t158405 = P15_72633; ({ const Value t158406[] = {listed({listed({Value(((x_72636 - (0.3 * k_72638)) + (e_72640 * 0.02))), Value(((y_72637 + (0.42 * k_72638)) - ((e_72640 * 0.22) * k_72638)))}), listed({Value((x_72636 - (0.24 * k_72638))), Value(((y_72637 + (0.2 * k_72638)) - ((e_72640 * 0.22) * k_72638)))}), listed({Value(x_72636), Value(((y_72637 + (0.1 * k_72638)) - ((e_72640 * 0.22) * k_72638)))}), listed({Value((x_72636 + (0.24 * k_72638))), Value(((y_72637 + (0.2 * k_72638)) - ((e_72640 * 0.22) * k_72638)))}), listed({Value((x_72636 + (0.3 * k_72638))), Value(((y_72637 + (0.42 * k_72638)) - ((e_72640 * 0.22) * k_72638)))}), listed({Value(x_72636), Value(((y_72637 + (0.56 * k_72638)) - ((e_72640 * 0.22) * k_72638)))})}), ({ const Value t158407[] = {q2_72639}; call(mat5_72634, undefined, t158407, uint32_t(1)); }), Value((e_72640 < 2.0))}; invoke(t158405, NM(274), SITE(106754), t158406, uint32_t(3)); }); });
} }
return undefined;
}
// function 76179
Value w11849(const Call& c) { (void)c;   const Value K_72801 = c.fn->held_()[0]; const Value i_72802 = c.fn->held_()[1]; const Value z_72805 = c.fn->held_()[2]; const Value P15_72807 = c.fn->held_()[3]; const Value mat5_72806 = c.fn->held_()[4];   
{ Box* e_72813 = box(Value(0.0));
for (bool t158984 = false;; t158984 = true) { if (t158984) { e_72813 = box(e_72813->v); (e_72813->v = Value((num(e_72813->v) + 1.0)));
 } if (!less(e_72813->v, Value(4.0), 0)) break;
(void)({ const Value t158985 = K_72801; ({ const Value t158986[] = {made(SHAPE(1642), {Value(({ double t158987 = (num(get(i_72802, NM(78), SITE(107097))) - 17.0); (t158987 + (num(e_72813->v) * 11.0)); })), Value(({ double t158988 = (num(z_72805) - 1.2); (t158988 - (0.5 * double(i32(num(e_72813->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t158989 = get(i_72802, NM(136), SITE(107098)); add(t158989, Value((num(e_72813->v) * 13.0))); }))) & i32(4095.0))), Value(function(w11850, "r", 1, {i_72802, Value(reinterpret_cast<uint64_t>(e_72813), 0)}, 2))}), (equal(e_72813->v, Value(2.0)) ? TX(1336) : TX(789)), made(SHAPE(1308), {Value(5.0), Value(9.0)})}; invoke(t158985, NM(1482), SITE(107099), t158986, uint32_t(3)); }); });
} }
{ double e_72815 = 0.0;
for (; (e_72815 < 13.0); (e_72815 = (e_72815 + 1.0))) {
{
bool w_72816 = (Jmod(e_72815, 4.0) == 0.0); double u_72817 = ({ double t158991 = (num(get(K_72801, NM(153), SITE(107100))) * 0.12); (t158991 + (e_72815 * 1.7)); });
(void)({ const Value t158992 = K_72801; ({ const Value t158993[] = {Value((({ double t158994 = (num(get(i_72802, NM(78), SITE(107101))) - 22.0); (t158994 + (e_72815 * 3.6)); }) + (w_72816 ? (1.5 * std::sin(u_72817)) : 0.0))), Value(({ double t158995 = (num(z_72805) - 2.4); (t158995 - (0.4 * Jmod(e_72815, 3.0))); })), ({ Obj* t158996 = object(7); copyInto(t158996, ({ const Value t158997 = K_72801; ({ const Value t158998[] = {Value(double(i32(num(({ Value t158999 = get(i_72802, NM(136), SITE(107102)); add(t158999, Value(e_72815)); }))) & i32(1023.0)))}; invoke(t158997, NM(378), SITE(107103), t158998, uint32_t(1)); }); })); t158996->put(NM(144), Value(((std::cos(u_72817) > 0.0) ? 1.0 : (-1.0)))); t158996->put(NM(141), (w_72816 ? Value(((1.5 * std::sin(u_72817)) / 0.23)) : ({ 0.0; undefined; }))); t158996->put(NM(58), ((Jmod(e_72815, 3.0) == 1.0) ? TX(1038) : ({ 0.0; undefined; }))); t158996->put(NM(103), Value((truthy(Jmod(e_72815, 3.0)) ? 2.0 : 0.0))); t158996->put(NM(104), ({ Value t159000 = listed({TX(2065), TX(511), TX(8175)}); element(t159000, Jmod(e_72815, 3.0)); })); t158996->put(NM(143), ((Jmod(e_72815, 5.0) == 2.0) ? TX(68) : TX(70))); Value{t158996}; })}; invoke(t158992, NM(156), SITE(107104), t158993, uint32_t(3)); }); });
}
} }
(void)({ const Value t159001 = P15_72807; ({ const Value t159002[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t159003[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_72806, undefined, t159003, uint32_t(1)); })}; invoke(t159001, NM(274), SITE(107105), t159002, uint32_t(2)); }); });
(void)({ const Value t159004 = P15_72807; ({ const Value t159005[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t159006[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_72806, undefined, t159006, uint32_t(1)); })}; invoke(t159004, NM(274), SITE(107106), t159005, uint32_t(2)); }); });
return undefined;
}
// function 77351
Value w11942(const Call& c) { (void)c;   const Value r_73240 = c.fn->held_()[0];  Value q2_73264 = c[0]; Value e_73265 = c[1]; 
return add(q2_73264, Value((2.0 * (num(({ const Value t159873[] = {add(Value(5.0), e_73265)}; call(r_73240, undefined, t159873, uint32_t(1)); })) - 0.5))));
}
// dragonfruit 77829
Value w11971(const Call& c) { Globals& G = *now_; (void)c;     Value K_73591 = c[0]; Value i_73592 = c[1]; Value T5_73593 = c[2]; 
const Value t160970 = K_73591; needObject(t160970); Value c2_73594 = get(t160970, NM(159), SITE(108282)); Value css12_73595 = get(t160970, NM(262), SITE(108283)); Value L3_73596 = get(t160970, NM(191), SITE(108284)); Value P15_73597 = ({ const Value t160971[] = {K_73591, get(T5_73593, NM(113), SITE(108285)), add(get(T5_73593, NM(8), SITE(108286)), Value(1.0)), get(T5_73593, NM(264), SITE(108287)), get(T5_73593, NM(49), SITE(108288))}; call(G.pen5_2492, undefined, t160971, uint32_t(5)); }); Value col_73598 = ({ const Value t160972 = T5_73593; ({ const Value t160973[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t160972, NM(269), SITE(108289), t160973, uint32_t(1)); }); });
(void)({ const double t160974 = 0.8; set(c2_73594, NM(182), Value(t160974), SITE(108290)); t160974; });
{ double j_73599 = (-9.0);
for (; (j_73599 <= 9.0); (j_73599 = (j_73599 + 1.0))) {
{
double a2_73600 = (j_73599 * 3.1);
(void)({ const Value t160976 = P15_73597; ({ const Value t160977[] = {listed({listed({listed({Value(a2_73600), Value(0.0)}), listed({Value(a2_73600), Value(1.3)})})}), ({ const Value t160978 = T5_73593; ({ const Value t160979[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t160978, NM(269), SITE(108291), t160979, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T5_73593, NM(264), SITE(108292))))))}; invoke(t160976, NM(275), SITE(108293), t160977, uint32_t(3)); }); });
(void)({ const Value t160980 = P15_73597; ({ const Value t160981[] = {listed({listed({Value((a2_73600 - 0.2)), Value(1.5)}), listed({Value((a2_73600 - 1.2)), Value(2.0), Value((a2_73600 - 1.1)), Value(0.5)}), listed({Value((a2_73600 - 0.7)), Value(1.4), Value(a2_73600), Value(1.7)}), listed({Value((a2_73600 + 0.7)), Value(1.4), Value((a2_73600 + 1.1)), Value(0.5)}), listed({Value((a2_73600 + 1.2)), Value(2.0), Value((a2_73600 + 0.2)), Value(1.5)}), listed({Value(a2_73600), Value(1.9)})}), col_73598}; invoke(t160980, NM(512), SITE(108294), t160981, uint32_t(2)); }); });
if (less(({ const Value t160982[] = {get(i_73592, NM(136), SITE(108295)), Value((j_73599 + 20.0))}; call(G.hash_259, undefined, t160982, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t160983 = P15_73597; ({ const Value t160984[] = {Value((a2_73600 + 0.7)), Value(1.0), Value(0.15), ({ const Value t160985 = T5_73593; ({ const Value t160986[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t160985, NM(269), SITE(108296), t160986, uint32_t(1)); }); }), Value(false)}; invoke(t160983, NM(261), SITE(108297), t160984, uint32_t(5)); }); });
}
}
} }
if (less(get(L3_73596, NM(223), SITE(108298)), Value(0.01), 1)) {
{
(void)({ const Value t160987 = c2_73594; invoke(t160987, NM(35), SITE(108299), nullptr, uint32_t(0)); });
(void)({ const Value t160988 = c2_73594; ({ const Value t160989[] = {get(T5_73593, NM(113), SITE(108300)), ({ const Value t160990 = P15_73597; ({ const Value t160991[] = {Value(1.6)}; invoke(t160990, NM(270), SITE(108301), t160991, uint32_t(1)); }); })}; invoke(t160988, NM(200), SITE(108302), t160989, uint32_t(2)); }); });
(void)({ const Value t160992 = c2_73594; ({ const Value t160993[] = {Value(1.0), Value(0.12)}; invoke(t160992, NM(175), SITE(108303), t160993, uint32_t(2)); }); });
(void)({ const Value t160994[] = {K_73591, Value(0.0), Value(0.0), Value((34.0 * num(get(T5_73593, NM(264), SITE(108304))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L3_73596, NM(223), SITE(108305)))))}; call(G.glow3_2493, undefined, t160994, uint32_t(6)); });
(void)({ const Value t160995 = c2_73594; invoke(t160995, NM(40), SITE(108306), nullptr, uint32_t(0)); });
Value l_73601 = Value(array());
for (Walk t160996(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t160996.next();) { const Value t160997 = listOf(t160996.now()); Value dz__73602 = element(t160997, 0.0); Value n3_73603 = element(t160997, 1.0);
{
Value z_73604 = add(get(i_73592, NM(138), SITE(108307)), dz__73602); double m3_73605 = ({ Value t160998 = get(K_73591, NM(201), SITE(108308)); (num(t160998) / num(add(z_73604, get(K_73591, NM(313), SITE(108309))))); }); double y_73606 = (num(({ const Value t160999 = K_73591; ({ const Value t161000[] = {Value(1.5), z_73604}; invoke(t160999, NM(323), SITE(108310), t161000, uint32_t(2)); }); })) - (2.0 * m3_73605));
{ double j_73607 = (-num(n3_73603));
for (; less(Value(j_73607), n3_73603, 2); (j_73607 = (j_73607 + 1.0))) {
(void)({ const Value t161002 = l_73601; ({ const Value t161003[] = {listed({({ const Value t161004 = K_73591; ({ const Value t161005[] = {({ Value t161006 = get(i_73592, NM(78), SITE(108311)); add(t161006, Value((j_73607 * 3.1))); }), z_73604}; invoke(t161004, NM(322), SITE(108312), t161005, uint32_t(2)); }); }), Value(y_73606)})}; invoke(t161002, NM(2), SITE(108313), t161003, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t161008 = ({ const Value t161007[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L3_73596, NM(223), SITE(108314))}; call(css12_73595, undefined, t161007, uint32_t(2)); }); set(c2_73594, NM(27), t161008, SITE(108315)); t161008; });
for (Walk t161009(l_73601); t161009.next();) { const Value t161010 = listOf(t161009.now()); Value x_73608 = element(t161010, 0.0); Value y_73609 = element(t161010, 1.0);
(void)({ const Value t161011 = c2_73594; ({ const Value t161012[] = {Value((num(x_73608) - 0.7)), Value((num(y_73609) - 0.7)), Value(1.5), Value(1.5)}; invoke(t161011, NM(46), SITE(108316), t161012, uint32_t(4)); }); });
}
}
}
return undefined;
}
// bigmarket 77875
Value w11975(const Call& c) { Globals& G = *now_; (void)c;     Value K_73626 = c[0]; Value i_73627 = c[1]; Value T5_73628 = c[2]; 
const Value t161083 = T5_73628; needObject(t161083); Value r_73629 = get(t161083, NM(157), SITE(108364)); Value P15_73630 = ({ const Value t161084[] = {K_73626, i_73627, T5_73628, Value(22.0)}; call(G.street2_2546, undefined, t161084, uint32_t(4)); }); Value mat5_73631 = ({ const Value t161085[] = {K_73626}; call(G.near6_2489, undefined, t161085, uint32_t(1)); }); const Value t161086 = K_73626; needObject(t161086); Value c2_73632 = get(t161086, NM(159), SITE(108365)); Value L3_73633 = get(t161086, NM(191), SITE(108366));
(void)({ const double t161087 = 0.9; set(c2_73632, NM(182), Value(t161087), SITE(108367)); t161087; });
(void)({ const Value t161088 = P15_73630; ({ const Value t161089[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t161090[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_73631, undefined, t161090, uint32_t(1)); })}; invoke(t161088, NM(512), SITE(108368), t161089, uint32_t(2)); }); });
(void)({ const Value t161091 = P15_73630; ({ const Value t161092[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t161093 = K_73626; ({ const Value t161094[] = {({ const Value t161095 = K_73626; ({ const Value t161096[] = {({ const Value t161097 = L3_73633; ({ const Value t161098[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t161097, NM(296), SITE(108369), t161098, uint32_t(1)); }); }), G.WARM14_2483, Value((0.5 * num(get(L3_73633, NM(223), SITE(108370)))))}; invoke(t161095, NM(263), SITE(108371), t161096, uint32_t(3)); }); })}; invoke(t161093, NM(262), SITE(108372), t161094, uint32_t(1)); }); })}; invoke(t161091, NM(112), SITE(108373), t161092, uint32_t(5)); }); });
{ double e_73634 = 0.0;
for (; (e_73634 < 9.0); (e_73634 = (e_73634 + 1.0))) {
(void)({ const Value t161100 = P15_73630; ({ const Value t161101[] = {Value(((-18.0) + (e_73634 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t161102[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_73631, undefined, t161102, uint32_t(1)); })}; invoke(t161100, NM(112), SITE(108374), t161101, uint32_t(5)); }); });
} }
(void)({ const Value t161103 = P15_73630; ({ const Value t161104[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t161105[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_73631, undefined, t161105, uint32_t(1)); })}; invoke(t161103, NM(112), SITE(108375), t161104, uint32_t(5)); }); });
(void)({ const Value t161106 = P15_73630; ({ const Value t161107[] = {({ const Value t161109 = ({ const Value t161108[] = {get(K_73626, NM(149), SITE(108376)), get(i_73627, NM(78), SITE(108377)), TX(3715)}; call(G.wordAt_342, undefined, t161108, uint32_t(3)); }); truthy(t161109) ? t161109 : TX(8188); }), Value(0.0), Value(8.85), Value(1.5), ({ const Value t161110 = K_73626; ({ const Value t161111[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t161110, NM(262), SITE(108378), t161111, uint32_t(2)); }); })}; invoke(t161106, NM(39), SITE(108379), t161107, uint32_t(5)); }); });
{ double e_73635 = 0.0;
for (; (e_73635 < 8.0); (e_73635 = (e_73635 + 1.0))) {
{
double a2_73636 = ((-17.0) + (e_73635 * 4.4)); Value q2_73637 = ({ const Value t161113[] = {({ Value t161114 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t161114, Jmod(e_73635, 4.0)); })}; call(mat5_73631, undefined, t161113, uint32_t(1)); });
(void)({ const Value t161115 = P15_73630; ({ const Value t161116[] = {listed({listed({Value(a2_73636), Value(2.6)}), listed({Value((a2_73636 + 0.5)), Value(3.3)}), listed({Value((a2_73636 + 3.3)), Value(3.3)}), listed({Value((a2_73636 + 3.8)), Value(2.6)})}), q2_73637}; invoke(t161115, NM(274), SITE(108380), t161116, uint32_t(2)); }); });
(void)({ const Value t161117 = P15_73630; ({ const Value t161118[] = {Value((a2_73636 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t161119[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_73631, undefined, t161119, uint32_t(1)); })}; invoke(t161117, NM(112), SITE(108381), t161118, uint32_t(5)); }); });
{ double k_73638 = 0.0;
for (; (k_73638 < 5.0); (k_73638 = (k_73638 + 1.0))) {
(void)({ const Value t161121 = P15_73630; ({ const Value t161122[] = {Value(((a2_73636 + 0.7) + (k_73638 * 0.55))), Value(0.95), Value(0.26), ({ const Value t161123[] = {({ Value t161125 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t161125, Jmod(({ double t161124 = e_73635; (t161124 + k_73638); }), 4.0)); })}; call(mat5_73631, undefined, t161123, uint32_t(1)); }), Value(false)}; invoke(t161121, NM(261), SITE(108382), t161122, uint32_t(5)); }); });
} }
if (less(get(L3_73633, NM(223), SITE(108383)), Value(0.01), 1)) {
(void)({ const Value t161126[] = {K_73626, P15_73630, listed({listed({Value((a2_73636 + 1.8)), Value(2.5)})}), G.WARM14_2483, Value(1.0), Value(1.6)}; call(G.lampRow_2548, undefined, t161126, uint32_t(6)); });
}
}
} }
{ double e_73639 = 0.0;
for (; (e_73639 < 5.0); (e_73639 = (e_73639 + 1.0))) {
(void)({ const Value t161128[] = {K_73626, Value(({ double t161131 = ({ double t161129 = (num(get(i_73627, NM(78), SITE(108384))) - 15.0); (t161129 + (e_73639 * 7.0)); }); (t161131 + (2.0 * num(({ const Value t161130[] = {Value(e_73639)}; call(r_73629, undefined, t161130, uint32_t(1)); })))); })), Value((num(get(i_73627, NM(138), SITE(108385))) - 1.6)), Value(({ double t161132 = Jmod(num(get(i_73627, NM(136), SITE(108386))), 50.0); (t161132 + e_73639); })), made(SHAPE(214), {Value((truthy(double(i32(e_73639) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_73639, 2.0)) ? ({ 0.0; undefined; }) : TX(717))})}; call(G.farmer_2541, undefined, t161128, uint32_t(5)); });
} }
return undefined;
}
// tukrank 80598
Value w12153(const Call& c) { Globals& G = *now_; (void)c;     Value K_75054 = c[0]; Value q2_75055 = c[1]; Value T5_75056 = c[2]; 
double n3_75057 = (3.0 + double(i32((num(({ const Value t165222 = T5_75056; ({ const Value t165223[] = {Value(1.0)}; invoke(t165222, NM(157), SITE(110996), t165223, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_75058 = 0.0;
for (; (e_75058 < n3_75057); (e_75058 = (e_75058 + 1.0))) {
(void)({ const Value t165225 = K_75054; ({ const Value t165226[] = {made(SHAPE(503), {TX(2085), ({ Value t165227 = get(q2_75055, NM(140), SITE(110997)); add(t165227, Value(e_75058)); }), ({ Value t165228 = get(q2_75055, NM(78), SITE(110998)); add(t165228, Value(((e_75058 - (n3_75057 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(3.6), ({ Value t165230 = listed({TX(8184), TX(8196), TX(8197), TX(8195), TX(8250)}); element(t165230, Jmod(double(i32(num(({ Value t165229 = get(q2_75055, NM(140), SITE(110999)); add(t165229, Value(e_75058)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_75055, NM(138), SITE(111000)), ({ const Value t165231[] = {K_75054, q2_75055}; call(G.verge3_2594, undefined, t165231, uint32_t(2)); })}; invoke(t165225, NM(1510), SITE(111001), t165226, uint32_t(3)); }); });
} }
(void)({ const Value t165232 = K_75054; ({ const Value t165233[] = {Value(((num(get(q2_75055, NM(78), SITE(111002))) - (n3_75057 * 2.4)) - 1.0)), get(q2_75055, NM(138), SITE(111003)), ({ Obj* t165234 = object(4); copyInto(t165234, ({ const Value t165235 = K_75054; ({ const Value t165236[] = {get(q2_75055, NM(140), SITE(111004))}; invoke(t165235, NM(378), SITE(111005), t165236, uint32_t(1)); }); })); t165234->put(NM(143), TX(969)); t165234->put(NM(581), TX(1147)); t165234->put(NM(144), Value(1.0)); Value{t165234}; })}; invoke(t165232, NM(156), SITE(111006), t165233, uint32_t(3)); }); });
(void)({ const Value t165237 = K_75054; ({ const Value t165238[] = {Value(((num(get(q2_75055, NM(78), SITE(111007))) - (n3_75057 * 2.4)) - 2.6)), get(q2_75055, NM(138), SITE(111008)), ({ Obj* t165239 = object(3); copyInto(t165239, ({ const Value t165240 = K_75054; ({ const Value t165241[] = {add(get(q2_75055, NM(140), SITE(111009)), Value(1.0))}; invoke(t165240, NM(378), SITE(111010), t165241, uint32_t(1)); }); })); t165239->put(NM(143), TX(68)); t165239->put(NM(144), Value(1.0)); Value{t165239}; })}; invoke(t165237, NM(156), SITE(111011), t165238, uint32_t(3)); }); });
return undefined;
}
// function 81083
Value w12183(const Call& c) { (void)c;   const Value raw_75229 = c.fn->held_()[0]; const Value j_75235 = c.fn->held_()[1];  Value q2_75236 = c[0]; 
return Value(less(({ const Value t165513[] = {j_75235}; call(raw_75229, undefined, t165513, uint32_t(1)); }), q2_75236, 0));
}
// function 81213
Value w12186(const Call& c) { (void)c;   const Value r_75240 = c.fn->held_()[0];  Value a2_75249 = c[0]; 
return ({ const Value t165547[] = {add(a2_75249, Value(20.0))}; call(r_75240, undefined, t165547, uint32_t(1)); });
}
// griot 82073
Value w12274(const Call& c) { Globals& G = *now_; (void)c;     Value K_75869 = c[0]; Value q2_75870 = c[1]; Value T5_75871 = c[2]; 
Value P15_75872 = ({ const Value t167517[] = {K_75869, get(T5_75871, NM(7), SITE(112351)), get(T5_75871, NM(8), SITE(112352)), get(T5_75871, NM(264), SITE(112353)), get(T5_75871, NM(268), SITE(112354))}; call(G.pen5_2492, undefined, t167517, uint32_t(5)); }); Value f3_75873 = get(T5_75871, NM(181), SITE(112355));
(void)({ const Value t167518 = K_75869; ({ const Value t167519[] = {get(q2_75870, NM(78), SITE(112356)), get(q2_75870, NM(138), SITE(112357)), ({ Obj* t167520 = object(4); copyInto(t167520, ({ const Value t167521 = K_75869; ({ const Value t167522[] = {get(q2_75870, NM(140), SITE(112358))}; invoke(t167521, NM(378), SITE(112359), t167522, uint32_t(1)); }); })); t167520->put(NM(143), TX(969)); t167520->put(NM(581), TX(1147)); t167520->put(NM(144), Value(1.0)); Value{t167520}; })}; invoke(t167518, NM(156), SITE(112360), t167519, uint32_t(3)); }); });
(void)({ const Value t167523 = P15_75872; ({ const Value t167524[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t167525[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_75873, undefined, t167525, uint32_t(1)); })}; invoke(t167523, NM(261), SITE(112361), t167524, uint32_t(4)); }); });
(void)({ const Value t167526 = P15_75872; ({ const Value t167527[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t167528[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_75873, undefined, t167528, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T5_75871, NM(264), SITE(112362))))))}; invoke(t167526, NM(275), SITE(112363), t167527, uint32_t(3)); }); });
if (less(get(T5_75871, NM(264), SITE(112364)), Value(5.0), 1)) {
(void)({ const Value t167529 = P15_75872; ({ const Value t167530[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t167531 = K_75869; ({ const Value t167532[] = {G.WHITE15_2601, Value(0.7)}; invoke(t167531, NM(262), SITE(112365), t167532, uint32_t(2)); }); }), Value(0.6)}; invoke(t167529, NM(275), SITE(112366), t167530, uint32_t(3)); }); });
}
{ double j_75874 = 0.0;
for (; (j_75874 < 4.0); (j_75874 = (j_75874 + 1.0))) {
(void)({ const Value t167534 = K_75869; ({ const Value t167535[] = {({ Value t167536 = add(get(q2_75870, NM(78), SITE(112367)), Value(1.8)); add(t167536, Value((j_75874 * 0.7))); }), ({ Value t167537 = get(q2_75870, NM(138), SITE(112368)); add(t167537, Value((double(i32(j_75874) & i32(1.0)) * 0.5))); }), ({ Obj* t167538 = object(4); copyInto(t167538, ({ const Value t167539 = K_75869; ({ const Value t167540[] = {({ Value t167541 = add(get(q2_75870, NM(140), SITE(112369)), Value(3.0)); add(t167541, Value(j_75874)); })}; invoke(t167539, NM(378), SITE(112370), t167540, uint32_t(1)); }); })); t167538->put(NM(163), Value((0.62 + (0.1 * Jmod(j_75874, 3.0))))); t167538->put(NM(144), Value((-1.0))); t167538->put(NM(143), ((std::sin(({ double t167542 = (num(get(K_75869, NM(153), SITE(112371))) * 3.0); (t167542 + j_75874); })) > 0.2) ? TX(1063) : TX(70))); Value{t167538}; })}; invoke(t167534, NM(156), SITE(112372), t167535, uint32_t(3)); }); });
} }
return undefined;
}
// eve 82177
Value w12293(const Call& c) { (void)c;     Value e_75961 = c[0]; 
return Value((less(get(e_75961, NM(223), SITE(112504)), Value(0.35), 1) && less(get(get(e_75961, NM(150), SITE(112505)), NM(133), SITE(112506)), Value(0.2), 0)));
}
// dry 82580
Value w12322(const Call& c) { Globals& G = *now_; (void)c;     Value d_76078 = c[0]; 
return Value(((0.3 * num(({ const Value t167853[] = {d_76078}; call(G.green2_2640, undefined, t167853, uint32_t(1)); }))) - 0.05));
}
// function 83801
Value w12397(const Call& c) { (void)c;     Value e_76259 = c[0]; 
return Value(!equal(e_76259, TX(770)));
}
// cars4 84865
Value w12482(const Call& c) { Globals& G = *now_; (void)c;     Value K_76516 = c[0]; Value i_76517 = c[1]; Value z_76518 = c[2]; Value l_76519 = c[3]; 
for (Walk t168825(l_76519); t168825.next();) { const Value t168826 = listOf(t168825.now()); Value x_76520 = element(t168826, 0.0); Value k_76521 = element(t168826, 1.0); Value col_76522 = element(t168826, 2.0); Value dir_76523 = element(t168826, 3.0);
(void)({ const Value t168827[] = {K_76516, made(SHAPE(461), {k_76521, add(get(i_76517, NM(78), SITE(113075)), x_76520), ({ const Value t168828 = dir_76523; truthy(t168828) ? t168828 : Value(1.0); }), Value(0.0), Value(5.0), col_76522, Value(0.0), Value(1.0), Value(true)}), z_76518, Value(function(w12483, "", 1, {z_76518, K_76516}, 2))}; call(G.park_2741, undefined, t168827, uint32_t(4)); });
}
return undefined;
}
// park 84868
Value w12484(const Call& c) { (void)c;     Value K_76525 = c[0]; Value o_76526 = c[1]; Value z_76527 = c[2]; Value H6_76528 = c[3]; 
return ({ const Value t168833 = K_76525; ({ const Value t168834[] = {({ Obj* t168835 = object(2); copyInto(t168835, o_76526); t168835->put(NM(1429), Value(equal(Value(kindOf(get(o_76526, NM(163), SITE(113080)))), TX(1846)))); Value{t168835}; }), z_76527, H6_76528}; invoke(t168833, NM(1510), SITE(113081), t168834, uint32_t(3)); }); });
}
// function 88565
Value w12761(const Call& c) { (void)c;   const double H6_78438 = num(c.fn->held_()[0]);  Value __78443 = c[0]; Value e_78444 = c[1]; 
return listed({listed({f12759((num(e_78444) * 5.0), H6_78438), Value((num(e_78444) * 5.0))}), listed({Value((-num(f12759(((num(e_78444) * 5.0) + 5.0), H6_78438)))), Value(((num(e_78444) * 5.0) + 5.0))})});
}
// Q5 88941
Value f12804(Value l_78725) { 
return ({ const Value t175477 = l_78725; ({ const Value t175478[] = {Value(function(w12805, "", 1, {}, 2))}; invoke(t175477, NM(16), SITE(116915), t175478, uint32_t(1)); }); });
}
// species 90489
Value w12941(const Call& c) { (void)c;     Value r_79254 = c[0]; 
return (less(r_79254, Value(0.6), 0) ? listed({TX(2142), Value(6.0), Value(11.0)}) : (less(r_79254, Value(0.8), 0) ? listed({TX(2132), Value(10.0), Value(15.0)}) : listed({TX(2133), Value(7.0), Value(11.0)})));
}
// ink 91112
Value w12999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t177074 = c[0]; if (t177074.undef()) t177074 = Value(0.34); Value a2_79451 = t177074; 
(void)({ Value t177077 = get(self, NM(159), SITE(117916)); ({ const Value t177076 = ({ const Value t177075[] = {(truthy(get(self, NM(145), SITE(117915))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_79451}; call(G.css3_2939, undefined, t177075, uint32_t(2)); }); set(t177077, NM(178), t177076, SITE(117917)); t177076; }); });
(void)({ Value t177079 = get(self, NM(159), SITE(117919)); ({ const double t177078 = (0.8 * num(get(self, NM(1882), SITE(117918)))); set(t177079, NM(182), Value(t177078), SITE(117920)); t177078; }); });
return undefined;
}
// frontOf 91810
Value w13076(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_79923 = c[0]; Value r_79924 = c[1]; 
return ({ const Value t178006 = element(G.FRONT_2978, ch2_79923); !truthy(t178006) ? t178006 : made(SHAPE(1895), {Value(Jround(num(({ const Value t178003 = G.TALL6_2979; const Value t178004 = element(t178003, ch2_79923); ({ const Value t178005[] = {r_79924}; call(t178004, t178003, t178005, uint32_t(1)); }); })))), Value(5.0)}); });
}
// lamp5 91976
Value w13099(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80006 = c[0]; Value x_80007 = c[1]; Value y_80008 = c[2]; Value t178241 = c[3]; if (t178241.undef()) t178241 = Value(2.2); Value r_80009 = t178241; Value t178242 = c[4]; if (t178242.undef()) t178242 = Value(0.5); Value a2_80010 = t178242; 
if (less(get(get(get(E2_80006, NM(1029), SITE(118413)), NM(191), SITE(118414)), NM(223), SITE(118415)), Value(0.03), 1)) {
(void)({ const Value t178243[] = {get(E2_80006, NM(1029), SITE(118416)), ({ const Value t178244 = get(E2_80006, NM(677), SITE(118417)); ({ const Value t178245[] = {x_80007}; invoke(t178244, NM(113), SITE(118418), t178245, uint32_t(1)); }); }), ({ const Value t178246 = get(E2_80006, NM(677), SITE(118419)); ({ const Value t178247[] = {y_80008}; invoke(t178246, NM(270), SITE(118420), t178247, uint32_t(1)); }); }), Value((num(r_80009) * num(get(E2_80006, NM(264), SITE(118421))))), G.WARM20_2941, Value((num(a2_80010) * num(get(get(get(E2_80006, NM(1029), SITE(118422)), NM(191), SITE(118423)), NM(223), SITE(118424)))))}; call(G.glow3_2493, undefined, t178243, uint32_t(6)); });
}
return undefined;
}
// cloth2 91979
Value w13100(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80011 = c[0]; Value w_80012 = c[1]; 
const Value t178248 = E2_80011; needObject(t178248); Value K_80013 = get(t178248, NM(1029), SITE(118425)); Value P15_80014 = get(t178248, NM(677), SITE(118426)); Value t_80015 = get(t178248, NM(152), SITE(118427)); Value C6_80016 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_80017 = 0.0;
for (; ({ double t178250 = i_80017; (t178250 < ((num(w_80012) / 0.75) - 1.0)); }); (i_80017 = (i_80017 + 1.0))) {
{
double x_80018 = ({ double t178251 = (((-num(w_80012)) / 2.0) + 0.5); (t178251 + (i_80017 * 0.75)); }); double s2_80019 = (0.06 * std::sin(({ double t178252 = (num(t_80015) * 1.1); (t178252 + (i_80017 * 0.8)); }))); double h4_80020 = (0.7 + (0.5 * num(({ const Value t178253[] = {Value(i_80017), Value(5.0)}; call(G.hash_259, undefined, t178253, uint32_t(2)); })))); double y_80021 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_80018) / num(w_80012)), 2.0))));
(void)({ const Value t178254 = P15_80014; ({ const Value t178255[] = {listed({listed({Value(x_80018), Value(y_80021)}), listed({Value((x_80018 + 0.56)), Value(y_80021)}), listed({Value(((x_80018 + 0.54) + s2_80019)), Value((y_80021 - h4_80020))}), listed({Value(((x_80018 + 0.02) + s2_80019)), Value((y_80021 - h4_80020))})}), ({ const Value t178256 = E2_80011; ({ const Value t178257[] = {element(C6_80016, ((Jmod(num(({ double t178259 = (i_80017 * 3.0); add(Value(t178259), get(E2_80011, NM(140), SITE(118429))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t178258 = (i_80017 * 3.0); add(Value(t178258), get(E2_80011, NM(140), SITE(118428))); }))), 5.0)))}; invoke(t178256, NM(193), SITE(118430), t178257, uint32_t(1)); }); }), Value(true)}; invoke(t178254, NM(274), SITE(118431), t178255, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 93784
Value w13201(const Call& c) { (void)c;   const Value K_80341 = c.fn->held_()[0];  Value h4_80343 = c[0]; 
return Value((({ Value t178957 = get(K_80341, NM(147), SITE(118947)); less(t178957, add(get(h4_80343, NM(125), SITE(118948)), Value(14.0)), 1); }) && ({ Value t178958 = get(K_80341, NM(148), SITE(118949)); less(t178958, Value((num(get(h4_80343, NM(126), SITE(118950))) - 14.0)), 0); })));
}
// function 96665
Value w13369(const Call& c) { (void)c;     const Value t181168 = listOf(c[0]); Value x_81156 = element(t181168, 0.0); Value y_81157 = element(t181168, 1.0); 
return listed({listed({listed({Value((num(x_81156) - 4.0)), Value(0.0)}), listed({x_81156, y_81157})}), listed({listed({add(x_81156, Value(4.0)), Value(0.0)}), listed({x_81156, y_81157})})});
}
// function 96953
Value w13393(const Call& c) { (void)c;   const Value q2_81358 = c.fn->held_()[0]; const Value K_81357 = c.fn->held_()[1];  Value X_81359 = c[0]; 
return (less(get(q2_81358, NM(138), SITE(120532)), Value(52.0), 0) ? ({ const Value t181683 = get(K_81357, NM(149), SITE(120527)); ({ const Value t181684[] = {X_81359}; invoke(t181683, NM(42), SITE(120528), t181684, uint32_t(1)); }); }) : ({ const Value t181685 = get(K_81357, NM(79), SITE(120529)); ({ const Value t181686[] = {X_81359, get(q2_81358, NM(138), SITE(120530))}; invoke(t181685, NM(54), SITE(120531), t181686, uint32_t(2)); }); }));
}
// susuki 97807
Value w13493(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81859 = c[0]; 
Value m3_81860 = Value(array());
{ double i_81861 = 0.0;
for (; (i_81861 < 9.0); (i_81861 = (i_81861 + 1.0))) {
{
double a2_81862 = ({ double t182609 = ((-0.5) + (i_81861 / 8.0)); (t182609 + (0.1 * (num(({ const Value t182608[] = {s2_81859, Value(i_81861)}; call(G.hash_259, undefined, t182608, uint32_t(2)); })) - 0.5))); }); double L3_81863 = (0.7 + (0.3 * num(({ const Value t182610[] = {s2_81859, Value(i_81861), Value(2.0)}; call(G.hash_259, undefined, t182610, uint32_t(3)); })))); double x_81864 = ((std::sin(a2_81862) * L3_81863) * 0.8); double y_81865 = (std::cos(a2_81862) * L3_81863);
(void)({ const Value t182611 = m3_81860; ({ const Value t182612[] = {listed({listed({Value(((a2_81862 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_81864 * 0.5)), Value((y_81865 * 0.7))}), listed({Value(x_81864), Value(y_81865)}), listed({Value(((x_81864 * 0.5) + 0.02)), Value((y_81865 * 0.68))}), listed({Value(((a2_81862 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t182611, NM(2), SITE(121002), t182612, uint32_t(1)); }); });
if (truthy(double(i32(i_81861) & i32(1.0)))) {
(void)({ const Value t182613 = m3_81860; ({ const Value t182614[] = {({ const Value t182615[] = {add(s2_81859, Value(i_81861)), Value((x_81864 * 1.06)), Value((y_81865 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_2506, undefined, t182615, uint32_t(7)); })}; invoke(t182613, NM(2), SITE(121003), t182614, uint32_t(1)); }); });
}
}
} }
return ({ const Value t182616[] = {m3_81860}; call(G.many3_2502, undefined, t182616, uint32_t(1)); });
}
// honestystall 101871
Value w13719(const Call& c) { Globals& G = *now_; (void)c;     Value K_83272 = c[0]; Value q2_83273 = c[1]; Value T5_83274 = c[2]; 
Value P15_83275 = ({ const Value t186000[] = {K_83272, T5_83274}; call(G.at8_3370, undefined, t186000, uint32_t(2)); }); Value f3_83276 = ({ const Value t186001[] = {K_83272}; call(G.near6_2489, undefined, t186001, uint32_t(1)); }); Value d_83277 = ({ const Value t186002[] = {K_83272}; call(G.dayOf2_3212, undefined, t186002, uint32_t(1)); }); Value G17_83278 = ((less(d_83277, Value(100.0), 0) || less(d_83277, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_83277, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t186003 = T5_83274; ({ const Value t186004[] = {get(T5_83274, NM(7), SITE(122718)), get(T5_83274, NM(8), SITE(122719)), Value(1.4)}; invoke(t186003, NM(340), SITE(122720), t186004, uint32_t(3)); }); });
(void)({ const Value t186005 = P15_83275; ({ const Value t186006[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t186007[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83276, undefined, t186007, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_83275, NM(264), SITE(122721))))))}; invoke(t186005, NM(275), SITE(122722), t186006, uint32_t(3)); }); });
for (Walk t186008(listed({Value(0.5), Value(1.05)})); t186008.next();) { Value y_83279 = t186008.now();
{
(void)({ const Value t186009 = P15_83275; ({ const Value t186010[] = {Value((-1.3)), y_83279, Value(2.6), Value(0.07), ({ const Value t186011[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_83276, undefined, t186011, uint32_t(1)); })}; invoke(t186009, NM(112), SITE(122723), t186010, uint32_t(5)); }); });
{ double e_83280 = 0.0;
for (; (e_83280 < 8.0); (e_83280 = (e_83280 + 1.0))) {
(void)({ const Value t186013 = P15_83275; ({ const Value t186014[] = {({ const Value t186015[] = {({ Value t186016 = get(q2_83273, NM(140), SITE(122724)); add(t186016, Value(e_83280)); }), Value(((-1.1) + (e_83280 * 0.32))), add(y_83279, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_2506, undefined, t186015, uint32_t(7)); }), ({ const Value t186017[] = {element(G17_83278, Jmod(({ double t186018 = e_83280; (t186018 + (less(y_83279, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_83276, undefined, t186017, uint32_t(1)); }), Value(false)}; invoke(t186013, NM(274), SITE(122725), t186014, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t186019 = P15_83275; ({ const Value t186020[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t186021[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_83276, undefined, t186021, uint32_t(1)); })}; invoke(t186019, NM(274), SITE(122726), t186020, uint32_t(2)); }); });
(void)({ const Value t186022 = P15_83275; ({ const Value t186023[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t186024[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_83276, undefined, t186024, uint32_t(1)); })}; invoke(t186022, NM(112), SITE(122727), t186023, uint32_t(5)); }); });
(void)({ const Value t186025 = P15_83275; ({ const Value t186026[] = {TX(8807), Value(0.0), Value(1.51), Value(0.2), ({ const Value t186027[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_83276, undefined, t186027, uint32_t(1)); })}; invoke(t186025, NM(39), SITE(122728), t186026, uint32_t(5)); }); });
(void)({ const Value t186028 = P15_83275; ({ const Value t186029[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t186030[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_83276, undefined, t186030, uint32_t(1)); })}; invoke(t186028, NM(112), SITE(122729), t186029, uint32_t(5)); }); });
return undefined;
}
// tanukis 102129
Value w13746(const Call& c) { Globals& G = *now_; (void)c;     Value K_83473 = c[0]; Value q2_83474 = c[1]; Value T5_83475 = c[2]; 
double n3_83476 = (1.0 + double(i32((num(({ const Value t186606 = T5_83475; ({ const Value t186607[] = {Value(1.0)}; invoke(t186606, NM(157), SITE(123079), t186607, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t186608[] = {K_83473, get(q2_83474, NM(78), SITE(123080)), get(q2_83474, NM(138), SITE(123081)), get(q2_83474, NM(140), SITE(123082)), Value(24.0), Value(0.8), Value(object()), Value(function(w13747, "", 3, {Value(n3_83476), K_83473, q2_83474}, 2))}; call(G.goes_3335, undefined, t186608, uint32_t(8)); });
if (less(({ const Value t186609[] = {K_83473}; call(G.eve3_3224, undefined, t186609, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P15_83481 = ({ const Value t186610[] = {K_83473, T5_83475}; call(G.at8_3370, undefined, t186610, uint32_t(2)); });
(void)({ const Value t186611 = P15_83481; ({ const Value t186612[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t186614 = ({ const Value t186613[] = {K_83473}; call(G.near6_2489, undefined, t186613, uint32_t(1)); }); ({ const Value t186615[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t186614, undefined, t186615, uint32_t(1)); }); }), Value(1.0)}; invoke(t186611, NM(275), SITE(123083), t186612, uint32_t(3)); }); });
}
}
return undefined;
}
// koi 102281
Value w13764(const Call& c) { Globals& G = *now_; (void)c;     Value K_83589 = c[0]; Value q2_83590 = c[1]; Value T5_83591 = c[2]; 
(void)({ Value t186973 = ({ const Value t186971[] = {K_83589, T5_83591}; call(G.at8_3370, undefined, t186971, uint32_t(2)); }); f3760(K_83589, t186973, 0.0, 8.0, ({ const Value t186972[] = {get(q2_83590, NM(140), SITE(123282)), Value(90.0)}; call(G.mod2_3278, undefined, t186972, uint32_t(2)); })); });
return undefined;
}
// function 102596
Value w13799(const Call& c) { (void)c;   const Value K_83819 = c.fn->held_()[0]; const Value q2_83820 = c.fn->held_()[1];  Value X_83822 = c[0]; Value d_83823 = c[1]; Value u_83824 = c[2]; 
(void)({ const Value t187662 = K_83819; ({ const Value t187663[] = {TX(8881), X_83822, get(q2_83820, NM(138), SITE(123694)), made(SHAPE(1666), {d_83823, Value((num(u_83824) * 5.0)), TX(728)})}; invoke(t187662, NM(986), SITE(123695), t187663, uint32_t(4)); }); });
{ double j_83825 = 0.0;
for (; (j_83825 < 4.0); (j_83825 = (j_83825 + 1.0))) {
(void)({ const Value t187665 = K_83819; ({ const Value t187666[] = {TX(8881), Value((num(X_83822) - (num(d_83823) * (1.5 + (j_83825 * 0.7))))), get(q2_83820, NM(138), SITE(123696)), made(SHAPE(1745), {d_83823, Value(({ double t187667 = (num(u_83824) * 11.0); (t187667 + j_83825); })), TX(57), Value(0.36)})}; invoke(t187665, NM(986), SITE(123697), t187666, uint32_t(4)); }); });
} }
return undefined;
}
// tunercars 102724
Value w13816(const Call& c) { Globals& G = *now_; (void)c;     Value K_83928 = c[0]; Value q2_83929 = c[1]; Value T5_83930 = c[2]; 
Value l_83931 = listed({TX(2338), TX(2047), TX(2336)});
{ double e_83932 = 0.0;
for (; (e_83932 < 2.0); (e_83932 = (e_83932 + 1.0))) {
(void)({ const Value t187939[] = {K_83928, Value(({ double t187940 = (num(get(q2_83929, NM(78), SITE(123835))) - 2.6); (t187940 + (e_83932 * 5.4)); })), get(q2_83929, NM(138), SITE(123836)), element(l_83931, ({ const Value t187941[] = {({ Value t187942 = get(q2_83929, NM(140), SITE(123837)); add(t187942, Value(e_83932)); }), Value(2.0)}; call(G.mod2_3278, undefined, t187941, uint32_t(2)); })), Value((truthy(e_83932) ? (-1.0) : 1.0)), ({ Value t187943 = get(q2_83929, NM(140), SITE(123838)); add(t187943, Value((e_83932 * 3.0))); })}; call(G.park3_3334, undefined, t187939, uint32_t(6)); });
} }
(void)({ const Value t187944[] = {K_83928, get(q2_83929, NM(78), SITE(123839)), Value((num(get(q2_83929, NM(138), SITE(123840))) - 0.5)), Value(3.0), get(q2_83929, NM(140), SITE(123841)), Value(5.0), Value(object())}; call(G.crowd_3333, undefined, t187944, uint32_t(7)); });
if (less(({ const Value t187945[] = {K_83928}; call(G.eve3_3224, undefined, t187945, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P15_83933 = ({ const Value t187946[] = {K_83928, T5_83930}; call(G.at8_3370, undefined, t187946, uint32_t(2)); });
(void)({ const Value t187947 = get(K_83928, NM(159), SITE(123842)); invoke(t187947, NM(35), SITE(123843), nullptr, uint32_t(0)); });
(void)({ const Value t187948 = get(K_83928, NM(159), SITE(123844)); ({ const Value t187949[] = {({ const Value t187950 = P15_83933; ({ const Value t187951[] = {Value(0.0)}; invoke(t187950, NM(113), SITE(123845), t187951, uint32_t(1)); }); }), ({ const Value t187952 = P15_83933; ({ const Value t187953[] = {Value(0.0)}; invoke(t187952, NM(270), SITE(123846), t187953, uint32_t(1)); }); })}; invoke(t187948, NM(200), SITE(123847), t187949, uint32_t(2)); }); });
(void)({ const Value t187954 = get(K_83928, NM(159), SITE(123848)); ({ const Value t187955[] = {Value(1.0), Value(0.18)}; invoke(t187954, NM(175), SITE(123849), t187955, uint32_t(2)); }); });
(void)({ const Value t187956[] = {K_83928, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_83933, NM(264), SITE(123850))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t187957[] = {K_83928}; call(G.eve3_3224, undefined, t187957, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t187956, uint32_t(6)); });
(void)({ const Value t187958 = get(K_83928, NM(159), SITE(123851)); invoke(t187958, NM(40), SITE(123852), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 102968
Value w13838(const Call& c) { Globals& G = *now_; (void)c;     Value K_84044 = c[0]; Value X_84045 = c[1]; 
double m3_84046 = ({ Value t188247 = get(K_84044, NM(201), SITE(124005)); (num(t188247) / num(add(Value(62.0), get(K_84044, NM(313), SITE(124006))))); }); Value P15_84047 = ({ const Value t188248[] = {K_84044, ({ const Value t188249 = K_84044; ({ const Value t188250[] = {X_84045, Value(62.0)}; invoke(t188249, NM(322), SITE(124007), t188250, uint32_t(2)); }); }), ({ const Value t188251 = K_84044; ({ const Value t188252[] = {({ const Value t188253 = get(K_84044, NM(149), SITE(124008)); ({ const Value t188254[] = {X_84045}; invoke(t188253, NM(42), SITE(124009), t188254, uint32_t(1)); }); }), Value(62.0)}; invoke(t188251, NM(323), SITE(124010), t188252, uint32_t(2)); }); }), Value(m3_84046)}; call(G.pen6_3215, undefined, t188248, uint32_t(4)); });
(void)({ const double t188255 = 0.9; set(get(K_84044, NM(159), SITE(124011)), NM(182), Value(t188255), SITE(124012)); t188255; });
(void)f3688(K_84044, P15_84047, 0.0, 28.0, made(SHAPE(585), {Value(1.0), TX(2397)}));
return undefined;
}
// valley3 103236
Value w13869(const Call& c) { Globals& G = *now_; (void)c;     Value X_84156 = c[0]; Value z_84157 = c[1]; Value base10_84158 = c[2]; Value k_84159 = c[3]; Value sd_84160 = c[4]; 
Value n3_84161 = ({ const Value t188341[] = {sd_84160, k_84159, X_84156, Value(((num(z_84157) * 0.42) + 200.0)), Value(((num(z_84157) * 0.15) + 60.0)), Value(((num(z_84157) * 0.05) + 20.0))}; call(G.N34_3419, undefined, t188341, uint32_t(6)); }); double edge5_84162 = (210.0 + (90.0 * num(({ const Value t188342[] = {sd_84160, Value(611.0), Value((num(X_84156) / 1100.0))}; call(G.noise_260, undefined, t188342, uint32_t(3)); })))); double off3_84163 = Jmax(0.0, (num(z_84157) - edge5_84162)); Value r_84164 = ({ const Value t188343[] = {sd_84160, add(k_84159, Value(100.0)), X_84156, Value(((num(z_84157) * 0.24) + 260.0))}; call(G.ribs2_3421, undefined, t188343, uint32_t(4)); });
return Value(({ double t188348 = ({ double t188347 = ({ double t188346 = ({ double t188345 = ({ double t188344 = (num(base10_84158) - 0.5); (t188344 + ((Jmin(num(z_84157), 260.0) * 0.006) * num(n3_84161))); }); (t188345 + ((Jmin(off3_84163, 900.0) * 0.5) * (0.3 + (1.0 * num(r_84164))))); }); (t188346 + (less(z_84157, Value(1500.0), 1) ? (200.0 * num(r_84164)) : 0.0)); }); (t188347 + (less(z_84157, Value(5000.0), 1) ? (460.0 * num(r_84164)) : 0.0)); }); (t188348 + (less(z_84157, Value(12000.0), 1) ? (700.0 * num(r_84164)) : 0.0)); }));
}
// function 103327
Value w13877(const Call& c) { (void)c;     Value q2_84186 = c[0]; 
return Value(!equal(element(q2_84186, 0.0), TX(8894)));
}
// lamp8 106655
Value w14119(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim15_85352 = c.fn->held_()[0]; const Value m3_85346 = c.fn->held_()[1]; const Value U2_85344 = c.fn->held_()[2]; const Value V4_85345 = c.fn->held_()[3];  Value u_85399 = c[0]; Value y_85400 = c[1]; 
if (less(dim15_85352, Value(0.05), 1)) {
(void)({ const Value t190334 = get(self, NM(287), SITE(125325)); ({ const Value t190335[] = {listed({f14112(u_85399, y_85400, Value(0.0), m3_85346, U2_85344, V4_85345), (less(u_85399, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_85399, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t190334, NM(2), SITE(125326), t190335, uint32_t(1)); }); });
}
return undefined;
}
// p 106729
Value f14121(double q2_85446) { 
return listed({Value((1.5 * std::cos((((q2_85446 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_85446 * M_PI) / 5.0) - 0.5)))))});
}
// bike 107930
Value w14183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85778 = c[0]; Value d_85779 = c[1]; Value c2_85780 = c[2]; Value t190886 = c[3]; if (t190886.undef()) t190886 = Value(0.0); Value turn6_85781 = t190886; 
Value i0_85782 = lengthOf(get(self, NM(201), SITE(125639)), SITE(125640));
(void)({ const Value t190887 = self; ({ const Value t190888[] = {X_85778, d_85779}; invoke(t190887, NM(54), SITE(125641), t190888, uint32_t(2)); }); });
for (Walk t190889(listed({Value(0.0), Value(1.05)})); t190889.next();) { Value q2_85783 = t190889.now();
{
{ double i_85784 = 0.0;
for (; (i_85784 < 6.0); (i_85784 = (i_85784 + 1.0))) {
{
double a2_85785 = (((i_85784 / 6.0) * M_PI) * 2.0); double b_85786 = (a2_85785 + (M_PI / 3.0)); double r_85787 = 0.33;
(void)({ const Value t190891 = self; ({ const Value t190892[] = {add(add(X_85778, q2_85783), Value((std::cos(a2_85785) * r_85787))), Value((0.33 + (std::sin(a2_85785) * r_85787))), d_85779, add(add(X_85778, q2_85783), Value((std::cos(b_85786) * r_85787))), Value((0.33 + (std::sin(b_85786) * r_85787))), d_85779, Value(0.035), get(G.C2_3649, NM(793), SITE(125642))}; invoke(t190891, NM(617), SITE(125643), t190892, uint32_t(8)); }); });
}
} }
(void)({ const Value t190893 = self; ({ const Value t190894[] = {Value((num(add(X_85778, q2_85783)) - 0.3)), Value(0.32), d_85779, add(add(X_85778, q2_85783), Value(0.3)), Value(0.32), d_85779, Value(0.015), get(G.C2_3649, NM(1758), SITE(125644))}; invoke(t190893, NM(617), SITE(125645), t190894, uint32_t(8)); }); });
}
}
for (Walk t190895(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t190895.next();) { const Value t190896 = listOf(t190895.now()); Value a2_85788 = element(t190896, 0.0); Value b_85789 = element(t190896, 1.0); Value e_85790 = element(t190896, 2.0); Value f3_85791 = element(t190896, 3.0);
(void)({ const Value t190897 = self; ({ const Value t190898[] = {add(X_85778, a2_85788), b_85789, d_85779, add(X_85778, e_85790), f3_85791, d_85779, Value(0.035), c2_85780}; invoke(t190897, NM(617), SITE(125646), t190898, uint32_t(8)); }); });
}
(void)({ const Value t190899 = self; ({ const Value t190900[] = {add(X_85778, Value(0.18)), add(X_85778, Value(0.44)), Value(0.84), Value(0.9), d_85779, get(G.C2_3649, NM(223), SITE(125647))}; invoke(t190899, NM(366), SITE(125648), t190900, uint32_t(6)); }); });
(void)({ const Value t190901 = self; ({ const Value t190902[] = {add(X_85778, Value(0.8)), add(X_85778, Value(0.98)), Value(0.94), Value(0.98), d_85779, get(G.C2_3649, NM(1758), SITE(125649))}; invoke(t190901, NM(366), SITE(125650), t190902, uint32_t(6)); }); });
if (truthy(turn6_85781)) {
(void)({ const Value t190903 = self; ({ const Value t190904[] = {i0_85782, X_85778, d_85779, turn6_85781}; invoke(t190903, NM(390), SITE(125651), t190904, uint32_t(4)); }); });
}
return undefined;
}
// seat 107946
Value w14184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85792 = c[0]; Value d_85793 = c[1]; Value c2_85794 = c[2]; Value t190905 = c[3]; if (t190905.undef()) t190905 = Value(1.0); Value full_85795 = t190905; 
(void)({ const Value t190906 = self; ({ const Value t190907[] = {X_85792, d_85793}; invoke(t190906, NM(54), SITE(125652), t190907, uint32_t(2)); }); });
for (Walk t190908(listed({Value((-0.2)), Value(0.2)})); t190908.next();) { Value q2_85796 = t190908.now();
{
(void)({ const Value t190909 = self; ({ const Value t190910[] = {add(X_85792, q2_85796), d_85793, Value(0.0), Value(0.42), Value(0.045), ({ const Value t190911[] = {c2_85794, Value(0.8)}; call(G.dim8_3648, undefined, t190911, uint32_t(2)); })}; invoke(t190909, NM(488), SITE(125653), t190910, uint32_t(6)); }); });
(void)({ const Value t190912 = self; ({ const Value t190913[] = {add(X_85792, q2_85796), add(d_85793, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t190914[] = {c2_85794, Value(0.7)}; call(G.dim8_3648, undefined, t190914, uint32_t(2)); })}; invoke(t190912, NM(488), SITE(125654), t190913, uint32_t(6)); }); });
}
}
(void)({ const Value t190915 = self; ({ const Value t190916[] = {Value((num(X_85792) - 0.24)), add(X_85792, Value(0.24)), Value((num(d_85793) - 0.02)), add(d_85793, Value(0.42)), Value(0.42), Value(0.42), c2_85794}; invoke(t190915, NM(444), SITE(125655), t190916, uint32_t(7)); }); });
(void)({ const Value t190917 = self; ({ const Value t190918[] = {Value((num(X_85792) - 0.24)), add(X_85792, Value(0.24)), Value(0.46), Value(0.86), add(d_85793, Value(0.42)), ({ const Value t190919[] = {c2_85794, Value(0.92)}; call(G.dim8_3648, undefined, t190919, uint32_t(2)); })}; invoke(t190917, NM(366), SITE(125656), t190918, uint32_t(6)); }); });
if (truthy(full_85795)) {
(void)({ const Value t190920 = self; ({ const Value t190921[] = {X_85792, add(d_85793, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t190920, NM(1692), SITE(125657), t190921, uint32_t(4)); }); });
}
return undefined;
}
// hut 108005
Value w14191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85851 = c[0]; Value d_85852 = c[1]; Value w_85853 = c[2]; Value h4_85854 = c[3]; Value c2_85855 = c[4]; Value trim_85856 = c[5]; Value t190999 = c[6]; if (t190999.undef()) t190999 = Value(object()); const Value t191000 = t190999; needObject(t191000); Value t191001 = get(t191000, NM(158), SITE(125682)); if (t191001.undef()) t191001 = Value(5.0); Value deep4_85857 = t191001; Value t191002 = get(t191000, NM(899), SITE(125683)); if (t191002.undef()) t191002 = Value(0.24); Value door4_85858 = t191002; Value t191003 = get(t191000, NM(1593), SITE(125684)); if (t191003.undef()) t191003 = Value(0.0); Value porch_85859 = t191003; Value t191004 = get(t191000, NM(49), SITE(125685)); if (t191004.undef()) t191004 = Value(0.0); Value line8_85860 = t191004; Value t191005 = get(t191000, NM(547), SITE(125686)); if (t191005.undef()) t191005 = Value(0.0); Value tank3_85861 = t191005; 
(void)({ const Value t191006 = self; ({ const Value t191007[] = {add(X_85851, Value((num(w_85853) / 2.0))), d_85852}; invoke(t191006, NM(54), SITE(125687), t191007, uint32_t(2)); }); });
Value D10_85862 = add(d_85852, deep4_85857);
(void)({ const Value t191008 = self; ({ const Value t191009[] = {X_85851, add(X_85851, w_85853), d_85852, D10_85862, Value(0.0), h4_85854, c2_85855}; invoke(t191008, NM(112), SITE(125688), t191009, uint32_t(7)); }); });
(void)({ const Value t191010 = self; ({ const Value t191011[] = {X_85851, add(X_85851, w_85853), Value(0.0), Value(0.72), Value((num(d_85852) - 0.02)), ({ const Value t191012[] = {trim_85856, Value(0.82)}; call(G.dim8_3648, undefined, t191012, uint32_t(2)); })}; invoke(t191010, NM(366), SITE(125689), t191011, uint32_t(6)); }); });
(void)({ const Value t191013 = self; ({ const Value t191014[] = {Value((num(X_85851) - 0.02)), d_85852, D10_85862, Value(0.0), Value(0.72), ({ const Value t191015[] = {trim_85856, Value(0.68)}; call(G.dim8_3648, undefined, t191015, uint32_t(2)); })}; invoke(t191013, NM(114), SITE(125690), t191014, uint32_t(6)); }); });
Value q2_85863 = add(X_85851, Value((num(w_85853) * num(door4_85858))));
(void)({ const Value t191016 = self; ({ const Value t191017[] = {Value((num(q2_85863) - 0.5)), add(q2_85863, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_85852) - 0.04)), ({ const Value t191018[] = {trim_85856, Value(1.1)}; call(G.dim8_3648, undefined, t191018, uint32_t(2)); })}; invoke(t191016, NM(366), SITE(125691), t191017, uint32_t(6)); }); });
(void)({ const Value t191019 = self; ({ const Value t191020[] = {Value((num(q2_85863) - 0.42)), add(q2_85863, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_85852) - 0.05)), ({ const Value t191021[] = {get(G.C2_3649, NM(665), SITE(125692)), Value(0.7)}; call(G.dim8_3648, undefined, t191021, uint32_t(2)); })}; invoke(t191019, NM(366), SITE(125693), t191020, uint32_t(6)); }); });
for (Walk t191022((less(w_85853, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t191022.next();) { Value u_85865 = t191022.now();
{
Value x_85866 = add(X_85851, Value((num(w_85853) * num(u_85865))));
(void)({ const Value t191023 = self; ({ const Value t191024[] = {Value((num(x_85866) - 0.52)), add(x_85866, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_85852) - 0.04)), ({ const Value t191025[] = {trim_85856, Value(1.1)}; call(G.dim8_3648, undefined, t191025, uint32_t(2)); })}; invoke(t191023, NM(366), SITE(125694), t191024, uint32_t(6)); }); });
(void)({ const Value t191026 = self; ({ const Value t191027[] = {Value((num(x_85866) - 0.42)), add(x_85866, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_85852) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t191026, NM(366), SITE(125695), t191027, uint32_t(6)); }); });
{ double i_85867 = 1.0;
for (; (i_85867 < 4.0); (i_85867 = (i_85867 + 1.0))) {
(void)({ const Value t191029 = self; ({ const Value t191030[] = {Value((({ double t191031 = (num(x_85866) - 0.42); (t191031 + (i_85867 * 0.21)); }) - 0.012)), Value((({ double t191032 = (num(x_85866) - 0.42); (t191032 + (i_85867 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_85852) - 0.06)), get(G.C2_3649, NM(1758), SITE(125696))}; invoke(t191029, NM(366), SITE(125697), t191030, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t191033 = self; ({ const Value t191034[] = {Value((num(X_85851) - 0.03)), add(d_85852, Value((num(deep4_85857) * 0.4))), add(add(d_85852, Value((num(deep4_85857) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t191033, NM(114), SITE(125698), t191034, uint32_t(6)); }); });
double R4_85864 = 0.46;
(void)({ const Value t191035 = self; ({ const Value t191036[] = {X_85851, add(X_85851, w_85853), h4_85854, add(h4_85854, Value(R4_85864)), d_85852, ({ const Value t191037[] = {c2_85855, Value(0.98)}; call(G.dim8_3648, undefined, t191037, uint32_t(2)); })}; invoke(t191035, NM(366), SITE(125699), t191036, uint32_t(6)); }); });
(void)({ const Value t191038 = self; ({ const Value t191039[] = {X_85851, add(X_85851, w_85853), h4_85854, add(h4_85854, Value(R4_85864)), D10_85862, ({ const Value t191040[] = {c2_85855, Value(0.7)}; call(G.dim8_3648, undefined, t191040, uint32_t(2)); })}; invoke(t191038, NM(366), SITE(125700), t191039, uint32_t(6)); }); });
(void)({ const Value t191041 = self; ({ const Value t191042[] = {X_85851, d_85852, D10_85862, h4_85854, add(h4_85854, Value(R4_85864)), ({ const Value t191043[] = {c2_85855, Value(0.76)}; call(G.dim8_3648, undefined, t191043, uint32_t(2)); })}; invoke(t191041, NM(114), SITE(125701), t191042, uint32_t(6)); }); });
(void)({ const Value t191044 = self; ({ const Value t191045[] = {add(X_85851, w_85853), d_85852, D10_85862, h4_85854, add(h4_85854, Value(R4_85864)), ({ const Value t191046[] = {c2_85855, Value(0.82)}; call(G.dim8_3648, undefined, t191046, uint32_t(2)); })}; invoke(t191044, NM(114), SITE(125702), t191045, uint32_t(6)); }); });
(void)({ const Value t191047 = self; ({ const Value t191048[] = {Value((num(X_85851) - 0.04)), add(add(X_85851, w_85853), Value(0.04)), Value((num(h4_85854) - 0.1)), add(h4_85854, Value(0.02)), Value((num(d_85852) - 0.05)), ({ const Value t191049[] = {trim_85856, Value(0.95)}; call(G.dim8_3648, undefined, t191049, uint32_t(2)); })}; invoke(t191047, NM(366), SITE(125703), t191048, uint32_t(6)); }); });
{
Value x_85868 = add(X_85851, Value((num(w_85853) * 0.38))); double y_85869 = ((2.42 < (num(h4_85854) - 0.3)) ? 2.42 : 1.6);
{ double i_85870 = 0.0;
for (; (i_85870 < 5.0); (i_85870 = (i_85870 + 1.0))) {
{
double a2_85871 = (i_85870 * 1.2566);
(void)({ const Value t191051 = self; ({ const Value t191052[] = {add(x_85868, Value((std::cos(a2_85871) * 0.17))), Value((y_85869 + (std::sin(a2_85871) * 0.17))), Value(0.1), Value((num(d_85852) - 0.03)), ({ const Value t191053[] = {trim_85856, Value(1.15)}; call(G.dim8_3648, undefined, t191053, uint32_t(2)); })}; invoke(t191051, NM(261), SITE(125704), t191052, uint32_t(5)); }); });
}
} }
(void)({ const Value t191054 = self; ({ const Value t191055[] = {x_85868, Value(y_85869), Value(0.09), Value((num(d_85852) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t191054, NM(261), SITE(125705), t191055, uint32_t(5)); }); });
}
if (truthy(porch_85859)) {
{
for (Walk t191056(listed({Value(0.05), Value(0.5), Value(0.95)})); t191056.next();) { Value e_85872 = t191056.now();
(void)({ const Value t191057 = self; ({ const Value t191058[] = {add(X_85851, Value((num(w_85853) * num(e_85872)))), Value((num(d_85852) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t191059[] = {get(G.C2_3649, NM(665), SITE(125706)), Value(0.9)}; call(G.dim8_3648, undefined, t191059, uint32_t(2)); })}; invoke(t191057, NM(488), SITE(125707), t191058, uint32_t(6)); }); });
}
(void)({ const Value t191060 = self; ({ const Value t191061[] = {Value((num(X_85851) - 0.2)), add(add(X_85851, w_85853), Value(0.2)), Value((num(d_85852) - 2.2)), d_85852, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t191060, NM(444), SITE(125708), t191061, uint32_t(7)); }); });
{ double i_85873 = 0.0;
for (; ({ double t191063 = i_85873; (t191063 < (num(w_85853) / 0.5)); }); (i_85873 = (i_85873 + 1.0))) {
(void)({ const Value t191064 = self; ({ const Value t191065[] = {Value(({ double t191066 = (num(X_85851) - 0.15); (t191066 + (i_85873 * 0.5)); })), ({ Value t191067 = add(X_85851, Value(0.1)); add(t191067, Value((i_85873 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_85852) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t191064, NM(366), SITE(125709), t191065, uint32_t(6)); }); });
} }
(void)({ const Value t191068 = self; ({ const Value t191069[] = {add(X_85851, Value(0.2)), Value((num(add(X_85851, w_85853)) - 0.2)), Value((num(d_85852) - 1.6)), d_85852, Value(0.0), Value(0.3), ({ const Value t191070[] = {c2_85855, Value(0.8)}; call(G.dim8_3648, undefined, t191070, uint32_t(2)); })}; invoke(t191068, NM(112), SITE(125710), t191069, uint32_t(7)); }); });
}
}
if (truthy(tank3_85861)) {
{
(void)({ const Value t191071 = self; ({ const Value t191072[] = {Value((num(add(X_85851, w_85853)) - 1.5)), Value((num(add(X_85851, w_85853)) - 0.5)), add(d_85852, Value(2.0)), add(d_85852, Value(3.0)), h4_85854, add(h4_85854, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t191071, NM(112), SITE(125711), t191072, uint32_t(7)); }); });
}
}
if (truthy(line8_85860)) {
(void)({ const Value t191073 = self; ({ const Value t191074[] = {add(X_85851, Value(0.3)), Value((num(add(X_85851, w_85853)) - 1.9)), add(d_85852, Value(1.6)), add(h4_85854, Value(1.5)), h4_85854}; invoke(t191073, NM(3175), SITE(125712), t191074, uint32_t(5)); }); });
}
return undefined;
}
// zone 109227
Value f14293(Value q2_86519, Value ZONES_86515) { 
return element(ZONES_86515, std::floor(Jmod((Jmod((num(q2_86519) / 64.0), 4.0) + 4.0), 4.0)));
}
// nevada 110498
Value w14335(const Call& c) { (void)c;     Value R4_86699 = c[0]; 
return (truthy(get(R4_86699, NM(618), SITE(126835))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R4_86699, NM(1573), SITE(126834)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// function 111235
Value w14480(const Call& c) { (void)c;   const Value r0_87402 = c.fn->held_()[0];  Value f3_87422 = c[0]; 
return add(f14470(f3_87422), Value(0.06));
}
// V4 111328
Value f14496(double i_87546, double j_87547, double nu_87514, double nv_87515, Value d_87498, Value F6_87501, Value pt_87502, Value G17_87513, Value out10_87506) { 
double u_87548 = (((i_87546 / nu_87514) * M_PI) * 2.0); double e_87549 = ((Jpow((j_87547 / nv_87515), 0.86) * M_PI) / 2.0); double r_87550 = std::cos(e_87549); Value X_87551 = ({ Value t194727 = get(d_87498, NM(1099), SITE(127721)); add(t194727, Value(((num(get(d_87498, NM(120), SITE(127722))) * r_87550) * std::cos(u_87548)))); }); Value z_87552 = ({ Value t194728 = get(d_87498, NM(1656), SITE(127723)); add(t194728, Value(((num(get(d_87498, NM(120), SITE(127724))) * r_87550) * std::sin(u_87548)))); }); Value f3_87553 = ({ const Value t194729[] = {X_87551}; call(F6_87501, undefined, t194729, uint32_t(1)); }); Value p_87554 = ({ const Value t194730[] = {f3_87553, Value((30.0 - num(z_87552))), Value(0.0)}; call(pt_87502, undefined, t194730, uint32_t(3)); });
(void)({ const double t194732 = ({ double t194731 = (num(G17_87513) - num(get(out10_87506, NM(8), SITE(127725)))); (t194731 + (num(get(d_87498, NM(454), SITE(127726))) * std::sin(e_87549))); }); put(p_87554, Value(1.0), Value(t194732)); t194732; });
(void)({ const Value t194733 = p_87554; ({ const Value t194734[] = {X_87551, Value((30.0 - num(z_87552)))}; invoke(t194733, NM(2), SITE(127727), t194734, uint32_t(2)); }); });
return p_87554;
}
// P15 111556
Value f14583(Value e_87917, double r_87918, double u_87919, Value pt_87905, Value f3_87913, Value o_87914) { 
Value p_87920 = ({ const Value t195151[] = {f3_87913, add(o_87914, Value(((std::sin(num(e_87917)) * r_87918) * 0.5))), Value(u_87919)}; call(pt_87905, undefined, t195151, uint32_t(3)); }); double d_87921 = (std::cos(num(e_87917)) * r_87918);
return listed({({ Value t195152 = element(p_87920, 0.0); add(t195152, Value((num(get(f3_87913, NM(145), SITE(128014))) * d_87921))); }), element(p_87920, 1.0), Value(({ Value t195153 = element(p_87920, 2.0); (num(t195153) - (num(get(f3_87913, NM(159), SITE(128015))) * d_87921)); }))});
}
// function 111969
Value w14641(const Call& c) { (void)c;   const Value D10_88216 = c.fn->held_()[0];  Value __88236 = c[0]; Value i_88237 = c[1]; 
return ({ Value t195661 = add(TX(8968), i_88237); f14637(t195661, 1.5, 0.0, 0.52, 50.0, f14639(1.5, 0.52, add(TX(8969), add(i_88237, Value(1.0))), undefined), undefined, D10_88216); });
}
// function 112044
Value w14657(const Call& c) { (void)c;     Value q2_88337 = c[0]; 
return listed({element(q2_88337, 1.0), element(q2_88337, 0.0)});
}
// constructor 113571
Value w14730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t196057 = self; invoke(t196057, NM(958), SITE(128848), nullptr, uint32_t(0)); });
return self;
}
// clamp13 113708
Value w14737(const Call& c) { (void)c;     Value x_88527 = c[0]; Value t196107 = c[1]; if (t196107.undef()) t196107 = Value(0.0); Value a2_88528 = t196107; Value t196108 = c[2]; if (t196108.undef()) t196108 = Value(1.0); Value b_88529 = t196108; 
return (less(x_88527, a2_88528, 0) ? a2_88528 : (less(x_88527, b_88529, 1) ? b_88529 : x_88527));
}
// near11 114469
Value w14771(const Call& c) { (void)c;     Value w_88700 = c[0]; Value X_88701 = c[1]; 
return Value((less(X_88701, Value((num(get(get(w_88700, NM(122), SITE(129203)), NM(78), SITE(129204))) - 420.0)), 1) && less(X_88701, add(({ Value t196631 = get(get(w_88700, NM(122), SITE(129205)), NM(78), SITE(129206)); add(t196631, get(get(w_88700, NM(122), SITE(129207)), NM(76), SITE(129208))); }), Value(500.0)), 0)));
}
// function 115576
Value w14813(const Call& c) { Globals& G = *now_; (void)c;   const Value who4_88821 = c.fn->held_()[0]; const Value gl_88815 = c.fn->held_()[1];   
double w_88822 = 96.0; Value c2_88823 = ({ const Value t196904 = global(NM(5), SITE(129435)); ({ const Value t196905[] = {TX(19)}; invoke(t196904, NM(41), SITE(129436), t196905, uint32_t(1)); }); });
(void)({ const double t196906 = (G.FANS_3627 * w_88822); set(c2_88823, NM(29), Value(t196906), SITE(129437)); t196906; });
(void)({ const double t196907 = ((G.FRAMES_3628 * 2.0) * w_88822); set(c2_88823, NM(42), Value(t196907), SITE(129438)); t196907; });
(void)({ Value t196910 = ({ const Value t196908 = c2_88823; ({ const Value t196909[] = {TX(20), made(SHAPE(318), {Value(true)})}; invoke(t196908, NM(43), SITE(129439), t196909, uint32_t(2)); }); }); f4123(t196910, w_88822, Value(function(w14814, "", 1, {}, 2)), who4_88821); });
Value t_88824 = ({ const Value t196911 = gl_88815; ({ const Value t196912[] = {get(c2_88823, NM(29), SITE(129440)), get(c2_88823, NM(42), SITE(129441))}; invoke(t196911, NM(1354), SITE(129442), t196912, uint32_t(2)); }); });
(void)({ const Value t196913 = gl_88815; ({ const Value t196914[] = {t_88824, c2_88823}; invoke(t196913, NM(181), SITE(129443), t196914, uint32_t(2)); }); });
return t_88824;
}
// f3 116130
Value w14883(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double v_89274 = num(c.fn->held_()[0]); const Value side7_89265 = c.fn->held_()[1]; const Value e_89269 = c.fn->held_()[2]; const Value a2_89272 = c.fn->held_()[3]; const Value b_89273 = c.fn->held_()[4];  Value j_89278 = c[0]; 
return (truthy(v_89274) ? ({ const Value t197815[] = {({ const Value t197816 = self; ({ const Value t197817[] = {j_89278, side7_89265, add(e_89269, a2_89272)}; invoke(t197816, NM(3266), SITE(130147), t197817, uint32_t(3)); }); }), ({ const Value t197818 = self; ({ const Value t197819[] = {j_89278, side7_89265, add(e_89269, b_89273)}; invoke(t197818, NM(3266), SITE(130148), t197819, uint32_t(3)); }); }), Value(v_89274)}; call(G.mix3_256, undefined, t197815, uint32_t(3)); }) : ({ const Value t197820 = self; ({ const Value t197821[] = {j_89278, side7_89265, add(e_89269, a2_89272)}; invoke(t197820, NM(3266), SITE(130149), t197821, uint32_t(3)); }); }));
}
// function 116317
Value w14927(const Call& c) { (void)c;   const Value J4_89401 = c.fn->held_()[0];  Value q2_89493 = c[0]; Value j_89494 = c[1]; 
return ({ const bool t198508 = less(j_89494, J4_89401, 3); !t198508 ? Value(t198508) : get(get(q2_89493, NM(1029), SITE(130796)), NM(311), SITE(130797)); });
}
// W9 116674
Value f14993(double a2_89784, double b2_89785, double y02_89786, double y12_89787, Value c3_89788, Value col_89777, Value L3_89739, Value R02_89751, Value p_89774) { if (missing(c3_89788)) c3_89788 = col_89777; 
return ({ const Value t198971 = L3_89739; ({ const Value t198972[] = {({ const Value t198973[] = {p_89774, Value(a2_89784), Value(y02_89786)}; call(R02_89751, undefined, t198973, uint32_t(3)); }), ({ const Value t198974[] = {p_89774, Value(b2_89785), Value(y02_89786)}; call(R02_89751, undefined, t198974, uint32_t(3)); }), ({ const Value t198975[] = {p_89774, Value(b2_89785), Value(y12_89787)}; call(R02_89751, undefined, t198975, uint32_t(3)); }), ({ const Value t198976[] = {p_89774, Value(a2_89784), Value(y12_89787)}; call(R02_89751, undefined, t198976, uint32_t(3)); }), c3_89788, Value(3.0)}; invoke(t198971, NM(1660), SITE(131195), t198972, uint32_t(6)); }); });
}
// function 117195
Value w15086(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_90286 = c.fn->held_()[0]; const Value H7_90334 = c.fn->held_()[1];  Value x_90340 = c[0]; 
return Value((num(({ const Value t200203 = get(self, NM(3170), SITE(132516)); ({ const Value t200204[] = {add(get(i_90286, NM(1841), SITE(132517)), x_90340), get(i_90286, NM(138), SITE(132518))}; invoke(t200203, NM(54), SITE(132519), t200204, uint32_t(2)); }); })) - num(H7_90334)));
}
// function 118275
Value w15207(const Call& c) { (void)c;   const double W9_91112 = num(c.fn->held_()[0]); const double H6_91113 = num(c.fn->held_()[1]);  Value e2_91120 = c[0]; 
(void)({ const double t201808 = W9_91112; set(e2_91120, NM(29), Value(t201808), SITE(134152)); t201808; });
(void)({ const double t201809 = H6_91113; set(e2_91120, NM(42), Value(t201809), SITE(134153)); t201809; });
return ({ const Value t201810 = e2_91120; ({ const Value t201811[] = {TX(20), made(SHAPE(318), {Value(true)})}; invoke(t201810, NM(43), SITE(134154), t201811, uint32_t(2)); }); });
}
// lid 120904
Value w15335(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91510 = c[0]; 
(void)({ const Value t203275 = P15_91510; ({ const Value t203276[] = {({ const Value t203277[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_4002, undefined, t203277, uint32_t(5)); }), TX(2645), Value(0.85)}; invoke(t203275, NM(201), SITE(134592), t203276, uint32_t(3)); }); });
return undefined;
}
// back 121122
Value w15353(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91537 = c[0]; 
(void)({ const Value t203473[] = {P15_91537, ({ const Value t203474[] = {G.OLDP_4071}; call(G.shell2_4008, undefined, t203474, uint32_t(1)); }), Value(function(w15354, "", 0, {P15_91537}, 2))}; call(G.inside10_4010, undefined, t203473, uint32_t(3)); });
for (Walk t203475(listed({Value(30.0)})); t203475.next();) { Value x_91538 = t203475.now();
(void)({ const Value t203476 = P15_91537; ({ const Value t203477[] = {glue({TX(260), x_91538, TX(9060), x_91538, TX(9111)}), Value(1.6), TX(2594), Value(1.0)}; invoke(t203476, NM(569), SITE(134641), t203477, uint32_t(4)); }); });
}
(void)({ const Value t203478 = P15_91537; ({ const Value t203479[] = {TX(9112), Value(3.0), TX(2594), Value(1.0)}; invoke(t203478, NM(203), SITE(134642), t203479, uint32_t(4)); }); });
(void)({ const Value t203480 = P15_91537; ({ const Value t203481[] = {TX(9113), Value(2.0), TX(2594), Value(1.0)}; invoke(t203480, NM(203), SITE(134643), t203481, uint32_t(4)); }); });
(void)({ const Value t203482[] = {P15_91537, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(9114), Value(true), Value(1.0), TX(2594)}; call(G.lam_7176, undefined, t203482, uint32_t(6)); });
(void)({ const Value t203483 = P15_91537; ({ const Value t203484[] = {({ const Value t203485[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx2_4003, undefined, t203485, uint32_t(5)); }), Value(0.7), TX(2589), Value(0.9)}; invoke(t203483, NM(203), SITE(134644), t203484, uint32_t(4)); }); });
for (Walk t203486(listed({Value(72.0), Value(100.0)})); t203486.next();) { Value y_91539 = t203486.now();
(void)({ const Value t203487 = P15_91537; ({ const Value t203488[] = {glue({TX(9115), y_91539, TX(9116), y_91539}), Value(0.8), TX(2589), Value(0.55)}; invoke(t203487, NM(203), SITE(134645), t203488, uint32_t(4)); }); });
}
(void)({ const Value t203489 = P15_91537; ({ const Value t203490[] = {({ const Value t203491[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx2_4003, undefined, t203491, uint32_t(5)); }), TX(2594)}; invoke(t203489, NM(126), SITE(134646), t203490, uint32_t(2)); }); });
(void)({ const Value t203492 = P15_91537; ({ const Value t203493[] = {({ const Value t203494[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx2_4003, undefined, t203494, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t203492, NM(265), SITE(134647), t203493, uint32_t(4)); }); });
return undefined;
}
// back 121922
Value w15422(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91680 = c[0]; 
(void)f4938(P15_91680, MISSING);
(void)({ const Value t204375 = P15_91680; ({ const Value t204376[] = {({ const Value t204377[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx2_4003, undefined, t204377, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t204375, NM(201), SITE(134892), t204376, uint32_t(2)); }); });
(void)({ const Value t204378 = P15_91680; ({ const Value t204379[] = {({ const Value t204380[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx2_4003, undefined, t204380, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t204378, NM(201), SITE(134893), t204379, uint32_t(2)); }); });
(void)({ const Value t204381 = P15_91680; ({ const Value t204382[] = {({ const Value t204383[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx2_4003, undefined, t204383, uint32_t(5)); }), TX(2616)}; invoke(t204381, NM(126), SITE(134894), t204382, uint32_t(2)); }); });
(void)f4931(P15_91680, 132.0, undefined);
(void)({ const Value t204384[] = {P15_91680, Value(116.0), Value(126.0)}; call(G.tops_4082, undefined, t204384, uint32_t(3)); });
return undefined;
}
// back 122680
Value w15472(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91818 = c[0]; 
Value e_91819 = ({ const Value t205026[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov2_4004, undefined, t205026, uint32_t(4)); });
(void)({ const Value t205027 = P15_91818; ({ const Value t205028[] = {e_91819, Value(0.9), TX(2589), Value(0.6)}; invoke(t205027, NM(203), SITE(135101), t205028, uint32_t(4)); }); });
(void)({ const Value t205029 = P15_91818; ({ const Value t205030[] = {e_91819, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(0.7), TX(263), Value(0.08)}), listed({Value(1.0), TX(263), Value(0.34)})})}; invoke(t205029, NM(265), SITE(135102), t205030, uint32_t(4)); }); });
(void)({ const Value t205031 = P15_91818; ({ const Value t205032[] = {({ const Value t205033[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx2_4003, undefined, t205033, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(0.4), TX(263), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.0)})})}; invoke(t205031, NM(1868), SITE(135103), t205032, uint32_t(4)); }); });
(void)({ const Value t205034[] = {P15_91818, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_4047, undefined, t205034, uint32_t(6)); });
(void)({ const Value t205035 = P15_91818; ({ const Value t205036[] = {({ const Value t205037[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_4002, undefined, t205037, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t205035, NM(201), SITE(135104), t205036, uint32_t(2)); }); });
(void)({ const Value t205038 = P15_91818; ({ const Value t205039[] = {({ const Value t205040[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_4002, undefined, t205040, uint32_t(4)); }), Value(1.0), TX(263), Value(0.7)}; invoke(t205038, NM(203), SITE(135105), t205039, uint32_t(4)); }); });
(void)({ const Value t205041 = P15_91818; ({ const Value t205042[] = {({ const Value t205043[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx2_4003, undefined, t205043, uint32_t(5)); }), TX(2615)}; invoke(t205041, NM(201), SITE(135106), t205042, uint32_t(2)); }); });
(void)({ const Value t205044 = P15_91818; ({ const Value t205045[] = {({ const Value t205046[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx2_4003, undefined, t205046, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.15)})})}; invoke(t205044, NM(265), SITE(135107), t205045, uint32_t(4)); }); });
(void)({ const Value t205047 = P15_91818; ({ const Value t205048[] = {({ const Value t205049[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov2_4004, undefined, t205049, uint32_t(3)); }), TX(2616)}; invoke(t205047, NM(201), SITE(135108), t205048, uint32_t(2)); }); });
(void)({ const Value t205050 = P15_91818; ({ const Value t205051[] = {({ const Value t205052[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov2_4004, undefined, t205052, uint32_t(3)); }), Value(1.2), TX(242), Value(0.6)}; invoke(t205050, NM(203), SITE(135109), t205051, uint32_t(4)); }); });
(void)f4947(P15_91818, Value(112.0), MISSING);
return undefined;
}
// first 122927
Value w15498(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91872 = c[0]; Value back5_91873 = c[1]; 
if (!truthy(back5_91873)) {
(void)f4951(P15_91872, 92.0, 88.0, 46.0, undefined);
} else {
(void)f4951(P15_91872, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t205313 = P15_91872; ({ const Value t205314[] = {({ const Value t205315[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx2_4003, undefined, t205315, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205313, NM(201), SITE(135185), t205314, uint32_t(2)); }); });
(void)({ const Value t205316 = P15_91872; ({ const Value t205317[] = {({ const Value t205318[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx2_4003, undefined, t205318, uint32_t(4)); }), TX(2594)}; invoke(t205316, NM(126), SITE(135186), t205317, uint32_t(2)); }); });
(void)({ const Value t205319 = P15_91872; ({ const Value t205320[] = {({ const Value t205321[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx2_4003, undefined, t205321, uint32_t(5)); }), TX(2594)}; invoke(t205319, NM(201), SITE(135187), t205320, uint32_t(2)); }); });
(void)({ const Value t205322 = P15_91872; ({ const Value t205323[] = {({ const Value t205324[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx2_4003, undefined, t205324, uint32_t(5)); }), TX(1525)}; invoke(t205322, NM(201), SITE(135188), t205323, uint32_t(2)); }); });
(void)({ const Value t205325 = P15_91872; ({ const Value t205326[] = {({ const Value t205327[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx2_4003, undefined, t205327, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t205325, NM(265), SITE(135189), t205326, uint32_t(4)); }); });
return undefined;
}
// lid 123097
Value w15509(const Call& c) { (void)c;     Value P15_91898 = c[0]; 
(void)({ const Value t205565 = P15_91898; ({ const Value t205566[] = {TX(9230), TX(2645), Value(0.9)}; invoke(t205565, NM(201), SITE(135268), t205566, uint32_t(3)); }); });
return undefined;
}
// face 124070
Value w15577(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92108 = c[0]; 
(void)({ const Value t206767 = P15_92108; ({ const Value t206768[] = {({ const Value t206769[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx2_4003, undefined, t206769, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t206767, NM(201), SITE(135693), t206768, uint32_t(3)); }); });
return undefined;
}
// rear 128139
Value w15779(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93129 = c[0]; 
(void)({ const Value t214675 = P15_93129; ({ const Value t214676[] = {({ const Value t214677[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box6_4164, undefined, t214677, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), TX(2594)})})}; invoke(t214675, NM(265), SITE(138361), t214676, uint32_t(4)); }); });
(void)({ const Value t214678 = P15_93129; ({ const Value t214679[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t214678, NM(582), SITE(138362), t214679, uint32_t(3)); }); });
(void)({ const Value t214680 = P15_93129; ({ const Value t214681[] = {({ const Value t214682[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box6_4164, undefined, t214682, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t214680, NM(265), SITE(138363), t214681, uint32_t(4)); }); });
(void)({ const Value t214683 = P15_93129; ({ const Value t214684[] = {({ const Value t214685[] = {TX(10793)}; call(G.shut_4161, undefined, t214685, uint32_t(1)); }), TX(2615)}; invoke(t214683, NM(201), SITE(138364), t214684, uint32_t(2)); }); });
(void)({ const Value t214686 = P15_93129; ({ const Value t214687[] = {({ const Value t214688[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov3_4163, undefined, t214688, uint32_t(4)); }), TX(242)}; invoke(t214686, NM(201), SITE(138365), t214687, uint32_t(2)); }); });
Value b_93130 = ({ const Value t214689[] = {TX(10794)}; call(G.half2_4159, undefined, t214689, uint32_t(1)); });
(void)({ const Value t214690[] = {P15_93129, b_93130, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint2_4166, undefined, t214690, uint32_t(6)); });
(void)({ const Value t214691 = P15_93129; ({ const Value t214692[] = {({ const Value t214693[] = {TX(10795)}; call(G.half2_4159, undefined, t214693, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.25), TX(1456), Value(0.08)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t214691, NM(265), SITE(138366), t214692, uint32_t(4)); }); });
(void)({ const Value t214694 = P15_93129; ({ const Value t214695[] = {({ const Value t214696[] = {TX(10796)}; call(G.arch2_4160, undefined, t214696, uint32_t(1)); }), Value(0.7), TX(1523), Value(0.55)}; invoke(t214694, NM(203), SITE(138367), t214695, uint32_t(4)); }); });
(void)({ const Value t214697 = P15_93129; ({ const Value t214698[] = {({ const Value t214699[] = {TX(10797)}; call(G.arch2_4160, undefined, t214699, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.6)}; invoke(t214697, NM(203), SITE(138368), t214698, uint32_t(4)); }); });
(void)({ const Value t214700[] = {P15_93129, ({ const Value t214701[] = {TX(10798)}; call(G.half2_4159, undefined, t214701, uint32_t(1)); }), ({ const Value t214702[] = {TX(10799)}; call(G.half2_4159, undefined, t214702, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_4168, undefined, t214700, uint32_t(5)); });
(void)({ const Value t214703 = P15_93129; ({ const Value t214704[] = {({ const Value t214705[] = {TX(10800)}; call(G.shut_4161, undefined, t214705, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.5)}; invoke(t214703, NM(126), SITE(138369), t214704, uint32_t(3)); }); });
(void)({ const Value t214706 = P15_93129; ({ const Value t214707[] = {({ const Value t214708[] = {TX(10801)}; call(G.shut_4161, undefined, t214708, uint32_t(1)); }), Value(1.1), TX(242), Value(0.8)}; invoke(t214706, NM(203), SITE(138370), t214707, uint32_t(4)); }); });
(void)({ const Value t214709 = P15_93129; ({ const Value t214710[] = {({ const Value t214711[] = {TX(10802)}; call(G.arch2_4160, undefined, t214711, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t214709, NM(203), SITE(138371), t214710, uint32_t(4)); }); });
(void)({ const Value t214712 = P15_93129; ({ const Value t214713[] = {({ const Value t214714[] = {TX(10803)}; call(G.half2_4159, undefined, t214714, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.36)})})}; invoke(t214712, NM(265), SITE(138372), t214713, uint32_t(4)); }); });
(void)({ const Value t214715 = P15_93129; ({ const Value t214716[] = {({ const Value t214717[] = {TX(10804)}; call(G.run4_4162, undefined, t214717, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t214715, NM(569), SITE(138373), t214716, uint32_t(4)); }); });
(void)({ const Value t214718 = P15_93129; ({ const Value t214719[] = {({ const Value t214720[] = {TX(10805)}; call(G.half2_4159, undefined, t214720, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1456), Value(0.3)}), listed({Value(0.5), TX(1456), Value(0.06)}), listed({Value(1.0), TX(1857), Value(0.35)})})}; invoke(t214718, NM(265), SITE(138374), t214719, uint32_t(4)); }); });
(void)({ const Value t214721 = P15_93129; ({ const Value t214722[] = {({ const Value t214723[] = {TX(10806)}; call(G.arch2_4160, undefined, t214723, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.35)}; invoke(t214721, NM(203), SITE(138375), t214722, uint32_t(4)); }); });
(void)({ const Value t214724 = P15_93129; ({ const Value t214725[] = {({ const Value t214726[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov3_4163, undefined, t214726, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(1523)})})}; invoke(t214724, NM(265), SITE(138376), t214725, uint32_t(4)); }); });
(void)({ const Value t214727 = P15_93129; ({ const Value t214728[] = {({ const Value t214729[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov3_4163, undefined, t214729, uint32_t(3)); }), TX(242)}; invoke(t214727, NM(201), SITE(138377), t214728, uint32_t(2)); }); });
(void)({ const Value t214730 = P15_93129; ({ const Value t214731[] = {({ const Value t214732[] = {TX(10807)}; call(G.shut_4161, undefined, t214732, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214730, NM(126), SITE(138378), t214731, uint32_t(2)); }); });
(void)({ const Value t214733 = P15_93129; ({ const Value t214734[] = {({ const Value t214735[] = {TX(10808)}; call(G.shut_4161, undefined, t214735, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t214733, NM(1869), SITE(138379), t214734, uint32_t(4)); }); });
(void)({ const Value t214736 = P15_93129; ({ const Value t214737[] = {TX(1946), ({ const Value t214738[] = {TX(10809)}; call(G.shut_4161, undefined, t214738, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t214736, NM(286), SITE(138380), t214737, uint32_t(3)); }); });
(void)({ const Value t214739 = P15_93129; ({ const Value t214740[] = {TX(47), ({ const Value t214741[] = {TX(10810)}; call(G.shut_4161, undefined, t214741, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t214739, NM(286), SITE(138381), t214740, uint32_t(3)); }); });
(void)({ const Value t214742 = P15_93129; ({ const Value t214743[] = {TX(192), ({ const Value t214744[] = {TX(10811)}; call(G.shut_4161, undefined, t214744, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t214742, NM(286), SITE(138382), t214743, uint32_t(3)); }); });
(void)({ const Value t214745 = P15_93129; ({ const Value t214746[] = {({ const Value t214747[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box6_4164, undefined, t214747, uint32_t(5)); }), TX(242), Value(0.85)}; invoke(t214745, NM(126), SITE(138383), t214746, uint32_t(3)); }); });
(void)({ const Value t214748 = P15_93129; ({ const Value t214749[] = {({ const Value t214750[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box6_4164, undefined, t214750, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t214748, NM(126), SITE(138384), t214749, uint32_t(2)); }); });
(void)({ const Value t214751 = P15_93129; ({ const Value t214752[] = {({ const Value t214753[] = {TX(10812)}; call(G.shut_4161, undefined, t214753, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.18)})})}; invoke(t214751, NM(1869), SITE(138385), t214752, uint32_t(4)); }); });
(void)({ const Value t214754 = P15_93129; ({ const Value t214755[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t214754, NM(614), SITE(138386), t214755, uint32_t(4)); }); });
(void)({ const Value t214756 = P15_93129; ({ const Value t214757[] = {({ const Value t214758[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box6_4164, undefined, t214758, uint32_t(5)); }), TX(242)}; invoke(t214756, NM(201), SITE(138387), t214757, uint32_t(2)); }); });
(void)({ const Value t214759 = P15_93129; ({ const Value t214760[] = {({ const Value t214761[] = {TX(10813)}; call(G.arch2_4160, undefined, t214761, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.4)}; invoke(t214759, NM(203), SITE(138388), t214760, uint32_t(4)); }); });
Value u_93131 = ({ const Value t214762[] = {TX(10814)}; call(G.half2_4159, undefined, t214762, uint32_t(1)); });
(void)({ const Value t214763 = P15_93129; ({ const Value t214764[] = {u_93131, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(242)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t214763, NM(265), SITE(138389), t214764, uint32_t(4)); }); });
(void)({ const Value t214765 = P15_93129; ({ const Value t214766[] = {u_93131, Value(0.4), TX(242), Value(0.7)}; invoke(t214765, NM(203), SITE(138390), t214766, uint32_t(4)); }); });
(void)({ const Value t214767 = P15_93129; ({ const Value t214768[] = {({ const Value t214769[] = {TX(10815)}; call(G.arch2_4160, undefined, t214769, uint32_t(1)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t214767, NM(203), SITE(138391), t214768, uint32_t(4)); }); });
(void)({ const Value t214770 = P15_93129; ({ const Value t214771[] = {({ const Value t214772[] = {TX(10816)}; call(G.run4_4162, undefined, t214772, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.65)}; invoke(t214770, NM(569), SITE(138392), t214771, uint32_t(4)); }); });
return undefined;
}
// draw 128951
Value w15806(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93276 = c[0]; 
for (Walk t216279(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t216279.next();) { const Value t216280 = listOf(t216279.now()); Value x_93277 = element(t216280, 0.0); Value y_93278 = element(t216280, 1.0);
(void)({ const Value t216281 = P15_93276; ({ const Value t216282[] = {({ const Value t216283[] = {glue({x_93277, TX(1), y_93278, TX(11071)})}; call(G.run4_4162, undefined, t216283, uint32_t(1)); }), Value(0.8), TX(242), Value(0.9)}; invoke(t216281, NM(569), SITE(138894), t216282, uint32_t(4)); }); });
}
(void)({ const Value t216284[] = {P15_93276, ({ const Value t216285[] = {TX(11072)}; call(G.run4_4162, undefined, t216285, uint32_t(1)); }), Value(2.8), TX(2615)}; call(G.tube6_4185, undefined, t216284, uint32_t(4)); });
(void)({ const Value t216286 = P15_93276; ({ const Value t216287[] = {TX(11073), Value(2.0), TX(242), Value(0.8)}; invoke(t216286, NM(203), SITE(138895), t216287, uint32_t(4)); }); });
(void)({ const Value t216288 = P15_93276; ({ const Value t216289[] = {TX(11073), Value(1.5), TX(2615), Value(1.0)}; invoke(t216288, NM(203), SITE(138896), t216289, uint32_t(4)); }); });
(void)({ const Value t216290[] = {P15_93276, ({ const Value t216291[] = {TX(11074)}; call(G.run4_4162, undefined, t216291, uint32_t(1)); }), Value(1.2), TX(2615), Value(0.4)}; call(G.tube6_4185, undefined, t216290, uint32_t(5)); });
(void)({ const Value t216292 = P15_93276; ({ const Value t216293[] = {({ const Value t216294[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box6_4164, undefined, t216294, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t216292, NM(126), SITE(138897), t216293, uint32_t(2)); }); });
(void)({ const Value t216295 = P15_93276; ({ const Value t216296[] = {({ const Value t216297[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov3_4163, undefined, t216297, uint32_t(3)); }), TX(46)}; invoke(t216295, NM(126), SITE(138898), t216296, uint32_t(2)); }); });
(void)({ const Value t216298[] = {P15_93276, TX(11075), Value(5.2), TX(242), Value(0.1)}; call(G.tube6_4185, undefined, t216298, uint32_t(5)); });
{ double x_93279 = 41.0;
for (; (x_93279 < 57.0); (void)(x_93279 = (x_93279 + 2.0))) {
(void)({ const Value t216300 = P15_93276; ({ const Value t216301[] = {glue({TX(260), Value(x_93279), TX(1), ({ const Value t216302[] = {Value((6.2 - ((x_93279 - 39.0) * 0.21)))}; call(G.R_4155, undefined, t216302, uint32_t(1)); }), TX(11076)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t216300, NM(569), SITE(138899), t216301, uint32_t(4)); }); });
} }
return undefined;
}
// draw 136216
Value w16124(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95263 = c[0]; Value L3_95264 = c[1]; Value X_95265 = c[2]; 
(void)({ const Value t229161[] = {P15_95263, L3_95264, X_95265, made(SHAPE(2158), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain9_4345, undefined, t229161, uint32_t(4)); });
return undefined;
}
// function 137834
Value w16349(const Call& c) { (void)c;   const Value s2_96210 = c.fn->held_()[0];  Value h4_96213 = c[0]; 
return Value((less(s2_96210, get(h4_96213, NM(125), SITE(145115)), 1) && less(s2_96210, Value((num(get(h4_96213, NM(126), SITE(145116))) - 100.0)), 0)));
}
// constructor 139390
Value w16457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_96968 = c[0]; 
(void)({ const Value t233295 = gl_96968; set(self, NM(338), t233295, SITE(146890)); t233295; });
Value f3_96969 = ({ const Value t233296[] = {Value(((G.MOST16_4483 * 6.0) * 5.0))}; construct(global(NM(539), SITE(146891)), t233296, uint32_t(1)); });
{ Box* i_96970 = box(Value(0.0));
for (bool t233297 = false;; t233297 = true) { if (t233297) { i_96970 = box(i_96970->v); (i_96970->v = Value((num(i_96970->v) + 1.0)));
 } if (!({ Value t233298 = i_96970->v; less(t233298, Value(G.MOST16_4483), 0); })) break;
{
Value p_96971 = listed({call(G.rnd3_4481, undefined, nullptr, uint32_t(0)), call(G.rnd3_4481, undefined, nullptr, uint32_t(0)), call(G.rnd3_4481, undefined, nullptr, uint32_t(0))});
(void)({ const Value t233299 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t233300[] = {Value(function(w16458, "", 2, {f3_96969, p_96971, Value(reinterpret_cast<uint64_t>(i_96970), 0)}, 2))}; invoke(t233299, NM(21), SITE(146892), t233300, uint32_t(1)); }); });
}
} }
(void)({ const Value t233303 = ({ const Value t233301 = gl_96968; ({ const Value t233302[] = {TX(13569), f3_96969}; invoke(t233301, NM(1797), SITE(146893), t233302, uint32_t(2)); }); }); set(self, NM(1797), t233303, SITE(146894)); t233303; });
(void)({ const Value t233304 = Value(object()); set(self, NM(110), t233304, SITE(146895)); t233304; });
(void)({ const double t233305 = 1.0; set(self, NM(936), Value(t233305), SITE(146896)); t233305; });
return self;
}
// glassOf 139634
Value w16477(const Call& c) { (void)c;     Value G17_97117 = c[0]; 
Value p_97118 = ({ const Value t233590[] = {({ const Value t233591 = get(G17_97117, NM(247), SITE(147092)); truthy(t233591) ? t233591 : get(G17_97117, NM(328), SITE(147093)); })}; construct(global(NM(396), SITE(147094)), t233590, uint32_t(1)); });
if (truthy(get(G17_97117, NM(247), SITE(147095)))) {
return p_97118;
}
Value m3_97119 = construct(global(NM(396), SITE(147096)), nullptr, uint32_t(0));
(void)({ const Value t233592 = m3_97119; ({ const Value t233593[] = {p_97118, ({ const Value t233594[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3409), SITE(147097)), t233594, uint32_t(1)); })}; invoke(t233592, NM(2745), SITE(147098), t233593, uint32_t(2)); }); });
return m3_97119;
}
// P15 140034
Value f16510(Value o_97237, Value L3_97229, double k__97230, Value S37_97231) { 
return ({ const Value t233895 = ({ const Value t233893 = L3_97229; ({ const Value t233894[] = {o_97237}; invoke(t233893, NM(296), SITE(147336), t233894, uint32_t(1)); }); }); ({ const Value t233896[] = {Value(function(w16511, "", 2, {Value(k__97230), S37_97231, o_97237}, 2))}; invoke(t233895, NM(16), SITE(147337), t233896, uint32_t(1)); }); });
}
// function 140444
Value w16548(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_97357 = c.fn->held_()[0]; const Value st4_97322 = c.fn->held_()[1]; const Value s2_97326 = c.fn->held_()[2];   
return ({ const Value t234876 = get(self, NM(2177), SITE(148220)); ({ const Value t234877[] = {self, K_97357, st4_97322, s2_97326}; invoke(t234876, NM(75), SITE(148221), t234877, uint32_t(4)); }); });
}
// eaves_ 140726
Value w16576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_97632 = c[0]; 
Value l_97633 = ({ const Value t235253 = self; Value t235252 = get(t235253, NM(3441), SITE(148580)); if (!truthy(t235252)) { t235252 = listed({({ const Value t235254[] = {Value(12.0)}; construct(global(NM(539), SITE(148582)), t235254, uint32_t(1)); }), ({ const Value t235255[] = {Value(12.0)}; construct(global(NM(539), SITE(148583)), t235255, uint32_t(1)); })}); set(t235253, NM(3441), t235252, SITE(148581)); } t235252; });
for (Walk t235256(l_97633); t235256.next();) { Value q2_97642 = t235256.now();
{ double n3_97643 = 0.0;
for (; (n3_97643 < 3.0); (n3_97643 = (n3_97643 + 1.0))) {
{
(void)({ double t235260 = (n3_97643 * 4.0); ({ const double t235259 = ({ const double t235258 = 0.0; put(q2_97642, Value(((n3_97643 * 4.0) + 1.0)), Value(t235258)); t235258; }); put(q2_97642, Value(t235260), Value(t235259)); t235259; }); });
(void)({ const double t235261 = (-1000000.0); put(q2_97642, Value(((n3_97643 * 4.0) + 2.0)), Value(t235261)); t235261; });
(void)({ const double t235262 = (-1000000.0); put(q2_97642, Value(((n3_97643 * 4.0) + 3.0)), Value(t235262)); t235262; });
}
} }
}
if (truthy(get(get(self, NM(4), SITE(148584)), NM(122), SITE(148585)))) {
return l_97633;
}
Box* i_97634 = box(null);
for (Walk t235263(({ const Value t235264 = get(self, NM(4), SITE(148586)); ({ const Value t235265[] = {Value((num(s2_97632) - 80.0)), add(s2_97632, Value(260.0)), TX(41)}; invoke(t235264, NM(75), SITE(148587), t235265, uint32_t(3)); }); })); t235263.next();) { Value q2_97644 = t235263.now();
if ((!truthy(i_97634->v) || ({ double t235266 = std::fabs((num(get(q2_97644, NM(78), SITE(148588))) - num(s2_97632))); (t235266 < std::fabs((num(get(i_97634->v, NM(78), SITE(148589))) - num(s2_97632)))); }))) {
(void)(i_97634->v = q2_97644);
}
}
if ((!truthy(i_97634->v) || (std::fabs((num(get(i_97634->v, NM(78), SITE(148590))) - num(s2_97632))) > 260.0))) {
return l_97633;
}
Value R4_97635 = ({ const Value t235267[] = {get(self, NM(4), SITE(148591)), i_97634->v}; call(G.over18_3727, undefined, t235267, uint32_t(2)); }); Value e_97636 = get(self, NM(846), SITE(148592)); Value P15_97637 = ({ const Value t235268 = get(R4_97635, NM(253), SITE(148593)); ({ const Value t235269[] = {Value(function(w16577, "", 1, {Value(reinterpret_cast<uint64_t>(i_97634), 0), self}, 2))}; invoke(t235268, NM(16), SITE(148594), t235269, uint32_t(1)); }); }); Value N8_97638 = lengthOf(P15_97637, SITE(148595)); double y_97639 = ({ Value t235273 = ({ Value t235272 = ({ const Value t235270 = get(self, NM(4), SITE(148596)); ({ const Value t235271[] = {get(i_97634->v, NM(78), SITE(148597))}; invoke(t235270, NM(42), SITE(148598), t235271, uint32_t(1)); }); }); add(t235272, get(R4_97635, NM(8), SITE(148599))); }); (num(t235273) - num(element(e_97636, 1.0))); });
double mx_97640 = 0.0; double mz_97641 = 0.0;
for (Walk t235274(P15_97637); t235274.next();) { Value p_97647 = t235274.now();
{
(void)(mx_97640 = ({ double t235275 = mx_97640; (t235275 + (num(element(p_97647, 0.0)) / num(N8_97638))); }));
(void)(mz_97641 = ({ double t235276 = mz_97641; (t235276 + (num(element(p_97647, 2.0)) / num(N8_97638))); }));
}
}
{ double n3_97648 = 0.0;
for (; (n3_97648 < 6.0); (n3_97648 = (n3_97648 + 1.0))) {
{
Value p_97649 = element(P15_97637, Jmod(n3_97648, num(N8_97638))); Value q2_97650 = element(P15_97637, Jmod((n3_97648 + 1.0), num(N8_97638))); double d_97651 = ({ const double t235281 = ({ double t235280 = ({ Value t235278 = element(q2_97650, 0.0); (num(t235278) - num(element(p_97649, 0.0))); }); Jhypot(t235280, ({ Value t235279 = element(q2_97650, 2.0); (num(t235279) - num(element(p_97649, 2.0))); })); }); truthy(t235281) ? t235281 : 1.0; });
double x_97652 = (({ Value t235282 = element(q2_97650, 2.0); (num(t235282) - num(element(p_97649, 2.0))); }) / d_97651); double z_97653 = (({ Value t235283 = element(p_97649, 0.0); (num(t235283) - num(element(q2_97650, 0.0))); }) / d_97651);
if ((({ double t235288 = ({ double t235285 = x_97652; (t235285 * ({ double t235284 = mx_97640; (t235284 - num(element(p_97649, 0.0))); })); }); (t235288 + ({ double t235287 = z_97653; (t235287 * ({ double t235286 = mz_97641; (t235286 - num(element(p_97649, 2.0))); })); })); }) < 0.0)) {
{
(void)(x_97652 = (-x_97652));
(void)(z_97653 = (-z_97653));
}
}
Value t_97654 = element(l_97633, ((n3_97648 < 3.0) ? 0.0 : 1.0)); double j_97655 = (Jmod(n3_97648, 3.0) * 4.0);
(void)({ const double t235289 = x_97652; put(t_97654, Value(j_97655), Value(t235289)); t235289; });
(void)({ const double t235290 = z_97653; put(t_97654, Value((j_97655 + 1.0)), Value(t235290)); t235290; });
(void)({ const double t235296 = ({ double t235295 = ({ double t235292 = x_97652; (t235292 * ({ Value t235291 = element(e_97636, 0.0); (num(t235291) - num(element(p_97649, 0.0))); })); }); (t235295 + ({ double t235294 = z_97653; (t235294 * ({ Value t235293 = element(e_97636, 2.0); (num(t235293) - num(element(p_97649, 2.0))); })); })); }); put(t_97654, Value((j_97655 + 2.0)), Value(t235296)); t235296; });
(void)({ const double t235297 = y_97639; put(t_97654, Value((j_97655 + 3.0)), Value(t235297)); t235297; });
}
} }
return l_97633;
}
// body 140802
Value w16581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_97685 = c[0]; Value p_97686 = c[1]; Value a2_97687 = c[2]; Value pitch_97688 = c[3]; Value roll4_97689 = c[4]; Value lamps3_97690 = c[5]; Value K_97691 = c[6]; Value L3_97692 = c[7]; Value cheap_97693 = c[8]; Value bent2_97694 = c[9]; Value who4_97695 = c[10]; 
Value gl_97696 = get(self, NM(338), SITE(148637)); Value g_97697 = get(gl_97696, NM(265), SITE(148638)); Value e_97698 = get(self, NM(846), SITE(148639)); Value at15_97699 = listed({Value(({ Value t235369 = element(p_97686, 0.0); (num(t235369) - num(element(e_97698, 0.0))); })), Value(({ Value t235370 = element(p_97686, 1.0); (num(t235370) - num(element(e_97698, 1.0))); })), Value(({ Value t235371 = element(p_97686, 2.0); (num(t235371) - num(element(e_97698, 2.0))); }))}); Value turn6_97700 = ({ const Value t235372[] = {a2_97687, pitch_97688, roll4_97689}; call(G.turnOf2_3999, undefined, t235372, uint32_t(3)); }); Value sun_97701 = get(get(K_97691, NM(346), SITE(148640)), NM(291), SITE(148641));
if (truthy(get(self, NM(12), SITE(148642)))) {
{ double i_97704 = 0.0;
for (; (i_97704 < 3.0); (i_97704 = (i_97704 + 1.0))) {
(void)({ const Value t235374 = turn6_97700; const Value t235375 = Value(i_97704); const Value t235376 = element(t235374, t235375); const double t235377 = (num(t235376) * (-1.0)); put(t235374, t235375, Value(t235377)); t235377; });
} }
}
if (!equal(cheap_97693, Value(2.0))) {
{
(void)({ const Value t235378 = self; ({ const Value t235379[] = {at15_97699, turn6_97700, sh3_97685, Value((0.34 + (0.3 * num(get(L3_97692, NM(291), SITE(148643))))))}; invoke(t235378, NM(340), SITE(148644), t235379, uint32_t(4)); }); });
}
}
if (equal(cheap_97693, Value(3.0))) {
return undefined;
}
Value po_97702 = ({ const Value t235381 = self; Value t235380 = get(t235381, NM(3196), SITE(148645)); if (!truthy(t235380)) { t235380 = ({ const Value t235382[] = {Value(16.0)}; construct(global(NM(539), SITE(148647)), t235382, uint32_t(1)); }); set(t235381, NM(3196), t235380, SITE(148646)); } t235380; });
Value pc_97703 = ({ const Value t235384 = self; Value t235383 = get(t235384, NM(3452), SITE(148648)); if (!truthy(t235383)) { t235383 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t235384, NM(3452), t235383, SITE(148649)); } t235383; });
(void)({ const Value t235385 = po_97702; ({ const Value t235386[] = {Value(0.0)}; invoke(t235385, NM(181), SITE(148650), t235386, uint32_t(1)); }); });
(void)({ const Value t235387 = self; ({ const Value t235388[] = {at15_97699, po_97702, pc_97703, L3_97692, cheap_97693, Value(equal(sh3_97685, ({ Value t235390; t235390 = ({ const Value t235391 = get(get(self, NM(1020), SITE(148651)), NM(886), SITE(148652)); if (t235391.none()) goto L235389; get(t235391, NM(253), SITE(148653)); }); L235389: t235390; }))), (truthy(({ const Value t235394 = get(sh3_97685, NM(681), SITE(148655)); !truthy(t235394) ? t235394 : Value(!truthy(cheap_97693)); })) ? ({ const Value t235392 = self; ({ const Value t235393[] = {at15_97699}; invoke(t235392, NM(3453), SITE(148654), t235393, uint32_t(1)); }); }) : Value(0.0))}; invoke(t235387, NM(3454), SITE(148656), t235388, uint32_t(7)); }); });
(void)({ const Value t235395 = gl_97696; ({ const Value t235396[] = {get(sh3_97685, NM(1354), SITE(148657))}; invoke(t235395, NM(959), SITE(148658), t235396, uint32_t(1)); }); });
(void)({ const Value t235397 = gl_97696; ({ const Value t235398[] = {TX(2609), made(SHAPE(2241), {Value(0.0), turn6_97700, ({ const Value t235402 = ({ Value t235400; t235400 = ({ const Value t235401 = bent2_97694; if (t235401.none()) goto L235399; get(t235401, NM(125), SITE(148659)); }); L235399: t235400; }); truthy(t235402) ? t235402 : G.NONE8_4527; }), ({ const Value t235406 = ({ Value t235404; t235404 = ({ const Value t235405 = bent2_97694; if (t235405.none()) goto L235403; get(t235405, NM(126), SITE(148660)); }); L235403: t235404; }); truthy(t235406) ? t235406 : G.NONE8_4527; }), po_97702, pc_97703, Value(1.0), Value(1.0), get(sh3_97685, NM(6), SITE(148661)), get(sh3_97685, NM(1097), SITE(148662)), lamps3_97690, get(sh3_97685, NM(1685), SITE(148663)), listed({Value(({ double t235407 = std::sin(num(get(sun_97701, NM(352), SITE(148664)))); (t235407 * std::cos(num(get(sun_97701, NM(349), SITE(148665))))); })), Value(Jmax(0.05, std::sin(num(get(sun_97701, NM(349), SITE(148666)))))), Value(({ double t235408 = (-std::cos(num(get(sun_97701, NM(352), SITE(148667))))); (t235408 * std::cos(num(get(sun_97701, NM(349), SITE(148668))))); }))}), get(L3_97692, NM(291), SITE(148669)), Value((equal(cheap_97693, Value(2.0)) ? 0.0 : 1.0)), get(sh3_97685, NM(202), SITE(148670)), Value(5.0), G.NONE8_4527, get(self, NM(2275), SITE(148671)), get(self, NM(689), SITE(148672)), (truthy(get(sh3_97685, NM(681), SITE(148674))) ? ({ const Value t235409 = self; ({ const Value t235410[] = {at15_97699, turn6_97700, who4_97695}; invoke(t235409, NM(3458), SITE(148673), t235410, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t235397, NM(639), SITE(148675), t235398, uint32_t(2)); }); });
if (truthy(({ const Value t235415 = ({ const Value t235411 = get(sh3_97685, NM(714), SITE(148676)); !truthy(t235411) ? t235411 : element(get(self, NM(3428), SITE(148677)), 0.0); }); !truthy(t235415) ? t235415 : Value(equal(sh3_97685, ({ Value t235413; t235413 = ({ const Value t235414 = get(get(self, NM(1020), SITE(148678)), NM(886), SITE(148679)); if (t235414.none()) goto L235412; get(t235414, NM(253), SITE(148680)); }); L235412: t235413; }))); }))) {
{
(void)({ const Value t235416 = gl_97696; ({ const Value t235417[] = {TX(13637), get(self, NM(3428), SITE(148681))}; invoke(t235416, NM(199), SITE(148682), t235417, uint32_t(2)); }); });
(void)({ const Value t235418 = gl_97696; ({ const Value t235419[] = {TX(4672), get(sh3_97685, NM(714), SITE(148683))}; invoke(t235418, NM(199), SITE(148684), t235419, uint32_t(2)); }); });
(void)({ const Value t235420 = gl_97696; ({ const Value t235421[] = {TX(13638), get(get(gl_97696, NM(3427), SITE(148685)), NM(347), SITE(148686))}; invoke(t235420, NM(199), SITE(148687), t235421, uint32_t(2)); }); });
}
}
(void)({ const Value t235422 = gl_97696; ({ const Value t235423[] = {TX(405), at15_97699}; invoke(t235422, NM(199), SITE(148688), t235423, uint32_t(2)); }); });
if ((!truthy(get(sh3_97685, NM(681), SITE(148689))) && !truthy(cheap_97693))) {
{
(void)({ const Value t235424 = g_97697; ({ const Value t235425[] = {get(g_97697, NM(3367), SITE(148690))}; invoke(t235424, NM(1737), SITE(148691), t235425, uint32_t(1)); }); });
(void)({ const Value t235426 = g_97697; ({ const Value t235427[] = {(truthy(get(self, NM(12), SITE(148694))) ? get(g_97697, NM(3459), SITE(148692)) : get(g_97697, NM(3460), SITE(148693)))}; invoke(t235426, NM(3461), SITE(148695), t235427, uint32_t(1)); }); });
(void)({ const Value t235428 = gl_97696; ({ const Value t235429[] = {get(sh3_97685, NM(1797), SITE(148696))}; invoke(t235428, NM(333), SITE(148697), t235429, uint32_t(1)); }); });
(void)({ const Value t235430 = g_97697; ({ const Value t235431[] = {get(g_97697, NM(3367), SITE(148698))}; invoke(t235430, NM(1896), SITE(148699), t235431, uint32_t(1)); }); });
}
}
(void)({ const Value t235432 = gl_97696; ({ const Value t235433[] = {TX(607), Value(0.0)}; invoke(t235432, NM(199), SITE(148700), t235433, uint32_t(2)); }); });
(void)({ const Value t235434 = gl_97696; ({ const Value t235435[] = {get(sh3_97685, NM(1797), SITE(148701))}; invoke(t235434, NM(333), SITE(148702), t235435, uint32_t(1)); }); });
return undefined;
}
// before 141397
Value w16661(const Call& c) { (void)c;     Value D10_98129 = c[0]; Value P15_98130 = c[1]; Value far7_98131 = c[2]; 
if (truthy(far7_98131)) {
return undefined;
}
for (Walk t236388(listed({Value(8.4), Value((-11.4))})); t236388.next();) { Value v_98132 = t236388.now();
{
(void)({ const Value t236389 = P15_98130; ({ const Value t236390[] = {({ const Value t236391 = D10_98129; ({ const Value t236392[] = {listed({listed({Value(58.0), Value((num(v_98132) - 1.0))}), listed({Value(78.0), v_98132})}), Value(false)}; invoke(t236391, NM(253), SITE(149273), t236392, uint32_t(2)); }); }), Value(1.6), TX(242), Value(0.8)}; invoke(t236389, NM(203), SITE(149274), t236390, uint32_t(4)); }); });
(void)({ const Value t236393 = P15_98130; ({ const Value t236394[] = {({ const Value t236395 = D10_98129; ({ const Value t236396[] = {listed({listed({Value(58.0), Value((num(v_98132) - 1.0))}), listed({Value(78.0), v_98132})}), Value(false)}; invoke(t236395, NM(253), SITE(149275), t236396, uint32_t(2)); }); }), Value(1.0), TX(1523), Value(1.0)}; invoke(t236393, NM(203), SITE(149276), t236394, uint32_t(4)); }); });
}
}
return undefined;
}
// door 141892
Value w16689(const Call& c) { (void)c;     Value D10_98210 = c[0]; 
(void)({ const Value t236974 = D10_98210; ({ const Value t236975[] = {({ const Value t236976 = D10_98210; ({ const Value t236977[] = {Value(0.0), Value(60.0)}; invoke(t236976, NM(1206), SITE(149548), t236977, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.74)}), listed({Value(0.6), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.06)})})}; invoke(t236974, NM(265), SITE(149549), t236975, uint32_t(2)); }); });
(void)({ const Value t236978 = D10_98210; ({ const Value t236979[] = {TX(13766), Value(0.4), TX(242), Value(0.7)}; invoke(t236978, NM(203), SITE(149550), t236979, uint32_t(4)); }); });
(void)({ const Value t236980 = D10_98210; ({ const Value t236981[] = {TX(13767), Value(0.4), TX(242), Value(0.7)}; invoke(t236980, NM(203), SITE(149551), t236981, uint32_t(4)); }); });
(void)({ const Value t236982 = D10_98210; ({ const Value t236983[] = {TX(13768), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t236982, NM(203), SITE(149552), t236983, uint32_t(4)); }); });
{ double b_98211 = 2.0;
for (; (b_98211 < 60.0); (void)(b_98211 = (b_98211 + 5.0))) {
(void)({ const Value t236985 = D10_98210; ({ const Value t236986[] = {({ const Value t236987 = D10_98210; ({ const Value t236988[] = {Value(b_98211), Value(1.5), Value(0.5)}; invoke(t236987, NM(15), SITE(149553), t236988, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t236985, NM(201), SITE(149554), t236986, uint32_t(2)); }); });
} }
{ double h4_98212 = 6.0;
for (; (h4_98212 < 44.0); (void)(h4_98212 = (h4_98212 + 5.0))) {
{
(void)({ const Value t236990 = D10_98210; ({ const Value t236991[] = {({ const Value t236992 = D10_98210; ({ const Value t236993[] = {Value(22.4), Value(h4_98212), Value(0.5)}; invoke(t236992, NM(15), SITE(149555), t236993, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t236990, NM(201), SITE(149556), t236991, uint32_t(2)); }); });
(void)({ const Value t236994 = D10_98210; ({ const Value t236995[] = {({ const Value t236996 = D10_98210; ({ const Value t236997[] = {Value(2.0), Value(h4_98212), Value(0.5)}; invoke(t236996, NM(15), SITE(149557), t236997, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t236994, NM(201), SITE(149558), t236995, uint32_t(2)); }); });
}
} }
(void)({ const Value t236998 = D10_98210; ({ const Value t236999[] = {({ const Value t237000 = D10_98210; ({ const Value t237001[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t237000, NM(112), SITE(149559), t237001, uint32_t(5)); }); }), TX(242)}; invoke(t236998, NM(201), SITE(149560), t236999, uint32_t(2)); }); });
(void)({ const Value t237002 = D10_98210; ({ const Value t237003[] = {TX(13769), Value(1.1), TX(46), Value(0.9), Value(2.0)}; invoke(t237002, NM(203), SITE(149561), t237003, uint32_t(5)); }); });
return undefined;
}
// door 142123
Value w16710(const Call& c) { (void)c;     Value D10_98283 = c[0]; 
(void)({ const Value t237317 = D10_98283; ({ const Value t237318[] = {({ const Value t237319 = D10_98283; ({ const Value t237320[] = {Value(0.0), Value(60.0)}; invoke(t237319, NM(1206), SITE(149711), t237320, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.7), TX(242), Value(0.42)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t237317, NM(265), SITE(149712), t237318, uint32_t(2)); }); });
Value I2_98284 = TX(13728);
(void)({ const Value t237321 = D10_98283; ({ const Value t237322[] = {I2_98284, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t237321, NM(201), SITE(149713), t237322, uint32_t(2)); }); });
(void)({ const Value t237323 = D10_98283; ({ const Value t237324[] = {I2_98284, listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.7), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t237323, NM(265), SITE(149714), t237324, uint32_t(2)); }); });
(void)({ const Value t237325 = D10_98283; ({ const Value t237326[] = {I2_98284, Value(0.5), TX(242), Value(0.8)}; invoke(t237325, NM(48), SITE(149715), t237326, uint32_t(4)); }); });
(void)({ const Value t237327 = D10_98283; ({ const Value t237328[] = {TX(13798), Value(0.5), TX(242), Value(0.7)}; invoke(t237327, NM(203), SITE(149716), t237328, uint32_t(4)); }); });
(void)({ const Value t237329 = D10_98283; ({ const Value t237330[] = {TX(13799), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t237329, NM(203), SITE(149717), t237330, uint32_t(4)); }); });
(void)({ const Value t237331 = D10_98283; ({ const Value t237332[] = {({ const Value t237333 = D10_98283; ({ const Value t237334[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t237333, NM(112), SITE(149718), t237334, uint32_t(5)); }); }), TX(242)}; invoke(t237331, NM(201), SITE(149719), t237332, uint32_t(2)); }); });
(void)({ const Value t237335 = D10_98283; ({ const Value t237336[] = {TX(13800), Value(1.4), TX(2615), Value(1.0), Value(2.0)}; invoke(t237335, NM(203), SITE(149720), t237336, uint32_t(5)); }); });
(void)({ const Value t237337 = D10_98283; ({ const Value t237338[] = {TX(13801), Value(1.2), TX(242), Value(1.0), Value(3.0)}; invoke(t237337, NM(203), SITE(149721), t237338, uint32_t(5)); }); });
return undefined;
}
// whole2 142736
Value w16744(const Call& c) { Globals& G = *now_; (void)c;     Value i_98396 = c[0]; Value C6_98397 = c[1]; Value m3_98398 = c[2]; Value half5_98399 = c[3]; Value a2_98400 = c[4]; Value b_98401 = c[5]; Value at15_98402 = c[6]; Value s2_98403 = c[7]; 
Value L3_98404 = ({ const Value t238037 = ({ const Value t238036[] = {i_98396, C6_98397}; call(G.small_222, undefined, t238036, uint32_t(2)); }); ({ const Value t238038[] = {Value(function(w16745, "", 1, {}, 2))}; invoke(t238037, NM(53), SITE(150072), t238038, uint32_t(1)); }); });
Value best2_98406 = m3_98398; double low9_98407 = f16746(m3_98398, L3_98404, half5_98399);
if (!truthy(low9_98407)) {
return m3_98398;
}
{ double d_98413 = 0.1;
for (; (d_98413 <= 4.5); (void)(d_98413 = (d_98413 + 0.1))) {
for (Walk t238040(listed({add(m3_98398, Value((num(s2_98403) * d_98413))), Value((num(m3_98398) - (num(s2_98403) * d_98413)))})); t238040.next();) { Value v_98414 = t238040.now();
{
if (((less(v_98414, a2_98400, 0) || less(v_98414, b_98401, 1)) || ((!equal(at15_98402, null) && ({ double t238041 = (num(s2_98403) * num(v_98414)); (t238041 < (num(s2_98403) * num(at15_98402))); })) && ({ double t238042 = (num(s2_98403) * num(v_98414)); (t238042 < (num(s2_98403) * num(m3_98398))); })))) {
continue;
}
double n3_98415 = f16746(v_98414, L3_98404, half5_98399);
if ((n3_98415 < low9_98407)) {
{
(void)(low9_98407 = n3_98415);
(void)(best2_98406 = v_98414);
}
}
}
}
} }
return best2_98406;
}
// function 143061
Value w16784(const Call& c) { (void)c;   const Value box10_98520 = c.fn->held_()[0]; const double mid5_98525 = num(c.fn->held_()[1]); Box* q2_98521 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t238618 = listOf(c[0]); Value a2_98582 = element(t238618, 0.0); Value b_98583 = element(t238618, 1.0); Value top3_98584 = element(t238618, 3.0); 
return listed({({ Value t238619 = add(get(box10_98520, NM(7), SITE(150691)), Value(mid5_98525)); add(t238619, Value((num(a2_98582) * num(get(q2_98521->v, NM(163), SITE(150692)))))); }), ({ Value t238620 = add(get(box10_98520, NM(7), SITE(150693)), Value(mid5_98525)); add(t238620, Value((num(b_98583) * num(get(q2_98521->v, NM(163), SITE(150694)))))); }), Value(({ Value t238622 = ({ Value t238621 = get(box10_98520, NM(8), SITE(150695)); add(t238621, get(q2_98521->v, NM(651), SITE(150696))); }); (num(t238622) - (num(top3_98584) * num(get(q2_98521->v, NM(163), SITE(150697))))); }))});
}
// ownPane 143710
Value w16836(const Call& c) { Globals& G = *now_; (void)c;     Value i_98833 = c[0]; Value x_98834 = c[1]; 
return ({ const Value t239023 = G.PANE2_4621; const Value t239024 = i_98833; Value t239022 = element(t239023, t239024); if (t239022.none()) { t239022 = ({ const Value t239025 = Value(function(w16837, "", 0, {i_98833, x_98834}, 2)); call(t239025, undefined, nullptr, uint32_t(0)); }); put(t239023, t239024, t239022); } t239022; });
}
// lean 144783
Value w16919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99151 = c[0]; Value y_99152 = c[1]; 
(void)({ const Value t240005 = self; ({ const Value t240006[] = {x_99151, y_99152}; invoke(t240005, NM(969), SITE(151708), t240006, uint32_t(2)); }); });
return listed({get(self, NM(1882), SITE(151709)), get(self, NM(3500), SITE(151710))});
}
// function 146789
Value w17049(const Call& c) { (void)c;   const Value k_100259 = c.fn->held_()[0];  Value n3_100260 = c[0]; 
return Value((num(n3_100260) * num(k_100259)));
}
// tone3 147298
Value f17099(Value v_100522, Value r_100509, double kin4_100512) { 
Value a2_100523 = ({ const Value t244014 = get(r_100509, NM(241), SITE(155242)); ({ const Value t244015[] = {v_100522}; invoke(t244014, NM(296), SITE(155243), t244015, uint32_t(1)); }); });
return ((kin4_100512 > 0.0) ? ({ const Value t244016 = a2_100523; ({ const Value t244017[] = {Value(function(w17100, "", 2, {v_100522, Value(kin4_100512)}, 2))}; invoke(t244016, NM(16), SITE(155244), t244017, uint32_t(1)); }); }) : a2_100523);
}
Value w17099(const Call& c) { (void)c; const Value r_100509 = c.fn->held_()[0]; const double kin4_100512 = num(c.fn->held_()[1]); return Value(f17099(c[0], r_100509, kin4_100512)); }
// side 148585
Value w17241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t245764 = c[0]; if (t245764.undef()) t245764 = ({ const Value t245765 = get(self, NM(112), SITE(156995)); ({ const Value t245766[] = {TX(14139)}; invoke(t245765, NM(2436), SITE(156996), t245766, uint32_t(1)); }); }); Value el2_101040 = t245764; Value t245767 = c[1]; if (t245767.undef()) t245767 = get(self, NM(140), SITE(156997)); Value i_101041 = t245767; 
Value p_101042 = ({ const Value t245768 = el2_101040; !truthy(t245768) ? t245768 : f5109(el2_101040, i_101041, made(SHAPE(2333), {Value(50.0), Value(true), Value(function(w17242, "again", 0, {self}, 2))})); });
if (!truthy(p_101042)) {
return undefined;
}
const Value t245769 = p_101042; needObject(t245769); Value x_101043 = get(t245769, NM(7), SITE(156998)); Value k_101044 = get(t245769, NM(163), SITE(156999)); Value w_101045 = get(t245769, NM(4), SITE(157000)); Value h4_101046 = get(t245769, NM(202), SITE(157001)); Value a2_101047 = get(t245769, NM(125), SITE(157002)); Value q2_101048 = get(t245769, NM(595), SITE(157003)); Value l_101049 = get(t245769, NM(203), SITE(157004)); double x02_101050 = ({ double t245770 = ((num(w_101045) - ((num(q2_101048) - num(l_101049)) * num(k_101044))) / 2.0); (t245770 - (num(l_101049) * num(k_101044))); }); double y_101051 = (num(h4_101046) - 19.0); bool ft_101052 = less(get(G.U_21, NM(163), SITE(157005)), Value(1.0), 0);
(void)({ const Value t245771 = get(G.C_30, NM(1536), SITE(157006)); set(x_101043, NM(178), t245771, SITE(157007)); t245771; });
double A3_101054 = (x02_101050 + (num(get(element(get(a2_101047, NM(624), SITE(157008)), 0.0), NM(7), SITE(157009))) * num(k_101044))); double B13_101055 = (x02_101050 + (num(get(({ Value t245772 = get(a2_101047, NM(624), SITE(157010)); element(t245772, (num(lengthOf(get(a2_101047, NM(624), SITE(157011)), SITE(157012))) - 1.0)); }), NM(7), SITE(157013))) * num(k_101044)));
(void)({ const double t245773 = 1.0; set(x_101043, NM(182), Value(t245773), SITE(157014)); t245773; });
if ((B13_101055 > A3_101054)) {
{
(void)({ const Value t245774 = x_101043; invoke(t245774, NM(179), SITE(157015), nullptr, uint32_t(0)); });
for (Walk t245775(listed({Value(A3_101054), Value(B13_101055)})); t245775.next();) { Value p2_101060 = t245775.now();
{
(void)({ const Value t245776 = x_101043; ({ const Value t245777[] = {p2_101060, Value((y_101051 + 3.0))}; invoke(t245776, NM(186), SITE(157016), t245777, uint32_t(2)); }); });
(void)({ const Value t245778 = x_101043; ({ const Value t245779[] = {p2_101060, Value((y_101051 + 14.0))}; invoke(t245778, NM(185), SITE(157017), t245779, uint32_t(2)); }); });
}
}
(void)({ const Value t245780 = x_101043; ({ const Value t245781[] = {Value(A3_101054), Value((y_101051 + 9.0))}; invoke(t245780, NM(186), SITE(157018), t245781, uint32_t(2)); }); });
(void)({ const Value t245782 = x_101043; ({ const Value t245783[] = {Value(B13_101055), Value((y_101051 + 9.0))}; invoke(t245782, NM(185), SITE(157019), t245783, uint32_t(2)); }); });
(void)({ const Value t245784 = x_101043; invoke(t245784, NM(183), SITE(157020), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t245786 = ({ const Value t245785[] = {Value(12.0)}; call(G.F_31, undefined, t245785, uint32_t(1)); }); set(x_101043, NM(26), t245786, SITE(157021)); t245786; });
(void)({ const Value t245787 = TX(11); set(x_101043, NM(31), t245787, SITE(157022)); t245787; });
Value s2_101056 = f17243(({ const Value t245791 = ({ const Value t245788[] = {i_101041}; call(G.base8_4727, undefined, t245788, uint32_t(1)); }); truthy(t245791) ? t245791 : Value(std::fabs(({ Value t245790 = get(({ Value t245789 = get(a2_101047, NM(624), SITE(157023)); element(t245789, (num(lengthOf(get(a2_101047, NM(624), SITE(157024)), SITE(157025))) - 1.0)); }), NM(7), SITE(157026)); (num(t245790) - num(get(element(get(a2_101047, NM(624), SITE(157027)), 0.0), NM(7), SITE(157028)))); }))); }), ft_101052); Value tw_101057 = add(get(({ const Value t245792 = x_101043; ({ const Value t245793[] = {s2_101056}; invoke(t245792, NM(28), SITE(157029), t245793, uint32_t(1)); }); }), NM(29), SITE(157030)), Value(10.0));
if ((B13_101055 > A3_101054)) {
{
(void)({ const Value t245794 = x_101043; ({ const Value t245795[] = {Value((((A3_101054 + B13_101055) / 2.0) - (num(tw_101057) / 2.0))), Value((y_101051 + 2.0)), tw_101057, Value(15.0)}; invoke(t245794, NM(1835), SITE(157031), t245795, uint32_t(4)); }); });
(void)({ const Value t245796 = get(G.C_30, NM(279), SITE(157032)); set(x_101043, NM(27), t245796, SITE(157033)); t245796; });
(void)({ const Value t245797 = x_101043; ({ const Value t245798[] = {s2_101056, Value(((A3_101054 + B13_101055) / 2.0)), Value((y_101051 + 13.0))}; invoke(t245797, NM(33), SITE(157034), t245798, uint32_t(3)); }); });
}
}
(void)({ const Value t245799 = get(G.C_30, NM(279), SITE(157035)); set(x_101043, NM(27), t245799, SITE(157036)); t245799; });
(void)({ const Value t245800 = TX(9); set(x_101043, NM(31), t245800, SITE(157037)); t245800; });
(void)({ const Value t245801 = x_101043; ({ const Value t245802[] = {glue({f17243(({ const Value t245804 = ({ const Value t245803[] = {i_101041}; call(G.long_4726, undefined, t245803, uint32_t(1)); }); truthy(t245804) ? t245804 : lengthOf(a2_101047, SITE(157038)); }), ft_101052), TX(14140)}), Value((num(w_101045) - 4.0)), Value(12.0)}; invoke(t245801, NM(33), SITE(157039), t245802, uint32_t(3)); }); });
(void)({ const Value t245805 = TX(13); set(x_101043, NM(31), t245805, SITE(157040)); t245805; });
Value c2_101058 = element(get(get(self, NM(3625), SITE(157041)), NM(1427), SITE(157042)), i_101041);
if (truthy(get(c2_101058, NM(421), SITE(157043)))) {
(void)({ const Value t245806 = x_101043; ({ const Value t245807[] = {get(c2_101058, NM(421), SITE(157044)), Value(4.0), Value(12.0)}; invoke(t245806, NM(33), SITE(157045), t245807, uint32_t(3)); }); });
}
return undefined;
}
// setup 148618
Value w17244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_101061 = ({ const Value t245817 = ({ const Value t245813 = get(self, NM(112), SITE(157049)); ({ const Value t245814[] = {TX(14141)}; invoke(t245813, NM(2436), SITE(157050), t245814, uint32_t(1)); }); }); truthy(t245817) ? t245817 : ({ const Value t245815 = get(self, NM(112), SITE(157051)); ({ const Value t245816[] = {TX(14142)}; invoke(t245815, NM(2436), SITE(157052), t245816, uint32_t(1)); }); }); }); Value b_101062 = ({ const Value t245818 = global(NM(5), SITE(157053)); ({ const Value t245819[] = {TX(14143)}; invoke(t245818, NM(41), SITE(157054), t245819, uint32_t(1)); }); });
(void)({ const Value t245820 = TX(14144); set(b_101062, NM(2415), t245820, SITE(157055)); t245820; });
(void)({ const Value t245821 = TX(14145); set(b_101062, NM(82), t245821, SITE(157056)); t245821; });
(void)({ const Value t245822 = e_101061; ({ const Value t245823[] = {b_101062}; invoke(t245822, NM(1349), SITE(157057), t245823, uint32_t(1)); }); });
(void)({ const Value t245824 = b_101062; ({ const Value t245825[] = {made(SHAPE(2334), {TX(2833)})}; invoke(t245824, NM(3656), SITE(157058), t245825, uint32_t(1)); }); });
return undefined;
}
// pick 149565
Value w17321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_101281 = c[0]; Value want_101282 = c[1]; Value many4_101283 = c[2]; Value t246842 = c[3]; if (t246842.undef()) t246842 = add(({ const Value t246843 = get(self, NM(3678), SITE(157998)); truthy(t246843) ? t246843 : Value(1.0); }), Value(1.0)); Value most_101284 = t246842; 
double top3_101285 = (0.36 + (0.7 * num(get(self, NM(1083), SITE(157999))))); Value S37_101286 = ({ const Value t246844 = get(self, NM(3678), SITE(158000)); truthy(t246844) ? t246844 : Value(1.0); }); Value L3_101287 = ({ const Value t246845 = element(get(self, NM(1540), SITE(158001)), g_101281); ({ const Value t246846[] = {Value(function(w17322, "", 1, {Value(top3_101285), many4_101283, most_101284, want_101282, S37_101286, self}, 2))}; invoke(t246845, NM(53), SITE(158002), t246846, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_101287, SITE(158003)))) {
return null;
}
Value has10_101288 = ({ const Value t246847[] = {({ const Value t246848 = element(get(self, NM(593), SITE(158004)), g_101281); truthy(t246848) ? t246848 : Value(array()); })}; construct(global(NM(482), SITE(158005)), t246847, uint32_t(1)); }); Value w_101289 = ({ const Value t246849 = L3_101287; ({ const Value t246850[] = {Value(function(w17323, "", 1, {want_101282, has10_101288, self}, 2))}; invoke(t246849, NM(16), SITE(158006), t246850, uint32_t(1)); }); });
double r_101290 = ({ Value t246854 = ({ const Value t246851 = self; invoke(t246851, NM(1305), SITE(158007), nullptr, uint32_t(0)); }); (num(t246854) * num(({ const Value t246852 = w_101289; ({ const Value t246853[] = {Value(function(w17324, "", 2, {}, 2)), Value(0.0)}; invoke(t246852, NM(469), SITE(158008), t246853, uint32_t(2)); }); }))); }); double i_101291 = 0.0;
while ((({ double t246855 = i_101291; (t246855 < (num(lengthOf(w_101289, SITE(158009))) - 1.0)); }) && ((r_101290 = ({ double t246856 = r_101290; (t246856 - num(element(w_101289, i_101291))); })) > 0.0))) {
(i_101291 = (i_101291 + 1.0));
}
Value c2_101292 = element(L3_101287, i_101291);
(void)({ Value t246858 = get(self, NM(2953), SITE(158011)); Value t246859 = get(c2_101292, NM(50), SITE(158012)); ({ const Value t246857 = get(self, NM(361), SITE(158010)); put(t246858, t246859, t246857); t246857; }); });
if (truthy(element(get(self, NM(593), SITE(158013)), g_101281))) {
(void)({ Value t246863 = get(self, NM(593), SITE(158016)); ({ const Value t246862 = ({ const Value t246860 = element(get(self, NM(593), SITE(158014)), g_101281); ({ const Value t246861[] = {Value(function(w17325, "", 1, {c2_101292}, 2))}; invoke(t246860, NM(53), SITE(158015), t246861, uint32_t(1)); }); }); put(t246863, g_101281, t246862); t246862; }); });
}
return c2_101292;
}
// function 149976
Value w17409(const Call& c) { (void)c;     Value e_101494 = c[0]; 
return Value((({ double t247758 = ({ double t247755 = ({ bool t247753 = (less(get(e_101494, NM(202), SITE(158802)), Value(900.0), 1) && less(get(e_101494, NM(202), SITE(158803)), Value(1950.0), 0)); (double(t247753) * num(({ const Value t247751 = e_101494; ({ const Value t247752[] = {TX(1943)}; invoke(t247751, NM(54), SITE(158804), t247752, uint32_t(1)); }); }))); }); (t247755 * num(({ Value t247754 = get(e_101494, NM(3762), SITE(158805)); add(t247754, get(e_101494, NM(3763), SITE(158806))); }))); }); (t247758 * num(add(Value(0.3), ({ const Value t247756 = e_101494; ({ const Value t247757[] = {Value(250.0), Value(125.0)}; invoke(t247756, NM(421), SITE(158807), t247757, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150045
Value w17472(const Call& c) { (void)c;     Value e_101557 = c[0]; 
return Value((({ Value t248174 = ({ const Value t248170 = e_101557; ({ const Value t248171[] = {TX(3416), TX(8381), TX(214)}; invoke(t248170, NM(54), SITE(159008), t248171, uint32_t(3)); }); }); (num(t248174) * num(({ const Value t248172 = e_101557; ({ const Value t248173[] = {Value((-3.0)), Value(2.0)}; invoke(t248172, NM(404), SITE(159009), t248173, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150048
Value w17475(const Call& c) { Globals& G = *now_; (void)c;     Value e_101560 = c[0]; 
return Value((({ Value t248196 = ({ Value t248193 = ({ const Value t248190[] = {e_101560, TX(8331)}; call(G.at13_4799, undefined, t248190, uint32_t(2)); }); add(t248193, Value((0.7 * num(({ const Value t248191 = e_101560; ({ const Value t248192[] = {TX(8381)}; invoke(t248191, NM(54), SITE(159017), t248192, uint32_t(1)); }); }))))); }); (num(t248196) * num(({ const Value t248194 = e_101560; ({ const Value t248195[] = {Value(0.0), Value(6.0)}; invoke(t248194, NM(404), SITE(159018), t248195, uint32_t(2)); }); }))); }) * 0.6));
}
// function 150131
Value w17552(const Call& c) { (void)c;     Value e_101637 = c[0]; 
return Value((truthy(get(e_101637, NM(445), SITE(159285))) ? 0.35 : 0.0));
}
// function 150139
Value w17561(const Call& c) { Globals& G = *now_; (void)c;     Value e_101646 = c[0]; 
return Value(({ double t248846 = ({ double t248843 = ({ double t248842 = ({ double t248839 = ({ Value t248837 = ({ const Value t248833 = e_101646; ({ const Value t248834[] = {Value(195.0), Value(272.0)}; invoke(t248833, NM(421), SITE(159309), t248834, uint32_t(2)); }); }); (num(t248837) * num(({ const Value t248835 = e_101646; ({ const Value t248836[] = {Value(16.0), Value(30.0)}; invoke(t248835, NM(404), SITE(159310), t248836, uint32_t(2)); }); }))); }); (t248839 * num(({ const Value t248838[] = {get(e_101646, NM(134), SITE(159311)), Value(14.0), Value(19.0)}; call(G.up3_4797, undefined, t248838, uint32_t(3)); }))); }); (t248842 * num(({ const Value t248840 = e_101646; ({ const Value t248841[] = {TX(1890), TX(14198)}; invoke(t248840, NM(54), SITE(159312), t248841, uint32_t(2)); }); }))); }); (t248843 * double(less(get(e_101646, NM(202), SITE(159313)), Value(2200.0), 0))); }); (t248846 * (0.4 + (0.6 * num(({ const Value t248844 = e_101646; ({ const Value t248845[] = {Value(37.0)}; invoke(t248844, NM(71), SITE(159314), t248845, uint32_t(1)); }); }))))); }));
}
// function 150266
Value w17629(const Call& c) { (void)c;     Value e_101722 = c[0]; 
return Value((({ double t249171 = ({ double t249168 = ({ double t249165 = ({ double t249164 = (equal(get(e_101722, NM(79), SITE(159467)), TX(43)) ? 1.0 : double(equal(get(e_101722, NM(403), SITE(159466)), TX(207)))); (t249164 * num(({ const Value t249162 = e_101722; ({ const Value t249163[] = {TX(14198), TX(1890)}; invoke(t249162, NM(54), SITE(159468), t249163, uint32_t(2)); }); }))); }); (t249165 * double(less(get(e_101722, NM(202), SITE(159469)), Value(2350.0), 0))); }); (t249168 * num(({ const Value t249166 = e_101722; ({ const Value t249167[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t249166, NM(421), SITE(159470), t249167, uint32_t(3)); }); }))); }); (t249171 * num(add(({ const Value t249169 = e_101722; ({ const Value t249170[] = {Value((-6.0)), Value(0.0)}; invoke(t249169, NM(404), SITE(159471), t249170, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 150354
Value w17710(const Call& c) { (void)c;     Value e_101803 = c[0]; 
return Value((({ double t249711 = ({ Value t249708 = ({ const Value t249704 = e_101803; ({ const Value t249705[] = {TX(14205), TX(2130)}; invoke(t249704, NM(54), SITE(159771), t249705, uint32_t(2)); }); }); (num(t249708) * num(({ const Value t249706 = e_101803; ({ const Value t249707[] = {Value((-2.0)), Value(3.0)}; invoke(t249706, NM(404), SITE(159772), t249707, uint32_t(2)); }); }))); }); (t249711 * num(add(Value(0.3), ({ const Value t249709 = e_101803; ({ const Value t249710[] = {Value(35.0), Value(200.0)}; invoke(t249709, NM(421), SITE(159773), t249710, uint32_t(2)); }); })))); }) * 1.4));
}
// function 150357
Value w17713(const Call& c) { (void)c;     Value e_101806 = c[0]; 
return Value((({ Value t249730 = ({ Value t249727 = get(e_101806, NM(351), SITE(159781)); add(t249727, Value((0.3 * num(get(e_101806, NM(3763), SITE(159782)))))); }); (num(t249730) * num(({ const Value t249728 = e_101806; ({ const Value t249729[] = {TX(14205), TX(2130)}; invoke(t249728, NM(54), SITE(159783), t249729, uint32_t(2)); }); }))); }) * 1.1));
}
// cast 150588
Value w17767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_101912 = c[0]; 
Value e_101913 = get(self, NM(246), SITE(160222)); Value t_101914 = get(self, NM(152), SITE(160223)); Value far7_101915 = Value(function(w17768, "far7", 1, {self}, 2));
(void)({ const Value t250315 = ({ const Value t250313 = get(self, NM(832), SITE(160224)); ({ const Value t250314[] = {Value(function(w17769, "", 1, {far7_101915, t_101914, self}, 2))}; invoke(t250313, NM(53), SITE(160225), t250314, uint32_t(1)); }); }); set(self, NM(832), t250315, SITE(160226)); t250315; });
double rich_101916 = (less(get(e_101913, NM(133), SITE(160230)), Value(0.25), 1) ? 2.0 : (less(get(e_101913, NM(351), SITE(160229)), Value(0.5), 1) ? 3.0 : ((less(get(e_101913, NM(3762), SITE(160227)), Value(0.5), 1) || less(get(e_101913, NM(3763), SITE(160228)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_101917 = Jround(({ double t250324 = ({ double t250323 = (rich_101916 * (truthy(({ const Value t250321 = ({ const Value t250320 = ({ const Value t250319 = ({ const Value t250318 = ({ const Value t250316 = e_101913; ({ const Value t250317[] = {Value(70.0), Value(200.0)}; invoke(t250316, NM(421), SITE(160231), t250317, uint32_t(2)); }); }); truthy(t250318) ? t250318 : Value(equal(get(e_101913, NM(79), SITE(160232)), TX(62))); }); truthy(t250319) ? t250319 : Value(equal(get(e_101913, NM(79), SITE(160233)), TX(2488))); }); truthy(t250320) ? t250320 : Value(equal(get(e_101913, NM(79), SITE(160234)), TX(146))); }); truthy(t250321) ? t250321 : Value(equal(get(e_101913, NM(79), SITE(160235)), TX(34))); })) ? 1.25 : 0.9)); (t250323 * (truthy(({ const Value t250322 = get(e_101913, NM(1794), SITE(160236)); !truthy(t250322) ? t250322 : Value(less(get(e_101913, NM(134), SITE(160237)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t250324 * (1.0 - (0.65 * num(get(e_101913, NM(583), SITE(160238)))))); }));
(void)({ const double t250325 = want_101917; set(self, NM(2383), Value(t250325), SITE(160239)); t250325; });
if (((less(lengthOf(get(self, NM(832), SITE(160240)), SITE(160241)), Value(want_101917), 3) || less(t_101914, get(self, NM(525), SITE(160242)), 0)) || less(kmh_101912, Value(62.0), 1))) {
return undefined;
}
Value W9_101918 = Value(array());
Value sum5_101919 = Value(0.0);
Value busy3_101920 = ({ const bool t250328 = less(t_101914, get(self, NM(3770), SITE(160243)), 0); t250328 ? Value(t250328) : ({ const Value t250326 = get(self, NM(832), SITE(160244)); ({ const Value t250327[] = {Value(function(w17770, "", 1, {}, 2))}; invoke(t250326, NM(56), SITE(160245), t250327, uint32_t(1)); }); }); });
for (Keys t250329(G.VOX_4825); t250329.next();) { Value v_101925 = t250329.now();
{
Value V4_101926 = element(G.VOX_4825, v_101925);
if (truthy(({ const Value t250331 = get(element(V4_101926, 7.0), NM(3783), SITE(160246)); truthy(t250331) ? t250331 : ({ const Value t250330 = get(element(V4_101926, 7.0), NM(1992), SITE(160247)); !truthy(t250330) ? t250330 : busy3_101920; }); }))) {
continue;
}
Value n3_101927 = lengthOf(({ const Value t250332 = get(self, NM(832), SITE(160248)); ({ const Value t250333[] = {Value(function(w17771, "", 1, {v_101925}, 2))}; invoke(t250332, NM(53), SITE(160249), t250333, uint32_t(1)); }); }), SITE(160250));
if (less(n3_101927, ({ const Value t250334 = get(element(V4_101926, 7.0), NM(3), SITE(160251)); !t250334.none() ? t250334 : Value(2.0); }), 3)) {
continue;
}
Value w_101928 = ({ const Value t250335 = self; ({ const Value t250336[] = {v_101925}; invoke(t250335, NM(1966), SITE(160252), t250336, uint32_t(1)); }); });
if (!truthy(w_101928)) {
continue;
}
double ago_101929 = (num(t_101914) - num(({ const Value t250339 = ({ const Value t250337 = get(self, NM(12), SITE(160253)); ({ const Value t250338[] = {v_101925}; invoke(t250337, NM(196), SITE(160254), t250338, uint32_t(1)); }); }); !t250339.none() ? t250339 : Value((-1000000000.0)); })));
if (truthy(({ const Value t250342 = ({ const Value t250340 = get(element(V4_101926, 7.0), NM(1466), SITE(160255)); !truthy(t250340) ? t250340 : Value(less(Value(ago_101929), get(element(V4_101926, 7.0), NM(1466), SITE(160256)), 0)); }); truthy(t250342) ? t250342 : ({ const Value t250341 = get(element(V4_101926, 7.0), NM(1466), SITE(160257)); !truthy(t250341) ? t250341 : Value(less(t_101914, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_101928 = Value(({ Value t250344 = w_101928; (num(t250344) * (0.06 + (0.94 * num(({ const Value t250343[] = {Value((ago_101929 / 260.0))}; call(G.lim4_4818, undefined, t250343, uint32_t(1)); }))))); })));
(void)(w_101928 = Value(({ Value t250345 = w_101928; (num(t250345) * (truthy(n3_101927) ? (truthy(get(element(V4_101926, 7.0), NM(3786), SITE(160258))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t250346 = W9_101918; ({ const Value t250347[] = {listed({v_101925, w_101928})}; invoke(t250346, NM(2), SITE(160259), t250347, uint32_t(1)); }); });
(void)(sum5_101919 = ({ Value t250348 = sum5_101919; add(t250348, w_101928); }));
}
}
(void)({ const Value t250350 = add(t_101914, Value((less(lengthOf(get(self, NM(832), SITE(160261)), SITE(160262)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t250349 = self; invoke(t250349, NM(1305), SITE(160260), nullptr, uint32_t(0)); }))))))); set(self, NM(525), t250350, SITE(160263)); t250350; });
if (less(sum5_101919, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t250353 = ({ Value t250352 = ({ const Value t250351 = self; invoke(t250351, NM(1305), SITE(160264), nullptr, uint32_t(0)); }); less(t250352, Value((num(sum5_101919) * 1.6)), 1); }); !t250353 ? Value(t250353) : lengthOf(get(self, NM(832), SITE(160265)), SITE(160266)); }))) {
return undefined;
}
double q2_101921 = ({ Value t250355 = ({ const Value t250354 = self; invoke(t250354, NM(1305), SITE(160267), nullptr, uint32_t(0)); }); (num(t250355) * num(sum5_101919)); });
for (Walk t250356(W9_101918); t250356.next();) { const Value t250357 = listOf(t250356.now()); Value v_101931 = element(t250357, 0.0); Value w_101932 = element(t250357, 1.0);
if (((q2_101921 = (q2_101921 - num(w_101932))) <= 0.0)) {
{
(void)({ const Value t250358 = self; ({ const Value t250359[] = {v_101931}; invoke(t250358, NM(17), SITE(160268), t250359, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// G17 152316
Value f17960(Value v_102708, Value c2_102700) { 
Value g_102709 = ({ const Value t253126 = c2_102700; invoke(t253126, NM(3742), SITE(162937), nullptr, uint32_t(0)); });
(void)({ const Value t253127 = v_102708; set(get(g_102709, NM(671), SITE(162938)), NM(526), t253127, SITE(162939)); t253127; });
return g_102709;
}
// function 152459
Value w17979(const Call& c) { (void)c;     Value r_102762 = c[0]; 
return (truthy(get(r_102762, NM(1251), SITE(163093))) ? ({ const Value t253289 = r_102762; invoke(t253289, NM(1252), SITE(163092), nullptr, uint32_t(0)); }) : Value(object()));
}
// sweeps 153083
Value w18096(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_103108 = c[0]; 
Value B13_103109 = get(get(self, NM(2065), SITE(163970)), NM(840), SITE(163971));
{ double i_103110 = 0.0;
for (; ({ double t254304 = i_103110; less(Value(t254304), lengthOf(B13_103109, SITE(163972)), 0); }); (void)(i_103110 = (i_103110 + 11.0))) {
if (((less(element(B13_103109, (i_103110 + 9.0)), Value(0.0), 1) && less(element(B13_103109, (i_103110 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t254305 = element(B13_103109, i_103110); (num(t254305) - num(get(m3_103108, NM(7), SITE(163973)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t254308 = i_103110; ({ const double t254307 = ({ double t254306 = (num(get(m3_103108, NM(7), SITE(163974))) - 0.5); (t254306 - (chance() * 0.16)); }); put(B13_103109, Value(t254308), Value(t254307)); t254307; }); });
(void)({ double t254310 = (i_103110 + 1.0); ({ const double t254309 = (0.02 + (chance() * 0.1)); put(B13_103109, Value(t254310), Value(t254309)); t254309; }); });
(void)({ const double t254311 = 3.0; put(B13_103109, Value((i_103110 + 9.0)), Value(t254311)); t254311; });
}
}
} }
return undefined;
}
// desk 153831
Value w18140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103438 = c[0]; Value t_103439 = c[1]; 
const Value t255284 = get(self, NM(187), SITE(164678)); needObject(t255284); Value k_103440 = get(t255284, NM(163), SITE(164679)); Value X_103441 = get(t255284, NM(113), SITE(164680)); Value g_103442 = get(get(self, NM(187), SITE(164681)), NM(8), SITE(164682)); Value A3_103443 = ({ Value t255285 = G.ART_1559; element(t255285, get(self, NM(140), SITE(164683))); }); bool plane2_103444 = equal(get(get(self, NM(2065), SITE(164684)), NM(57), SITE(164685)), TX(144)); Value l_103445 = ({ Value t255287 = ({ const Value t255286[] = {get(A3_103443, NM(575), SITE(164686))}; call(X_103441, undefined, t255286, uint32_t(1)); }); add(t255287, Value(((plane2_103444 ? 0.7 : 1.62) * num(k_103440)))); }); double B13_103446 = (num(g_103442) - (0.07 * num(k_103440)));
(void)({ Value t255288 = add(l_103445, Value((0.3 * num(k_103440)))); double t255289 = (0.48 * num(k_103440)); double t255290 = Jmax(2.0, (0.07 * num(k_103440))); f1852(x_103438, t255288, Value(B13_103446), Value(t255289), Value(t255290), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t255291 = add(l_103445, Value((0.06 * num(k_103440)))); double t255292 = (B13_103446 - (0.84 * num(k_103440))); double t255293 = (0.5 * num(k_103440)); f18141(t255291, t255292, t255293, (0.84 * num(k_103440)), TX(23), MISSING, x_103438); });
(void)({ Value t255294 = add(l_103445, Value((0.11 * num(k_103440)))); double t255295 = (B13_103446 - (0.66 * num(k_103440))); double t255296 = (0.4 * num(k_103440)); f18141(t255294, t255295, t255296, (0.52 * num(k_103440)), TX(14372), 0.5, x_103438); });
(void)({ double t255297 = (B13_103446 - (0.9 * num(k_103440))); double t255298 = (0.64 * num(k_103440)); f18141(l_103445, t255297, t255298, (0.07 * num(k_103440)), TX(2713), MISSING, x_103438); });
(void)({ Value t255299 = add(l_103445, Value((0.27 * num(k_103440)))); double t255300 = (B13_103446 - (1.02 * num(k_103440))); double t255301 = (0.05 * num(k_103440)); double t255302 = (0.12 * num(k_103440)); f18141(t255299, t255300, t255301, t255302, G.DARK13_4881, 0.0, x_103438); });
(void)({ Value t255303 = add(l_103445, Value((0.06 * num(k_103440)))); double t255304 = (B13_103446 - (1.4 * num(k_103440))); double t255305 = (0.5 * num(k_103440)); f18141(t255303, t255304, t255305, (0.38 * num(k_103440)), TX(14373), 1.1, x_103438); });
(void)({ const Value t255306 = x_103438; invoke(t255306, NM(35), SITE(164687), nullptr, uint32_t(0)); });
(void)({ const Value t255307 = x_103438; invoke(t255307, NM(179), SITE(164688), nullptr, uint32_t(0)); });
(void)({ const Value t255308 = x_103438; ({ const Value t255309[] = {add(l_103445, Value((0.09 * num(k_103440)))), Value((B13_103446 - (1.37 * num(k_103440)))), Value((0.44 * num(k_103440))), Value((0.32 * num(k_103440)))}; invoke(t255308, NM(244), SITE(164689), t255309, uint32_t(4)); }); });
(void)({ const Value t255310 = x_103438; invoke(t255310, NM(316), SITE(164690), nullptr, uint32_t(0)); });
Value n3_103448 = ({ const Value t255311[] = {Value(({ Value t255314 = ({ const Value t255312 = get(t_103439, NM(0), SITE(164691)); truthy(t255312) ? t255312 : Value(0.0); }); (num(t255314) / num(({ const Value t255313 = get(t_103439, NM(1919), SITE(164692)); truthy(t255313) ? t255313 : Value(6000.0); }))); }))}; call(G.clamp23_4874, undefined, t255311, uint32_t(1)); });
(void)({ const Value t255315 = get(G.C_30, NM(1542), SITE(164693)); set(x_103438, NM(178), t255315, SITE(164694)); t255315; });
(void)({ const double t255316 = Jmax(1.0, (0.025 * num(k_103440))); set(x_103438, NM(182), Value(t255316), SITE(164695)); t255316; });
(void)({ const Value t255317 = x_103438; invoke(t255317, NM(179), SITE(164696), nullptr, uint32_t(0)); });
(void)({ const Value t255318 = x_103438; ({ const Value t255319[] = {add(l_103445, Value((0.1 * num(k_103440)))), Value((B13_103446 - (1.09 * num(k_103440))))}; invoke(t255318, NM(186), SITE(164697), t255319, uint32_t(2)); }); });
(void)({ const Value t255320 = x_103438; ({ const Value t255321[] = {add(l_103445, Value(((0.1 + (0.24 * num(n3_103448))) * num(k_103440)))), Value((B13_103446 - ((1.12 + (0.1 * num(n3_103448))) * num(k_103440)))), add(l_103445, Value(((0.1 + (0.42 * num(n3_103448))) * num(k_103440)))), Value((B13_103446 - ((1.09 + (0.24 * num(n3_103448))) * num(k_103440))))}; invoke(t255320, NM(242), SITE(164698), t255321, uint32_t(4)); }); });
(void)({ const Value t255322 = x_103438; invoke(t255322, NM(183), SITE(164699), nullptr, uint32_t(0)); });
(void)({ const Value t255323 = x_103438; invoke(t255323, NM(40), SITE(164700), nullptr, uint32_t(0)); });
(void)({ const Value t255324 = TX(4009); set(x_103438, NM(27), t255324, SITE(164701)); t255324; });
(void)({ const Value t255325 = x_103438; ({ const Value t255326[] = {add(l_103445, Value((0.5 * num(k_103440)))), Value((B13_103446 - (0.955 * num(k_103440)))), Value((0.1 * num(k_103440))), Value((0.055 * num(k_103440)))}; invoke(t255325, NM(46), SITE(164702), t255326, uint32_t(4)); }); });
(void)({ const Value t255327 = TX(14374); set(x_103438, NM(27), t255327, SITE(164703)); t255327; });
(void)({ const Value t255328 = x_103438; invoke(t255328, NM(179), SITE(164704), nullptr, uint32_t(0)); });
(void)({ const Value t255329 = x_103438; ({ const Value t255330[] = {add(l_103445, Value((0.55 * num(k_103440)))), Value((B13_103446 - (0.955 * num(k_103440)))), Value((0.042 * num(k_103440))), Value(M_PI), Value(G.TAU66_4875)}; invoke(t255329, NM(195), SITE(164705), t255330, uint32_t(5)); }); });
(void)({ const Value t255331 = x_103438; invoke(t255331, NM(181), SITE(164706), nullptr, uint32_t(0)); });
(void)({ const Value t255332 = (less(get(t_103439, NM(2390), SITE(164707)), Value(0.0), 1) ? TX(7287) : TX(14375)); set(x_103438, NM(27), t255332, SITE(164708)); t255332; });
(void)({ const Value t255333 = x_103438; invoke(t255333, NM(179), SITE(164709), nullptr, uint32_t(0)); });
(void)({ const Value t255334 = x_103438; ({ const Value t255335[] = {add(l_103445, Value((0.17 * num(k_103440)))), Value((B13_103446 - (0.75 * num(k_103440)))), Value(Jmax(1.0, (0.025 * num(k_103440)))), Value(0.0), Value(G.TAU66_4875)}; invoke(t255334, NM(195), SITE(164710), t255335, uint32_t(5)); }); });
(void)({ const Value t255336 = x_103438; invoke(t255336, NM(181), SITE(164711), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1692), SITE(164712)), NM(2536), SITE(164713)))) {
(void)({ const Value t255337 = self; ({ const Value t255338[] = {x_103438}; invoke(t255337, NM(2055), SITE(164714), t255338, uint32_t(1)); }); });
}
return undefined;
}
// function 154477
Value w18216(const Call& c) { (void)c;     Value a2_103822 = c[0]; Value b_103823 = c[1]; 
return Value(({ Value t256382 = element(b_103823, 1.0); (num(t256382) - num(element(a2_103822, 1.0))); }));
}
// function 154729
Value w18252(const Call& c) { (void)c;   const Value n3_104067 = c.fn->held_()[0];  Value q2_104071 = c[0]; 
double X_104072 = num(({ const Value t256871 = global(NM(14), SITE(166057)); ({ Arr* t256872 = array(1); spread(t256872, ({ const Value t256874 = ({ const Value t256873 = get(q2_104071, NM(253), SITE(166058)); truthy(t256873) ? t256873 : get(q2_104071, NM(203), SITE(166059)); }); ({ const Value t256875[] = {Value(function(w18253, "", 1, {}, 2))}; invoke(t256874, NM(16), SITE(166060), t256875, uint32_t(1)); }); })); const Value t256872r = invoke(t256871, NM(251), SITE(166061), t256872->a, uint32_t(t256872->n)); keep(t256872); t256872r; }); }));
return Value(((X_104072 >= (num(n3_104067) * 50.0)) && (X_104072 < ((num(n3_104067) * 50.0) + 50.0))));
}
// clamp26 155434
Value w18310(const Call& c) { (void)c;     Value x_104386 = c[0]; Value t257751 = c[1]; if (t257751.undef()) t257751 = Value(0.0); Value a2_104387 = t257751; Value t257752 = c[2]; if (t257752.undef()) t257752 = Value(1.0); Value b_104388 = t257752; 
return (less(x_104386, a2_104387, 0) ? a2_104387 : (less(x_104386, b_104388, 1) ? b_104388 : x_104386));
}
// horn 155899
Value w18365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_104519 = c[0]; 
if (truthy(({ const Value t258284 = ({ const Value t258283 = on13_104519; !truthy(t258283) ? t258283 : Value(!truthy(get(self, NM(2472), SITE(167561)))); }); !truthy(t258284) ? t258284 : get(self, NM(149), SITE(167562)); }))) {
(void)({ Value t258285 = get(self, NM(149), SITE(167563)); f2071(t258285, (truthy(get(self, NM(223), SITE(167564))) ? 1.0 : 0.0)); });
}
(void)({ const bool t258286 = !!truthy(on13_104519); set(self, NM(2472), Value(t258286), SITE(167565)); t258286; });
return undefined;
}
// paints 157550
Value w18526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105324 = c[0]; Value w_105325 = c[1]; Value h4_105326 = c[2]; Value hy2_105327 = c[3]; Value vx_105328 = c[4]; 

Value zs_105331 = ({ const Value t260719 = Value(array()); set(self, NM(3952), t260719, SITE(170209)); t260719; });
{ double z_105346 = 1.3;
for (; (z_105346 < 420.0); (void)(z_105346 = (z_105346 * 1.17))) {
(void)({ const Value t260721 = zs_105331; ({ const Value t260722[] = {Value(z_105346)}; invoke(t260721, NM(2), SITE(170210), t260722, uint32_t(1)); }); });
} }
double s2_105332 = (Jmin(num(w_105325), num(h4_105326)) * 0.33);
return made(SHAPE(2516), {f18527(Value(0.0), hy2_105327, listed({listed({Value(0.0), TX(14579)}), listed({Value(0.42), TX(14580)}), listed({Value(0.76), TX(14581)}), listed({Value(0.92), TX(14582)}), listed({Value(1.0), TX(14583)})}), x_105324), ({ Value t260723 = add(vx_105328, Value((s2_105332 * 0.45))); double t260724 = (num(hy2_105327) - 4.0); f18528(t260723, t260724, (s2_105332 * 1.5), listed({listed({Value(0.0), TX(14584)}), listed({Value(0.16), TX(14585)}), listed({Value(1.0), TX(14586)})}), x_105324); }), listed({TX(14587), TX(14588), TX(14589)}), f18527(hy2_105327, h4_105326, listed({listed({Value(0.0), TX(14590)}), listed({Value(0.3), TX(14591)}), listed({Value(1.0), TX(14592)})}), x_105324), TX(14593), f18527(hy2_105327, h4_105326, listed({listed({Value(0.0), TX(14594)}), listed({Value(1.0), TX(14595)})}), x_105324), f18527(hy2_105327, h4_105326, listed({listed({Value(0.0), TX(14596)}), listed({Value(0.12), TX(14597)}), listed({Value(1.0), TX(14598)})}), x_105324), TX(14599), listed({TX(14600), TX(14601), TX(14602)}), f18528(Value(0.0), 0.0, (Jmin(num(w_105325), num(h4_105326)) * 0.055), listed({listed({Value(0.0), TX(14603)}), listed({Value(0.3), TX(14604)}), listed({Value(1.0), TX(14605)})}), x_105324), (less(w_105325, h4_105326, 1) ? null : ({ double t260725 = (num(h4_105326) * 0.9); f18527(Value(t260725), h4_105326, listed({listed({Value(0.0), TX(5185)}), listed({Value(1.0), TX(5362)})}), x_105324); }))});
}
// none 158907
Value w18692(const Call& c) { (void)c;      
return TX(15067);
}
// with 159018
Value w18733(const Call& c) { (void)c;      
return made(SHAPE(2525), {TX(15158)});
}
// tease 159071
Value w18749(const Call& c) { (void)c;      
return TX(15233);
}
// then 159212
Value w18777(const Call& c) { (void)c;     Value x_105660 = c[0]; Value k_105661 = c[1]; 
return ({ Arr* t261304 = array(2); spread(t261304, (equal(k_105661, TX(2284)) ? listed({listed({TX(2), TX(15379), TX(15380)})}) : listed({listed({TX(2), TX(15363)}), listed({TX(2540), TX(15381), TX(15382)})}))); t261304->push(listed({TX(2), TX(15383)})); Value{t261304}; });
}
// function 159445
Value w18851(const Call& c) { (void)c;     Value x_105734 = c[0]; 
return ({ const bool t261357 = less(get(x_105734, NM(145), SITE(170949)), Value(30.0), 1); !t261357 ? Value(t261357) : get(get(x_105734, NM(201), SITE(170950)), NM(2081), SITE(170951)); });
}
// shiftPay 160083
Value w18965(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105950 = c[0]; 
return Value(({ double t261697 = G.SHIFT_5087; (t261697 + (5.0 * Jround((num(get(s2_105950, NM(65), SITE(171179))) * 0.3)))); }));
}
// nameOf 160129
Value w18974(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105964 = c[0]; Value id_105965 = c[1]; 
return ({ const Value t261725 = ({ Value t261723; t261723 = ({ const Value t261724 = element(G.RIVALS_5092, id_105965); if (t261724.none()) goto L261722; get(t261724, NM(145), SITE(171199)); }); L261722: t261723; }); truthy(t261725) ? t261725 : id_105965; });
}
// shownPace 160521
Value w19037(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106062 = c[0]; Value i_106063 = c[1]; Value dist_106064 = c[2]; 
Value t_106065 = element(get(s2_106062, NM(354), SITE(171348)), i_106063);
return (truthy(t_106065) ? Value(({ double t261933 = (num(t_106065) * num(element(get(element(G.T4_5044, i_106063), NM(1935), SITE(171349)), dist_106064))); (t261933 / num(element(get(element(G.T4_5044, i_106063), NM(1935), SITE(171350)), 2.0))); })) : null);
}
// function 160785
Value w19142(const Call& c) { (void)c;     Value x_106163 = c[0]; 
return get(x_106163, NM(201), SITE(171489));
}
// bottle 161087
Value w19181(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106294 = c[0]; Value id_106295 = c[1]; 
(void)({ const Value t262619[] = {s2_106294}; call(G.free2_5216, undefined, t262619, uint32_t(1)); });
Value c2_106296 = ({ const Value t262620[] = {s2_106294, id_106295}; call(G.own8_5143, undefined, t262620, uint32_t(2)); });
(void)({ const Value t262621[] = {({ const Value t262625 = ({ Value t262623; t262623 = get(({ const Value t262624 = c2_106296; if (t262624.none()) goto L262622; get(t262624, NM(574), SITE(171864)); }), NM(2127), SITE(171865)); L262622: t262623; }); !truthy(t262625) ? t262625 : Value(less(get(c2_106296, NM(720), SITE(171866)), Value(5.0), 0)); }), TX(15782)}; call(G.need2_5215, undefined, t262621, uint32_t(2)); });
(void)({ const Value t262626[] = {s2_106294, Value(90.0)}; call(G.cash_5218, undefined, t262626, uint32_t(2)); });
(void)f5333(s2_106294, Value((-90.0)), TX(3002));
(void)({ const double t262627 = 5.0; set(c2_106296, NM(720), Value(t262627), SITE(171867)); t262627; });
return undefined;
}
// function 161235
Value w19200(const Call& c) { Globals& G = *now_; (void)c;     Value c3_106352 = c[0]; 
return Value((less(get(get(c3_106352, NM(1755), SITE(172180)), NM(12), SITE(172181)), Value(40.0), 1) && equal(get(({ Value t263071 = G.CARS4_5039; element(t263071, get(c3_106352, NM(140), SITE(172182))); }), NM(57), SITE(172183)), TX(2609))));
}
// wet 161475
Value w19219(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106403 = c[0]; 
Value e_106404 = get(s2_106403, NM(2111), SITE(172273));
(void)({ const Value t263169[] = {({ const bool t263177 = ((equal(({ Value t263171; t263171 = ({ const Value t263172 = e_106404; if (t263172.none()) goto L263170; get(t263172, NM(57), SITE(172274)); }); L263170: t263171; }), TX(3311)) && equal(get(e_106404, NM(1820), SITE(172275)), TX(3398))) && equal(({ Value t263174; t263174 = ({ const Value t263175 = get(e_106404, NM(346), SITE(172276)); if (t263175.none()) goto L263173; get(t263175, NM(133), SITE(172277)); }); L263173: t263174; }), TX(3312))); !t263177 ? Value(t263177) : ({ const Value t263176[] = {s2_106403, e_106404}; call(G.roadRubber_5238, undefined, t263176, uint32_t(2)); }); }), TX(15898)}; call(G.need2_5215, undefined, t263169, uint32_t(2)); });
(void)({ const bool t263178 = true; set(e_106404, NM(519), Value(t263178), SITE(172278)); t263178; });
if (!looseEqual(get(get(e_106404, NM(2059), SITE(172279)), NM(2128), SITE(172280)), null)) {
(void)({ Value t263183 = get(e_106404, NM(2059), SITE(172286)); ({ const Value t263182 = ({ const Value t263179[] = {Value(({ Value t263181 = get(get(e_106404, NM(2059), SITE(172281)), NM(2128), SITE(172282)); (num(t263181) * num(({ const Value t263180[] = {get(get(e_106404, NM(2059), SITE(172283)), NM(140), SITE(172284)), get(e_106404, NM(1370), SITE(172285)), TX(14379)}; call(G.over20_5128, undefined, t263180, uint32_t(3)); }))); }))}; call(G.r3_5026, undefined, t263179, uint32_t(1)); }); set(t263183, NM(2128), t263182, SITE(172287)); t263182; }); });
}
(void)({ const Value t263184 = G.A2_5219; ({ const Value t263185[] = {s2_106403}; invoke(t263184, NM(1527), SITE(172288), t263185, uint32_t(1)); }); });
return undefined;
}
// function 162944
Value w19465(const Call& c) { Globals& G = *now_; (void)c;     Value m3_106887 = c[0]; 
return (G.LANDS8_5298 = ({ const Value t264948 = get(m3_106887, NM(4012), SITE(174075)); truthy(t264948) ? t264948 : Value(array()); }));
}
// function 163008
Value w19480(const Call& c) { (void)c;   const Value v_106920 = c.fn->held_()[0];  Value l2_106922 = c[0]; 
return Value(equal(get(l2_106922, NM(50), SITE(174194)), v_106920));
}
// title 163226
Value w19511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_107025 = get(get(get(self, NM(3625), SITE(174620)), NM(645), SITE(174621)), NM(1847), SITE(174622));
return (truthy(get(r_107025, NM(438), SITE(174643))) ? (truthy(({ Value t265377; t265377 = ({ const Value t265378 = get(r_107025, NM(1649), SITE(174625)); if (t265378.none()) goto L265376; get(t265378, NM(2015), SITE(174626)); }); L265376: t265377; })) ? get(get(r_107025, NM(1649), SITE(174623)), NM(2015), SITE(174624)) : TX(16445)) : (truthy(get(get(r_107025, NM(361), SITE(174641)), NM(2059), SITE(174642))) ? glue({TX(16446), get(get(get(r_107025, NM(361), SITE(174627)), NM(2059), SITE(174628)), NM(65), SITE(174629)), (truthy(get(get(r_107025, NM(361), SITE(174637)), NM(895), SITE(174638))) ? ({ const Value t265379 = self; ({ const Value t265380[] = {get(r_107025, NM(361), SITE(174630))}; invoke(t265379, NM(485), SITE(174631), t265380, uint32_t(1)); }); }) : (truthy(get(get(r_107025, NM(361), SITE(174635)), NM(2130), SITE(174636))) ? glue({TX(16447), ({ const Value t265381 = get(get(r_107025, NM(361), SITE(174632)), NM(2130), SITE(174633)); ({ const Value t265382[] = {Value(2.0)}; invoke(t265381, NM(194), SITE(174634), t265382, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r_107025, NM(361), SITE(174639)), NM(292), SITE(174640)), TX(16448))));
}
// backs2 164455
Value w19641(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107346 = c[0]; Value b_107347 = c[1]; 
Value l_107348 = Value(array());
{ Value q2_107349 = a2_107346;
for (; less(add(q2_107349, Value(0.3)), b_107347, 2); (void)(q2_107349 = ({ Value t266218 = q2_107349; add(t266218, Value(G.TICK2_5346)); }))) {
(void)({ const Value t266220 = l_107348; ({ const Value t266221[] = {q2_107349}; invoke(t266220, NM(2), SITE(175532), t266221, uint32_t(1)); }); });
} }
return l_107348;
}
// function 165536
Value w19801(const Call& c) { (void)c;     Value q2_107724 = c[0]; 
return listed({q2_107724, TX(4589), Value((-4.0)), Value(0.5), add(q2_107724, Value(0.6))});
}
// function 165620
Value w19814(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107749 = c[0]; 
const Value t267155 = c2_107749; needObject(t267155); Value P15_107750 = get(t267155, NM(677), SITE(176187)); Value w_107751 = ({ const Value t267156[] = {TX(2968), get(P15_107750, NM(475), SITE(176188))}; construct(G.Way2_5353, t267156, uint32_t(2)); });
(void)({ const Value t267179 = ({ const Value t267177 = ({ const Value t267175 = ({ const Value t267173 = ({ const Value t267171 = ({ const Value t267169 = ({ const Value t267167 = ({ const Value t267165 = ({ const Value t267163 = ({ const Value t267161 = ({ const Value t267159 = ({ const Value t267157 = w_107751; ({ const Value t267158[] = {Value((-1.0))}; invoke(t267157, NM(688), SITE(176189), t267158, uint32_t(1)); }); }); ({ const Value t267160[] = {TX(212), Value(1.6)}; invoke(t267159, NM(962), SITE(176190), t267160, uint32_t(2)); }); }); ({ const Value t267162[] = {Value(1.0)}; invoke(t267161, NM(688), SITE(176191), t267162, uint32_t(1)); }); }); ({ const Value t267164[] = {TX(1092), Value(1.2)}; invoke(t267163, NM(962), SITE(176192), t267164, uint32_t(2)); }); }); ({ const Value t267166[] = {Value((num(get(P15_107750, NM(159), SITE(176193))) - 0.8)), Value(1.0)}; invoke(t267165, NM(958), SITE(176194), t267166, uint32_t(2)); }); }); ({ const Value t267168[] = {Value(1.0)}; invoke(t267167, NM(688), SITE(176195), t267168, uint32_t(1)); }); }); ({ const Value t267170[] = {TX(882), Value(1.8)}; invoke(t267169, NM(962), SITE(176196), t267170, uint32_t(2)); }); }); ({ const Value t267172[] = {TX(1031), Value(1.4)}; invoke(t267171, NM(962), SITE(176197), t267172, uint32_t(2)); }); }); ({ const Value t267174[] = {TX(1092), Value(1.2)}; invoke(t267173, NM(962), SITE(176198), t267174, uint32_t(2)); }); }); ({ const Value t267176[] = {TX(886), Value(1.6)}; invoke(t267175, NM(962), SITE(176199), t267176, uint32_t(2)); }); }); ({ const Value t267178[] = {get(P15_107750, NM(475), SITE(176200)), Value(1.0)}; invoke(t267177, NM(958), SITE(176201), t267178, uint32_t(2)); }); }); invoke(t267179, NM(76), SITE(176202), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_107751, NM(152), SITE(176203)), listed({listed({Value((num(get(w_107751, NM(152), SITE(176204))) - 5.6)), TX(2968), TX(16640)})}), Value(array()), Value(function(w19815, "at", 1, {w_107751}, 2))});
}
// HALF 165743
Value w19860(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_5471);
}
// state 165782
Value w19894(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_5457;
}
// function 165835
Value w19907(const Call& c) { (void)c;   const Value lamps3_107843 = c.fn->held_()[0]; const Value d_107844 = c.fn->held_()[1]; const Value dusk5_107845 = c.fn->held_()[2];  Value q2_107849 = c[0]; Value n3_107850 = c[1]; 
return Value(double(i32((num(q2_107849) * ({ double t267470 = Jmax(num(lamps3_107843), (0.24 + (0.76 * num(d_107844)))); (t267470 + (truthy(n3_107850) ? 0.0 : (0.05 * num(dusk5_107845)))); }))) | i32(0.0)));
}
// function 165835
Value w19908(const Call& c) { (void)c;   const Value d_107844 = c.fn->held_()[0];  Value q2_107851 = c[0]; 
return Value((num(q2_107851) * (0.2 + (0.8 * num(d_107844)))));
}
// function 166224
Value w19922(const Call& c) { (void)c;     Value p_107899 = c[0]; 
return ({ const Value t267603 = p_107899; ({ const Value t267604[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16677), Value(0.0)}; invoke(t267603, NM(246), SITE(176545), t267604, uint32_t(6)); }); });
}
// function 166422
Value w19956(const Call& c) { (void)c;   const Value p_107978 = c.fn->held_()[0];  const Value t267864 = listOf(c[0]); Value c2_107986 = element(t267864, 0.0); Value a2_107987 = element(t267864, 1.0); Value b_107988 = element(t267864, 2.0); Value q2_107989 = element(t267864, 3.0); 
return ({ const Value t267865 = p_107978; ({ const Value t267866[] = {q2_107989, a2_107987, b_107988, Value(0.075), c2_107986}; invoke(t267865, NM(152), SITE(176747), t267866, uint32_t(5)); }); });
}
// at 167109
Value w20024(const Call& c) { (void)c;   const Value a2_108152 = c.fn->held_()[0];  Value t_108156 = c[0]; 
Value q2_108157 = ({ const Value t268370 = a2_108152; ({ const Value t268371[] = {t_108156}; invoke(t268370, NM(54), SITE(177114), t268371, uint32_t(1)); }); });
for (Walk t268372(({ const Value t268373 = get(q2_108157, NM(2264), SITE(177115)); truthy(t268373) ? t268373 : Value(array()); })); t268372.next();) { Value m3_108158 = t268372.now();
{
if ((equal(get(m3_108158, NM(949), SITE(177116)), TX(3397)) || equal(get(m3_108158, NM(949), SITE(177117)), TX(1048)))) {
(void)({ const Value t268374 = TX(4417); set(m3_108158, NM(949), t268374, SITE(177118)); t268374; });
}
}
}
return q2_108157;
}
// at 167811
Value w20160(const Call& c) { (void)c;   const Value out10_108529 = c.fn->held_()[0]; const Value z_108527 = c.fn->held_()[1];  Value t_108534 = c[0]; 
return made(SHAPE(1072), {listed({({ const Value t269468 = out10_108529; ({ const Value t269469[] = {t_108534}; invoke(t269468, NM(54), SITE(177768), t269469, uint32_t(1)); }); }), ({ const Value t269470 = z_108527; ({ const Value t269471[] = {t_108534}; invoke(t269470, NM(54), SITE(177769), t269471, uint32_t(1)); }); })})});
}
// play 167819
Value w20167(const Call& c) { (void)c;   const Value d_108542 = c.fn->held_()[0];  Value c2_108544 = c[0]; 
return f5959(c2_108544, d_108542);
}
// function 167920
Value w20186(const Call& c) { Globals& G = *now_; (void)c;   const Value o_108575 = c.fn->held_()[0];  Value p2_108577 = c[0]; 
return ({ const Value t269545[] = {p2_108577, o_108575}; call(G.hung_1820, undefined, t269545, uint32_t(2)); });
}
// on9 169287
Value w20245(const Call& c) { (void)c;     Value t_108745 = c[0]; Value a2_108746 = c[1]; Value b_108747 = c[2]; 
return Value((less(t_108745, a2_108746, 3) && less(t_108745, b_108747, 0)));
}
// function 169609
Value w20338(const Call& c) { (void)c;   const Value x_109006 = c.fn->held_()[0]; const Value t_109010 = c.fn->held_()[1]; const Value t0_109008 = c.fn->held_()[2]; const bool shut3_109012 = truthy(c.fn->held_()[3]);  Value p_109013 = c[0]; 
return ({ const Value t270466 = p_109013; ({ const Value t270467[] = {Value((num(x_109006) - 0.5)), Value(0.0), Value(function(w20339, "", 1, {t_109010, t0_109008, Value(shut3_109012)}, 2))}; invoke(t270466, NM(457), SITE(178520), t270467, uint32_t(3)); }); });
}
// function 169670
Value w20365(const Call& c) { (void)c;      
return Value(1.0);
}
// function 170677
Value w20494(const Call& c) { (void)c;   Box* X_109389 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_109390 = c.fn->held_()[1];  Value q2_109393 = c[0]; 
double dx_109394 = ({ double t271851 = ({ Value t271848 = get(q2_109393, NM(7), SITE(179846)); (num(t271848) - num(X_109389->v)); }); Jmax(Jmax(t271851, 0.0), ({ double t271850 = ({ Value t271849 = X_109389->v; (num(t271849) - num(get(q2_109393, NM(7), SITE(179847)))); }); (t271850 - num(get(q2_109393, NM(4), SITE(179848)))); })); }); double dy_109395 = ({ double t271853 = (num(get(q2_109393, NM(8), SITE(179849))) - num(Y_109390)); Jmax(Jmax(t271853, 0.0), ({ double t271852 = (num(Y_109390) - num(get(q2_109393, NM(8), SITE(179850)))); (t271852 - num(get(q2_109393, NM(202), SITE(179851)))); })); });
return listed({Value(((Jhypot(dx_109394, dy_109395) * 40.0) + std::sqrt(({ Value t271854 = get(q2_109393, NM(4), SITE(179852)); (num(t271854) * num(get(q2_109393, NM(202), SITE(179853)))); })))), q2_109393, Value(Jhypot(dx_109394, dy_109395))});
}
// function 171357
Value w20624(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109782 = c[0]; 
(void)({ const Value t273025 = p2_109782; ({ const Value t273026[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4395), G.INK15_5655, Value(0.02)}; invoke(t273025, NM(157), SITE(180994), t273026, uint32_t(7)); }); });
(void)({ const Value t273027 = p2_109782; ({ const Value t273028[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(17067), G.INK15_5655, Value(0.01)}; invoke(t273027, NM(157), SITE(180995), t273028, uint32_t(7)); }); });
return undefined;
}
// function 171408
Value w20641(const Call& c) { (void)c;   const Value G17_109825 = c.fn->held_()[0]; const Value m3_109826 = c.fn->held_()[1]; const Value t_109827 = c.fn->held_()[2];  Value p_109830 = c[0]; 
return f6235(p_109830, G17_109825, m3_109826, t_109827);
}
// close 171909
Value w20712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(131), SITE(181392)))) {
return undefined;
}
(void)({ const bool t273527 = false; set(self, NM(131), Value(t273527), SITE(181393)); t273527; });
if (truthy(get(get(self, NM(538), SITE(181394)), NM(361), SITE(181395)))) {
(void)({ Value t273529; t273529 = ({ const Value t273530 = get(self, NM(3625), SITE(181396)); const Value t273531 = get(t273530, NM(2179), SITE(181397)); if (t273531.none()) goto L273528; call(t273531, t273530, nullptr, uint32_t(0)); }); L273528: t273529; });
}
(void)({ Value t273533; t273533 = ({ const Value t273534 = get(self, NM(943), SITE(181398)); if (t273534.none()) goto L273532; invoke(t273534, NM(4076), SITE(181399), nullptr, uint32_t(0)); }); L273532: t273533; });
if (truthy(get(self, NM(2212), SITE(181400)))) {
{
(void)({ const bool t273535 = false; set(self, NM(2212), Value(t273535), SITE(181401)); t273535; });
(void)({ Value t273537; t273537 = ({ const Value t273538 = get(self, NM(3625), SITE(181402)); const Value t273539 = get(t273538, NM(2045), SITE(181403)); if (t273539.none()) goto L273536; ({ const Value t273540[] = {null}; call(t273539, t273538, t273540, uint32_t(1)); }); }); L273536: t273537; });
}
}
(void)({ const Value t273541 = null; set(get(self, NM(538), SITE(181404)), NM(361), t273541, SITE(181405)); t273541; });
(void)({ const Value t273542 = null; set(get(self, NM(538), SITE(181406)), NM(2115), t273542, SITE(181407)); t273542; });
(void)({ const Value t273543 = get(get(self, NM(349), SITE(181408)), NM(18), SITE(181409)); ({ const Value t273544[] = {TX(4698)}; invoke(t273543, NM(2442), SITE(181410), t273544, uint32_t(1)); }); });
(void)({ const Value t273545 = get(self, NM(112), SITE(181411)); invoke(t273545, NM(2442), SITE(181412), nullptr, uint32_t(0)); });
Value d_109984 = get(self, NM(1361), SITE(181413));
(void)({ const Value t273546 = null; set(self, NM(1361), t273546, SITE(181414)); t273546; });
(void)({ Value t273548; t273548 = ({ const Value t273549 = d_109984; if (t273549.none()) goto L273547; call(t273549, undefined, nullptr, uint32_t(0)); }); L273547: t273548; });
return undefined;
}
// function 172719
Value w20823(const Call& c) { Globals& G = *now_; (void)c;   Box* was_110470 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_110472 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_110464 = c.fn->held_()[2]; const Value len2_110471 = c.fn->held_()[3]; Box* tip2_110473 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_110476 = c[0]; Value i_110477 = c[1]; 
if (!truthy(q2_110476)) {
{
(void)(was_110470->v = null);
return undefined;
}
}
if (truthy(({ const bool t274678 = less(left_110472->v, Value(0.0), 2); !t274678 ? Value(t274678) : i_110477; }))) {
return undefined;
}
if (!truthy(was_110470->v)) {
(void)({ const Value t274679 = get(p_110464, NM(7), SITE(182037)); ({ Arr* t274680 = array(1); spread(t274680, q2_110476); const Value t274680r = invoke(t274679, NM(186), SITE(182038), t274680->a, uint32_t(t274680->n)); keep(t274680); t274680r; }); });
} else {
{
double v_110478 = Jmin(1.0, ({ Value t274682 = left_110472->v; (num(t274682) / num(({ const Value t274681 = element(len2_110471, i_110477); truthy(t274681) ? t274681 : Value(1e-9); }))); })); Value e_110479 = listed({({ const Value t274683[] = {element(was_110470->v, 0.0), element(q2_110476, 0.0), Value(v_110478)}; call(G.mix35_5766, undefined, t274683, uint32_t(3)); }), ({ const Value t274684[] = {element(was_110470->v, 1.0), element(q2_110476, 1.0), Value(v_110478)}; call(G.mix35_5766, undefined, t274684, uint32_t(3)); })});
(void)({ const Value t274685 = get(p_110464, NM(7), SITE(182039)); ({ Arr* t274686 = array(1); spread(t274686, e_110479); const Value t274686r = invoke(t274685, NM(185), SITE(182040), t274686->a, uint32_t(t274686->n)); keep(t274686); t274686r; }); });
(void)(left_110472->v = Value(({ Value t274687 = left_110472->v; (num(t274687) - num(element(len2_110471, i_110477))); })));
(void)(tip2_110473->v = e_110479);
}
}
(void)(was_110470->v = q2_110476);
return undefined;
}
// bake 173070
Value w20863(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110593 = c[0]; 
return ({ const Value t275139 = get(self, NM(4109), SITE(182506)); const Value t275140 = k_110593; Value t275138 = element(t275139, t275140); if (!truthy(t275138)) { t275138 = (equal(k_110593, TX(1181)) ? ({ const Value t275141 = self; invoke(t275141, NM(366), SITE(182507), nullptr, uint32_t(0)); }) : (equal(k_110593, TX(754)) ? ({ const Value t275142 = self; invoke(t275142, NM(999), SITE(182508), nullptr, uint32_t(0)); }) : ({ const Value t275143 = self; ({ const Value t275144[] = {k_110593}; invoke(t275143, NM(969), SITE(182509), t275144, uint32_t(1)); }); }))); put(t275139, t275140, t275138); } t275138; });
}
// shadow 173477
Value w20895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_110861 = c[0]; Value a2_110862 = c[1]; Value b_110863 = c[2]; Value w_110864 = c[3]; Value d_110865 = c[4]; Value t275831 = c[5]; if (t275831.undef()) t275831 = Value(0.5); Value al_110866 = t275831; 
const Value t275834 = listOf(({ const Value t275832 = self; ({ const Value t275833[] = {n3_110861, a2_110862, b_110863, Value(0.0)}; invoke(t275832, NM(867), SITE(183139), t275833, uint32_t(4)); }); })); Value X_110867 = element(t275834, 0.0); Value Y_110868 = element(t275834, 1.0); Value k_110869 = get(get(self, NM(191), SITE(183140)), NM(163), SITE(183141));
(void)({ Value t275837 = get(self, NM(7), SITE(183142)); Value t275838 = add(X_110867, Value((({ Value t275835 = element(get(get(self, NM(191), SITE(183143)), NM(1099), SITE(183144)), n3_110861); (num(t275835) - (num(get(self, NM(4), SITE(183145))) / 2.0)); }) * 0.012))); Value t275839 = add(Y_110868, Value(3.0)); double t275840 = (num(w_110864) * num(k_110869)); double t275841 = ({ double t275836 = (num(d_110865) * num(k_110869)); (t275836 * G.F5_5769); }); f1852(t275837, t275838, t275839, Value(t275840), Value(t275841), listed({Value(18.0), Value(9.0), Value(4.0)}), al_110866); });
return undefined;
}
// busy 173753
Value w20951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(677), SITE(183301))) && ({ Value t276148 = get(self, NM(152), SITE(183302)); less(t276148, get(get(self, NM(677), SITE(183303)), NM(76), SITE(183304)), 0); })));
}
// function 175713
Value w21242(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112031 = c[0]; 
(void)({ const Value t278818 = p2_112031; ({ const Value t278819[] = {TX(17756), TX(17757), G.INK21_5837, Value(0.01)}; invoke(t278818, NM(247), SITE(184684), t278819, uint32_t(4)); }); });
(void)({ const Value t278820 = p2_112031; ({ const Value t278821[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4243), G.INK21_5837, Value(0.008)}; invoke(t278820, NM(157), SITE(184685), t278821, uint32_t(7)); }); });
(void)({ const Value t278822 = p2_112031; ({ const Value t278823[] = {Value(0.04), Value(0.06), Value(0.03), TX(4243), G.INK21_5837, Value(0.008)}; invoke(t278822, NM(142), SITE(184686), t278823, uint32_t(6)); }); });
return undefined;
}
// bunting 176286
Value w21304(const Call& c) { Globals& G = *now_; (void)c;     Value p_112267 = c[0]; Value x02_112268 = c[1]; Value y02_112269 = c[2]; Value x12_112270 = c[3]; Value y12_112271 = c[4]; Value sag_112272 = c[5]; Value t279287 = c[6]; if (t279287.undef()) t279287 = Value(0.0); Value t_112273 = t279287; 
double n3_112274 = Jround((std::fabs((num(x12_112270) - num(x02_112268))) / 0.34));
(void)({ const Value t279288 = p_112267; ({ const Value t279289[] = {({ const Value t279290 = global(NM(174), SITE(184980)); ({ const Value t279291[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w21306, "", 2, {x02_112268, x12_112270, y02_112269, y12_112271, sag_112272}, 2))}; invoke(t279290, NM(130), SITE(184981), t279291, uint32_t(2)); }); }), TX(17836), Value(0.012)}; invoke(t279288, NM(203), SITE(184982), t279289, uint32_t(3)); }); });
{ double i_112279 = 0.0;
for (; (i_112279 < n3_112274); (i_112279 = (i_112279 + 1.0))) {
{
const Value t279293 = listOf(f21305(((i_112279 + 0.5) / n3_112274), x02_112268, x12_112270, y02_112269, y12_112271, sag_112272)); Value a2_112280 = element(t279293, 0.0); Value b_112281 = element(t279293, 1.0); double w_112282 = (0.03 * num(({ const Value t279294[] = {Value(({ double t279295 = (num(t_112273) * 2.4); (t279295 + i_112279); }))}; call(G.sin11_5895, undefined, t279294, uint32_t(1)); })));
(void)({ const Value t279296 = p_112267; ({ const Value t279297[] = {listed({listed({Value((num(a2_112280) - 0.08)), b_112281}), listed({add(a2_112280, Value(0.08)), b_112281}), listed({add(a2_112280, Value(w_112282)), Value((num(b_112281) - 0.2))})}), ({ Value t279298 = listed({TX(434), TX(17837), TX(17838), TX(17542), TX(1831)}); element(t279298, Jmod(i_112279, 5.0)); }), G.INK22_5892, Value(0.006)}; invoke(t279296, NM(253), SITE(184983), t279297, uint32_t(4)); }); });
}
} }
return undefined;
}
// live 176746
Value w21384(const Call& c) { Globals& G = *now_; (void)c;     Value p_112505 = c[0]; Value t_112506 = c[1]; Value q3_112507 = c[2]; 
(void)({ const Value t279975 = p_112505; ({ const Value t279976[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w21385, "", 1, {q3_112507, t_112506}, 2))}; invoke(t279975, NM(316), SITE(185310), t279976, uint32_t(5)); }); });
(void)({ const Value t279977 = p_112505; ({ const Value t279978[] = {Value(1.85), Value(0.0), Value(function(w21386, "", 1, {q3_112507}, 2)), Value(0.022)}; invoke(t279977, NM(457), SITE(185311), t279978, uint32_t(4)); }); });
(void)({ const Value t279979 = q3_112507; ({ const Value t279980[] = {p_112505, t_112506, TX(14658), Value(4.75), made(SHAPE(1343), {Value((-1.0)), TX(1045)})}; invoke(t279979, NM(2053), SITE(185312), t279980, uint32_t(5)); }); });
(void)({ const Value t279981 = q3_112507; ({ const Value t279982[] = {p_112505, t_112506, TX(2969), Value(1.1), made(SHAPE(1678), {TX(1030), TX(786)})}; invoke(t279981, NM(2053), SITE(185313), t279982, uint32_t(5)); }); });
(void)({ const Value t279983[] = {p_112505, t_112506, Value(3.7), Value(1.2)}; call(G.steam3_5855, undefined, t279983, uint32_t(4)); });
return undefined;
}
// function 176750
Value w21387(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112510 = c[0]; 
(void)({ const Value t280001 = p3_112510; ({ const Value t280002[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1754), G.INK22_5892, Value(0.01)}; invoke(t280001, NM(157), SITE(185325), t280002, uint32_t(7)); }); });
(void)({ const Value t280003 = p3_112510; ({ const Value t280004[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(17953), Value(0.0)}; invoke(t280003, NM(157), SITE(185326), t280004, uint32_t(6)); }); });
return undefined;
}
// there 177204
Value w21469(const Call& c) { (void)c;      
return f6357(2.0);
}
// pier 177304
Value w21482(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(911), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(18090), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(18091), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w21483, "back", 3, {}, 2)), Value(function(w21484, "live", 3, {}, 2)), Value(function(w21485, "over", 2, {}, 2))});
}
// live 177670
Value w21548(const Call& c) { Globals& G = *now_; (void)c;     Value p_112939 = c[0]; Value t_112940 = c[1]; Value q3_112941 = c[2]; 
double y_112942 = (num(get(q3_112941, NM(220), SITE(185856))) * 0.52); Value u_112943 = ({ const Value t281219[] = {q3_112941, t_112940, Value(0.5), Value(0.9)}; call(G.since_5940, undefined, t281219, uint32_t(4)); }); double x_112944 = (0.3 - (0.11 * (1.0 - num(u_112943))));
(void)({ const Value t281220 = p_112939; ({ const Value t281221[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_112941, NM(220), SITE(185857)), Value(function(w21549, "", 1, {Value(x_112944), Value(y_112942)}, 2))}; invoke(t281220, NM(316), SITE(185858), t281221, uint32_t(5)); }); });
{ double i_112946 = 0.0;
for (; (i_112946 < 9.0); (i_112946 = (i_112946 + 1.0))) {
{
double v_112947 = Jmod(num(({ double t281224 = (num(t_112940) * 0.55); add(Value(t281224), ({ const Value t281223[] = {Value(i_112946), Value(3.0)}; call(G.hash_259, undefined, t281223, uint32_t(2)); })); })), 1.0);
(void)({ const Value t281225 = p_112939; ({ const Value t281226[] = {Value((0.45 + (0.05 * num(({ const Value t281227[] = {Value(i_112946), Value(1.0)}; call(G.hash_259, undefined, t281227, uint32_t(2)); }))))), Value(((y_112942 - 0.02) - ((y_112942 * v_112947) * v_112947))), Value(0.007), Value(0.006), glue({TX(18178), Value((1.0 - v_112947)), TX(22)}), Value(0.0)}; invoke(t281225, NM(157), SITE(185859), t281226, uint32_t(6)); }); });
}
} }
return undefined;
}
// what 177769
Value w21568(const Call& c) { (void)c;     Value p2_113007 = c[0]; Value h4_113008 = c[1]; 
return ({ const Value t281411 = p2_113007; ({ const Value t281412[] = {add(element(h4_113008, 0.0), Value(0.1)), Value((num(element(h4_113008, 1.0)) - 0.09)), Value(function(w21569, "", 1, {}, 2))}; invoke(t281411, NM(457), SITE(185945), t281412, uint32_t(3)); }); });
}
// leave 178845
Value w21771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t282979 = get(self, NM(4135), SITE(187098)); invoke(t282979, NM(973), SITE(187099), nullptr, uint32_t(0)); });
return undefined;
}
// click 178948
Value w21786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_113571 = c[0]; 
Value b_113572 = ({ const Value t283118 = get(e_113571, NM(3647), SITE(187244)); ({ const Value t283119[] = {TX(14025)}; invoke(t283118, NM(3648), SITE(187245), t283119, uint32_t(1)); }); });
if (truthy(({ const Value t283123 = ({ const bool t283120 = !truthy(b_113572); t283120 ? Value(t283120) : get(b_113572, NM(2456), SITE(187246)); }); truthy(t283123) ? t283123 : Value(!truthy(({ const Value t283121 = get(self, NM(349), SITE(187247)); ({ const Value t283122[] = {b_113572}; invoke(t283121, NM(2413), SITE(187248), t283122, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_113573 = get(b_113572, NM(80), SITE(187249));
if (!looseEqual(get(d_113573, NM(829), SITE(187250)), null)) {
{
if (!truthy(get(e_113571, NM(1125), SITE(187251)))) {
{
(void)({ Value t283125; t283125 = ({ const Value t283126 = get(G.Runs_5305, NM(979), SITE(187252)); if (t283126.none()) goto L283124; ({ const Value t283127[] = {Value(num(get(d_113573, NM(829), SITE(187253))))}; invoke(t283126, NM(2750), SITE(187254), t283127, uint32_t(1)); }); }); L283124: t283125; });
(void)({ const Value t283128[] = {Value(function(w21787, "", 0, {}, 2)), Value(700.0)}; call(global(NM(1073), SITE(187255)), undefined, t283128, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_113573, NM(4138), SITE(187256)), null)) {
{
if (!truthy(get(e_113571, NM(1125), SITE(187257)))) {
{
(void)({ Value t283130; t283130 = ({ const Value t283131 = get(self, NM(3625), SITE(187258)); const Value t283132 = get(t283131, NM(4138), SITE(187259)); if (t283132.none()) goto L283129; ({ const Value t283133[] = {Value(true)}; call(t283132, t283131, t283133, uint32_t(1)); }); }); L283129: t283130; });
(void)({ const Value t283134[] = {Value(function(w21788, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(1073), SITE(187260)), undefined, t283134, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_113572, get(get(self, NM(76), SITE(187261)), NM(112), SITE(187262)))) {
return ({ ({ const Value t283135 = get(self, NM(76), SITE(187263)); invoke(t283135, NM(1671), SITE(187264), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_113572, get(get(self, NM(979), SITE(187265)), NM(112), SITE(187266)))) {
return ({ ({ const Value t283136 = get(self, NM(979), SITE(187267)); invoke(t283136, NM(1671), SITE(187268), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_113572, get(get(self, NM(1806), SITE(187269)), NM(112), SITE(187270)))) {
{
if (truthy(({ const Value t283138 = ({ const Value t283137 = get(self, NM(1806), SITE(187271)); invoke(t283137, NM(1671), SITE(187272), nullptr, uint32_t(0)); }); truthy(t283138) ? t283138 : Value(!truthy(get(d_113573, NM(958), SITE(187273)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_113573, NM(445), SITE(187274)), null)) {
{
(void)({ const Value t283139 = get(self, NM(387), SITE(187275)); ({ const Value t283140[] = {get(d_113573, NM(445), SITE(187276))}; invoke(t283139, NM(971), SITE(187277), t283140, uint32_t(1)); }); });
return ({ const Value t283141 = self; ({ const Value t283142[] = {Value(true)}; invoke(t283141, NM(333), SITE(187278), t283142, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113573, NM(538), SITE(187279)), null)) {
{
(void)({ const Value t283143 = self; invoke(t283143, NM(2179), SITE(187280), nullptr, uint32_t(0)); });
Value f3_113574 = (equal(get(d_113573, NM(538), SITE(187285)), TX(91)) ? ({ const Value t283144[] = {get(self, NM(78), SITE(187281)), element(get(self, NM(54), SITE(187282)), 1.0)}; call(G.walkRound_5704, undefined, t283144, uint32_t(2)); }) : ({ Value t283145 = get(self, NM(4141), SITE(187283)); element(t283145, num(get(d_113573, NM(538), SITE(187284)))); }));
if (truthy(({ const bool t283146 = equal(get(d_113573, NM(538), SITE(187286)), TX(91)); !t283146 ? Value(t283146) : f3_113574; }))) {
{
Value l_113575 = ({ const Value t283147 = get(get(self, NM(78), SITE(187287)), NM(1793), SITE(187288)); ({ const Value t283148[] = {Value(function(w21789, "", 1, {self}, 2))}; invoke(t283147, NM(380), SITE(187289), t283148, uint32_t(1)); }); });
if (truthy(l_113575)) {
{
(void)({ const Value t283153 = ({ const Value t283151 = ({ const Value t283149 = global(NM(51), SITE(187290)); ({ const Value t283150[] = {get(get(f3_113574, NM(247), SITE(187291)), NM(264), SITE(187292))}; invoke(t283149, NM(468), SITE(187293), t283150, uint32_t(1)); }); }); ({ const Value t283152[] = {Value(function(w21790, "", 1, {f3_113574}, 2))}; invoke(t283151, NM(53), SITE(187294), t283152, uint32_t(1)); }); }); set(l_113575, NM(3662), t283153, SITE(187295)); t283153; });
(void)({ const Value t283154 = self; invoke(t283154, NM(35), SITE(187296), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_113574)) {
(void)({ const Value t283155 = get(self, NM(538), SITE(187297)); ({ const Value t283156[] = {f3_113574, Value(function(w21791, "", 0, {self}, 2))}; invoke(t283155, NM(398), SITE(187298), t283156, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_113573, NM(958), SITE(187299)), null)) {
{
(void)({ const Value t283157 = e_113571; invoke(t283157, NM(3671), SITE(187300), nullptr, uint32_t(0)); });
return ({ const Value t283158 = self; ({ Arr* t283159 = array(1); spread(t283159, ({ const Value t283160 = global(NM(2666), SITE(187301)); ({ const Value t283161[] = {get(d_113573, NM(958), SITE(187302))}; invoke(t283160, NM(3639), SITE(187303), t283161, uint32_t(1)); }); })); const Value t283159r = invoke(t283158, NM(4136), SITE(187304), t283159->a, uint32_t(t283159->n)); keep(t283159); t283159r; }); });
}
}
if (!looseEqual(get(d_113573, NM(1903), SITE(187305)), null)) {
{
bool on13_113578 = ({ Value t283164 = get(self, NM(1903), SITE(187308)); Value t283165 = get(d_113573, NM(1903), SITE(187309)); ({ const bool t283163 = !truthy(({ Value t283162 = get(self, NM(1903), SITE(187306)); element(t283162, get(d_113573, NM(1903), SITE(187307))); })); put(t283164, t283165, Value(t283163)); t283163; }); });
(void)({ const Value t283166 = self; ({ const Value t283167[] = {Value(true)}; invoke(t283166, NM(333), SITE(187310), t283167, uint32_t(1)); }); });
if (on13_113578) {
(void)({ const Value t283168 = self; ({ const Value t283169[] = {get(d_113573, NM(1903), SITE(187311))}; invoke(t283168, NM(4142), SITE(187312), t283169, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_113573, NM(2130), SITE(187313)), null)) {
{
(void)({ const double t283171 = (Jround((num(({ Value t283170 = get(self, NM(2130), SITE(187314)); add(t283170, Value(num(get(d_113573, NM(2130), SITE(187315))))); })) * 100.0)) / 100.0); set(self, NM(2130), Value(t283171), SITE(187316)); t283171; });
return ({ const Value t283172 = self; ({ const Value t283173[] = {Value(true)}; invoke(t283172, NM(333), SITE(187317), t283173, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113573, NM(199), SITE(187318)), null)) {
{
(void)({ const double t283174 = num(get(d_113573, NM(199), SITE(187319))); set(self, NM(2130), Value(t283174), SITE(187320)); t283174; });
return ({ const Value t283175 = self; ({ const Value t283176[] = {Value(true)}; invoke(t283175, NM(333), SITE(187321), t283176, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113573, NM(2188), SITE(187322)), null)) {
{
(void)({ const Value t283177 = self; invoke(t283177, NM(2179), SITE(187323), nullptr, uint32_t(0)); });
return ({ const Value t283178 = get(self, NM(2408), SITE(187324)); ({ const Value t283179[] = {get(d_113573, NM(2188), SITE(187325))}; invoke(t283178, NM(398), SITE(187326), t283179, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113573, NM(4143), SITE(187327)), null)) {
return ({ const Value t283180 = self; ({ const Value t283181[] = {listed({TX(18396), get(d_113573, NM(4143), SITE(187328))})}; invoke(t283180, NM(962), SITE(187329), t283181, uint32_t(1)); }); });
}
if (!looseEqual(get(d_113573, NM(1309), SITE(187330)), null)) {
{
if (!equal(get(self, NM(327), SITE(187331)), TX(5007))) {
{
(void)({ const Value t283182 = TX(5007); set(self, NM(327), t283182, SITE(187332)); t283182; });
return ({ const Value t283183 = self; ({ const Value t283184[] = {Value(true)}; invoke(t283183, NM(333), SITE(187333), t283184, uint32_t(1)); }); });
}
}
(void)({ Value t283186; t283186 = ({ const Value t283187 = get(self, NM(3625), SITE(187334)); const Value t283188 = get(t283187, NM(4144), SITE(187335)); if (t283188.none()) goto L283185; call(t283188, t283187, nullptr, uint32_t(0)); }); L283185: t283186; });
return ({ const Value t283189 = self; invoke(t283189, NM(398), SITE(187336), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_113573, NM(2045), SITE(187337)), null)) {
{
(void)({ const double t283190 = num(get(d_113573, NM(2045), SITE(187338))); set(self, NM(131), Value(t283190), SITE(187339)); t283190; });
Value l_113579 = ({ const Value t283191 = get(get(self, NM(78), SITE(187340)), NM(1793), SITE(187341)); ({ const Value t283192[] = {Value(function(w21792, "", 1, {self}, 2))}; invoke(t283191, NM(380), SITE(187342), t283192, uint32_t(1)); }); });
if (truthy(l_113579)) {
{
(void)({ const Value t283194 = ({ const Value t283193[] = {get(self, NM(78), SITE(187343)), TX(16345), get(l_113579, NM(50), SITE(187344))}; call(G.act2_7304, undefined, t283193, uint32_t(3)); }); set(self, NM(78), t283194, SITE(187345)); t283194; });
(void)({ const Value t283195 = self; invoke(t283195, NM(35), SITE(187346), nullptr, uint32_t(0)); });
}
}
Value own9_113580 = (truthy(l_113579) ? null : ({ const Value t283196 = get(get(self, NM(78), SITE(187347)), NM(1427), SITE(187348)); ({ const Value t283197[] = {Value(function(w21793, "", 1, {self}, 2))}; invoke(t283196, NM(380), SITE(187349), t283197, uint32_t(1)); }); }));
(void)({ Value t283199; t283199 = ({ const Value t283200 = get(self, NM(3625), SITE(187350)); const Value t283201 = get(t283200, NM(2045), SITE(187351)); if (t283201.none()) goto L283198; ({ const Value t283202[] = {({ Value t283204 = get(self, NM(78), SITE(187352)); f5466(t283204, ({ const Value t283203 = own9_113580; truthy(t283203) ? t283203 : get(l_113579, NM(970), SITE(187353)); })); }), (truthy(({ Value t283206; t283206 = ({ const Value t283207 = own9_113580; if (t283207.none()) goto L283205; get(t283207, NM(2006), SITE(187354)); }); L283205: t283206; })) ? Value(function(w21794, "", 0, {own9_113580, self}, 2)) : null)}; call(t283201, t283200, t283202, uint32_t(2)); }); }); L283198: t283199; });
return ({ const Value t283208 = self; ({ const Value t283209[] = {Value(true)}; invoke(t283208, NM(333), SITE(187355), t283209, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113573, NM(271), SITE(187356)), null)) {
{
(void)({ Value t283211; t283211 = ({ const Value t283212 = get(self, NM(3625), SITE(187357)); const Value t283213 = get(t283212, NM(271), SITE(187358)); if (t283213.none()) goto L283210; ({ const Value t283214[] = {Value(num(get(d_113573, NM(271), SITE(187359))))}; call(t283213, t283212, t283214, uint32_t(1)); }); }); L283210: t283211; });
return ({ const Value t283215 = self; ({ const Value t283216[] = {Value(true)}; invoke(t283215, NM(333), SITE(187360), t283216, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113573, NM(1847), SITE(187361)), null)) {
return ({ const Value t283217 = self; invoke(t283217, NM(1847), SITE(187362), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_113573, NM(1527), SITE(187363)), null)) {
{
Value a2_113583 = listed({TX(2251)});
if (truthy(get(self, NM(2130), SITE(187364)))) {
(void)({ const Value t283218 = a2_113583; ({ const Value t283219[] = {get(self, NM(2130), SITE(187365))}; invoke(t283218, NM(2), SITE(187366), t283219, uint32_t(1)); }); });
}
return ({ const Value t283220 = self; ({ const Value t283221[] = {a2_113583}; invoke(t283220, NM(962), SITE(187367), t283221, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113573, NM(145), SITE(187368)), null)) {
{
Value c2_113584 = ({ Value t283222 = get(self, NM(75), SITE(187369)); element(t283222, num(get(d_113573, NM(145), SITE(187370)))); });
if (!truthy(c2_113584)) {
return undefined;
}
if (truthy(get(c2_113584, NM(533), SITE(187371)))) {
return ({ const Value t283223 = self; ({ Arr* t283224 = array(1); spread(t283224, get(c2_113584, NM(533), SITE(187372))); const Value t283224r = invoke(t283223, NM(4136), SITE(187373), t283224->a, uint32_t(t283224->n)); keep(t283224); t283224r; }); });
}
if (!looseEqual(get(c2_113584, NM(438), SITE(187374)), null)) {
return ({ const Value t283225 = self; ({ const Value t283226[] = {c2_113584}; invoke(t283225, NM(964), SITE(187375), t283226, uint32_t(1)); }); });
}
Value key7_113585 = ({ const Value t283227 = global(NM(2666), SITE(187376)); ({ const Value t283228[] = {get(c2_113584, NM(962), SITE(187377))}; invoke(t283227, NM(2667), SITE(187378), t283228, uint32_t(1)); }); });
if (truthy(({ const Value t283230 = ({ Value t283229 = G.SURE_5972; element(t283229, element(get(c2_113584, NM(962), SITE(187379)), 0.0)); }); !truthy(t283230) ? t283230 : Value(!equal(get(self, NM(327), SITE(187380)), key7_113585)); }))) {
{
(void)({ const Value t283231 = key7_113585; set(self, NM(327), t283231, SITE(187381)); t283231; });
return ({ const Value t283232 = self; ({ const Value t283233[] = {Value(true)}; invoke(t283232, NM(333), SITE(187382), t283233, uint32_t(1)); }); });
}
}
return ({ const Value t283234 = self; ({ const Value t283235[] = {get(c2_113584, NM(962), SITE(187383))}; invoke(t283234, NM(962), SITE(187384), t283235, uint32_t(1)); }); });
}
}
return undefined;
}
// deal 179226
Value w21836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_113683 = c[0]; 
return ({ const Value t283604[] = {get(self, NM(136), SITE(187816)), made(SHAPE(2957), {id_113683, ({ const Value t283609 = ({ Value t283606; t283606 = ({ const Value t283607 = get(self, NM(3625), SITE(187817)); const Value t283608 = get(t283607, NM(448), SITE(187818)); if (t283608.none()) goto L283605; call(t283608, t283607, nullptr, uint32_t(0)); }); L283605: t283606; }); !t283609.none() ? t283609 : Value(2.0); })})}; call(G.newCareer_7275, undefined, t283604, uint32_t(2)); });
}
// info 179232
Value w21841(const Call& c) { (void)c;   const Value all6_113690 = c.fn->held_()[0];  Value i_113694 = c[0]; 
return ({ const Value t283631 = all6_113690; ({ const Value t283632[] = {Value(function(w21842, "", 1, {i_113694}, 2))}; invoke(t283631, NM(380), SITE(187840), t283632, uint32_t(1)); }); });
}
// function 179241
Value w21848(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113710 = c[0]; 
return glue({TX(18488), get(c2_113710, NM(50), SITE(187996)), TX(18489), ({ const Value t283767[] = {({ const Value t283768[] = {get(c2_113710, NM(140), SITE(187997))}; call(G.ours2_5048, undefined, t283768, uint32_t(1)); })}; call(G.h3_5968, undefined, t283767, uint32_t(1)); }), TX(4920)});
}
// function 179283
Value w21871(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_113757 = c[0]; 
return glue({TX(18484), Value((num(({ const Value t283940 = get(self, NM(75), SITE(188144)); ({ const Value t283941[] = {c2_113757}; invoke(t283940, NM(2), SITE(188145), t283941, uint32_t(1)); }); })) - 1.0)), TX(14111), (truthy(get(c2_113757, NM(892), SITE(188146))) ? TX(14112) : TX(2)), TX(14118), ({ const Value t283942[] = {get(c2_113757, NM(2030), SITE(188147))}; call(G.h3_5968, undefined, t283942, uint32_t(1)); }), (truthy(({ const Value t283944[] = {c2_113757}; call(G.sum4_5971, undefined, t283944, uint32_t(1)); })) ? glue({TX(18359), ({ const Value t283943[] = {c2_113757}; call(G.sum4_5971, undefined, t283943, uint32_t(1)); }), TX(18346)}) : TX(2)), TX(4920)});
}
// tuneOf 179638
Value w21976(const Call& c) { Globals& G = *now_; (void)c;     Value i_113975 = c[0]; 
Value f3_113976 = ({ const Value t284584[] = {element(G.cars5_5986, i_113975)}; call(G.freshTune_6015, undefined, t284584, uint32_t(1)); });
if (truthy(get(G.S36_6008, NM(1847), SITE(188785)))) {
return (equal(i_113975, get(G.S36_6008, NM(140), SITE(188787))) ? ({ const Value t284585 = G.runs4_6267; ({ const Value t284586[] = {f3_113976}; invoke(t284585, NM(2193), SITE(188786), t284586, uint32_t(1)); }); }) : f3_113976);
}
Value t_113977 = ({ Obj* t284587 = object(2); copyInto(t284587, f3_113976); copyInto(t284587, (truthy(get(get(G.S36_6008, NM(2395), SITE(188792)), NM(2193), SITE(188793))) ? ({ const Value t284588 = G.store4_4747; ({ const Value t284589[] = {add(TX(14132), i_113975), Value(object())}; invoke(t284588, NM(196), SITE(188788), t284589, uint32_t(2)); }); }) : made(SHAPE(2495), {({ const Value t284595 = ({ Value t284591; t284591 = ({ const Value t284594 = ({ const Value t284592 = G.store4_4747; ({ const Value t284593[] = {add(TX(14132), i_113975), Value(object())}; invoke(t284592, NM(196), SITE(188789), t284593, uint32_t(2)); }); }); if (t284594.none()) goto L284590; get(t284594, NM(467), SITE(188790)); }); L284590: t284591; }); !t284595.none() ? t284595 : get(f3_113976, NM(467), SITE(188791)); })}))); Value{t284587}; });
if (!truthy(get(get(G.S36_6008, NM(2395), SITE(188794)), NM(467), SITE(188795)))) {
(void)({ const Value t284596 = get(f3_113976, NM(467), SITE(188796)); set(t_113977, NM(467), t284596, SITE(188797)); t284596; });
}
return t_113977;
}
// function 180176
Value w22014(const Call& c) { Globals& G = *now_; (void)c;     Value t_114028 = c[0]; Value k_114029 = c[1]; 
Value r_114030 = get(G.S36_6008, NM(361), SITE(189085));
if (truthy(({ const Value t284931 = ({ const Value t284930 = r_114030; !truthy(t284930) ? t284930 : Value(less(get(t_114028, NM(1820), SITE(189086)), Value(1.0), 3)); }); !truthy(t284931) ? t284931 : Value(less(get(t_114028, NM(1820), SITE(189087)), Value(3.0), 2)); }))) {
{
Value q2_114031 = ({ const Value t284933 = r_114030; Value t284932 = get(t284933, NM(4160), SITE(189088)); if (!truthy(t284932)) { t284932 = listed({({ const Value t284934[] = {get(r_114030, NM(1023), SITE(189090)), Value(10.0), Value(3.0)}; construct(G.Tape_4773, t284934, uint32_t(3)); }), ({ const Value t284935[] = {get(r_114030, NM(0), SITE(189091)), Value(20.0), Value(0.0)}; construct(G.Tape_4773, t284935, uint32_t(3)); }), ({ const Value t284936[] = {get(r_114030, NM(1940), SITE(189092)), Value(20.0), Value(2.0)}; construct(G.Tape_4773, t284936, uint32_t(3)); })}); set(t284933, NM(4160), t284932, SITE(189089)); } t284932; });
(void)({ const Value t284937 = element(q2_114031, 0.0); ({ const Value t284938[] = {get(t_114028, NM(72), SITE(189093)), get(t_114028, NM(1819), SITE(189094)), Value(1400.0)}; invoke(t284937, NM(240), SITE(189095), t284938, uint32_t(3)); }); });
(void)({ const Value t284939 = element(q2_114031, 1.0); ({ const Value t284940[] = {get(t_114028, NM(72), SITE(189096)), get(t_114028, NM(0), SITE(189097)), Value(2800.0)}; invoke(t284939, NM(240), SITE(189098), t284940, uint32_t(3)); }); });
(void)({ const Value t284941 = element(q2_114031, 2.0); ({ const Value t284942[] = {get(t_114028, NM(72), SITE(189099)), get(t_114028, NM(588), SITE(189100)), Value(2800.0)}; invoke(t284941, NM(240), SITE(189101), t284942, uint32_t(3)); }); });
}
}
return undefined;
}
// reach6 180866
Value w22102(const Call& c) { Globals& G = *now_; (void)c;     Value t_114122 = c[0]; 
double v_114123 = (num(get(t_114122, NM(1904), SITE(189603))) / 3.6);
if (truthy(({ const Value t285449 = ({ const Value t285448 = ({ const Value t285447 = G.back4_6153; !truthy(t285447) ? t285447 : Value(equal(get(G.S36_6008, NM(1060), SITE(189604)), TX(39))); }); !truthy(t285448) ? t285448 : Value(equal(get(t_114122, NM(1820), SITE(189605)), Value(0.0))); }); !truthy(t285449) ? t285449 : Value(((num(get(t_114122, NM(2462), SITE(189606))) - ((v_114123 * v_114123) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t285450[] = {G.backT_6155}; call(global(NM(1250), SITE(189607)), undefined, t285450, uint32_t(1)); });
(void)({ const Value t285451[] = {Value(false)}; call(G.walks_6157, undefined, t285451, uint32_t(1)); });
}
}
return undefined;
}
// level 181305
Value w22186(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18855), ({ const Value t285805 = ({ const Value t285803 = G.LEVELS3_4388; ({ const Value t285804[] = {Value(function(w22187, "", 2, {}, 2))}; invoke(t285803, NM(16), SITE(189983), t285804, uint32_t(1)); }); }); ({ const Value t285806[] = {TX(2)}; invoke(t285805, NM(17), SITE(189984), t285806, uint32_t(1)); }); }), TX(2778), (truthy(lengthOf(({ const Value t285808[] = {get(G.S36_6008, NM(448), SITE(189988)), call(G.ruled2_6083, undefined, nullptr, uint32_t(0))}; call(G.changed_4389, undefined, t285808, uint32_t(2)); }), SITE(189989))) ? glue({TX(18856), get(G.S36_6008, NM(448), SITE(189985)), TX(18857), get(({ Value t285807 = G.LEVELS3_4388; element(t285807, get(G.S36_6008, NM(448), SITE(189986))); }), NM(65), SITE(189987)), TX(18858)}) : TX(2)), TX(18859)});
}
// function 181345
Value w22215(const Call& c) { Globals& G = *now_; (void)c;     const Value t285995 = listOf(c[0]); Value n3_114248 = element(t285995, 0.0); 
Value c2_114249 = add(TX(246), n3_114248); Value d_114250 = ({ const Value t285996[] = {c2_114249}; call(G.doing_6231, undefined, t285996, uint32_t(1)); });
return glue({TX(19017), c2_114249, TX(4919), (equal(G.chosen_6229, c2_114249) ? TX(2502) : TX(2)), TX(19018), ({ const Value t285999 = ({ const Value t285997 = G.pad2_6284; ({ const Value t285998[] = {c2_114249}; invoke(t285997, NM(65), SITE(190188), t285998, uint32_t(1)); }); }); ({ const Value t286000[] = {TX(19019), TX(2)}; invoke(t285999, NM(1570), SITE(190189), t286000, uint32_t(2)); }); }), TX(19020), ({ const Value t286005 = ({ const Value t286003 = ({ const Value t286001 = d_114250; ({ const Value t286002[] = {Value(function(w22216, "", 1, {}, 2))}; invoke(t286001, NM(16), SITE(190190), t286002, uint32_t(1)); }); }); ({ const Value t286004[] = {TX(2764)}; invoke(t286003, NM(17), SITE(190191), t286004, uint32_t(1)); }); }); truthy(t286005) ? t286005 : TX(19021); }), TX(18510)});
}
// function 181685
Value w22281(const Call& c) { Globals& G = *now_; (void)c;     Value e_114331 = c[0]; 
if ((equal(get(get(e_114331, NM(3647), SITE(190588)), NM(50), SITE(190589)), TX(19179)) && !truthy(get(get(e_114331, NM(3647), SITE(190590)), NM(526), SITE(190591))))) {
{
(void)({ Value t286498 = get(e_114331, NM(3647), SITE(190597)); ({ const Value t286497 = (truthy(({ const Value t286495 = regex(TX(18844), ""); ({ const Value t286496[] = {get(get(G.drivers_4749, NM(979), SITE(190594)), NM(65), SITE(190595))}; invoke(t286495, NM(230), SITE(190596), t286496, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_4749, NM(979), SITE(190592)), NM(65), SITE(190593))); set(t286498, NM(526), t286497, SITE(190598)); t286497; }); });
(void)({ Value t286500 = get(e_114331, NM(3647), SITE(190601)); ({ const Value t286499 = get(get(G.drivers_4749, NM(979), SITE(190599)), NM(65), SITE(190600)); set(t286500, NM(4175), t286499, SITE(190602)); t286499; }); });
}
}
return undefined;
}
// set 181814
Value w22292(const Call& c) { Globals& G = *now_; (void)c;     Value k_114336 = c[0]; Value v_114337 = c[1]; 
return ({ const Value t286518 = ({ const Value t286515 = get(G.S36_6008, NM(1847), SITE(190627)); !truthy(t286515) ? t286515 : Value(((equal(k_114336, TX(14396)) || equal(k_114336, TX(14397))) || equal(k_114336, TX(14402)))); }); truthy(t286518) ? t286518 : ({ const Value t286516 = G.store4_4747; ({ const Value t286517[] = {k_114336, v_114337}; invoke(t286516, NM(199), SITE(190628), t286517, uint32_t(2)); }); }); });
}
// gauges 181814
Value w22298(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_6008;
}
// keep3 182020
Value w22348(const Call& c) { Globals& G = *now_; (void)c;     Value f3_114375 = c[0]; 
Value o_114376 = G.focusOn_6274; Value d_114377 = ({ const Value t286696 = o_114376; !truthy(t286696) ? t286696 : ({ Obj* t286695 = object(1); copyInto(t286695, get(o_114376, NM(80), SITE(190770))); Value{t286695}; }); }); Value n3_114378 = ({ const Value t286697 = call(G.things20_6273, undefined, nullptr, uint32_t(0)); ({ const Value t286698[] = {o_114376}; invoke(t286697, NM(382), SITE(190771), t286698, uint32_t(1)); }); });
(void)call(f3_114375, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_6271, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t286699[] = {null}; call(G.point_6275, undefined, t286699, uint32_t(1)); });
}
Value l_114379 = call(G.things20_6273, undefined, nullptr, uint32_t(0));
(void)({ const Value t286700[] = {(truthy(({ const Value t286705 = l_114379; ({ const Value t286706[] = {o_114376}; invoke(t286705, NM(305), SITE(190774), t286706, uint32_t(1)); }); })) ? o_114376 : ({ const Value t286704 = ({ const Value t286703 = ({ const Value t286701 = l_114379; ({ const Value t286702[] = {Value(function(w22349, "", 1, {d_114377}, 2))}; invoke(t286701, NM(380), SITE(190772), t286702, uint32_t(1)); }); }); truthy(t286703) ? t286703 : element(l_114379, Jmin(Jmax(0.0, num(n3_114378)), (num(lengthOf(l_114379, SITE(190773))) - 1.0))); }); truthy(t286704) ? t286704 : call(G.first2_6277, undefined, nullptr, uint32_t(0)); }))}; call(G.point_6275, undefined, t286700, uint32_t(1)); });
return undefined;
}
// function 183052
Value w22438(const Call& c) { (void)c;     Value w_114457 = c[0]; 
Value f3_114458 = ({ const Value t287032[] = {TX(19239), glue({TX(19240), ({ const Value t287033[] = {add(add(TX(19241), w_114457), TX(19242)), TX(13572)}; construct(global(NM(3348), SITE(191128)), t287033, uint32_t(2)); }), TX(22)}), made(SHAPE(2992), {w_114457})}; construct(global(NM(4189), SITE(191129)), t287032, uint32_t(3)); });
(void)({ const Value t287034 = get(global(NM(4188), SITE(191130)), NM(4101), SITE(191131)); ({ const Value t287035[] = {f3_114458}; invoke(t287034, NM(240), SITE(191132), t287035, uint32_t(1)); }); });
return ({ const Value t287036 = f3_114458; invoke(t287036, NM(611), SITE(191133), nullptr, uint32_t(0)); });
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)f25, "shelter.js:10 inside"},
{(const void*)w49, "townfolk.js:50 function"},
{(const void*)f52, "townfolk.js:57 of3"},
{(const void*)w123, "mould.js:34 lineTo"},
{(const void*)f203, "germanyview.js:10 timber"}, {(const void*)w203, "germanyview.js:10 timber"},
{(const void*)f327, "road.js:65 run9"},
{(const void*)w352, "road.js:133 function"},
{(const void*)w378, "road.js:159 function"},
{(const void*)w458, "road.js:201 function"},
{(const void*)f586, "figure.js:145 figure2"},
{(const void*)w627, "figure.js:206 cup"},
{(const void*)f762, "fauna.js:283 leg3"},
{(const void*)f764, "fauna.js:291 tail3"},
{(const void*)f786, "wildkin.js:94 iguana"}, {(const void*)w786, "wildkin.js:94 iguana"},
{(const void*)g1054, "stationlocal.js:95 function"}, {(const void*)w1054, "stationlocal.js:95 function"},
{(const void*)w1111, "stationlocal.js:128 function"},
{(const void*)w1127, "stationlocal.js:139 function"},
{(const void*)w1186, "stationwild.js:17 function"},
{(const void*)w1308, "stationwild.js:62 function"},
{(const void*)g1313, "stationwild.js:64 function"}, {(const void*)w1313, "stationwild.js:64 function"},
{(const void*)g1334, "stationrest.js:45 function"}, {(const void*)w1334, "stationrest.js:45 function"},
{(const void*)g1357, "stationrest.js:57 function"}, {(const void*)w1357, "stationrest.js:57 function"},
{(const void*)g1454, "stationplays.js:21 bring"}, {(const void*)w1454, "stationplays.js:21 bring"},
{(const void*)w1464, "stationplays.js:39 function"},
{(const void*)g1522, "stationmoon.js:31 function"}, {(const void*)w1522, "stationmoon.js:31 function"},
{(const void*)w1527, "stationmoon.js:31 function"},
{(const void*)w1621, "carforms.js:384 function"},
{(const void*)f1747, "carart.js:1390 sitter"},
{(const void*)w1781, "carart.js:1473 function"},
{(const void*)f1824, "clouds.js:204 high4"},
{(const void*)w1959, "roadpaint.js:48 function"},
{(const void*)f1967, "roadpaint.js:60 holes2"},
{(const void*)f2177, "roadview.js:491 body3"},
{(const void*)w2243, "roadview.js:593 tone"},
{(const void*)f2246, "roadview.js:598 h5"},
{(const void*)w2299, "roadview.js:714 function"},
{(const void*)f2358, "roadview.js:191 PY"}, {(const void*)w2358, "roadview.js:191 PY"},
{(const void*)w2363, "roadview.js:198 function"},
{(const void*)f2371, "roadview.js:203 near32"},
{(const void*)f2478, "roadview.js:866 at15"},
{(const void*)f2544, "nevadaview.js:77 tint4"},
{(const void*)f2561, "nevadaview.js:116 ok2"},
{(const void*)f2579, "nevadaview.js:142 googie"},
{(const void*)f2580, "nevadaview.js:308 block2"},
{(const void*)f2636, "nevadaland.js:108 r"},
{(const void*)w2651, "nevadaland.js:131 function"},
{(const void*)f2700, "nevadacity.js:125 corner"},
{(const void*)w2703, "nevadacity.js:127 function"},
{(const void*)w2804, "africaview.js:145 function"},
{(const void*)w2808, "stalls.js:27 function"},
{(const void*)w2947, "asiaplaces.js:74 function"},
{(const void*)w3152, "moonlock.js:48 function"},
{(const void*)f3415, "moonlockview.js:67 G17"},
{(const void*)f3466, "dreamview.js:16 suit"},
{(const void*)f3597, "japantokyo.js:113 vend"},
{(const void*)f3599, "japantokyo.js:119 r"},
{(const void*)w3617, "japantokyo.js:139 function"},
{(const void*)f3635, "japantokyo.js:167 parking"},
{(const void*)w3710, "japantowns.js:41 function"},
{(const void*)f3742, "japansights.js:79 ferriswheel"}, {(const void*)w3742, "japansights.js:79 ferriswheel"},
{(const void*)w3770, "japanroad.js:16 function"},
{(const void*)f3823, "coarse.js:66 banks"},
{(const void*)f3989, "earth.js:98 share8"}, {(const void*)w3989, "earth.js:98 share8"},
{(const void*)f4133, "sites.js:312 patch6"},
{(const void*)w4304, "form3.js:143 roof5"},
{(const void*)w4309, "form3.js:146 function"},
{(const void*)w4313, "form3.js:147 function"},
{(const void*)f4335, "form3.js:116 lit7"},
{(const void*)w4398, "form3.js:203 function"},
{(const void*)f4479, "storypeople.js:24 P15"},
{(const void*)f4555, "meet.js:103 paint4"},
{(const void*)f4640, "wetland.js:12 spot6"},
{(const void*)f4690, "skin.js:30 big3"},
{(const void*)f4760, "solid.js:53 paint4"},
{(const void*)w4768, "solid.js:62 function"},
{(const void*)f4813, "solid.js:78 first3"},
{(const void*)f4883, "solid.js:149 sit2"},
{(const void*)w4986, "rows.js:10 function"},
{(const void*)w5147, "stage.js:15 function"},
{(const void*)f5228, "builder.js:21 keepOld"},
{(const void*)f5339, "career.js:255 needs"}, {(const void*)w5339, "career.js:255 needs"},
{(const void*)f5415, "career.js:505 situation"},
{(const void*)f5420, "career.js:532 finish"},
{(const void*)w5452, "career.js:718 function"},
{(const void*)w5516, "career.js:886 function"},
{(const void*)w5523, "career.js:898 function"},
{(const void*)f5572, "shopcal.js:7 page"},
{(const void*)f5577, "shopcal.js:10 P15"},
{(const void*)f5714, "shopollie.js:49 still8"}, {(const void*)w5714, "shopollie.js:49 still8"},
{(const void*)f5846, "shophome.js:53 at15"},
{(const void*)w5923, "shopshed.js:123 function"},
{(const void*)w5928, "shopshed.js:128 view"},
{(const void*)w5988, "shopshed.js:208 function"},
{(const void*)w6004, "shopshed.js:226 function"},
{(const void*)w6060, "shopshed.js:277 at"},
{(const void*)f6090, "shoppaint.js:18 painter"},
{(const void*)f6091, "shoppaint.js:25 paint3"},
{(const void*)f6240, "shopdeal.js:27 at15"},
{(const void*)f6248, "shopdeal.js:72 haggle"},
{(const void*)f6255, "shopdeal.js:86 buy"},
{(const void*)f6333, "tin.js:23 add10"},
{(const void*)f6396, "main.js:193 restage"}, {(const void*)w6396, "main.js:193 restage"},
{(const void*)w6434, "main.js:524 function"},
{(const void*)w6517, "draw.js:87 function"},
{(const void*)w6607, "draw.js:253 few"},
{(const void*)f6618, "draw.js:280 at15"},
{(const void*)f6684, "dials2.js:20 speedo"},
{(const void*)w6730, "dials2.js:150 max"},
{(const void*)w6756, "dials2.js:218 function"},
{(const void*)w6866, "dials.js:25 heat"},
{(const void*)w6902, "dials.js:87 steel"},
{(const void*)w6903, "dials.js:87 function"},
{(const void*)w6933, "dials.js:137 function"},
{(const void*)w6940, "dials.js:144 over"},
{(const void*)w6949, "dials.js:151 oilP"},
{(const void*)w6974, "dials.js:201 live"},
{(const void*)w6998, "dials.js:276 pos"},
{(const void*)w7056, "dials.js:390 live"},
{(const void*)w7063, "dials.js:402 live"},
{(const void*)w7091, "dials.js:425 function"},
{(const void*)w7124, "dials.js:462 function"},
{(const void*)w7297, "clocks.js:304 function"},
{(const void*)w7345, "report.js:42 function"},
{(const void*)w7404, "motion.js:19 lively"},
{(const void*)w7459, "peoples.js:19 za"},
{(const void*)w7479, "built.js:21 homeAt"},
{(const void*)w7491, "flow.js:5 frac"},
{(const void*)w7496, "trains.js:6 n"},
{(const void*)w7512, "shadows.js:10 function"},
{(const void*)w7592, "water.js:85 view"},
{(const void*)w7594, "water.js:86 function"},
{(const void*)w7620, "germanyview.js:73 hallig"},
{(const void*)w7742, "slabs.js:14 h"},
{(const void*)w7785, "pumproofs.js:40 function"},
{(const void*)w7810, "germanystation.js:36 function"},
{(const void*)w7958, "alpsview.js:165 photo"},
{(const void*)w7991, "germanysights.js:62 function"},
{(const void*)w8044, "germanysights.js:152 function"},
{(const void*)w8126, "germanyland.js:162 fountain"},
{(const void*)w8497, "roadsolid.js:37 turn"},
{(const void*)w8505, "roadroom.js:8 halfOf"},
{(const void*)w8712, "figure.js:40 siteat"},
{(const void*)w8759, "figure.js:88 spray"},
{(const void*)w8768, "figure.js:97 kiss"},
{(const void*)w8862, "roadbeasts.js:31 function"},
{(const void*)w9043, "roadstop.js:96 shop"},
{(const void*)w9123, "stationlocal.js:26 function"},
{(const void*)g9208, "stationplays.js:99 function"}, {(const void*)w9208, "stationplays.js:99 function"},
{(const void*)w9346, "stationlife.js:125 function"},
{(const void*)w9582, "carforms.js:381 ease4"},
{(const void*)w9610, "paint.js:86 draw"},
{(const void*)w9640, "carart.js:1266 function"},
{(const void*)w9644, "carart.js:1268 bezierCurveTo"},
{(const void*)f9705, "carart.js:1344 at15"},
{(const void*)w9718, "shopwrecks.js:1 sack"},
{(const void*)w9794, "roadage.js:53 function"},
{(const void*)w9835, "roadage.js:91 function"},
{(const void*)w9903, "cloudpaint.js:82 cas"},
{(const void*)w9906, "cloudpaint.js:90 tow"},
{(const void*)w9955, "clouds.js:50 day_"},
{(const void*)w9993, "weather.js:77 fits"},
{(const void*)w10007, "weather.js:107 field"},
{(const void*)w10020, "weather.js:191 floods"},
{(const void*)w10027, "weather.js:211 dry"},
{(const void*)w10042, "wild.js:24 awning"},
{(const void*)w10235, "shopthings.js:96 vice"},
{(const void*)w10347, "outside.js:13 ready4"},
{(const void*)f10379, "roadpaint.js:9 g"},
{(const void*)w10422, "light.js:193 squeeze"},
{(const void*)w10438, "roadview.js:21 hexOf2"},
{(const void*)w10475, "roadview.js:136 boulder"},
{(const void*)w10522, "alpssights.js:19 kit2"},
{(const void*)w10564, "alpssights.js:84 vinehamlet"},
{(const void*)w10674, "alpsland.js:68 sign2"},
{(const void*)w10708, "alpsregions.js:41 function"},
{(const void*)w10894, "nevadaview.js:238 freight"},
{(const void*)w10907, "nevadaview.js:259 post"},
{(const void*)w11066, "nevadacanyon.js:10 ridge3"},
{(const void*)w11129, "nevadasights.js:47 natbridge"},
{(const void*)w11228, "nevadasights.js:157 feedlot"},
{(const void*)w11334, "nevadalittles.js:124 kayaks"},
{(const void*)w11340, "nevadalittles.js:129 chipmunk"},
{(const void*)w11395, "nevadacity.js:7 function"},
{(const void*)w11439, "nevadacity.js:100 rimlodge"},
{(const void*)f11494, "africaplants.js:19 h4"},
{(const void*)w11547, "africahouses.js:56 people"},
{(const void*)w11686, "africaview.js:33 function"},
{(const void*)w11771, "stalls.js:22 onPavement"},
{(const void*)f11795, "africamarket.js:12 hand7"},
{(const void*)w11849, "africamarket.js:77 function"},
{(const void*)w11942, "asiaview.js:219 function"},
{(const void*)w11971, "asiaview.js:295 dragonfruit"},
{(const void*)w11975, "asiaview.js:299 bigmarket"},
{(const void*)w12153, "asiaplaces.js:248 tukrank"},
{(const void*)w12183, "africaplaces.js:94 function"},
{(const void*)w12186, "africaplaces.js:120 function"},
{(const void*)w12274, "africaplaces.js:225 griot"},
{(const void*)w12293, "africa.js:9 eve"},
{(const void*)w12322, "africa.js:77 dry"},
{(const void*)w12397, "asiabazaar.js:53 function"},
{(const void*)w12482, "floridaview.js:13 cars4"},
{(const void*)w12484, "floridaview.js:14 park"},
{(const void*)w12761, "floridaplaces.js:206 function"},
{(const void*)f12804, "floridaplaces.js:240 Q5"},
{(const void*)w12941, "florida.js:103 species"},
{(const void*)w12999, "moonstamp.js:13 ink"},
{(const void*)w13076, "moontown.js:47 frontOf"},
{(const void*)w13099, "moontown.js:73 lamp5"},
{(const void*)w13100, "moontown.js:74 cloth2"},
{(const void*)w13201, "mooncity.js:196 function"},
{(const void*)w13369, "dreamview.js:111 function"},
{(const void*)w13393, "dreamview.js:146 function"},
{(const void*)w13493, "japankit.js:99 susuki"},
{(const void*)w13719, "japanlittles.js:57 honestystall"},
{(const void*)w13746, "japanlittles.js:81 tanukis"},
{(const void*)w13764, "japanlittles.js:97 koi"},
{(const void*)w13799, "japanlittles.js:133 function"},
{(const void*)w13816, "japanlittles.js:150 tunercars"},
{(const void*)w13838, "japanview.js:7 function"},
{(const void*)w13869, "japan.js:28 valley3"},
{(const void*)w13877, "japan.js:49 function"},
{(const void*)w14119, "rails.js:78 lamp8"},
{(const void*)f14121, "rails.js:90 p"},
{(const void*)w14183, "sites.js:72 bike"},
{(const void*)w14184, "sites.js:74 seat"},
{(const void*)w14191, "sites.js:83 hut"},
{(const void*)f14293, "sites.js:252 zone"},
{(const void*)w14335, "backs.js:6 nevada"},
{(const void*)w14480, "moon.js:114 function"},
{(const void*)f14496, "moon.js:130 V4"},
{(const void*)f14583, "moon.js:163 P15"},
{(const void*)w14641, "moon.js:235 function"},
{(const void*)w14657, "form3.js:9 function"},
{(const void*)w14730, "lineup.js:27 constructor"},
{(const void*)w14737, "loose.js:4 clamp13"},
{(const void*)w14771, "meet.js:14 near11"},
{(const void*)w14813, "scene.js:37 function"},
{(const void*)w14883, "scene.js:160 f3"},
{(const void*)w14927, "scene.js:196 function"},
{(const void*)f14993, "scene.js:258 W9"},
{(const void*)w15086, "scene.js:355 function"},
{(const void*)w15207, "pen.js:43 function"},
{(const void*)w15335, "traffic.js:236 lid"},
{(const void*)w15353, "traffic.js:264 back"},
{(const void*)w15422, "traffic.js:368 back"},
{(const void*)w15472, "traffic.js:468 back"},
{(const void*)w15498, "traffic.js:504 first"},
{(const void*)w15509, "traffic.js:516 lid"},
{(const void*)w15577, "traffic.js:640 face"},
{(const void*)w15779, "young.js:495 rear"},
{(const void*)w15806, "young.js:721 draw"},
{(const void*)w16124, "hoods.js:47 draw"},
{(const void*)w16349, "moonview.js:51 function"},
{(const void*)w16457, "fall.js:8 constructor"},
{(const void*)w16477, "rear.js:30 glassOf"},
{(const void*)f16510, "view.js:18 P15"},
{(const void*)w16548, "view.js:76 function"},
{(const void*)w16576, "view.js:126 eaves_"},
{(const void*)w16581, "view.js:143 body"},
{(const void*)w16661, "young.js:45 before"},
{(const void*)w16689, "eight.js:73 door"},
{(const void*)w16710, "icons.js:42 door"},
{(const void*)w16744, "cab.js:13 whole2"},
{(const void*)w16784, "cab.js:72 function"},
{(const void*)w16836, "scene.js:89 ownPane"},
{(const void*)w16919, "scene.js:353 lean"},
{(const void*)w17049, "crash.js:95 function"},
{(const void*)f17099, "ride.js:67 tone3"}, {(const void*)w17099, "ride.js:67 tone3"},
{(const void*)w17241, "garage.js:74 side"},
{(const void*)w17244, "garage.js:80 setup"},
{(const void*)w17321, "crowd.js:229 pick"},
{(const void*)w17409, "surroundlife.js:42 function"},
{(const void*)w17472, "surroundlife.js:109 function"},
{(const void*)w17475, "surroundlife.js:112 function"},
{(const void*)w17552, "surroundlife.js:194 function"},
{(const void*)w17561, "surroundlife.js:200 function"},
{(const void*)w17629, "surround.js:63 function"},
{(const void*)w17710, "surround.js:149 function"},
{(const void*)w17713, "surround.js:152 function"},
{(const void*)w17767, "surround.js:215 cast"},
{(const void*)f17960, "radio.js:53 G17"},
{(const void*)w17979, "announcer.js:39 function"},
{(const void*)w18096, "stage.js:67 sweeps"},
{(const void*)w18140, "stage.js:159 desk"},
{(const void*)w18216, "venue.js:119 function"},
{(const void*)w18252, "venue.js:161 function"},
{(const void*)w18310, "roadfeel.js:4 clamp26"},
{(const void*)w18365, "tour.js:90 horn"},
{(const void*)w18526, "hello.js:101 paints"},
{(const void*)w18692, "story.js:223 none"},
{(const void*)w18733, "story.js:285 with"},
{(const void*)w18749, "story.js:312 tease"},
{(const void*)w18777, "story.js:360 then"},
{(const void*)w18851, "story.js:497 function"},
{(const void*)w18965, "career.js:248 shiftPay"},
{(const void*)w18974, "career.js:274 nameOf"},
{(const void*)w19037, "career.js:432 shownPace"},
{(const void*)w19142, "career.js:552 function"},
{(const void*)w19181, "career.js:580 bottle"},
{(const void*)w19200, "career.js:598 function"},
{(const void*)w19219, "career.js:627 wet"},
{(const void*)w19465, "careerrun.js:6 function"},
{(const void*)w19480, "careerrun.js:35 function"},
{(const void*)w19511, "careerrun.js:96 title"},
{(const void*)w19641, "shopway.js:11 backs2"},
{(const void*)w19801, "shopollie.js:150 function"},
{(const void*)w19814, "shopollie.js:179 function"},
{(const void*)w19860, "shophome.js:1 HALF"},
{(const void*)w19894, "shopdrive.js:1 state"},
{(const void*)w19907, "shopdrive.js:27 function"},
{(const void*)w19908, "shopdrive.js:27 function"},
{(const void*)w19922, "shopdrive.js:63 function"},
{(const void*)w19956, "shophome.js:28 function"},
{(const void*)w20024, "shophome.js:122 at"},
{(const void*)w20160, "shopshed.js:109 at"},
{(const void*)w20167, "shopshed.js:113 play"},
{(const void*)w20186, "shopshed.js:160 function"},
{(const void*)w20245, "shoplife.js:4 on9"},
{(const void*)w20338, "shoplife.js:45 function"},
{(const void*)w20365, "shoplife.js:56 function"},
{(const void*)w20494, "shop.js:59 function"},
{(const void*)w20624, "shopdeal.js:48 function"},
{(const void*)w20641, "shopdeal.js:60 function"},
{(const void*)w20712, "shopfilm.js:45 close"},
{(const void*)w20823, "firstevening.js:28 function"},
{(const void*)w20863, "firstevening.js:95 bake"},
{(const void*)w20895, "firstevening.js:164 shadow"},
{(const void*)w20951, "tin.js:43 busy"},
{(const void*)w21242, "weekcard.js:186 function"},
{(const void*)w21304, "storyart.js:37 bunting"},
{(const void*)w21384, "storyart.js:99 live"},
{(const void*)w21387, "storyart.js:99 function"},
{(const void*)w21469, "storyart.js:137 there"},
{(const void*)w21482, "storyart.js:143 pier"},
{(const void*)w21548, "storyart.js:185 live"},
{(const void*)w21568, "storyart.js:190 what"},
{(const void*)w21771, "careerview.js:76 leave"},
{(const void*)w21786, "careerview.js:102 click"},
{(const void*)w21836, "careerview.js:168 deal"},
{(const void*)w21841, "careerview.js:171 info"},
{(const void*)w21848, "careerview.js:180 function"},
{(const void*)w21871, "careerview.js:198 function"},
{(const void*)w21976, "main.js:43 tuneOf"},
{(const void*)w22014, "main.js:167 function"},
{(const void*)w22102, "main.js:289 reach6"},
{(const void*)w22186, "main.js:369 level"},
{(const void*)w22215, "main.js:385 function"},
{(const void*)w22281, "main.js:446 function"},
{(const void*)w22292, "main.js:469 set"},
{(const void*)w22298, "main.js:469 gauges"},
{(const void*)w22348, "main.js:500 keep3"},
{(const void*)w22438, "makerwork.js:6 function"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
