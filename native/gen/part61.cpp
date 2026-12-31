#include "game.hpp"
// function 10150
Value w60(const Call& c) { (void)c;   const Value c2_7956 = c.fn->held_()[0];  const Value t637 = listOf(c[0]); Value x_8018 = element(t637, 0.0); Value y_8019 = element(t637, 1.0); Value i_8020 = c[1]; 
return (truthy(i_8020) ? ({ const Value t638 = c2_7956; ({ const Value t639[] = {x_8018, y_8019}; invoke(t638, NM(186), SITE(525), t639, uint32_t(2)); }); }) : ({ const Value t640 = c2_7956; ({ const Value t641[] = {x_8018, y_8019}; invoke(t640, NM(187), SITE(526), t641, uint32_t(2)); }); }));
}
// hull 10543
Value f83(Value p_8180) { 
(void)({ const Value t834 = p_8180; ({ const Value t835[] = {Value(function(w84, "", 2, {}, 2))}; invoke(t834, NM(68), SITE(676), t835, uint32_t(1)); }); });

return ({ Arr* t836 = array(2); spread(t836, f86(p_8180)); spread(t836, f86(({ const Value t838 = ({ Arr* t837 = array(1); spread(t837, p_8180); Value{t837}; }); invoke(t838, NM(222), SITE(677), nullptr, uint32_t(0)); }))); Value{t836}; });
}
// timber 12356
Value f203(Value K_9173, Value x_9174, Value y_9175, Value m3_9176, Value o_9177) { Globals& G = *now_; 
const Value t2424 = K_9173; needObject(t2424); Value c2_9178 = get(t2424, NM(160), SITE(1632)); Value mat5_9180 = ({ const Value t2426 = get(o_9177, NM(270), SITE(1633)); truthy(t2426) ? t2426 : ({ const Value t2425[] = {K_9173}; call(G.near_530, undefined, t2425, uint32_t(1)); }); }); Value w_9181 = ({ const Value t2427 = get(o_9177, NM(4), SITE(1634)); truthy(t2427) ? t2427 : Value(9.0); }); Value fl_9182 = ({ const Value t2428 = get(o_9177, NM(294), SITE(1635)); truthy(t2428) ? t2428 : Value(2.0); }); double H1_9183 = 2.9; double H6_9184 = (H1_9183 + ((num(fl_9182) - 1.0) * 2.7)); double rise_9185 = (num(w_9181) * (0.5 + (0.1 * num(f204(1.0, o_9177))))); bool all6_9186 = less(m3_9176, Value(3.0), 1); Value P15_9187 = ({ const Value t2429[] = {K_9173, x_9174, y_9175, m3_9176, ({ const Value t2430 = get(o_9177, NM(269), SITE(1636)); truthy(t2430) ? t2430 : get(K_9173, NM(269), SITE(1637)); })}; call(G.pen_531, undefined, t2429, uint32_t(5)); }); Value wall5_9188 = ({ const Value t2431[] = {({ Value t2433 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t2433, (({ Value t2432 = get(o_9177, NM(313), SITE(1639)); !equal(t2432, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_9177, NM(313), SITE(1638))), 4.0) + 4.0), 4.0) : double(i32((num(f204(2.0, o_9177)) * 4.0)) | i32(0.0)))); })}; call(mat5_9180, undefined, t2431, uint32_t(1)); }); Value wood4_9189 = ({ const Value t2434[] = {({ Value t2436 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t2436, (({ Value t2435 = get(o_9177, NM(313), SITE(1641)); !equal(t2435, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_9177, NM(313), SITE(1640))), 3.0) + 3.0), 3.0) : double(i32((num(f204(3.0, o_9177)) * 3.0)) | i32(0.0)))); })}; call(mat5_9180, undefined, t2434, uint32_t(1)); }); Value ground5_9190 = ({ const Value t2437[] = {({ Value t2438 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t2438, double(i32((num(f204(4.0, o_9177)) * 3.0)) | i32(0.0))); })}; call(mat5_9180, undefined, t2437, uint32_t(1)); });
(void)({ const double t2439 = (all6_9186 ? 1.0 : 0.7); set(c2_9178, NM(183), Value(t2439), SITE(1642)); t2439; });
(void)({ const Value t2440 = P15_9187; ({ const Value t2441[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_9183)}), listed({w_9181, Value(H1_9183)}), listed({w_9181, Value((-0.3))})}), ground5_9190}; invoke(t2440, NM(275), SITE(1643), t2441, uint32_t(2)); }); });
(void)({ const Value t2442 = P15_9187; ({ const Value t2443[] = {listed({listed({Value(0.0), Value(H1_9183)}), listed({Value(0.0), Value(H6_9184)}), listed({Value((num(w_9181) / 2.0)), Value((H6_9184 + rise_9185))}), listed({w_9181, Value(H6_9184)}), listed({w_9181, Value(H1_9183)})}), wall5_9188}; invoke(t2442, NM(275), SITE(1644), t2443, uint32_t(2)); }); });
double n3_9191 = Jmax(3.0, Jround((num(w_9181) / 1.9))); double g_9192 = (num(w_9181) / n3_9191); Value l_9193 = Value(array());
{ double b_9200 = H1_9183;
for (; (b_9200 < (H6_9184 + (rise_9185 * 0.8))); (void)(b_9200 = ({ double t2444 = b_9200; (t2444 + ((b_9200 < H6_9184) ? 2.7 : (rise_9185 * 0.42))); }))) {
(void)({ const Value t2446 = l_9193; ({ const Value t2447[] = {listed({listed({Value(f205(b_9200, H6_9184, rise_9185, w_9181)), Value(b_9200)}), listed({Value((num(w_9181) - f205(b_9200, H6_9184, rise_9185, w_9181))), Value(b_9200)})})}; invoke(t2446, NM(2), SITE(1645), t2447, uint32_t(1)); }); });
} }
if (less(m3_9176, Value(0.9), 1)) {
{
{ double e_9201 = 0.0;
for (; (e_9201 <= n3_9191); (e_9201 = (e_9201 + 1.0))) {
{
double a2_9202 = (e_9201 * g_9192); double top3_9203 = Jmin((H6_9184 + (rise_9185 * 0.92)), (H6_9184 + (rise_9185 * (1.0 - ({ double t2449 = std::fabs((a2_9202 - (num(w_9181) / 2.0))); (t2449 / (num(w_9181) / 2.0)); })))));
(void)({ const Value t2450 = l_9193; ({ const Value t2451[] = {listed({listed({Value(a2_9202), Value(H1_9183)}), listed({Value(a2_9202), Value(Jmax(H6_9184, top3_9203))})})}; invoke(t2450, NM(2), SITE(1646), t2451, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_9176, Value(1.7), 1)) {
{ double f3_9204 = 1.0;
for (; less(Value(f3_9204), fl_9182, 0); (f3_9204 = (f3_9204 + 1.0))) {
{
double b_9205 = (H1_9183 + ((f3_9204 - 1.0) * 2.7));
(void)({ const Value t2453 = l_9193; ({ const Value t2454[] = {listed({listed({Value(0.0), Value((b_9205 + 1.9))}), listed({Value(g_9192), Value(b_9205)})}), listed({listed({w_9181, Value((b_9205 + 1.9))}), listed({Value((num(w_9181) - g_9192)), Value(b_9205)})})}; invoke(t2453, NM(2), SITE(1647), t2454, uint32_t(2)); }); });
if ((n3_9191 > 4.0)) {
{
double a2_9206 = ((1.0 + double(i32((num(f204((5.0 + f3_9204), o_9177)) * (n3_9191 - 3.0))) | i32(0.0))) * g_9192);
(void)({ const Value t2455 = l_9193; ({ const Value t2456[] = {listed({listed({Value(a2_9206), Value(b_9205)}), listed({Value((a2_9206 + g_9192)), Value((b_9205 + 1.1))})}), listed({listed({Value((a2_9206 + g_9192)), Value(b_9205)}), listed({Value(a2_9206), Value((b_9205 + 1.1))})})}; invoke(t2455, NM(2), SITE(1648), t2456, uint32_t(2)); }); });
}
}
(void)({ const Value t2457 = l_9193; ({ const Value t2458[] = {listed({listed({Value(0.0), Value((b_9205 + 1.1))}), listed({w_9181, Value((b_9205 + 1.1))})})}; invoke(t2457, NM(2), SITE(1649), t2458, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t2459 = P15_9187; ({ const Value t2460[] = {l_9193, wood4_9189, Value((all6_9186 ? (0.2 * num(m3_9176)) : 0.8))}; invoke(t2459, NM(276), SITE(1650), t2460, uint32_t(3)); }); });
(void)({ const Value t2462 = ({ const Value t2461 = get(o_9177, NM(269), SITE(1651)); truthy(t2461) ? t2461 : get(K_9173, NM(269), SITE(1652)); }); set(c2_9178, NM(179), t2462, SITE(1653)); t2462; });
(void)({ const double t2463 = 0.7; set(c2_9178, NM(183), Value(t2463), SITE(1654)); t2463; });
if (less(m3_9176, Value(1.0), 1)) {
{
{ double f3_9207 = 1.0;
for (; less(Value(f3_9207), fl_9182, 0); (f3_9207 = (f3_9207 + 1.0))) {
{ double e_9208 = 0.0;
for (; (e_9208 < n3_9191); (e_9208 = (e_9208 + 1.0))) {
if (truthy(({ const double t2467 = double(i32(({ double t2466 = e_9208; (t2466 + f3_9207); })) & i32(1.0)); truthy(t2467) ? Value(t2467) : Value((n3_9191 < 4.0)); }))) {
(void)({ const Value t2468 = P15_9187; ({ const Value t2469[] = {Value(((e_9208 * g_9192) + (g_9192 * 0.22))), Value(((H1_9183 + ((f3_9207 - 1.0) * 2.7)) + 1.2)), Value((g_9192 * 0.56)), Value(1.1), ({ const Value t2470[] = {K_9173, ({ const Value t2471[] = {get(o_9177, NM(137), SITE(1655)), Value((20.0 + f3_9207)), Value(e_9208)}; call(G.hash_260, undefined, t2471, uint32_t(3)); })}; call(G.pane_532, undefined, t2470, uint32_t(2)); }), Value(all6_9186)}; invoke(t2468, NM(113), SITE(1656), t2469, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t2472 = P15_9187; ({ const Value t2473[] = {Value(((num(w_9181) / 2.0) - 0.45)), Value((H6_9184 + (rise_9185 * 0.12))), Value(0.9), Value(1.0), ({ const Value t2474[] = {K_9173, f204(30.0, o_9177)}; call(G.pane_532, undefined, t2474, uint32_t(2)); }), Value(all6_9186)}; invoke(t2472, NM(113), SITE(1657), t2473, uint32_t(6)); }); });
if (all6_9186) {
{
(void)({ const Value t2475 = P15_9187; ({ const Value t2476[] = {Value((num(w_9181) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t2477[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_9180, undefined, t2477, uint32_t(1)); })}; invoke(t2475, NM(113), SITE(1658), t2476, uint32_t(5)); }); });
(void)({ const Value t2478 = P15_9187; ({ const Value t2479[] = {Value((num(w_9181) * 0.42)), Value(1.0), Value((num(w_9181) * 0.4)), Value(1.2), ({ const Value t2480[] = {K_9173, f204(31.0, o_9177)}; call(G.pane_532, undefined, t2480, uint32_t(2)); })}; invoke(t2478, NM(113), SITE(1659), t2479, uint32_t(5)); }); });
{ double f3_9209 = 1.0;
for (; less(Value(f3_9209), fl_9182, 0); (f3_9209 = (f3_9209 + 1.0))) {
if (((less(get(K_9173, NM(358), SITE(1660)), Value(0.3), 0) && less(get(get(K_9173, NM(192), SITE(1661)), NM(293), SITE(1662)), Value(0.1), 1)) && less(f204(33.0, o_9177), Value(0.6), 0))) {
{
{ double e_9210 = 0.0;
for (; (e_9210 < n3_9191); (e_9210 = (e_9210 + 1.0))) {
if (truthy(double(i32(({ double t2483 = e_9210; (t2483 + f3_9209); })) & i32(1.0)))) {
(void)({ const Value t2484 = P15_9187; ({ const Value t2485[] = {Value(((e_9210 * g_9192) + (g_9192 * 0.16))), Value(((H1_9183 + ((f3_9209 - 1.0) * 2.7)) + 0.98)), Value((g_9192 * 0.68)), Value(0.24), ({ const Value t2486[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_9180, undefined, t2486, uint32_t(1)); }), Value(false)}; invoke(t2484, NM(113), SITE(1663), t2485, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th2_9195 = 0.42; double k_9196 = (rise_9185 / (num(w_9181) / 2.0)); Value roof5_9197 = (less(get(K_9173, NM(358), SITE(1666)), Value(0.4), 1) ? ({ const Value t2487[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_9180, undefined, t2487, uint32_t(1)); }) : ({ const Value t2489 = ({ const Value t2488 = get(mat5_9180, NM(292), SITE(1664)); truthy(t2488) ? t2488 : mat5_9180; }); ({ const Value t2490[] = {(truthy(get(o_9177, NM(375), SITE(1665))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t2491 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t2491, double(i32((num(f204(6.0, o_9177)) * 3.0)) | i32(0.0))); }))}; call(t2489, undefined, t2490, uint32_t(1)); }); }));
(void)({ const double t2492 = (all6_9186 ? 1.0 : 0.7); set(c2_9178, NM(183), Value(t2492), SITE(1667)); t2492; });
(void)({ const Value t2493 = P15_9187; ({ const Value t2494[] = {listed({listed({Value((-0.55)), Value((H6_9184 - (0.55 * k_9196)))}), listed({Value((num(w_9181) / 2.0)), Value((H6_9184 + rise_9185))}), listed({add(w_9181, Value(0.55)), Value((H6_9184 - (0.55 * k_9196)))}), listed({add(w_9181, Value(0.55)), Value(((H6_9184 - (0.55 * k_9196)) + th2_9195))}), listed({Value((num(w_9181) / 2.0)), Value(((H6_9184 + rise_9185) + (th2_9195 * 1.5)))}), listed({Value((-0.55)), Value(((H6_9184 - (0.55 * k_9196)) + th2_9195))})}), roof5_9197}; invoke(t2493, NM(275), SITE(1668), t2494, uint32_t(2)); }); });
if (less(m3_9176, Value(1.2), 1)) {
{
double a2_9211 = (num(w_9181) * 0.7); double b_9212 = (H6_9184 + (rise_9185 * 0.6));
(void)({ const Value t2495 = P15_9187; ({ const Value t2496[] = {Value(a2_9211), Value(b_9212), Value(0.7), Value(1.7), ({ const Value t2497[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_9180, undefined, t2497, uint32_t(1)); })}; invoke(t2495, NM(113), SITE(1669), t2496, uint32_t(5)); }); });
}
}
return undefined;
}
Value w203(const Call& c) { (void)c;  return Value(f203(c[0], c[1], c[2], c[3], c[4])); }
// man4 16395
Value f281(double x_9808, double q2_9809, double up6_9810, Value P15_9773, Value a2_9774, Value b_9775, Value seed2_9779, Value K_9772, Value L3_9781, double on13_9783) { Globals& G = *now_; if (missing(up6_9810)) up6_9810 = 0.5; 
double t_9811 = (1.6 + (0.16 * num(f276(q2_9809, 3.0, seed2_9779)))); double y_9812 = (-0.35);
(void)({ Value t3945; t3945 = ({ const Value t3946 = P15_9773; const Value t3947 = get(t3946, NM(262), SITE(2528)); if (t3947.none()) goto L3944; ({ const Value t3948[] = {add(a2_9774, Value(x_9808)), add(add(b_9775, Value(y_9812)), Value(t_9811)), Value(0.125), f277(G.SKIN2_704, up6_9810, K_9772, L3_9781, on13_9783), Value(false)}; call(t3947, t3946, t3948, uint32_t(5)); }); }); L3944: t3945; });
if (!truthy(get(P15_9773, NM(262), SITE(2529)))) {
(void)f280((x_9808 - 0.11), ((y_9812 + t_9811) - 0.12), Value(0.22), 0.24, G.SKIN2_704, up6_9810, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783);
}
(void)f280((x_9808 - 0.22), (y_9812 + 0.72), Value(0.44), (t_9811 - 0.88), ({ Value t3949 = G.CLOTH_700; element(t3949, double(i32((num(f276(q2_9809, 4.0, seed2_9779)) * 6.0)) | i32(0.0))); }), up6_9810, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783);
(void)f280((x_9808 - 0.16), Jmax(0.0, y_9812), Value(0.32), (0.72 - Jmax(0.0, (-y_9812))), G.DARK3_703, up6_9810, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783);
return undefined;
}
// hall 16466
Value f282(Value K_9843, Value P15_9844, Value a2_9845, double b_9846, double w_9847, double h4_9848, Value s2_9849, Value on13_9850) { Globals& G = *now_; 
if (less(get(P15_9844, NM(265), SITE(2530)), Value(2.0), 0)) {
return undefined;
}
const Value t3950 = K_9843; needObject(t3950); Value L3_9851 = get(t3950, NM(192), SITE(2531)); Value c2_9852 = get(t3950, NM(160), SITE(2532)); Value G17_9854 = ({ const Value t3951 = c2_9852; ({ const Value t3952[] = {Value(0.0), ({ const Value t3953 = P15_9844; ({ const Value t3954[] = {Value((b_9846 + h4_9848))}; invoke(t3953, NM(271), SITE(2533), t3954, uint32_t(1)); }); }), Value(0.0), ({ const Value t3955 = P15_9844; ({ const Value t3956[] = {Value(b_9846)}; invoke(t3955, NM(271), SITE(2534), t3956, uint32_t(1)); }); })}; invoke(t3951, NM(295), SITE(2535), t3952, uint32_t(4)); }); });
(void)({ const Value t3957 = G17_9854; ({ const Value t3958[] = {Value(0.0), ({ const Value t3959 = K_9843; ({ const Value t3960[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on13_9850)))}; invoke(t3959, NM(263), SITE(2536), t3960, uint32_t(2)); }); })}; invoke(t3957, NM(45), SITE(2537), t3958, uint32_t(2)); }); });
(void)({ const Value t3961 = G17_9854; ({ const Value t3962[] = {Value(0.35), ({ const Value t3963 = K_9843; ({ const Value t3964[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on13_9850)))}; invoke(t3963, NM(263), SITE(2538), t3964, uint32_t(2)); }); })}; invoke(t3961, NM(45), SITE(2539), t3962, uint32_t(2)); }); });
(void)({ const Value t3965 = G17_9854; ({ const Value t3966[] = {Value(1.0), ({ const Value t3967 = K_9843; ({ const Value t3968[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on13_9850)) + 0.06))}; invoke(t3967, NM(263), SITE(2540), t3968, uint32_t(2)); }); })}; invoke(t3965, NM(45), SITE(2541), t3966, uint32_t(2)); }); });
(void)({ const Value t3969 = G17_9854; set(c2_9852, NM(27), t3969, SITE(2542)); t3969; });
(void)({ const Value t3970 = c2_9852; invoke(t3970, NM(180), SITE(2543), nullptr, uint32_t(0)); });
(void)({ const Value t3971 = c2_9852; ({ const Value t3972[] = {({ const Value t3973 = P15_9844; ({ const Value t3974[] = {a2_9845}; invoke(t3973, NM(114), SITE(2544), t3974, uint32_t(1)); }); }), ({ const Value t3975 = P15_9844; ({ const Value t3976[] = {Value((b_9846 + h4_9848))}; invoke(t3975, NM(271), SITE(2545), t3976, uint32_t(1)); }); })}; invoke(t3971, NM(187), SITE(2546), t3972, uint32_t(2)); }); });
(void)({ const Value t3977 = c2_9852; ({ const Value t3978[] = {({ const Value t3979 = P15_9844; ({ const Value t3980[] = {add(a2_9845, Value(w_9847))}; invoke(t3979, NM(114), SITE(2547), t3980, uint32_t(1)); }); }), ({ const Value t3981 = P15_9844; ({ const Value t3982[] = {Value((b_9846 + h4_9848))}; invoke(t3981, NM(271), SITE(2548), t3982, uint32_t(1)); }); })}; invoke(t3977, NM(186), SITE(2549), t3978, uint32_t(2)); }); });
(void)({ const Value t3983 = c2_9852; ({ const Value t3984[] = {({ const Value t3985 = P15_9844; ({ const Value t3986[] = {add(a2_9845, Value(w_9847))}; invoke(t3985, NM(114), SITE(2550), t3986, uint32_t(1)); }); }), ({ const Value t3987 = P15_9844; ({ const Value t3988[] = {Value(b_9846)}; invoke(t3987, NM(271), SITE(2551), t3988, uint32_t(1)); }); })}; invoke(t3983, NM(186), SITE(2552), t3984, uint32_t(2)); }); });
(void)({ const Value t3989 = c2_9852; ({ const Value t3990[] = {({ const Value t3991 = P15_9844; ({ const Value t3992[] = {a2_9845}; invoke(t3991, NM(114), SITE(2553), t3992, uint32_t(1)); }); }), ({ const Value t3993 = P15_9844; ({ const Value t3994[] = {Value(b_9846)}; invoke(t3993, NM(271), SITE(2554), t3994, uint32_t(1)); }); })}; invoke(t3989, NM(186), SITE(2555), t3990, uint32_t(2)); }); });
(void)({ const Value t3995 = c2_9852; invoke(t3995, NM(185), SITE(2556), nullptr, uint32_t(0)); });
(void)({ const Value t3996 = c2_9852; invoke(t3996, NM(182), SITE(2557), nullptr, uint32_t(0)); });

{ Box* x_9871 = box(Value(1.4)); double e_9872 = 0.0;
for (bool t3997 = false;; t3997 = true) { if (t3997) { x_9871 = box(x_9871->v); (e_9872 = (e_9872 + 1.0));
(void)(x_9871->v = add(x_9871->v, Value(3.1)));
 } if (!less(x_9871->v, Value((w_9847 - 1.0)), 0)) break;
{
(void)({ double t3998 = (num(x_9871->v) - 0.5); f286(t3998, (h4_9848 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P15_9844, a2_9845, b_9846, K_9843, L3_9851, on13_9850); });
Value k_9873 = ({ const Value t3999[] = {s2_9849, Value(e_9872), Value(81.0)}; call(G.hash_260, undefined, t3999, uint32_t(3)); });
if (less(k_9873, Value(0.3), 0)) {
{
(void)({ double t4000 = (num(x_9871->v) - 0.55); f286(t4000, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P15_9844, a2_9845, b_9846, K_9843, L3_9851, on13_9850); });
(void)({ const Value t4001 = P15_9844; ({ const Value t4002[] = {listed({listed({listed({add(a2_9845, x_9871->v), Value(b_9846)}), listed({add(a2_9845, x_9871->v), Value((b_9846 + 2.3))})})}), f283(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K_9843, L3_9851, on13_9850), Value(0.8)}; invoke(t4001, NM(276), SITE(2558), t4002, uint32_t(3)); }); });
}
} else {
if (less(k_9873, Value(0.52), 0)) {
{
(void)({ double t4003 = (num(x_9871->v) - 0.3); f286(t4003, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P15_9844, a2_9845, b_9846, K_9843, L3_9851, on13_9850); });
(void)({ const Value t4004 = P15_9844; ({ const Value t4005[] = {({ const Value t4006 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t4007[] = {Value(function(w288, "", 1, {a2_9845, Value(reinterpret_cast<uint64_t>(x_9871), 0), Value(b_9846)}, 2))}; invoke(t4006, NM(16), SITE(2559), t4007, uint32_t(1)); }); }), f283(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K_9843, L3_9851, on13_9850), Value(false)}; invoke(t4004, NM(275), SITE(2560), t4005, uint32_t(3)); }); });
}
} else {
if (less(k_9873, Value(0.74), 0)) {
{
(void)({ const Value t4008 = P15_9844; ({ const Value t4009[] = {add(add(a2_9845, x_9871->v), Value(0.1)), Value((b_9846 + 1.36)), Value(0.13), f283(G.SKIN2_704, MISSING, K_9843, L3_9851, on13_9850), Value(false)}; invoke(t4008, NM(262), SITE(2561), t4009, uint32_t(5)); }); });
(void)({ double t4010 = (num(x_9871->v) - 0.12); f286(t4010, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P15_9844, a2_9845, b_9846, K_9843, L3_9851, on13_9850); });
(void)({ double t4011 = (num(x_9871->v) - 1.0); f286(t4011, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P15_9844, a2_9845, b_9846, K_9843, L3_9851, on13_9850); });
}
} else {
if (less(k_9873, Value(0.88), 0)) {
(void)({ Value t4012 = x_9871->v; f287(num(t4012), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P15_9844, a2_9845, b_9846, K_9843, L3_9851, on13_9850); });
}
}
}
}
}
} }
return undefined;
}
// function 20735
Value w375(const Call& c) { (void)c;   const Value out10_10181 = c.fn->held_()[0]; const Value L3_10178 = c.fn->held_()[1]; const Value zones_10233 = c.fn->held_()[2];  Value q2_10453 = c[0]; Value i_10454 = c[1]; 
if ((equal(get(q2_10453, NM(65), SITE(3310)), TX(227)) || equal(get(q2_10453, NM(65), SITE(3311)), TX(29)))) {
(void)({ Value t5232 = get(q2_10453, NM(7), SITE(3312)); f374(t5232, ({ const Value t5231 = ({ Value t5228; t5228 = ({ const Value t5230 = ({ Value t5229 = get(out10_10181, NM(492), SITE(3313)); element(t5229, add(i_10454, Value(1.0))); }); if (t5230.none()) goto L5227; get(t5230, NM(7), SITE(3314)); }); L5227: t5228; }); !t5231.none() ? t5231 : L3_10178; }), 80.0, zones_10233); });
}
return undefined;
}
// even 20381
Value f410(Value q2_10578, Box* REG_10108) { 
return ({ const Value t5394 = f393(q2_10578, TX(61), REG_10108); truthy(t5394) ? t5394 : f393(q2_10578, TX(232), REG_10108); });
}
// sky2 20896
Value f452(Value s2_10698, Value t_10699, Box* seed2_10105, Box* of3_10160, Box* day0_10113, Box* blend4_10150, Box* REG_10108, Box* find2_10146, Box* EDGE6_10149, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { Globals& G = *now_; 
Value q2_10700 = ({ double t5570 = ({ double t5569 = (num(({ const Value t5565[] = {seed2_10105->v, Value(71.0), Value((({ double t5566 = (num(s2_10698) / 52000.0); (t5566 + (num(t_10699) * 0.21)); }) + 500.0))}; call(G.noise_261, undefined, t5565, uint32_t(3)); })) * 0.72); (t5569 + (num(({ const Value t5567[] = {seed2_10105->v, Value(72.0), Value((({ double t5568 = (num(s2_10698) / 17000.0); (t5568 - (num(t_10699) * 0.33)); }) + 900.0))}; call(G.noise_261, undefined, t5567, uint32_t(3)); })) * 0.28)); }); add(Value(t5570), f451(s2_10698, Value(function(w453, "", 1, {Value(reinterpret_cast<uint64_t>(day0_10113), 0), t_10699}, 2)), blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); });
return made(SHAPE(73), {({ const Value t5571[] = {q2_10700, Value((-0.35)), Value(0.45)}; call(G.ease_259, undefined, t5571, uint32_t(3)); }), ({ const Value t5572[] = {q2_10700, Value(0.42), Value(0.72)}; call(G.ease_259, undefined, t5572, uint32_t(3)); }), ({ const Value t5573[] = {q2_10700, Value(0.36), Value(0.5)}; call(G.ease_259, undefined, t5573, uint32_t(3)); }), ({ double t5579 = ({ Value t5578 = ({ const Value t5574[] = {Value(({ Value t5577 = ({ const Value t5575[] = {seed2_10105->v, Value(73.0), Value(({ double t5576 = (num(s2_10698) / 38000.0); (t5576 + (num(t_10699) * 0.11)); }))}; call(G.noise_261, undefined, t5575, uint32_t(3)); }); (num(t5577) - (0.25 * num(q2_10700))); })), Value(0.25), Value(0.85)}; call(G.ease_259, undefined, t5574, uint32_t(3)); }); (num(t5578) * (1.0 - num(f451(s2_10698, Value(function(w454, "", 1, {}, 2)), blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)))); }); add(Value(t5579), f451(s2_10698, Value(function(w455, "", 1, {}, 2)), blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); })});
}
Value w452(const Call& c) { (void)c; Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of3_10160 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_10113 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_10150 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE6_10149 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f452(c[0], c[1], seed2_10105, of3_10160, day0_10113, blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, N8_10123, chapters_10117, build9_10141)); }
// function 21685
Value w514(const Call& c) { (void)c;   const Value f3_11107 = c.fn->held_()[0];  Value L3_11108 = c[0]; 
return made(SHAPE(81), {(({ Value t6110 = element(element(L3_11108, 0.0), 0.0); less(t6110, element(element(L3_11108, (num(lengthOf(L3_11108, SITE(3928))) - 1.0)), 0.0), 1); }) ? ({ const Value t6109 = ({ Arr* t6108 = array(1); spread(t6108, L3_11108); Value{t6108}; }); invoke(t6109, NM(222), SITE(3927), nullptr, uint32_t(0)); }) : L3_11108), get(f3_11107, NM(164), SITE(3929)), get(f3_11107, NM(571), SITE(3930))});
}
// function 26267
Value w620(const Call& c) { (void)c;   const Value k_11993 = c.fn->held_()[0];  Value f3_11994 = c[0]; 
return Value(equal(get(f3_11994, NM(57), SITE(4867)), k_11993));
}
// thing 33794
Value f794(Value K_13319, Value name_13320, Value R5_13321, bool far7_13322, Value L3_13323) { 
const Value t11700 = K_13319; needObject(t11700); Value c2_13324 = get(t11700, NM(160), SITE(8003)); Value w_13325 = get(t11700, NM(4), SITE(8004)); Value t_13326 = get(t11700, NM(153), SITE(8005)); Value tint4_13327 = get(t11700, NM(318), SITE(8006)); Value line9_13328 = get(t11700, NM(49), SITE(8007)); Value bone2_13329 = get(t11700, NM(803), SITE(8008)); Value area5_13330 = get(t11700, NM(275), SITE(8009)); Value disc_13331 = get(t11700, NM(262), SITE(8010)); Value S37_13332 = get(t11700, NM(766), SITE(8011)); Value o_13333 = get(t11700, NM(143), SITE(8012)); Value time_13334 = get(t11700, NM(154), SITE(8013)); const Value t11701 = listOf(R5_13321); Value x_13335 = element(t11701, 0.0); Value y_13336 = element(t11701, 1.0); Value it_13337 = ({ const Value t11702[] = {({ const Value t11703 = get(o_13333, NM(171), SITE(8014)); truthy(t11703) ? t11703 : TX(671); })}; call(tint4_13327, undefined, t11702, uint32_t(1)); });

Value T5_13341 = element(({ Obj* t11704 = object(92); t11704->put(NM(826), Value(function(w799, "lid", 0, {x_13335, y_13336, c2_13324, tint4_13327, o_13333, w_13325, line9_13328, area5_13330}, 2))); t11704->put(NM(827), Value(function(w801, "carton", 0, {x_13335, y_13336, it_13337, tint4_13327, area5_13330, S37_13332, c2_13324, w_13325, line9_13328}, 2))); t11704->put(NM(828), Value(function(w802, "pouch", 0, {area5_13330, x_13335, y_13336, it_13337, S37_13332, tint4_13327, c2_13324, w_13325, line9_13328}, 2))); t11704->put(NM(829), Value(function(w803, "foil", 0, {area5_13330, x_13335, y_13336, tint4_13327, it_13337, S37_13332, c2_13324, w_13325, line9_13328}, 2))); t11704->put(NM(830), Value(function(w804, "cup", 0, {x_13335, y_13336, tint4_13327, o_13333, area5_13330}, 2))); t11704->put(NM(831), Value(function(w805, "can", 0, {x_13335, y_13336, it_13337, area5_13330}, 2))); t11704->put(NM(832), Value(function(w806, "bottle", 0, {x_13335, y_13336, tint4_13327, o_13333, t_13326, c2_13324, w_13325, time_13334, S37_13332, area5_13330}, 2))); t11704->put(NM(833), Value(function(w807, "beer", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(107), Value(function(w808, "cone", 0, {area5_13330, x_13335, y_13336, tint4_13327, disc_13331, o_13333}, 2))); t11704->put(NM(834), Value(function(w809, "bread", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(835), Value(function(w810, "pretzel", 0, {tint4_13327, c2_13324, x_13335, y_13336}, 2))); t11704->put(NM(836), Value(function(w811, "banana", 0, {tint4_13327, c2_13324, x_13335, y_13336}, 2))); t11704->put(NM(837), Value(function(w812, "melon", 0, {area5_13330, x_13335, y_13336, tint4_13327}, 2))); t11704->put(NM(838), Value(function(w813, "bowl", 0, {area5_13330, x_13335, y_13336, tint4_13327}, 2))); t11704->put(NM(839), Value(function(w814, "corn", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(840), Value(function(w815, "cig", 0, {x_13335, y_13336, tint4_13327, c2_13324, time_13334, disc_13331, line9_13328, w_13325}, 2))); t11704->put(NM(841), Value(function(w816, "phone", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(842), Value(function(w817, "camera", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(843), Value(function(w818, "binoc", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(167), Value(function(w819, "bag", 0, {x_13335, y_13336, tint4_13327, o_13333, area5_13330, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(844), Value(function(w820, "case", 0, {x_13335, y_13336, tint4_13327, o_13333, area5_13330, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(845), Value(function(w821, "gascan", 0, {x_13335, y_13336, tint4_13327, area5_13330, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(846), Value(function(w822, "bucket", 0, {area5_13330, x_13335, y_13336, tint4_13327, o_13333, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(847), Value(function(w823, "ext", 0, {x_13335, y_13336, area5_13330, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(848), Value(function(w824, "broom", 0, {x_13335, y_13336, tint4_13327, area5_13330, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(849), Value(function(w825, "shovel", 0, {x_13335, y_13336, tint4_13327, area5_13330, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(850), Value(function(w826, "rake", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(851), Value(function(w827, "squeegee", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(852), Value(function(w828, "rag", 0, {area5_13330, x_13335, y_13336, tint4_13327, o_13333}, 2))); t11704->put(NM(853), Value(function(w829, "hose", 0, {x_13335, y_13336, tint4_13327, c2_13324, w_13325, time_13334, line9_13328}, 2))); t11704->put(NM(854), Value(function(w830, "nozzle", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(170), Value(function(w831, "umbrella", 0, {x_13335, y_13336, S37_13332, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(16), Value(function(w832, "map", 0, {area5_13330, x_13335, y_13336, tint4_13327}, 2))); t11704->put(NM(855), Value(function(w833, "paper", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(856), Value(function(w834, "book", 0, {x_13335, y_13336, it_13337, area5_13330}, 2))); t11704->put(NM(857), Value(function(w835, "pistol", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(858), Value(function(w836, "loot", 0, {disc_13331, x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(859), Value(function(w837, "cash", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(860), Value(function(w838, "sticks", 0, {L3_13323, x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(861), Value(function(w839, "skis", 0, {S37_13332, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(862), Value(function(w840, "stick", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(863), Value(function(w841, "cane", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(864), Value(function(w842, "ball", 0, {disc_13331, x_13335, y_13336, tint4_13327, o_13333}, 2))); t11704->put(NM(865), Value(function(w843, "bigball", 0, {disc_13331, x_13335, y_13336, it_13337}, 2))); t11704->put(NM(866), Value(function(w844, "club", 0, {K_13319, x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(867), Value(function(w845, "balloon", 0, {time_13334, x_13335, y_13336, c2_13324, it_13337, tint4_13327, line9_13328, w_13325}, 2))); t11704->put(NM(868), Value(function(w846, "flowers", 0, {x_13335, y_13336, tint4_13327, disc_13331, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(869), Value(function(w847, "fish", 0, {c2_13324, x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(870), Value(function(w848, "rod", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(871), Value(function(w849, "handfan", 0, {area5_13330, x_13335, y_13336, it_13337}, 2))); t11704->put(NM(872), Value(function(w850, "hammer", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(873), Value(function(w851, "wrench", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(874), Value(function(w852, "ratchet", 0, {x_13335, y_13336, tint4_13327, disc_13331, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(875), Value(function(w853, "grinder", 0, {bone2_13329, x_13335, y_13336, tint4_13327, disc_13331, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(876), Value(function(w854, "torch", 0, {x_13335, y_13336, tint4_13327, c2_13324, area5_13330, line9_13328, w_13325}, 2))); t11704->put(NM(877), Value(function(w855, "jack", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(878), Value(function(w856, "knife", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(879), Value(function(w857, "cuffs", 0, {disc_13331, x_13335, y_13336, tint4_13327}, 2))); t11704->put(NM(880), Value(function(w858, "ticket", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(881), Value(function(w859, "mic", 0, {x_13335, y_13336, tint4_13327, disc_13331, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(104), Value(function(w860, "hat", 0, {area5_13330, x_13335, y_13336, tint4_13327, o_13333}, 2))); t11704->put(NM(882), Value(function(w861, "tray", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(883), Value(function(w862, "basket", 0, {area5_13330, x_13335, y_13336, tint4_13327, disc_13331}, 2))); t11704->put(NM(884), Value(function(w863, "guitar", 0, {S37_13332, L3_13323, tint4_13327, disc_13331, o_13333, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(885), Value(function(w864, "accordion", 0, {S37_13332, L3_13323, tint4_13327, area5_13330}, 2))); t11704->put(NM(886), Value(function(w865, "fiddle", 0, {S37_13332, L3_13323, tint4_13327, disc_13331, x_13335, y_13336, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(887), Value(function(w866, "trumpet", 0, {S37_13332, tint4_13327, area5_13330, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(888), Value(function(w867, "flute", 0, {S37_13332, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(889), Value(function(w868, "harp", 0, {S37_13332, tint4_13327, area5_13330}, 2))); t11704->put(NM(890), Value(function(w869, "gun", 0, {x_13335, y_13336, tint4_13327, it_13337, line9_13328, c2_13324, w_13325, area5_13330}, 2))); t11704->put(NM(891), Value(function(w870, "spraygun", 0, {x_13335, y_13336, tint4_13327, area5_13330, it_13337, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(892), Value(function(w871, "stinger", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(741), Value(function(w872, "bar", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(893), Value(function(w873, "probe", 0, {x_13335, y_13336, tint4_13327, disc_13331, it_13337, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(894), Value(function(w874, "pad", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(895), Value(function(w875, "plug", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(896), Value(function(w876, "pan", 0, {tint4_13327, area5_13330, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(897), Value(function(w877, "gongs", 0, {tint4_13327, disc_13331, line9_13328, c2_13324, w_13325, area5_13330}, 2))); t11704->put(NM(898), Value(function(w878, "pipe", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(889), Value(function(w879, "harp", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(899), Value(function(w880, "drum", 0, {area5_13330, tint4_13327}, 2))); t11704->put(NM(113), Value(function(w881, "box", 0, {S37_13332, y_13336, tint4_13327, o_13333, area5_13330}, 2))); t11704->put(NM(900), Value(function(w882, "crate", 0, {S37_13332, y_13336, tint4_13327, disc_13331, o_13333, area5_13330}, 2))); t11704->put(NM(901), Value(function(w883, "baby", 0, {bone2_13329, x_13335, y_13336, tint4_13327, o_13333, disc_13331}, 2))); t11704->put(NM(902), Value(function(w884, "case2", 0, {S37_13332, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(903), Value(function(w885, "sack", 0, {c2_13324, S37_13332, tint4_13327, w_13325, line9_13328}, 2))); t11704->put(NM(861), Value(function(w886, "skis", 0, {x_13335, y_13336, it_13337, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(904), Value(function(w887, "surf", 0, {c2_13324, x_13335, y_13336, it_13337, line9_13328, w_13325}, 2))); t11704->put(NM(905), Value(function(w888, "tyre", 0, {disc_13331, x_13335, y_13336, tint4_13327}, 2))); t11704->put(NM(906), Value(function(w889, "headload", 0, {area5_13330, S37_13332, tint4_13327, disc_13331}, 2))); t11704->put(NM(907), Value(function(w890, "jerry", 0, {S37_13332, tint4_13327, area5_13330}, 2))); t11704->put(NM(908), Value(function(w891, "balls", 0, {time_13334, disc_13331, S37_13332, tint4_13327}, 2))); Value{t11704}; }), name_13320);
(void)({ Value t11706; t11706 = ({ const Value t11707 = T5_13341; if (t11707.none()) goto L11705; call(t11707, undefined, nullptr, uint32_t(0)); }); L11705: t11706; });
return undefined;
}
// drum 34139
Value w880(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value tint4_13327 = c.fn->held_()[1];   
return ({ const Value t12118[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t12119[] = {TX(93)}; call(tint4_13327, undefined, t12119, uint32_t(1)); })}; call(area5_13330, undefined, t12118, uint32_t(2)); });
}
// neck 34540
Value f897(Value N8_13483, Value W9_13477, Value C6_13478, Value q2_13422, bool young2_13427, Value eat_13455, Value R5_13471, Value crest2_13485, Box* c2_13416) { Globals& G = *now_; 
double dx_13544 = ({ Value t12622 = element(N8_13483, 0.0); (num(t12622) - (num(({ Value t12621 = element(W9_13477, 0.0); add(t12621, element(C6_13478, 0.0)); })) / 2.0)); }); double dy_13545 = ({ Value t12624 = element(N8_13483, 1.0); (num(t12624) - (num(({ Value t12623 = element(W9_13477, 1.0); add(t12623, element(C6_13478, 1.0)); })) / 2.0)); }); Value d_13546 = ({ const Value t12626 = ({ const Value t12625[] = {Value(dx_13544), Value(dy_13545)}; call(G.hypot3_1221, undefined, t12625, uint32_t(2)); }); truthy(t12626) ? t12626 : Value(1.0); }); double ux_13547 = ((-dy_13545) / num(d_13546)); double uy_13548 = (dx_13544 / num(d_13546)); double w_13549 = (num(get(q2_13422, NM(931), SITE(8341))) * (young2_13427 ? 1.05 : 1.0)); Value a2_13550 = listed({add(element(N8_13483, 0.0), Value((ux_13547 * w_13549))), add(element(N8_13483, 1.0), Value((uy_13548 * w_13549)))}); Value b_13551 = listed({Value((num(element(N8_13483, 0.0)) - (ux_13547 * w_13549))), Value((num(element(N8_13483, 1.0)) - (uy_13548 * w_13549)))}); double ar_13552 = (truthy(get(q2_13422, NM(736), SITE(8342))) ? ((-0.5) * (1.0 - num(eat_13455))) : (less(eat_13455, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_13553 = ({ const Value t12627[] = {Value((num(element(get(q2_13422, NM(924), SITE(8343)), 0.0)) - 0.2)), Value((num(element(get(q2_13422, NM(924), SITE(8344)), 1.0)) - 0.075))}; call(R5_13471, undefined, t12627, uint32_t(2)); }); Value I2_13554 = ({ const Value t12628[] = {Value((num(element(get(q2_13422, NM(924), SITE(8345)), 0.0)) - 0.1)), element(get(q2_13422, NM(567), SITE(8346)), 1.0)}; call(R5_13471, undefined, t12628, uint32_t(2)); });
(void)({ const Value t12629 = element(W22_13553, 0.0); put(crest2_13485, Value(0.0), t12629); t12629; });
(void)({ const Value t12630 = element(W22_13553, 1.0); put(crest2_13485, Value(1.0), t12630); t12630; });
(void)({ const Value t12633 = ({ Value t12632 = ({ const Value t12631[] = {element(W9_13477, 0.0), element(a2_13550, 0.0), Value(0.42)}; call(G.mix3_257, undefined, t12631, uint32_t(3)); }); add(t12632, Value((((ux_13547 * ar_13552) * num(d_13546)) * 0.5))); }); put(crest2_13485, Value(2.0), t12633); t12633; });
(void)({ const Value t12637 = ({ Value t12636 = ({ Value t12635 = ({ const Value t12634[] = {element(W9_13477, 1.0), element(a2_13550, 1.0), Value(0.42)}; call(G.mix3_257, undefined, t12634, uint32_t(3)); }); add(t12635, Value((((uy_13548 * ar_13552) * num(d_13546)) * 0.5))); }); add(t12636, Value((truthy(get(q2_13422, NM(736), SITE(8347))) ? ((-0.28) * (1.0 - num(eat_13455))) : 0.0))); }); put(crest2_13485, Value(3.0), t12637); t12637; });
(void)({ const Value t12638 = element(a2_13550, 0.0); put(crest2_13485, Value(4.0), t12638); t12638; });
(void)({ const Value t12639 = element(a2_13550, 1.0); put(crest2_13485, Value(5.0), t12639); t12639; });
(void)({ const Value t12640 = c2_13416->v; ({ const Value t12641[] = {element(W22_13553, 0.0), element(W22_13553, 1.0)}; invoke(t12640, NM(187), SITE(8348), t12641, uint32_t(2)); }); });
(void)({ const Value t12642 = c2_13416->v; ({ const Value t12643[] = {element(crest2_13485, 2.0), element(crest2_13485, 3.0), element(a2_13550, 0.0), element(a2_13550, 1.0)}; invoke(t12642, NM(243), SITE(8349), t12643, uint32_t(4)); }); });
(void)({ const Value t12644 = c2_13416->v; ({ const Value t12645[] = {element(b_13551, 0.0), element(b_13551, 1.0)}; invoke(t12644, NM(186), SITE(8350), t12645, uint32_t(2)); }); });
(void)({ const Value t12646 = c2_13416->v; ({ const Value t12647[] = {Value((num(({ const Value t12648[] = {element(C6_13478, 0.0), element(b_13551, 0.0), Value(0.45)}; call(G.mix3_257, undefined, t12648, uint32_t(3)); })) - (ux_13547 * 0.03))), ({ Value t12650 = ({ const Value t12649[] = {element(C6_13478, 1.0), element(b_13551, 1.0), Value(0.45)}; call(G.mix3_257, undefined, t12649, uint32_t(3)); }); add(t12650, Value((truthy(get(q2_13422, NM(736), SITE(8351))) ? ((-0.3) * (1.0 - num(eat_13455))) : 0.03))); }), element(C6_13478, 0.0), element(C6_13478, 1.0)}; invoke(t12646, NM(243), SITE(8352), t12647, uint32_t(4)); }); });
(void)({ const Value t12651 = c2_13416->v; ({ const Value t12652[] = {Value((num(element(C6_13478, 0.0)) - 0.02)), Value((num(element(C6_13478, 1.0)) - 0.12)), Value((num(element(C6_13478, 0.0)) - 0.16)), Value((num(element(C6_13478, 1.0)) - 0.15))}; invoke(t12651, NM(243), SITE(8353), t12652, uint32_t(4)); }); });
(void)({ const Value t12653 = c2_13416->v; ({ const Value t12654[] = {element(I2_13554, 0.0), element(I2_13554, 1.0)}; invoke(t12653, NM(186), SITE(8354), t12654, uint32_t(2)); }); });
(void)({ const Value t12655 = c2_13416->v; invoke(t12655, NM(185), SITE(8355), nullptr, uint32_t(0)); });
return undefined;
}
// function 36584
Value w967(const Call& c) { (void)c;   Box* c2_14089 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_14101 = c.fn->held_()[1]; Box* A3_14113 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_14094 = c.fn->held_()[3]; const Value f3_14138 = c.fn->held_()[4];  Value g_14139 = c[0]; 
Value k_14140 = c2_14089->v;
(void)(A3_14113->v = (equal(g_14139, c2_14089->v) ? al_14101 : Value(1.0)));
(void)(c2_14089->v = g_14139);
(void)({ const Value t15149 = K_14094; ({ const Value t15150[] = {g_14139}; invoke(t15149, NM(132), SITE(9860), t15150, uint32_t(1)); }); });
(void)call(f3_14138, undefined, nullptr, uint32_t(0));
(void)(c2_14089->v = k_14140);
(void)({ const Value t15151 = K_14094; ({ const Value t15152[] = {k_14140}; invoke(t15151, NM(132), SITE(9861), t15152, uint32_t(1)); }); });
return undefined;
}
// near13 38874
Value f1055(Value X_14814, Value i_14791) { Globals& G = *now_; 
return ({ const Value t16919[] = {Value((num(X_14814) - num(get(i_14791, NM(78), SITE(11043)))))}; call(G.tarmac_1355, undefined, t16919, uint32_t(1)); });
}
Value w1055(const Call& c) { (void)c; const Value i_14791 = c.fn->held_()[0]; return Value(f1055(c[0], i_14791)); }
// trace3 38877
Value f1057(Value z_14817, Value back5_14818, double n3_14806, Value XS_14805, Value c2_14792, Value PX_14797, Value PY_14798, Value world_14793) { 
{ double q2_14819 = 0.0;
for (; (q2_14819 <= n3_14806); (q2_14819 = (q2_14819 + 1.0))) {
{
Value X_14820 = element(XS_14805, (truthy(back5_14818) ? (n3_14806 - q2_14819) : q2_14819)); Value Z6_14821 = ({ const Value t16926[] = {X_14820}; call(z_14817, undefined, t16926, uint32_t(1)); });
(void)({ const Value t16927 = c2_14792; ({ const Value t16928[] = {({ const Value t16929[] = {X_14820, Z6_14821}; call(PX_14797, undefined, t16929, uint32_t(2)); }), ({ const Value t16930[] = {({ const Value t16931 = world_14793; ({ const Value t16932[] = {X_14820}; invoke(t16931, NM(42), SITE(11046), t16932, uint32_t(1)); }); }), Z6_14821}; call(PY_14798, undefined, t16930, uint32_t(2)); })}; invoke(t16927, NM(186), SITE(11047), t16928, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 40234
static Sleeper g1156(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15330 = c[0]; 
Value o_15331 = ({ const Value t18190 = S37_15330; ({ const Value t18191[] = {({ const Value t18192 = S37_15330; ({ const Value t18193[] = {TX(40), TX(996), TX(1045)}; invoke(t18192, NM(1063), SITE(11761), t18193, uint32_t(3)); }); }), ({ const Value t18194 = S37_15330; ({ const Value t18195[] = {TX(13), TX(9)}; invoke(t18194, NM(1063), SITE(11762), t18195, uint32_t(2)); }); })}; invoke(t18190, NM(1064), SITE(11763), t18191, uint32_t(2)); }); }); Value g_15332 = ({ const Value t18196 = S37_15330; ({ const Value t18197[] = {TX(1019), o_15331, made(SHAPE(230), {TX(1257)})}; invoke(t18196, NM(1065), SITE(11764), t18197, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18198 = o_15331; ({ const Value t18199[] = {get(S37_15330, NM(7), SITE(11765)), get(S37_15330, NM(139), SITE(11766)), made(SHAPE(229), {Value(0.9)})}; invoke(t18198, NM(1062), SITE(11767), t18199, uint32_t(3)); }); })});
(void)({ const Value t18200 = S37_15330; ({ const Value t18201[] = {TX(1019), Value((-16.0)), g_15332}; invoke(t18200, NM(1048), SITE(11768), t18201, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18202[] = {S37_15330, g_15332, Value(3.0)}; call(G.sniff_6627, undefined, t18202, uint32_t(3)); })});
(void)({ const bool t18203 = true; set(g_15332, NM(1067), Value(t18203), SITE(11769)); t18203; });
Value b_15333 = ({ const Value t18204 = S37_15330; ({ const Value t18205[] = {TX(1008), TX(9)}; invoke(t18204, NM(1064), SITE(11770), t18205, uint32_t(2)); }); });
(void)({ const Value t18206 = TX(1016); set(b_15333, NM(58), t18206, SITE(11771)); t18206; });
(void)(co_await Each{({ const Value t18207 = b_15333; ({ const Value t18208[] = {add(get(S37_15330, NM(7), SITE(11772)), Value(1.6)), get(S37_15330, NM(139), SITE(11773))}; invoke(t18207, NM(1062), SITE(11774), t18208, uint32_t(2)); }); })});
(void)({ const Value t18209 = TX(1258); set(b_15333, NM(144), t18209, SITE(11775)); t18209; });
(void)(co_await Each{({ const Value t18210 = g_15332; ({ const Value t18211[] = {Value((num(get(b_15333, NM(7), SITE(11776))) - 0.5)), Value((num(get(S37_15330, NM(139), SITE(11777))) - 0.05)), made(SHAPE(229), {Value(0.8)})}; invoke(t18210, NM(1062), SITE(11778), t18211, uint32_t(3)); }); })});
(void)({ const double t18212 = 1.0; set(g_15332, NM(145), Value(t18212), SITE(11779)); t18212; });
(void)({ const double t18213 = 0.3; set(g_15332, NM(916), Value(t18213), SITE(11780)); t18213; });
(void)(co_await Each{({ const Value t18214 = S37_15330; ({ const Value t18215[] = {Value(1.5)}; invoke(t18214, NM(1001), SITE(11781), t18215, uint32_t(1)); }); })});
(void)({ const Value t18216 = ({ 0.0; undefined; }); set(b_15333, NM(58), t18216, SITE(11782)); t18216; });
(void)(co_await Each{({ const Value t18217 = b_15333; ({ const Value t18218[] = {TX(1259), Value(2.0)}; invoke(t18217, NM(1066), SITE(11783), t18218, uint32_t(2)); }); })});
(void)({ const double t18219 = 1.0; set(g_15332, NM(916), Value(t18219), SITE(11784)); t18219; });
(void)({ const Value t18220 = S37_15330; ({ const Value t18221[] = {TX(1019), Value((-18.0)), g_15332}; invoke(t18220, NM(1048), SITE(11785), t18221, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18222 = S37_15330; ({ const Value t18223[] = {({ const Value t18224 = o_15331; ({ const Value t18225[] = {TX(1260), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t18224, NM(1066), SITE(11786), t18225, uint32_t(3)); }); }), ({ const Value t18226 = b_15333; ({ const Value t18227[] = {TX(1256), Value(3.0)}; invoke(t18226, NM(1066), SITE(11787), t18227, uint32_t(2)); }); })}; invoke(t18222, NM(300), SITE(11788), t18223, uint32_t(2)); }); })});
(void)({ const double t18228 = 0.0; set(g_15332, NM(916), Value(t18228), SITE(11789)); t18228; });
(void)({ const bool t18229 = false; set(g_15332, NM(1067), Value(t18229), SITE(11790)); t18229; });
(void)(co_await Each{({ const Value t18230[] = {S37_15330, g_15332}; call(G.pee_6628, undefined, t18230, uint32_t(2)); })});
(void)({ const Value t18231 = S37_15330; ({ const Value t18232[] = {({ const Value t18233 = b_15333; ({ const Value t18234[] = {Value(1.0)}; invoke(t18233, NM(581), SITE(11791), t18234, uint32_t(1)); }); })}; invoke(t18231, NM(343), SITE(11792), t18232, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18235 = o_15331; ({ const Value t18236[] = {Value((-1.0))}; invoke(t18235, NM(581), SITE(11793), t18236, uint32_t(1)); }); })});
co_return undefined;
}
Value w1156(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1156(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40634
static Sleeper g1230(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15481 = c[0]; 
Value a2_15482 = ({ const Value t19078 = S37_15481; ({ const Value t19079[] = {({ Obj* t19080 = object(12); copyInto(t19080, ({ const Value t19081 = S37_15481; ({ const Value t19082[] = {TX(996)}; invoke(t19081, NM(696), SITE(12350), t19082, uint32_t(1)); }); })); t19080->put(NM(92), TX(1325)); t19080->put(NM(98), TX(1325)); t19080->put(NM(812), TX(652)); t19080->put(NM(804), TX(1325)); t19080->put(NM(823), Value(1.0)); t19080->put(NM(162), TX(814)); t19080->put(NM(104), Value(0.0)); t19080->put(NM(822), Value(0.0)); t19080->put(NM(165), Value(0.0)); t19080->put(NM(101), Value(0.0)); t19080->put(NM(94), Value(0.0)); Value{t19080}; }), TX(250)}; invoke(t19078, NM(1064), SITE(12351), t19079, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19083 = a2_15482; ({ const Value t19084[] = {get(S37_15481, NM(7), SITE(12352)), get(S37_15481, NM(139), SITE(12353))}; invoke(t19083, NM(1062), SITE(12354), t19084, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19085 = a2_15482; ({ const Value t19086[] = {TX(1307), Value(4.0)}; invoke(t19085, NM(1066), SITE(12355), t19086, uint32_t(2)); }); })});
(void)({ const Value t19087 = S37_15481; ({ const Value t19088[] = {TX(1062), Value((-14.0)), a2_15482}; invoke(t19087, NM(1048), SITE(12356), t19088, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19089 = a2_15482; ({ const Value t19090[] = {TX(800), Value(1.6)}; invoke(t19089, NM(1066), SITE(12357), t19090, uint32_t(2)); }); })});
Value l_15483 = ({ const Value t19091[] = {S37_15481, listed({TX(1219), TX(995), TX(1042)}), Value(2.0), TX(9)}; call(G.group2_1475, undefined, t19091, uint32_t(4)); });
(void)(co_await Each{({ const Value t19092 = S37_15481; ({ Arr* t19093 = array(1); spread(t19093, ({ const Value t19094 = l_15483; ({ const Value t19095[] = {Value(function(w1231, "", 2, {S37_15481}, 2))}; invoke(t19094, NM(16), SITE(12358), t19095, uint32_t(1)); }); })); const Value t19093r = invoke(t19092, NM(300), SITE(12359), t19093->a, uint32_t(t19093->n)); keep(t19093); t19093r; }); })});
(void)({ const Value t19096 = l_15483; ({ const Value t19097[] = {Value(function(w1232, "", 1, {}, 2))}; invoke(t19096, NM(21), SITE(12360), t19097, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19098 = S37_15481; ({ Arr* t19099 = array(2); t19099->push(({ const Value t19100 = a2_15482; ({ const Value t19101[] = {TX(1061), Value(7.0), made(SHAPE(140), {TX(1326)})}; invoke(t19100, NM(1066), SITE(12361), t19101, uint32_t(3)); }); })); spread(t19099, ({ const Value t19102 = l_15483; ({ const Value t19103[] = {Value(function(w1233, "", 1, {S37_15481}, 2))}; invoke(t19102, NM(16), SITE(12362), t19103, uint32_t(1)); }); })); const Value t19099r = invoke(t19098, NM(300), SITE(12363), t19099->a, uint32_t(t19099->n)); keep(t19099); t19099r; }); })});
(void)({ const Value t19104 = S37_15481; ({ const Value t19105[] = {TX(1113), Value((-14.0)), element(l_15483, 0.0)}; invoke(t19104, NM(1048), SITE(12364), t19105, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19106 = a2_15482; ({ const Value t19107[] = {TX(1241), Value(2.0)}; invoke(t19106, NM(1066), SITE(12365), t19107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19108 = S37_15481; ({ Arr* t19109 = array(2); t19109->push(({ const Value t19110 = a2_15482; ({ const Value t19111[] = {Value((-1.0))}; invoke(t19110, NM(581), SITE(12366), t19111, uint32_t(1)); }); })); spread(t19109, ({ const Value t19112 = l_15483; ({ const Value t19113[] = {Value(function(w1234, "", 1, {}, 2))}; invoke(t19112, NM(16), SITE(12367), t19113, uint32_t(1)); }); })); const Value t19109r = invoke(t19108, NM(300), SITE(12368), t19109->a, uint32_t(t19109->n)); keep(t19109); t19109r; }); })});
co_return undefined;
}
Value w1230(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1230(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41160
Value w1318(const Call& c) { (void)c;     Value a2_15662 = c[0]; 
return ({ const Value t20217 = ({ 0.0; undefined; }); set(a2_15662, NM(58), t20217, SITE(13166)); t20217; });
}
// function 41279
Value w1337(const Call& c) { (void)c;   const Value S37_15698 = c.fn->held_()[0];  Value a2_15707 = c[0]; 
return ({ const Value t20493 = a2_15707; ({ const Value t20494[] = {({ const Value t20495 = S37_15698; ({ const Value t20496[] = {Value((-1.0)), Value(1.0)}; invoke(t20495, NM(1063), SITE(13338), t20496, uint32_t(2)); }); })}; invoke(t20493, NM(581), SITE(13339), t20494, uint32_t(1)); }); });
}
// function 41410
Value w1356(const Call& c) { (void)c;   const Value S37_15746 = c.fn->held_()[0]; const Value v_15749 = c.fn->held_()[1];  Value r_15750 = c[0]; Value i_15751 = c[1]; 
return ({ const Value t20745 = Value(function(w1357, "", 0, {S37_15746, i_15751, r_15750, v_15749}, 0)); call(t20745, undefined, nullptr, uint32_t(0)); });
}
// function 41414
static Sleeper g1358(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_15747 = c.fn->held_()[0]; const Value v_15749 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20752 = c2_15747; ({ const Value t20753[] = {Value((num(get(v_15749, NM(7), SITE(13504))) - 1.2)), get(v_15749, NM(115), SITE(13505)), made(SHAPE(229), {Value(1.1)})}; invoke(t20752, NM(1062), SITE(13506), t20753, uint32_t(3)); }); })});
co_return undefined;
}
Value w1358(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1358(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41967
Value w1431(const Call& c) { (void)c;   Box* busy3_15882 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_15882->v, NM(1004), SITE(14329));
}
// function 42307
Value w1454(const Call& c) { (void)c;   const Value S37_15969 = c.fn->held_()[0];  Value b_15981 = c[0]; 
return ({ const Value t22721 = Value(function(w1455, "", 0, {b_15981, S37_15969}, 0)); call(t22721, undefined, nullptr, uint32_t(0)); });
}
// function 43026
static Sleeper g1545(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16200 = c[0]; 
Value a2_16201 = ({ const Value t24142 = S37_16200; ({ const Value t24143[] = {TX(1219), TX(13)}; invoke(t24142, NM(1064), SITE(15762), t24143, uint32_t(2)); }); }); Value b_16202 = ({ const Value t24144 = S37_16200; ({ const Value t24145[] = {TX(996), TX(13)}; invoke(t24144, NM(1064), SITE(15763), t24145, uint32_t(2)); }); });
(void)({ const Value t24146 = b_16202; const Value t24148 = get(t24146, NM(7), SITE(15764)); const double t24149 = (num(t24148) - 0.9); set(t24146, NM(7), Value(t24149), SITE(15765)); t24149; });
Value p_16203 = ({ const Value t24150 = S37_16200; ({ const Value t24151[] = {TX(1551), add(get(a2_16201, NM(7), SITE(15766)), Value(0.8)), Value((num(get(S37_16200, NM(139), SITE(15767))) - 0.03))}; invoke(t24150, NM(684), SITE(15768), t24151, uint32_t(3)); }); });
(void)({ const Value t24152 = S37_16200; ({ const Value t24153[] = {TX(1552), Value((-21.0)), p_16203}; invoke(t24152, NM(1048), SITE(15769), t24153, uint32_t(3)); }); });
(void)({ const Value t24154 = S37_16200; ({ const Value t24155[] = {({ const Value t24156 = Value(function(w1546, "", 0, {a2_16201, p_16203}, 0)); call(t24156, undefined, nullptr, uint32_t(0)); })}; invoke(t24154, NM(343), SITE(15770), t24155, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24157 = S37_16200; ({ const Value t24158[] = {({ const Value t24159 = a2_16201; ({ const Value t24160[] = {get(S37_16200, NM(7), SITE(15771)), get(S37_16200, NM(139), SITE(15772)), made(SHAPE(229), {Value(0.9)})}; invoke(t24159, NM(1062), SITE(15773), t24160, uint32_t(3)); }); }), ({ const Value t24161 = b_16202; ({ const Value t24162[] = {Value((num(get(S37_16200, NM(7), SITE(15774))) - 1.0)), get(S37_16200, NM(139), SITE(15775)), made(SHAPE(229), {Value(0.9)})}; invoke(t24161, NM(1062), SITE(15776), t24162, uint32_t(3)); }); })}; invoke(t24157, NM(300), SITE(15777), t24158, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24163 = S37_16200; ({ const Value t24164[] = {({ const Value t24165 = a2_16201; ({ const Value t24166[] = {TX(212), Value(5.0)}; invoke(t24165, NM(1066), SITE(15778), t24166, uint32_t(2)); }); }), ({ const Value t24167 = b_16202; ({ const Value t24168[] = {TX(1553), Value(5.0)}; invoke(t24167, NM(1066), SITE(15779), t24168, uint32_t(2)); }); })}; invoke(t24163, NM(300), SITE(15780), t24164, uint32_t(2)); }); })});
(void)({ const Value t24169 = S37_16200; ({ const Value t24170[] = {TX(1552), Value((-24.0)), p_16203}; invoke(t24169, NM(1048), SITE(15781), t24170, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24171 = b_16202; ({ const Value t24172[] = {TX(1553), Value(9.0)}; invoke(t24171, NM(1066), SITE(15782), t24172, uint32_t(2)); }); })});
if (truthy(({ const Value t24173 = S37_16200; ({ const Value t24174[] = {Value(0.5)}; invoke(t24173, NM(254), SITE(15783), t24174, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t24175 = b_16202; ({ const Value t24176[] = {TX(1305), Value(5.0)}; invoke(t24175, NM(1066), SITE(15784), t24176, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t24177 = S37_16200; ({ const Value t24178[] = {({ const Value t24179 = a2_16201; ({ const Value t24180[] = {Value(1.0), made(SHAPE(229), {Value(0.9)})}; invoke(t24179, NM(581), SITE(15785), t24180, uint32_t(2)); }); }), ({ const Value t24181 = b_16202; ({ const Value t24182[] = {Value(1.0), made(SHAPE(229), {Value(0.9)})}; invoke(t24181, NM(581), SITE(15786), t24182, uint32_t(2)); }); })}; invoke(t24177, NM(300), SITE(15787), t24178, uint32_t(2)); }); })});
co_return undefined;
}
Value w1545(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1545(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43324
static Sleeper g1579(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_16289 = c.fn->held_()[0]; const Value S37_16281 = c.fn->held_()[1]; const Value i_16290 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24786 = a2_16289; ({ const Value t24787[] = {Value(({ Value t24788 = add(get(S37_16281, NM(7), SITE(16202)), Value(3.0)); (num(t24788) - (num(i_16290) * 0.8)); })), get(a2_16289, NM(139), SITE(16203)), made(SHAPE(229), {Value(0.8)})}; invoke(t24786, NM(1062), SITE(16204), t24787, uint32_t(3)); }); })});
(void)({ const double t24789 = 1.0; set(a2_16289, NM(916), Value(t24789), SITE(16205)); t24789; });
(void)(co_await Each{({ const Value t24790 = S37_16281; ({ const Value t24791[] = {({ const Value t24792 = S37_16281; ({ const Value t24793[] = {Value(12.0), Value(20.0)}; invoke(t24792, NM(146), SITE(16206), t24793, uint32_t(2)); }); })}; invoke(t24790, NM(1001), SITE(16207), t24791, uint32_t(1)); }); })});
(void)({ const double t24794 = 0.0; set(a2_16289, NM(916), Value(t24794), SITE(16208)); t24794; });
(void)(co_await Each{({ const Value t24795 = a2_16289; ({ const Value t24796[] = {Value(1.0), made(SHAPE(229), {Value(0.8)})}; invoke(t24795, NM(581), SITE(16209), t24796, uint32_t(2)); }); })});
co_return undefined;
}
Value w1579(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1579(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43590
static Sleeper g1601(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16385 = c[0]; 
Value l_16386 = ({ const Value t25326[] = {S37_16385, listed({TX(996), TX(1219), TX(40), TX(1042)}), ({ const Value t25327 = S37_16385; ({ const Value t25328[] = {Value(1.0), Value(2.0)}; invoke(t25327, NM(1063), SITE(16541), t25328, uint32_t(2)); }); })}; call(G.group4_1489, undefined, t25326, uint32_t(3)); });
(void)(co_await Each{({ const Value t25329 = S37_16385; ({ Arr* t25330 = array(1); spread(t25330, ({ const Value t25331 = l_16386; ({ const Value t25332[] = {Value(function(w1602, "", 2, {}, 2))}; invoke(t25331, NM(16), SITE(16542), t25332, uint32_t(1)); }); })); const Value t25330r = invoke(t25329, NM(300), SITE(16543), t25330->a, uint32_t(t25330->n)); keep(t25330); t25330r; }); })});
(void)({ const Value t25333 = l_16386; ({ const Value t25334[] = {Value(function(w1603, "", 2, {}, 2))}; invoke(t25333, NM(21), SITE(16544), t25334, uint32_t(1)); }); });
{ double i_16391 = 0.0;
for (; (i_16391 < 3.0); (i_16391 = (i_16391 + 1.0))) {
(void)(co_await Each{({ const Value t25336 = S37_16385; ({ Arr* t25337 = array(1); spread(t25337, ({ const Value t25338 = l_16386; ({ const Value t25339[] = {Value(function(w1604, "", 2, {S37_16385}, 2))}; invoke(t25338, NM(16), SITE(16545), t25339, uint32_t(1)); }); })); const Value t25337r = invoke(t25336, NM(300), SITE(16546), t25337->a, uint32_t(t25337->n)); keep(t25337); t25337r; }); })});
} }
(void)(co_await Each{({ const Value t25340 = S37_16385; ({ Arr* t25341 = array(1); spread(t25341, ({ const Value t25342 = l_16386; ({ const Value t25343[] = {Value(function(w1605, "", 1, {}, 2))}; invoke(t25342, NM(16), SITE(16547), t25343, uint32_t(1)); }); })); const Value t25341r = invoke(t25340, NM(300), SITE(16548), t25341->a, uint32_t(t25341->n)); keep(t25341); t25341r; }); })});
co_return undefined;
}
Value w1601(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1601(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43689
Value w1622(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16429 = c.fn->held_()[0];  Value a2_16431 = c[0]; Value i_16432 = c[1]; 
return ({ const Value t25647 = a2_16431; ({ const Value t25648[] = {Value(({ double t25649 = (num(get(S37_16429, NM(7), SITE(16728))) - 1.5); (t25649 + (num(i_16432) * 1.5)); })), get(S37_16429, NM(139), SITE(16729)), G.slow2_1487}; invoke(t25647, NM(1062), SITE(16730), t25648, uint32_t(3)); }); });
}
// function 43691
Value w1624(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16429 = c.fn->held_()[0];  Value a2_16436 = c[0]; 
return ({ const Value t25652[] = {S37_16429, a2_16436, add(get(a2_16436, NM(7), SITE(16732)), Value(0.1)), Value(0.8)}; call(G.leap_6623, undefined, t25652, uint32_t(4)); });
}
// function 48287
Value w1766(const Call& c) { (void)c;   const double W9_17060 = num(c.fn->held_()[0]); const Value c2_16974 = c.fn->held_()[1]; const Value q2_16980 = c.fn->held_()[2];   
(void)({ const double t28159 = W9_17060; set(c2_16974, NM(183), Value(t28159), SITE(18558)); t28159; });
(void)({ const Value t28160 = c2_16974; ({ const Value t28161[] = {get(q2_16980, NM(127), SITE(18559))}; invoke(t28160, NM(184), SITE(18560), t28161, uint32_t(1)); }); });
return undefined;
}
// function 48379
Value w1773(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16980 = c.fn->held_()[0]; const Value C6_16983 = c.fn->held_()[1]; const Value c2_16974 = c.fn->held_()[2]; const Value o_16979 = c.fn->held_()[3]; const bool big3_16985 = truthy(c.fn->held_()[4]); const Value name_16975 = c.fn->held_()[5];   
if (truthy(get(q2_16980, NM(1140), SITE(18628)))) {
{
(void)({ const Value t28214 = get(C6_16983, NM(202), SITE(18629)); set(c2_16974, NM(27), t28214, SITE(18630)); t28214; });
(void)({ const Value t28215 = c2_16974; ({ const Value t28216[] = {get(q2_16980, NM(127), SITE(18631))}; invoke(t28215, NM(182), SITE(18632), t28216, uint32_t(1)); }); });
}
}
(void)f1770(TX(246), q2_16980, big3_16985, name_16975, c2_16974, C6_16983);
if (truthy(get(o_16979, NM(817), SITE(18633)))) {
{
(void)({ const Value t28217 = c2_16974; invoke(t28217, NM(35), SITE(18634), nullptr, uint32_t(0)); });
(void)({ const Value t28218 = c2_16974; ({ const Value t28219[] = {get(q2_16980, NM(127), SITE(18635))}; invoke(t28218, NM(317), SITE(18636), t28219, uint32_t(1)); }); });
(void)({ const Value t28220 = get(C6_16983, NM(204), SITE(18637)); set(c2_16974, NM(27), t28220, SITE(18638)); t28220; });
(void)({ const Value t28221 = c2_16974; ({ const Value t28222[] = {({ Value t28224 = G.PATCH2_1575; element(t28224, ({ Value t28223 = get(o_16979, NM(817), SITE(18639)); Jmod(num(t28223), num(lengthOf(G.PATCH2_1575, SITE(18640)))); })); })}; invoke(t28221, NM(182), SITE(18641), t28222, uint32_t(1)); }); });
(void)({ const Value t28225 = c2_16974; invoke(t28225, NM(40), SITE(18642), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t28226 = get(q2_16980, NM(1152), SITE(18643)); !truthy(t28226) ? t28226 : Value(big3_16985); }))) {
{
(void)({ const Value t28227 = get(C6_16983, NM(248), SITE(18644)); set(c2_16974, NM(179), t28227, SITE(18645)); t28227; });
(void)({ const double t28228 = 0.06; set(c2_16974, NM(183), Value(t28228), SITE(18646)); t28228; });
(void)({ const Value t28229 = c2_16974; ({ const Value t28230[] = {get(q2_16980, NM(1152), SITE(18647))}; invoke(t28229, NM(184), SITE(18648), t28230, uint32_t(1)); }); });
}
}
return undefined;
}
// pose 48777
Value f1776(Value g_17093, Value q2_17094, Value K_17095) { Globals& G = *now_; 
Value T5_17096 = get(g_17093, NM(1130), SITE(18801)); Value B13_17097 = ({ const Value t28352 = ({ Value t28349; t28349 = ({ const Value t28350 = get(get(get(K_17095, NM(150), SITE(18802)), NM(79), SITE(18803)), NM(1155), SITE(18804)); if (t28350.none()) goto L28348; element(t28350, get(q2_17094, NM(164), SITE(18805))); }); L28348: t28349; }); truthy(t28352) ? t28352 : ({ Value t28351 = G.BEASTS_1298; element(t28351, get(q2_17094, NM(164), SITE(18806))); }); }); Value wild3_17098 = ({ Value t28353 = G.WILD3_1572; element(t28353, get(q2_17094, NM(164), SITE(18807))); }); bool still12_17099 = (!truthy(get(q2_17094, NM(132), SITE(18808))) && !truthy(get(q2_17094, NM(1156), SITE(18809)))); Value sit2_17100 = ({ const Value t28356 = ({ const Value t28355 = ({ const Value t28354 = get(T5_17096, NM(1157), SITE(18810)); !truthy(t28354) ? t28354 : Value(equal(get(q2_17094, NM(1158), SITE(18811)), TX(70))); }); !truthy(t28355) ? t28355 : Value(less(get(q2_17094, NM(916), SITE(18812)), Value(0.6), 0)); }); !truthy(t28356) ? t28356 : Value(still12_17099); }); double r_17101 = std::sin(({ double t28358 = ({ Value t28357 = get(K_17095, NM(154), SITE(18813)); (num(t28357) * (0.13 + (0.1 * num(get(q2_17094, NM(916), SITE(18814)))))); }); (t28358 + (num(get(q2_17094, NM(382), SITE(18815))) * 2.1)); })); Value hide_17102 = ({ Value t28360; t28360 = ({ const Value t28362 = ({ Value t28361 = G.HIDES_1587; element(t28361, get(q2_17094, NM(164), SITE(18816))); }); if (t28362.none()) goto L28359; element(t28362, std::floor(({ Value t28364 = get(q2_17094, NM(916), SITE(18817)); (num(t28364) * num(lengthOf(({ Value t28363 = G.HIDES_1587; element(t28363, get(q2_17094, NM(164), SITE(18818))); }), SITE(18819)))); }))); }); L28359: t28360; }); double hop2_17103 = (truthy(({ const Value t28366 = get(q2_17094, NM(664), SITE(18822)); !truthy(t28366) ? t28366 : get(T5_17096, NM(1159), SITE(18823)); })) ? ({ Value t28365 = get(T5_17096, NM(1159), SITE(18820)); (num(t28365) * std::fabs(std::sin((num(get(q2_17094, NM(265), SITE(18821))) * 0.9)))); }) : 0.0);
if (!truthy(B13_17097)) {
return null;
}
return made(SHAPE(332), {B13_17097, (truthy(sit2_17100) ? get(T5_17096, NM(1157), SITE(18824)) : get(q2_17094, NM(164), SITE(18825))), made(SHAPE(333), {get(q2_17094, NM(145), SITE(18826)), (still12_17099 ? ({ 0.0; undefined; }) : (truthy(wild3_17098) ? get(q2_17094, NM(265), SITE(18827)) : Value(({ double t28369 = ((num(get(q2_17094, NM(265), SITE(18828))) * 2.0) * M_PI); (t28369 / num(({ const Value t28368 = ({ const Value t28367[] = {get(q2_17094, NM(164), SITE(18829)), Value((!!truthy(get(q2_17094, NM(362), SITE(18830))) && !!truthy(get(q2_17094, NM(132), SITE(18831))))), get(q2_17094, NM(198), SITE(18832))}; call(G.STRIDE_1251, undefined, t28367, uint32_t(3)); }); truthy(t28368) ? t28368 : Value((0.8 * num(get(B13_17097, NM(455), SITE(18833))))); }))); })))), ({ double t28370 = (num(get(g_17093, NM(146), SITE(18834))) * 31.0); add(Value(t28370), get(q2_17094, NM(382), SITE(18835))); }), Value((!!truthy(get(q2_17094, NM(362), SITE(18836))) && !!truthy(get(q2_17094, NM(132), SITE(18837))))), (truthy(({ const Value t28371 = wild3_17098; !truthy(t28371) ? t28371 : Value(hop2_17103); })) ? Value(hop2_17103) : ({ 0.0; undefined; })), Value((((still12_17099 && !equal(get(q2_17094, NM(1158), SITE(18838)), TX(1674))) && !truthy(get(g_17093, NM(1161), SITE(18839)))) ? (num(({ const Value t28372[] = {Value(r_17101), Value(0.25), Value(0.6)}; call(G.ease_259, undefined, t28372, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t28373 = (num(get(K_17095, NM(154), SITE(18840))) * 1.4); (t28373 + (num(get(q2_17094, NM(382), SITE(18841))) * 2.0)); })), get(q2_17094, NM(198), SITE(18842)), (equal(get(q2_17094, NM(164), SITE(18845)), TX(1488)) ? ({ Value t28375 = G.COATS2_1586; element(t28375, std::floor(({ Value t28374 = get(q2_17094, NM(916), SITE(18843)); (num(t28374) * num(lengthOf(G.COATS2_1586, SITE(18844)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_17094, NM(164), SITE(18847)), TX(1488)) ? Value(Jmod(num(get(q2_17094, NM(382), SITE(18846))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_17094, NM(164), SITE(18849)), TX(1675)) ? Value((Jmod(num(get(q2_17094, NM(382), SITE(18848))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t28377; t28377 = ({ const Value t28378 = hide_17102; if (t28378.none()) goto L28376; element(t28378, 0.0); }); L28376: t28377; }), ({ Value t28380; t28380 = ({ const Value t28381 = hide_17102; if (t28381.none()) goto L28379; element(t28381, 1.0); }); L28379: t28380; }), get(T5_17096, NM(937), SITE(18850)), (equal(get(q2_17094, NM(164), SITE(18853)), TX(1482)) ? Value((truthy(({ const Value t28382 = get(q2_17094, NM(1156), SITE(18851)); truthy(t28382) ? t28382 : get(g_17093, NM(1161), SITE(18852)); })) ? 0.9 : (0.3 + (0.3 * r_17101)))) : ({ 0.0; undefined; }))})});
}
// paint4 48823
Value f1780(Value col2_17155, Value dark5_17156, Value mixc17_17141, Value kind3_17131, Value L3_17142, double g_17136) { if (missing(dark5_17156)) dark5_17156 = Value(0.55); 
return ({ const Value t28507[] = {((equal(kind3_17131, TX(641)) || equal(kind3_17131, TX(645))) ? ({ const Value t28508 = L3_17142; ({ const Value t28509[] = {col2_17155}; invoke(t28508, NM(297), SITE(18961), t28509, uint32_t(1)); }); }) : col2_17155), get(L3_17142, NM(79), SITE(18962)), Value(((num(dark5_17156) * num(get(L3_17142, NM(224), SITE(18963)))) * (1.0 - Jmin(1.0, g_17136))))}; call(mixc17_17141, undefined, t28507, uint32_t(3)); });
}
Value w1780(const Call& c) { (void)c; const Value mixc17_17141 = c.fn->held_()[0]; const Value kind3_17131 = c.fn->held_()[1]; const Value L3_17142 = c.fn->held_()[2]; const double g_17136 = num(c.fn->held_()[3]); return Value(f1780(c[0], c[1], mixc17_17141, kind3_17131, L3_17142, g_17136)); }
// lit7 48843
Value f1782(Value col2_17164, double a2_17165, Value css12_17140, double g_17136, Value mixc17_17141, Value L3_17142, double thin2_17147) { Globals& G = *now_; 
return ({ const Value t28514[] = {((g_17136 > 0.02) ? ({ const Value t28515[] = {({ const Value t28516 = L3_17142; ({ const Value t28517[] = {col2_17164}; invoke(t28516, NM(297), SITE(18967), t28517, uint32_t(1)); }); }), ({ const Value t28518[] = {col2_17164, G.LAMP2_1591, Value(0.35)}; call(mixc17_17141, undefined, t28518, uint32_t(3)); }), Value(Jmin(1.0, g_17136))}; call(mixc17_17141, undefined, t28515, uint32_t(3)); }) : ({ const Value t28519 = L3_17142; ({ const Value t28520[] = {col2_17164}; invoke(t28519, NM(297), SITE(18968), t28520, uint32_t(1)); }); })), Value((a2_17165 * thin2_17147))}; call(css12_17140, undefined, t28514, uint32_t(2)); });
}
// function 55072
Value w1871(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18352 = c[0]; 
return ({ const Value t30618[] = {p2_18352, Value(0.052)}; call(G.spud_1838, undefined, t30618, uint32_t(2)); });
}
// slabs 56233
Value f1957(Value K_18937, Value R5_18938, Value a2_18939, Value b_18940, Value calm2_18941, Value near13_18942, Value far7_18943) { Globals& G = *now_; 
const Value t31719 = K_18937; needObject(t31719); Value c2_18944 = get(t31719, NM(160), SITE(20699)); Value PX_18945 = get(t31719, NM(323), SITE(20700)); Value PY_18946 = get(t31719, NM(324), SITE(20701)); Value world_18947 = get(t31719, NM(150), SITE(20702)); Value css12_18948 = get(t31719, NM(263), SITE(20703)); Value BLACK22_18949 = get(t31719, NM(1163), SITE(20704)); Value H6_18950 = get(world_18947, NM(42), SITE(20705)); Value Q6_18951 = ({ const Value t31720 = world_18947; ({ const Value t31721[] = {Value((num(add(a2_18939, b_18940)) / 2.0))}; invoke(t31720, NM(147), SITE(20706), t31721, uint32_t(1)); }); });
(void)({ const Value t31722 = c2_18944; invoke(t31722, NM(180), SITE(20707), nullptr, uint32_t(0)); });
{ double l_18952 = 1.0;
for (; ({ double t31724 = l_18952; less(Value(t31724), add(get(Q6_18951, NM(146), SITE(20708)), Value(0.5)), 0); }); (l_18952 = (l_18952 + 1.0))) {
(void)({ const Value t31725[] = {K_18937, R5_18938, Value(({ double t31727 = G.OURS_265; (t31727 + ({ double t31726 = G.LANE_264; (t31726 * (l_18952 - 0.5)); })); })), Value(function(w1958, "", 1, {R5_18938, a2_18939, b_18940}, 2))}; call(G.path2_1878, undefined, t31725, uint32_t(4)); });
} }
(void)({ const Value t31729 = ({ const Value t31728[] = {BLACK22_18949, Value(0.28)}; call(css12_18948, undefined, t31728, uint32_t(2)); }); set(c2_18944, NM(179), t31729, SITE(20709)); t31729; });
(void)({ const double t31730 = 0.8; set(c2_18944, NM(183), Value(t31730), SITE(20710)); t31730; });
(void)({ const Value t31731 = c2_18944; invoke(t31731, NM(184), SITE(20711), nullptr, uint32_t(0)); });
if (less(calm2_18941, Value(0.03), 1)) {
{
(void)({ const Value t31732 = c2_18944; invoke(t31732, NM(180), SITE(20712), nullptr, uint32_t(0)); });
{ double X_18955 = (std::ceil((num(a2_18939) / 5.0)) * 5.0);
for (; less(Value(X_18955), b_18940, 2); (void)(X_18955 = (X_18955 + 5.0))) {
{
Value n3_18956 = ({ const Value t31734[] = {Value(X_18955)}; call(near13_18942, undefined, t31734, uint32_t(1)); }); Value e_18957 = ({ const Value t31735[] = {Value(X_18955)}; call(far7_18943, undefined, t31735, uint32_t(1)); }); Value y_18958 = ({ const Value t31736[] = {Value(X_18955)}; call(H6_18950, undefined, t31736, uint32_t(1)); });
(void)({ const Value t31737 = c2_18944; ({ const Value t31738[] = {({ const Value t31739[] = {Value(X_18955), n3_18956}; call(PX_18945, undefined, t31739, uint32_t(2)); }), ({ const Value t31740[] = {y_18958, n3_18956}; call(PY_18946, undefined, t31740, uint32_t(2)); })}; invoke(t31737, NM(187), SITE(20713), t31738, uint32_t(2)); }); });
(void)({ const Value t31741 = c2_18944; ({ const Value t31742[] = {({ const Value t31743[] = {Value(X_18955), e_18957}; call(PX_18945, undefined, t31743, uint32_t(2)); }), ({ const Value t31744[] = {y_18958, e_18957}; call(PY_18946, undefined, t31744, uint32_t(2)); })}; invoke(t31741, NM(186), SITE(20714), t31742, uint32_t(2)); }); });
}
} }
(void)({ const Value t31746 = ({ const Value t31745[] = {BLACK22_18949, Value((0.52 * num(calm2_18941)))}; call(css12_18948, undefined, t31745, uint32_t(2)); }); set(c2_18944, NM(179), t31746, SITE(20715)); t31746; });
(void)({ const double t31747 = 1.15; set(c2_18944, NM(183), Value(t31747), SITE(20716)); t31747; });
(void)({ const Value t31748 = c2_18944; invoke(t31748, NM(184), SITE(20717), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// e0 56256
double f1960(Value X_18991, Value world_18967, Value noise4_18976, Value sd_18980, Value calm2_18986) { Globals& G = *now_; 
return ({ double t31858 = ({ double t31856 = (num(({ const Value t31852[] = {({ const Value t31853 = world_18967; ({ const Value t31854[] = {X_18991}; invoke(t31853, NM(147), SITE(20781), t31854, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t31852, uint32_t(1)); })) - 0.25); (t31856 - (0.55 * num(({ const Value t31855[] = {sd_18980, Value(1741.0), Value((num(X_18991) / 7.0))}; call(noise4_18976, undefined, t31855, uint32_t(3)); })))); }); (t31858 - ((0.3 * num(({ const Value t31857[] = {sd_18980, Value(1742.0), Value((num(X_18991) / 1.9))}; call(noise4_18976, undefined, t31857, uint32_t(3)); }))) * num(calm2_18986))); });
}
Value w1960(const Call& c) { (void)c; const Value world_18967 = c.fn->held_()[0]; const Value noise4_18976 = c.fn->held_()[1]; const Value sd_18980 = c.fn->held_()[2]; const Value calm2_18986 = c.fn->held_()[3]; return Value(f1960(c[0], world_18967, noise4_18976, sd_18980, calm2_18986)); }
// mine5 56427
bool f2003(Value q2_19168) { 
return (less(get(q2_19168, NM(620), SITE(20925)), Value(0.4), 1) && less(get(q2_19168, NM(535), SITE(20926)), Value(0.4), 0));
}
// function 56430
Value w2007(const Call& c) { (void)c;   Box* mid5_19067 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_19039 = c.fn->held_()[1]; const Value e_19173 = c.fn->held_()[2];  Value i_19174 = c[0]; 
return Value(({ double t32106 = f2000(element(Q6_19039, i_19174)); (t32106 + (num(e_19173) * 0.17)); }));
}
// function 60075
Value w2185(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36742 = c2_19900->v; invoke(t36742, NM(182), SITE(23594), nullptr, uint32_t(0)); });
}
// r 60839
Value w2233(const Call& c) { Globals& G = *now_; (void)c;   const Value world_19902 = c.fn->held_()[0]; Box* i_21362 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_21382 = c[0]; 
return ({ const Value t37810[] = {get(world_19902, NM(137), SITE(24190)), add(Value(964.0), n3_21382), i_21362->v}; call(G.hash_260, undefined, t37810, uint32_t(3)); });
}
// function 61436
Value w2271(const Call& c) { (void)c;     Value q2_21647 = c[0]; 
return Value(less(element(q2_21647, 1.0), Value(1.0), 1));
}
// function 61354
Value w2457(const Call& c) { (void)c;   const Value RR__20126 = c.fn->held_()[0]; const Value st4_19903 = c.fn->held_()[1]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19901 = c.fn->held_()[10]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19902 = c.fn->held_()[12]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1933(f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), RR__20126);
}
// laneZ3 62011
Value f2466(Value o_22747, Value world_19902) { 
return ({ const Value t40722 = world_19902; ({ const Value t40723[] = {get(o_22747, NM(78), SITE(25926)), get(o_22747, NM(54), SITE(25927)), get(o_22747, NM(145), SITE(25928))}; invoke(t40722, NM(139), SITE(25929), t40723, uint32_t(3)); }); });
}
Value w2466(const Call& c) { (void)c; const Value world_19902 = c.fn->held_()[0]; return Value(f2466(c[0], world_19902)); }
// function 62754
Value w2498(const Call& c) { (void)c;     Value q2_22933 = c[0]; 
return get(q2_22933, NM(65), SITE(26305));
}
// function 63915
Value w2517(const Call& c) { (void)c;   const Value R5_22988 = c.fn->held_()[0]; Box* u_23008 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_22985 = c.fn->held_()[2]; const Value K_22982 = c.fn->held_()[3];  Value z_23009 = c[0]; Value n3_23010 = c[1]; 
Value X_23011 = ({ Value t41371 = ({ const Value t41366 = R5_22988; ({ const Value t41367[] = {z_23009}; invoke(t41366, NM(114), SITE(26448), t41367, uint32_t(1)); }); }); add(t41371, Value((({ Value t41370 = u_23008->v; (num(t41370) * num(({ const Value t41368 = R5_22988; ({ const Value t41369[] = {z_23009}; invoke(t41368, NM(4), SITE(26449), t41369, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t41372 = c2_22985; const Value t41373 = element(t41372, (truthy(n3_23010) ? TX(116) : TX(117))); ({ const Value t41374[] = {({ const Value t41375 = K_22982; ({ const Value t41376[] = {X_23011, z_23009}; invoke(t41375, NM(323), SITE(26450), t41376, uint32_t(2)); }); }), ({ const Value t41377 = K_22982; ({ const Value t41378[] = {({ const Value t41379 = get(K_22982, NM(79), SITE(26451)); ({ const Value t41380[] = {X_23011, z_23009}; invoke(t41379, NM(54), SITE(26452), t41380, uint32_t(2)); }); }), z_23009}; invoke(t41377, NM(324), SITE(26453), t41378, uint32_t(2)); }); })}; call(t41373, t41372, t41374, uint32_t(2)); }); });
return undefined;
}
// at15 67741
Value f2616(double e_23674, double j_23675, Value z_23676, Value sd_23667, Value zs_23668) { Globals& G = *now_; 
double G17_23677 = (5.6 + (num(z_23676) * 0.034));
return listed({Value((((j_23675 + (0.5 * double(i32(e_23674) & i32(1.0)))) + (0.5 * (num(({ const Value t42736[] = {sd_23667, Value(1790.0), Value(e_23674), Value(j_23675)}; call(G.hash_260, undefined, t42736, uint32_t(4)); })) - 0.5))) * G17_23677)), add(z_23676, Value(({ double t42738 = ((num(element(zs_23668, Jmin(13.0, (e_23674 + 1.0)))) - num(z_23676)) * 0.4); (t42738 * (num(({ const Value t42737[] = {sd_23667, Value(1791.0), Value(e_23674), Value(j_23675)}; call(G.hash_260, undefined, t42737, uint32_t(4)); })) - 0.5)); })))});
}
// plant3 73791
Value f2757(Value K_24613, Value name_24614, Value X_24615, Value z_24616, Value h4_24617, Value i_24618, Value mat5_24619, Value wood4_24620, Value y_24621) { Globals& G = *now_; 
Value l_24622 = element(get(K_24613, NM(304), SITE(28504)), name_24614); Value g_24623 = ({ Value t44730; t44730 = ({ const Value t44731 = l_24622; if (t44731.none()) goto L44729; element(t44731, Jmod(std::floor(num(i_24618)), num(lengthOf(l_24622, SITE(28505))))); }); L44729: t44730; });
if (!truthy(g_24623)) {
return undefined;
}
Value was_24624 = ({ const Value t44732[] = {Value(true)}; call(G.still2_455, undefined, t44732, uint32_t(1)); }); const Value t44733 = K_24613; needObject(t44733); Value c2_24625 = get(t44733, NM(160), SITE(28506)); Value x_24626 = ({ const Value t44734 = K_24613; ({ const Value t44735[] = {X_24615, z_24616}; invoke(t44734, NM(323), SITE(28507), t44735, uint32_t(2)); }); }); double m3_24627 = (({ Value t44736 = get(K_24613, NM(202), SITE(28508)); (num(t44736) / num(add(z_24616, get(K_24613, NM(314), SITE(28509))))); }) * num(h4_24617)); Value Y_24628 = ({ const Value t44738 = y_24621; !t44738.none() ? t44738 : ({ const Value t44737[] = {K_24613, X_24615, z_24616}; call(G.floor5_2429, undefined, t44737, uint32_t(3)); }); });
if (truthy(get(g_24623, NM(785), SITE(28510)))) {
{
(void)({ const Value t44739 = c2_24625; invoke(t44739, NM(180), SITE(28511), nullptr, uint32_t(0)); });
for (Walk t44740(get(g_24623, NM(785), SITE(28512))); t44740.next();) { Value q2_24629 = t44740.now();
(void)({ const Value t44741 = K_24613; ({ const Value t44742[] = {c2_24625, q2_24629, x_24626, Y_24628, Value(m3_24627)}; invoke(t44741, NM(307), SITE(28513), t44742, uint32_t(5)); }); });
}
(void)({ const Value t44746 = ({ const Value t44743[] = {({ const Value t44745 = ({ const Value t44744 = wood4_24620; truthy(t44744) ? t44744 : element(get(get(get(K_24613, NM(150), SITE(28514)), NM(79), SITE(28515)), NM(1044), SITE(28516)), name_24614); }); truthy(t44745) ? t44745 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_24619, undefined, t44743, uint32_t(1)); }); set(c2_24625, NM(27), t44746, SITE(28517)); t44746; });
(void)({ const Value t44747 = c2_24625; invoke(t44747, NM(182), SITE(28518), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44748 = c2_24625; invoke(t44748, NM(180), SITE(28519), nullptr, uint32_t(0)); });
(void)({ const Value t44749[] = {c2_24625, x_24626, Y_24628, Value(m3_24627), g_24623}; call(G.grown_456, undefined, t44749, uint32_t(5)); });
(void)({ const Value t44750 = K_24613; ({ const Value t44751[] = {c2_24625, g_24623, x_24626, Y_24628, Value(m3_24627)}; invoke(t44750, NM(307), SITE(28520), t44751, uint32_t(5)); }); });
(void)({ const Value t44752 = get(K_24613, NM(269), SITE(28521)); set(c2_24625, NM(179), t44752, SITE(28522)); t44752; });
(void)({ const double t44753 = 1.4; set(c2_24625, NM(183), Value(t44753), SITE(28523)); t44753; });
(void)({ const Value t44754 = c2_24625; invoke(t44754, NM(35), SITE(28524), nullptr, uint32_t(0)); });
(void)({ const Value t44755 = c2_24625; const Value t44757 = get(t44755, NM(30), SITE(28525)); const double t44758 = (num(t44757) * 0.5); set(t44755, NM(30), Value(t44758), SITE(28526)); t44758; });
(void)({ const Value t44759 = c2_24625; invoke(t44759, NM(184), SITE(28527), nullptr, uint32_t(0)); });
(void)({ const Value t44760 = c2_24625; invoke(t44760, NM(40), SITE(28528), nullptr, uint32_t(0)); });
(void)({ const Value t44763 = ({ const Value t44761[] = {({ const Value t44762 = element(get(get(get(K_24613, NM(150), SITE(28529)), NM(79), SITE(28530)), NM(999), SITE(28531)), name_24614); truthy(t44762) ? t44762 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_24619, undefined, t44761, uint32_t(1)); }); set(c2_24625, NM(27), t44763, SITE(28532)); t44763; });
(void)({ const Value t44764 = c2_24625; invoke(t44764, NM(182), SITE(28533), nullptr, uint32_t(0)); });
if (truthy(({ const Value t44765 = get(g_24623, NM(229), SITE(28534)); !truthy(t44765) ? t44765 : Value((m3_24627 > 12.0)); }))) {
{
(void)({ const Value t44766 = c2_24625; invoke(t44766, NM(180), SITE(28535), nullptr, uint32_t(0)); });
for (Walk t44767(get(g_24623, NM(229), SITE(28536))); t44767.next();) { Value q2_24630 = t44767.now();
if (less(lengthOf(q2_24630, SITE(28537)), Value(14.0), 0)) {
{
const Value t44768 = listOf(element(q2_24630, 0.0)); Value a2_24631 = element(t44768, 0.0); Value b_24632 = element(t44768, 1.0); double n3_24633 = double(i32(num(lengthOf(q2_24630, SITE(28538)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t44769 = element(element(q2_24630, 1.0), 0.0); (num(t44769) - num(element(element(q2_24630, (num(lengthOf(q2_24630, SITE(28539))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t44770 = element(element(q2_24630, 1.0), 1.0); (num(t44770) - num(element(element(q2_24630, (num(lengthOf(q2_24630, SITE(28540))) - 1.0)), 1.0))); })) < 0.02)) && (n3_24633 > 4.0))) {
{
(void)({ const Value t44771 = c2_24625; ({ const Value t44772[] = {add(x_24626, Value((num(a2_24631) * m3_24627))), Value((num(Y_24628) - (num(b_24632) * m3_24627)))}; invoke(t44771, NM(187), SITE(28541), t44772, uint32_t(2)); }); });
{ double e_24634 = 1.0;
for (; (e_24634 <= n3_24633); (e_24634 = (e_24634 + 1.0))) {
(void)({ const Value t44774 = c2_24625; ({ const Value t44775[] = {add(x_24626, Value((num(element(element(q2_24630, e_24634), 0.0)) * m3_24627))), Value((num(Y_24628) - (num(element(element(q2_24630, e_24634), 1.0)) * m3_24627)))}; invoke(t44774, NM(186), SITE(28542), t44775, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t44778 = ({ const Value t44776 = K_24613; ({ const Value t44777[] = {G.BLACK9_2426, Value(0.22)}; invoke(t44776, NM(263), SITE(28543), t44777, uint32_t(2)); }); }); set(c2_24625, NM(179), t44778, SITE(28544)); t44778; });
(void)({ const double t44779 = 1.0; set(c2_24625, NM(183), Value(t44779), SITE(28545)); t44779; });
(void)({ const Value t44780 = c2_24625; invoke(t44780, NM(184), SITE(28546), nullptr, uint32_t(0)); });
(void)({ const Value t44781 = c2_24625; invoke(t44781, NM(35), SITE(28547), nullptr, uint32_t(0)); });
(void)({ const Value t44782 = c2_24625; invoke(t44782, NM(317), SITE(28548), nullptr, uint32_t(0)); });
(void)({ const Value t44785 = ({ const Value t44783 = K_24613; ({ const Value t44784[] = {G.BLACK9_2426, Value(0.13)}; invoke(t44783, NM(263), SITE(28549), t44784, uint32_t(2)); }); }); set(c2_24625, NM(27), t44785, SITE(28550)); t44785; });
for (Walk t44786(get(g_24623, NM(229), SITE(28551))); t44786.next();) { Value q2_24635 = t44786.now();
{
double lo_24636 = 9.0; double hi_24637 = (-9.0); double l2_24638 = 9.0; double r_24639 = (-9.0); double A3_24640 = 0.0;
{ double e_24641 = 0.0;
for (; ({ double t44788 = e_24641; less(Value(t44788), lengthOf(q2_24635, SITE(28552)), 0); }); (e_24641 = (e_24641 + 1.0))) {
{
const Value t44789 = listOf(element(q2_24635, e_24641)); Value a2_24642 = element(t44789, 0.0); Value b_24643 = element(t44789, 1.0); const Value t44791 = listOf(element(q2_24635, ({ double t44790 = (e_24641 + 1.0); Jmod(t44790, num(lengthOf(q2_24635, SITE(28553)))); }))); Value u_24644 = element(t44791, 0.0); Value v_24645 = element(t44791, 1.0);
(void)(A3_24640 = ({ double t44793 = A3_24640; (t44793 + ({ double t44792 = (num(a2_24642) * num(v_24645)); (t44792 - (num(u_24644) * num(b_24643))); })); }));
(void)(lo_24636 = Jmin(lo_24636, num(b_24643)));
(void)(hi_24637 = Jmax(hi_24637, num(b_24643)));
(void)(l2_24638 = Jmin(l2_24638, num(a2_24642)));
(void)(r_24639 = Jmax(r_24639, num(a2_24642)));
}
} }
if ((((({ double t44794 = r_24639; (t44794 - l2_24638); }) < 0.09) || (({ double t44795 = hi_24637; (t44795 - lo_24636); }) < 0.05)) || ({ double t44799 = std::fabs(A3_24640); (t44799 < (({ double t44798 = ({ double t44796 = r_24639; (t44796 - l2_24638); }); (t44798 * ({ double t44797 = hi_24637; (t44797 - lo_24636); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t44800 = c2_24625; invoke(t44800, NM(180), SITE(28554), nullptr, uint32_t(0)); });
(void)({ const Value t44801 = c2_24625; ({ const Value t44802[] = {add(x_24626, Value(((({ double t44803 = l2_24638; (t44803 + r_24639); }) / 2.0) * m3_24627))), Value((num(Y_24628) - (({ double t44805 = lo_24636; (t44805 + (({ double t44804 = hi_24637; (t44804 - lo_24636); }) * 0.12)); }) * m3_24627))), Value(((({ double t44806 = r_24639; (t44806 - l2_24638); }) * 0.5) * m3_24627)), Value(((({ double t44807 = hi_24637; (t44807 - lo_24636); }) * 0.3) * m3_24627)), Value(0.0), Value(0.0), Value(G.TAU38_2423)}; invoke(t44801, NM(181), SITE(28555), t44802, uint32_t(7)); }); });
(void)({ const Value t44808 = c2_24625; invoke(t44808, NM(182), SITE(28556), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44809 = c2_24625; invoke(t44809, NM(40), SITE(28557), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44810[] = {was_24624}; call(G.still2_455, undefined, t44810, uint32_t(1)); });
return undefined;
}
// camping 74546
Value f2769(Value K_24739, Value X_24740, Value z_24741, Value i_24742, Value T5_24743) { Globals& G = *now_; 
Value P15_24744 = ({ const Value t44978[] = {K_24739, X_24740, z_24741}; call(G.spot_2430, undefined, t44978, uint32_t(3)); }); Value Q6_24745 = Value(function(w2770, "Q6", 1, {K_24739, X_24740, z_24741}, 2)); Value wood4_24746 = ({ const Value t44979 = T5_24743; ({ const Value t44980[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t44979, NM(182), SITE(28664), t44980, uint32_t(1)); }); }); bool big3_24747 = less(({ const Value t44981[] = {i_24742, Value(5.0)}; call(G.hash_260, undefined, t44981, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t44982 = add(X_24740, Value(9.0)); Value t44983 = add(z_24741, Value(1.5)); f2757(K_24739, TX(2051), t44982, t44983, Value(7.0), i_24742, Value(function(w2771, "", 1, {T5_24743}, 2)), undefined, undefined); });
(void)({ const Value t44984 = K_24739; ({ const Value t44985[] = {made(SHAPE(462), {(big3_24747 ? TX(2052) : TX(2053)), X_24740, Value(1.0), Value(0.0), Value(5.2), (big3_24747 ? TX(694) : TX(2054)), Value(0.0), Value(1.0), Value(true)}), z_24741, Value(function(w2772, "", 1, {z_24741, K_24739}, 2))}; invoke(t44984, NM(1513), SITE(28665), t44985, uint32_t(3)); }); });
(void)({ const Value t44986 = P15_24744; ({ const Value t44987[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t44988 = T5_24743; ({ const Value t44989[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t44988, NM(182), SITE(28666), t44989, uint32_t(1)); }); })}; invoke(t44986, NM(275), SITE(28667), t44987, uint32_t(2)); }); });
(void)({ const Value t44990 = P15_24744; ({ const Value t44991[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood4_24746, Value(1.3)}; invoke(t44990, NM(276), SITE(28668), t44991, uint32_t(3)); }); });
for (Walk t44992(listed({Value((-3.9)), Value((-2.9))})); t44992.next();) { Value a2_24752 = t44992.now();
(void)({ const Value t44993 = P15_24744; ({ const Value t44994[] = {listed({listed({listed({Value((num(a2_24752) - 0.25)), Value(0.0)}), listed({add(a2_24752, Value(0.2)), Value(0.46)}), listed({Value((num(a2_24752) - 0.3)), Value(0.5)}), listed({Value((num(a2_24752) - 0.42)), Value(1.0)})}), listed({listed({add(a2_24752, Value(0.22)), Value(0.0)}), listed({Value((num(a2_24752) - 0.22)), Value(0.46)})})}), get(T5_24743, NM(269), SITE(28669)), Value(1.1)}; invoke(t44993, NM(276), SITE(28670), t44994, uint32_t(3)); }); });
}
Value nite_24748 = ({ const Value t44995[] = {K_24739, i_24742}; call(G.lamp4_2420, undefined, t44995, uint32_t(2)); });
(void)({ const Value t44996[] = {K_24739, nite_24748, Value(function(w2773, "", 0, {K_24739, P15_24744, X_24740, z_24741, i_24742}, 2))}; call(G.show_2421, undefined, t44996, uint32_t(3)); });
(void)({ const Value t44997[] = {K_24739, Value((1.0 - num(nite_24748))), Value(function(w2774, "", 0, {K_24739, X_24740, z_24741, i_24742}, 2))}; call(G.show_2421, undefined, t44997, uint32_t(3)); });
(void)({ Q6_24745; undefined; });
return undefined;
}
// function 75979
Value w2831(const Call& c) { (void)c;   const Value n3_25210 = c.fn->held_()[0];  Value q2_25220 = c[0]; 
return ({ const double t45939 = Jmod(num(n3_25210), num(q2_25220)); truthy(t45939) ? Value(t45939) : Value(equal(q2_25220, Value(1.0))); });
}
// function 76910
Value w2855(const Call& c) { (void)c;     Value q2_25358 = c[0]; 
return Value((truthy(get(q2_25358, NM(1588), SITE(29460))) ? 1.0 : 0.0));
}
// r 78904
Value f2925(Value n3_25910, Value world_25887, Box* i_25906) { Globals& G = *now_; 
return ({ const Value t47418[] = {get(world_25887, NM(137), SITE(30149)), add(Value(2100.0), n3_25910), i_25906->v}; call(G.hash_260, undefined, t47418, uint32_t(3)); });
}
Value w2925(const Call& c) { (void)c; const Value world_25887 = c.fn->held_()[0]; Box* i_25906 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2925(c[0], world_25887, i_25906)); }
// function 79315
Value w2941(const Call& c) { (void)c;   const double X_26067 = num(c.fn->held_()[0]); const Value z_26041 = c.fn->held_()[1];  Value q2_26076 = c[0]; 
return Value(({ double t47800 = std::fabs((num(get(q2_26076, NM(78), SITE(30358))) - X_26067)); (t47800 < (45.0 + (num(z_26041) * 0.1))); }));
}
// function 86473
Value w3064(const Call& c) { (void)c;   const Value c2_27288 = c.fn->held_()[0]; const Value P15_27280 = c.fn->held_()[1]; const Value a2_27281 = c.fn->held_()[2]; const Value h4_27282 = c.fn->held_()[3];  const Value t50332 = listOf(c[0]); Value x_27297 = element(t50332, 0.0); Value y_27298 = element(t50332, 1.0); Value i_27299 = c[1]; 
return ({ const Value t50333 = c2_27288; const Value t50334 = element(t50333, (truthy(i_27299) ? TX(116) : TX(117))); ({ const Value t50335[] = {({ const Value t50336 = P15_27280; ({ const Value t50337[] = {add(a2_27281, Value((num(x_27297) * num(h4_27282))))}; invoke(t50336, NM(114), SITE(31767), t50337, uint32_t(1)); }); }), ({ const Value t50338 = P15_27280; ({ const Value t50339[] = {Value((num(y_27298) * num(h4_27282)))}; invoke(t50338, NM(271), SITE(31768), t50339, uint32_t(1)); }); })}; call(t50334, t50333, t50335, uint32_t(2)); }); });
}
// hanging 92728
Value f3199(Value K_28403, Value Q6_28404, double z_28405, Value o_28406) { Globals& G = *now_; 
const Value t52917 = listOf(({ const Value t52916[] = {K_28403, Value(z_28405), Value(40.0)}; call(G.span3_3019, undefined, t52916, uint32_t(3)); })); Value x02_28407 = element(t52917, 0.0); Value x12_28408 = element(t52917, 1.0); double m3_28409 = ({ Value t52918 = get(K_28403, NM(202), SITE(33264)); (num(t52918) / num(add(Value(z_28405), get(K_28403, NM(314), SITE(33265))))); }); Value see3_28410 = add(({ const Value t52919[] = {K_28403, Value(z_28405)}; call(G.up2_3032, undefined, t52919, uint32_t(2)); }), Value(5.0));
{ Box* i_28411 = box(Value(std::floor((num(x02_28407) / num(get(o_28406, NM(1639), SITE(33266)))))));
for (bool t52920 = false;; t52920 = true) { if (t52920) { i_28411 = box(i_28411->v); (i_28411->v = Value((num(i_28411->v) + 1.0)));
 } if (!({ Value t52921 = i_28411->v; less(t52921, Value(std::ceil((num(x12_28408) / num(get(o_28406, NM(1639), SITE(33267)))))), 2); })) break;
{

if (({ Value t52923 = f3200(0.0, Q6_28404, z_28405, i_28411); less(t52923, ({ const Value t52922 = get(o_28406, NM(61), SITE(33268)); !t52922.none() ? t52922 : Value(0.4); }), 1); })) {
continue;
}
double X_28413 = ({ Value t52925 = ({ Value t52924 = add(i_28411->v, Value(0.5)); add(t52924, Value((0.3 * (num(f3200(1.0, Q6_28404, z_28405, i_28411)) - 0.5)))); }); (num(t52925) * num(get(o_28406, NM(1639), SITE(33269)))); }); Value R5_28414 = ({ const Value t52926 = Q6_28404; ({ const Value t52927[] = {Value(X_28413), Value(z_28405)}; invoke(t52926, NM(279), SITE(33270), t52927, uint32_t(2)); }); }); Value D10_28415 = ({ double t52930 = double(i32((num(f3200(2.0, Q6_28404, z_28405, i_28411)) * 5.0)) | i32(0.0)); f3190(Q6_28404, Value((z_28405 + 1.0)), t52930, ({ Obj* t52928 = object(2); copyInto(t52928, o_28406); t52928->put(NM(57), ({ const Value t52929 = get(o_28406, NM(57), SITE(33271)); truthy(t52929) ? t52929 : TX(2186); })); Value{t52928}; })); });
if ((((less(R5_28414, ({ Value t52932 = get(D10_28415, NM(203), SITE(33272)); add(t52932, ({ const Value t52931 = get(o_28406, NM(499), SITE(33273)); !t52931.none() ? t52931 : Value(34.0); })); }), 0) || less(Value(((num(R5_28414) - num(get(D10_28415, NM(203), SITE(33274)))) - 8.0)), see3_28410, 1)) || less(Value(X_28413), add(({ const Value t52933 = Q6_28404; ({ const Value t52934[] = {Value(z_28405)}; invoke(t52933, NM(126), SITE(33275), t52934, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_28413 > (num(({ const Value t52935 = Q6_28404; ({ const Value t52936[] = {Value(z_28405)}; invoke(t52935, NM(127), SITE(33276), t52936, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t52937[] = {K_28403, glue({get(D10_28415, NM(57), SITE(33277)), TX(333), get(D10_28415, NM(4), SITE(33278)), TX(333), get(D10_28415, NM(203), SITE(33279)), TX(333), get(D10_28415, NM(1636), SITE(33280))}), Value((num(get(D10_28415, NM(4), SITE(33281))) * 1.5)), Value(((-num(get(D10_28415, NM(203), SITE(33282)))) - 24.0)), Value(9.0), ({ const Value t52938 = K_28403; ({ const Value t52939[] = {Value(X_28413), Value(z_28405)}; invoke(t52938, NM(323), SITE(33283), t52939, uint32_t(2)); }); }), ({ const Value t52940 = K_28403; ({ const Value t52941[] = {add(add(add(({ const Value t52942 = Q6_28404; ({ const Value t52943[] = {Value(X_28413)}; invoke(t52942, NM(392), SITE(33284), t52943, uint32_t(1)); }); }), R5_28414), Value(5.0)), Value((z_28405 * 0.015))), Value(z_28405)}; invoke(t52940, NM(324), SITE(33285), t52941, uint32_t(2)); }); }), Value(m3_28409), Value(function(w3201, "", 1, {D10_28415}, 2))}; call(G.lay_6900, undefined, t52937, uint32_t(9)); });
}
} }
return undefined;
}
// y 92863
Value f3212(double X_28528, double h4_28529, Value K_28510, Value Q6_28511, double H6_28513, double z_28512) { 
return ({ const Value t53228 = K_28510; ({ const Value t53229[] = {add(add(({ const Value t53230 = Q6_28511; ({ const Value t53231[] = {Value(X_28528)}; invoke(t53230, NM(392), SITE(33468), t53231, uint32_t(1)); }); }), Value(H6_28513)), Value(h4_28529)), Value(z_28512)}; invoke(t53228, NM(324), SITE(33469), t53229, uint32_t(2)); }); });
}
// function 93358
Value w3277(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28845 = c.fn->held_()[0]; const double z_28847 = num(c.fn->held_()[1]); const Value Q6_28846 = c.fn->held_()[2]; const Value U2_28848 = c.fn->held_()[3];   
const Value t53948 = K_28845; needObject(t53948); Value c2_28849 = get(t53948, NM(160), SITE(33919)); const Value t53950 = listOf(({ const Value t53949[] = {K_28845, Value(z_28847), Value(3.0)}; call(G.span3_3019, undefined, t53949, uint32_t(3)); })); Value x02_28850 = element(t53950, 0.0); Value x12_28851 = element(t53950, 1.0); double a2_28852 = Jmax(num(x02_28850), num(({ const Value t53951 = Q6_28846; ({ const Value t53952[] = {Value(z_28847)}; invoke(t53951, NM(126), SITE(33920), t53952, uint32_t(1)); }); }))); double b_28853 = Jmin(num(x12_28851), num(({ const Value t53953 = Q6_28846; ({ const Value t53954[] = {Value(z_28847)}; invoke(t53953, NM(127), SITE(33921), t53954, uint32_t(1)); }); })));
if ((b_28853 <= a2_28852)) {
return undefined;
}
(void)({ const Value t53955 = c2_28849; invoke(t53955, NM(180), SITE(33922), nullptr, uint32_t(0)); });
{ double X_28854 = (std::ceil((a2_28852 / 2.4)) * 2.4);
for (; (X_28854 < b_28853); (void)(X_28854 = (X_28854 + 2.4))) {
{
(void)({ const Value t53957 = c2_28849; ({ const Value t53958[] = {({ const Value t53959 = K_28845; ({ const Value t53960[] = {Value(X_28854), Value(z_28847)}; invoke(t53959, NM(323), SITE(33923), t53960, uint32_t(2)); }); }), ({ const Value t53961 = K_28845; ({ const Value t53962[] = {add(({ const Value t53963 = Q6_28846; ({ const Value t53964[] = {Value(X_28854)}; invoke(t53963, NM(392), SITE(33924), t53964, uint32_t(1)); }); }), Value(0.3)), Value(z_28847)}; invoke(t53961, NM(324), SITE(33925), t53962, uint32_t(2)); }); })}; invoke(t53957, NM(187), SITE(33926), t53958, uint32_t(2)); }); });
(void)({ const Value t53965 = c2_28849; ({ const Value t53966[] = {({ const Value t53967 = K_28845; ({ const Value t53968[] = {Value(X_28854), Value(z_28847)}; invoke(t53967, NM(323), SITE(33927), t53968, uint32_t(2)); }); }), ({ const Value t53969 = K_28845; ({ const Value t53970[] = {add(({ const Value t53971 = Q6_28846; ({ const Value t53972[] = {Value(X_28854)}; invoke(t53971, NM(392), SITE(33928), t53972, uint32_t(1)); }); }), Value(1.4)), Value(z_28847)}; invoke(t53969, NM(324), SITE(33929), t53970, uint32_t(2)); }); })}; invoke(t53965, NM(186), SITE(33930), t53966, uint32_t(2)); }); });
}
} }
for (Walk t53973(listed({Value(0.85), Value(1.4)})); t53973.next();) { Value h4_28855 = t53973.now();
{
(void)({ const Value t53974 = c2_28849; ({ const Value t53975[] = {({ const Value t53976 = K_28845; ({ const Value t53977[] = {Value(a2_28852), Value(z_28847)}; invoke(t53976, NM(323), SITE(33931), t53977, uint32_t(2)); }); }), ({ const Value t53978 = K_28845; ({ const Value t53979[] = {add(({ const Value t53980 = Q6_28846; ({ const Value t53981[] = {Value(a2_28852)}; invoke(t53980, NM(392), SITE(33932), t53981, uint32_t(1)); }); }), h4_28855), Value(z_28847)}; invoke(t53978, NM(324), SITE(33933), t53979, uint32_t(2)); }); })}; invoke(t53974, NM(187), SITE(33934), t53975, uint32_t(2)); }); });
{ double X_28856 = (std::ceil((a2_28852 / 12.0)) * 12.0);
for (; (X_28856 < b_28853); (void)(X_28856 = (X_28856 + 12.0))) {
(void)({ const Value t53983 = c2_28849; ({ const Value t53984[] = {({ const Value t53985 = K_28845; ({ const Value t53986[] = {Value(X_28856), Value(z_28847)}; invoke(t53985, NM(323), SITE(33935), t53986, uint32_t(2)); }); }), ({ const Value t53987 = K_28845; ({ const Value t53988[] = {add(({ const Value t53989 = Q6_28846; ({ const Value t53990[] = {Value(X_28856)}; invoke(t53989, NM(392), SITE(33936), t53990, uint32_t(1)); }); }), h4_28855), Value(z_28847)}; invoke(t53987, NM(324), SITE(33937), t53988, uint32_t(2)); }); })}; invoke(t53983, NM(186), SITE(33938), t53984, uint32_t(2)); }); });
} }
(void)({ const Value t53991 = c2_28849; ({ const Value t53992[] = {({ const Value t53993 = K_28845; ({ const Value t53994[] = {Value(b_28853), Value(z_28847)}; invoke(t53993, NM(323), SITE(33939), t53994, uint32_t(2)); }); }), ({ const Value t53995 = K_28845; ({ const Value t53996[] = {add(({ const Value t53997 = Q6_28846; ({ const Value t53998[] = {Value(b_28853)}; invoke(t53997, NM(392), SITE(33940), t53998, uint32_t(1)); }); }), h4_28855), Value(z_28847)}; invoke(t53995, NM(324), SITE(33941), t53996, uint32_t(2)); }); })}; invoke(t53991, NM(186), SITE(33942), t53992, uint32_t(2)); }); });
}
}
(void)({ const Value t54003 = ({ const Value t53999 = K_28845; ({ const Value t54000[] = {({ const Value t54001 = U2_28848; ({ const Value t54002[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t54001, NM(794), SITE(33943), t54002, uint32_t(1)); }); }), Value(0.85)}; invoke(t53999, NM(263), SITE(33944), t54000, uint32_t(2)); }); }); set(c2_28849, NM(179), t54003, SITE(33945)); t54003; });
(void)({ const double t54004 = 1.0; set(c2_28849, NM(183), Value(t54004), SITE(33946)); t54004; });
(void)({ const Value t54005 = c2_28849; invoke(t54005, NM(184), SITE(33947), nullptr, uint32_t(0)); });
return undefined;
}
// belt 93504
Value f3294(Value K_28953, Value Q6_28954, Value U2_28955, double z_28956) { Globals& G = *now_; 
if (truthy(get(K_28953, NM(1632), SITE(34065)))) {
{
(void)({ const Value t54275 = K_28953; ({ const Value t54276[] = {TX(837), made(SHAPE(506), {Value(z_28956), Value(5.2)})}; invoke(t54275, NM(1632), SITE(34066), t54276, uint32_t(2)); }); });
return undefined;
}
}
const Value t54277 = K_28953; needObject(t54277); Value c2_28957 = get(t54277, NM(160), SITE(34067)); Value time_28958 = get(t54277, NM(154), SITE(34068)); const Value t54279 = listOf(({ const Value t54278[] = {K_28953, Value(z_28956), Value(6.0)}; call(G.span3_3019, undefined, t54278, uint32_t(3)); })); Value x02_28959 = element(t54279, 0.0); Value x12_28960 = element(t54279, 1.0); double a2_28961 = Jmax(num(x02_28959), num(add(({ const Value t54280 = Q6_28954; ({ const Value t54281[] = {Value(z_28956)}; invoke(t54280, NM(126), SITE(34069), t54281, uint32_t(1)); }); }), Value(14.0)))); double b_28962 = Jmin(num(x12_28960), (num(({ const Value t54282 = Q6_28954; ({ const Value t54283[] = {Value(z_28956)}; invoke(t54282, NM(127), SITE(34070), t54283, uint32_t(1)); }); })) - 14.0)); double m3_28963 = ({ Value t54284 = get(K_28953, NM(202), SITE(34071)); (num(t54284) / num(add(Value(z_28956), get(K_28953, NM(314), SITE(34072))))); }); double H6_28964 = 5.2;
if ((b_28962 <= a2_28961)) {
return undefined;
}

(void)({ const Value t54285 = c2_28957; invoke(t54285, NM(180), SITE(34073), nullptr, uint32_t(0)); });
{ double X_28970 = (std::ceil((a2_28961 / 9.0)) * 9.0);
for (; (X_28970 < b_28962); (void)(X_28970 = (X_28970 + 9.0))) {
{
(void)({ const Value t54287 = c2_28957; ({ const Value t54288[] = {({ const Value t54289 = K_28953; ({ const Value t54290[] = {Value((X_28970 - 0.7)), Value(z_28956)}; invoke(t54289, NM(323), SITE(34074), t54290, uint32_t(2)); }); }), f3295(X_28970, 0.0, K_28953, Q6_28954, z_28956)}; invoke(t54287, NM(187), SITE(34075), t54288, uint32_t(2)); }); });
(void)({ const Value t54291 = c2_28957; ({ const Value t54292[] = {({ const Value t54293 = K_28953; ({ const Value t54294[] = {Value(X_28970), Value(z_28956)}; invoke(t54293, NM(323), SITE(34076), t54294, uint32_t(2)); }); }), f3295(X_28970, H6_28964, K_28953, Q6_28954, z_28956)}; invoke(t54291, NM(186), SITE(34077), t54292, uint32_t(2)); }); });
(void)({ const Value t54295 = c2_28957; ({ const Value t54296[] = {({ const Value t54297 = K_28953; ({ const Value t54298[] = {Value((X_28970 + 0.7)), Value(z_28956)}; invoke(t54297, NM(323), SITE(34078), t54298, uint32_t(2)); }); }), f3295(X_28970, 0.0, K_28953, Q6_28954, z_28956)}; invoke(t54295, NM(186), SITE(34079), t54296, uint32_t(2)); }); });
}
} }
(void)({ const Value t54299 = f3296(listed({Value(112.0), Value(118.0), Value(124.0)}), K_28953, U2_28955); set(c2_28957, NM(179), t54299, SITE(34080)); t54299; });
(void)({ const double t54300 = Jmax(1.2, (0.16 * m3_28963)); set(c2_28957, NM(183), Value(t54300), SITE(34081)); t54300; });
(void)({ const Value t54301 = c2_28957; invoke(t54301, NM(184), SITE(34082), nullptr, uint32_t(0)); });
{ double i_28971 = std::floor(((a2_28961 - (num(time_28958) * 1.9)) / 1.3));
for (; ({ double t54303 = i_28971; (t54303 < ((b_28962 - (num(time_28958) * 1.9)) / 1.3)); }); (i_28971 = (i_28971 + 1.0))) {
{
Value r_28972 = ({ const Value t54304[] = {Value(77.0), Value(i_28971)}; call(G.hash_260, undefined, t54304, uint32_t(2)); });
if (less(r_28972, Value(0.8), 1)) {
continue;
}
double X_28973 = ({ double t54305 = (i_28971 * 1.3); (t54305 + (num(time_28958) * 1.9)); });
if (((X_28973 < a2_28961) || (X_28973 > b_28962))) {
continue;
}
(void)({ const Value t54306 = f3296((less(r_28972, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K_28953, U2_28955); set(c2_28957, NM(27), t54306, SITE(34083)); t54306; });
(void)({ const Value t54307 = c2_28957; invoke(t54307, NM(180), SITE(34084), nullptr, uint32_t(0)); });
{ double e_28974 = 0.0;
for (; (e_28974 < 6.0); (e_28974 = (e_28974 + 1.0))) {
{
double a3_28975 = ({ double t54311 = (({ double t54310 = e_28974; (t54310 + (0.5 * num(({ const Value t54309[] = {Value(i_28971), Value(78.0), Value(e_28974)}; call(G.hash_260, undefined, t54309, uint32_t(3)); })))); }) / 6.0); (t54311 * G.TAU48_3015); }); double R5_28976 = (({ double t54313 = (0.26 + (0.3 * num(r_28972))); (t54313 * (0.8 + (0.4 * num(({ const Value t54312[] = {Value(i_28971), Value(79.0), Value(e_28974)}; call(G.hash_260, undefined, t54312, uint32_t(3)); }))))); }) * m3_28963);
(void)({ const Value t54314 = c2_28957; ({ const Value t54315[] = {add(({ const Value t54316 = K_28953; ({ const Value t54317[] = {Value(X_28973), Value(z_28956)}; invoke(t54316, NM(323), SITE(34085), t54317, uint32_t(2)); }); }), Value(((std::cos(a3_28975) * R5_28976) * 1.15))), add(f3295(X_28973, ((H6_28964 + 0.45) + (0.28 * num(r_28972))), K_28953, Q6_28954, z_28956), Value(((std::sin(a3_28975) * R5_28976) * 0.9)))}; invoke(t54314, NM(186), SITE(34086), t54315, uint32_t(2)); }); });
}
} }
(void)({ const Value t54318 = c2_28957; invoke(t54318, NM(185), SITE(34087), nullptr, uint32_t(0)); });
(void)({ const Value t54319 = c2_28957; invoke(t54319, NM(182), SITE(34088), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t54320 = c2_28957; invoke(t54320, NM(180), SITE(34089), nullptr, uint32_t(0)); });
(void)({ const Value t54321 = c2_28957; ({ const Value t54322[] = {({ const Value t54323 = K_28953; ({ const Value t54324[] = {Value(a2_28961), Value(z_28956)}; invoke(t54323, NM(323), SITE(34090), t54324, uint32_t(2)); }); }), f3295(a2_28961, H6_28964, K_28953, Q6_28954, z_28956)}; invoke(t54321, NM(187), SITE(34091), t54322, uint32_t(2)); }); });
(void)({ const Value t54325 = c2_28957; ({ const Value t54326[] = {({ const Value t54327 = K_28953; ({ const Value t54328[] = {Value(b_28962), Value(z_28956)}; invoke(t54327, NM(323), SITE(34092), t54328, uint32_t(2)); }); }), f3295(b_28962, H6_28964, K_28953, Q6_28954, z_28956)}; invoke(t54325, NM(186), SITE(34093), t54326, uint32_t(2)); }); });
(void)({ const Value t54329 = f3296(listed({Value(62.0), Value(66.0), Value(72.0)}), K_28953, U2_28955); set(c2_28957, NM(179), t54329, SITE(34094)); t54329; });
(void)({ const double t54330 = Jmax(2.4, (0.5 * m3_28963)); set(c2_28957, NM(183), Value(t54330), SITE(34095)); t54330; });
(void)({ const Value t54331 = c2_28957; invoke(t54331, NM(184), SITE(34096), nullptr, uint32_t(0)); });
(void)({ const Value t54332 = c2_28957; invoke(t54332, NM(180), SITE(34097), nullptr, uint32_t(0)); });
(void)({ const Value t54333 = c2_28957; ({ const Value t54334[] = {({ const Value t54335 = K_28953; ({ const Value t54336[] = {Value(a2_28961), Value(z_28956)}; invoke(t54335, NM(323), SITE(34098), t54336, uint32_t(2)); }); }), f3295(a2_28961, (H6_28964 + 0.3), K_28953, Q6_28954, z_28956)}; invoke(t54333, NM(187), SITE(34099), t54334, uint32_t(2)); }); });
(void)({ const Value t54337 = c2_28957; ({ const Value t54338[] = {({ const Value t54339 = K_28953; ({ const Value t54340[] = {Value(b_28962), Value(z_28956)}; invoke(t54339, NM(323), SITE(34100), t54340, uint32_t(2)); }); }), f3295(b_28962, (H6_28964 + 0.3), K_28953, Q6_28954, z_28956)}; invoke(t54337, NM(186), SITE(34101), t54338, uint32_t(2)); }); });
(void)({ const Value t54341 = f3296(listed({Value(214.0), Value(164.0), Value(62.0)}), K_28953, U2_28955); set(c2_28957, NM(179), t54341, SITE(34102)); t54341; });
(void)({ const double t54342 = 1.0; set(c2_28957, NM(183), Value(t54342), SITE(34103)); t54342; });
(void)({ const Value t54343 = c2_28957; invoke(t54343, NM(184), SITE(34104), nullptr, uint32_t(0)); });
return undefined;
}
// G17 94021
Value f3341(double X_29310, Value world_29298) { 
return ({ const Value t55240 = world_29298; ({ const Value t55241[] = {Value(X_29310)}; invoke(t55240, NM(42), SITE(34642), t55241, uint32_t(1)); }); });
}
// sill2 95277
Value f3433(Value K_30007, Value q2_30008, Value X_30009) { Globals& G = *now_; 
const Value t56629 = ({ const Value t56628[] = {K_30007, X_30009}; call(G.quadOf_3113, undefined, t56628, uint32_t(2)); }); needObject(t56629); Value quad2_30010 = get(t56629, NM(1663), SITE(35544));
(void)({ const Value t56630[] = {G.Z0_3085, Value((num(G.Z1_3086) - 0.3)), Value(0.0), Value(0.0), TX(382), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_30010, undefined, t56630, uint32_t(8)); });
const Value t56631 = K_30007; needObject(t56631); Value c2_30011 = get(t56631, NM(160), SITE(35545)); const Value t56633 = ({ const Value t56632[] = {K_30007, X_30009}; call(G.quadOf_3113, undefined, t56632, uint32_t(2)); }); needObject(t56633); Value p_30012 = get(t56633, NM(254), SITE(35546));
(void)({ double t56636 = (num(G.Z0_3085) - 0.1); Value t56637 = G.Z1_3086; f3434(Value(t56636), t56637, (-0.9), 0.9, ({ const Value t56634[] = {K_30007, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t56635[] = {K_30007}; call(G.soft5_3094, undefined, t56635, uint32_t(1)); }))))}; call(G.lit5_3095, undefined, t56634, uint32_t(3)); }), c2_30011, p_30012); });
(void)({ double t56639 = (num(G.Z0_3085) - 0.1); Value t56640 = G.Z1_3086; double t56641 = ((-G.T2_3114) - 0.06); double t56642 = (G.T2_3114 + 0.06); f3434(Value(t56639), t56640, t56641, t56642, ({ const Value t56638[] = {K_30007, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit5_3095, undefined, t56638, uint32_t(3)); }), c2_30011, p_30012); });
{ Value z_30019 = G.Z0_3085;
for (; ({ Value t56644 = z_30019; less(t56644, Value((num(G.Z1_3086) - 0.6)), 0); }); (void)(z_30019 = add(z_30019, Value(1.2)))) {
{
(void)({ Value t56647 = z_30019; Value t56648 = add(z_30019, Value(0.6)); f3434(t56647, t56648, (-0.9), (-0.5), ({ const Value t56645[] = {K_30007, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t56646[] = {K_30007}; call(G.soft5_3094, undefined, t56646, uint32_t(1)); }))))}; call(G.lit5_3095, undefined, t56645, uint32_t(3)); }), c2_30011, p_30012); });
(void)({ Value t56652 = add(z_30019, Value(0.6)); double t56653 = ({ Value t56649 = G.Z1_3086; Jmin(num(t56649), num(add(z_30019, Value(1.2)))); }); f3434(t56652, Value(t56653), 0.5, 0.9, ({ const Value t56650[] = {K_30007, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t56651[] = {K_30007}; call(G.soft5_3094, undefined, t56651, uint32_t(1)); }))))}; call(G.lit5_3095, undefined, t56650, uint32_t(3)); }), c2_30011, p_30012); });
}
} }
(void)({ q2_30008; undefined; });
return undefined;
}
// lockhouse 96251
Value f3459(Value K_30181, Value B13_30182, Value look7_30183, Value P15_30184, Value warm16_30185, Value i_30186, Value WC2_30187) { Globals& G = *now_; 
const Value t57010 = K_30181; needObject(t57010); Value c2_30188 = get(t57010, NM(160), SITE(35760)); Value L3_30189 = get(t57010, NM(192), SITE(35761)); const Value t57011 = WC2_30187; needObject(t57011); Value a2_30190 = get(t57011, NM(126), SITE(35762)); Value b_30191 = get(t57011, NM(127), SITE(35763)); Value m3_30192 = get(B13_30182, NM(265), SITE(35764)); Value n3_30193 = get(L3_30189, NM(224), SITE(35765)); Value state4_30194 = ({ const Value t57012[] = {K_30181, i_30186}; call(G.doors_3158, undefined, t57012, uint32_t(2)); }); double H6_30195 = 2.75;
for (Walk t57013(listed({add(a2_30190, Value(0.5)), Value((num(b_30191) - 0.5))})); t57013.next();) { Value x_30197 = t57013.now();
(void)({ const Value t57014 = B13_30182; ({ const Value t57015[] = {Value((num(x_30197) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t57016[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P15_30184, undefined, t57016, uint32_t(1)); })}; invoke(t57014, NM(245), SITE(35766), t57015, uint32_t(5)); }); });
}
(void)({ const Value t57017 = B13_30182; ({ const Value t57018[] = {listed({listed({add(a2_30190, Value(0.2)), Value(0.24)}), listed({a2_30190, Value(0.6)}), listed({a2_30190, Value(2.2)}), listed({add(a2_30190, Value(0.3)), Value((H6_30195 - 0.1))}), listed({Value((num(b_30191) - 0.3)), Value((H6_30195 - 0.1))}), listed({b_30191, Value(2.2)}), listed({b_30191, Value(0.6)}), listed({Value((num(b_30191) - 0.2)), Value(0.24)})}), ({ const Value t57019[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_30184, undefined, t57019, uint32_t(1)); })}; invoke(t57017, NM(307), SITE(35767), t57018, uint32_t(2)); }); });
(void)({ const Value t57020 = B13_30182; ({ const Value t57021[] = {a2_30190, Value(0.24), Value((num(b_30191) - num(a2_30190))), Value(0.4), ({ const Value t57022[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P15_30184, undefined, t57022, uint32_t(1)); }), Value(false)}; invoke(t57020, NM(245), SITE(35768), t57021, uint32_t(6)); }); });
(void)({ const Value t57023 = B13_30182; ({ const Value t57024[] = {add(a2_30190, Value(0.02)), Value(1.98), Value(((num(b_30191) - num(a2_30190)) - 0.04)), Value(0.13), ({ const Value t57025[] = {get(look7_30183, NM(690), SITE(35769))}; call(P15_30184, undefined, t57025, uint32_t(1)); }), Value(false)}; invoke(t57023, NM(245), SITE(35770), t57024, uint32_t(6)); }); });
(void)({ const Value t57026 = B13_30182; ({ const Value t57027[] = {({ const Value t57028 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t57029[] = {Value(function(w3460, "", 1, {a2_30190, b_30191, Value(H6_30195)}, 2))}; invoke(t57028, NM(16), SITE(35771), t57029, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t57026, NM(276), SITE(35772), t57027, uint32_t(3)); }); });
double N8_30196 = 11.0;
(void)({ const Value t57030[] = {B13_30182, P15_30184, ({ const Value t57031 = global(NM(175), SITE(35773)); ({ const Value t57032[] = {made(SHAPE(12), {Value(N8_30196)}), Value(function(w3461, "", 2, {Value(N8_30196), a2_30190, b_30191, Value(H6_30195)}, 2))}; invoke(t57031, NM(131), SITE(35774), t57032, uint32_t(2)); }); }), Value(0.62), ({ const Value t57033 = get(i_30186, NM(137), SITE(35775)); truthy(t57033) ? t57033 : Value(1.0); })}; call(G.sacks_3157, undefined, t57030, uint32_t(5)); });
for (Walk t57034(listed({listed({Value((num(get(WC2_30187, NM(1005), SITE(35776))) - 0.5)), Value(0.0)}), listed({add(get(WC2_30187, NM(1005), SITE(35777)), Value(1.6)), Value(1.0)})})); t57034.next();) { const Value t57035 = listOf(t57034.now()); Value x_30202 = element(t57035, 0.0); Value who3_30203 = element(t57035, 1.0);
{
const Value t57037 = listOf(({ const Value t57036[] = {add(x_30202, Value(0.5))}; call(state4_30194, undefined, t57036, uint32_t(1)); })); Value open11_30204 = element(t57037, 0.0); Value busy3_30205 = element(t57037, 1.0); double r_30206 = 0.16;
(void)({ const Value t57038 = B13_30182; ({ const Value t57039[] = {f3462(0.1, 0.02, 2.24, x_30202, r_30206), ({ const Value t57040[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P15_30184, undefined, t57040, uint32_t(1)); })}; invoke(t57038, NM(307), SITE(35778), t57039, uint32_t(2)); }); });
(void)({ const Value t57041 = B13_30182; ({ const Value t57042[] = {f3462(0.0, 0.06, 2.14, x_30202, r_30206), (less(open11_30204, Value(0.02), 1) ? ({ const Value t57043 = K_30181; ({ const Value t57044[] = {({ const Value t57045[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P15_30184, undefined, t57045, uint32_t(1)); }), G.WARM22_3152, Value(0.5)}; invoke(t57043, NM(264), SITE(35779), t57044, uint32_t(3)); }); }) : ({ const Value t57046[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P15_30184, undefined, t57046, uint32_t(1)); }))}; invoke(t57041, NM(307), SITE(35780), t57042, uint32_t(2)); }); });
if (less(open11_30204, Value(0.02), 1)) {
{
(void)({ const Value t57047 = B13_30182; ({ const Value t57048[] = {listed({listed({listed({add(x_30202, Value(0.16)), Value(0.5)}), listed({add(x_30202, Value(0.16)), Value(1.7)})}), listed({listed({add(x_30202, Value(0.84)), Value(0.5)}), listed({add(x_30202, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t57047, NM(276), SITE(35781), t57048, uint32_t(3)); }); });
(void)({ const Value t57049 = B13_30182; ({ const Value t57050[] = {add(x_30202, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t57051[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P15_30184, undefined, t57051, uint32_t(1)); }), Value(false)}; invoke(t57049, NM(245), SITE(35782), t57050, uint32_t(6)); }); });
}
}
double w_30208 = (1.0 - num(open11_30204));
if ((w_30208 > 0.03)) {
{
(void)({ const Value t57052 = B13_30182; ({ const Value t57053[] = {listed({listed({add(x_30202, open11_30204), Value(0.06)}), listed({add(x_30202, open11_30204), Value((2.14 - (less(open11_30204, Value(0.1), 0) ? r_30206 : 0.0)))}), listed({add(add(x_30202, open11_30204), Value(Jmin(r_30206, (w_30208 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_30202, Value(1.0))) - Jmin(r_30206, (w_30208 * 0.4)))), Value(2.14)}), listed({add(x_30202, Value(1.0)), Value((2.14 - r_30206))}), listed({add(x_30202, Value(1.0)), Value(0.06)})}), ({ const Value t57054[] = {(truthy(who3_30203) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P15_30184, undefined, t57054, uint32_t(1)); })}; invoke(t57052, NM(307), SITE(35783), t57053, uint32_t(2)); }); });
if ((w_30208 > 0.6)) {
{
Value X2_30215 = add(add(x_30202, open11_30204), Value((w_30208 / 2.0)));
(void)({ const Value t57055 = B13_30182; ({ const Value t57056[] = {X2_30215, Value(1.56), Value(0.15), ({ const Value t57057 = K_30181; ({ const Value t57058[] = {({ const Value t57059 = K_30181; ({ const Value t57060[] = {({ const Value t57061[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P15_30184, undefined, t57061, uint32_t(1)); }), G.WARM22_3152, Value((0.35 + (0.6 * num(n3_30193))))}; invoke(t57059, NM(264), SITE(35784), t57060, uint32_t(3)); }); })}; invoke(t57057, NM(263), SITE(35785), t57058, uint32_t(1)); }); })}; invoke(t57055, NM(262), SITE(35786), t57056, uint32_t(4)); }); });
(void)({ const Value t57062 = B13_30182; ({ const Value t57063[] = {X2_30215, Value(0.98), Value(0.075), ({ const Value t57064 = K_30181; ({ const Value t57065[] = {G.WHITE22_3154, Value(0.9)}; invoke(t57064, NM(263), SITE(35787), t57065, uint32_t(2)); }); })}; invoke(t57062, NM(262), SITE(35788), t57063, uint32_t(4)); }); });
(void)({ const Value t57066 = B13_30182; ({ const Value t57067[] = {(truthy(who3_30203) ? listed({listed({X2_30215, Value(0.9)}), listed({Value((num(X2_30215) - 0.15)), Value(0.52)}), listed({add(X2_30215, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_30215) - 0.12)), Value(0.88)}), listed({add(X2_30215, Value(0.12)), Value(0.88)}), listed({add(X2_30215, Value(0.07)), Value(0.52)}), listed({Value((num(X2_30215) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t57066, NM(307), SITE(35789), t57067, uint32_t(3)); }); });
}
}
}
}
Value X_30209 = ({ const Value t57068 = B13_30182; ({ const Value t57069[] = {add(x_30202, Value(0.5))}; invoke(t57068, NM(114), SITE(35790), t57069, uint32_t(1)); }); }); Value Y_30210 = ({ const Value t57070 = B13_30182; ({ const Value t57071[] = {Value(2.34), x_30202}; invoke(t57070, NM(271), SITE(35791), t57071, uint32_t(2)); }); }); Value q2_30211 = (truthy(busy3_30205) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t57074 = ({ const Value t57072 = K_30181; ({ const Value t57073[] = {q2_30211}; invoke(t57072, NM(263), SITE(35792), t57073, uint32_t(1)); }); }); set(c2_30188, NM(27), t57074, SITE(35793)); t57074; });
(void)({ const Value t57075 = c2_30188; ({ const Value t57076[] = {Value((num(X_30209) - (0.16 * num(m3_30192)))), Value((num(Y_30210) - (0.04 * num(m3_30192)))), Value((0.32 * num(m3_30192))), Value(Jmax(1.6, (0.07 * num(m3_30192))))}; invoke(t57075, NM(46), SITE(35794), t57076, uint32_t(4)); }); });
if (less(n3_30193, Value(0.02), 1)) {
(void)({ const Value t57077[] = {K_30181, X_30209, Y_30210, Value((0.8 * num(m3_30192))), q2_30211, Value((0.32 * num(n3_30193)))}; call(G.glowAt_3156, undefined, t57077, uint32_t(6)); });
}
}
}
for (Walk t57078(listed({add(a2_30190, Value(0.34)), Value((num(b_30191) - 0.98))})); t57078.next();) { Value x_30216 = t57078.now();
{
(void)({ const Value t57079 = B13_30182; ({ const Value t57080[] = {x_30216, Value(1.14), Value(0.62), Value(0.62), ({ const Value t57081 = K_30181; ({ const Value t57082[] = {({ const Value t57083 = K_30181; ({ const Value t57084[] = {({ const Value t57085[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P15_30184, undefined, t57085, uint32_t(1)); }), G.WARM22_3152, Value((0.16 + (0.7 * num(n3_30193))))}; invoke(t57083, NM(264), SITE(35795), t57084, uint32_t(3)); }); })}; invoke(t57081, NM(263), SITE(35796), t57082, uint32_t(1)); }); })}; invoke(t57079, NM(245), SITE(35797), t57080, uint32_t(5)); }); });
(void)({ const Value t57086 = B13_30182; ({ const Value t57087[] = {listed({listed({listed({add(x_30216, Value(0.31)), Value(1.14)}), listed({add(x_30216, Value(0.31)), Value(1.76)})})})}; invoke(t57086, NM(276), SITE(35798), t57087, uint32_t(1)); }); });
if (less(n3_30193, Value(0.02), 1)) {
(void)({ const Value t57088[] = {K_30181, ({ const Value t57089 = B13_30182; ({ const Value t57090[] = {add(x_30216, Value(0.31))}; invoke(t57089, NM(114), SITE(35799), t57090, uint32_t(1)); }); }), ({ const Value t57091 = B13_30182; ({ const Value t57092[] = {Value(1.45), x_30216}; invoke(t57091, NM(271), SITE(35800), t57092, uint32_t(2)); }); }), Value((1.5 * num(m3_30192))), G.WARM22_3152, Value((0.2 * num(n3_30193)))}; call(G.glowAt_3156, undefined, t57088, uint32_t(6)); });
}
}
}
(void)({ const Value t57093 = B13_30182; ({ const Value t57094[] = {Value((num(add(a2_30190, Value(((num(b_30191) - num(a2_30190)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t57095 = K_30181; ({ const Value t57096[] = {({ const Value t57097[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P15_30184, undefined, t57097, uint32_t(1)); })}; invoke(t57095, NM(263), SITE(35801), t57096, uint32_t(1)); }); })}; invoke(t57093, NM(245), SITE(35802), t57094, uint32_t(5)); }); });
(void)({ const Value t57098 = B13_30182; ({ const Value t57099[] = {TX(2270), add(a2_30190, Value(((num(b_30191) - num(a2_30190)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t57100 = K_30181; ({ const Value t57101[] = {({ const Value t57102 = K_30181; ({ const Value t57103[] = {({ const Value t57104[] = {G.WHITE22_3154}; call(P15_30184, undefined, t57104, uint32_t(1)); }), G.COOL4_3153, Value(0.6)}; invoke(t57102, NM(264), SITE(35803), t57103, uint32_t(3)); }); }), Value(0.95)}; invoke(t57100, NM(263), SITE(35804), t57101, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t57098, NM(39), SITE(35805), t57099, uint32_t(7)); }); });
for (Walk t57105(listed({listed({add(b_30191, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_30191, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t57105.next();) { const Value t57106 = listOf(t57105.now()); Value x_30217 = element(t57106, 0.0); Value q2_30218 = element(t57106, 1.0);
(void)({ const Value t57107 = B13_30182; ({ const Value t57108[] = {listed({listed({Value((num(x_30217) - 0.11)), Value(0.0)}), listed({Value((num(x_30217) - 0.11)), Value(1.05)}), listed({Value((num(x_30217) - 0.05)), Value(1.18)}), listed({add(x_30217, Value(0.05)), Value(1.18)}), listed({add(x_30217, Value(0.11)), Value(1.05)}), listed({add(x_30217, Value(0.11)), Value(0.0)})}), ({ const Value t57109[] = {q2_30218}; call(P15_30184, undefined, t57109, uint32_t(1)); })}; invoke(t57107, NM(307), SITE(35806), t57108, uint32_t(2)); }); });
}
(void)({ const Value t57110 = B13_30182; ({ const Value t57111[] = {add(b_30191, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t57112[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P15_30184, undefined, t57112, uint32_t(1)); })}; invoke(t57110, NM(245), SITE(35807), t57111, uint32_t(5)); }); });
(void)({ const Value t57113 = B13_30182; ({ const Value t57114[] = {listed({listed({listed({add(b_30191, Value(0.87)), Value(1.0)}), listed({add(b_30191, Value(1.16)), Value(0.8)}), listed({add(b_30191, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_30192)))), Value(1.0), ({ const Value t57115[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P15_30184, undefined, t57115, uint32_t(1)); })}; invoke(t57113, NM(276), SITE(35808), t57114, uint32_t(4)); }); });
(void)({ const Value t57116 = B13_30182; ({ const Value t57117[] = {TX(2271), add(b_30191, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t57118 = K_30181; ({ const Value t57119[] = {({ const Value t57120[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P15_30184, undefined, t57120, uint32_t(1)); })}; invoke(t57118, NM(263), SITE(35809), t57119, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t57116, NM(39), SITE(35810), t57117, uint32_t(7)); }); });
if (less(n3_30193, Value(0.01), 1)) {
(void)({ const Value t57121[] = {K_30181, ({ const Value t57122 = B13_30182; ({ const Value t57123[] = {add(get(WC2_30187, NM(1005), SITE(35811)), Value(0.8))}; invoke(t57122, NM(114), SITE(35812), t57123, uint32_t(1)); }); }), ({ const Value t57124 = B13_30182; ({ const Value t57125[] = {Value(2.3), get(WC2_30187, NM(1005), SITE(35813))}; invoke(t57124, NM(271), SITE(35814), t57125, uint32_t(2)); }); }), Value((3.4 * num(m3_30192))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_30193)))}; call(G.glowAt_3156, undefined, t57121, uint32_t(6)); });
}
return undefined;
}
Value w3459(const Call& c) { (void)c;  return Value(f3459(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r 96541
Value f3482(double q2_30404, Value sd_30319, Value n3_30292, Box* e_30396, Box* i_30395) { Globals& G = *now_; 
return ({ const Value t57519[] = {sd_30319, add(({ double t57520 = (3030.0 + (num(n3_30292) * 4.0)); add(Value(t57520), e_30396->v); }), Value((q2_30404 * 50.0))), i_30395->v}; call(G.hash_260, undefined, t57519, uint32_t(3)); });
}
// function 99281
Value w3632(const Call& c) { (void)c;     Value v_31512 = c[0]; 
return Value((num(v_31512) * 0.86));
}
// school2 100415
Value f3738(Value K_32263, Value i_32264, Value T5_32265) { Globals& G = *now_; 
Value P15_32266 = ({ const Value t62010[] = {K_32263, T5_32265}; call(G.at7_3349, undefined, t62010, uint32_t(2)); }); Value f3_32267 = ({ const Value t62011[] = {K_32263}; call(G.near6_2510, undefined, t62011, uint32_t(1)); }); const Value t62012 = K_32263; needObject(t62012); Value L3_32268 = get(t62012, NM(192), SITE(38381)); Value s2_32269 = get(i_32264, NM(137), SITE(38382));
(void)({ const Value t62013 = P15_32266; ({ const Value t62014[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t62015[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_32267, undefined, t62015, uint32_t(1)); })}; invoke(t62013, NM(113), SITE(38383), t62014, uint32_t(5)); }); });
(void)({ const Value t62016[] = {K_32263, P15_32266, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_32269, made(SHAPE(558), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_3249, undefined, t62016, uint32_t(10)); });
for (Walk t62017(listed({Value(3.7), Value(7.4), Value(11.1)})); t62017.next();) { Value y_32271 = t62017.now();
(void)({ const Value t62018 = P15_32266; ({ const Value t62019[] = {Value((-26.2)), y_32271, Value(40.4), Value(0.3), ({ const Value t62020[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_32267, undefined, t62020, uint32_t(1)); }), Value(false)}; invoke(t62018, NM(113), SITE(38384), t62019, uint32_t(6)); }); });
}
(void)({ const Value t62021 = P15_32266; ({ const Value t62022[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t62023[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_32267, undefined, t62023, uint32_t(1)); })}; invoke(t62021, NM(113), SITE(38385), t62022, uint32_t(5)); }); });
(void)({ const Value t62024 = P15_32266; ({ const Value t62025[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t62026 = K_32263; ({ const Value t62027[] = {({ const Value t62028 = K_32263; ({ const Value t62029[] = {({ const Value t62030 = L3_32268; ({ const Value t62031[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t62030, NM(297), SITE(38386), t62031, uint32_t(1)); }); }), G.WHITE24_3222, Value(0.3)}; invoke(t62028, NM(264), SITE(38387), t62029, uint32_t(3)); }); })}; invoke(t62026, NM(263), SITE(38388), t62027, uint32_t(1)); }); })}; invoke(t62024, NM(262), SITE(38389), t62025, uint32_t(4)); }); });
Value h4_32270 = ({ const Value t62032[] = {K_32263}; call(G.hourOf_3231, undefined, t62032, uint32_t(1)); });
(void)({ const Value t62033 = P15_32266; ({ const Value t62034[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t62035 = (num(h4_32270) / 12.0); (t62035 * G.TAU53_3221); })) * 0.5))), Value((12.8 + (std::cos(({ double t62036 = (num(h4_32270) / 12.0); (t62036 * G.TAU53_3221); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t62037 = Jmod(num(h4_32270), 1.0); (t62037 * G.TAU53_3221); })) * 0.8))), Value((12.8 + (std::cos(({ double t62038 = Jmod(num(h4_32270), 1.0); (t62038 * G.TAU53_3221); })) * 0.8)))})})}), ({ const Value t62039[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_32267, undefined, t62039, uint32_t(1)); }), Value(1.2)}; invoke(t62033, NM(276), SITE(38390), t62034, uint32_t(3)); }); });
(void)({ const Value t62040 = P15_32266; ({ const Value t62041[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t62042[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_32267, undefined, t62042, uint32_t(1)); })}; invoke(t62040, NM(513), SITE(38391), t62041, uint32_t(2)); }); });
(void)({ const Value t62043 = P15_32266; ({ const Value t62044[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t62045[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_32267, undefined, t62045, uint32_t(1)); })}; invoke(t62043, NM(113), SITE(38392), t62044, uint32_t(5)); }); });
(void)({ const Value t62046[] = {K_32263, P15_32266, listed({listed({Value((-31.0)), Value(7.0), TX(1701)}), listed({Value((-27.0)), Value(6.4), TX(1701)}), listed({Value((-20.0)), Value(6.8), TX(1701)}), listed({Value((-13.0)), Value(6.2), TX(1701)}), listed({Value(2.0), Value(6.6), TX(1701)}), listed({Value(9.0), Value(6.4), TX(1701)})}), s2_32269}; call(G.trees_3354, undefined, t62046, uint32_t(4)); });
(void)({ const Value t62047 = P15_32266; ({ const Value t62048[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t62049[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_32267, undefined, t62049, uint32_t(1)); })}; invoke(t62047, NM(113), SITE(38393), t62048, uint32_t(5)); }); });
if (((less(h4_32270, Value(8.0), 1) && less(h4_32270, Value(16.5), 0)) && less(get(get(K_32263, NM(151), SITE(38394)), NM(134), SITE(38395)), Value(0.1), 0))) {
(void)({ const Value t62050[] = {K_32263, add(get(i_32264, NM(78), SITE(38396)), Value(8.0)), Value((num(get(i_32264, NM(139), SITE(38397))) - 3.0)), Value(6.0), s2_32269, Value(20.0), made(SHAPE(588), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_32269)) & i32(1.0))) ? TX(2409) : TX(1330)), TX(2410), TX(2411)})}; call(G.crowd_3351, undefined, t62050, uint32_t(7)); });
}
return undefined;
}
Value w3738(const Call& c) { (void)c;  return Value(f3738(c[0], c[1], c[2])); }
// function 104787
Value w3807(const Call& c) { (void)c;     Value q2_32869 = c[0]; 
return ({ const Value t63599 = get(q2_32869, NM(1044), SITE(39187)); truthy(t63599) ? t63599 : Value(0.0); });
}
// mantled 104795
double f3808(Value sc_32870, Value X_32871, Value z_32872, Value d_32873, Value slope2_32874) { Globals& G = *now_; 
Value id_32875 = get(get(get(sc_32870, NM(4), SITE(39188)), NM(79), SITE(39189)), NM(50), SITE(39190));
if ((((!equal(id_32875, TX(146)) && !equal(id_32875, TX(79))) || less(slope2_32874, Value(0.3), 0)) || less(d_32873, Value(4.0), 0))) {
return 0.0;
}
Value p_32876 = ({ const Value t63600 = get(sc_32870, NM(4), SITE(39191)); ({ const Value t63601[] = {X_32871, G.COVER_3493}; invoke(t63600, NM(329), SITE(39192), t63601, uint32_t(2)); }); }); Value sd_32877 = get(get(sc_32870, NM(4), SITE(39193)), NM(137), SITE(39194));
return ({ double t63608 = ({ Value t63604 = ({ const Value t63602[] = {d_32873, Value(4.0), Value(16.0)}; call(G.ease_259, undefined, t63602, uint32_t(3)); }); (num(t63604) * num(({ const Value t63603[] = {slope2_32874, Value(0.3), Value(0.5)}; call(G.ease_259, undefined, t63603, uint32_t(3)); }))); }); (t63608 * num(({ const Value t63605[] = {({ Value t63607 = add(p_32876, Value((0.55 * num(({ const Value t63606[] = {sd_32877, Value(1664.0), Value((num(X_32871) / 74.0)), Value((num(z_32872) / 58.0))}; call(G.noise2_262, undefined, t63606, uint32_t(4)); }))))); add(t63607, Value((0.5 * (num(slope2_32874) - 0.5)))); }), Value(0.28), Value(0.5)}; call(G.ease_259, undefined, t63605, uint32_t(3)); }))); });
}
// function 105396
Value w3903(const Call& c) { (void)c;   const Value X_33719 = c.fn->held_()[0]; const Value z_33718 = c.fn->held_()[1]; const Value side7_33715 = c.fn->held_()[2]; const Value sc_33689 = c.fn->held_()[3]; const Value out10_33691 = c.fn->held_()[4];  Value e_33731 = c[0]; 
return f3902(add(X_33719, e_33731), z_33718, side7_33715, sc_33689, out10_33691);
}
// function 105740
Value w3968(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_34041 = c[0]; 
return ({ const Value t65504[] = {sc_33970, get(e_34041, NM(1130), SITE(40512))}; call(G.G__3555, undefined, t65504, uint32_t(2)); });
}
// vapour 106471
Value f4034(Value A3_34450, Value st4_34451, Value light5_34452) { Globals& G = *now_; 
Value l_34453 = Value(array()); Value e_34454 = get(A3_34450, NM(954), SITE(40974)); Value s2_34455 = get(st4_34451, NM(78), SITE(40975)); Value time_34456 = ({ const Value t66099 = get(st4_34451, NM(154), SITE(40976)); truthy(t66099) ? t66099 : Value(0.0); });
for (Walk t66100(({ const Value t66101 = get(get(A3_34450, NM(1731), SITE(40977)), NM(218), SITE(40978)); invoke(t66101, NM(1333), SITE(40979), nullptr, uint32_t(0)); })); t66100.next();) { Value q2_34463 = t66100.now();
if ((({ Value t66102 = get(q2_34463, NM(78), SITE(40980)); less(t66102, Value((num(s2_34455) - 130.0)), 1); }) && ({ Value t66103 = get(q2_34463, NM(78), SITE(40981)); less(t66103, add(s2_34455, Value(1500.0)), 0); }))) {
{
for (Walk t66104(get(q2_34463, NM(467), SITE(40982))); t66104.next();) { Value i_34464 = t66104.now();
if (truthy(({ Value t66106; t66106 = ({ const Value t66107 = i_34464; if (t66107.none()) goto L66105; get(t66107, NM(1732), SITE(40983)); }); L66105: t66106; }))) {
for (Walk t66108(get(i_34464, NM(1732), SITE(40984))); t66108.next();) { Value p_34465 = t66108.now();
{
double x_34466 = ({ Value t66110 = ({ Value t66109 = element(p_34465, 0.0); add(t66109, get(q2_34463, NM(7), SITE(40985))); }); (num(t66110) - num(element(e_34454, 0.0))); }); double z_34467 = ({ Value t66112 = ({ Value t66111 = element(p_34465, 2.0); add(t66111, get(q2_34463, NM(139), SITE(40986))); }); (num(t66112) - num(element(e_34454, 2.0))); }); double d_34468 = Jhypot(x_34466, z_34467);
Value far7_34469 = ({ const Value t66113[] = {p_34465}; call(G.FAR7_3594, undefined, t66113, uint32_t(1)); });
if ((less(Value(d_34468), far7_34469, 0) && ({ double t66115 = ({ double t66114 = (x_34466 * num(element(get(A3_34450, NM(1733), SITE(40987)), 0.0))); (t66114 + (z_34467 * num(element(get(A3_34450, NM(1733), SITE(40988)), 2.0)))); }); (t66115 > (-num(element(p_34465, 7.0)))); }))) {
(void)({ const Value t66116 = l_34453; ({ const Value t66117[] = {listed({Value((d_34468 / num(far7_34469))), Value(x_34466), Value(({ Value t66119 = ({ Value t66118 = element(p_34465, 1.0); add(t66118, get(q2_34463, NM(8), SITE(40989))); }); (num(t66119) - num(element(e_34454, 1.0))); })), Value(z_34467), p_34465, get(i_34464, NM(225), SITE(40990)), Value(d_34468)})}; invoke(t66116, NM(2), SITE(40991), t66117, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t66120 = 0.0; set(A3_34450, NM(1734), Value(t66120), SITE(40992)); t66120; });
if (!truthy(lengthOf(l_34453, SITE(40993)))) {
return undefined;
}
(void)({ const Value t66121 = l_34453; ({ const Value t66122[] = {Value(function(w4035, "", 2, {}, 2))}; invoke(t66121, NM(68), SITE(40994), t66122, uint32_t(1)); }); });
double n3_34457 = 0.0; double k_34458 = 0.0;
{ for (; (({ double t66124 = k_34458; less(Value(t66124), lengthOf(l_34453, SITE(40995)), 0); }) && ({ double t66125 = n3_34457; (t66125 < G.MOST11_3593); })); (k_34458 = (k_34458 + 1.0))) {
(void)(n3_34457 = ({ double t66126 = n3_34457; (t66126 + (less(element(element(l_34453, k_34458), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t66127 = k_34458; set(l_34453, NM(55), Value(t66127), SITE(40996)); t66127; });
Value g_34459 = get(get(A3_34450, NM(339), SITE(40997)), NM(266), SITE(40998)); Value X_34460 = get(A3_34450, NM(1508), SITE(40999)); Value b_34461 = ({ const Value t66129 = A3_34450; Value t66128 = get(t66129, NM(1735), SITE(41000)); if (!truthy(t66128)) { t66128 = ({ const Value t66130[] = {Value(((9.0 * 6.0) * (G.MOST11_3593 + 8.0)))}; construct(global(NM(540), SITE(41002)), t66130, uint32_t(1)); }); set(t66129, NM(1735), t66128, SITE(41001)); } t66128; });
double j_34462 = 0.0;
{ Value i_34472 = lengthOf(l_34453, SITE(41003));
for (; truthy(({ const double t66132 = num(i_34472); i_34472 = Value((t66132 - 1.0)); t66132; })); ) {
{
const Value t66133 = listOf(element(l_34453, i_34472)); Value part2_34473 = element(t66133, 0.0); Value x_34474 = element(t66133, 1.0); Value y_34475 = element(t66133, 2.0); Value z_34476 = element(t66133, 3.0); Value p_34477 = element(t66133, 4.0); Value lit7_34478 = element(t66133, 5.0); Value d_34479 = element(t66133, 6.0); double N8_34480 = (less(d_34479, Value(90.0), 0) ? 8.0 : 5.0); double dx_34481 = ({ Value t66134 = element(p_34477, 3.0); (num(t66134) - num(element(p_34477, 0.0))); }); double dy_34482 = ({ Value t66135 = element(p_34477, 4.0); (num(t66135) - num(element(p_34477, 1.0))); }); double dz_34483 = ({ Value t66136 = element(p_34477, 5.0); (num(t66136) - num(element(p_34477, 2.0))); }); double long4_34484 = Jhypot({dx_34481, dy_34482, dz_34483}); double seed2_34485 = std::fabs(Jround(({ double t66137 = (num(element(p_34477, 0.0)) * 7.0); (t66137 + (num(element(p_34477, 2.0)) * 13.0)); }))); double rate_34486 = ((1.1 + (0.5 * num(({ const Value t66138[] = {Value(seed2_34485), Value(1.0)}; call(G.hash_260, undefined, t66138, uint32_t(2)); })))) / Jmax(2.2, long4_34484)); double near13_34487 = (1.0 - num(({ const Value t66139[] = {part2_34473, Value(0.75), Value(1.0)}; call(G.ease_259, undefined, t66139, uint32_t(3)); }))); Value was_34488 = (truthy(({ const Value t66142 = lit7_34478; !truthy(t66142) ? t66142 : Value(less(element(lit7_34478, 0.0), Value(0.0), 3)); })) ? ({ const Value t66140 = light5_34452; ({ const Value t66141[] = {Value(function(w4036, "", 2, {lit7_34478}, 2))}; invoke(t66140, NM(16), SITE(41004), t66141, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_34491 = 0.0;
for (; (o_34491 < N8_34480); (o_34491 = (o_34491 + 1.0))) {
{
double u_34492 = Jmod(num(({ double t66148 = ({ double t66146 = (num(time_34456) * rate_34486); (t66146 + (({ double t66145 = o_34491; (t66145 + (0.5 * num(({ const Value t66144[] = {Value(seed2_34485), Value(2.0), Value(o_34491)}; call(G.hash_260, undefined, t66144, uint32_t(3)); })))); }) / N8_34480)); }); add(Value(t66148), ({ const Value t66147[] = {Value(seed2_34485), Value(3.0)}; call(G.hash_260, undefined, t66147, uint32_t(2)); })); })), 1.0); Value r_34493 = ({ const Value t66149[] = {element(p_34477, 6.0), element(p_34477, 7.0), Value(Jpow(u_34492, 0.8))}; call(G.mix3_257, undefined, t66149, uint32_t(3)); }); double a2_34494 = ({ double t66154 = (({ double t66152 = ((num(({ const Value t66150[] = {Value((num(element(p_34477, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_256, undefined, t66150, uint32_t(3)); })) * Jpow((8.0 / N8_34480), 0.5)) * Jpow((1.0 - u_34492), 1.4)); (t66152 * num(({ const Value t66151[] = {Value(u_34492), Value(0.0), Value(0.14)}; call(G.ease_259, undefined, t66151, uint32_t(3)); }))); }) * near13_34487); (t66154 * num(({ const Value t66153[] = {d_34479, Value(0.8), Value(3.4)}; call(G.ease_259, undefined, t66153, uint32_t(3)); }))); });
if ((a2_34494 < 0.006)) {
continue;
}
double w_34495 = ((((0.22 * long4_34484) * u_34492) * std::sin((({ double t66155 = ((u_34492 * 4.0) + (num(time_34456) * 0.5)); (t66155 + (o_34491 * 2.4)); }) + seed2_34485))) * 0.4); Value cx_34496 = ({ Value t66156 = add(x_34474, Value((dx_34481 * Jpow(u_34492, 1.4)))); add(t66156, Value((num(element(X_34460, 0.0)) * w_34495))); }); Value cy_34497 = add(y_34475, Value((dy_34482 * u_34492))); Value cz_34498 = ({ Value t66157 = add(z_34476, Value((dz_34483 * Jpow(u_34492, 1.4)))); add(t66157, Value((num(element(X_34460, 2.0)) * w_34495))); });
for (Walk t66158(G.CORNER_3592); t66158.next();) { const Value t66159 = listOf(t66158.now()); Value U2_34499 = element(t66159, 0.0); Value V5_34500 = element(t66159, 1.0);
{
(void)({ double t66162 = ({ const double t66160 = j_34462; j_34462 = (t66160 + 1.0); t66160; }); ({ const Value t66161 = add(cx_34496, Value(((num(element(X_34460, 0.0)) * num(U2_34499)) * num(r_34493)))); put(b_34461, Value(t66162), t66161); t66161; }); });
(void)({ double t66165 = ({ const double t66163 = j_34462; j_34462 = (t66163 + 1.0); t66163; }); ({ const Value t66164 = add(cy_34497, Value((num(V5_34500) * num(r_34493)))); put(b_34461, Value(t66165), t66164); t66164; }); });
(void)({ double t66168 = ({ const double t66166 = j_34462; j_34462 = (t66166 + 1.0); t66166; }); ({ const Value t66167 = add(cz_34498, Value(((num(element(X_34460, 2.0)) * num(U2_34499)) * num(r_34493)))); put(b_34461, Value(t66168), t66167); t66167; }); });
(void)({ const Value t66170 = U2_34499; put(b_34461, Value(({ const double t66169 = j_34462; j_34462 = (t66169 + 1.0); t66169; })), t66170); t66170; });
(void)({ const Value t66172 = V5_34500; put(b_34461, Value(({ const double t66171 = j_34462; j_34462 = (t66171 + 1.0); t66171; })), t66172); t66172; });
{ double c2_34501 = 0.0;
for (; (c2_34501 < 3.0); (c2_34501 = (c2_34501 + 1.0))) {
(void)({ double t66178 = ({ const double t66176 = j_34462; j_34462 = (t66176 + 1.0); t66176; }); ({ const double t66177 = Jmin(1.2, ({ double t66175 = (num(({ Value t66174 = element(p_34477, 8.0); element(t66174, c2_34501); })) / 255.0); (t66175 * num(element(was_34488, c2_34501))); })); put(b_34461, Value(t66178), Value(t66177)); t66177; }); });
} }
(void)({ const double t66180 = a2_34494; put(b_34461, Value(({ const double t66179 = j_34462; j_34462 = (t66179 + 1.0); t66179; })), Value(t66180)); t66180; });
}
}
}
} }
}
} }
(void)({ const double t66181 = (j_34462 / 54.0); set(A3_34450, NM(1734), Value(t66181), SITE(41005)); t66181; });
if (!truthy(j_34462)) {
return undefined;
}
(void)({ const Value t66182 = g_34459; ({ const Value t66183[] = {get(g_34459, NM(1736), SITE(41006))}; invoke(t66182, NM(1737), SITE(41007), t66183, uint32_t(1)); }); });
(void)({ const Value t66184 = g_34459; ({ const Value t66185[] = {Value(false)}; invoke(t66184, NM(1738), SITE(41008), t66185, uint32_t(1)); }); });
(void)({ const Value t66186 = get(A3_34450, NM(339), SITE(41009)); ({ const Value t66187[] = {TX(2452)}; invoke(t66186, NM(760), SITE(41010), t66187, uint32_t(1)); }); });
(void)({ const Value t66188 = g_34459; ({ const Value t66189[] = {element(get(get(get(get(get(A3_34450, NM(339), SITE(41011)), NM(254), SITE(41012)), NM(572), SITE(41013)), NM(569), SITE(41014)), NM(54), SITE(41015)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t66188, NM(1739), SITE(41016), t66189, uint32_t(4)); }); });
(void)({ const Value t66190 = get(A3_34450, NM(339), SITE(41017)); ({ const Value t66191[] = {TX(2452), b_34461, Value(j_34462)}; invoke(t66190, NM(942), SITE(41018), t66191, uint32_t(3)); }); });
(void)({ const Value t66192 = g_34459; ({ const Value t66193[] = {Value(true)}; invoke(t66192, NM(1738), SITE(41019), t66193, uint32_t(1)); }); });
return undefined;
}
// P15 110306
Value f4222(Value q2_35935, double x_35936, Value y_35937, Value at15_35919, Value p_35918) { 
return ({ const Value t68292[] = {q2_35935, Value(x_35936), add(get(p_35918, NM(221), SITE(41948)), y_35937)}; call(at15_35919, undefined, t68292, uint32_t(3)); });
}
// function 112402
Value w4267(const Call& c) { (void)c;     Value s2_36358 = c[0]; 
return get(s2_36358, NM(1019), SITE(42692));
}
// roof5 112797
Value w4310(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_36508 = c.fn->held_()[0]; const Value c1_36509 = c.fn->held_()[1]; const Value s2_36524 = c.fn->held_()[2]; Box* D10_36537 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_36535 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_36505 = c.fn->held_()[6]; Box* over23_36542 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_36507 = c.fn->held_()[8]; const Value card4_36503 = c.fn->held_()[9]; Box* ex_36531 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* eb_36532 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value U2_36514 = c.fn->held_()[12]; const Value V5_36506 = c.fn->held_()[13]; Box* at15_36530 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value f3_36502 = c.fn->held_()[15];  Value r4_36545 = c[0]; Value wall5_36546 = c[1]; 
if (equal(get(r4_36545, NM(57), SITE(43258)), TX(1937))) {
return undefined;
}
Value rp_36547 = (({ Value t69778 = get(r4_36545, NM(653), SITE(43261)); !equal(t69778, ({ 0.0; undefined; })); }) ? get(r4_36545, NM(254), SITE(43259)) : f4305(get(r4_36545, NM(254), SITE(43260)), cut3_36507, c0_36508, c1_36509));
if (!truthy(rp_36547)) {
return undefined;
}
double X02_36548 = Jmax(num(get(r4_36545, NM(255), SITE(43262))), num(c0_36508)); double X12_36549 = Jmin(num(get(r4_36545, NM(256), SITE(43263))), num(c1_36509)); bool hill2_36550 = ({ Value t69779 = get(r4_36545, NM(653), SITE(43264)); !equal(t69779, ({ 0.0; undefined; })); }); Value o_36551 = (hill2_36550 ? Value(0.0) : ({ const Value t69780[] = {Value((({ Value t69781 = get(r4_36545, NM(4), SITE(43265)); (num(t69781) - num(get(s2_36524, NM(4), SITE(43266)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp4_256, undefined, t69780, uint32_t(3)); })); Value rise_36552 = get(r4_36545, NM(203), SITE(43267)); Value back5_36553 = ({ const Value t69783 = get(r4_36545, NM(653), SITE(43268)); !t69783.none() ? t69783 : Value(({ Value t69782 = add(Value((num(D10_36537->v) / 2.0)), o_36551); Jmin(num(t69782), ((1.2 * num(get(r4_36545, NM(203), SITE(43269)))) + 0.3)); })); }); Value rear2_36554 = (hill2_36550 ? back5_36553 : Value((num(add(D10_36537->v, Value((2.0 * num(o_36551))))) - num(back5_36553)))); Value bf_36555 = Value(function(w4311, "bf", 1, {Value(reinterpret_cast<uint64_t>(B13_36536), 0), o_36551, r4_36545, rise_36552, back5_36553}, 2)); Value bb_36556 = Value(function(w4312, "bb", 1, {Value(reinterpret_cast<uint64_t>(B13_36536), 0), Value(reinterpret_cast<uint64_t>(D10_36537), 0), o_36551, r4_36545, rise_36552, rear2_36554}, 2)); double g_36557 = Jhypot(num(rise_36552), num(back5_36553)); Value rc2_36558 = (hill2_36550 ? col_36535->v : ({ const Value t69788 = f4341(r4_36545, card4_36503, tone3_36505); truthy(t69788) ? t69788 : ({ const Value t69784 = tone3_36505; ({ const Value t69785[] = {Value((num(({ Value t69786 = get(r4_36545, NM(255), SITE(43270)); add(t69786, get(r4_36545, NM(256), SITE(43271))); })) / 2.0)), ({ Value t69787 = get(r4_36545, NM(257), SITE(43272)); add(t69787, Value((0.3 * num(get(r4_36545, NM(203), SITE(43273)))))); })}; invoke(t69784, NM(1063), SITE(43274), t69785, uint32_t(2)); }); }); })); Value C6_36559 = ({ const Value t69789 = get(tone3_36505, NM(273), SITE(43275)); truthy(t69789) ? t69789 : rc2_36558; }); Value uv_36560 = Value(function(w4313, "uv", 2, {r4_36545, Value(g_36557), rise_36552}, 2));
(void)({ const double t69790 = 0.0; set(over23_36542->v, NM(55), Value(t69790), SITE(43276)); t69790; });
(void)({ const double t69791 = 0.0; set(over23_36542->v, NM(1004), Value(t69791), SITE(43277)); t69791; });
(void)({ Value t69795 = ({ double t69792 = (num(back5_36553) / g_36557); f4339(Value(0.0), t69792, ((-num(rise_36552)) / g_36557), ex_36531, eb_36532); }); f4344(rp_36547, bf_36555, t69795, (hill2_36550 ? ({ const Value t69793 = get(s2_36524, NM(160), SITE(43278)); truthy(t69793) ? t69793 : rc2_36558; }) : ({ const Value t69794 = get(r4_36545, NM(160), SITE(43279)); truthy(t69794) ? t69794 : rc2_36558; })), U2_36514, over23_36542, s2_36524, f3_36502, V5_36506, at15_36530); });
for (Walk t69796(({ const Value t69797[] = {rp_36547}; call(G.pieces2_3807, undefined, t69797, uint32_t(1)); })); t69796.next();) { Value q2_36568 = t69796.now();
(void)({ Value t69801 = ({ const Value t69798 = q2_36568; ({ const Value t69799[] = {Value(function(w4314, "", 1, {bb_36556, Value(reinterpret_cast<uint64_t>(B13_36536), 0), Value(reinterpret_cast<uint64_t>(D10_36537), 0), o_36551, r4_36545, rise_36552, rear2_36554}, 2))}; invoke(t69798, NM(16), SITE(43280), t69799, uint32_t(1)); }); }); double t69802 = G.ROOF6_3816; f4342(t69801, t69802, C6_36559, ({ double t69800 = (num(back5_36553) / g_36557); f4339(Value(0.0), t69800, (num(rise_36552) / g_36557), ex_36531, eb_36532); }), uv_36560, undefined, V5_36506, at15_36530); });
}
Value tp_36561 = ({ const Value t69803[] = {get(r4_36545, NM(254), SITE(43281)), Value((num(get(r4_36545, NM(258), SITE(43282))) - 0.02))}; call(G.span5_3789, undefined, t69803, uint32_t(2)); });
if (truthy(({ const bool t69804 = (hill2_36550 && less(back5_36553, Value(((num(D10_36537->v) / 2.0) - 0.1)), 0)); !t69804 ? Value(t69804) : tp_36561; }))) {
(void)({ Value t69807 = listed({listed({element(tp_36561, 0.0), get(r4_36545, NM(258), SITE(43283)), add(B13_36536->v, back5_36553)}), listed({element(tp_36561, 1.0), get(r4_36545, NM(258), SITE(43284)), add(B13_36536->v, back5_36553)}), listed({element(tp_36561, 1.0), get(r4_36545, NM(258), SITE(43285)), Value((num(add(B13_36536->v, D10_36537->v)) - num(back5_36553)))}), listed({element(tp_36561, 0.0), get(r4_36545, NM(258), SITE(43286)), Value((num(add(B13_36536->v, D10_36537->v)) - num(back5_36553)))})}); double t69808 = G.PLAIN5_3817; Value t69809 = ({ const Value t69806 = get(tone3_36505, NM(273), SITE(43287)); truthy(t69806) ? t69806 : ({ const Value t69805[] = {col_36535->v, Value(1.05)}; call(G.dark3_3820, undefined, t69805, uint32_t(2)); }); }); f4342(t69807, t69808, t69809, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_36506, at15_36530); });
}
if (!hill2_36550) {
(void)({ Value t69811 = listed({listed({Value(X02_36548), get(r4_36545, NM(257), SITE(43288)), Value((num(B13_36536->v) - num(o_36551)))}), listed({Value(X12_36549), get(r4_36545, NM(257), SITE(43289)), Value((num(B13_36536->v) - num(o_36551)))}), listed({Value(X12_36549), get(r4_36545, NM(257), SITE(43290)), add(add(B13_36536->v, D10_36537->v), o_36551)}), listed({Value(X02_36548), get(r4_36545, NM(257), SITE(43291)), add(add(B13_36536->v, D10_36537->v), o_36551)})}); double t69812 = G.PLAIN5_3817; Value t69813 = ({ const Value t69810[] = {col_36535->v, Value(0.42)}; call(G.dark3_3820, undefined, t69810, uint32_t(2)); }); f4342(t69811, t69812, t69813, f4339(Value(0.0), (-1.0), 0.0, ex_36531, eb_36532), undefined, undefined, V5_36506, at15_36530); });
}
Value ys_36562 = ({ const Value t69820 = ({ const Value t69818 = ({ Arr* t69814 = array(1); spread(t69814, ({ const Value t69815[] = {({ const Value t69816 = get(r4_36545, NM(254), SITE(43292)); ({ const Value t69817[] = {Value(function(w4315, "", 1, {}, 2))}; invoke(t69816, NM(16), SITE(43293), t69817, uint32_t(1)); }); })}; construct(global(NM(483), SITE(43294)), t69815, uint32_t(1)); })); Value{t69814}; }); ({ const Value t69819[] = {Value(function(w4316, "", 2, {}, 2))}; invoke(t69818, NM(68), SITE(43295), t69819, uint32_t(1)); }); }); ({ const Value t69821[] = {Value(function(w4317, "", 3, {}, 2))}; invoke(t69820, NM(53), SITE(43296), t69821, uint32_t(1)); }); });
if (less(lengthOf(ys_36562, SITE(43297)), Value(2.0), 0)) {
return undefined;
}
Value lv_36563 = ({ const Value t69822 = ys_36562; ({ const Value t69823[] = {Value(function(w4318, "", 2, {r4_36545, ys_36562}, 2))}; invoke(t69822, NM(16), SITE(43298), t69823, uint32_t(1)); }); });
for (Walk t69824(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t69824.next();) { const Value t69825 = listOf(t69824.now()); Value i_36578 = element(t69825, 0.0); Value sx_36579 = element(t69825, 1.0);
{
if ((truthy(i_36578) ? less(get(r4_36545, NM(256), SITE(43299)), c1_36509, 1) : less(get(r4_36545, NM(255), SITE(43300)), c0_36508, 0))) {
continue;
}
Value hip_36580 = ({ const bool t69827 = hill2_36550; t69827 ? Value(t69827) : ({ const Value t69826[] = {r4_36545, i_36578}; call(G.hips_3821, undefined, t69826, uint32_t(2)); }); });
{ double k_36581 = 0.0;
for (; ({ double t69829 = (k_36581 + 1.0); less(Value(t69829), lengthOf(lv_36563, SITE(43301)), 0); }); (k_36581 = (k_36581 + 1.0))) {
{
const Value t69830 = listOf(element(lv_36563, k_36581)); Value ya_36582 = element(t69830, 0.0); Value a2_36583 = element(t69830, 1.0); const Value t69831 = listOf(element(lv_36563, (k_36581 + 1.0))); Value yb_36584 = element(t69831, 0.0); Value b_36585 = element(t69831, 1.0); Value q2_36586 = listed({listed({element(a2_36583, i_36578), ya_36582, Value(f4311(ya_36582, B13_36536, o_36551, r4_36545, rise_36552, back5_36553))}), listed({element(a2_36583, i_36578), ya_36582, Value(f4312(ya_36582, B13_36536, D10_36537, o_36551, r4_36545, rise_36552, rear2_36554))}), listed({element(b_36585, i_36578), yb_36584, Value(f4312(yb_36584, B13_36536, D10_36537, o_36551, r4_36545, rise_36552, rear2_36554))}), listed({element(b_36585, i_36578), yb_36584, Value(f4311(yb_36584, B13_36536, o_36551, r4_36545, rise_36552, back5_36553))})});
if (truthy(hip_36580)) {
{
double h4_36587 = (num(yb_36584) - num(ya_36582)); double d_36588 = (num(sx_36579) * ({ Value t69832 = element(a2_36583, i_36578); (num(t69832) - num(element(b_36585, i_36578))); })); double e_36589 = ({ const double t69833 = Jhypot(h4_36587, d_36588); truthy(t69833) ? t69833 : 1.0; });
(void)({ double t69834 = G.ROOF6_3816; Value t69835 = f4339(Value(((num(sx_36579) * h4_36587) / e_36589)), (d_36588 / e_36589), 0.0, ex_36531, eb_36532); f4342(q2_36586, t69834, C6_36559, t69835, Value(function(w4319, "", 3, {r4_36545, Value(g_36557), rise_36552}, 2)), undefined, V5_36506, at15_36530); });
}
} else {
for (Walk t69836(listed({bf_36555, bb_36556})); t69836.next();) { Value t_36593 = t69836.now();
(void)({ Value t69842 = listed({listed({element(a2_36583, i_36578), Value((num(ya_36582) - 0.24)), ({ const Value t69837[] = {ya_36582}; call(t_36593, undefined, t69837, uint32_t(1)); })}), listed({element(a2_36583, i_36578), ya_36582, ({ const Value t69838[] = {ya_36582}; call(t_36593, undefined, t69838, uint32_t(1)); })}), listed({element(b_36585, i_36578), yb_36584, ({ const Value t69839[] = {yb_36584}; call(t_36593, undefined, t69839, uint32_t(1)); })}), listed({element(b_36585, i_36578), Value((num(yb_36584) - 0.24)), ({ const Value t69840[] = {yb_36584}; call(t_36593, undefined, t69840, uint32_t(1)); })})}); double t69843 = G.PLAIN5_3817; Value t69844 = ({ const Value t69841[] = {rc2_36558, Value(0.78)}; call(G.dark3_3820, undefined, t69841, uint32_t(2)); }); f4342(t69842, t69843, t69844, f4339(sx_36579, 0.0, 0.0, ex_36531, eb_36532), undefined, undefined, V5_36506, at15_36530); });
}
}
}
} }
if (!truthy(hip_36580)) {
{
Value x_36594 = element(({ const Value t69846 = ({ const Value t69845[] = {get(s2_36524, NM(254), SITE(43302)), Value((num(get(s2_36524, NM(258), SITE(43303))) - 0.06))}; call(G.span5_3789, undefined, t69845, uint32_t(2)); }); truthy(t69846) ? t69846 : listed({get(s2_36524, NM(255), SITE(43304)), get(s2_36524, NM(256), SITE(43305))}); }), i_36578); double e_36595 = ({ Value t69847 = get(r4_36545, NM(257), SITE(43306)); Jmin(num(t69847), num(get(s2_36524, NM(258), SITE(43307)))); });
(void)({ const Value t69848[] = {listed({listed({x_36594, Value(e_36595), B13_36536->v}), listed({x_36594, Value(e_36595), add(B13_36536->v, D10_36537->v)}), listed({x_36594, Value((num(get(r4_36545, NM(258), SITE(43308))) - 0.12)), add(add(Value((num(B13_36536->v) - num(o_36551))), back5_36553), Value(0.01))}), listed({x_36594, Value((num(get(r4_36545, NM(258), SITE(43309))) - 0.12)), Value((num(add(Value((num(B13_36536->v) - num(o_36551))), back5_36553)) - 0.01))})}), x_36594, sx_36579}; call(wall5_36546, undefined, t69848, uint32_t(3)); });
}
}
}
}
return undefined;
}
// back5 112993
Value f4361(Value x_36815, Value sx_36816, Value n3_36817, Value col2_36818, double high4_36819, Value s2_36524, Value f3_36502, Box* B13_36536, Box* D10_36537, Value tone3_36505, Value V5_36506, Box* at15_36530) { Globals& G = *now_; 
Value d_36823 = add(B13_36536->v, Value((num(D10_36537->v) * (0.5 + (0.25 * num(f4362(1.0, s2_36524, sx_36816))))))); Value y_36824 = get(s2_36524, NM(257), SITE(43441)); double top3_36825 = ({ Value t70048 = get(s2_36524, NM(258), SITE(43442)); Jmin(Jmin(num(t70048), num(add(y_36824, get(s2_36524, NM(203), SITE(43443))))), high4_36819); });
(void)({ Value t70050 = add(B13_36536->v, D10_36537->v); Value t70051 = add(y_36824, Value(0.45)); f4365(B13_36536->v, t70050, y_36824, t70051, ({ const Value t70049[] = {col2_36818, Value(0.7)}; call(G.dark3_3820, undefined, t70049, uint32_t(2)); }), MISSING, x_36815, sx_36816, n3_36817, f3_36502, V5_36506, at15_36530); });
(void)({ Value t70053 = add(B13_36536->v, D10_36537->v); f4365(B13_36536->v, t70053, Value((top3_36825 - 0.28)), Value(top3_36825), ({ const Value t70052[] = {col2_36818, Value(0.82)}; call(G.dark3_3820, undefined, t70052, uint32_t(2)); }), MISSING, x_36815, sx_36816, n3_36817, f3_36502, V5_36506, at15_36530); });
(void)({ double t70055 = (num(d_36823) - 0.62); Value t70056 = add(d_36823, Value(0.62)); Value t70057 = add(y_36824, Value(2.2)); f4365(Value(t70055), t70056, y_36824, t70057, ({ const Value t70054[] = {col2_36818, Value(0.55)}; call(G.dark3_3820, undefined, t70054, uint32_t(2)); }), 2.0, x_36815, sx_36816, n3_36817, f3_36502, V5_36506, at15_36530); });
(void)({ double t70063 = (num(d_36823) - 0.5); Value t70064 = add(d_36823, Value(0.5)); Value t70065 = add(y_36824, Value(2.1)); f4365(Value(t70063), t70064, y_36824, t70065, ({ const Value t70062 = ({ Value t70059; t70059 = ({ const Value t70060 = get(tone3_36505, NM(1005), SITE(43444)); if (t70060.none()) goto L70058; element(t70060, (less(f4362(2.0, s2_36524, sx_36816), Value(0.5), 0) ? 0.0 : 1.0)); }); L70058: t70059; }); truthy(t70062) ? t70062 : ({ const Value t70061[] = {col2_36818, Value(0.7)}; call(G.dark3_3820, undefined, t70061, uint32_t(2)); }); }), 3.0, x_36815, sx_36816, n3_36817, f3_36502, V5_36506, at15_36530); });
Value e2_36826 = add(B13_36536->v, Value((num(D10_36537->v) * (0.16 + (0.14 * num(f4362(3.0, s2_36524, sx_36816)))))));
if (!truthy(({ Value t70067; t70067 = ({ const Value t70068 = get(f3_36502, NM(533), SITE(43445)); if (t70068.none()) goto L70066; ({ const Value t70069[] = {Value(function(w4366, "", 1, {x_36815, y_36824, e2_36826}, 2))}; invoke(t70068, NM(56), SITE(43446), t70069, uint32_t(1)); }); }); L70066: t70067; }))) {
(void)({ Value t70072 = add(e2_36826, Value(1.2)); Value t70073 = add(y_36824, Value(1.75)); Value t70074 = add(y_36824, Value(2.35)); f4365(e2_36826, t70072, t70073, t70074, ({ const Value t70070[] = {({ const Value t70071 = get(tone3_36505, NM(1038), SITE(43447)); truthy(t70071) ? t70071 : col2_36818; }), Value(0.38)}; call(G.dark3_3820, undefined, t70070, uint32_t(2)); }), 1.0, x_36815, sx_36816, n3_36817, f3_36502, V5_36506, at15_36530); });
}
return undefined;
}
// b1 113083
Value f4383(Value q2_36917) { 
return (truthy(get(q2_36917, NM(265), SITE(43599))) ? get(get(q2_36917, NM(265), SITE(43593)), NM(127), SITE(43594)) : ({ Value t70241 = get(get(q2_36917, NM(78), SITE(43595)), NM(127), SITE(43596)); add(t70241, get(get(q2_36917, NM(78), SITE(43597)), NM(1006), SITE(43598))); }));
}
// function 113095
Value w4388(const Call& c) { (void)c;     Value q2_36932 = c[0]; 
return Value(!truthy(get(q2_36932, NM(1251), SITE(43644))));
}
// height 114641
Value f4504(Value X_37708, Value H0_37703, Value w_37699, Value m3_37700) { Globals& G = *now_; 
Value u_37709 = f4503(X_37708, m3_37700);
return (less(u_37709, Value(0.0), 2) ? H0_37703 : ({ const Value t71597[] = {H0_37703, ({ const Value t71598 = w_37699; ({ const Value t71599[] = {X_37708}; invoke(t71598, NM(42), SITE(44699), t71599, uint32_t(1)); }); }), u_37709}; call(G.mix3_257, undefined, t71597, uint32_t(3)); }));
}
Value w4504(const Call& c) { (void)c; const Value H0_37703 = c.fn->held_()[0]; const Value w_37699 = c.fn->held_()[1]; const Value m3_37700 = c.fn->held_()[2]; return Value(f4504(c[0], H0_37703, w_37699, m3_37700)); }
// spot6 115273
Value f4593(double i_38244, Value w_38235, double gap3_38241, Value pole2_38240, Value sc_38231, Value land2_38236, double z_38242, Value out10_38234) { Globals& G = *now_; 
double X_38245 = ((i_38244 + (0.15 * num(({ const Value t72624[] = {get(w_38235, NM(137), SITE(45299)), Value(640.0), Value(i_38244)}; call(G.hash_260, undefined, t72624, uint32_t(3)); })))) * gap3_38241); Value q2_38246 = ({ const Value t72625 = w_38235; ({ const Value t72626[] = {Value(X_38245)}; invoke(t72625, NM(435), SITE(45300), t72626, uint32_t(1)); }); });
if ((!truthy(q2_38246) || !equal(get(q2_38246, NM(489), SITE(45301)), pole2_38240))) {
return null;
}
Value R5_38247 = ({ const Value t72630 = ({ Value t72629 = get(get(sc_38231, NM(79), SITE(45302)), NM(400), SITE(45303)); element(t72629, get(({ const Value t72627 = w_38235; ({ const Value t72628[] = {Value(X_38245), Value(12.0)}; invoke(t72627, NM(54), SITE(45304), t72628, uint32_t(2)); }); }), NM(404), SITE(45305))); }); truthy(t72630) ? t72630 : Value(object()); }); Value h4_38248 = ({ const Value t72631 = land2_38236; ({ const Value t72632[] = {Value(X_38245), Value(z_38242)}; invoke(t72631, NM(54), SITE(45306), t72632, uint32_t(2)); }); });
if (truthy(({ const Value t72645 = ({ const Value t72640 = get(({ const Value t72633 = w_38235; ({ const Value t72634[] = {Value(X_38245), Value(12.0)}; invoke(t72633, NM(54), SITE(45307), t72634, uint32_t(2)); }); }), NM(482), SITE(45308)); truthy(t72640) ? t72640 : ({ Value t72636; t72636 = ({ const Value t72637 = get(land2_38236, NM(360), SITE(45309)); const Value t72638 = get(t72637, NM(520), SITE(45310)); if (t72638.none()) goto L72635; ({ const Value t72639[] = {Value(X_38245), Value(z_38242)}; call(t72638, t72637, t72639, uint32_t(2)); }); }); L72635: t72636; }); }); truthy(t72645) ? t72645 : Value(!less(h4_38248, (truthy(get(R5_38247, NM(488), SITE(45316))) ? Value((Jmax(0.0, num(({ const Value t72644 = ({ Value t72642; t72642 = ({ const Value t72643 = get(R5_38247, NM(448), SITE(45311)); if (t72643.none()) goto L72641; get(t72643, NM(449), SITE(45312)); }); L72641: t72642; }); truthy(t72644) ? t72644 : Value(0.0); }))) + 0.5)) : (truthy(get(R5_38247, NM(448), SITE(45315))) ? add(get(get(R5_38247, NM(448), SITE(45313)), NM(449), SITE(45314)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_38249 = ({ const Value t72646 = sc_38231; ({ const Value t72647[] = {Value(X_38245), out10_38234}; invoke(t72646, NM(194), SITE(45317), t72647, uint32_t(2)); }); }); double o_38250 = (30.0 - z_38242);
return made(SHAPE(660), {Value(X_38245), p_38249, Value(o_38250), ({ const Value t72648 = sc_38231; ({ const Value t72649[] = {p_38249, Value((-1.0)), Value((-o_38250)), Value(X_38245)}; invoke(t72648, NM(1203), SITE(45318), t72649, uint32_t(4)); }); })});
}
// deck2 115392
Value f4603(Value sc_38344, Value L3_38345, Value at15_38346, Value out10_38347, Value q2_38348) { Globals& G = *now_; 
Value w_38349 = get(sc_38344, NM(4), SITE(45376)); double S37_38350 = 34.0; double H6_38351 = 13.0; Value S03_38352 = get(out10_38347, NM(78), SITE(45377)); Value S110_38353 = add(S03_38352, get(out10_38347, NM(59), SITE(45378))); Value kept16_38354 = ({ const Value t72752 = sc_38344; Value t72751 = get(t72752, NM(1843), SITE(45379)); if (!truthy(t72751)) { t72751 = construct(global(NM(423), SITE(45381)), nullptr, uint32_t(0)); set(t72752, NM(1843), t72751, SITE(45380)); } t72751; });
Value runs5_38355 = ({ const Value t72753 = kept16_38354; ({ const Value t72754[] = {get(q2_38348, NM(126), SITE(45382))}; invoke(t72753, NM(197), SITE(45383), t72754, uint32_t(1)); }); });
if (!truthy(runs5_38355)) {
{
(void)(runs5_38355 = Value(array()));
Value list5_38356 = ({ const Value t72755 = w_38349; ({ const Value t72756[] = {Value((num(get(q2_38348, NM(126), SITE(45384))) - 200.0)), add(get(q2_38348, NM(127), SITE(45385)), Value(200.0))}; invoke(t72755, NM(75), SITE(45386), t72756, uint32_t(2)); }); }); Value K_38357 = made(SHAPE(664), {w_38349, Value(function(w4604, "clearOf", 2, {list5_38356}, 2))});
Value a2_38358 = null;
{ double X_38361 = (std::floor((num(get(q2_38348, NM(126), SITE(45387))) / S37_38350)) * S37_38350);
for (; ({ double t72758 = X_38361; less(Value(t72758), add(get(q2_38348, NM(127), SITE(45388)), Value(S37_38350)), 2); }); (void)(X_38361 = (X_38361 + S37_38350))) {
{
Value on13_38362 = ({ const Value t72759[] = {K_38357, Value((X_38361 + (S37_38350 / 2.0)))}; call(G.deckAt_3332, undefined, t72759, uint32_t(2)); });
if (truthy(({ const Value t72760 = on13_38362; !truthy(t72760) ? t72760 : Value(equal(a2_38358, null)); }))) {
(void)(a2_38358 = Value(X_38361));
}
if ((!truthy(on13_38362) && !equal(a2_38358, null))) {
{
if ((({ double t72761 = X_38361; (t72761 - num(a2_38358)); }) > 400.0)) {
(void)({ const Value t72762 = runs5_38355; ({ const Value t72763[] = {listed({a2_38358, Value(X_38361)})}; invoke(t72762, NM(2), SITE(45389), t72763, uint32_t(1)); }); });
}
(void)(a2_38358 = null);
}
}
}
} }
if (less(get(kept16_38354, NM(198), SITE(45390)), Value(20.0), 1)) {
(void)({ const Value t72764 = kept16_38354; invoke(t72764, NM(199), SITE(45391), nullptr, uint32_t(0)); });
}
(void)({ const Value t72765 = kept16_38354; ({ const Value t72766[] = {get(q2_38348, NM(126), SITE(45392)), runs5_38355}; invoke(t72765, NM(200), SITE(45393), t72766, uint32_t(2)); }); });
}
}
for (Walk t72767(runs5_38355); t72767.next();) { const Value t72768 = listOf(t72767.now()); Value a0_38363 = element(t72768, 0.0); Value b0_38364 = element(t72768, 1.0);
{
double x02_38365 = Jmax(num(a0_38363), num(S03_38352)); double x12_38366 = Jmin(num(b0_38364), num(S110_38353));
if (((x12_38366 - x02_38365) < 0.5)) {
continue;
}
Value hh_38367 = Value(function(w4605, "hh", 1, {Value(H6_38351), a0_38363, b0_38364}, 2)); Value near13_38368 = Value(function(w4606, "near13", 1, {hh_38367, Value(H6_38351), a0_38363, b0_38364}, 2)); Value far7_38369 = Value(function(w4607, "far7", 1, {}, 2)); Value low9_38370 = Value(function(w4608, "low9", 1, {hh_38367, Value(H6_38351), a0_38363, b0_38364}, 2)); Value P15_38371 = ({ const Value t72769[] = {sc_38344, out10_38347, Value(x02_38365), Value(x12_38366)}; call(G.cuts_3940, undefined, t72769, uint32_t(4)); });
{ double e_38376 = 0.0;
for (; ({ double t72771 = (e_38376 + 1.0); less(Value(t72771), lengthOf(P15_38371, SITE(45394)), 0); }); (e_38376 = (e_38376 + 1.0))) {
{
Value a2_38377 = element(P15_38371, e_38376); Value b_38378 = element(P15_38371, (e_38376 + 1.0)); Value up6_38380 = Value(function(w4610, "up6", 1, {hh_38367, Value(H6_38351), a0_38363, b0_38364}, 2));
(void)f4609(near13_38368, low9_38370, up6_38380, near13_38368, G.CEMENT2_3935, L3_38345, at15_38346, a2_38377, b_38378);
(void)({ Value t72773 = Value(function(w4611, "", 1, {near13_38368, hh_38367, Value(H6_38351), a0_38363, b0_38364}, 2)); f4609(near13_38368, up6_38380, up6_38380, t72773, ({ const Value t72772[] = {G.CEMENT2_3935, Value(1.08)}; call(G.sh_3938, undefined, t72772, uint32_t(2)); }), L3_38345, at15_38346, a2_38377, b_38378); });
(void)({ Value t72775 = Value(function(w4612, "", 1, {near13_38368, hh_38367, Value(H6_38351), a0_38363, b0_38364}, 2)); Value t72776 = Value(function(w4613, "", 1, {near13_38368, hh_38367, Value(H6_38351), a0_38363, b0_38364}, 2)); f4609(t72775, hh_38367, up6_38380, t72776, ({ const Value t72774[] = {G.CEMENT2_3935, Value(0.7)}; call(G.sh_3938, undefined, t72774, uint32_t(2)); }), L3_38345, at15_38346, a2_38377, b_38378); });
(void)f4609(near13_38368, hh_38367, hh_38367, far7_38369, listed({Value(96.0), Value(96.0), Value(98.0)}), L3_38345, at15_38346, a2_38377, b_38378);
(void)f4609(far7_38369, low9_38370, up6_38380, far7_38369, ({ const Value t72777[] = {G.CEMENT2_3935, Value(0.8)}; call(G.sh_3938, undefined, t72777, uint32_t(2)); }), L3_38345, at15_38346, a2_38377, b_38378);
if (((f4608(get(a2_38377, NM(78), SITE(45395)), hh_38367, H6_38351, a0_38363, b0_38364) > 0.0) || (f4608(get(b_38378, NM(78), SITE(45396)), hh_38367, H6_38351, a0_38363, b0_38364) > 0.0))) {
(void)f4609(near13_38368, low9_38370, low9_38370, far7_38369, ({ const Value t72778[] = {G.CEMENT2_3935, Value(0.46)}; call(G.sh_3938, undefined, t72778, uint32_t(2)); }), L3_38345, at15_38346, a2_38377, b_38378);
}
}
} }
{ double X_38390 = ((std::ceil((x02_38365 / S37_38350)) * S37_38350) + 0.0);
for (; (X_38390 < x12_38366); (void)(X_38390 = (X_38390 + S37_38350))) {
{
double h4_38391 = f4605(Value((X_38390 + (S37_38350 / 2.0))), H6_38351, a0_38363, b0_38364); Value p_38392 = ({ const Value t72780 = sc_38344; ({ const Value t72781[] = {Value(({ double t72782 = (num(S110_38353) - 0.1); Jmin(t72782, (X_38390 + (S37_38350 / 2.0))); })), out10_38347}; invoke(t72780, NM(194), SITE(45397), t72781, uint32_t(2)); }); }); double o_38393 = (f4607(p_38392) + 1.0);
if ((h4_38391 > 5.4)) {
{
(void)({ const Value t72783 = sc_38344; ({ const Value t72784[] = {L3_38345, p_38392, at15_38346, Value(o_38393), Value(1.9), Value((h4_38391 - 1.6)), Value(1.9), G.CEMENT2_3935}; invoke(t72783, NM(1031), SITE(45398), t72784, uint32_t(8)); }); });
(void)({ const Value t72785 = sc_38344; ({ const Value t72786[] = {L3_38345, p_38392, at15_38346, Value(((({ double t72787 = f4606(p_38392, hh_38367, H6_38351, a0_38363, b0_38364); (t72787 + f4607(p_38392)); }) / 2.0) + 0.2)), Value(8.0), Value(1.1), Value(1.9), G.CEMENT2_3935, Value((h4_38391 - 2.7))}; invoke(t72785, NM(1031), SITE(45399), t72786, uint32_t(9)); }); });
(void)({ const Value t72788 = sc_38344; ({ const Value t72789[] = {L3_38345, p_38392, at15_38346, Value(o_38393), Value(2.0), Value(1.5), Value(2.0), listed({Value(206.0), Value(180.0), Value(60.0)})}; invoke(t72788, NM(1031), SITE(45400), t72789, uint32_t(8)); }); });
}
}
Value n3_38394 = ({ const Value t72790 = sc_38344; ({ const Value t72791[] = {Value(X_38390), out10_38347}; invoke(t72790, NM(194), SITE(45401), t72791, uint32_t(2)); }); }); double y_38395 = f4605(Value(X_38390), H6_38351, a0_38363, b0_38364); double z_38396 = (f4606(n3_38394, hh_38367, H6_38351, a0_38363, b0_38364) - 0.15);
(void)({ const Value t72792 = sc_38344; ({ const Value t72793[] = {L3_38345, n3_38394, at15_38346, Value(z_38396), Value(0.14), Value(7.4), Value(0.14), G.GREY4_3936, Value((y_38395 + 1.0))}; invoke(t72792, NM(1031), SITE(45402), t72793, uint32_t(9)); }); });
(void)({ const Value t72794 = sc_38344; ({ const Value t72795[] = {L3_38345, n3_38394, at15_38346, Value((z_38396 + 0.7)), Value(1.5), Value(0.12), Value(0.14), G.GREY4_3936, Value((y_38395 + 8.3))}; invoke(t72794, NM(1031), SITE(45403), t72795, uint32_t(9)); }); });
(void)({ const Value t72796 = get(out10_38347, NM(288), SITE(45404)); ({ const Value t72797[] = {made(SHAPE(599), {({ const Value t72798[] = {n3_38394, Value((z_38396 + 1.3)), add(add(get(n3_38394, NM(221), SITE(45405)), Value(y_38395)), Value(8.2))}; call(at15_38346, undefined, t72798, uint32_t(3)); }), Value(3.0), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5)})}; invoke(t72796, NM(2), SITE(45406), t72797, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// r 115606
Value f4657(double e_38668, Value sd_38545, Value n3_38662, double j_38664) { Globals& G = *now_; 
return ({ const Value t73136[] = {sd_38545, Value(((1700.0 + e_38668) + (num(n3_38662) * 11.0))), Value(j_38664)}; call(G.hash_260, undefined, t73136, uint32_t(3)); });
}
// function 118789
Value w4706(const Call& c) { (void)c;     Value v_38967 = c[0]; 
return v_38967;
}
// function 119366
Value w4824(const Call& c) { (void)c;   const Value O2_39313 = c.fn->held_()[0]; Box* hem_39322 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_39533 = c[0]; 
return (less(z_39533, Value(1.0), 0) ? element(({ const Value t74936 = O2_39313; ({ const Value t74937[] = {Value(1.0)}; invoke(t74936, NM(54), SITE(46587), t74937, uint32_t(1)); }); }), 1.0) : (less(z_39533, add(element(hem_39322->v, 0.0), Value(26.0)), 0) ? element(({ const Value t74938 = O2_39313; ({ const Value t74939[] = {z_39533}; invoke(t74938, NM(54), SITE(46588), t74939, uint32_t(1)); }); }), 1.0) : null));
}
// function 119646
Value w4880(const Call& c) { (void)c;   const Value s2_39938 = c.fn->held_()[0]; const double N8_39923 = num(c.fn->held_()[1]);  const Value t75101 = listOf(c[0]); Value a2_39954 = element(t75101, 0.0); Value b_39955 = element(t75101, 1.0); 
return f4878(a2_39954, b_39955, s2_39938, N8_39923);
}
// function 119823
Value w4903(const Call& c) { (void)c;   const Value r_40059 = c.fn->held_()[0];  Value q2_40065 = c[0]; 
return ({ Arr* t75207 = array(2); spread(t75207, q2_40065); t75207->push(add(r_40059, Value(1.5))); Value{t75207}; });
}
// shelf 158361
Value f5211(Value s2_42021) { 
return ({ const Value t79506 = ({ Value t79504; t79504 = ({ const Value t79505 = get(s2_42021, NM(643), SITE(49580)); if (t79505.none()) goto L79503; get(t79505, NM(2048), SITE(49581)); }); L79503: t79504; }); truthy(t79506) ? t79506 : Value(array()); });
}
// heard 158365
Value f5218(Value s2_42033) { 
return ({ const Value t79530 = get(get(s2_42033, NM(2006), SITE(49601)), NM(1956), SITE(49602)); truthy(t79530) ? t79530 : Value(object()); });
}
// function 158581
Value w5256(const Call& c) { (void)c;   const Value c2_42131 = c.fn->held_()[0];  Value g_42133 = c[0]; 
return Value(({ Value t79839 = get(g_42133, NM(1072), SITE(49868)); !equal(t79839, get(c2_42131, NM(50), SITE(49869))); }));
}
// willing 158655
Value f5270(Value s2_42158, Box* own9_41791, Box* stamp3_41790) { Globals& G = *now_; 
Value d_42159 = get(get(s2_42158, NM(2006), SITE(49913)), NM(2009), SITE(49914)); Value c2_42160 = ({ const Value t79897 = d_42159; !truthy(t79897) ? t79897 : ({ const Value t79896[] = {s2_42158, get(d_42159, NM(50), SITE(49915))}; call(own9_41791->v, undefined, t79896, uint32_t(2)); }); });
return ({ const Value t79908 = ({ const Value t79903 = ({ const Value t79902 = ({ const Value t79901 = ({ const bool t79898 = !!truthy(c2_42160); !t79898 ? Value(t79898) : f5215(s2_42158, c2_42160, stamp3_41790); }); !truthy(t79901) ? t79901 : Value(({ Value t79900 = get(c2_42160, NM(141), SITE(49916)); equal(t79900, get(({ Value t79899 = G.DOOMED_123; element(t79899, get(d_42159, NM(164), SITE(49917))); }), NM(6), SITE(49918))); })); }); !truthy(t79902) ? t79902 : Value(!truthy(get(c2_42160, NM(87), SITE(49919)))); }); !truthy(t79903) ? t79903 : Value(!truthy(get(c2_42160, NM(2037), SITE(49920)))); }); !truthy(t79908) ? t79908 : Value(({ Value t79907 = ({ Value t79905; t79905 = ({ const Value t79906 = get(s2_42158, NM(2038), SITE(49921)); if (t79906.none()) goto L79904; get(t79906, NM(132), SITE(49922)); }); L79904: t79905; }); !equal(t79907, get(c2_42160, NM(50), SITE(49923))); })); });
}
// function 160586
Value w5382(const Call& c) { (void)c;   const Value trip4_42517 = c.fn->held_()[0];  Value k2_42550 = c[0]; 
return ({ const Value t81049 = ({ const Value t81048 = get(trip4_42517, NM(1983), SITE(50948)); truthy(t81048) ? t81048 : Value(array()); }); ({ const Value t81050[] = {k2_42550}; invoke(t81049, NM(306), SITE(50949), t81050, uint32_t(1)); }); });
}
// function 161992
Value w5446(const Call& c) { (void)c;     Value x_42773 = c[0]; 
return element(x_42773, 1.0);
}
// function 162919
Value w5548(const Call& c) { (void)c;   const Value day17_43132 = c.fn->held_()[0];  Value r_43136 = c[0]; 
return Value(equal(get(get(r_43136, NM(726), SITE(53319)), NM(293), SITE(53320)), day17_43132));
}
// function 164949
Value w5709(const Call& c) { (void)c;   const Value x_43709 = c.fn->held_()[0]; const Value y_43707 = c.fn->held_()[1]; const bool old3_43706 = truthy(c.fn->held_()[2]); const Value i1_43692 = c.fn->held_()[3]; const Value i2_43693 = c.fn->held_()[4];  Value p_43713 = c[0]; 
(void)({ const Value t84669 = p_43713; ({ const Value t84670[] = {x_43709, Value(0.0), Value(function(w5710, "", 1, {y_43707}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t84669, NM(458), SITE(54153), t84670, uint32_t(6)); }); });
(void)({ const Value t84671 = p_43713; ({ const Value t84672[] = {x_43709, y_43707, Value(function(w5711, "", 1, {Value(old3_43706), i1_43692, i2_43693}, 2))}; invoke(t84671, NM(458), SITE(54154), t84672, uint32_t(3)); }); });
return undefined;
}
// function 165380
Value w5745(const Call& c) { (void)c;   const Value p2_43837 = c.fn->held_()[0];  const Value t85023 = listOf(c[0]); Value n3_43838 = element(t85023, 0.0); Value z_43839 = element(t85023, 1.0); Value i_43840 = c[1]; 
double a2_43841 = (0.1 + (num(i_43840) * 0.2));
(void)({ const Value t85024 = p2_43837; ({ const Value t85025[] = {Value(a2_43841), Value(0.4), Value(function(w5746, "", 1, {}, 2)), Value(0.0), Value((num(z_43839) * 0.8))}; invoke(t85024, NM(458), SITE(54334), t85025, uint32_t(5)); }); });
(void)({ const Value t85026 = p2_43837; ({ const Value t85027[] = {Value((a2_43841 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(4068), TX(4069), Value(0.005)}; invoke(t85026, NM(158), SITE(54335), t85027, uint32_t(7)); }); });
(void)({ const Value t85028 = p2_43837; ({ const Value t85029[] = {n3_43838, Value(a2_43841), Value(0.03), Value(0.034), TX(4070)}; invoke(t85028, NM(153), SITE(54336), t85029, uint32_t(5)); }); });
return undefined;
}
// function 165803
Value w5784(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43929 = c.fn->held_()[0]; const double down5_43938 = num(c.fn->held_()[1]);  Value p2_43948 = c[0]; 
return ({ const Value t85266[] = {p2_43948, made(SHAPE(893), {get(G17_43929, NM(147), SITE(54465)), Value((down5_43938 > 0.5))})}; call(G.gearbox_1785, undefined, t85266, uint32_t(2)); });
}
// still10 166826
Value f5841(Value x_44178, Value V5_44179, Value P15_44180, Value s2_44181, Value shop2_44182) { Globals& G = *now_; 
if (truthy(get(P15_44180, NM(581), SITE(54830)))) {
return f5796(x_44178, V5_44179, P15_44180, s2_44181);
}
const Value t86013 = V5_44179; needObject(t86013); Value k_44183 = get(t86013, NM(164), SITE(54831)); Value X_44184 = get(t86013, NM(114), SITE(54832)); Value g_44185 = get(t86013, NM(8), SITE(54833)); Value w_44186 = get(t86013, NM(4), SITE(54834)); Value h4_44187 = get(t86013, NM(203), SITE(54835)); Value B13_44188 = get(V5_44179, NM(119), SITE(54836)); Value p_44189 = ({ const Value t86014[] = {x_44178, k_44183}; construct(G.Pen2_1764, t86014, uint32_t(2)); }); Value R5_44190 = ({ const Value t86015[] = {Value(41.0)}; call(G.rng5_5497, undefined, t86015, uint32_t(1)); }); Value H6_44191 = get(P15_44180, NM(221), SITE(54837)); double top3_44192 = (num(B13_44188) - (G.HIGH8_5499 * num(k_44183))); double y02_44193 = Jmax(0.0, top3_44192);
Value G17_44194 = undefined;
(void)({ const Value t86016 = TX(4260); set(x_44178, NM(27), t86016, SITE(54838)); t86016; });
(void)({ const Value t86017 = x_44178; ({ const Value t86018[] = {Value(0.0), Value(y02_44193), w_44186, Value((num(B13_44188) - y02_44193))}; invoke(t86017, NM(46), SITE(54839), t86018, uint32_t(4)); }); });
double bh_44195 = (0.2 * num(k_44183)); double bw_44196 = (0.4 * num(k_44183));
{ double r_44200 = 0.0;
for (; ({ double t86020 = (r_44200 * bh_44195); (t86020 < (num(B13_44188) - y02_44193)); }); (r_44200 = (r_44200 + 1.0))) {
{ double q2_44201 = (-1.0);
for (; ({ double t86022 = (q2_44201 * bw_44196); less(Value(t86022), add(w_44186, Value(bw_44196)), 0); }); (q2_44201 = (q2_44201 + 1.0))) {
{
double a2_44202 = ({ double t86023 = (q2_44201 * bw_44196); (t86023 + (truthy(double(i32(r_44200) & i32(1.0))) ? (bw_44196 / 2.0) : 0.0)); }); double b_44203 = (num(B13_44188) - ((r_44200 + 1.0) * bh_44195)); Value u_44204 = call(R5_44190, undefined, nullptr, uint32_t(0)); bool hi_44205 = ((((r_44200 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t86024 = (r_44200 * 7.0); (t86024 + (q2_44201 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t86025 = (hi_44205 ? glue({TX(2477), Value(double(i32((128.0 + (num(u_44204) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((125.0 + (num(u_44204) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((118.0 + (num(u_44204) * 14.0))) | i32(0.0))), TX(22)}) : glue({TX(2477), Value(double(i32((184.0 + (num(u_44204) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((182.0 + (num(u_44204) * 13.0))) | i32(0.0))), TX(1), Value(double(i32((170.0 + (num(u_44204) * 14.0))) | i32(0.0))), TX(22)})); set(x_44178, NM(27), t86025, SITE(54840)); t86025; });
(void)({ const Value t86026 = x_44178; ({ const Value t86027[] = {Value((a2_44202 + 0.6)), Value((b_44203 + 0.6)), Value((bw_44196 - 1.2)), Value((bh_44195 - 1.2))}; invoke(t86026, NM(46), SITE(54841), t86027, uint32_t(4)); }); });
}
} }
} }
(void)(G17_44194 = ({ const Value t86028 = x_44178; ({ const Value t86029[] = {Value(0.0), Value(y02_44193), Value(0.0), B13_44188}; invoke(t86028, NM(295), SITE(54842), t86029, uint32_t(4)); }); }));
(void)({ const Value t86030 = G17_44194; ({ const Value t86031[] = {Value(0.0), TX(4261)}; invoke(t86030, NM(45), SITE(54843), t86031, uint32_t(2)); }); });
(void)({ const Value t86032 = G17_44194; ({ const Value t86033[] = {Value(0.35), TX(4262)}; invoke(t86032, NM(45), SITE(54844), t86033, uint32_t(2)); }); });
(void)({ const Value t86034 = G17_44194; ({ const Value t86035[] = {Value(0.8), TX(4263)}; invoke(t86034, NM(45), SITE(54845), t86035, uint32_t(2)); }); });
(void)({ const Value t86036 = G17_44194; ({ const Value t86037[] = {Value(1.0), TX(1667)}; invoke(t86036, NM(45), SITE(54846), t86037, uint32_t(2)); }); });
(void)({ const Value t86038 = G17_44194; set(x_44178, NM(27), t86038, SITE(54847)); t86038; });
(void)({ const Value t86039 = x_44178; ({ const Value t86040[] = {Value(0.0), Value(y02_44193), w_44186, Value((num(B13_44188) - y02_44193))}; invoke(t86039, NM(46), SITE(54848), t86040, uint32_t(4)); }); });
if (!truthy(({ const Value t86041[] = {H6_44191, TX(4264)}; call(G.has9_5507, undefined, t86041, uint32_t(2)); }))) {
{
(void)(G17_44194 = ({ const Value t86042 = x_44178; ({ const Value t86043[] = {({ const Value t86044[] = {get(P15_44180, NM(287), SITE(54849))}; call(X_44184, undefined, t86044, uint32_t(1)); }), Value((num(B13_44188) - (2.1 * num(k_44183)))), Value((0.1 * num(k_44183))), ({ const Value t86045[] = {get(P15_44180, NM(287), SITE(54850))}; call(X_44184, undefined, t86045, uint32_t(1)); }), Value((num(B13_44188) - (1.6 * num(k_44183)))), Value((4.2 * num(k_44183)))}; invoke(t86042, NM(44), SITE(54851), t86043, uint32_t(6)); }); }));
(void)({ const Value t86046 = G17_44194; ({ const Value t86047[] = {Value(0.0), TX(4265)}; invoke(t86046, NM(45), SITE(54852), t86047, uint32_t(2)); }); });
(void)({ const Value t86048 = G17_44194; ({ const Value t86049[] = {Value(1.0), TX(4266)}; invoke(t86048, NM(45), SITE(54853), t86049, uint32_t(2)); }); });
(void)({ const Value t86050 = G17_44194; set(x_44178, NM(27), t86050, SITE(54854)); t86050; });
(void)({ const Value t86051 = x_44178; ({ const Value t86052[] = {Value(0.0), Value(y02_44193), w_44186, Value((num(B13_44188) - y02_44193))}; invoke(t86051, NM(46), SITE(54855), t86052, uint32_t(4)); }); });
}
}
if ((top3_44192 > 0.0)) {
{
(void)({ const Value t86053 = TX(4267); set(x_44178, NM(27), t86053, SITE(54856)); t86053; });
(void)({ const Value t86054 = x_44178; ({ const Value t86055[] = {Value(0.0), Value(0.0), w_44186, Value(top3_44192)}; invoke(t86054, NM(46), SITE(54857), t86055, uint32_t(4)); }); });
(void)({ const Value t86056 = p_44189; ({ const Value t86057[] = {Value(0.0), Value(top3_44192), Value(function(w5842, "", 1, {w_44186, k_44183, Value(top3_44192), X_44184, P15_44180}, 2))}; invoke(t86056, NM(54), SITE(54858), t86057, uint32_t(3)); }); });
(void)({ const Value t86058 = p_44189; ({ const Value t86059[] = {({ const Value t86060[] = {get(P15_44180, NM(160), SITE(54859))}; call(X_44184, undefined, t86060, uint32_t(1)); }), Value((top3_44192 + (0.02 * num(k_44183)))), Value(function(w5843, "", 1, {Value(top3_44192), k_44183, s2_44181}, 2))}; invoke(t86058, NM(54), SITE(54860), t86059, uint32_t(3)); }); });
}
}
(void)({ const Value t86061 = p_44189; ({ const Value t86062[] = {Value(0.0), Value(top3_44192), Value(function(w5847, "", 1, {w_44186, k_44183, X_44184, P15_44180}, 2))}; invoke(t86061, NM(54), SITE(54861), t86062, uint32_t(3)); }); });
(void)(G17_44194 = ({ const Value t86063 = x_44178; ({ const Value t86064[] = {Value(0.0), B13_44188, Value(0.0), g_44185}; invoke(t86063, NM(295), SITE(54862), t86064, uint32_t(4)); }); }));
(void)({ const Value t86065 = G17_44194; ({ const Value t86066[] = {Value(0.0), TX(4268)}; invoke(t86065, NM(45), SITE(54863), t86066, uint32_t(2)); }); });
(void)({ const Value t86067 = G17_44194; ({ const Value t86068[] = {Value(1.0), TX(4269)}; invoke(t86067, NM(45), SITE(54864), t86068, uint32_t(2)); }); });
(void)({ const Value t86069 = G17_44194; set(x_44178, NM(27), t86069, SITE(54865)); t86069; });
(void)({ const Value t86070 = x_44178; ({ const Value t86071[] = {Value(0.0), B13_44188, w_44186, Value((num(g_44185) - num(B13_44188)))}; invoke(t86070, NM(46), SITE(54866), t86071, uint32_t(4)); }); });
(void)({ const Value t86072 = TX(4270); set(x_44178, NM(179), t86072, SITE(54867)); t86072; });
(void)({ const double t86073 = Jmax(1.0, (0.008 * num(k_44183))); set(x_44178, NM(183), Value(t86073), SITE(54868)); t86073; });
(void)({ const Value t86074 = x_44178; invoke(t86074, NM(180), SITE(54869), nullptr, uint32_t(0)); });
(void)({ const Value t86075 = x_44178; ({ const Value t86076[] = {({ const Value t86077[] = {Value((num(get(P15_44180, NM(160), SITE(54870))) - 0.5))}; call(X_44184, undefined, t86077, uint32_t(1)); }), B13_44188}; invoke(t86075, NM(187), SITE(54871), t86076, uint32_t(2)); }); });
(void)({ const Value t86078 = x_44178; ({ const Value t86079[] = {({ const Value t86080[] = {Value((num(get(P15_44180, NM(160), SITE(54872))) - 0.42))}; call(X_44184, undefined, t86080, uint32_t(1)); }), add(B13_44188, Value((0.12 * num(k_44183))))}; invoke(t86078, NM(186), SITE(54873), t86079, uint32_t(2)); }); });
(void)({ const Value t86081 = x_44178; ({ const Value t86082[] = {({ const Value t86083[] = {Value((num(get(P15_44180, NM(160), SITE(54874))) - 0.6))}; call(X_44184, undefined, t86083, uint32_t(1)); }), add(B13_44188, Value((0.24 * num(k_44183))))}; invoke(t86081, NM(186), SITE(54875), t86082, uint32_t(2)); }); });
(void)({ const Value t86084 = x_44178; ({ const Value t86085[] = {({ const Value t86086[] = {Value((num(get(P15_44180, NM(160), SITE(54876))) - 0.5))}; call(X_44184, undefined, t86086, uint32_t(1)); }), g_44185}; invoke(t86084, NM(186), SITE(54877), t86085, uint32_t(2)); }); });
(void)({ const Value t86087 = x_44178; ({ const Value t86088[] = {({ const Value t86089[] = {Value((num(get(P15_44180, NM(160), SITE(54878))) - 0.6))}; call(X_44184, undefined, t86089, uint32_t(1)); }), add(B13_44188, Value((0.24 * num(k_44183))))}; invoke(t86087, NM(187), SITE(54879), t86088, uint32_t(2)); }); });
(void)({ const Value t86090 = x_44178; ({ const Value t86091[] = {({ const Value t86092[] = {Value((num(get(P15_44180, NM(160), SITE(54880))) - 0.95))}; call(X_44184, undefined, t86092, uint32_t(1)); }), add(B13_44188, Value((0.33 * num(k_44183))))}; invoke(t86090, NM(186), SITE(54881), t86091, uint32_t(2)); }); });
(void)({ const Value t86093 = x_44178; invoke(t86093, NM(184), SITE(54882), nullptr, uint32_t(0)); });
(void)({ const Value t86094 = p_44189; ({ const Value t86095[] = {({ const Value t86096[] = {Value((num(get(P15_44180, NM(160), SITE(54883))) - 0.72))}; call(X_44184, undefined, t86096, uint32_t(1)); }), Value((num(g_44185) - (0.12 * num(k_44183)))), Value(function(w5848, "", 1, {}, 2))}; invoke(t86094, NM(54), SITE(54884), t86095, uint32_t(3)); }); });
(void)({ const Value t86097 = TX(4271); set(x_44178, NM(27), t86097, SITE(54885)); t86097; });
for (Walk t86098(listed({listed({add(get(P15_44180, NM(160), SITE(54886)), Value(0.8)), Value(0.2)}), listed({add(get(P15_44180, NM(160), SITE(54887)), Value(1.05)), Value(0.1)}), listed({add(get(P15_44180, NM(204), SITE(54888)), Value(0.2)), Value(0.12)})})); t86098.next();) { const Value t86099 = listOf(t86098.now()); Value a2_44225 = element(t86099, 0.0); Value r_44226 = element(t86099, 1.0);
{
(void)({ const Value t86100 = x_44178; invoke(t86100, NM(180), SITE(54889), nullptr, uint32_t(0)); });
(void)({ const Value t86101 = x_44178; ({ const Value t86102[] = {({ const Value t86103[] = {a2_44225}; call(X_44184, undefined, t86103, uint32_t(1)); }), Value((num(g_44185) - (0.15 * num(k_44183)))), Value((num(r_44226) * num(k_44183))), Value((0.035 * num(k_44183))), Value(0.0), Value(0.0), G.TAU73_5489}; invoke(t86101, NM(181), SITE(54890), t86102, uint32_t(7)); }); });
(void)({ const Value t86104 = x_44178; invoke(t86104, NM(182), SITE(54891), nullptr, uint32_t(0)); });
}
}
if (less(get(H6_44191, NM(2050), SITE(54892)), Value(40.0), 1)) {
{
(void)({ const Value t86105 = TX(4272); set(x_44178, NM(27), t86105, SITE(54893)); t86105; });
(void)({ const Value t86106 = x_44178; invoke(t86106, NM(180), SITE(54894), nullptr, uint32_t(0)); });
(void)({ const Value t86107 = x_44178; ({ const Value t86108[] = {({ const Value t86109[] = {add(get(P15_44180, NM(160), SITE(54895)), Value(0.9))}; call(X_44184, undefined, t86109, uint32_t(1)); }), Value((num(g_44185) - (0.16 * num(k_44183)))), Value((0.16 * num(k_44183))), Value((0.04 * num(k_44183))), Value(0.1), Value(0.0), G.TAU73_5489}; invoke(t86107, NM(181), SITE(54896), t86108, uint32_t(7)); }); });
(void)({ const Value t86110 = x_44178; invoke(t86110, NM(182), SITE(54897), nullptr, uint32_t(0)); });
}
}
(void)(G17_44194 = ({ const Value t86111 = x_44178; ({ const Value t86112[] = {Value(0.0), g_44185, Value(0.0), h4_44187}; invoke(t86111, NM(295), SITE(54898), t86112, uint32_t(4)); }); }));
(void)({ const Value t86113 = G17_44194; ({ const Value t86114[] = {Value(0.0), TX(4273)}; invoke(t86113, NM(45), SITE(54899), t86114, uint32_t(2)); }); });
(void)({ const Value t86115 = G17_44194; ({ const Value t86116[] = {Value(1.0), TX(4274)}; invoke(t86115, NM(45), SITE(54900), t86116, uint32_t(2)); }); });
(void)({ const Value t86117 = G17_44194; set(x_44178, NM(27), t86117, SITE(54901)); t86117; });
(void)({ const Value t86118 = x_44178; ({ const Value t86119[] = {Value(0.0), g_44185, w_44186, Value((0.12 * num(k_44183)))}; invoke(t86118, NM(46), SITE(54902), t86119, uint32_t(4)); }); });
(void)(G17_44194 = ({ const Value t86120 = x_44178; ({ const Value t86121[] = {Value(0.0), g_44185, Value(0.0), h4_44187}; invoke(t86120, NM(295), SITE(54903), t86121, uint32_t(4)); }); }));
(void)({ const Value t86122 = G17_44194; ({ const Value t86123[] = {Value(0.0), TX(4275)}; invoke(t86122, NM(45), SITE(54904), t86123, uint32_t(2)); }); });
(void)({ const Value t86124 = G17_44194; ({ const Value t86125[] = {Value(1.0), TX(4276)}; invoke(t86124, NM(45), SITE(54905), t86125, uint32_t(2)); }); });
(void)({ const Value t86126 = G17_44194; set(x_44178, NM(27), t86126, SITE(54906)); t86126; });
(void)({ const Value t86127 = x_44178; ({ const Value t86128[] = {Value(0.0), add(g_44185, Value((0.12 * num(k_44183)))), w_44186, h4_44187}; invoke(t86127, NM(46), SITE(54907), t86128, uint32_t(4)); }); });
{ double n3_44227 = double(i32(((num(w_44186) * (num(h4_44187) - num(g_44185))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t86130 = n3_44227; n3_44227 = (t86130 - 1.0); t86130; })); ) {
{
(void)({ const Value t86132 = ({ Value t86131 = listed({TX(4277), TX(3932)}); element(t86131, double(i32(n3_44227) & i32(1.0))); }); set(x_44178, NM(27), t86132, SITE(54908)); t86132; });
(void)({ const Value t86133 = x_44178; ({ const Value t86134[] = {Value((num(call(R5_44190, undefined, nullptr, uint32_t(0))) * num(w_44186))), ({ Value t86136 = add(g_44185, Value((0.13 * num(k_44183)))); add(t86136, Value(({ Value t86135 = call(R5_44190, undefined, nullptr, uint32_t(0)); (num(t86135) * (num(h4_44187) - num(g_44185))); }))); }), Value((1.0 + (num(call(R5_44190, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R5_44190, undefined, nullptr, uint32_t(0)))}; invoke(t86133, NM(46), SITE(54909), t86134, uint32_t(4)); }); });
}
} }
(void)({ const Value t86137 = TX(4278); set(x_44178, NM(27), t86137, SITE(54910)); t86137; });
(void)({ const Value t86138 = x_44178; ({ const Value t86139[] = {Value(0.0), g_44185, w_44186, Value(1.0)}; invoke(t86138, NM(46), SITE(54911), t86139, uint32_t(4)); }); });
(void)({ const Value t86140 = p_44189; ({ const Value t86141[] = {({ const Value t86142[] = {Value((num(get(P15_44180, NM(160), SITE(54912))) - 1.5))}; call(X_44184, undefined, t86142, uint32_t(1)); }), add(g_44185, Value((0.3 * num(k_44183)))), Value(function(w5849, "", 1, {}, 2))}; invoke(t86140, NM(54), SITE(54913), t86141, uint32_t(3)); }); });
(void)({ const Value t86143 = p_44189; ({ const Value t86144[] = {({ const Value t86145[] = {add(get(P15_44180, NM(158), SITE(54914)), Value(0.6))}; call(X_44184, undefined, t86145, uint32_t(1)); }), add(g_44185, Value((0.32 * num(k_44183)))), Value(function(w5850, "", 1, {}, 2))}; invoke(t86143, NM(54), SITE(54915), t86144, uint32_t(3)); }); });
Value sh3_44199 = Value(function(w5853, "sh3", 1, {}, 2));
(void)f5852(TX(3856), Value(function(w5854, "", 1, {}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)f5852(TX(3857), Value(function(w5855, "", 1, {s2_44181}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)f5852(TX(182), sh3_44199, p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)({ const Value t86148 = ({ const Value t86146 = get(H6_44191, NM(1399), SITE(54916)); ({ const Value t86147[] = {Value((-2.0))}; invoke(t86146, NM(232), SITE(54917), t86147, uint32_t(1)); }); }); ({ const Value t86149[] = {Value(function(w5857, "", 2, {p_44189, X_44184, B13_44188, k_44183, P15_44180}, 2))}; invoke(t86148, NM(21), SITE(54918), t86149, uint32_t(1)); }); });
{ Box* n3_44241 = box(Value(0.0));
for (bool t86150 = false;; t86150 = true) { if (t86150) { n3_44241 = box(n3_44241->v); (n3_44241->v = Value((num(n3_44241->v) + 1.0)));
 } if (!less(n3_44241->v, Value(5.0), 0)) break;
(void)({ Value t86151 = add(TX(949), n3_44241->v); f5852(t86151, Value(function(w5858, "", 1, {H6_44191, Value(reinterpret_cast<uint64_t>(n3_44241), 0)}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180); });
} }
if (!truthy(get(H6_44191, NM(2115), SITE(54919)))) {
(void)({ const Value t86152 = p_44189; ({ const Value t86153[] = {({ const Value t86154[] = {add(get(get(get(P15_44180, NM(54), SITE(54920)), NM(1012), SITE(54921)), NM(7), SITE(54922)), Value(1.18))}; call(X_44184, undefined, t86154, uint32_t(1)); }), Value((num(B13_44188) - (1.93 * num(k_44183)))), Value(function(w5860, "", 1, {}, 2))}; invoke(t86152, NM(54), SITE(54923), t86153, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H6_44191, NM(1399), SITE(54924)), SITE(54925)))) {
(void)({ const Value t86155 = p_44189; ({ const Value t86156[] = {({ const Value t86157[] = {add(get(get(get(P15_44180, NM(54), SITE(54926)), NM(1012), SITE(54927)), NM(7), SITE(54928)), Value(0.16))}; call(X_44184, undefined, t86157, uint32_t(1)); }), Value((num(B13_44188) - (1.93 * num(k_44183)))), Value(function(w5861, "", 1, {}, 2))}; invoke(t86155, NM(54), SITE(54929), t86156, uint32_t(3)); }); });
}
(void)f5852(TX(3865), sh3_44199, p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)f5852(TX(143), Value(function(w5862, "", 1, {}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)f5852(TX(2693), Value(function(w5863, "", 1, {}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)f5852(TX(4015), Value(function(w5864, "", 1, {}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)f5852(TX(4252), Value(function(w5866, "", 1, {H6_44191}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)f5852(TX(2820), Value(function(w5867, "", 1, {H6_44191}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)f5852(TX(3101), Value(function(w5868, "", 1, {}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)f5852(TX(1245), Value(function(w5869, "", 1, {H6_44191}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)f5852(TX(1897), Value(function(w5870, "", 1, {H6_44191}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)f5852(TX(4250), Value(function(w5871, "", 1, {}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)f5852(TX(3851), G.vice_1794, p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)f5852(TX(4251), Value(function(w5872, "", 1, {H6_44191}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)f5852(TX(4254), Value(function(w5884, "", 1, {}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)f5852(TX(40), Value(function(w5885, "", 1, {s2_44181, H6_44191}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)f5852(TX(243), Value(function(w5888, "", 1, {s2_44181}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)f5852(TX(1456), Value(function(w5891, "", 1, {}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)f5852(TX(3970), G.chest2_5513, p_44189, X_44184, B13_44188, k_44183, P15_44180);
if (truthy(f5851(TX(3850), P15_44180))) {
(void)f5852(TX(3850), Value(function(w5893, "", 1, {}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180);
}
if (truthy(({ const Value t86158[] = {H6_44191, TX(2230)}; call(G.has9_5507, undefined, t86158, uint32_t(2)); }))) {
(void)({ const Value t86159 = p_44189; ({ const Value t86160[] = {({ const Value t86161[] = {Value((num(get(P15_44180, NM(204), SITE(54930))) - 0.02))}; call(X_44184, undefined, t86161, uint32_t(1)); }), B13_44188, Value(function(w5894, "", 1, {}, 2))}; invoke(t86159, NM(54), SITE(54931), t86160, uint32_t(3)); }); });
} else {
(void)({ const Value t86162 = p_44189; ({ const Value t86163[] = {({ const Value t86164[] = {add(get(P15_44180, NM(204), SITE(54932)), Value(0.02))}; call(X_44184, undefined, t86164, uint32_t(1)); }), Value((num(B13_44188) - (1.18 * num(k_44183)))), Value(function(w5896, "", 1, {}, 2))}; invoke(t86162, NM(54), SITE(54933), t86163, uint32_t(3)); }); });
}
return undefined;
}
Value w5841(const Call& c) { (void)c;  return Value(f5841(c[0], c[1], c[2], c[3], c[4])); }
// function 168231
Value w5962(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44485 = c.fn->held_()[0]; const Value t2_44478 = c.fn->held_()[1]; const Value G17_44471 = c.fn->held_()[2]; const Value z_44477 = c.fn->held_()[3]; const Value P15_44470 = c.fn->held_()[4];  Value p_44491 = c[0]; 
if (less(t_44485, add(t2_44478, Value(0.7)), 1)) {
(void)({ const Value t87066[] = {p_44491, G17_44471}; call(G.wiper_5562, undefined, t87066, uint32_t(2)); });
}
if (less(t_44485, Value((num(get(z_44477, NM(153), SITE(55393))) - 1.5)), 1)) {
(void)({ const Value t87067 = p_44491; ({ const Value t87068[] = {Value((num(get(P15_44470, NM(204), SITE(55394))) - 0.5)), Value(1.06), Value(function(w5963, "", 1, {}, 2))}; invoke(t87067, NM(458), SITE(55395), t87068, uint32_t(3)); }); });
}
return undefined;
}
// function 169126
Value w6185(const Call& c) { (void)c;   const Value t_45281 = c.fn->held_()[0]; const Value hx7_45284 = c.fn->held_()[1]; const Value hy2_45285 = c.fn->held_()[2]; const bool gas_45279 = truthy(c.fn->held_()[3]);  Value p_45286 = c[0]; 
if (less(t_45281, Value(1.62), 0)) {
(void)({ const Value t88430 = p_45286; ({ const Value t88431[] = {hx7_45284, hy2_45285, Value(function(w6186, "", 1, {Value(gas_45279)}, 2))}; invoke(t88430, NM(458), SITE(56279), t88431, uint32_t(3)); }); });
}
return undefined;
}
// at 169142
Value w6188(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45288 = c.fn->held_()[0]; const double mx_45291 = num(c.fn->held_()[1]); const double wx_45292 = num(c.fn->held_()[2]); const double wy_45293 = num(c.fn->held_()[3]); const bool cage_45294 = truthy(c.fn->held_()[4]);  Value t_45295 = c[0]; 
Value arc2_45296 = ({ const Value t88448 = ({ const Value t88446[] = {t_45295, Value(0.5), Value(1.5)}; call(G.on8_5602, undefined, t88446, uint32_t(3)); }); truthy(t88448) ? t88448 : ({ const Value t88447[] = {t_45295, Value(1.8), Value(3.0)}; call(G.on8_5602, undefined, t88447, uint32_t(3)); }); }); double f3_45297 = (truthy(arc2_45296) ? (0.55 + (0.45 * std::fabs(({ double t88449 = std::sin((num(t_45295) * 91.0)); (t88449 * std::sin(((num(t_45295) * 57.0) + 1.0))); })))) : 0.0); Value m3_45298 = ({ Value t88450 = get(c2_45288, NM(696), SITE(56292)); Value t88451 = listed({listed({Value(0.0), Value(mx_45291), TX(2214), made(SHAPE(1025), {TX(4586), Value(1.0)})}), listed({Value(3.2), Value(mx_45291), TX(2214), made(SHAPE(140), {TX(4002)})}), listed({Value(4.1), Value(mx_45291), TX(4004)})}); f5679(t_45295, t88450, t88451, made(SHAPE(231), {Value(1.0)})); });
if (less(t_45295, Value(3.2), 0)) {
(void)f5680(m3_45298, Value((wx_45292 - 0.16)), Value(((wy_45293 + 0.02) + (0.012 * std::sin((num(t_45295) * 21.0))))), undefined);
} else {
(void)f5680(m3_45298, Value((wx_45292 - 0.14)), Value(((wy_45293 + 0.03) + (0.04 * num(({ const Value t88452[] = {Value(Jmin(num(t_45295), 4.1)), Value(3.27)}; call(G.swing2_5378, undefined, t88452, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(1026), {made(SHAPE(1027), {Value(1.0), ({ const Value t88453[] = {Value((num(t_45295) / 3.0))}; call(G.clamp42_5598, undefined, t88453, uint32_t(1)); }), Value(cage_45294), Value(f3_45297)}), listed({m3_45298}), made(SHAPE(1028), {Value(wx_45292), Value(wy_45293), Value(f3_45297)}), Value(function(w6189, "fx", 3, {arc2_45296, Value(wx_45292), Value(wy_45293), t_45295}, 2))});
}
// rub 169153
Value f6190(Value c2_45302) { 
const Value t88457 = c2_45302; needObject(t88457); Value G17_45303 = get(t88457, NM(452), SITE(56296)); Value bike2_45304 = get(G17_45303, NM(93), SITE(56297)); Value X_45305 = (truthy(bike2_45304) ? add(get(G17_45303, NM(1996), SITE(56298)), Value(0.12)) : Value((({ Value t88458 = get(get(G17_45303, NM(387), SITE(56299)), NM(7), SITE(56300)); (num(t88458) - num(get(get(G17_45303, NM(387), SITE(56301)), NM(158), SITE(56302)))); }) - 0.3))); double y_45306 = (truthy(bike2_45304) ? (num(get(G17_45303, NM(455), SITE(56303))) * 0.62) : Jmax(0.42, num(add(get(G17_45303, NM(713), SITE(56304)), Value(0.3))))); double mx_45307 = (num(X_45305) - 0.62);
return made(SHAPE(891), {TX(788), listed({X_45305, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_45302, NM(696), SITE(56305)), TX(4006)})}), listed({listed({Value(0.0), TX(4587), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w6191, "at", 1, {c2_45302, Value(mx_45307), X_45305, Value(y_45306)}, 0))});
}
// at 169155
Value w6191(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45302 = c.fn->held_()[0]; const double mx_45307 = num(c.fn->held_()[1]); const Value X_45305 = c.fn->held_()[2]; const double y_45306 = num(c.fn->held_()[3]);  Value t_45308 = c[0]; 
Value m3_45309 = ({ Value t88459 = get(c2_45302, NM(696), SITE(56306)); Value t88460 = listed({listed({Value(0.0), Value(mx_45307), TX(2214)}), listed({Value(3.4), Value(mx_45307), TX(2214)})}); f5679(t_45308, t88459, t88460, made(SHAPE(231), {Value(1.0)})); }); Value a2_45310 = add(X_45305, Value((0.085 * std::cos(({ double t88461 = ((num(t_45308) - num(element(G.RUB_5612, 0.0))) * M_PI); (t88461 / num(element(G.RUB_5612, 1.0))); }))))); bool w_45311 = less(t_45308, Value(3.3), 0);
if (w_45311) {
(void)f5680(m3_45309, Value((num(a2_45310) - 0.02)), Value(y_45306), undefined);
} else {
(void)f5680(m3_45309, Value((num(X_45305) - 0.12)), Value((y_45306 + 0.18)), undefined);
}
return made(SHAPE(1013), {Value(object()), listed({m3_45309}), listed({Value(function(w6192, "", 1, {X_45305, Value(y_45306), t_45308, Value(w_45311), a2_45310}, 2))})});
}
// function 169216
Value w6202(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_45351 = c.fn->held_()[0]; const double u_45353 = num(c.fn->held_()[1]);  Value q2_45354 = c[0]; Value i_45355 = c[1]; 
return ({ const Value t88530[] = {element(all6_45351, i_45355), q2_45354, Value(u_45353)}; call(G.mix27_5597, undefined, t88530, uint32_t(3)); });
}
// padSet 182719
Value f6437() { Globals& G = *now_; 
Value c2_46295 = ({ const Value t90990 = G.store4_4778; ({ const Value t90991[] = {TX(102), Value(object())}; invoke(t90990, NM(197), SITE(58555), t90991, uint32_t(2)); }); });
if (truthy(({ const Value t90992 = get(c2_46295, NM(16), SITE(58556)); !truthy(t90992) ? t90992 : Value(isIn(TX(2822), get(c2_46295, NM(16), SITE(58557)))); }))) {
{
(void)eraseName(c2_46295, NM(16));
(void)({ const Value t90993 = G.store4_4778; ({ const Value t90994[] = {TX(102), c2_46295}; invoke(t90993, NM(200), SITE(58558), t90994, uint32_t(2)); }); });
}
}
if ((equal(({ Value t90996; t90996 = ({ const Value t90997 = get(c2_46295, NM(16), SITE(58559)); if (t90997.none()) goto L90995; get(t90997, NM(214), SITE(58560)); }); L90995: t90996; }), TX(4984)) && equal(get(get(c2_46295, NM(16), SITE(58561)), NM(2451), SITE(58562)), TX(4985)))) {
{
(void)({ const Value t90998 = TX(4985); set(get(c2_46295, NM(16), SITE(58563)), NM(214), t90998, SITE(58564)); t90998; });
(void)({ const Value t90999 = TX(4984); set(get(c2_46295, NM(16), SITE(58565)), NM(2451), t90999, SITE(58566)); t90999; });
(void)({ const Value t91000 = G.store4_4778; ({ const Value t91001[] = {TX(102), c2_46295}; invoke(t91000, NM(200), SITE(58567), t91001, uint32_t(2)); }); });
}
}
if ((equal(({ Value t91003; t91003 = ({ const Value t91004 = get(c2_46295, NM(16), SITE(58568)); if (t91004.none()) goto L91002; get(t91004, NM(939), SITE(58569)); }); L91002: t91003; }), TX(4986)) && equal(get(get(c2_46295, NM(16), SITE(58570)), NM(881), SITE(58571)), TX(4987)))) {
{
(void)({ const Value t91005 = TX(4987); set(get(c2_46295, NM(16), SITE(58572)), NM(939), t91005, SITE(58573)); t91005; });
(void)({ const Value t91006 = TX(4986); set(get(c2_46295, NM(16), SITE(58574)), NM(881), t91006, SITE(58575)); t91006; });
(void)({ const Value t91007 = G.store4_4778; ({ const Value t91008[] = {TX(102), c2_46295}; invoke(t91007, NM(200), SITE(58576), t91008, uint32_t(2)); }); });
}
}
if ((equal(({ Value t91010; t91010 = ({ const Value t91011 = get(c2_46295, NM(16), SITE(58577)); if (t91011.none()) goto L91009; get(t91011, NM(881), SITE(58578)); }); L91009: t91010; }), TX(4986)) && equal(get(get(c2_46295, NM(16), SITE(58579)), NM(1760), SITE(58580)), TX(4988)))) {
{
(void)({ const Value t91012 = TX(4988); set(get(c2_46295, NM(16), SITE(58581)), NM(881), t91012, SITE(58582)); t91012; });
(void)({ const Value t91013 = TX(4986); set(get(c2_46295, NM(16), SITE(58583)), NM(1760), t91013, SITE(58584)); t91013; });
(void)({ const Value t91014 = G.store4_4778; ({ const Value t91015[] = {TX(102), c2_46295}; invoke(t91014, NM(200), SITE(58585), t91015, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t91016 = get(c2_46295, NM(16), SITE(58586)); !truthy(t91016) ? t91016 : Value(!equal(get(c2_46295, NM(188), SITE(58587)), Value(2.0))); }))) {
{
Value m3_46298 = get(c2_46295, NM(16), SITE(58588));
if ((equal(get(m3_46298, NM(2450), SITE(58589)), TX(4989)) && !truthy(get(m3_46298, NM(327), SITE(58590))))) {
{
(void)({ const Value t91017 = TX(4989); set(m3_46298, NM(327), t91017, SITE(58591)); t91017; });
(void)({ const Value t91018 = TX(2); set(m3_46298, NM(2450), t91018, SITE(58592)); t91018; });
}
}
if (equal(get(m3_46298, NM(1943), SITE(58593)), TX(4990))) {
{
(void)({ const double t91019 = 3.0; set(c2_46295, NM(2452), Value(t91019), SITE(58594)); t91019; });
for (Walk t91020(listed({TX(4883), TX(4964), TX(4690)})); t91020.next();) { Value a2_46300 = t91020.now();
(void)eraseAt(m3_46298, a2_46300);
}
}
}
Value base10_46299 = ({ const Value t91021[] = {Value(0.0), ({ const Value t91022 = get(c2_46295, NM(2452), SITE(58595)); truthy(t91022) ? t91022 : Value(1.0); })}; call(G.layout3_5012, undefined, t91021, uint32_t(2)); });
(void)({ const Value t91029 = ({ const Value t91023 = global(NM(51), SITE(58596)); ({ const Value t91024[] = {({ const Value t91027 = ({ const Value t91025 = global(NM(51), SITE(58597)); ({ const Value t91026[] = {m3_46298}; invoke(t91025, NM(52), SITE(58598), t91026, uint32_t(1)); }); }); ({ const Value t91028[] = {Value(function(w6438, "", 1, {base10_46299}, 2))}; invoke(t91027, NM(53), SITE(58599), t91028, uint32_t(1)); }); })}; invoke(t91023, NM(642), SITE(58600), t91024, uint32_t(1)); }); }); set(c2_46295, NM(16), t91029, SITE(58601)); t91029; });
(void)({ const double t91030 = 2.0; set(c2_46295, NM(188), Value(t91030), SITE(58602)); t91030; });
(void)({ const Value t91031 = G.store4_4778; ({ const Value t91032[] = {TX(102), c2_46295}; invoke(t91031, NM(200), SITE(58603), t91032, uint32_t(2)); }); });
}
}
Value own9_46296 = ({ const Value t91033 = get(c2_46295, NM(16), SITE(58604)); truthy(t91033) ? t91033 : Value(object()); }); Value used_46297 = ({ const Value t91036 = ({ const Value t91034 = global(NM(51), SITE(58605)); ({ const Value t91035[] = {own9_46296}; invoke(t91034, NM(1333), SITE(58606), t91035, uint32_t(1)); }); }); ({ const Value t91037[] = {G.codes_5006}; invoke(t91036, NM(501), SITE(58607), t91037, uint32_t(1)); }); });
(void)({ Value t91048 = G.pad2_6356; ({ const Value t91047 = ({ Obj* t91038 = object(1); copyInto(t91038, ({ const Value t91039 = global(NM(51), SITE(58608)); ({ const Value t91040[] = {({ const Value t91045 = ({ const Value t91041 = global(NM(51), SITE(58609)); ({ const Value t91042[] = {({ const Value t91043[] = {get(c2_46295, NM(2453), SITE(58610)), (G.padFeet_6304 = ({ const Value t91044[] = {c2_46295}; call(G.feet3_6305, undefined, t91044, uint32_t(1)); }))}; call(G.layout3_5012, undefined, t91043, uint32_t(2)); })}; invoke(t91041, NM(52), SITE(58611), t91042, uint32_t(1)); }); }); ({ const Value t91046[] = {Value(function(w6439, "", 1, {own9_46296, used_46297}, 2))}; invoke(t91045, NM(16), SITE(58612), t91046, uint32_t(1)); }); })}; invoke(t91039, NM(642), SITE(58613), t91040, uint32_t(1)); }); })); Value{t91038}; }); set(t91048, NM(16), t91047, SITE(58614)); t91047; }); });
(void)({ Value t91051 = G.pad2_6356; ({ const Value t91050 = ({ const Value t91049 = get(c2_46295, NM(414), SITE(58615)); truthy(t91049) ? t91049 : TX(381); }); set(t91051, NM(414), t91050, SITE(58616)); t91050; }); });
(void)({ Value t91054 = G.pad2_6356; ({ const Value t91053 = ({ const Value t91052 = get(c2_46295, NM(513), SITE(58617)); !t91052.none() ? t91052 : Value(1.0); }); set(t91054, NM(513), t91053, SITE(58618)); t91053; }); });
(void)f6436();
return undefined;
}
// fix 150
Value w6502(const Call& c) { (void)c;     Value v_46460 = c[0]; Value d_46461 = c[1]; 
Value s2_46462 = ({ const Value t92011 = v_46460; ({ const Value t92012[] = {d_46461}; invoke(t92011, NM(195), SITE(59722), t92012, uint32_t(1)); }); });
return (truthy(({ const Value t92015 = regex(TX(5112), ""); ({ const Value t92016[] = {s2_46462}; invoke(t92015, NM(231), SITE(59724), t92016, uint32_t(1)); }); })) ? ({ const Value t92013 = s2_46462; ({ const Value t92014[] = {Value(1.0)}; invoke(t92013, NM(232), SITE(59723), t92014, uint32_t(1)); }); }) : s2_46462);
}
// function 320
Value w6513(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t92213 = self; invoke(t92213, NM(2433), SITE(59927), nullptr, uint32_t(0)); });
}
// pos 598
double f6549(Value q2_46637, Value low9_46624, Value top3_46621, double W9_46629) { Globals& G = *now_; 
return (num(({ const Value t92541[] = {Value(({ double t92542 = (num(q2_46637) - num(low9_46624)); (t92542 / (num(top3_46621) - num(low9_46624))); }))}; call(G.clamp_34, undefined, t92541, uint32_t(1)); })) * W9_46629);
}
// function 761
Value w6576(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46694 = c.fn->held_()[0]; const Value calm2_46695 = c.fn->held_()[1];  Value c2_46699 = c[0]; 
return ({ const Value t92713[] = {c2_46699, t_46694, calm2_46695}; call(G.value_98, undefined, t92713, uint32_t(3)); });
}
// function 800
Value w6582(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46700 = c.fn->held_()[0]; Box* X_46713 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_46704 = c.fn->held_()[2]; const Value fz_46711 = c.fn->held_()[3]; const Value grey2_46712 = c.fn->held_()[4]; const Value W9_46715 = c.fn->held_()[5]; const double gap3_46717 = num(c.fn->held_()[6]);  Value q2_46728 = c[0]; Value i_46729 = c[1]; 
(void)({ const Value t92763[] = {x_46700, q2_46728, X_46713->v, y_46704, fz_46711, grey2_46712}; call(G.figure_97, undefined, t92763, uint32_t(6)); });
(void)(X_46713->v = ({ Value t92764 = X_46713->v; add(t92764, add(element(W9_46715, i_46729), Value(gap3_46717))); }));
return undefined;
}
// still 904
Value w6598(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46802 = c[0]; 
return Value((equal(c2_46802, get(G.C_30, NM(572), SITE(60561))) ? (1.0 - (num(get(G.EYE_105, NM(132), SITE(60560))) * 0.3)) : 1.0));
}
// back 1880
Value w6722(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_47206 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4]; const Value figured_47222 = c.fn->held_()[5]; const Value LEAN0_47212 = c.fn->held_()[6];  Value p_47465 = c[0]; Value S37_47466 = c[1]; Value D10_47467 = c[2]; 
Value W9_47468 = TX(5431); Value dim15_47469 = TX(5432);
(void)({ const Value t94389 = p_47465; ({ const Value t94390[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5433), TX(5434), Value(1.4)}; invoke(t94389, NM(307), SITE(61727), t94390, uint32_t(5)); }); });
(void)({ const Value t94391 = p_47465; ({ const Value t94392[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5435), TX(5436)}; invoke(t94391, NM(113), SITE(61728), t94392, uint32_t(7)); }); });
for (Walk t94393(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t94393.next();) { const Value t94394 = listOf(t94393.now()); Value x_47471 = element(t94394, 0.0); Value r_47472 = element(t94394, 1.0);
{
(void)({ const Value t94395 = p_47465; ({ const Value t94396[] = {x_47471, Value((-38.0)), r_47472, TX(5437)}; invoke(t94395, NM(262), SITE(61729), t94396, uint32_t(4)); }); });
(void)({ const Value t94397 = p_47465; ({ const Value t94398[] = {x_47471, Value((-38.0)), Value((num(r_47472) - 1.4)), TX(5438), TX(5439)}; invoke(t94397, NM(838), SITE(61730), t94398, uint32_t(5)); }); });
}
}
(void)({ const Value t94399 = p_47465; ({ const Value t94400[] = {S37_47466, Value(51.0), made(SHAPE(1162), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_47468, W9_47468, W9_47468}), TX(5440)})}; invoke(t94399, NM(2583), SITE(61731), t94400, uint32_t(3)); }); });
(void)({ const Value t94401 = p_47465; ({ const Value t94402[] = {S37_47466, get(S37_47466, NM(24), SITE(61732)), get(S37_47466, NM(251), SITE(61733)), Value(49.0), Value(4.6), TX(5441)}; invoke(t94401, NM(1047), SITE(61734), t94402, uint32_t(6)); }); });
(void)({ const Value t94403 = p_47465; ({ const Value t94404[] = {S37_47466, Value(35.0), Value(12.0), W9_47468, made(SHAPE(1178), {SANS3_47206})}; invoke(t94403, NM(2584), SITE(61735), t94404, uint32_t(5)); }); });
(void)({ const Value t94405 = p_47465; ({ const Value t94406[] = {add(TX(5270), get(S37_47466, NM(2585), SITE(61736))), Value(97.0), Value((-55.0)), Value(7.0), dim15_47469, made(SHAPE(1176), {Value(5.4), Value(26.0)})}; invoke(t94405, NM(109), SITE(61737), t94406, uint32_t(6)); }); });
(void)({ Value t94407 = f6681(D10_47467, TOP13_47214, bodyOf3_47204); f6692(p_47465, (-11.0), (-38.0), 54.0, t94407, made(SHAPE(1174), {Value(20.0), W9_47468, Value((-124.0)), Value(124.0)}), figured_47222, LEAN0_47212, U2_47203); });
(void)({ const Value t94408 = p_47465; ({ const Value t94409[] = {get(U2_47203, NM(146), SITE(61738)), Value((-11.0)), Value((-56.0)), Value(8.0), dim15_47469}; invoke(t94408, NM(109), SITE(61739), t94409, uint32_t(5)); }); });

(void)f6723((-90.0), TX(5229), 4.0, clk2_47192, p_47465, W9_47468, dim15_47469);
(void)f6723(0.0, TX(5226), 0.0, clk2_47192, p_47465, W9_47468, dim15_47469);
(void)f6723(90.0, TX(3907), 4.0, clk2_47192, p_47465, W9_47468, dim15_47469);
(void)({ const Value t94410 = p_47465; ({ const Value t94411[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5333), TX(4178), Value(1.3)}; invoke(t94410, NM(113), SITE(61740), t94411, uint32_t(8)); }); });
for (Walk t94412(get(self, NM(1130), SITE(61741))); t94412.next();) { const Value t94413 = listOf(t94412.now()); Value x_47481 = element(t94413, 0.0); Value n3_47482 = element(t94413, 1.0);
{
(void)({ const Value t94414 = p_47465; ({ const Value t94415[] = {x_47481, Value(65.0), Value(29.0), TX(5253)}; invoke(t94414, NM(262), SITE(61742), t94415, uint32_t(4)); }); });
(void)({ const Value t94416 = p_47465; ({ const Value t94417[] = {x_47481, Value(65.0), Value(28.0), Value(1.6), TX(5442)}; invoke(t94416, NM(48), SITE(61743), t94417, uint32_t(5)); }); });
(void)({ const Value t94418 = p_47465; ({ const Value t94419[] = {x_47481, Value(65.0), Value(26.0), Value((truthy(x_47481) ? (-120.0) : 0.0)), Value((truthy(x_47481) ? 120.0 : 360.0)), made(SHAPE(1164), {Value((truthy(x_47481) ? 6.0 : 12.0)), n3_47482, TX(5443), Value(1.2), W9_47468, Value(6.8), Value(0.5), (less(x_47481, Value(0.0), 0) ? TX(5440) : null)})}; invoke(t94418, NM(93), SITE(61744), t94419, uint32_t(6)); }); });
}
}
for (Walk t94420(listed({Value((-132.0)), Value(132.0)})); t94420.next();) { Value x_47483 = t94420.now();
(void)({ const Value t94421 = p_47465; ({ const Value t94422[] = {Value((num(x_47483) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5333), TX(5422), Value(1.0)}; invoke(t94421, NM(113), SITE(61745), t94422, uint32_t(8)); }); });
}
return undefined;
}
// live 2990
Value w6807(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_47196 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value oilP2_47195 = c.fn->held_()[2]; const Value clamp54_47194 = c.fn->held_()[3]; const Value press3_47199 = c.fn->held_()[4]; const Value fuel2_47198 = c.fn->held_()[5]; const Value clk2_47192 = c.fn->held_()[6]; const Value SANS3_47206 = c.fn->held_()[7]; const Value SOFT9_47210 = c.fn->held_()[8]; const Value TOP13_47214 = c.fn->held_()[9]; const Value bodyOf3_47204 = c.fn->held_()[10]; const Value U2_47203 = c.fn->held_()[11];  Value p_48108 = c[0]; Value S37_48109 = c[1]; Value D10_48110 = c[2]; Value v_48111 = c[3]; 
Value t_48112 = get(v_48111, NM(153), SITE(62692)); Value N8_48113 = TX(5754); Value hub2_48114 = TX(565);
(void)({ const Value t96046 = listed({({ const Value t96040[] = {t_48112}; call(oilT2_47196, undefined, t96040, uint32_t(1)); }), ({ const Value t96041[] = {t_48112}; call(water5_47197, undefined, t96041, uint32_t(1)); }), ({ const Value t96042[] = {t_48112}; call(oilP2_47195, undefined, t96042, uint32_t(1)); }), ({ const Value t96043[] = {({ const Value t96044[] = {t_48112, D10_48110}; call(press3_47199, undefined, t96044, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp54_47194, undefined, t96043, uint32_t(3)); }), ({ const Value t96045[] = {t_48112, D10_48110}; call(fuel2_47198, undefined, t96045, uint32_t(2)); })}); ({ const Value t96047[] = {Value(function(w6808, "", 2, {p_48108, clk2_47192, clamp54_47194, N8_48113, hub2_48114, self}, 2))}; invoke(t96046, NM(21), SITE(62693), t96047, uint32_t(1)); }); });
(void)({ const Value t96053 = listed({listed({TX(5569), ({ const Value t96048 = get(v_48111, NM(132), SITE(62694)); !truthy(t96048) ? t96048 : Value(!truthy(get(t_48112, NM(2391), SITE(62695)))); })}), listed({TX(5569), ({ const Value t96051 = ({ const Value t96049 = get(v_48111, NM(132), SITE(62696)); !truthy(t96049) ? t96049 : get(t_48112, NM(2391), SITE(62697)); }); !truthy(t96051) ? t96051 : Value(less(({ const Value t96050 = get(t_48112, NM(2541), SITE(62698)); truthy(t96050) ? t96050 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t96052 = get(v_48111, NM(132), SITE(62699)); !truthy(t96052) ? t96052 : Value(!!truthy(get(t_48112, NM(2542), SITE(62700)))); })}), listed({TX(5569), Value(!!truthy(get(t_48112, NM(681), SITE(62701))))})}); ({ const Value t96054[] = {Value(function(w6809, "", 2, {p_48108}, 2))}; invoke(t96053, NM(21), SITE(62702), t96054, uint32_t(1)); }); });
(void)f6680(p_48108, get(v_48111, NM(1045), SITE(62703)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT9_47210);
(void)({ const Value t96055 = p_48108; ({ const Value t96056[] = {get(v_48111, NM(38), SITE(62704)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t96057 = v_48111; ({ const Value t96058[] = {TX(5508), TX(5695)}; invoke(t96057, NM(269), SITE(62705), t96058, uint32_t(2)); }); }), ({ Obj* t96059 = object(2); copyInto(t96059, SANS3_47206); t96059->put(NM(2433), Value(15.0)); Value{t96059}; })}; invoke(t96055, NM(2582), SITE(62706), t96056, uint32_t(6)); }); });
for (Walk t96060(listed({listed({Value((-58.0)), ({ const Value t96062[] = {Value(((-125.0) + (250.0 * num(f6685(v_48111, f6681(D10_48110, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96062, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t96063 = p_48108; ({ const Value t96064[] = {S37_48109, get(v_48111, NM(0), SITE(62707))}; invoke(t96063, NM(1425), SITE(62708), t96064, uint32_t(2)); }); })})})); t96060.next();) { const Value t96061 = listOf(t96060.now()); Value X_48126 = element(t96061, 0.0); Value w_48127 = element(t96061, 1.0);
{
(void)({ const Value t96065 = p_48108; ({ const Value t96066[] = {X_48126, Value(4.0), w_48127, TX(5273), Value(51.0), Value(2.8), N8_48113, Value(0.0)}; invoke(t96065, NM(681), SITE(62709), t96066, uint32_t(8)); }); });
(void)({ const Value t96067 = p_48108; ({ const Value t96068[] = {X_48126, Value(4.0), Value(9.6), hub2_48114}; invoke(t96067, NM(262), SITE(62710), t96068, uint32_t(4)); }); });
(void)({ const Value t96069 = p_48108; ({ const Value t96070[] = {X_48126, Value(4.0), Value(9.6), Value(0.9), TX(5755)}; invoke(t96069, NM(48), SITE(62711), t96070, uint32_t(5)); }); });
}
}
return undefined;
}
// sign 4303
Value w6886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48600 = c[0]; Value px3_48601 = c[1]; Value py2_48602 = c[2]; Value h4_48603 = c[3]; Value c2_48604 = c[4]; 
if (truthy(({ const Value t97089 = self; ({ const Value t97090[] = {px3_48601, py2_48602}; invoke(t97089, NM(1070), SITE(63311), t97090, uint32_t(2)); }); }))) {
return undefined;
}
Value x_48605 = get(self, NM(7), SITE(63312)); double w_48606 = ({ double t97091 = (num(h4_48603) * 0.1); Jmax(t97091, (0.9 / num(get(self, NM(164), SITE(63313))))); });
(void)({ const Value t97093 = ({ const Value t97092 = TX(91); set(x_48605, NM(177), t97092, SITE(63314)); t97092; }); set(x_48605, NM(178), t97093, SITE(63315)); t97093; });
(void)({ const Value t97094 = c2_48604; set(x_48605, NM(179), t97094, SITE(63316)); t97094; });
(void)({ const double t97095 = w_48606; set(x_48605, NM(183), Value(t97095), SITE(63317)); t97095; });
(void)({ const Value t97096 = G.icons_137; const Value t97097 = element(t97096, k_48600); ({ const Value t97098[] = {self, px3_48601, py2_48602, h4_48603, c2_48604, Value(w_48606)}; call(t97097, t97096, t97098, uint32_t(6)); }); });
(void)({ const Value t97099 = TX(320); set(x_48605, NM(178), t97099, SITE(63318)); t97099; });
(void)({ const Value t97100 = TX(1669); set(x_48605, NM(177), t97100, SITE(63319)); t97100; });
return undefined;
}
// at 5866
Value w7035(const Call& c) { (void)c;     Value f3_49445 = c[0]; Value m3_49446 = c[1]; 
double u_49447 = Jmin(1.0, (num(f3_49445) / 0.34)); double w_49448 = Jmax(0.0, ((num(f3_49445) - 0.34) / 0.66));
return listed({Value((num(m3_49446) * ((36.0 + (u_49447 * 12.0)) + (w_49448 * 66.0)))), Value(((60.0 - (u_49447 * 62.0)) - (w_49448 * 46.0)))});
}
// pos 5870
Value w7036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49449 = c[0]; Value r_49450 = c[1]; 
Value f3_49451 = ({ const Value t99373[] = {Value((num(r_49450) / num(get(S37_49449, NM(251), SITE(64782)))))}; call(G.clamp2_128, undefined, t99373, uint32_t(1)); }); const Value t99376 = listOf(({ const Value t99374 = self; ({ const Value t99375[] = {f3_49451, Value(1.0)}; invoke(t99374, NM(54), SITE(64783), t99375, uint32_t(2)); }); })); Value a2_49452 = element(t99376, 0.0); Value b_49453 = element(t99376, 1.0);
return (less(f3_49451, Value(0.34), 0) ? listed({add(a2_49452, Value(6.0)), add(b_49453, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_49452, Value(3.0)), ({ Value t99377 = add(b_49453, Value(8.0)); add(t99377, Value((num(f3_49451) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// back 6419
Value w7099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49725 = c[0]; Value S37_49726 = c[1]; 
(void)({ const Value t100162 = p_49725; ({ const Value t100163[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5492), TX(6137), Value(1.4)}; invoke(t100162, NM(307), SITE(65299), t100163, uint32_t(5)); }); });
(void)({ const Value t100164 = p_49725; ({ const Value t100165[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6329), TX(6330)}; invoke(t100164, NM(113), SITE(65300), t100165, uint32_t(7)); }); });
(void)({ const Value t100166 = p_49725; ({ const Value t100167[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6329), TX(6330)}; invoke(t100166, NM(113), SITE(65301), t100167, uint32_t(7)); }); });
{ double i_49730 = 0.0;
for (; (i_49730 < 5.0); (i_49730 = (i_49730 + 1.0))) {
(void)({ const Value t100169 = p_49725; ({ const Value t100170[] = {TX(6331), Value(1.0), Value((-134.0)), Value((34.0 - (i_49730 * 24.0))), Value(22.0), Value((34.0 - (i_49730 * 24.0)))}; invoke(t100169, NM(49), SITE(65302), t100170, uint32_t(6)); }); });
} }
(void)({ const Value t100171[] = {Value(36.0), Value(function(w7100, "", 2, {p_49725, S37_49726, self}, 2))}; call(G.rowOf_167, undefined, t100171, uint32_t(2)); });
double n3_49727 = ({ Value t100172 = get(S37_49726, NM(251), SITE(65303)); (num(t100172) / num(get(S37_49726, NM(2605), SITE(65304)))); }); Value e_49728 = ({ const Value t100173 = p_49725; ({ const Value t100174[] = {S37_49726, Value((152.0 / n3_49727)), Value(9.6)}; invoke(t100173, NM(331), SITE(65305), t100174, uint32_t(3)); }); });
{ Value i_49733 = Value(0.0);
for (; less(i_49733, Value(n3_49727), 2); (void)(i_49733 = add(i_49733, e_49728))) {
(void)({ const Value t100176 = p_49725; ({ const Value t100177[] = {Value(({ double t100179 = ({ Value t100178 = i_49733; (num(t100178) * num(get(S37_49726, NM(2605), SITE(65306)))); }); (t100179 / num(get(S37_49726, NM(2585), SITE(65307)))); })), ({ const Value t100180[] = {({ const Value t100181 = self; ({ const Value t100182[] = {Value((num(i_49733) / n3_49727))}; invoke(t100181, NM(114), SITE(65308), t100182, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_128, undefined, t100180, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t100184 = ({ Value t100183 = i_49733; (num(t100183) * num(get(S37_49726, NM(2605), SITE(65309)))); }); less(Value(t100184), get(S37_49726, NM(24), SITE(65310)), 3); }) ? TX(6332) : TX(6333)), ({ Obj* t100185 = object(2); copyInto(t100185, G.SQUARE_161); t100185->put(NM(153), Value(0.13)); Value{t100185}; })}; invoke(t100176, NM(2582), SITE(65311), t100177, uint32_t(6)); }); });
} }
Value x_49729 = get(p_49725, NM(7), SITE(65312));
(void)({ const Value t100186 = TX(6333); set(x_49729, NM(179), t100186, SITE(65313)); t100186; });
(void)({ const double t100187 = 1.4; set(x_49729, NM(183), Value(t100187), SITE(65314)); t100187; });
(void)({ const Value t100188 = x_49729; invoke(t100188, NM(180), SITE(65315), nullptr, uint32_t(0)); });
{ double i_49734 = 0.0;
for (; (i_49734 <= 40.0); (i_49734 = (i_49734 + 1.0))) {
(void)({ const Value t100190 = x_49729; ({ const Value t100191[] = {({ const Value t100192 = self; ({ const Value t100193[] = {Value((i_49734 / 40.0))}; invoke(t100192, NM(114), SITE(65316), t100193, uint32_t(1)); }); }), Value((num(({ const Value t100194 = self; ({ const Value t100195[] = {Value((i_49734 / 40.0))}; invoke(t100194, NM(562), SITE(65317), t100195, uint32_t(1)); }); })) - 3.0))}; invoke(t100190, NM(186), SITE(65318), t100191, uint32_t(2)); }); });
} }
(void)({ const Value t100196 = x_49729; invoke(t100196, NM(184), SITE(65319), nullptr, uint32_t(0)); });
(void)({ const Value t100197 = p_49725; ({ const Value t100198[] = {add(TX(5517), get(S37_49726, NM(2585), SITE(65320))), Value((-56.0)), Value(64.0), Value(7.8), TX(4232)}; invoke(t100197, NM(109), SITE(65321), t100198, uint32_t(5)); }); });
(void)({ const Value t100199 = p_49725; ({ const Value t100200[] = {TX(5468), Value(90.0), Value(62.0), Value(7.8), TX(4232)}; invoke(t100199, NM(109), SITE(65322), t100200, uint32_t(5)); }); });
(void)({ const Value t100201 = p_49725; ({ const Value t100202[] = {TX(6330), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t100201, NM(49), SITE(65323), t100202, uint32_t(6)); }); });
return undefined;
}
// unit 6820
Value w7141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_21, NM(146), SITE(65687));
}
// lone 8238
Value w7304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50717 = c[0]; Value c2_50718 = c[1]; Value ink2_50719 = c[2]; 
const Value t102436 = c2_50718; needObject(t102436); Value r_50720 = get(t102436, NM(158), SITE(67410)); Value k_50721 = get(t102436, NM(164), SITE(67411)); const Value t102437 = listOf(get(c2_50718, NM(78), SITE(67412))); Value lo_50722 = element(t102437, 0.0); Value hi_50723 = element(t102437, 1.0); Value kc_50724 = get(p_50717, NM(2624), SITE(67413)); Value X_50725 = ({ Value t102438 = get(c2_50718, NM(7), SITE(67414)); add(t102438, element(get(c2_50718, NM(706), SITE(67415)), 0.0)); }); Value Y_50726 = ({ Value t102439 = get(c2_50718, NM(271), SITE(67416)); add(t102439, element(get(c2_50718, NM(706), SITE(67417)), 1.0)); }); double least_50727 = (G.LEAST2_189 / num(kc_50724)); double h4_50728 = Jmax((num(r_50720) * num(({ const Value t102440 = get(c2_50718, NM(2635), SITE(67418)); truthy(t102440) ? t102440 : Value(0.24); }))), least_50727); Value I2_50729 = get(c2_50718, NM(2581), SITE(67419));
(void)({ const Value t102441 = k_50721; set(self, NM(54), t102441, SITE(67420)); t102441; });
if ((h4_50728 > (num(r_50720) * 0.42))) {
return undefined;
}
Value lab2_50730 = get(c2_50718, NM(2641), SITE(67421));
if (!truthy(lab2_50730)) {
(void)(lab2_50730 = (equal(k_50721, TX(5146)) ? listed({listed({lo_50722, TX(4108)}), listed({Value((num(add(lo_50722, hi_50723)) / 2.0)), TX(5249)}), listed({hi_50723, TX(5237)})}) : (equal(k_50721, TX(6512)) ? listed({listed({Value(8.0), TX(5239)}), listed({Value(12.0), TX(6493)}), listed({Value(16.0), TX(5241)})}) : (equal(k_50721, TX(4974)) ? ({ const Value t102443 = ({ Arr* t102442 = array(5); t102442->push(listed({Value(std::ceil(num(lo_50722))), Value(toStr(Value(std::fabs(std::ceil(num(lo_50722))))))})); t102442->push(listed({Value(0.0), TX(10)})); t102442->push(listed({Value(1.0), TX(4667)})); spread(t102442, (less(hi_50723, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5709)})}) : Value(array()))); spread(t102442, (less(hi_50723, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6494)})}) : Value(array()))); Value{t102442}; }); ({ const Value t102444[] = {Value(function(w7305, "", 3, {}, 2))}; invoke(t102443, NM(53), SITE(67422), t102444, uint32_t(1)); }); }) : listed({listed({lo_50722, Value(toStr(lo_50722))}), listed({hi_50723, Value(toStr(hi_50723))})})))));
}
if (((equal(k_50721, TX(5146)) && !truthy(get(c2_50718, NM(2641), SITE(67423)))) && less(({ const Value t102445 = G.U_21; ({ const Value t102446[] = {TX(5037), Value(100.0)}; invoke(t102445, NM(329), SITE(67424), t102446, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_50730 = listed({listed({lo_50722, TX(5633)}), listed({Value((num(add(lo_50722, hi_50723)) / 2.0)), TX(6513)}), listed({hi_50723, TX(6514)})}));
}
if ((equal(k_50721, TX(5148)) && equal(({ const Value t102447 = G.U_21; ({ const Value t102448[] = {TX(5121)}; invoke(t102447, NM(65), SITE(67425), t102448, uint32_t(1)); }); }), TX(6515)))) {
(void)(lab2_50730 = ({ const Value t102449 = lab2_50730; ({ const Value t102450[] = {Value(function(w7307, "", 1, {}, 2))}; invoke(t102449, NM(16), SITE(67426), t102450, uint32_t(1)); }); }));
}
Value put7_50731 = Value(array());
for (Walk t102451(lab2_50730); t102451.next();) { const Value t102452 = listOf(t102451.now()); Value v_50738 = element(t102452, 0.0); Value s2_50739 = element(t102452, 1.0);
{
Value a2_50740 = ({ const Value t102453 = self; ({ const Value t102454[] = {c2_50718, v_50738}; invoke(t102453, NM(2491), SITE(67427), t102454, uint32_t(2)); }); }); double C6_50741 = std::cos(num(a2_50740)); double q2_50742 = std::sin(num(a2_50740)); double wd_50743 = ((num(lengthOf(s2_50739, SITE(67428))) * 0.72) * h4_50728); double R5_50744 = (({ Value t102455 = get(c2_50718, NM(2640), SITE(67429)); (num(t102455) - (num(r_50720) * 0.2)); }) - (((std::fabs(C6_50741) * wd_50743) + (std::fabs(q2_50742) * h4_50728)) / 2.0)); Value e_50745 = listed({s2_50739, add(X_50725, Value((C6_50741 * R5_50744))), add(Y_50726, Value((q2_50742 * R5_50744))), Value(wd_50743)});
if (truthy(({ const Value t102456 = put7_50731; ({ const Value t102457[] = {Value(function(w7308, "", 1, {e_50745, Value(wd_50743), Value(h4_50728)}, 2))}; invoke(t102456, NM(331), SITE(67430), t102457, uint32_t(1)); }); }))) {
(void)({ const Value t102458 = put7_50731; ({ const Value t102459[] = {e_50745}; invoke(t102458, NM(2), SITE(67431), t102459, uint32_t(1)); }); });
}
}
}
for (Walk t102460(put7_50731); t102460.next();) { const Value t102461 = listOf(t102460.now()); Value s2_50747 = element(t102461, 0.0); Value a2_50748 = element(t102461, 1.0); Value b_50749 = element(t102461, 2.0);
(void)({ const Value t102462 = self; ({ const Value t102463[] = {p_50717, s2_50747, a2_50748, b_50749, Value(h4_50728), I2_50729, ({ Obj* t102464 = object(2); copyInto(t102464, get(c2_50718, NM(152), SITE(67432))); t102464->put(NM(2559), Value(0.0)); Value{t102464}; })}; invoke(t102462, NM(1808), SITE(67433), t102463, uint32_t(7)); }); });
}
bool top3_50732 = (std::fabs(({ Value t102465 = element(get(c2_50718, NM(126), SITE(67434)), 1.0); (num(t102465) - num(element(get(c2_50718, NM(126), SITE(67435)), 0.0))); })) > 200.0);
if (truthy(({ const Value t102467 = ({ const Value t102466 = get(c2_50718, NM(1540), SITE(67436)); !truthy(t102466) ? t102466 : Value(!equal(get(c2_50718, NM(2490), SITE(67437)), Value(0.0))); }); !truthy(t102467) ? t102467 : Value(!truthy(get(c2_50718, NM(113), SITE(67438)))); }))) {
{
double hi__50750 = ({ double t102469 = (num(r_50720) * 0.42); Jmin(t102469, ({ double t102468 = (num(r_50720) * 0.3); Jmax(t102468, (7.0 / num(kc_50724))); })); }); Value m3_50751 = ({ const Value t102470[] = {Value(((num(({ Value t102471 = element(get(c2_50718, NM(126), SITE(67439)), 0.0); add(t102471, element(get(c2_50718, NM(126), SITE(67440)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_182, undefined, t102470, uint32_t(1)); }); double d_50752 = (truthy(({ const Value t102473 = ({ const bool t102472 = top3_50732; t102472 ? Value(t102472) : element(get(c2_50718, NM(706), SITE(67441)), 0.0); }); truthy(t102473) ? t102473 : element(get(c2_50718, NM(706), SITE(67442)), 1.0); })) ? 0.5 : 0.52); Value iy_50753 = add(Y_50726, Value((num(({ const Value t102478 = ({ Value t102475; t102475 = ({ const Value t102476 = get(c2_50718, NM(2490), SITE(67443)); if (t102476.none()) goto L102474; element(t102476, 1.0); }); L102474: t102475; }); !t102478.none() ? t102478 : Value(((std::sin(num(m3_50751)) * d_50752) * (truthy(({ const Value t102477 = element(get(c2_50718, NM(706), SITE(67444)), 0.0); truthy(t102477) ? t102477 : element(get(c2_50718, NM(706), SITE(67445)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_50720))));
(void)({ const Value t102479 = p_50717; ({ const Value t102480[] = {get(c2_50718, NM(1540), SITE(67446)), add(X_50725, Value((num(({ const Value t102485 = ({ Value t102482; t102482 = ({ const Value t102483 = get(c2_50718, NM(2490), SITE(67447)); if (t102483.none()) goto L102481; element(t102483, 0.0); }); L102481: t102482; }); !t102485.none() ? t102485 : Value(((std::cos(num(m3_50751)) * d_50752) * (truthy(({ const Value t102484 = element(get(c2_50718, NM(706), SITE(67448)), 0.0); truthy(t102484) ? t102484 : element(get(c2_50718, NM(706), SITE(67449)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_50720)))), iy_50753, Value(hi__50750), ({ const Value t102486[] = {get(c2_50718, NM(269), SITE(67450)), get(c2_50718, NM(146), SITE(67451)), Value(0.85)}; call(ink2_50719, undefined, t102486, uint32_t(3)); })}; invoke(t102479, NM(1540), SITE(67452), t102480, uint32_t(5)); }); });
if (equal(k_50721, TX(6516))) {
(void)({ const Value t102487 = p_50717; ({ const Value t102488[] = {TX(379), add(X_50725, Value((num(r_50720) * 0.34))), iy_50753, Value((hi__50750 * 0.8)), ({ const Value t102489[] = {get(c2_50718, NM(269), SITE(67453)), get(c2_50718, NM(146), SITE(67454)), Value(0.85)}; call(ink2_50719, undefined, t102489, uint32_t(3)); })}; invoke(t102487, NM(2626), SITE(67455), t102488, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t102492 = ({ const Value t102491 = ({ const Value t102490 = get(c2_50718, NM(1540), SITE(67456)); !truthy(t102490) ? t102490 : Value(!equal(get(c2_50718, NM(2490), SITE(67457)), Value(0.0))); }); !truthy(t102491) ? t102491 : get(c2_50718, NM(113), SITE(67458)); }); !truthy(t102492) ? t102492 : Value(less(element(get(c2_50718, NM(113), SITE(67459)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t102493 = p_50717; ({ const Value t102494[] = {get(c2_50718, NM(1540), SITE(67460)), X_50725, ({ Value t102495 = get(c2_50718, NM(271), SITE(67461)); add(t102495, Value((num(element(get(c2_50718, NM(113), SITE(67462)), 1.0)) * 0.27))); }), Value(({ double t102496 = (num(element(get(c2_50718, NM(113), SITE(67463)), 1.0)) * 0.3); Jmax(t102496, (7.0 / num(kc_50724))); })), ({ const Value t102497[] = {get(c2_50718, NM(269), SITE(67464)), get(c2_50718, NM(146), SITE(67465)), Value(0.85)}; call(ink2_50719, undefined, t102497, uint32_t(3)); })}; invoke(t102493, NM(1540), SITE(67466), t102494, uint32_t(5)); }); });
} else {
if (((equal(k_50721, TX(4974)) && !equal(get(c2_50718, NM(2490), SITE(67467)), Value(0.0))) && ({ double t102498 = ((num(r_50720) * 0.3) * num(kc_50724)); (t102498 > G.LEAST2_189); }))) {
(void)({ const Value t102499 = p_50717; ({ const Value t102500[] = {TX(5240), X_50725, add(Y_50726, Value((num(r_50720) * 0.56))), Value(Jmax((num(r_50720) * 0.2), least_50727)), ({ const Value t102501[] = {get(c2_50718, NM(269), SITE(67468)), get(c2_50718, NM(146), SITE(67469)), Value(0.85)}; call(ink2_50719, undefined, t102501, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t102499, NM(2626), SITE(67470), t102500, uint32_t(8)); }); });
}
}
}
return undefined;
}
// function 8488
Value w7330(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_50844 = c[0]; 
return ({ const Value t102862 = self; ({ const Value t102863[] = {TX(6524), t_50844}; invoke(t102862, NM(2670), SITE(67851), t102863, uint32_t(2)); }); });
}
// constructor 9124
Value w7419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t103542 = null; set(self, NM(164), t103542, SITE(68391)); t103542; });
(void)({ const Value t103543 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(794), t103543, SITE(68392)); t103543; });
(void)({ const Value t103544 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(644), t103544, SITE(68393)); t103544; });
(void)({ const Value t103545 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(192), t103545, SITE(68394)); t103545; });
(void)({ const Value t103546 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(193), t103546, SITE(68395)); t103546; });
(void)({ const Value t103547 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(766), t103547, SITE(68396)); t103547; });
(void)({ const Value t103548 = Value(array()); set(self, NM(204), t103548, SITE(68397)); t103548; });
(void)({ const Value t103549 = self; invoke(t103549, NM(2711), SITE(68398), nullptr, uint32_t(0)); });
return self;
}
// ball 10274
Value w7515(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51651 = c[0]; Value x_51652 = c[1]; Value y_51653 = c[2]; Value r_51654 = c[3]; Value col_51655 = c[4]; Value a2_51656 = c[5]; Value n3_51657 = c[6]; 
Value M7_51658 = ({ const Value t104488 = c2_51651; invoke(t104488, NM(246), SITE(69172), nullptr, uint32_t(0)); }); double k_51659 = ({ Value t104489 = get(M7_51658, NM(126), SITE(69173)); Jhypot(num(t104489), num(get(M7_51658, NM(127), SITE(69174)))); }); Value X_51660 = ({ double t104491 = ({ double t104490 = (num(get(M7_51658, NM(126), SITE(69175))) * num(x_51652)); (t104490 + (num(get(M7_51658, NM(160), SITE(69176))) * num(y_51653))); }); add(Value(t104491), get(M7_51658, NM(247), SITE(69177))); }); Value Y_51661 = ({ double t104493 = ({ double t104492 = (num(get(M7_51658, NM(127), SITE(69178))) * num(x_51652)); (t104492 + (num(get(M7_51658, NM(248), SITE(69179))) * num(y_51653))); }); add(Value(t104493), get(M7_51658, NM(202), SITE(69180))); }); double R5_51662 = (num(r_51654) * k_51659); double A3_51663 = (num(a2_51656) * num(get(c2_51651, NM(30), SITE(69181))));
if (truthy(({ const Value t104497 = ({ const Value t104494 = G.last_409; !truthy(t104494) ? t104494 : Value((std::fabs((num(n3_51657) - num(get(G.last_409, NM(146), SITE(69182))))) == 1.0)); }); !truthy(t104497) ? t104497 : Value(({ Value t104496 = ({ Value t104495 = G.list_408; element(t104495, (num(lengthOf(G.list_408, SITE(69183))) - 1.0)); }); equal(t104496, get(G.last_409, NM(726), SITE(69184))); })); }))) {
{
Value q3_51665 = get(G.last_409, NM(726), SITE(69185)); Value l_51666 = get(G.last_409, NM(204), SITE(69186));
(void)({ const Value t104498 = l_51666; ({ const Value t104499[] = {listed({X_51660, Y_51661, Value(R5_51662)})}; invoke(t104498, NM(2), SITE(69187), t104499, uint32_t(1)); }); });
Value a0_51667 = element(l_51666, 0.0); Value b0_51668 = element(l_51666, 0.0);
for (Walk t104500(l_51666); t104500.next();) { Value p_51669 = t104500.now();
if (({ Value t104501 = element(p_51669, 2.0); less(t104501, element(a0_51667, 2.0), 0); })) {
(void)(a0_51667 = p_51669);
}
}
for (Walk t104502(l_51666); t104502.next();) { Value p_51670 = t104502.now();
if (({ double t104509 = ({ double t104505 = ({ Value t104503 = element(p_51670, 0.0); (num(t104503) - num(element(a0_51667, 0.0))); }); Jhypot(t104505, ({ Value t104504 = element(p_51670, 1.0); (num(t104504) - num(element(a0_51667, 1.0))); })); }); (t104509 > ({ double t104508 = ({ Value t104506 = element(b0_51668, 0.0); (num(t104506) - num(element(a0_51667, 0.0))); }); Jhypot(t104508, ({ Value t104507 = element(b0_51668, 1.0); (num(t104507) - num(element(a0_51667, 1.0))); })); })); })) {
(void)(b0_51668 = p_51670);
}
}
(void)({ const Value t104510 = element(a0_51667, 0.0); put(q3_51665, Value(0.0), t104510); t104510; });
(void)({ const Value t104511 = element(a0_51667, 1.0); put(q3_51665, Value(1.0), t104511); t104511; });
(void)({ const double t104513 = ({ Value t104512 = element(b0_51668, 0.0); (num(t104512) - num(element(a0_51667, 0.0))); }); put(q3_51665, Value(2.0), Value(t104513)); t104513; });
(void)({ const double t104515 = ({ Value t104514 = element(b0_51668, 1.0); (num(t104514) - num(element(a0_51667, 1.0))); }); put(q3_51665, Value(3.0), Value(t104515)); t104515; });
(void)({ const Value t104516 = element(a0_51667, 2.0); put(q3_51665, Value(4.0), t104516); t104516; });
(void)({ const double t104518 = ({ Value t104517 = element(a0_51667, 2.0); Jmax(num(t104517), num(element(b0_51668, 2.0))); }); put(q3_51665, Value(5.0), Value(t104518)); t104518; });
(void)({ const double t104519 = Jmax(num(element(q3_51665, 7.0)), A3_51663); put(q3_51665, Value(7.0), Value(t104519)); t104519; });
(void)({ const Value t104520 = n3_51657; set(G.last_409, NM(146), t104520, SITE(69188)); t104520; });
return undefined;
}
}
Value q2_51664 = listed({X_51660, Y_51661, Value(0.0), Value(((-2.0) * R5_51662)), Value(R5_51662), Value((R5_51662 * 1.6)), col_51655, Value(A3_51663)});
(void)({ const Value t104521 = G.list_408; ({ const Value t104522[] = {q2_51664}; invoke(t104521, NM(2), SITE(69189), t104522, uint32_t(1)); }); });
(void)(G.last_409 = made(SHAPE(1283), {n3_51657, q2_51664, listed({listed({X_51660, Y_51661, Value(R5_51662)})})}));
return undefined;
}
// say 10375
Value w7517(const Call& c) { (void)c;     Value l_51680 = c[0]; 
return Value(function(w7518, "", 1, {l_51680}, 2));
}
// each 10461
Value w7524(const Call& c) { (void)c;     Value a2_51695 = c[0]; Value n3_51696 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_51695))), (1.0 / num(n3_51696)))));
}
// moveTo 11652
Value w7556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51823 = c[0]; Value y_51824 = c[1]; 
(void)({ const Value t104722[] = {x_51823, y_51824}; call(G.see_485, undefined, t104722, uint32_t(2)); });
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = true);
(void)(G.ax_489 = x_51823);
(void)(G.ay_490 = y_51824);
(void)({ const Value t104723 = get(G.P2_472, NM(187), SITE(69302)); ({ const Value t104724[] = {self, x_51823, y_51824}; invoke(t104723, NM(237), SITE(69303), t104724, uint32_t(3)); }); });
return undefined;
}
// stroke 11709
Value w7564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_51857 = c[0]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
if (equal(q2_51857, ({ 0.0; undefined; }))) { (void)({ const Value t104753 = get(G.P2_472, NM(184), SITE(69320)); ({ const Value t104754[] = {self}; invoke(t104753, NM(237), SITE(69321), t104754, uint32_t(1)); }); });
 } else { (void)({ const Value t104755 = get(G.P2_472, NM(184), SITE(69322)); ({ const Value t104756[] = {self, q2_51857}; invoke(t104755, NM(237), SITE(69323), t104756, uint32_t(2)); }); });
 }
return undefined;
}
// area 12333
Value w7613(const Call& c) { (void)c;   const Value c2_52030 = c.fn->held_()[0]; const Value X_52031 = c.fn->held_()[1]; const Value Y_52032 = c.fn->held_()[2]; const Value ink2_52028 = c.fn->held_()[3]; const Value x_52025 = c.fn->held_()[4]; const Value m3_52027 = c.fn->held_()[5]; const Value dir_52029 = c.fn->held_()[6]; const Value y_52026 = c.fn->held_()[7];  Value l_52035 = c[0]; Value f3_52036 = c[1]; Value t105071 = c[2]; if (t105071.undef()) t105071 = Value(true); Value s2_52037 = t105071; 
(void)({ const Value t105072 = c2_52030; invoke(t105072, NM(180), SITE(69627), nullptr, uint32_t(0)); });
(void)({ const Value t105073 = l_52035; ({ const Value t105074[] = {Value(function(w7614, "", 2, {c2_52030, X_52031, Y_52032, x_52025, m3_52027, dir_52029, y_52026}, 2))}; invoke(t105073, NM(21), SITE(69628), t105074, uint32_t(1)); }); });
(void)({ const Value t105075 = c2_52030; invoke(t105075, NM(185), SITE(69629), nullptr, uint32_t(0)); });
for (Walk t105076((truthy(({ const Value t105077 = global(NM(175), SITE(69630)); ({ const Value t105078[] = {f3_52036}; invoke(t105077, NM(1504), SITE(69631), t105078, uint32_t(1)); }); })) ? f3_52036 : listed({f3_52036}))); t105076.next();) { Value q2_52041 = t105076.now();
{
(void)({ const Value t105079 = q2_52041; set(c2_52030, NM(27), t105079, SITE(69632)); t105079; });
(void)({ const Value t105080 = c2_52030; invoke(t105080, NM(182), SITE(69633), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_52037)) {
{
(void)({ const Value t105081 = ink2_52028; set(c2_52030, NM(179), t105081, SITE(69634)); t105081; });
(void)({ const Value t105082 = c2_52030; invoke(t105082, NM(184), SITE(69635), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 13546
Value w7725(const Call& c) { (void)c;   const Value K_52700 = c.fn->held_()[0]; const Value z_52702 = c.fn->held_()[1];  Value X12_52705 = c[0]; 
return ({ const Value t106775 = get(K_52700, NM(79), SITE(70693)); ({ const Value t106776[] = {X12_52705, z_52702}; invoke(t106775, NM(54), SITE(70694), t106776, uint32_t(2)); }); });
}
// function 13560
Value w7729(const Call& c) { Globals& G = *now_; (void)c;   const Value i_52707 = c.fn->held_()[0]; const Value K_52706 = c.fn->held_()[1];  Value z_52712 = c[0]; 
{ double e_52713 = 0.0;
for (; (e_52713 < 6.0); (e_52713 = (e_52713 + 1.0))) {
if (less(({ const Value t106813[] = {get(i_52707, NM(137), SITE(70722)), Value(e_52713), Value(3.0)}; call(G.hash_260, undefined, t106813, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t106814[] = {K_52706, Value(({ double t106815 = (num(get(i_52707, NM(78), SITE(70723))) - 30.0); (t106815 + (e_52713 * 6.2)); })), z_52712, (truthy(double(i32(e_52713) & i32(1.0))) ? TX(2038) : TX(2133))}; call(G.cab_595, undefined, t106814, uint32_t(4)); });
}
} }
return undefined;
}
// winding 16555
Value w7989(const Call& c) { Globals& G = *now_; (void)c;     Value K_54181 = c[0]; Value i_54182 = c[1]; Value T5_54183 = c[2]; 
Value P15_54184 = f139(K_54181, T5_54183, made(SHAPE(1324), {Value((less(({ const Value t111030 = T5_54183; ({ const Value t111031[] = {Value(1.0)}; invoke(t111030, NM(158), SITE(73651), t111031, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_54185 = (48.0 + (12.0 * num(({ const Value t111032 = T5_54183; ({ const Value t111033[] = {Value(2.0)}; invoke(t111032, NM(158), SITE(73652), t111033, uint32_t(1)); }); })))); Value red_54186 = (less(({ const Value t111034 = T5_54183; ({ const Value t111035[] = {Value(3.0)}; invoke(t111034, NM(158), SITE(73653), t111035, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_54187 = Jmax(1.1, (1.3 * num(get(T5_54183, NM(265), SITE(73654))))); double t_54188 = (num(get(K_54181, NM(154), SITE(73655))) * 0.5); bool turn6_54189 = less(get(get(K_54181, NM(192), SITE(73656)), NM(378), SITE(73657)), Value((-3.0)), 1);
(void)({ const Value t111036 = P15_54184; ({ const Value t111037[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_462}; invoke(t111036, NM(113), SITE(73658), t111037, uint32_t(5)); }); });
(void)({ const Value t111038 = P15_54184; ({ const Value t111039[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t111038, NM(113), SITE(73659), t111039, uint32_t(5)); }); });
(void)({ const Value t111040 = P15_54184; ({ const Value t111041[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_54182, NM(137), SITE(73660))}; invoke(t111040, NM(284), SITE(73661), t111041, uint32_t(9)); }); });
(void)({ const Value t111042 = P15_54184; ({ const Value t111043[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_54182, NM(137), SITE(73662)), Value(3.0))}; invoke(t111042, NM(284), SITE(73663), t111043, uint32_t(9)); }); });
(void)({ const Value t111044 = P15_54184; ({ const Value t111045[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_462}; invoke(t111044, NM(113), SITE(73664), t111045, uint32_t(5)); }); });
(void)({ const Value t111046 = P15_54184; ({ const Value t111047[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_54182, NM(137), SITE(73665)), Value(5.0))}; invoke(t111046, NM(284), SITE(73666), t111047, uint32_t(9)); }); });
for (Walk t111048(listed({Value((-1.0)), Value(1.0)})); t111048.next();) { Value d_54190 = t111048.now();
{
(void)({ const Value t111049 = P15_54184; ({ const Value t111050[] = {listed({listed({listed({Value((num(d_54190) * 23.0)), Value(0.0)}), listed({Value((num(d_54190) * 3.4)), Value(h4_54185)})}), listed({listed({Value((num(d_54190) * 15.0)), Value(0.0)}), listed({Value((num(d_54190) * 3.0)), Value((h4_54185 - 5.0))})})}), red_54186, Value((w_54187 * 1.25))}; invoke(t111049, NM(276), SITE(73667), t111050, uint32_t(3)); }); });
(void)({ const Value t111051 = P15_54184; ({ const Value t111052[] = {listed({listed({Value((num(d_54190) * 23.0)), Value(0.0)}), listed({Value((num(d_54190) * 3.4)), Value(h4_54185)})}), listed({listed({Value((num(d_54190) * 15.0)), Value(0.0)}), listed({Value((num(d_54190) * 3.0)), Value((h4_54185 - 5.0))})}), Value(7.0), red_54186, Value((w_54187 * 0.5))}; invoke(t111051, NM(286), SITE(73668), t111052, uint32_t(5)); }); });
}
}
(void)({ const Value t111053 = P15_54184; ({ const Value t111054[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_54185)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_54185)})}), Value(9.0), red_54186, Value((w_54187 * 0.6))}; invoke(t111053, NM(286), SITE(73669), t111054, uint32_t(5)); }); });
(void)({ const Value t111055 = P15_54184; ({ const Value t111056[] = {listed({listed({listed({Value((-8.0)), Value((h4_54185 - 6.0))}), listed({Value(8.0), Value((h4_54185 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_54185 - 13.0))}), listed({Value(7.0), Value((h4_54185 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_54185)}), listed({Value(7.0), Value(h4_54185)})})}), red_54186, Value(w_54187)}; invoke(t111055, NM(276), SITE(73670), t111056, uint32_t(3)); }); });
for (Walk t111057(listed({listed({Value((-3.7)), Value((h4_54185 - 2.0))}), listed({Value(3.7), Value((h4_54185 - 2.0))}), listed({Value((-3.7)), Value((h4_54185 - 9.4))}), listed({Value(3.7), Value((h4_54185 - 9.4))})})); t111057.next();) { const Value t111058 = listOf(t111057.now()); Value a2_54191 = element(t111058, 0.0); Value b_54192 = element(t111058, 1.0);
{
(void)({ const Value t111059 = P15_54184; ({ const Value t111060[] = {a2_54191, b_54192, Value(3.4), null}; invoke(t111059, NM(262), SITE(73671), t111060, uint32_t(4)); }); });
Value l_54193 = Value(array());
{ double e_54194 = 0.0;
for (; (e_54194 < 4.0); (e_54194 = (e_54194 + 1.0))) {
{
double q2_54195 = ((({ double t111062 = e_54194; (t111062 * G.TAU7_458); }) / 8.0) + (turn6_54189 ? (t_54188 * Jsign(num(a2_54191))) : 0.0));
(void)({ const Value t111063 = l_54193; ({ const Value t111064[] = {listed({listed({Value((num(a2_54191) - (std::cos(q2_54195) * 3.4))), Value((num(b_54192) - (std::sin(q2_54195) * 3.4)))}), listed({add(a2_54191, Value((std::cos(q2_54195) * 3.4))), add(b_54192, Value((std::sin(q2_54195) * 3.4)))})})}; invoke(t111063, NM(2), SITE(73672), t111064, uint32_t(1)); }); });
}
} }
(void)({ const Value t111065 = P15_54184; ({ const Value t111066[] = {l_54193, get(P15_54184, NM(269), SITE(73673)), Value(0.6)}; invoke(t111065, NM(276), SITE(73674), t111066, uint32_t(3)); }); });
}
}
(void)({ const Value t111067 = P15_54184; ({ const Value t111068[] = {listed({listed({listed({Value((-7.0)), Value((h4_54185 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_54185 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P15_54184, NM(269), SITE(73675)), Value(0.7)}; invoke(t111067, NM(276), SITE(73676), t111068, uint32_t(3)); }); });
(void)({ const Value t111069 = P15_54184; ({ const Value t111070[] = {Value(0.0), Value((h4_54185 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t111069, NM(287), SITE(73677), t111070, uint32_t(6)); }); });
(void)({ const Value t111071 = P15_54184; ({ const Value t111072[] = {Value(0.0), Value((h4_54185 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t111071, NM(289), SITE(73678), t111072, uint32_t(5)); }); });
return undefined;
}
// tvskyline 17068
Value w8017(const Call& c) { Globals& G = *now_; (void)c;     Value K_54462 = c[0]; Value i_54463 = c[1]; Value T5_54464 = c[2]; 
Value g_54465 = ({ const Value t111914 = K_54462; ({ const Value t111915[] = {Value(0.2), get(T5_54464, NM(265), SITE(74182))}; invoke(t111914, NM(34), SITE(74183), t111915, uint32_t(2)); }); }); Value P15_54466 = f139(K_54462, T5_54464, made(SHAPE(850), {g_54465})); Value glass3_54467 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_54468 = 0.0;
for (; (e_54468 < 26.0); (e_54468 = (e_54468 + 1.0))) {
{
double a2_54469 = ({ double t111919 = ((e_54468 - 13.0) * 34.0); (t111919 + (14.0 * num(({ const Value t111917 = T5_54464; ({ const Value t111918[] = {Value(1.0), Value(e_54468)}; invoke(t111917, NM(158), SITE(74184), t111918, uint32_t(2)); }); })))); }); Value k_54470 = ({ const Value t111920 = T5_54464; ({ const Value t111921[] = {Value(2.0), Value(e_54468)}; invoke(t111920, NM(158), SITE(74185), t111921, uint32_t(2)); }); }); double h4_54471 = (less(k_54470, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t111922 = T5_54464; ({ const Value t111923[] = {Value(3.0), Value(e_54468)}; invoke(t111922, NM(158), SITE(74186), t111923, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t111924 = T5_54464; ({ const Value t111925[] = {Value(3.0), Value(e_54468)}; invoke(t111924, NM(158), SITE(74187), t111925, uint32_t(2)); }); }))))); double w_54472 = (less(k_54470, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t111926 = T5_54464; ({ const Value t111927[] = {Value(4.0), Value(e_54468)}; invoke(t111926, NM(158), SITE(74188), t111927, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t111928 = P15_54466; ({ const Value t111929[] = {Value(a2_54469), Value((-3.0)), Value(w_54472), Value(h4_54471), (less(k_54470, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t111928, NM(113), SITE(74189), t111929, uint32_t(5)); }); });
if (less(k_54470, Value(0.35), 3)) {
(void)({ const Value t111930 = P15_54466; ({ const Value t111931[] = {listed({listed({Value(a2_54469), Value((h4_54471 - 3.0))}), listed({Value((a2_54469 + 3.0)), Value((h4_54471 + 2.0))}), listed({Value(((a2_54469 + w_54472) - 3.0)), Value((h4_54471 + 2.0))}), listed({Value((a2_54469 + w_54472)), Value((h4_54471 - 3.0))})}), ({ const Value t111932 = P15_54466; ({ const Value t111933[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t111932, NM(279), SITE(74190), t111933, uint32_t(1)); }); })}; invoke(t111930, NM(275), SITE(74191), t111931, uint32_t(2)); }); });
}
(void)({ const Value t111934 = P15_54466; ({ const Value t111935[] = {Value((a2_54469 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_54472 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_54471 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t111936 = get(i_54463, NM(137), SITE(74192)); add(t111936, Value(e_54468)); }), made(SHAPE(1293), {Value(0.85)})}; invoke(t111934, NM(284), SITE(74193), t111935, uint32_t(10)); }); });
}
} }
(void)({ const Value t111937 = P15_54466; ({ const Value t111938[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t111937, NM(285), SITE(74194), t111938, uint32_t(6)); }); });
(void)({ const Value t111939 = P15_54466; ({ const Value t111940[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t111939, NM(262), SITE(74195), t111940, uint32_t(4)); }); });
(void)({ const Value t111941 = P15_54466; ({ const Value t111942[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t111941, NM(280), SITE(74196), t111942, uint32_t(2)); }); });
(void)({ const Value t111943 = P15_54466; ({ const Value t111944[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_54463, NM(137), SITE(74197)), made(SHAPE(455), {Value(1.0)})}; invoke(t111943, NM(284), SITE(74198), t111944, uint32_t(10)); }); });
(void)({ const Value t111945 = P15_54466; ({ const Value t111946[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t111945, NM(285), SITE(74199), t111946, uint32_t(6)); }); });
for (Walk t111947(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t111947.next();) { const Value t111948 = listOf(t111947.now()); Value b_54473 = element(t111948, 0.0); Value q2_54474 = element(t111948, 1.0);
(void)({ const Value t111949 = P15_54466; ({ const Value t111950[] = {Value((-56.4)), b_54473, Value(1.8), Value(14.0), q2_54474, Value(false)}; invoke(t111949, NM(113), SITE(74200), t111950, uint32_t(6)); }); });
}
(void)({ const Value t111951 = P15_54466; ({ const Value t111952[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111951, NM(287), SITE(74201), t111952, uint32_t(4)); }); });
(void)({ const Value t111953 = P15_54466; ({ const Value t111954[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111953, NM(287), SITE(74202), t111954, uint32_t(4)); }); });
(void)({ const Value t111955 = P15_54466; ({ const Value t111956[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t111955, NM(113), SITE(74203), t111956, uint32_t(5)); }); });
(void)({ const Value t111957 = P15_54466; ({ const Value t111958[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_54463, NM(137), SITE(74204)), Value(60.0)), made(SHAPE(452), {Value(1.0), Value(0.6)})}; invoke(t111957, NM(284), SITE(74205), t111958, uint32_t(10)); }); });
(void)({ const Value t111959 = P15_54466; ({ const Value t111960[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t111961 = K_54462; ({ const Value t111962[] = {({ const Value t111963 = K_54462; ({ const Value t111964[] = {({ const Value t111965 = get(K_54462, NM(192), SITE(74206)); ({ const Value t111966[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t111965, NM(297), SITE(74207), t111966, uint32_t(1)); }); }), G.WARM4_460, Value((0.4 * num(({ const Value t111967 = get(K_54462, NM(192), SITE(74208)); ({ const Value t111968[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t111967, NM(132), SITE(74209), t111968, uint32_t(4)); }); }))))}; invoke(t111963, NM(264), SITE(74210), t111964, uint32_t(3)); }); })}; invoke(t111961, NM(263), SITE(74211), t111962, uint32_t(1)); }); })}; invoke(t111959, NM(275), SITE(74212), t111960, uint32_t(2)); }); });
(void)({ const Value t111969 = P15_54466; ({ const Value t111970[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P15_54466, NM(269), SITE(74213)), Value(0.8)}; invoke(t111969, NM(276), SITE(74214), t111970, uint32_t(3)); }); });
for (Walk t111971(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t111971.next();) { Value a2_54475 = t111971.now();
{
(void)({ const Value t111972 = P15_54466; ({ const Value t111973[] = {listed({listed({Value((num(a2_54475) - 1.0)), Value(0.0)}), listed({Value((num(a2_54475) - 1.0)), Value(74.0)})}), listed({listed({add(a2_54475, Value(1.0)), Value(0.0)}), listed({add(a2_54475, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t111972, NM(286), SITE(74215), t111973, uint32_t(5)); }); });
(void)({ const Value t111974 = P15_54466; ({ const Value t111975[] = {listed({listed({listed({Value((num(a2_54475) - 16.0)), Value(74.0)}), listed({add(a2_54475, Value(50.0)), Value(74.0)})}), listed({listed({a2_54475, Value(80.0)}), listed({add(a2_54475, Value(44.0)), Value(74.0)})}), listed({listed({a2_54475, Value(80.0)}), listed({Value((num(a2_54475) - 14.0)), Value(74.0)})}), listed({listed({a2_54475, Value(74.0)}), listed({a2_54475, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t111974, NM(276), SITE(74216), t111975, uint32_t(3)); }); });
(void)({ const Value t111976 = P15_54466; ({ const Value t111977[] = {a2_54475, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111976, NM(287), SITE(74217), t111977, uint32_t(4)); }); });
}
}
(void)({ const Value t111978 = P15_54466; ({ const Value t111979[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_54467}; invoke(t111978, NM(113), SITE(74218), t111979, uint32_t(5)); }); });
(void)({ const Value t111980 = P15_54466; ({ const Value t111981[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_54463, NM(137), SITE(74219)), Value(90.0)), made(SHAPE(1293), {Value(0.9)})}; invoke(t111980, NM(284), SITE(74220), t111981, uint32_t(10)); }); });
return undefined;
}
// function 17190
Value w8025(const Call& c) { (void)c;   const double W9_54548 = num(c.fn->held_()[0]);  Value __54550 = c[0]; Value q2_54551 = c[1]; 
return listed({listed({Value(((-W9_54548) + ((num(q2_54551) * W9_54548) / 11.0))), Value(0.0)}), listed({Value(((-W9_54548) + ((num(q2_54551) * W9_54548) / 11.0))), Value(1.5)})});
}
// on13 18141
double f8118(Value X_55193, Value sd_55176, Value K_55167) { Globals& G = *now_; 
return ({ Value t113947 = ({ const Value t113944[] = {sd_55176, X_55193}; call(G.pit_725, undefined, t113944, uint32_t(2)); }); (num(t113947) * num(({ const Value t113945 = get(K_55167, NM(150), SITE(75391)); ({ const Value t113946[] = {X_55193, Value(function(w8119, "", 1, {}, 2))}; invoke(t113945, NM(329), SITE(75392), t113946, uint32_t(2)); }); }))); });
}
Value w8118(const Call& c) { (void)c; const Value sd_55176 = c.fn->held_()[0]; const Value K_55167 = c.fn->held_()[1]; return Value(f8118(c[0], sd_55176, K_55167)); }
// function 18500
Value w8136(const Call& c) { Globals& G = *now_; (void)c;   const Value world_55277 = c.fn->held_()[0]; const double G17_55279 = num(c.fn->held_()[1]);  Value g_55282 = c[0]; 
return ({ const bool t114041 = equal(({ const Value t114037[] = {world_55277, Value((num(add(g_55282, Value(0.5))) * G17_55279)), g_55282}; call(G.lookOf2_746, undefined, t114037, uint32_t(3)); }), TX(40)); !t114041 ? Value(t114041) : ({ const Value t114038[] = {({ const Value t114039 = world_55277; ({ const Value t114040[] = {Value(((num(g_55282) * G17_55279) - 3000.0)), Value(((num(g_55282) * G17_55279) + 3000.0))}; invoke(t114039, NM(75), SITE(75445), t114040, uint32_t(2)); }); }), Value((num(add(g_55282, Value(0.5))) * G17_55279)), Value(46.0)}; call(G.clear_377, undefined, t114038, uint32_t(3)); }); });
}
// species 19025
Value w8172(const Call& c) { (void)c;     Value r_55365 = c[0]; 
return (less(r_55365, Value(0.55), 0) ? listed({TX(121), Value(8.0), Value(16.0)}) : (less(r_55365, Value(0.85), 0) ? listed({TX(6695), Value(7.0), Value(13.0)}) : listed({TX(97), Value(0.8), Value(2.4)})));
}
// function 19648
Value w8226(const Call& c) { Globals& G = *now_; (void)c;   const Value g_55695 = c.fn->held_()[0]; const Value r_55703 = c.fn->held_()[1]; const Value a2_55702 = c.fn->held_()[2];  Value e_55704 = c[0]; 
double u_55705 = ({ double t115082 = ((num(get(g_55695, NM(111), SITE(76135))) / num(r_55703)) * (-1.0)); (t115082 + ((num(e_55704) * G.TAU7_458) / 6.0)); });
return listed({listed({Value((num(a2_55702) - (std::cos(u_55705) * num(r_55703)))), Value((num(r_55703) - (std::sin(u_55705) * num(r_55703))))}), listed({add(a2_55702, Value((std::cos(u_55705) * num(r_55703)))), add(r_55703, Value((std::sin(u_55705) * num(r_55703))))})});
}
// terrace 19919
Value w8251(const Call& c) { Globals& G = *now_; (void)c;     Value sd_55854 = c[0]; Value X_55855 = c[1]; 
return ({ const Value t115574[] = {({ const Value t115575[] = {sd_55854, Value(1470.0), Value((num(X_55855) / 520.0))}; call(G.noise_261, undefined, t115575, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_259, undefined, t115574, uint32_t(3)); });
}
// function 19947
Value w8254(const Call& c) { (void)c;   const Value h4_55869 = c.fn->held_()[0];  Value s2_55870 = c[0]; 
Value l_55871 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_55872 = (0.13 + (0.07 * num(({ const Value t115601[] = {s2_55870, Value(1.0)}; call(h4_55869, undefined, t115601, uint32_t(2)); }))));
{ double i_55873 = 1.0;
for (; (i_55873 < 7.0); (i_55873 = (i_55873 + 1.0))) {
(void)({ const Value t115603 = l_55871; ({ const Value t115604[] = {listed({Value(({ double t115606 = ((-w_55872) * std::sin((M_PI * (0.16 + ((0.84 * i_55873) / 7.0))))); (t115606 * (0.8 + (0.4 * num(({ const Value t115605[] = {s2_55870, Value(i_55873)}; call(h4_55869, undefined, t115605, uint32_t(2)); }))))); })), Value((i_55873 / 7.0))})}; invoke(t115603, NM(2), SITE(76446), t115604, uint32_t(1)); }); });
} }
(void)({ const Value t115607 = l_55871; ({ const Value t115608[] = {listed({Value(0.02), Value(1.0)})}; invoke(t115607, NM(2), SITE(76447), t115608, uint32_t(1)); }); });
{ double i_55874 = 6.0;
for (; (i_55874 > 0.0); (i_55874 = (i_55874 - 1.0))) {
(void)({ const Value t115610 = l_55871; ({ const Value t115611[] = {listed({Value(({ double t115613 = (w_55872 * std::sin((M_PI * (0.16 + ((0.84 * i_55874) / 7.0))))); (t115613 * (0.8 + (0.4 * num(({ const Value t115612[] = {s2_55870, Value(i_55874), Value(2.0)}; call(h4_55869, undefined, t115612, uint32_t(3)); }))))); })), Value((i_55874 / 7.0))})}; invoke(t115610, NM(2), SITE(76448), t115611, uint32_t(1)); }); });
} }
(void)({ const Value t115614 = l_55871; ({ const Value t115615[] = {listed({Value(0.06), Value(0.0)})}; invoke(t115614, NM(2), SITE(76449), t115615, uint32_t(1)); }); });
return l_55871;
}
// species 20068
Value w8261(const Call& c) { (void)c;     Value r_55900 = c[0]; 
return (less(r_55900, Value(0.6), 0) ? listed({TX(91), Value(9.0), Value(18.0)}) : (less(r_55900, Value(0.82), 0) ? listed({TX(119), Value(12.0), Value(20.0)}) : listed({TX(97), Value(1.5), Value(4.0)})));
}
// function 21061
Value w8284(const Call& c) { Globals& G = *now_; (void)c;   const double sun_55948 = num(c.fn->held_()[0]); const Value a2_55944 = c.fn->held_()[1]; const Value b_55945 = c.fn->held_()[2]; const double t_55946 = num(c.fn->held_()[3]); const double grey2_55949 = num(c.fn->held_()[4]); const Value wet7_55947 = c.fn->held_()[5];  Value k_55950 = c[0]; 
return Value(({ double t115693 = (sun_55948 * num(({ const Value t115689[] = {element(a2_55944, k_55950), element(b_55945, k_55950), Value(t_55946)}; call(G.mix3_257, undefined, t115689, uint32_t(3)); }))); (t115693 + (grey2_55949 * num(({ const Value t115690[] = {({ Value t115691 = G.CLOUDY_823; element(t115691, (num(k_55950) - 1.0)); }), ({ Value t115692 = G.RAIN_824; element(t115692, (num(k_55950) - 1.0)); }), wet7_55947}; call(G.mix3_257, undefined, t115690, uint32_t(3)); })))); }));
}
// straw2 21274
Value w8303(const Call& c) { Globals& G = *now_; (void)c;     Value o_56024 = c[0]; 
return ({ const Value t115786 = ({ const Value t115784 = ({ const Value t115782[] = {o_56024}; call(G.isLoaded_854, undefined, t115782, uint32_t(1)); }); !truthy(t115784) ? t115784 : Value(!truthy(({ const Value t115783[] = {Value(std::fabs(num(get(o_56024, NM(50), SITE(76505)))))}; call(G.loadOf_852, undefined, t115783, uint32_t(1)); }))); }); !truthy(t115786) ? t115786 : Value(less(({ const Value t115785[] = {Value(std::fabs(num(get(o_56024, NM(50), SITE(76506))))), Value(6.0), Value(91.0)}; call(G.hash_260, undefined, t115785, uint32_t(3)); }), Value(0.8), 0)); });
}
// end 21357
Value w8320(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56093 = c[0]; Value w_56094 = c[1]; Value h4_56095 = c[2]; 
(void)({ const Value t115899 = P15_56093; ({ const Value t115900[] = {({ const Value t115901[] = {Value((-4.0)), Value((-4.0)), add(w_56094, Value(4.0)), add(h4_56095, Value(4.0))}; call(G.bx_861, undefined, t115901, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t115899, NM(202), SITE(76542), t115900, uint32_t(2)); }); });
Value d_56096 = ({ const Value t115902[] = {Value((num(w_56094) / 2.0)), Value((num(h4_56095) * 0.45)), Value(14.5), Value(17.5)}; call(G.ov_862, undefined, t115902, uint32_t(4)); });
(void)({ const Value t115903 = P15_56093; ({ const Value t115904[] = {d_56096, G.HOG_869}; invoke(t115903, NM(202), SITE(76543), t115904, uint32_t(2)); }); });
(void)({ const Value t115905 = P15_56093; ({ const Value t115906[] = {d_56096, Value(6.0), Value(44.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t115905, NM(266), SITE(76544), t115906, uint32_t(4)); }); });
(void)({ const Value t115907 = P15_56093; ({ const Value t115908[] = {glue({TX(260), Value((num(w_56094) / 2.0)), TX(6772), Value((num(w_56094) / 2.0)), TX(6773)}), Value(1.6), TX(242), Value(0.4)}; invoke(t115907, NM(204), SITE(76545), t115908, uint32_t(4)); }); });
(void)({ const Value t115909 = P15_56093; ({ const Value t115910[] = {glue({TX(260), Value((num(w_56094) / 2.0)), TX(6774)}), Value(1.8), listed({Value(176.0), Value(108.0), Value(102.0)}), Value(1.0)}; invoke(t115909, NM(204), SITE(76546), t115910, uint32_t(4)); }); });
{ double e_56097 = 1.0;
for (; (e_56097 < 4.0); (e_56097 = (e_56097 + 1.0))) {
(void)({ const Value t115912 = P15_56093; ({ const Value t115913[] = {glue({TX(260), Value(((num(w_56094) * e_56097) / 4.0)), TX(6775), Value(((num(w_56094) * e_56097) / 4.0)), TX(1), add(h4_56095, Value(2.0))}), Value(1.6), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t115912, NM(204), SITE(76547), t115913, uint32_t(4)); }); });
} }
(void)({ const Value t115914 = P15_56093; ({ const Value t115915[] = {glue({TX(2598), Value((num(h4_56095) * 0.5)), TX(241), w_56094, TX(1), Value((num(h4_56095) * 0.5))}), Value(1.6), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t115914, NM(204), SITE(76548), t115915, uint32_t(4)); }); });
(void)({ const Value t115916 = P15_56093; ({ const Value t115917[] = {({ const Value t115918[] = {Value((num(w_56094) / 2.0)), Value((num(h4_56095) / 2.0)), Value(((num(w_56094) / 2.0) - 1.6)), Value(((num(h4_56095) / 2.0) - 1.6))}; call(G.ov_862, undefined, t115918, uint32_t(4)); }), Value(3.4), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t115916, NM(204), SITE(76549), t115917, uint32_t(4)); }); });
return undefined;
}
// draw 22921
Value w8359(const Call& c) { (void)c;     Value x_56247 = c[0]; Value w_56248 = c[1]; Value h4_56249 = c[2]; Value r_56250 = c[3]; 
double W9_56251 = 160.0; double H6_56252 = Jround(((160.0 * num(h4_56249)) / num(w_56248))); Value o_56253 = ({ const Value t116156 = x_56247; ({ const Value t116157[] = {Value(W9_56251), Value(H6_56252)}; invoke(t116156, NM(791), SITE(76659), t116157, uint32_t(2)); }); }); Value q2_56254 = ({ const Value t116158 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t116159[] = {Value(function(w8360, "", 0, {r_56250}, 2))}; invoke(t116158, NM(16), SITE(76660), t116159, uint32_t(1)); }); });
{ double j_56256 = 0.0;
for (; (j_56256 < H6_56252); (j_56256 = (j_56256 + 1.0))) {
{ double i_56257 = 0.0;
for (; (i_56257 < W9_56251); (i_56257 = (i_56257 + 1.0))) {
{
double u_56258 = (i_56257 / 26.0); double v_56259 = (j_56256 / 26.0);
for (Walk t116162(q2_56254); t116162.next();) { const Value t116163 = listOf(t116162.now()); Value a2_56263 = element(t116163, 0.0); Value b_56264 = element(t116163, 1.0); Value c3_56265 = element(t116163, 2.0); Value d_56266 = element(t116163, 3.0);
{
double U2_56267 = ({ double t116164 = u_56258; (t116164 + (0.8 * std::sin(num(add(Value(((v_56259 * num(c3_56265)) * 1.4)), a2_56263))))); });
(void)(v_56259 = ({ double t116165 = v_56259; (t116165 + (0.8 * std::sin(num(add(Value(((u_56258 * num(d_56266)) * 1.4)), b_56264))))); }));
(void)(u_56258 = U2_56267);
}
}
double t_56260 = ({ double t116166 = (u_56258 * 0.55); (t116166 + (v_56259 * 0.4)); }); double k_56261 = (({ double t116167 = (j_56256 * W9_56251); (t116167 + i_56257); }) * 4.0); double dark5_56262 = (0.62 + (0.2 * std::sin(v_56259)));
(void)({ const double t116168 = ((255.0 * dark5_56262) * (0.36 + (0.34 * std::cos((6.283 * t_56260))))); put(get(o_56253, NM(587), SITE(76661)), Value(k_56261), Value(t116168)); t116168; });
(void)({ const double t116169 = ((255.0 * dark5_56262) * (0.36 + (0.34 * std::cos((6.283 * (t_56260 + 0.33)))))); put(get(o_56253, NM(587), SITE(76662)), Value((k_56261 + 1.0)), Value(t116169)); t116169; });
(void)({ const double t116170 = ((255.0 * dark5_56262) * (0.45 + (0.36 * std::cos((6.283 * (t_56260 + 0.62)))))); put(get(o_56253, NM(587), SITE(76663)), Value((k_56261 + 2.0)), Value(t116170)); t116170; });
(void)({ const double t116171 = 255.0; put(get(o_56253, NM(587), SITE(76664)), Value((k_56261 + 3.0)), Value(t116171)); t116171; });
}
} }
} }
Value c2_56255 = ({ const Value t116172 = global(NM(5), SITE(76665)); ({ const Value t116173[] = {TX(19)}; invoke(t116172, NM(41), SITE(76666), t116173, uint32_t(1)); }); });
(void)({ const double t116174 = W9_56251; set(c2_56255, NM(29), Value(t116174), SITE(76667)); t116174; });
(void)({ const double t116175 = H6_56252; set(c2_56255, NM(42), Value(t116175), SITE(76668)); t116175; });
(void)({ const Value t116178 = ({ const Value t116176 = c2_56255; ({ const Value t116177[] = {TX(20)}; invoke(t116176, NM(43), SITE(76669), t116177, uint32_t(1)); }); }); ({ const Value t116179[] = {o_56253, Value(0.0), Value(0.0)}; invoke(t116178, NM(593), SITE(76670), t116179, uint32_t(3)); }); });
(void)({ const Value t116180 = TX(435); set(x_56247, NM(689), t116180, SITE(76671)); t116180; });
(void)({ const Value t116181 = x_56247; ({ const Value t116182[] = {c2_56255, Value(0.0), Value(0.0), w_56248, h4_56249}; invoke(t116181, NM(47), SITE(76672), t116182, uint32_t(5)); }); });
return undefined;
}
// draw 22978
Value w8366(const Call& c) { (void)c;     Value x_56296 = c[0]; Value w_56297 = c[1]; Value h4_56298 = c[2]; Value r_56299 = c[3]; 
(void)({ const Value t116232 = TX(6814); set(x_56296, NM(27), t116232, SITE(76696)); t116232; });
(void)({ const Value t116233 = x_56296; ({ const Value t116234[] = {Value(0.0), Value(0.0), w_56297, h4_56298}; invoke(t116233, NM(46), SITE(76697), t116234, uint32_t(4)); }); });
for (Walk t116235(listed({TX(6815), TX(6816), TX(6817)})); t116235.next();) { Value c2_56300 = t116235.now();
{ double i_56301 = 0.0;
for (; (i_56301 < 13.0); (i_56301 = (i_56301 + 1.0))) {
{
double X_56302 = (num(call(r_56299, undefined, nullptr, uint32_t(0))) * num(w_56297)); double Y_56303 = (num(call(r_56299, undefined, nullptr, uint32_t(0))) * num(h4_56298));
(void)({ const Value t116237 = c2_56300; set(x_56296, NM(27), t116237, SITE(76698)); t116237; });
(void)({ const Value t116238 = x_56296; invoke(t116238, NM(180), SITE(76699), nullptr, uint32_t(0)); });
{ double k_56304 = 0.0;
for (; (k_56304 <= 9.0); (k_56304 = (k_56304 + 1.0))) {
{
double a2_56305 = (k_56304 * 0.698); double R5_56306 = (num(h4_56298) * (0.1 + (0.16 * num(call(r_56299, undefined, nullptr, uint32_t(0))))));
if (truthy(k_56304)) { (void)({ const Value t116240 = x_56296; ({ const Value t116241[] = {Value((X_56302 + ((std::cos((a2_56305 - 0.35)) * R5_56306) * 2.6))), Value((Y_56303 + ((std::sin((a2_56305 - 0.35)) * R5_56306) * 1.1))), Value((X_56302 + ((std::cos(a2_56305) * R5_56306) * 1.8))), Value((Y_56303 + ((std::sin(a2_56305) * R5_56306) * 0.8)))}; invoke(t116240, NM(243), SITE(76700), t116241, uint32_t(4)); }); });
 } else { (void)({ const Value t116242 = x_56296; ({ const Value t116243[] = {Value((X_56302 + (R5_56306 * 1.8))), Value(Y_56303)}; invoke(t116242, NM(187), SITE(76701), t116243, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t116244 = x_56296; invoke(t116244, NM(182), SITE(76702), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 22994
Value w8368(const Call& c) { (void)c;   const Value g_56310 = c.fn->held_()[0];  const Value t116252 = listOf(c[0]); Value c2_56311 = element(t116252, 0.0); Value p_56312 = element(t116252, 1.0); 
return ({ const Value t116253 = g_56310; ({ const Value t116254[] = {p_56312, c2_56311}; invoke(t116253, NM(45), SITE(76707), t116254, uint32_t(2)); }); });
}
// function 23284
Value w8393(const Call& c) { (void)c;     Value q2_56407 = c[0]; 
return ({ const Value t116468 = q2_56407; ({ const Value t116469[] = {TX(322)}; invoke(t116468, NM(20), SITE(76803), t116469, uint32_t(1)); }); });
}
// function 26138
Value w8411(const Call& c) { (void)c;   const Value U2_56463 = c.fn->held_()[0];  Value v_56493 = c[0]; 
return Value(({ double t116618 = ({ Value t116616 = element(v_56493, 0.0); (num(t116616) * num(element(U2_56463, 0.0))); }); (t116618 + ({ Value t116617 = element(v_56493, 1.0); (num(t116617) * num(element(U2_56463, 1.0))); })); }));
}
// knobs 26208
Value w8416(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56497 = c[0]; Value R5_56498 = c[1]; 
double n3_56499 = Jround(((G.TAU12_942 * num(R5_56498)) / 4.6)); double b_56500 = (num(R5_56498) - 1.5);
Box* l_56501 = box(element(G.TREAD_968, R5_56498));
if (!truthy(l_56501->v)) {
{
(void)(l_56501->v = ({ Value t116641 = G.TREAD_968; ({ const Value t116640 = Value(array()); put(t116641, R5_56498, t116640); t116640; }); }));
{ double i_56502 = 0.0;
for (; (i_56502 < n3_56499); (i_56502 = (i_56502 + 1.0))) {
{
double t_56503 = (({ double t116643 = i_56502; (t116643 * G.TAU12_942); }) / n3_56499);
(void)f8417(Value(b_56500), (-1.45), l_56501, t_56503, R5_56498);
(void)f8417(R5_56498, (-1.15), l_56501, t_56503, R5_56498);
(void)f8417(R5_56498, 1.15, l_56501, t_56503, R5_56498);
(void)f8417(Value(b_56500), 1.45, l_56501, t_56503, R5_56498);
}
} }
}
}
(void)({ const Value t116644 = l_56501->v; ({ const Value t116645[] = {Value(function(w8418, "", 2, {c2_56497}, 2))}; invoke(t116644, NM(21), SITE(76877), t116645, uint32_t(1)); }); });
(void)({ const Value t116646 = c2_56497; invoke(t116646, NM(185), SITE(76878), nullptr, uint32_t(0)); });
return undefined;
}
// rgb3 26358
Value w8451(const Call& c) { (void)c;     Value h4_56570 = c[0]; 
return ({ const Value t116845 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t116846[] = {Value(function(w8452, "", 1, {h4_56570}, 2))}; invoke(t116845, NM(16), SITE(77026), t116846, uint32_t(1)); }); });
}
// function 27695
Value w8468(const Call& c) { (void)c;   const Value c2_56624 = c.fn->held_()[0];  Value q2_56626 = c[0]; Value i_56627 = c[1]; 
return ({ const Value t116922 = c2_56624; const Value t116923 = element(t116922, (truthy(i_56627) ? TX(116) : TX(117))); ({ const Value t116924[] = {element(q2_56626, 0.0), element(q2_56626, 1.0)}; call(t116923, t116922, t116924, uint32_t(2)); }); });
}
// alone 30630
Value w8682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_57576 = c[0]; Value f3_57577 = c[1]; 
Value was_57578 = get(self, NM(322), SITE(79382));
(void)({ const Value t119274 = (less(get(q2_57576, NM(145), SITE(79383)), Value(0.0), 1) ? q2_57576 : was_57578); set(self, NM(322), t119274, SITE(79384)); t119274; });
Value r_57579 = call(f3_57577, undefined, nullptr, uint32_t(0));
(void)({ const Value t119275 = was_57578; set(self, NM(322), t119275, SITE(79385)); t119275; });
return r_57579;
}
// rail 30709
Value w8697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57610 = c[0]; Value far7_57611 = c[1]; 
Value w_57612 = get(get(self, NM(562), SITE(79477)), NM(4), SITE(79478));
{ double i_57613 = std::floor(({ double t119381 = (num(s2_57610) - 4.0); (t119381 / G.CELL4_1146); })); double e_57614 = std::floor(({ Value t119382 = add(s2_57610, far7_57611); (num(t119382) / G.CELL4_1146); }));
for (; (i_57613 <= e_57614); (i_57613 = (i_57613 + 1.0))) {
{
Value r_57615 = ({ const Value t119383 = get(self, NM(1758), SITE(79479)); ({ const Value t119384[] = {Value(i_57613)}; invoke(t119383, NM(197), SITE(79480), t119384, uint32_t(1)); }); });
if (({ Value t119385 = r_57615; equal(t119385, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1758), SITE(79481)), NM(198), SITE(79482)), Value(900.0), 1)) {
(void)({ const Value t119386 = get(self, NM(1758), SITE(79483)); invoke(t119386, NM(199), SITE(79484), nullptr, uint32_t(0)); });
}
(void)(r_57615 = Value((less(get(({ const Value t119387 = w_57612; ({ const Value t119388[] = {Value(({ double t119389 = i_57613; (t119389 * G.CELL4_1146); }))}; invoke(t119387, NM(147), SITE(79485), t119388, uint32_t(1)); }); }), NM(535), SITE(79486)), Value(0.02), 1) || less(get(({ const Value t119390 = w_57612; ({ const Value t119391[] = {Value((({ double t119393 = ({ double t119392 = i_57613; (t119392 * G.CELL4_1146); }); (t119393 + G.CELL4_1146); }) - 1.0))}; invoke(t119390, NM(147), SITE(79487), t119391, uint32_t(1)); }); }), NM(535), SITE(79488)), Value(0.02), 1))));
(void)({ const Value t119394 = get(self, NM(1758), SITE(79489)); ({ const Value t119395[] = {Value(i_57613), r_57615}; invoke(t119394, NM(200), SITE(79490), t119395, uint32_t(2)); }); });
}
}
if (truthy(r_57615)) {
return Value(Jmax(0.0, (({ double t119396 = i_57613; (t119396 * G.CELL4_1146); }) - num(s2_57610))));
}
}
} }
return null;
}
// macaqueWalk 36874
Value w9003(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58943 = c[0]; Value x_58944 = c[1]; Value y_58945 = c[2]; Value m3_58946 = c[3]; Value o_58947 = c[4]; 
return f953(c2_58943, x_58944, y_58945, m3_58946, o_58947, get(G.KINDS3_1284, NM(2894), SITE(83263)), 1.0);
}
// monkeyWalk 36875
Value w9004(const Call& c) { (void)c;      
return Value(0.4);
}
// constructor 37324
Value w9030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_59020 = c[0]; Value land2_59021 = c[1]; 
(void)({ const Value t123311 = w_59020; set(self, NM(4), t123311, SITE(83349)); t123311; });
(void)({ const Value t123312 = land2_59021; set(self, NM(79), t123312, SITE(83350)); t123312; });
(void)({ const bool t123313 = (equal(get(get(w_59020, NM(79), SITE(83351)), NM(50), SITE(83352)), TX(64)) && !truthy(get(w_59020, NM(123), SITE(83353)))); set(self, NM(351), Value(t123313), SITE(83354)); t123313; });
(void)({ const Value t123314 = listed({construct(global(NM(423), SITE(83355)), nullptr, uint32_t(0)), construct(global(NM(423), SITE(83356)), nullptr, uint32_t(0))}); set(self, NM(121), t123314, SITE(83357)); t123314; });
(void)({ const Value t123315 = listed({construct(global(NM(423), SITE(83358)), nullptr, uint32_t(0)), construct(global(NM(423), SITE(83359)), nullptr, uint32_t(0)), construct(global(NM(423), SITE(83360)), nullptr, uint32_t(0)), construct(global(NM(423), SITE(83361)), nullptr, uint32_t(0))}); set(self, NM(644), t123315, SITE(83362)); t123315; });
(void)({ const Value t123316 = (truthy(get(self, NM(351), SITE(83364))) ? construct(global(NM(483), SITE(83363)), nullptr, uint32_t(0)) : G.WHEELS_1333); set(self, NM(1470), t123316, SITE(83365)); t123316; });
return self;
}
// outfit 37774
Value w9099(const Call& c) { Globals& G = *now_; (void)c;     Value K_59297 = c[0]; Value a2_59298 = c[1]; Value t123879 = c[2]; if (t123879.undef()) t123879 = (equal(get(a2_59298, NM(57), SITE(83773)), TX(959)) ? Value(7.0) : get(a2_59298, NM(50), SITE(83772))); Value id_59299 = t123879; 
return ({ Obj* t123880 = object(5); copyInto(t123880, f1000(id_59299, a2_59298)); t123880->put(NM(240), get(get(K_59297, NM(192), SITE(83774)), NM(224), SITE(83775))); t123880->put(NM(801), Value(function(w9100, "face", 1, {K_59297}, 2))); copyInto(t123880, (truthy(get(a2_59298, NM(1111), SITE(83776))) ? made(SHAPE(1494), {made(SHAPE(1495), {TX(6934), Value(1.0)}), TX(6935), TX(6935), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t123880, (truthy(get(a2_59298, NM(58), SITE(83781))) ? made(SHAPE(140), {(truthy(({ const Value t123883 = G.NOTOUT_1387; ({ const Value t123884[] = {get(a2_59298, NM(58), SITE(83779))}; invoke(t123883, NM(58), SITE(83780), t123884, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t123882 = ({ Value t123881 = G.PACKET_1382; element(t123881, get(a2_59298, NM(58), SITE(83777))); }); truthy(t123882) ? t123882 : get(a2_59298, NM(58), SITE(83778)); }))}) : Value(0.0))); Value{t123880}; });
}
// function 37849
Value w9114(const Call& c) { (void)c;     Value a2_59332 = c[0]; 
return ({ const bool t123958 = !truthy(get(a2_59332, NM(1070), SITE(83850))); !t123958 ? Value(t123958) : lengthOf(get(get(a2_59332, NM(766), SITE(83851)), NM(1532), SITE(83852)), SITE(83853)); });
}
// shop 39205
Value w9194(const Call& c) { Globals& G = *now_; (void)c;     Value K_59748 = c[0]; Value i_59749 = c[1]; Value B13_59750 = c[2]; Value T5_59751 = c[3]; 
(void)({ const Value t125365 = B13_59750; ({ const Value t125366[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t125367 = T5_59751; ({ const Value t125368[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t125367, NM(794), SITE(84651), t125368, uint32_t(1)); }); })}; invoke(t125365, NM(245), SITE(84652), t125366, uint32_t(5)); }); });
(void)({ const Value t125369 = B13_59750; ({ const Value t125370[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t125371 = T5_59751; ({ const Value t125372[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t125371, NM(794), SITE(84653), t125372, uint32_t(1)); }); })}; invoke(t125369, NM(245), SITE(84654), t125370, uint32_t(5)); }); });
(void)({ const Value t125373 = T5_59751; ({ const Value t125374[] = {B13_59750}; invoke(t125373, NM(446), SITE(84655), t125374, uint32_t(1)); }); });
(void)({ const Value t125375 = B13_59750; ({ const Value t125376[] = {TX(136), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t125377 = K_59748; ({ const Value t125378[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t125377, NM(263), SITE(84656), t125378, uint32_t(2)); }); })}; invoke(t125375, NM(39), SITE(84657), t125376, uint32_t(5)); }); });
(void)({ const Value t125379[] = {B13_59750, T5_59751, listed({listed({TX(4883), Value((-8.8))}), listed({TX(966), Value(5.1)}), listed({TX(1613), Value(7.95)}), listed({TX(6961), Value(8.6)}), listed({TX(6962), Value(12.9)})})}; call(G.front_1426, undefined, t125379, uint32_t(3)); });
return undefined;
}
// function 40000
static Sleeper g9260(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_60018 = c.fn->held_()[0]; const Value kind3_60017 = c.fn->held_()[1]; Value S37_60019 = c[0]; 
Value n3_60020 = (equal(Value(kindOf(get(o_60018, NM(146), SITE(85592)))), TX(125)) ? ({ const Value t126303 = o_60018; ({ const Value t126304[] = {S37_60019}; invoke(t126303, NM(146), SITE(85590), t126304, uint32_t(1)); }); }) : ({ const Value t126305 = get(o_60018, NM(146), SITE(85591)); truthy(t126305) ? t126305 : Value(1.0); })); Value s2_60021 = ({ const Value t126306 = S37_60019; ({ const Value t126307[] = {Value((-1.0)), Value(1.0)}; invoke(t126306, NM(1063), SITE(85593), t126307, uint32_t(2)); }); }); const Value t126308 = listOf(get(S37_60019, NM(348), SITE(85594))); Value a2_60022 = element(t126308, 0.0); Value b_60023 = element(t126308, 1.0); Value l_60024 = Value(array());
{ double i_60028 = 0.0;
for (; less(Value(i_60028), n3_60020, 0); (i_60028 = (i_60028 + 1.0))) {
{
Value c2_60029 = ({ const Value t126310 = S37_60019; ({ const Value t126311[] = {(truthy(({ const Value t126314 = global(NM(175), SITE(85596)); ({ const Value t126315[] = {kind3_60017}; invoke(t126314, NM(1504), SITE(85597), t126315, uint32_t(1)); }); })) ? ({ const Value t126312 = S37_60019; ({ const Value t126313[] = {kind3_60017}; invoke(t126312, NM(1063), SITE(85595), t126313, uint32_t(1)); }); }) : kind3_60017), null, ({ Obj* t126316 = object(5); t126316->put(NM(7), (less(s2_60021, Value(0.0), 1) ? Value(({ double t126319 = (num(a2_60022) - 1.0); (t126319 - ({ double t126318 = i_60028; (t126318 * num(({ const Value t126317 = get(o_60018, NM(330), SITE(85598)); truthy(t126317) ? t126317 : Value(1.2); }))); })); })) : ({ Value t126322 = add(b_60023, Value(1.0)); add(t126322, Value(({ double t126321 = i_60028; (t126321 * num(({ const Value t126320 = get(o_60018, NM(330), SITE(85599)); truthy(t126320) ? t126320 : Value(1.2); }))); }))); }))); t126316->put(NM(139), ({ Value t126325 = get(S37_60019, NM(139), SITE(85600)); add(t126325, ({ const Value t126323 = S37_60019; ({ const Value t126324[] = {Value((-0.25)), Value(0.25)}; invoke(t126323, NM(146), SITE(85601), t126324, uint32_t(2)); }); })); })); t126316->put(NM(164), Value(({ Value t126329 = ({ const Value t126326 = S37_60019; ({ const Value t126327[] = {Value(0.9), Value(1.1)}; invoke(t126326, NM(146), SITE(85602), t126327, uint32_t(2)); }); }); (num(t126329) * (truthy(({ const double t126328 = i_60028; !truthy(t126328) ? Value(t126328) : get(o_60018, NM(982), SITE(85603)); })) ? 0.6 : 1.0)); }))); copyInto(t126316, ({ const Value t126332 = get(o_60018, NM(194), SITE(85604)); !truthy(t126332) ? t126332 : made(SHAPE(521), {({ const Value t126330 = S37_60019; ({ const Value t126331[] = {get(o_60018, NM(194), SITE(85605))}; invoke(t126330, NM(1063), SITE(85606), t126331, uint32_t(1)); }); })}); })); copyInto(t126316, ({ const Value t126333 = get(o_60018, NM(912), SITE(85607)); !truthy(t126333) ? t126333 : made(SHAPE(1508), {get(o_60018, NM(912), SITE(85608))}); })); Value{t126316}; })}; invoke(t126310, NM(1065), SITE(85609), t126311, uint32_t(3)); }); });
(void)({ const Value t126334 = s2_60021; set(c2_60029, NM(145), t126334, SITE(85610)); t126334; });
(void)({ const Value t126335 = l_60024; ({ const Value t126336[] = {c2_60029}; invoke(t126335, NM(2), SITE(85611), t126336, uint32_t(1)); }); });
}
} }
Value v_60025 = ({ const Value t126337 = get(o_60018, NM(188), SITE(85612)); truthy(t126337) ? t126337 : Value(0.8); }); double gap3_60026 = ({ Value t126341 = ({ const Value t126338 = get(o_60018, NM(330), SITE(85613)); truthy(t126338) ? t126338 : Value(1.1); }); Jmax(num(t126341), ((2.0 * num(({ const Value t126339 = S37_60019; ({ const Value t126340[] = {element(l_60024, 0.0)}; invoke(t126339, NM(371), SITE(85614), t126340, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t126342 = l_60024; ({ const Value t126343[] = {Value(function(w9261, "", 2, {s2_60021, a2_60022, Value(gap3_60026), b_60023}, 2))}; invoke(t126342, NM(21), SITE(85615), t126343, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126344 = S37_60019; ({ Arr* t126345 = array(1); spread(t126345, ({ const Value t126346 = l_60024; ({ const Value t126347[] = {Value(function(w9262, "", 2, {S37_60019, s2_60021, Value(gap3_60026), v_60025}, 2))}; invoke(t126346, NM(16), SITE(85616), t126347, uint32_t(1)); }); })); const Value t126345r = invoke(t126344, NM(300), SITE(85617), t126345->a, uint32_t(t126345->n)); keep(t126345); t126345r; }); })});
if (truthy(get(o_60018, NM(1048), SITE(85618)))) {
(void)({ const Value t126348 = S37_60019; ({ const Value t126349[] = {({ const Value t126350 = S37_60019; ({ const Value t126351[] = {get(o_60018, NM(1048), SITE(85619))}; invoke(t126350, NM(1063), SITE(85620), t126351, uint32_t(1)); }); }), ({ const Value t126352 = get(o_60018, NM(1049), SITE(85621)); truthy(t126352) ? t126352 : Value((-20.0)); }), element(l_60024, 0.0)}; invoke(t126348, NM(1048), SITE(85622), t126349, uint32_t(3)); }); });
}
{ double r_60034 = 0.0;
for (; ({ double t126355 = r_60034; less(Value(t126355), ({ const Value t126354 = get(o_60018, NM(1058), SITE(85623)); truthy(t126354) ? t126354 : Value(3.0); }), 0); }); (r_60034 = (r_60034 + 1.0))) {
{
(void)(co_await Each{({ const Value t126356 = S37_60019; ({ Arr* t126357 = array(1); spread(t126357, ({ const Value t126358 = l_60024; ({ const Value t126359[] = {Value(function(w9263, "", 1, {S37_60019, v_60025}, 2))}; invoke(t126358, NM(16), SITE(85624), t126359, uint32_t(1)); }); })); const Value t126357r = invoke(t126356, NM(300), SITE(85625), t126357->a, uint32_t(t126357->n)); keep(t126357); t126357r; }); })});
if (truthy(({ const bool t126360 = less(get(get(S37_60019, NM(577), SITE(85626)), NM(1088), SITE(85627)), Value(0.5), 1); t126360 ? Value(t126360) : get(get(S37_60019, NM(577), SITE(85628)), NM(939), SITE(85629)); }))) {
{
if (truthy(get(o_60018, NM(1048), SITE(85630)))) {
(void)({ const Value t126361 = S37_60019; ({ const Value t126362[] = {({ const Value t126363 = S37_60019; ({ const Value t126364[] = {get(o_60018, NM(1048), SITE(85631))}; invoke(t126363, NM(1063), SITE(85632), t126364, uint32_t(1)); }); }), ({ const Value t126365 = get(o_60018, NM(1049), SITE(85633)); truthy(t126365) ? t126365 : Value((-18.0)); }), element(l_60024, 0.0)}; invoke(t126361, NM(1048), SITE(85634), t126362, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_60027 = ({ const bool t126366 = less(get(get(S37_60019, NM(577), SITE(85635)), NM(1088), SITE(85636)), Value(0.5), 1); t126366 ? Value(t126366) : get(get(S37_60019, NM(577), SITE(85637)), NM(939), SITE(85638)); });
(void)(co_await Each{({ const Value t126367 = S37_60019; ({ Arr* t126368 = array(1); spread(t126368, ({ const Value t126369 = l_60024; ({ const Value t126370[] = {Value(function(w9265, "", 2, {S37_60019, s2_60021, scared_60027, v_60025}, 2))}; invoke(t126369, NM(16), SITE(85639), t126370, uint32_t(1)); }); })); const Value t126368r = invoke(t126367, NM(300), SITE(85640), t126368->a, uint32_t(t126368->n)); keep(t126368); t126368r; }); })});
co_return undefined;
}
Value w9260(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9260(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41369
static Sleeper g9297(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_60122 = c.fn->held_()[0]; const Value S37_60120 = c.fn->held_()[1]; const Value p_60124 = c.fn->held_()[2]; const Value o_60123 = c.fn->held_()[3];  
while (truthy(({ const Value t126848 = ({ const bool t126847 = less(get(car3_60122, NM(7), SITE(85976)), Value(85.0), 0); !t126847 ? Value(t126847) : ({ const Value t126845 = get(get(get(S37_60120, NM(1015), SITE(85977)), NM(1439), SITE(85978)), NM(204), SITE(85979)); ({ const Value t126846[] = {get(car3_60122, NM(266), SITE(85980))}; invoke(t126845, NM(306), SITE(85981), t126846, uint32_t(1)); }); }); }); !truthy(t126848) ? t126848 : Value(!truthy(get(p_60124, NM(1070), SITE(85982)))); }))) {
{
(void)({ const Value t126851 = ({ Value t126850 = get(car3_60122, NM(7), SITE(85983)); add(t126850, ({ const Value t126849 = get(o_60123, NM(267), SITE(85984)); truthy(t126849) ? t126849 : Value(0.0); })); }); set(p_60124, NM(7), t126851, SITE(85985)); t126851; });
(void)({ const double t126852 = (num(get(car3_60122, NM(139), SITE(85986))) - 0.1); set(p_60124, NM(139), Value(t126852), SITE(85987)); t126852; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t126853 = true; set(p_60124, NM(1070), Value(t126853), SITE(85988)); t126853; });
co_return undefined;
}
Value w9297(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9297(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44233
static Sleeper g9331(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_60202 = c.fn->held_()[0]; const Value c2_60203 = c.fn->held_()[1];  
while ((!truthy(get(a2_60202, NM(1070), SITE(86249))) && !truthy(get(a2_60202, NM(1093), SITE(86250))))) {
{
(void)({ const Value t127209 = ({ Value t127208 = get(a2_60202, NM(7), SITE(86251)); add(t127208, Value((num(get(a2_60202, NM(145), SITE(86252))) * 0.5))); }); set(c2_60203, NM(7), t127209, SITE(86253)); t127209; });
(void)({ const Value t127210 = get(a2_60202, NM(145), SITE(86254)); set(c2_60203, NM(145), t127210, SITE(86255)); t127210; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w9331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45079
Value w9408(const Call& c) { (void)c;   const Value S37_60425 = c.fn->held_()[0];  Value a2_60433 = c[0]; 
return ({ const Value t128944 = a2_60433; ({ const Value t128945[] = {({ const Value t128946 = S37_60425; ({ const Value t128947[] = {TX(70), TX(1291), TX(1086), TX(1138)}; invoke(t128946, NM(1063), SITE(87471), t128947, uint32_t(4)); }); }), Value(5.0)}; invoke(t128944, NM(1066), SITE(87472), t128945, uint32_t(2)); }); });
}
// function 45088
Value w9409(const Call& c) { (void)c;     Value a2_60434 = c[0]; 
return ({ const Value t128948 = a2_60434; ({ const Value t128949[] = {Value(1.0)}; invoke(t128948, NM(581), SITE(87473), t128949, uint32_t(1)); }); });
}
// out 46303
Value w9480(const Call& c) { (void)c; Value self = c.self;  const Value L3_60670 = c.fn->held_()[0]; const bool near13_60672 = truthy(c.fn->held_()[1]);  Value who3_60674 = c[0]; Value t129734 = c[1]; if (t129734.undef()) t129734 = Value(0.0); Value seat3_60675 = t129734; 
(void)({ const Value t129735 = L3_60670; ({ const Value t129736[] = {TX(1458), Value((-16.0)), self}; invoke(t129735, NM(1048), SITE(88129), t129736, uint32_t(3)); }); });
(void)({ const Value t129737 = L3_60670; ({ const Value t129738[] = {TX(1397), Value((-15.0)), self, Value(1.3)}; invoke(t129737, NM(1048), SITE(88130), t129738, uint32_t(4)); }); });
Value a2_60676 = ({ const Value t129739 = L3_60670; ({ const Value t129740[] = {who3_60674, Value(({ Value t129741 = add(get(self, NM(7), SITE(88131)), Value(0.3)); (num(t129741) - (num(seat3_60675) * 0.9)); })), ({ Value t129742 = get(self, NM(115), SITE(88132)); add(t129742, Value(((near13_60672 ? (-0.05) : 0.05) * num(seat3_60675)))); })}; invoke(t129739, NM(477), SITE(88133), t129740, uint32_t(3)); }); });
(void)({ const Value t129743 = ({ Value t129747 = get(L3_60670, NM(1015), SITE(88136)); Value t129748 = get(a2_60676, NM(7), SITE(88137)); f1736(t129747, a2_60676, t129748, get(a2_60676, NM(139), SITE(88138)), undefined); }); const Value t129744 = listOf(t129743); ({ const Value t129745 = element(t129744, 0.0); set(a2_60676, NM(7), t129745, SITE(88134)); t129745; }); ({ const Value t129746 = element(t129744, 1.0); set(a2_60676, NM(139), t129746, SITE(88135)); t129746; }); t129743; });
return a2_60676;
}
// loop 46337
Value w9486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60684 = c[0]; Value a2_60685 = c[1]; Value t129793 = c[2]; if (t129793.undef()) t129793 = Value((-16.0)); Value dB_60686 = t129793; 
Value q2_60687 = made(SHAPE(1533), {k_60684, dB_60686, a2_60685, self});
(void)({ const Value t129794 = get(get(self, NM(1015), SITE(88169)), NM(2927), SITE(88170)); ({ const Value t129795[] = {q2_60687}; invoke(t129794, NM(241), SITE(88171), t129795, uint32_t(1)); }); });
return Value(function(w9487, "", 0, {q2_60687, self}, 2));
}
// constructor 46428
Value w9494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_60729 = c[0]; Value guests2_60730 = c[1]; Value t129949 = c[2]; if (t129949.undef()) t129949 = Value(object()); const Value t129950 = t129949; needObject(t129950); Value t129951 = get(t129950, NM(1306), SITE(88305)); if (t129951.undef()) t129951 = get(global(NM(14), SITE(88306)), NM(1306), SITE(88307)); Value random_60731 = t129951; 
(void)({ const Value t129952 = w_60729; set(self, NM(4), t129952, SITE(88308)); t129952; });
(void)({ const Value t129953 = guests2_60730; set(self, NM(1439), t129953, SITE(88309)); t129953; });
(void)({ const Value t129954 = random_60731; set(self, NM(1305), t129954, SITE(88310)); t129954; });
(void)({ const Value t129955 = Value(array()); set(self, NM(2930), t129955, SITE(88311)); t129955; });
(void)({ const Value t129956 = Value(array()); set(self, NM(12), t129956, SITE(88312)); t129956; });
(void)({ const Value t129957 = Value(array()); set(self, NM(581), t129957, SITE(88313)); t129957; });
(void)({ const Value t129958 = construct(global(NM(483), SITE(88314)), nullptr, uint32_t(0)); set(self, NM(2927), t129958, SITE(88315)); t129958; });
(void)({ const double t129959 = 0.0; set(self, NM(2915), Value(t129959), SITE(88316)); t129959; });
(void)({ const double t129960 = 0.0; set(self, NM(153), Value(t129960), SITE(88317)); t129960; });
(void)({ const Value t129961 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(348), t129961, SITE(88318)); t129961; });
(void)({ const Value t129962 = made(SHAPE(1534), {Value(18.0), TX(36)}); set(self, NM(577), t129962, SITE(88319)); t129962; });
(void)({ const Value t129963 = Value(function(w9495, "", 0, {self}, 2)); set(guests2_60730, NM(157), t129963, SITE(88320)); t129963; });
(void)({ const Value t129964 = Value(function(w9498, "", 4, {guests2_60730, self}, 2)); set(guests2_60730, NM(2307), t129964, SITE(88321)); t129964; });
(void)({ const Value t129965 = Value(object()); set(self, NM(1976), t129965, SITE(88322)); t129965; });
(void)({ const Value t129966 = null; set(self, NM(526), t129966, SITE(88323)); t129966; });
(void)({ const Value t129967 = null; set(self, NM(1993), t129967, SITE(88324)); t129967; });
return self;
}
// hit3 46764
Value f9556(Value g_60924, Value u_60925, Value w_60926, Value P15_60922) { Globals& G = *now_; 
return ({ const Value t130561[] = {g_60924, add(u_60925, P15_60922), w_60926, Value(((num(({ const Value t130562[] = {g_60924}; call(G.width_1359, undefined, t130562, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_60924, NM(1000), SITE(88964)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_1548, undefined, t130561, uint32_t(5)); });
}
// reach 48594
Value w9699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_61768 = Jmax(20.0, std::fabs(num(get(self, NM(188), SITE(90119)))));
return Value(((260.0 + (v_61768 * 8.0)) + ((v_61768 * v_61768) / 6.0)));
}
// pieces 48751
Value w9715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_61878 = c[0]; 
Value out10_61879 = Value(array());
for (Walk t132534(({ const Value t132535 = get(self, NM(942), SITE(90372)); invoke(t132535, NM(1333), SITE(90373), nullptr, uint32_t(0)); })); t132534.next();) { Value g_61880 = t132534.now();
{
double X_61881 = ({ Value t132536 = get(g_61880, NM(78), SITE(90374)); (num(t132536) - G.SIGN2_1582); });
if ((std::fabs((X_61881 - num(get(K_61878, NM(78), SITE(90375))))) < 80.0)) {
(void)({ const Value t132537 = out10_61879; ({ const Value t132538[] = {listed({Value(36.9), Value(function(w9716, "", 0, {K_61878, Value(X_61881), g_61880}, 2))})}; invoke(t132537, NM(2), SITE(90376), t132538, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t132539 = get(g_61880, NM(78), SITE(90377)); (num(t132539) - num(get(K_61878, NM(78), SITE(90378)))); })) > 90.0)) {
continue;
}
const Value t132540 = g_61880; needObject(t132540); Value T5_61882 = get(t132540, NM(1130), SITE(90379));
for (Walk t132541(get(g_61880, NM(204), SITE(90380))); t132541.next();) { Value q2_61884 = t132541.now();
{
Value p_61885 = f1776(g_61880, q2_61884, K_61878);
if (truthy(p_61885)) {
(void)({ const Value t132542 = out10_61879; ({ const Value t132543[] = {listed({get(q2_61884, NM(139), SITE(90381)), Value(function(w9717, "", 0, {K_61878, p_61885, q2_61884}, 2))})}; invoke(t132542, NM(2), SITE(90382), t132543, uint32_t(1)); }); });
}
}
}
double up6_61883 = (truthy(get(g_61880, NM(1692), SITE(90386))) ? (1.0 - num(({ const Value t132544 = get(K_61878, NM(192), SITE(90383)); ({ const Value t132545[] = {({ const Value t132546[] = {Value(double(i32(num(get(g_61880, NM(78), SITE(90384)))) | i32(0.0))), Value(771.0)}; call(G.hash_260, undefined, t132546, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t132544, NM(132), SITE(90385), t132545, uint32_t(4)); }); }))) : 0.0);
if ((up6_61883 > 0.01)) {
{
Value m3_61886 = get(g_61880, NM(1692), SITE(90387));
(void)({ const Value t132547 = out10_61879; ({ const Value t132548[] = {listed({get(m3_61886, NM(139), SITE(90388)), Value(function(w9718, "", 0, {K_61878, Value(up6_61883), m3_61886}, 2))})}; invoke(t132547, NM(2), SITE(90389), t132548, uint32_t(1)); }); });
}
}
}
}
return out10_61879;
}
// loose 49551
Value w9896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62391 = c[0]; 
Value w_62392 = get(self, NM(4), SITE(90784)); Value k_62393 = ({ const Value t133476 = self; ({ const Value t133477[] = {s2_62391}; invoke(t133476, NM(122), SITE(90785), t133477, uint32_t(1)); }); }); Value R5_62394 = ({ const Value t133478 = w_62392; ({ const Value t133479[] = {s2_62391}; invoke(t133478, NM(433), SITE(90786), t133479, uint32_t(1)); }); }); Value g_62395 = (equal(Value(kindOf(get(R5_62394, NM(392), SITE(90790)))), TX(125)) ? ({ const Value t133480 = R5_62394; ({ const Value t133481[] = {Value(Jmod(num(get(w_62392, NM(377), SITE(90787))), 365.0))}; invoke(t133480, NM(392), SITE(90788), t133481, uint32_t(1)); }); }) : get(R5_62394, NM(392), SITE(90789))); Value S37_62396 = ({ const Value t133482[] = {get(w_62392, NM(79), SITE(90791)), R5_62394}; call(G.soilOf_288, undefined, t133482, uint32_t(2)); }); Value G17_62397 = (truthy(({ const Value t133483 = global(NM(175), SITE(90792)); ({ const Value t133484[] = {g_62395}; invoke(t133483, NM(1504), SITE(90793), t133484, uint32_t(1)); }); })) ? g_62395 : S37_62396); Value t_62398 = get(k_62393, NM(318), SITE(90794)); Value m3_62399 = ({ const Value t133485 = S37_62396; ({ const Value t133486[] = {Value(function(w9897, "", 2, {G17_62397}, 2))}; invoke(t133485, NM(16), SITE(90795), t133486, uint32_t(1)); }); }); double g3_62400 = (num(({ Value t133488 = ({ Value t133487 = element(m3_62399, 0.0); add(t133487, element(m3_62399, 1.0)); }); add(t133488, element(m3_62399, 2.0)); })) / 3.0);
return listed({({ const Value t133489 = t_62398; ({ const Value t133490[] = {Value(function(w9898, "", 2, {m3_62399, Value(g3_62400)}, 2))}; invoke(t133489, NM(16), SITE(90796), t133490, uint32_t(1)); }); }), ({ const Value t133491 = t_62398; ({ const Value t133492[] = {Value(function(w9899, "", 2, {S37_62396, G17_62397}, 2))}; invoke(t133491, NM(16), SITE(90797), t133492, uint32_t(1)); }); })});
}
// dwarf 52569
Value w10095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63645 = c[0]; Value P15_63646 = c[1]; Value y_63647 = c[2]; Value t136386 = c[3]; if (t136386.undef()) t136386 = Value(1.0); Value k_63648 = t136386; 
(void)({ const Value t136387 = c2_63645; invoke(t136387, NM(35), SITE(92762), nullptr, uint32_t(0)); });
(void)({ const Value t136388 = c2_63645; ({ const Value t136389[] = {Value(0.0), y_63647}; invoke(t136388, NM(201), SITE(92763), t136389, uint32_t(2)); }); });
(void)({ const Value t136390 = c2_63645; ({ const Value t136391[] = {k_63648, k_63648}; invoke(t136390, NM(176), SITE(92764), t136391, uint32_t(2)); }); });
(void)({ const Value t136393 = ({ const Value t136392[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P15_63646, undefined, t136392, uint32_t(1)); }); set(c2_63645, NM(27), t136393, SITE(92765)); t136393; });
(void)({ const Value t136394 = c2_63645; invoke(t136394, NM(180), SITE(92766), nullptr, uint32_t(0)); });
(void)({ const Value t136395 = c2_63645; ({ const Value t136396[] = {Value((-0.17)), Value(0.0)}; invoke(t136395, NM(187), SITE(92767), t136396, uint32_t(2)); }); });
(void)({ const Value t136397 = c2_63645; ({ const Value t136398[] = {Value((-0.14)), Value(0.32)}; invoke(t136397, NM(186), SITE(92768), t136398, uint32_t(2)); }); });
(void)({ const Value t136399 = c2_63645; ({ const Value t136400[] = {Value(0.12), Value(0.32)}; invoke(t136399, NM(186), SITE(92769), t136400, uint32_t(2)); }); });
(void)({ const Value t136401 = c2_63645; ({ const Value t136402[] = {Value(0.16), Value(0.0)}; invoke(t136401, NM(186), SITE(92770), t136402, uint32_t(2)); }); });
(void)({ const Value t136403 = c2_63645; invoke(t136403, NM(185), SITE(92771), nullptr, uint32_t(0)); });
(void)({ const Value t136404 = c2_63645; invoke(t136404, NM(182), SITE(92772), nullptr, uint32_t(0)); });
(void)({ const Value t136405 = c2_63645; invoke(t136405, NM(184), SITE(92773), nullptr, uint32_t(0)); });
(void)({ const Value t136407 = ({ const Value t136406[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P15_63646, undefined, t136406, uint32_t(1)); }); set(c2_63645, NM(27), t136407, SITE(92774)); t136407; });
(void)({ const Value t136408 = c2_63645; invoke(t136408, NM(180), SITE(92775), nullptr, uint32_t(0)); });
(void)({ const Value t136409 = c2_63645; ({ const Value t136410[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU27_1739)}; invoke(t136409, NM(196), SITE(92776), t136410, uint32_t(5)); }); });
(void)({ const Value t136411 = c2_63645; invoke(t136411, NM(182), SITE(92777), nullptr, uint32_t(0)); });
(void)({ const Value t136413 = ({ const Value t136412[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P15_63646, undefined, t136412, uint32_t(1)); }); set(c2_63645, NM(27), t136413, SITE(92778)); t136413; });
(void)({ const Value t136414 = c2_63645; invoke(t136414, NM(180), SITE(92779), nullptr, uint32_t(0)); });
(void)({ const Value t136415 = c2_63645; ({ const Value t136416[] = {Value((-0.06)), Value(0.38)}; invoke(t136415, NM(187), SITE(92780), t136416, uint32_t(2)); }); });
(void)({ const Value t136417 = c2_63645; ({ const Value t136418[] = {Value(0.12), Value(0.4)}; invoke(t136417, NM(186), SITE(92781), t136418, uint32_t(2)); }); });
(void)({ const Value t136419 = c2_63645; ({ const Value t136420[] = {Value(0.07), Value(0.2)}; invoke(t136419, NM(186), SITE(92782), t136420, uint32_t(2)); }); });
(void)({ const Value t136421 = c2_63645; invoke(t136421, NM(185), SITE(92783), nullptr, uint32_t(0)); });
(void)({ const Value t136422 = c2_63645; invoke(t136422, NM(182), SITE(92784), nullptr, uint32_t(0)); });
(void)({ const Value t136424 = ({ const Value t136423[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P15_63646, undefined, t136423, uint32_t(1)); }); set(c2_63645, NM(27), t136424, SITE(92785)); t136424; });
(void)({ const Value t136425 = c2_63645; invoke(t136425, NM(180), SITE(92786), nullptr, uint32_t(0)); });
(void)({ const Value t136426 = c2_63645; ({ const Value t136427[] = {Value((-0.12)), Value(0.44)}; invoke(t136426, NM(187), SITE(92787), t136427, uint32_t(2)); }); });
(void)({ const Value t136428 = c2_63645; ({ const Value t136429[] = {Value(0.13), Value(0.44)}; invoke(t136428, NM(186), SITE(92788), t136429, uint32_t(2)); }); });
(void)({ const Value t136430 = c2_63645; ({ const Value t136431[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t136430, NM(243), SITE(92789), t136431, uint32_t(4)); }); });
(void)({ const Value t136432 = c2_63645; invoke(t136432, NM(185), SITE(92790), nullptr, uint32_t(0)); });
(void)({ const Value t136433 = c2_63645; invoke(t136433, NM(182), SITE(92791), nullptr, uint32_t(0)); });
(void)({ const Value t136434 = c2_63645; invoke(t136434, NM(184), SITE(92792), nullptr, uint32_t(0)); });
(void)({ const Value t136435 = c2_63645; invoke(t136435, NM(180), SITE(92793), nullptr, uint32_t(0)); });
(void)({ const Value t136436 = c2_63645; ({ const Value t136437[] = {Value(0.1), Value(0.24)}; invoke(t136436, NM(187), SITE(92794), t136437, uint32_t(2)); }); });
(void)({ const Value t136438 = c2_63645; ({ const Value t136439[] = {Value(0.62), Value(0.56)}; invoke(t136438, NM(186), SITE(92795), t136439, uint32_t(2)); }); });
(void)({ const Value t136440 = c2_63645; ({ const Value t136441[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t136440, NM(243), SITE(92796), t136441, uint32_t(4)); }); });
(void)({ const Value t136442 = c2_63645; invoke(t136442, NM(184), SITE(92797), nullptr, uint32_t(0)); });
(void)({ const Value t136443 = c2_63645; invoke(t136443, NM(40), SITE(92798), nullptr, uint32_t(0)); });
return undefined;
}
// function 52794
Value w10112(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_63672 = c.fn->held_()[0]; const double side7_63690 = num(c.fn->held_()[1]); const Value st4_63680 = c.fn->held_()[2]; const Value P15_63677 = c.fn->held_()[3]; const bool white2_63687 = truthy(c.fn->held_()[4]); const Value snow2_63688 = c.fn->held_()[5];   
(void)({ const Value t136734 = c2_63672; ({ const Value t136735[] = {Value(((side7_63690 * num(({ const Value t136736[] = {st4_63680, Value(0.3), Value(0.42)}; call(G.ease_259, undefined, t136736, uint32_t(3)); }))) * 1.45))}; invoke(t136734, NM(650), SITE(93005), t136735, uint32_t(1)); }); });
(void)({ const Value t136737 = self; ({ const Value t136738[] = {c2_63672, ({ const Value t136739[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P15_63677, undefined, t136739, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t136737, NM(3003), SITE(93006), t136738, uint32_t(4)); }); });
if (white2_63687) {
{
(void)({ const Value t136740 = snow2_63688; set(c2_63672, NM(27), t136740, SITE(93007)); t136740; });
(void)({ const Value t136741 = c2_63672; ({ const Value t136742[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t136741, NM(46), SITE(93008), t136742, uint32_t(4)); }); });
}
}
return undefined;
}
// function 53544
Value w10176(const Call& c) { (void)c;   const Value R5_64118 = c.fn->held_()[0];  Value i_64170 = c[0]; 
return add(element(get(R5_64118, NM(1426), SITE(94004)), i_64170), Value(0.1));
}
// dot3 54026
Value f10208(Value x_64699, Value y_64700, double r_64701, Value c2_64661) { Globals& G = *now_; 
(void)({ const Value t138751 = c2_64661; ({ const Value t138752[] = {add(x_64699, Value(r_64701)), y_64700}; invoke(t138751, NM(187), SITE(94751), t138752, uint32_t(2)); }); });
(void)({ const Value t138753 = c2_64661; ({ const Value t138754[] = {x_64699, y_64700, Value(r_64701), Value(0.0), Value(G.TAU28_1748)}; invoke(t138753, NM(196), SITE(94752), t138754, uint32_t(5)); }); });
return undefined;
}
// function 54807
Value w10282(const Call& c) { (void)c;     Value p3_65103 = c[0]; 
return ({ const Value t139642 = p3_65103; ({ const Value t139643[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(7219), Value(0.0)}; invoke(t139642, NM(247), SITE(95294), t139643, uint32_t(6)); }); });
}
// function 54893
Value w10296(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65148 = c.fn->held_()[0]; const Value f3_65149 = c.fn->held_()[1]; const Value d_65150 = c.fn->held_()[2]; const Value w_65151 = c.fn->held_()[3];  Value p2_65156 = c[0]; 
return ({ const Value t139811[] = {p2_65156, s2_65148, f3_65149, d_65150, w_65151}; call(G.head2_1815, undefined, t139811, uint32_t(5)); });
}
// things 54998
Value w10321(const Call& c) { (void)c;      
return Value(array());
}
// key 55318
Value w10362(const Call& c) { (void)c;      
return TX(7364);
}
// mesh 55369
Value w10369(const Call& c) { Globals& G = *now_; (void)c;     Value p_65352 = c[0]; Value x_65353 = c[1]; Value push_65354 = c[2]; Value near13_65355 = c[3]; 
double y12_65356 = 2.0;
for (Walk t140249((truthy(near13_65355) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t140249.next();) { Value q2_65359 = t140249.now();
{
Value l_65360 = Value(array());
{ double y_65361 = 0.0;
for (; (y_65361 <= (y12_65356 + 0.01)); (void)(y_65361 = (y_65361 + 0.1))) {
(void)({ const Value t140251 = l_65360; ({ const Value t140252[] = {listed({({ Value t140253 = f10370(y_65361, x_65353, push_65354, y12_65356, near13_65355); add(t140253, Value((num(q2_65359) * (1.0 - (0.25 * num(push_65354)))))); }), Value(y_65361)})}; invoke(t140251, NM(2), SITE(95639), t140252, uint32_t(1)); }); });
} }
(void)({ const Value t140254 = p_65352; ({ const Value t140255[] = {l_65360, TX(7378), Value(0.04)}; invoke(t140254, NM(204), SITE(95640), t140255, uint32_t(3)); }); });
(void)({ const Value t140256 = p_65352; ({ const Value t140257[] = {l_65360, TX(1805), Value(0.026)}; invoke(t140256, NM(204), SITE(95641), t140257, uint32_t(3)); }); });
}
}
{ double y_65362 = 0.12;
for (; (y_65362 < y12_65356); (void)(y_65362 = (y_65362 + 0.22))) {
(void)({ const Value t140259 = p_65352; ({ const Value t140260[] = {listed({listed({f10370(y_65362, x_65353, push_65354, y12_65356, near13_65355), Value(y_65362)}), listed({({ Value t140262 = f10370(y_65362, x_65353, push_65354, y12_65356, near13_65355); add(t140262, Value(({ double t140261 = (truthy(near13_65355) ? 0.52 : 0.4); (t140261 * (1.0 - (0.25 * num(push_65354)))); }))); }), Value((y_65362 + 0.02))})}), TX(1806), Value(0.02)}; invoke(t140259, NM(204), SITE(95642), t140260, uint32_t(3)); }); });
} }
if (truthy(near13_65355)) {
{
(void)({ const Value t140263 = p_65352; ({ const Value t140264[] = {add(x_65353, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1820), G.INK5_1829, Value(0.02)}; invoke(t140263, NM(158), SITE(95643), t140264, uint32_t(7)); }); });
{ double y_65363 = 0.2;
for (; (y_65363 < 2.1); (void)(y_65363 = (y_65363 + 0.4))) {
(void)({ const Value t140266 = p_65352; ({ const Value t140267[] = {add(x_65353, Value(0.56)), Value(y_65363), Value(0.1), Value(0.16), TX(1796), Value(0.0)}; invoke(t140266, NM(158), SITE(95644), t140267, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 55977
Value w10394(const Call& c) { (void)c;     Value v_65490 = c[0]; Value i_65491 = c[1]; 
return Value(Jmin(255.0, (num(v_65490) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_65491)))));
}
// constructor 57145
Value w10448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t140913 = 0.0; set(self, NM(126), Value(t140913), SITE(96035)); t140913; });
(void)({ const double t140914 = 0.0; set(self, NM(78), Value(t140914), SITE(96036)); t140914; });
(void)({ const double t140915 = 0.0; set(self, NM(153), Value(t140915), SITE(96037)); t140915; });
return self;
}
// gorgeAt 57708
Value w10475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_65891 = c[0]; Value z_65892 = c[1]; Value side7_65893 = c[2]; 
double id_65894 = double(i32(num(get(b_65891, NM(78), SITE(96309)))) | i32(0.0)); double half6_65895 = ({ double t141299 = (num(get(b_65891, NM(59), SITE(96310))) / 2.0); (t141299 + ((num(z_65892) - 60.0) * 0.06)); }); double sg_65896 = (less(side7_65893, Value(0.0), 1) ? 20.0 : 0.0); Value zz_65897 = (less(side7_65893, Value(0.0), 1) ? Value((num(z_65892) - 13.0)) : z_65892); Value far7_65898 = ({ const Value t141300[] = {zz_65897, Value(35.0), Value(54.0)}; call(G.ease_259, undefined, t141300, uint32_t(3)); }); double lz_65899 = std::log(Jmax(20.0, num(zz_65897))); Value l_65900 = listed({({ const Value t141301 = self; ({ const Value t141302[] = {b_65891, z_65892, side7_65893}; invoke(t141301, NM(617), SITE(96311), t141302, uint32_t(3)); }); })});
for (Walk t141303(listed({Value(0.0), Value(10.0)})); t141303.next();) { Value e_65901 = t141303.now();
{

(void)({ const Value t141304 = l_65900; ({ const Value t141305[] = {Value(({ double t141314 = (half6_65895 * (1.0 + (num(far7_65898) * ({ double t141310 = ({ double t141308 = (0.14 + (0.3 * num(({ const Value t141306[] = {z_65892, Value(60.0), Value(300.0)}; call(G.ease_259, undefined, t141306, uint32_t(3)); })))); (t141308 + (0.34 * num(({ const Value t141307[] = {Value(id_65894), f10476(0.0, sg_65896, e_65901), Value((lz_65899 * 2.6))}; call(G.noise_261, undefined, t141307, uint32_t(3)); })))); }); (t141310 + (0.24 * num(({ const Value t141309[] = {Value(id_65894), f10476(1.0, sg_65896, e_65901), Value((lz_65899 * 6.5))}; call(G.noise_261, undefined, t141309, uint32_t(3)); })))); })))); (t141314 + ({ Value t141313 = ({ const Value t141311[] = {zz_65897, Value(38.0), Value(45.0)}; call(G.ease_259, undefined, t141311, uint32_t(3)); }); (num(t141313) * (2.5 + (5.0 * num(({ const Value t141312[] = {Value(id_65894), f10476(9.0, sg_65896, e_65901), Value((num(zz_65897) / 13.0))}; call(G.noise_261, undefined, t141312, uint32_t(3)); }))))); })); })), Value((0.2 + (0.15 * num(({ const Value t141315[] = {Value(id_65894), f10476(4.0, sg_65896, e_65901), Value((lz_65899 * 3.4))}; call(G.noise_261, undefined, t141315, uint32_t(3)); }))))), Value((1.75 + (0.65 * num(({ const Value t141316[] = {Value(id_65894), f10476(5.0, sg_65896, e_65901), Value((lz_65899 * 4.2))}; call(G.noise_261, undefined, t141316, uint32_t(3)); })))))}; invoke(t141304, NM(2), SITE(96312), t141305, uint32_t(3)); }); });
}
}
for (Walk t141317(listed({Value(0.0), Value(10.0)})); t141317.next();) { Value e_65904 = t141317.now();
{
(void)({ const Value t141318 = l_65900; ({ const Value t141319[] = {Value(({ double t141322 = (0.4 * num(({ const Value t141320[] = {Value(id_65894), add(Value((1742.0 + sg_65896)), e_65904), Value((num(zz_65897) / 70.0))}; call(G.noise_261, undefined, t141320, uint32_t(3)); }))); (t141322 + (((less(({ const Value t141321[] = {Value(id_65894), add(Value((1744.0 + sg_65896)), e_65904)}; call(G.hash_260, undefined, t141321, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * num(zz_65897)) / 62.0)); }))}; invoke(t141318, NM(2), SITE(96313), t141319, uint32_t(1)); }); });
{ double q2_65905 = 0.0;
for (; (q2_65905 < 6.0); (q2_65905 = (q2_65905 + 1.0))) {
(void)({ const Value t141324 = l_65900; ({ const Value t141325[] = {({ const Value t141326[] = {({ const Value t141327[] = {Value(id_65894), ({ Value t141328 = add(Value((1743.0 + sg_65896)), e_65904); add(t141328, Value(double(i32(q2_65905) & i32(3.0)))); }), Value(({ double t141329 = (num(zz_65897) / 31.0); (t141329 + (q2_65905 * 9.7)); }))}; call(G.noise_261, undefined, t141327, uint32_t(3)); }), Value((-0.35)), Value(0.3)}; call(G.ease_259, undefined, t141326, uint32_t(3)); })}; invoke(t141324, NM(2), SITE(96314), t141325, uint32_t(1)); }); });
} }
}
}
return l_65900;
}
// wake3 62927
Value w10547(const Call& c) { Globals& G = *now_; (void)c;     Value K_66324 = c[0]; Value P15_66325 = c[1]; Value a2_66326 = c[2]; Value len2_66327 = c[3]; 
return ({ const Value t142162 = P15_66325; ({ const Value t142163[] = {listed({listed({listed({a2_66326, Value(0.1)}), listed({Value((num(a2_66326) - num(len2_66327))), Value((-0.2))})}), listed({listed({Value((num(a2_66326) - (num(len2_66327) * 0.1))), Value((-0.35))}), listed({Value((num(a2_66326) - (num(len2_66327) * 0.8))), Value((-0.6))})})}), ({ const Value t142164 = K_66324; ({ const Value t142165[] = {({ const Value t142166 = K_66324; ({ const Value t142167[] = {get(get(K_66324, NM(192), SITE(96842)), NM(49), SITE(96843)), G.WHITE2_459, Value((0.5 * num(get(get(K_66324, NM(192), SITE(96844)), NM(293), SITE(96845)))))}; invoke(t142166, NM(264), SITE(96846), t142167, uint32_t(3)); }); }), Value(0.4)}; invoke(t142164, NM(263), SITE(96847), t142165, uint32_t(2)); }); }), Value(0.9)}; invoke(t142162, NM(276), SITE(96848), t142163, uint32_t(3)); }); });
}
// grandhotel 63156
Value w10566(const Call& c) { Globals& G = *now_; (void)c;     Value K_66494 = c[0]; Value i_66495 = c[1]; Value T5_66496 = c[2]; 
Value wetHere_66497 = ({ const Value t142575[] = {K_66494}; call(G.river3_2033, undefined, t142575, uint32_t(1)); }); Value A3_66498 = (truthy(wetHere_66497) ? ({ const Value t142576[] = {K_66494, i_66495, T5_66496, Value(16.0)}; call(G.across_2039, undefined, t142576, uint32_t(4)); }) : null);
if (truthy(({ const Value t142577 = wetHere_66497; !truthy(t142577) ? t142577 : Value(!truthy(A3_66498)); }))) {
return undefined;
}
Value P15_66499 = ({ const Value t142578[] = {K_66494, (truthy(A3_66498) ? get(A3_66498, NM(562), SITE(97059)) : T5_66496), made(SHAPE(1296), {Value((truthy(A3_66498) ? 0.0 : 1.0))})}; call(G.kit2_2044, undefined, t142578, uint32_t(3)); }); Value q2_66500 = ({ Value t142581 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t142581, double(i32((num(({ const Value t142579 = T5_66496; ({ const Value t142580[] = {Value(1.0)}; invoke(t142579, NM(158), SITE(97060), t142580, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_66501 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t142582 = P15_66499; ({ const Value t142583[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_66500}; invoke(t142582, NM(113), SITE(97061), t142583, uint32_t(5)); }); });
for (Walk t142584(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t142584.next();) { Value a2_66502 = t142584.now();
{
(void)({ const Value t142585 = P15_66499; ({ const Value t142586[] = {a2_66502, Value((-1.0)), Value(14.0), Value(26.0), q2_66500}; invoke(t142585, NM(113), SITE(97062), t142586, uint32_t(5)); }); });
(void)({ const Value t142587 = P15_66499; ({ const Value t142588[] = {listed({listed({Value((num(a2_66502) - 0.6)), Value(25.0)}), listed({add(a2_66502, Value(2.0)), Value(30.0)}), listed({add(a2_66502, Value(12.0)), Value(30.0)}), listed({add(a2_66502, Value(14.6)), Value(25.0)})}), ({ const Value t142589 = P15_66499; ({ const Value t142590[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t142589, NM(279), SITE(97063), t142590, uint32_t(1)); }); })}; invoke(t142587, NM(275), SITE(97064), t142588, uint32_t(2)); }); });
}
}
(void)({ const Value t142591 = P15_66499; ({ const Value t142592[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t142593 = P15_66499; ({ const Value t142594[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t142593, NM(279), SITE(97065), t142594, uint32_t(1)); }); })}; invoke(t142591, NM(275), SITE(97066), t142592, uint32_t(2)); }); });
(void)({ const Value t142595 = P15_66499; ({ const Value t142596[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t142597 = P15_66499; ({ const Value t142598[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t142597, NM(279), SITE(97067), t142598, uint32_t(1)); }); })}; invoke(t142595, NM(275), SITE(97068), t142596, uint32_t(2)); }); });
(void)({ const Value t142599 = P15_66499; ({ const Value t142600[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_66495, NM(137), SITE(97069))}; invoke(t142599, NM(284), SITE(97070), t142600, uint32_t(9)); }); });
{ double e_66503 = 0.0;
for (; (e_66503 < 20.0); (void)(e_66503 = (e_66503 + 1.0))) {
if (((less(get(get(K_66494, NM(192), SITE(97071)), NM(293), SITE(97072)), Value(0.1), 1) && less(get(K_66494, NM(358), SITE(97073)), Value(0.3), 0)) && less(get(P15_66499, NM(265), SITE(97074)), Value(1.0), 1))) {
(void)({ const Value t142602 = P15_66499; ({ const Value t142603[] = {listed({listed({Value(((-42.4) + (e_66503 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_66503 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_66503 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_66503 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t142602, NM(275), SITE(97075), t142603, uint32_t(3)); }); });
}
} }
(void)({ const Value t142604 = P15_66499; ({ const Value t142605[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_66501}; invoke(t142604, NM(113), SITE(97076), t142605, uint32_t(5)); }); });
(void)({ const Value t142606 = P15_66499; ({ const Value t142607[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_66495, NM(137), SITE(97077)), Value(1.0)), made(SHAPE(455), {Value(1.0)})}; invoke(t142606, NM(284), SITE(97078), t142607, uint32_t(10)); }); });
for (Walk t142608(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t142608.next();) { Value a2_66504 = t142608.now();
{
(void)({ const Value t142609 = P15_66499; ({ const Value t142610[] = {listed({listed({listed({a2_66504, Value(30.0)}), listed({a2_66504, Value(36.0)})})}), get(P15_66499, NM(269), SITE(97079)), Value(0.9)}; invoke(t142609, NM(276), SITE(97080), t142610, uint32_t(3)); }); });
(void)({ const Value t142611 = P15_66499; ({ const Value t142612[] = {listed({listed({a2_66504, Value(36.0)}), listed({add(a2_66504, Value(3.0)), Value(35.6)}), listed({add(a2_66504, Value(3.0)), Value(33.8)}), listed({a2_66504, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t142611, NM(275), SITE(97081), t142612, uint32_t(3)); }); });
}
}
(void)({ const Value t142613 = P15_66499; ({ const Value t142614[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t142613, NM(282), SITE(97082), t142614, uint32_t(3)); }); });
if (truthy(A3_66498)) {
(void)({ const Value t142615[] = {K_66494, P15_66499, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror_471, undefined, t142615, uint32_t(6)); });
}
return undefined;
}
// function 64270
Value w10693(const Call& c) { (void)c;     Value R5_67244 = c[0]; 
return Value((truthy(get(R5_67244, NM(2959), SITE(98313))) ? 1.0 : 0.0));
}
// jeffrey 67611
Value w11022(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68842 = c[0]; 
double lean5_68843 = ((num(({ const Value t148493[] = {s2_68842, Value(1.0)}; call(G.hash_260, undefined, t148493, uint32_t(2)); })) - 0.5) * 0.03); Value m3_68844 = listed({({ const Value t148494[] = {Value(0.0), Value(0.0), Value(lean5_68843), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_2234, undefined, t148494, uint32_t(6)); })});
{ double e_68846 = 0.0;
for (; (e_68846 < 9.0); (e_68846 = (e_68846 + 1.0))) {
{
double u_68847 = (e_68846 / 8.0); double w_68848 = ((0.155 - (0.115 * u_68847)) * (0.75 + (0.5 * num(({ const Value t148496[] = {s2_68842, Value(e_68846), Value(3.0)}; call(G.hash_260, undefined, t148496, uint32_t(3)); }))))); double d_68849 = (truthy(double(i32(e_68846) & i32(1.0))) ? 1.0 : (-1.0)); double y_68850 = (0.36 + (0.6 * u_68847));
(void)({ const Value t148497 = m3_68844; ({ const Value t148498[] = {({ const Value t148499 = listed({listed({Value(((d_68849 * w_68848) * 0.06)), Value((y_68850 + 0.045))}), listed({Value(((d_68849 * w_68848) * 0.6)), Value((y_68850 + 0.05))}), listed({Value(((d_68849 * w_68848) * 1.02)), Value((y_68850 + 0.012))}), listed({Value(((d_68849 * w_68848) * 0.84)), Value((y_68850 - 0.028))}), listed({Value(((d_68849 * w_68848) * 0.3)), Value((y_68850 - 0.034))}), listed({Value((((-d_68849) * w_68848) * 0.5)), Value((y_68850 - 0.02))}), listed({Value((((-d_68849) * w_68848) * 0.62)), Value((y_68850 + 0.014))}), listed({Value((((-d_68849) * w_68848) * 0.3)), Value((y_68850 + 0.04))})}); ({ const Value t148500[] = {Value(function(w11023, "", 1, {Value(lean5_68843), Value(y_68850)}, 2))}; invoke(t148499, NM(16), SITE(100732), t148500, uint32_t(1)); }); })}; invoke(t148497, NM(2), SITE(100733), t148498, uint32_t(1)); }); });
}
} }
(void)({ const Value t148501 = m3_68844; ({ const Value t148502[] = {listed({listed({Value(((-0.03) + lean5_68843)), Value(0.93)}), listed({Value(lean5_68843), Value(1.0)}), listed({Value((0.03 + lean5_68843)), Value(0.93)})})}; invoke(t148501, NM(2), SITE(100734), t148502, uint32_t(1)); }); });
Value g_68845 = ({ const Value t148503[] = {m3_68844}; call(G.group6_2235, undefined, t148503, uint32_t(1)); });
(void)({ const Value t148506 = listed({({ const Value t148504[] = {Value(0.0), Value(0.0), Value((lean5_68843 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_2234, undefined, t148504, uint32_t(6)); }), ({ const Value t148505[] = {Value((lean5_68843 * 0.5)), Value(0.51), Value(lean5_68843), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_2234, undefined, t148505, uint32_t(6)); })}); set(g_68845, NM(785), t148506, SITE(100735)); t148506; });
return g_68845;
}
// function 68122
Value w11048(const Call& c) { (void)c;   const Value t_68948 = c.fn->held_()[0]; const double room8_68950 = num(c.fn->held_()[1]); const Value busy3_68951 = c.fn->held_()[2];  const Value t148696 = listOf(c[0]); Value h4_68956 = element(t148696, 0.0); const Value t148697 = listOf(element(t148696, 1.0)); Value what_68957 = element(t148697, 0.0); Value z_68958 = element(t148697, 1.0); Value i_68959 = c[1]; 
Value s2_68960 = ({ Value t148699 = add(get(t_68948, NM(78), SITE(100819)), Value(350.0)); add(t148699, Value((room8_68950 * num(({ Value t148698 = add(i_68959, Value(0.3)); add(t148698, Value((0.4 * num(h4_68956)))); }))))); });
for (Walk t148700(busy3_68951); t148700.next();) { Value q2_68961 = t148700.now();
if ((std::fabs(({ Value t148701 = get(q2_68961, NM(78), SITE(100820)); (num(t148701) - num(s2_68960)); })) < 190.0)) {
(void)(s2_68960 = ({ Value t148703 = get(q2_68961, NM(78), SITE(100821)); add(t148703, Value((({ Value t148702 = s2_68960; less(t148702, get(q2_68961, NM(78), SITE(100822)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1696), {what_68957, z_68958, s2_68960, Value(double(i32((num(h4_68956) * 10000.0)) | i32(0.0))), TX(204)});
}
// species 68776
Value w11091(const Call& c) { (void)c;     Value r_69051 = c[0]; 
return (less(r_69051, Value(0.8), 0) ? listed({TX(7687), Value(0.8), Value(1.8)}) : listed({TX(7864), Value(3.0), Value(6.0)}));
}
// strat 68938
Value w11096(const Call& c) { Globals& G = *now_; (void)c;     Value u_69056 = c[0]; 
if (less(u_69056, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_69057 = 1.0;
for (; ({ double t148842 = i_69057; less(Value(t148842), lengthOf(G.WAY2_2291, SITE(100962)), 0); }); (i_69057 = (i_69057 + 1.0))) {
if (less(u_69056, element(({ Value t148843 = G.WAY2_2291; element(t148843, i_69057); }), 0.0), 3)) {
{
const Value t148845 = listOf(({ Value t148844 = G.WAY2_2291; element(t148844, (i_69057 - 1.0)); })); Value a2_69058 = element(t148845, 0.0); Value h4_69059 = element(t148845, 1.0); const Value t148847 = listOf(({ Value t148846 = G.WAY2_2291; element(t148846, i_69057); })); Value b_69060 = element(t148847, 0.0); Value g_69061 = element(t148847, 1.0);
return ({ const Value t148848[] = {g_69061, h4_69059, Value(({ double t148849 = (num(u_69056) - num(b_69060)); (t148849 / (num(a2_69058) - num(b_69060))); }))}; call(G.mix3_257, undefined, t148848, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// localcasino 70018
Value w11189(const Call& c) { Globals& G = *now_; (void)c;     Value K_69595 = c[0]; Value i_69596 = c[1]; Value T5_69597 = c[2]; 
(void)({ const Value t150087[] = {K_69595, i_69596, Value(function(w11190, "", 0, {K_69595, T5_69597, i_69596}, 2))}; call(G.rooted_2326, undefined, t150087, uint32_t(3)); });
(void)({ const Value t150088[] = {K_69595, i_69596, Value(Jmax(53.0, (num(get(i_69596, NM(139), SITE(101656))) - 5.0))), ({ const Value t150089 = global(NM(175), SITE(101657)); ({ const Value t150090[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w11191, "", 2, {i_69596}, 2))}; invoke(t150089, NM(131), SITE(101658), t150090, uint32_t(2)); }); })}; call(G.cars2_2324, undefined, t150088, uint32_t(4)); });
return undefined;
}
// digsite 70684
Value w11251(const Call& c) { Globals& G = *now_; (void)c;     Value K_69983 = c[0]; Value i_69984 = c[1]; Value T5_69985 = c[2]; 
Value P15_69986 = ({ const Value t151257[] = {K_69983, T5_69985, made(SHAPE(231), {Value((less(({ const Value t151258 = T5_69985; ({ const Value t151259[] = {Value(1.0)}; invoke(t151258, NM(158), SITE(102352), t151259, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t151257, uint32_t(3)); });
(void)({ const Value t151260 = P15_69986; ({ const Value t151261[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t151262 = K_69983; ({ const Value t151263[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t151262, NM(310), SITE(102353), t151263, uint32_t(2)); }); })}; invoke(t151260, NM(275), SITE(102354), t151261, uint32_t(2)); }); });
(void)({ const Value t151264 = P15_69986; ({ const Value t151265[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t151264, NM(275), SITE(102355), t151265, uint32_t(3)); }); });
(void)({ const Value t151266 = P15_69986; ({ const Value t151267[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t151266, NM(276), SITE(102356), t151267, uint32_t(3)); }); });
(void)({ const Value t151268 = P15_69986; ({ const Value t151269[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P15_69986, NM(265), SITE(102357))))))}; invoke(t151268, NM(276), SITE(102358), t151269, uint32_t(3)); }); });
for (Walk t151270(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t151270.next();) { const Value t151271 = listOf(t151270.now()); Value a2_69987 = element(t151271, 0.0); Value b_69988 = element(t151271, 1.0);
(void)({ const Value t151272 = P15_69986; ({ const Value t151273[] = {a2_69987, b_69988, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t151272, NM(262), SITE(102359), t151273, uint32_t(5)); }); });
}
(void)({ const Value t151274 = P15_69986; ({ const Value t151275[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P15_69986, NM(269), SITE(102360)), Value(1.2)}; invoke(t151274, NM(276), SITE(102361), t151275, uint32_t(3)); }); });
(void)({ const Value t151276 = P15_69986; ({ const Value t151277[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t151276, NM(275), SITE(102362), t151277, uint32_t(2)); }); });
(void)({ const Value t151278 = P15_69986; ({ const Value t151279[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t151278, NM(275), SITE(102363), t151279, uint32_t(2)); }); });
(void)({ const Value t151280[] = {K_69983, i_69984, Value((num(get(i_69984, NM(139), SITE(102364))) - 1.0)), listed({listed({Value((-22.0)), TX(1614), TX(7657)}), listed({Value(21.0), TX(2131), element(G.PAINT_2327, 5.0), Value((-1.0))})})}; call(G.cars2_2324, undefined, t151280, uint32_t(4)); });
(void)({ const Value t151281[] = {K_69983, i_69984, Value((num(get(i_69984, NM(139), SITE(102365))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1349), {TX(951), Value(1.0), Value(2.0), TX(6744)})}), listed({Value(5.0), made(SHAPE(1349), {TX(951), Value((-1.0)), Value(2.0), TX(6744)})}), listed({Value(13.0), made(SHAPE(4), {TX(68), Value((-1.0))})})})}; call(G.people3_2323, undefined, t151281, uint32_t(4)); });
return undefined;
}
// species 73327
Value w11501(const Call& c) { (void)c;     Value r_71401 = c[0]; 
return (less(r_71401, Value(0.4), 0) ? listed({TX(7866), Value(7.0), Value(12.0)}) : (less(r_71401, Value(0.7), 0) ? listed({TX(7687), Value(1.0), Value(2.0)}) : listed({TX(7688), Value(1.0), Value(2.0)})));
}
// bathing 74966
Value w11739(const Call& c) { Globals& G = *now_; (void)c;     Value K_72514 = c[0]; Value i_72515 = c[1]; Value T5_72516 = c[2]; 
if (!truthy(({ const Value t157407[] = {K_72514, i_72515, Value((-20.0)), Value(20.0)}; call(G.wide2_2457, undefined, t157407, uint32_t(4)); }))) {
return undefined;
}
Value y_72517 = ({ const Value t157408 = K_72514; ({ const Value t157409[] = {Value(G.RIVER2_2465), get(i_72515, NM(139), SITE(106139))}; invoke(t157408, NM(324), SITE(106140), t157409, uint32_t(2)); }); }); Value P15_72518 = ({ const Value t157410[] = {K_72514, get(T5_72516, NM(114), SITE(106141)), y_72517, get(T5_72516, NM(265), SITE(106142)), get(T5_72516, NM(49), SITE(106143))}; call(G.pen4_2165, undefined, t157410, uint32_t(5)); });
Value lit7_72519 = ({ const Value t157411[] = {K_72514, get(i_72515, NM(137), SITE(106144)), Value((-1.0))}; call(G.day10_2419, undefined, t157411, uint32_t(3)); });
(void)({ const Value t157412[] = {K_72514, Value((1.0 - num(lit7_72519))), Value(function(w11740, "", 0, {K_72514, i_72515, T5_72516}, 2))}; call(G.show_2421, undefined, t157412, uint32_t(3)); });
(void)({ const Value t157413[] = {K_72514, lit7_72519, Value(function(w11741, "", 0, {i_72515, K_72514, y_72517, T5_72516, P15_72518}, 2))}; call(G.show_2421, undefined, t157413, uint32_t(3)); });
return undefined;
}
// S_wood 76445
Value w11878(const Call& c) { (void)c;     Value mat5_73101 = c[0]; 
return ({ const Value t159246[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_73101, undefined, t159246, uint32_t(1)); });
}
// lines 76541
Value w11895(const Call& c) { (void)c;   const Value c2_73147 = c.fn->held_()[0]; const Value X_73148 = c.fn->held_()[1]; const Value Y_73149 = c.fn->held_()[2]; const Value ink2_73145 = c.fn->held_()[3]; const Value x_73142 = c.fn->held_()[4]; const Value m3_73144 = c.fn->held_()[5]; const Value dir_73146 = c.fn->held_()[6]; const Value y_73143 = c.fn->held_()[7];  Value l_73156 = c[0]; Value col_73157 = c[1]; Value w_73158 = c[2]; 
(void)({ const Value t159390 = c2_73147; invoke(t159390, NM(180), SITE(107398), nullptr, uint32_t(0)); });
for (Walk t159391(l_73156); t159391.next();) { Value q2_73160 = t159391.now();
{ double i_73161 = 0.0;
for (; ({ double t159393 = i_73161; less(Value(t159393), lengthOf(q2_73160, SITE(107399)), 0); }); (i_73161 = (i_73161 + 1.0))) {
(void)({ const Value t159394 = c2_73147; const Value t159395 = element(t159394, (truthy(i_73161) ? TX(116) : TX(117))); ({ const Value t159396[] = {f11892(element(element(q2_73160, i_73161), 0.0), x_73142, m3_73144, dir_73146), Value(f11893(element(element(q2_73160, i_73161), 1.0), y_73143, m3_73144))}; call(t159395, t159394, t159396, uint32_t(2)); }); });
} }
}
(void)({ const Value t159398 = ({ const Value t159397 = col_73157; truthy(t159397) ? t159397 : ink2_73145; }); set(c2_73147, NM(179), t159398, SITE(107400)); t159398; });
Value o_73159 = get(c2_73147, NM(183), SITE(107401));
(void)({ const Value t159400 = ({ const Value t159399 = w_73158; truthy(t159399) ? t159399 : o_73159; }); set(c2_73147, NM(183), t159400, SITE(107402)); t159400; });
(void)({ const Value t159401 = c2_73147; invoke(t159401, NM(184), SITE(107403), nullptr, uint32_t(0)); });
(void)({ const Value t159402 = o_73159; set(c2_73147, NM(183), t159402, SITE(107404)); t159402; });
return undefined;
}
// blob2 76657
Value w11914(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73257 = c[0]; Value x_73258 = c[1]; Value y_73259 = c[2]; Value rx_73260 = c[3]; Value ry_73261 = c[4]; Value n3_73262 = c[5]; Value t159564 = c[6]; if (t159564.undef()) t159564 = Value(0.16); Value rough_73263 = t159564; 
Value l_73264 = Value(array());
if (!truthy(G.FINE2_2525)) {
(void)(n3_73262 = Value(Jmax(5.0, std::ceil((num(n3_73262) * 0.6)))));
} else {
if (((less(rx_73260, Value(1.0), 1) && less(rough_73263, Value(0.28), 3)) && less(n3_73262, Value(20.0), 0))) {
{
(void)(n3_73262 = Value(((num(n3_73262) * 2.0) + 1.0)));
(void)(rough_73263 = Value((num(rough_73263) * 0.62)));
}
}
}
{ double e_73265 = 0.0;
for (; ({ double t159566 = e_73265; less(Value(t159566), n3_73262, 0); }); (e_73265 = (e_73265 + 1.0))) {
{
double a2_73266 = ({ double t159568 = ({ double t159567 = e_73265; (t159567 / num(n3_73262)); }); (t159568 * G.TAU40_2502); }); double k_73267 = ({ double t159571 = (1.0 + (({ Value t159570 = rough_73263; (num(t159570) * (num(({ const Value t159569[] = {s2_73257, Value(e_73265), n3_73262}; call(G.hash_260, undefined, t159569, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t159571 - (truthy(double(i32(e_73265) & i32(1.0))) ? (num(rough_73263) * 0.5) : 0.0)); });
(void)({ const Value t159572 = l_73264; ({ const Value t159573[] = {listed({add(x_73258, Value(((std::cos(a2_73266) * num(rx_73260)) * k_73267))), Value(Jmax(0.01, num(add(y_73259, Value(((std::sin(a2_73266) * num(ry_73261)) * k_73267))))))})}; invoke(t159572, NM(2), SITE(107502), t159573, uint32_t(1)); }); });
}
} }
return l_73264;
}
// function 79031
Value w12065(const Call& c) { (void)c;   const Value g_74465 = c.fn->held_()[0];   
return call(g_74465, undefined, nullptr, uint32_t(0));
}
// marabout 81753
Value w12247(const Call& c) { Globals& G = *now_; (void)c;     Value K_75777 = c[0]; Value i_75778 = c[1]; Value T5_75779 = c[2]; 
Value P15_75780 = ({ const Value t166565[] = {K_75777, T5_75779, Value(1.0), Value(1.0)}; call(G.P02_2627, undefined, t166565, uint32_t(4)); }); Value w_75781 = ({ const Value t166566 = T5_75779; ({ const Value t166567[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t166566, NM(270), SITE(111793), t166567, uint32_t(1)); }); });
(void)({ const Value t166568 = P15_75780; ({ const Value t166569[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_75781}; invoke(t166568, NM(113), SITE(111794), t166569, uint32_t(5)); }); });
for (Walk t166570(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t166570.next();) { Value a2_75782 = t166570.now();
(void)({ const Value t166571 = P15_75780; ({ const Value t166572[] = {listed({listed({a2_75782, Value(3.6)}), listed({add(a2_75782, Value(0.1)), Value(4.1)}), listed({add(a2_75782, Value(0.35)), Value(4.4)}), listed({add(a2_75782, Value(0.6)), Value(4.1)}), listed({add(a2_75782, Value(0.7)), Value(3.6)})}), w_75781}; invoke(t166571, NM(275), SITE(111795), t166572, uint32_t(2)); }); });
}
(void)({ const Value t166573 = P15_75780; ({ const Value t166574[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_75781}; invoke(t166573, NM(513), SITE(111796), t166574, uint32_t(2)); }); });
(void)({ const Value t166575 = P15_75780; ({ const Value t166576[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t166577 = T5_75779; ({ const Value t166578[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t166577, NM(270), SITE(111797), t166578, uint32_t(1)); }); })}; invoke(t166575, NM(262), SITE(111798), t166576, uint32_t(4)); }); });
(void)({ const Value t166579 = P15_75780; ({ const Value t166580[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t166581 = T5_75779; ({ const Value t166582[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t166581, NM(270), SITE(111799), t166582, uint32_t(1)); }); })}; invoke(t166579, NM(513), SITE(111800), t166580, uint32_t(2)); }); });
(void)({ const Value t166583 = P15_75780; ({ const Value t166584[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_75781}; invoke(t166583, NM(113), SITE(111801), t166584, uint32_t(5)); }); });
(void)({ const Value t166585 = P15_75780; ({ const Value t166586[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_75781}; invoke(t166585, NM(113), SITE(111802), t166586, uint32_t(5)); }); });
(void)({ Value t166587 = add(get(i_75778, NM(78), SITE(111803)), Value(7.0)); Value t166588 = add(get(i_75778, NM(139), SITE(111804)), Value(1.0)); double t166589 = double(i32(num(get(i_75778, NM(137), SITE(111805)))) & i32(7.0)); f2757(K_75777, TX(8135), t166587, t166588, Value(5.0), Value(t166589), get(T5_75779, NM(270), SITE(111806)), undefined, undefined); });
if (less(get(get(K_75777, NM(192), SITE(111807)), NM(224), SITE(111808)), Value(0.01), 1)) {
(void)({ const Value t166590[] = {K_75777, P15_75780, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2626, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t166590, uint32_t(6)); });
}
return undefined;
}
// strand 82450
Value w12333(const Call& c) { Globals& G = *now_; (void)c;     Value X_76338 = c[0]; Value z_76339 = c[1]; Value base10_76340 = c[2]; Value k_76341 = c[3]; Value sd_76342 = c[4]; 
return (less(z_76339, Value(45.0), 0) ? base10_76340 : ({ const Value t168117[] = {base10_76340, Value((1.4 + (0.8 * num(({ const Value t168118[] = {sd_76342, k_76341, X_76338, z_76339}; call(G.roll2_2670, undefined, t168118, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t168119[] = {z_76339, Value(45.0), Value(92.0)}; call(G.ease_259, undefined, t168119, uint32_t(3)); })), 0.6))}; call(G.mix3_257, undefined, t168117, uint32_t(3)); }));
}
// function 82591
Value w12345(const Call& c) { (void)c;     Value q2_76371 = c[0]; 
return Value(!equal(element(q2_76371, 0.0), TX(8270)));
}
// eve2 84202
Value w12459(const Call& c) { (void)c;     Value e_76680 = c[0]; 
return Value(less(get(e_76680, NM(224), SITE(113203)), Value(0.3), 1));
}
// tint 85110
Value w12518(const Call& c) { (void)c;   const Value f3_76849 = c.fn->held_()[0]; const Value K_76837 = c.fn->held_()[1];  Value q2_76851 = c[0]; 
return (((equal(Value(kindOf(q2_76851)), TX(112)) && equal(element(q2_76851, 0.0), TX(533))) && equal(lengthOf(q2_76851, SITE(113331)), Value(7.0))) ? ({ const Value t169154[] = {({ const Value t169155 = K_76837; ({ const Value t169156[] = {q2_76851}; invoke(t169155, NM(1511), SITE(113330), t169156, uint32_t(1)); }); })}; call(f3_76849, undefined, t169154, uint32_t(1)); }) : q2_76851);
}
// r 86254
Value f12601(double e_77422, Value i_77409, Box* j_77415) { Globals& G = *now_; 
return ({ const Value t170948[] = {get(i_77409, NM(137), SITE(114346)), j_77415->v, Value(e_77422)}; call(G.hash_260, undefined, t170948, uint32_t(3)); });
}
// at15 89148
Value f12829(double a2_79002, double k_79003, double R5_78995, double H6_78996) { if (missing(k_79003)) k_79003 = 1.0; 
return listed({Value(((std::cos(a2_79002) * R5_78995) * k_79003)), Value((H6_78996 + ((std::sin(a2_79002) * R5_78995) * k_79003)))});
}
// function 89701
Value w12888(const Call& c) { (void)c;   const Value X_79361 = c.fn->held_()[0]; const Value e_79362 = c.fn->held_()[1];  Value q2_79363 = c[0]; 
return Value(((equal(get(q2_79363, NM(57), SITE(117665)), TX(61)) && less(X_79361, add(get(q2_79363, NM(78), SITE(117666)), e_79362), 1)) && less(X_79361, Value((num(get(q2_79363, NM(76), SITE(117667))) - num(e_79362))), 0)));
}
// r 89773
Value w12898(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_79392 = c.fn->held_()[0];  Value n3_79398 = c[0]; 
return ({ const Value t176792[] = {seed2_79392, n3_79398}; call(G.hash_260, undefined, t176792, uint32_t(2)); });
}
// underAt 91242
Value w13010(const Call& c) { Globals& G = *now_; (void)c;     Value w_79679 = c[0]; Value s2_79680 = c[1]; 
Value t_79681 = get(({ const Value t177267[] = {w_79679, s2_79680}; call(G.chapter_2943, undefined, t177267, uint32_t(2)); }), NM(1019), SITE(118072));
return (truthy(({ const Value t177269 = ({ const Value t177268 = t_79681; !truthy(t177268) ? t177268 : Value(less(s2_79680, get(t_79681, NM(78), SITE(118073)), 3)); }); !truthy(t177269) ? t177269 : Value(less(s2_79680, get(t_79681, NM(76), SITE(118074)), 2)); })) ? t_79681 : null);
}
// r 91599
Value f13058(double i_79907, Value sd_79902) { Globals& G = *now_; 
return ({ const Value t177669[] = {sd_79902, Value(5.0), Value(i_79907)}; call(G.hash_260, undefined, t177669, uint32_t(3)); });
}
// statue 92148
Value w13121(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80274 = c[0]; 
(void)({ const Value t178459 = B13_80274; ({ const Value t178460[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_2969, 2.0)}; invoke(t178459, NM(113), SITE(118607), t178460, uint32_t(5)); }); });
(void)({ const Value t178461 = B13_80274; ({ const Value t178462[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_2969, 1.0)}; invoke(t178461, NM(113), SITE(118608), t178462, uint32_t(5)); }); });
(void)({ const Value t178463 = B13_80274; ({ const Value t178464[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t178463, NM(275), SITE(118609), t178464, uint32_t(2)); }); });
(void)({ const Value t178465 = B13_80274; ({ const Value t178466[] = {TX(8659), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t178465, NM(39), SITE(118610), t178466, uint32_t(5)); }); });
return undefined;
}
// tower 92185
Value w13127(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80296 = c[0]; 
for (Walk t178513(listed({Value((-0.7)), Value(0.7)})); t178513.next();) { Value x_80297 = t178513.now();
(void)({ const Value t178514 = B13_80296; ({ const Value t178515[] = {listed({listed({x_80297, Value(0.0)}), listed({Value((num(x_80297) * 0.8)), Value(7.4)})}), G.WHITE18_2982, Value(0.14)}; invoke(t178514, NM(49), SITE(118628), t178515, uint32_t(3)); }); });
}
{ double y_80298 = 0.4;
for (; (y_80298 < 7.2); (void)(y_80298 = (y_80298 + 0.4))) {
(void)({ const Value t178517 = B13_80296; ({ const Value t178518[] = {listed({listed({Value((-0.7)), Value(y_80298)}), listed({Value(0.7), Value(y_80298)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t178517, NM(49), SITE(118629), t178518, uint32_t(3)); }); });
} }
(void)({ const Value t178519 = B13_80296; ({ const Value t178520[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t178519, NM(113), SITE(118630), t178520, uint32_t(5)); }); });
(void)({ const Value t178521 = B13_80296; ({ const Value t178522[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE18_2982, Value(0.06)}; invoke(t178521, NM(49), SITE(118631), t178522, uint32_t(3)); }); });
(void)({ const Value t178523 = B13_80296; ({ const Value t178524[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE18_2982, Value(0.06)}; invoke(t178523, NM(49), SITE(118632), t178524, uint32_t(3)); }); });
return undefined;
}
// pong 92400
Value w13156(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80420 = c[0]; 
(void)({ const Value t178832 = E2_80420; ({ const Value t178833[] = {TX(8680), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t178832, NM(477), SITE(118858), t178833, uint32_t(5)); }); });
if (less(get(E2_80420, NM(1067), SITE(118859)), Value(0.25), 0)) {
return undefined;
}
double T5_80421 = 1.1; Value b_80422 = ({ const Value t178834[] = {get(E2_80420, NM(153), SITE(118860)), Value(T5_80421)}; call(G.flight2_3004, undefined, t178834, uint32_t(2)); }); double l_80423 = double(i32(num(get(b_80422, NM(146), SITE(118861)))) & i32(1.0)); Value u_80424 = (truthy(l_80423) ? Value((1.0 - num(get(b_80422, NM(569), SITE(118862))))) : get(b_80422, NM(569), SITE(118863)));
(void)({ const Value t178835 = E2_80420; ({ const Value t178836[] = {Value(1.0), Value((-1.9)), made(SHAPE(1920), {TX(4004), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t178835, NM(696), SITE(118864), t178836, uint32_t(3)); }); });
(void)({ const Value t178837 = E2_80420; ({ const Value t178838[] = {Value(2.0), Value(1.9), made(SHAPE(1920), {TX(4004), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t178837, NM(696), SITE(118865), t178838, uint32_t(3)); }); });
(void)({ const Value t178839[] = {E2_80420, ({ const Value t178840[] = {Value((-1.5)), Value(1.5), u_80424}; call(G.mix3_257, undefined, t178840, uint32_t(3)); }), add(Value(0.95), get(b_80422, NM(203), SITE(118866))), G.WHITE18_2982, Value(0.045)}; call(G.ball3_3007, undefined, t178839, uint32_t(5)); });
return undefined;
}
// css32 93065
Value w13204(const Call& c) { (void)c;     Value q2_80559 = c[0]; 
return glue({TX(2477), Value(double(i32(num(element(q2_80559, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80559, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80559, 2.0))) | i32(0.0))), TX(22)});
}
// oldcar 97248
Value w13433(const Call& c) { Globals& G = *now_; (void)c;     Value K_81737 = c[0]; Value q2_81738 = c[1]; 
const Value t182207 = K_81737; needObject(t182207); Value c2_81739 = get(t182207, NM(160), SITE(120923)); Value y_81740 = ({ const Value t182208 = K_81737; ({ const Value t182209[] = {({ const Value t182210 = get(K_81737, NM(150), SITE(120924)); ({ const Value t182211[] = {get(q2_81738, NM(78), SITE(120925))}; invoke(t182210, NM(42), SITE(120926), t182211, uint32_t(1)); }); }), get(q2_81738, NM(139), SITE(120927))}; invoke(t182208, NM(324), SITE(120928), t182209, uint32_t(2)); }); }); double m3_81741 = ({ Value t182213 = get(K_81737, NM(202), SITE(120929)); (num(t182213) / num(({ Value t182212 = get(q2_81738, NM(139), SITE(120930)); add(t182212, get(K_81737, NM(314), SITE(120931))); }))); });
(void)({ const Value t182214 = c2_81739; invoke(t182214, NM(35), SITE(120932), nullptr, uint32_t(0)); });
(void)({ const Value t182215 = c2_81739; invoke(t182215, NM(180), SITE(120933), nullptr, uint32_t(0)); });
(void)({ const Value t182216 = c2_81739; ({ const Value t182217[] = {Value((num(({ const Value t182218 = K_81737; ({ const Value t182219[] = {get(q2_81738, NM(78), SITE(120934)), get(q2_81738, NM(139), SITE(120935))}; invoke(t182218, NM(323), SITE(120936), t182219, uint32_t(2)); }); })) - (2.0 * m3_81741))), Value((num(y_81740) - (3.0 * m3_81741))), Value((4.0 * m3_81741)), Value((2.45 * m3_81741))}; invoke(t182216, NM(245), SITE(120937), t182217, uint32_t(4)); }); });
(void)({ const Value t182220 = c2_81739; invoke(t182220, NM(317), SITE(120938), nullptr, uint32_t(0)); });
(void)({ const Value t182221[] = {K_81737, Value((num(get(q2_81738, NM(78), SITE(120939))) - 0.3)), Value((num(get(q2_81738, NM(139), SITE(120940))) - 0.3)), made(SHAPE(1961), {Value(1.0), TX(1197), Value((-0.08))})}; call(G.who_3186, undefined, t182221, uint32_t(4)); });
(void)({ const Value t182222 = c2_81739; invoke(t182222, NM(40), SITE(120941), nullptr, uint32_t(0)); });
(void)({ const Value t182223 = K_81737; ({ const Value t182224[] = {made(SHAPE(504), {TX(239), get(q2_81738, NM(141), SITE(120942)), get(q2_81738, NM(78), SITE(120943)), Value(1.0), Value(0.0), Value(4.4), TX(7644), Value(0.0), Value(1.0), Value(true)}), get(q2_81738, NM(139), SITE(120944)), Value(function(w13434, "", 1, {K_81737}, 2))}; invoke(t182223, NM(1513), SITE(120945), t182224, uint32_t(3)); }); });
return undefined;
}
// species 97427
Value w13452(const Call& c) { (void)c;      
return listed({TX(8724), Value(0.7), Value(3.4)});
}
// function 97636
Value w13456(const Call& c) { Globals& G = *now_; (void)c;     Value o_81817 = c[0]; Value w_81818 = c[1]; Value s2_81819 = c[2]; 
for (Walk t182327(G.NONE2_3220); t182327.next();) { Value k_81820 = t182327.now();
if (equal(Value(kindOf(element(o_81817, k_81820))), TX(1839))) {
(void)({ const double t182328 = 0.0; put(o_81817, k_81820, Value(t182328)); t182328; });
}
}
(void)({ const bool t182329 = false; set(o_81817, NM(273), Value(t182329), SITE(120962)); t182329; });
(void)({ const double t182330 = 4000000.0; set(o_81817, NM(205), Value(t182330), SITE(120963)); t182330; });
(void)({ const Value t182332 = ({ const Value t182331[] = {w_81818, s2_81819}; call(G.roofOver_2947, undefined, t182331, uint32_t(2)); }); set(o_81817, NM(279), t182332, SITE(120964)); t182332; });
(void)({ const bool t182333 = !!truthy(get(o_81817, NM(279), SITE(120965))); set(o_81817, NM(522), Value(t182333), SITE(120966)); t182333; });
return undefined;
}
// crop2 97692
Value w13481(const Call& c) { (void)c;     Value d_81863 = c[0]; 
(void)(d_81863 = Value(Jmod((Jmod(num(d_81863), 365.0) + 365.0), 365.0)));
for (Walk t182372(listed({listed({Value(108.0), Value(128.0), TX(66)}), listed({Value(128.0), Value(156.0), TX(37)}), listed({Value(156.0), Value(230.0), TX(44)}), listed({Value(230.0), Value(268.0), TX(2064)})})); t182372.next();) { const Value t182373 = listOf(t182372.now()); Value a2_81864 = element(t182373, 0.0); Value b_81865 = element(t182373, 1.0); Value k_81866 = element(t182373, 2.0);
if ((less(d_81863, a2_81864, 3) && less(d_81863, b_81865, 0))) {
return listed({k_81866, Value(({ double t182374 = (num(d_81863) - num(a2_81864)); (t182374 / (num(b_81865) - num(a2_81864))); }))});
}
}
return listed({TX(2065), Value((less(d_81863, Value(268.0), 1) ? ((num(d_81863) - 268.0) / 205.0) : (num(add(d_81863, Value(97.0))) / 205.0)))});
}
// take 97965
Value w13520(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82137 = c[0]; 
Value m3_82138 = Value(array());
{ double i_82140 = 0.0;
for (; (i_82140 < 7.0); (i_82140 = (i_82140 + 1.0))) {
{
double u_82141 = (((i_82140 / 6.0) * 2.0) - 1.0); double L3_82142 = (0.8 + (0.2 * num(({ const Value t182861[] = {s2_82137, Value(i_82140), Value(2.0)}; call(G.hash_260, undefined, t182861, uint32_t(3)); })))); double a2_82143 = ((u_82141 * 0.1) + (0.05 * (num(({ const Value t182862[] = {s2_82137, Value(i_82140)}; call(G.hash_260, undefined, t182862, uint32_t(2)); })) - 0.5))); double x12_82144 = ((u_82141 * 0.13) + ((std::sin(a2_82143) * L3_82142) * 0.7)); double y12_82145 = (L3_82142 * 0.82); double x2_82146 = (x12_82144 + ((u_82141 >= 0.0) ? 0.1 : (-0.1))); double y2_82147 = L3_82142;
(void)({ const Value t182863 = m3_82138; ({ const Value t182864[] = {({ const Value t182865[] = {Value((u_82141 * 0.13)), Value(0.0), Value(x12_82144), Value(y12_82145), Value(0.007), Value(0.005)}; call(G.stick3_2524, undefined, t182865, uint32_t(6)); }), ({ const Value t182866[] = {Value(x12_82144), Value(y12_82145), Value(x2_82146), Value((y2_82147 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_2524, undefined, t182866, uint32_t(6)); })}; invoke(t182863, NM(2), SITE(121216), t182864, uint32_t(2)); }); });
{ double e_82148 = 0.0;
for (; (e_82148 < 6.0); (e_82148 = (e_82148 + 1.0))) {
{
double v_82149 = (0.42 + (0.11 * e_82148));
(void)({ const Value t182868 = m3_82138; ({ const Value t182869[] = {({ const Value t182870[] = {Value(({ double t182872 = ({ double t182871 = (num(s2_82137) * 9.0); (t182871 + (i_82140 * 7.0)); }); (t182872 + e_82148); })), ({ Value t182875 = ({ const Value t182873[] = {Value((u_82141 * 0.13)), Value(x12_82144), Value(v_82149)}; call(G.mix3_257, undefined, t182873, uint32_t(3)); }); add(t182875, Value((0.09 * (num(({ const Value t182874[] = {s2_82137, Value(i_82140), Value((e_82148 + 9.0))}; call(G.hash_260, undefined, t182874, uint32_t(3)); })) - 0.5)))); }), Value(((y12_82145 * v_82149) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_2527, undefined, t182870, uint32_t(7)); })}; invoke(t182868, NM(2), SITE(121217), t182869, uint32_t(1)); }); });
}
} }
(void)({ const Value t182876 = m3_82138; ({ const Value t182877[] = {({ const Value t182878[] = {Value(({ double t182879 = (num(s2_82137) * 7.0); (t182879 + i_82140); })), Value(x2_82146), Value((y2_82147 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_2527, undefined, t182878, uint32_t(7)); })}; invoke(t182876, NM(2), SITE(121218), t182877, uint32_t(1)); }); });
}
} }
Value g_82139 = ({ const Value t182880[] = {m3_82138}; call(G.many3_2523, undefined, t182880, uint32_t(1)); });
(void)({ const double t182881 = 16.0; set(g_82139, NM(1459), Value(t182881), SITE(121219)); t182881; });
(void)({ const Value t182882 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_82139, NM(363), t182882, SITE(121220)); t182882; });
return g_82139;
}
// stretch 99605
Value w13597(const Call& c) { Globals& G = *now_; (void)c;     Value K_82509 = c[0]; Value X_82510 = c[1]; 
return Value(less(({ const Value t183433[] = {get(get(K_82509, NM(150), SITE(121464)), NM(137), SITE(121465)), Value(4720.0), Value(std::floor((num(X_82510) / 620.0)))}; call(G.hash_260, undefined, t183433, uint32_t(3)); }), Value(0.55), 0));
}
// waterfall 101035
Value w13657(const Call& c) { Globals& G = *now_; (void)c;     Value K_82922 = c[0]; Value i_82923 = c[1]; Value T5_82924 = c[2]; 
Value P15_82925 = ({ const Value t184405[] = {K_82922, T5_82924}; call(G.at7_3349, undefined, t184405, uint32_t(2)); }); const Value t184406 = K_82922; needObject(t184406); Value c2_82926 = get(t184406, NM(160), SITE(121968)); Value L3_82927 = get(t184406, NM(192), SITE(121969)); Value q2_82928 = get(T5_82924, NM(270), SITE(121970)); double H6_82929 = (34.0 + (26.0 * num(({ const Value t184407 = T5_82924; ({ const Value t184408[] = {Value(1.0)}; invoke(t184407, NM(158), SITE(121971), t184408, uint32_t(1)); }); })))); double W9_82930 = (5.0 + (4.0 * num(({ const Value t184409 = T5_82924; ({ const Value t184410[] = {Value(2.0)}; invoke(t184409, NM(158), SITE(121972), t184410, uint32_t(1)); }); })))); Value white2_82931 = ({ const Value t184411 = K_82922; ({ const Value t184412[] = {({ const Value t184413 = K_82922; ({ const Value t184414[] = {get(i_82923, NM(139), SITE(121973)), ({ const Value t184415 = get(K_82922, NM(192), SITE(121974)); ({ const Value t184416[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t184415, NM(297), SITE(121975), t184416, uint32_t(1)); }); })}; invoke(t184413, NM(313), SITE(121976), t184414, uint32_t(2)); }); }), Value(0.92)}; invoke(t184411, NM(263), SITE(121977), t184412, uint32_t(2)); }); });
(void)({ const Value t184417 = P15_82925; ({ const Value t184418[] = {listed({listed({Value((-74.0)), Value((-6.0))}), listed({Value((-52.0)), Value((H6_82929 * 0.3)), Value((-40.0)), Value((H6_82929 * 0.62))}), listed({Value((-20.0)), Value((H6_82929 * 1.16)), Value((-4.0)), Value((H6_82929 * 1.12))}), listed({Value(16.0), Value((H6_82929 * 1.2)), Value(40.0), Value((H6_82929 * 0.6))}), listed({Value(54.0), Value((H6_82929 * 0.3)), Value(78.0), Value((-6.0))})}), ({ const Value t184419[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(q2_82928, undefined, t184419, uint32_t(1)); })}; invoke(t184417, NM(513), SITE(121978), t184418, uint32_t(2)); }); });
{ double e_82933 = 0.0;
for (; (e_82933 < 26.0); (e_82933 = (e_82933 + 1.0))) {
{
double x_82934 = ((-66.0) + (e_82933 * 5.3));
if ((std::fabs(x_82934) > 17.0)) {
(void)({ const Value t184421[] = {K_82922, P15_82925, Value(x_82934), Value((10.0 + (7.0 * num(({ const Value t184422 = T5_82924; ({ const Value t184423[] = {Value((60.0 + e_82933))}; invoke(t184422, NM(158), SITE(121979), t184423, uint32_t(1)); }); }))))), (truthy(Jmod(e_82933, 3.0)) ? TX(2401) : TX(8728)), ({ const Value t184424[] = {({ Value t184425 = get(i_82923, NM(137), SITE(121980)); add(t184425, Value(e_82933)); }), Value(6.0)}; call(G.mod2_3296, undefined, t184424, uint32_t(2)); }), null, Value(Jmax(0.0, ((((H6_82929 * 1.02) * std::exp((-Jpow((x_82934 / 42.0), 2.0)))) - 7.0) - (6.0 * num(({ const Value t184426 = T5_82924; ({ const Value t184427[] = {Value((90.0 + e_82933))}; invoke(t184426, NM(158), SITE(121981), t184427, uint32_t(1)); }); }))))))}; call(G.grow2_3283, undefined, t184421, uint32_t(8)); });
}
}
} }
(void)({ const Value t184428 = P15_82925; ({ const Value t184429[] = {listed({listed({Value((-19.0)), Value((-4.0))}), listed({Value((-16.0)), Value((H6_82929 * 0.4))}), listed({Value((-12.0)), Value((H6_82929 * 0.8))}), listed({Value((-6.0)), Value((H6_82929 + 3.0))}), listed({Value(7.0), Value((H6_82929 + 4.0))}), listed({Value(14.0), Value((H6_82929 * 0.82))}), listed({Value(17.0), Value((H6_82929 * 0.4))}), listed({Value(21.0), Value((-4.0))})}), ({ const Value t184430[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_82928, undefined, t184430, uint32_t(1)); })}; invoke(t184428, NM(275), SITE(121982), t184429, uint32_t(2)); }); });
(void)({ const Value t184431 = P15_82925; ({ const Value t184432[] = {listed({listed({listed({Value((-12.0)), Value((H6_82929 * 0.7))}), listed({Value((-9.0)), Value((H6_82929 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H6_82929 * 0.74))}), listed({Value(10.0), Value((H6_82929 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H6_82929 * 0.4))}), listed({Value((-12.0)), Value((H6_82929 * 0.2))})})}), ({ const Value t184433[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_82928, undefined, t184433, uint32_t(1)); }), Value(1.0)}; invoke(t184431, NM(276), SITE(121983), t184432, uint32_t(3)); }); });
(void)({ const Value t184434 = P15_82925; ({ const Value t184435[] = {listed({listed({Value(((-W9_82930) / 2.0)), Value(H6_82929)}), listed({Value((W9_82930 / 2.0)), Value(H6_82929)}), listed({Value((W9_82930 * 0.62)), Value((H6_82929 * 0.5))}), listed({Value((W9_82930 * 0.8)), Value(0.0)}), listed({Value(((-W9_82930) * 0.8)), Value(0.0)}), listed({Value(((-W9_82930) * 0.56)), Value((H6_82929 * 0.5))})}), white2_82931, Value(false)}; invoke(t184434, NM(275), SITE(121984), t184435, uint32_t(3)); }); });
Value l_82932 = Value(array());
{ double e_82935 = 0.0;
for (; (e_82935 < 16.0); (e_82935 = (e_82935 + 1.0))) {
{
Value u_82936 = ({ Value t184437 = get(K_82922, NM(154), SITE(121985)); double t184438 = e_82935; f61(t184437, 0.5, t184438, Value(16.0), get(i_82923, NM(137), SITE(121986))); }); double x_82937 = (((num(({ const Value t184439 = T5_82924; ({ const Value t184440[] = {Value((20.0 + e_82935))}; invoke(t184439, NM(158), SITE(121987), t184440, uint32_t(1)); }); })) - 0.5) * W9_82930) * 1.1);
(void)({ const Value t184441 = l_82932; ({ const Value t184442[] = {listed({listed({Value(x_82937), Value((H6_82929 * (1.0 - num(u_82936))))}), listed({Value((x_82937 * 1.05)), Value(Jmax(0.0, ((H6_82929 * (1.0 - num(u_82936))) - 4.0)))})})}; invoke(t184441, NM(2), SITE(121988), t184442, uint32_t(1)); }); });
}
} }
(void)({ const Value t184443 = P15_82925; ({ const Value t184444[] = {l_82932, ({ const Value t184445 = K_82922; ({ const Value t184446[] = {({ const Value t184447 = K_82922; ({ const Value t184448[] = {get(i_82923, NM(139), SITE(121989)), ({ const Value t184449 = get(K_82922, NM(192), SITE(121990)); ({ const Value t184450[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t184449, NM(297), SITE(121991), t184450, uint32_t(1)); }); })}; invoke(t184447, NM(313), SITE(121992), t184448, uint32_t(2)); }); }), Value(0.7)}; invoke(t184445, NM(263), SITE(121993), t184446, uint32_t(2)); }); }), Value(1.0)}; invoke(t184443, NM(276), SITE(121994), t184444, uint32_t(3)); }); });
(void)({ const Value t184451[] = {K_82922, P15_82925, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_82923, NM(137), SITE(121995))}; call(G.steam_3291, undefined, t184451, uint32_t(8)); });
{ double e_82938 = 0.0;
for (; (e_82938 < 10.0); (e_82938 = (e_82938 + 1.0))) {
{
double x_82939 = ((e_82938 < 5.0) ? ((-26.0) + (e_82938 * 4.0)) : (10.0 + ((e_82938 - 5.0) * 4.0)));
(void)({ const Value t184453[] = {K_82922, P15_82925, Value(x_82939), Value((8.0 + (6.0 * num(({ const Value t184454 = T5_82924; ({ const Value t184455[] = {Value((40.0 + e_82938))}; invoke(t184454, NM(158), SITE(121996), t184455, uint32_t(1)); }); }))))), (truthy(Jmod(e_82938, 3.0)) ? TX(2401) : TX(2365)), ({ const Value t184456[] = {({ Value t184457 = get(i_82923, NM(137), SITE(121997)); add(t184457, Value(e_82938)); }), Value(6.0)}; call(G.mod2_3296, undefined, t184456, uint32_t(2)); }), null, Value((H6_82929 * (0.1 + (0.72 * ((e_82938 < 5.0) ? (e_82938 / 5.0) : (1.0 - ((e_82938 - 5.0) / 5.0)))))))}; call(G.grow2_3283, undefined, t184453, uint32_t(8)); });
}
} }
if (less(({ const Value t184458 = T5_82924; ({ const Value t184459[] = {Value(5.0)}; invoke(t184458, NM(158), SITE(121998), t184459, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t184460[] = {K_82922, P15_82925, Value(((-W9_82930) - 6.0)), Value(4.0), G.VERM_3227, Value(object())}; call(G.torii_3253, undefined, t184460, uint32_t(6)); });
}
}
return undefined;
}
// fishharbour 101280
Value w13675(const Call& c) { Globals& G = *now_; (void)c;     Value K_83099 = c[0]; Value i_83100 = c[1]; Value T5_83101 = c[2]; 
Value y02_83102 = ({ const Value t184958 = K_83099; ({ const Value t184959[] = {Value(0.0), get(i_83100, NM(139), SITE(122244))}; invoke(t184958, NM(324), SITE(122245), t184959, uint32_t(2)); }); }); Value P15_83103 = ({ const Value t184960[] = {K_83099, get(T5_83101, NM(114), SITE(122246)), y02_83102, get(T5_83101, NM(265), SITE(122247)), get(T5_83101, NM(49), SITE(122248))}; call(G.pen6_3233, undefined, t184960, uint32_t(5)); }); Value f3_83104 = ({ const Value t184961[] = {K_83099}; call(G.near6_2510, undefined, t184961, uint32_t(1)); }); Value s2_83105 = get(i_83100, NM(137), SITE(122249));
(void)({ const Value t184962 = P15_83103; ({ const Value t184963[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t184964[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_83104, undefined, t184964, uint32_t(1)); })}; invoke(t184962, NM(113), SITE(122250), t184963, uint32_t(5)); }); });
{ double e_83106 = 0.0;
for (; (e_83106 < 24.0); (e_83106 = (e_83106 + 1.0))) {
(void)({ const Value t184966[] = {P15_83103, Value((((-60.0) + (e_83106 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_83106) & i32(1.0))))), ({ const Value t184967[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_83104, undefined, t184967, uint32_t(1)); })}; call(G.tetra_3370, undefined, t184966, uint32_t(4)); });
} }
(void)({ const Value t184968 = P15_83103; ({ const Value t184969[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t184970[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_83104, undefined, t184970, uint32_t(1)); })}; invoke(t184968, NM(113), SITE(122251), t184969, uint32_t(5)); }); });
(void)({ const Value t184971 = P15_83103; ({ const Value t184972[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t184973 = K_83099; ({ const Value t184974[] = {({ const Value t184975 = K_83099; ({ const Value t184976[] = {({ const Value t184977 = get(K_83099, NM(192), SITE(122252)); ({ const Value t184978[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t184977, NM(297), SITE(122253), t184978, uint32_t(1)); }); }), G.RED16_3226, Value(({ Value t184980 = ({ const Value t184979[] = {K_83099}; call(G.eve3_3242, undefined, t184979, uint32_t(1)); }); (num(t184980) * ((std::sin((num(get(K_83099, NM(154), SITE(122254))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t184975, NM(264), SITE(122255), t184976, uint32_t(3)); }); })}; invoke(t184973, NM(263), SITE(122256), t184974, uint32_t(1)); }); })}; invoke(t184971, NM(262), SITE(122257), t184972, uint32_t(4)); }); });
if ((less(({ const Value t184981[] = {K_83099}; call(G.eve3_3242, undefined, t184981, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K_83099, NM(154), SITE(122258))) * 1.4)) > 0.2))) {
(void)({ const Value t184982[] = {K_83099, ({ const Value t184983 = P15_83103; ({ const Value t184984[] = {Value(49.0)}; invoke(t184983, NM(114), SITE(122259), t184984, uint32_t(1)); }); }), ({ const Value t184985 = P15_83103; ({ const Value t184986[] = {Value(8.6)}; invoke(t184985, NM(271), SITE(122260), t184986, uint32_t(1)); }); }), Value((8.0 * num(get(P15_83103, NM(265), SITE(122261))))), G.RED16_3226, Value(0.5)}; call(G.glow3_2514, undefined, t184982, uint32_t(6)); });
}
{ double e_83107 = 0.0;
for (; (e_83107 < 6.0); (e_83107 = (e_83107 + 1.0))) {
{
double z_83108 = ({ double t184988 = (num(get(i_83100, NM(139), SITE(122262))) - 7.0); (t184988 - (2.0 * double(i32(e_83107) & i32(1.0)))); }); double m3_83109 = ({ Value t184989 = get(K_83099, NM(202), SITE(122263)); (num(t184989) / num(add(Value(z_83108), get(K_83099, NM(314), SITE(122264))))); }); Value Q6_83110 = ({ const Value t184990[] = {K_83099, ({ const Value t184991 = K_83099; ({ const Value t184992[] = {Value(({ double t184996 = ({ double t184993 = (num(get(i_83100, NM(78), SITE(122265))) - 36.0); (t184993 + (e_83107 * 13.0)); }); (t184996 + (3.0 * num(({ const Value t184994 = T5_83101; ({ const Value t184995[] = {Value(e_83107)}; invoke(t184994, NM(158), SITE(122266), t184995, uint32_t(1)); }); })))); })), Value(z_83108)}; invoke(t184991, NM(323), SITE(122267), t184992, uint32_t(2)); }); }), Value(({ Value t185000 = ({ const Value t184997 = K_83099; ({ const Value t184998[] = {Value(0.0), Value(z_83108)}; invoke(t184997, NM(324), SITE(122268), t184998, uint32_t(2)); }); }); (num(t185000) - ((0.1 * std::sin(({ double t184999 = (num(get(K_83099, NM(154), SITE(122269))) * 0.8); (t184999 + e_83107); }))) * m3_83109)); })), Value(m3_83109), get(T5_83101, NM(49), SITE(122270)), Value((truthy(double(i32(e_83107) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_3233, undefined, t184990, uint32_t(6)); });
(void)({ const Value t185001[] = {K_83099, Q6_83110, add(Value(e_83107), s2_83105), f3_83104}; call(G.boat3_3369, undefined, t185001, uint32_t(4)); });
}
} }
(void)({ const Value t185002 = P15_83103; ({ const Value t185003[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t185004[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_83104, undefined, t185004, uint32_t(1)); }), Value(1.8)}; invoke(t185002, NM(276), SITE(122271), t185003, uint32_t(3)); }); });
return undefined;
}
// function 101869
Value w13724(const Call& c) { (void)c;   const Value q2_83453 = c.fn->held_()[0];  Value e_83454 = c[0]; 
return ({ const Value t185964[] = {({ const Value t185965 = q2_83453; ({ const Value t185966[] = {e_83454, add(e_83454, Value(2.0))}; invoke(t185965, NM(232), SITE(122778), t185966, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(122777)), undefined, t185964, uint32_t(2)); });
}
// salarymen 102334
Value w13780(const Call& c) { Globals& G = *now_; (void)c;     Value K_83793 = c[0]; Value q2_83794 = c[1]; Value T5_83795 = c[2]; 
bool eve6_83796 = less(({ const Value t186934[] = {K_83793}; call(G.hourOf_3231, undefined, t186934, uint32_t(1)); }), Value(18.0), 1); double n3_83797 = 3.0;
{ double j_83798 = 0.0;
for (; (j_83798 < n3_83797); (j_83798 = (j_83798 + 1.0))) {
{
double s2_83799 = ({ double t186936 = (num(get(q2_83794, NM(141), SITE(123323))) * 5.0); (t186936 + j_83798); }); double dir_83800 = (less(({ const Value t186937 = T5_83795; ({ const Value t186938[] = {Value(1.0)}; invoke(t186937, NM(158), SITE(123324), t186938, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t186943 = listOf(({ const Value t186939[] = {get(K_83793, NM(154), SITE(123325)), Value((eve6_83796 ? 1.0 : 1.5)), Value(50.0), Value(({ double t186942 = (num(({ const Value t186940 = T5_83795; ({ const Value t186941[] = {Value(2.0)}; invoke(t186940, NM(158), SITE(123326), t186941, uint32_t(1)); }); })) * 50.0); (t186942 + (j_83798 * (eve6_83796 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3293, undefined, t186939, uint32_t(5)); })); Value u_83801 = element(t186943, 0.0); Value a2_83802 = element(t186943, 1.0); Value g_83803 = get(get(K_83793, NM(160), SITE(123327)), NM(30), SITE(123328));
if (less(a2_83802, Value(0.02), 0)) {
continue;
}
(void)({ Value t186945 = get(K_83793, NM(160), SITE(123329)); ({ const double t186944 = (num(g_83803) * num(a2_83802)); set(t186945, NM(30), Value(t186944), SITE(123330)); t186944; }); });
Value X_83804 = ({ Value t186946 = get(q2_83794, NM(78), SITE(123331)); add(t186946, Value((dir_83800 * num(u_83801)))); });
(void)({ const Value t186947 = K_83793; ({ const Value t186948[] = {X_83804, ({ Value t186949 = get(q2_83794, NM(139), SITE(123332)); add(t186949, Value((0.2 * j_83798))); }), ({ Obj* t186950 = object(5); copyInto(t186950, ({ const Value t186951 = K_83793; ({ const Value t186952[] = {Value(s2_83799)}; invoke(t186951, NM(379), SITE(123333), t186952, uint32_t(1)); }); })); t186950->put(NM(92), ({ Value t186953 = listed({TX(8832), TX(8833), TX(8834)}); element(t186953, j_83798); })); t186950->put(NM(98), ({ Value t186954 = listed({TX(8832), TX(8833), TX(8834)}); element(t186954, j_83798); })); t186950->put(NM(145), Value(dir_83800)); t186950->put(NM(142), ({ Value t186956 = ({ const Value t186955[] = {u_83801}; call(G.step3_3393, undefined, t186955, uint32_t(1)); }); add(t186956, Value(j_83798)); })); Value{t186950}; })}; invoke(t186947, NM(157), SITE(123334), t186948, uint32_t(3)); }); });
Value P15_83805 = ({ const Value t186957[] = {K_83793, ({ const Value t186958 = K_83793; ({ const Value t186959[] = {X_83804, get(q2_83794, NM(139), SITE(123335))}; invoke(t186958, NM(323), SITE(123336), t186959, uint32_t(2)); }); }), ({ const Value t186960 = K_83793; ({ const Value t186961[] = {({ const Value t186962 = get(K_83793, NM(150), SITE(123337)); ({ const Value t186963[] = {X_83804}; invoke(t186962, NM(42), SITE(123338), t186963, uint32_t(1)); }); }), get(q2_83794, NM(139), SITE(123339))}; invoke(t186960, NM(324), SITE(123340), t186961, uint32_t(2)); }); }), get(T5_83795, NM(265), SITE(123341)), null, Value(dir_83800)}; call(G.pen6_3233, undefined, t186957, uint32_t(6)); });
(void)({ const Value t186964 = P15_83805; ({ const Value t186965[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t186967 = ({ const Value t186966[] = {K_83793}; call(G.near6_2510, undefined, t186966, uint32_t(1)); }); ({ const Value t186968[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t186967, undefined, t186968, uint32_t(1)); }); }), Value(false)}; invoke(t186964, NM(113), SITE(123342), t186965, uint32_t(6)); }); });
(void)({ const Value t186969 = g_83803; set(get(K_83793, NM(160), SITE(123343)), NM(30), t186969, SITE(123344)); t186969; });
}
} }
return undefined;
}
// streetsign 102447
Value w13793(const Call& c) { Globals& G = *now_; (void)c;     Value K_83877 = c[0]; Value q2_83878 = c[1]; Value T5_83879 = c[2]; 
Value P15_83880 = ({ const Value t187231[] = {K_83877, T5_83879}; call(G.at8_3388, undefined, t187231, uint32_t(2)); }); Value f3_83881 = ({ const Value t187232[] = {K_83877}; call(G.near6_2510, undefined, t187232, uint32_t(1)); });
(void)({ const Value t187233[] = {K_83877, P15_83880, Value(0.0), Value(3.1)}; call(G.mast3_3397, undefined, t187233, uint32_t(4)); });
(void)({ const Value t187234[] = {K_83877, P15_83880, Value(0.0), Value(2.8), ({ const Value t187235[] = {K_83877, get(q2_83878, NM(78), SITE(123495))}; call(G.limitOf_3400, undefined, t187235, uint32_t(2)); })}; call(G.ring2_3396, undefined, t187234, uint32_t(5)); });
Value u_83882 = ({ const Value t187236 = T5_83879; ({ const Value t187237[] = {Value(1.0)}; invoke(t187236, NM(158), SITE(123496), t187237, uint32_t(1)); }); });
if (less(u_83882, Value(0.5), 0)) {
{
(void)({ const Value t187238 = P15_83880; ({ const Value t187239[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t187240[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_83881, undefined, t187240, uint32_t(1)); })}; invoke(t187238, NM(262), SITE(123497), t187239, uint32_t(4)); }); });
(void)({ const Value t187241 = P15_83880; ({ const Value t187242[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t187243[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_83881, undefined, t187243, uint32_t(1)); }), Value(false)}; invoke(t187241, NM(262), SITE(123498), t187242, uint32_t(5)); }); });
(void)({ const Value t187244 = P15_83880; ({ const Value t187245[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t187246[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_83881, undefined, t187246, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P15_83880, NM(265), SITE(123499))))))}; invoke(t187244, NM(276), SITE(123500), t187245, uint32_t(3)); }); });
}
} else {
if (less(u_83882, Value(0.75), 0)) {
{
(void)({ const Value t187247 = P15_83880; ({ const Value t187248[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t187249[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_83881, undefined, t187249, uint32_t(1)); })}; invoke(t187247, NM(113), SITE(123501), t187248, uint32_t(5)); }); });
(void)({ const Value t187250 = P15_83880; ({ const Value t187251[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t187252[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_83881, undefined, t187252, uint32_t(1)); }), Value(false)}; invoke(t187250, NM(275), SITE(123502), t187251, uint32_t(3)); }); });
}
}
}
return undefined;
}
// bow2 104274
Value w13941(const Call& c) { (void)c;     Value p_84600 = c[0]; Value o_84601 = c[1]; 
Value k_84602 = (less(o_84601, Value(0.0), 0) ? get(p_84600, NM(1766), SITE(124435)) : get(p_84600, NM(1418), SITE(124436))); double d_84603 = std::fabs(num(o_84601));
if ((!less(k_84602, Value(0.00002), 1) || (d_84603 < 60.0))) {
return o_84601;
}
double R5_84604 = ((0.9 / num(k_84602)) - 60.0);
return Value((Jsign(num(o_84601)) * (60.0 + (R5_84604 * std::tanh(((d_84603 - 60.0) / R5_84604))))));
}
// spread2 105512
Value w14032(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84941 = c[0]; Value p_84942 = c[1]; Value o_84943 = c[2]; Value step4_84944 = c[3]; Value f3_84945 = c[4]; 
Value b_84946 = ({ const Value t189452[] = {p_84942, o_84943}; call(G.bow2_3475, undefined, t189452, uint32_t(2)); });
return Value(Jmax(0.2, ({ double t189456 = ({ Value t189455 = ({ Value t189453 = element(f3_84945, 0.0); add(t189453, Value((num(element(f3_84945, 2.0)) * num(b_84946)))); }); Jhypot(num(t189455), num(({ Value t189454 = element(f3_84945, 1.0); add(t189454, Value((num(element(f3_84945, 3.0)) * num(b_84946)))); }))); }); (t189456 / (2.0 * num(step4_84944))); })));
}
// passhotel 106232
Value w14095(const Call& c) { Globals& G = *now_; (void)c;     Value l_85362 = c[0]; Value i_85363 = c[1]; 
Value c2_85364 = ({ Value t190091 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t190091, Jmod(double(i32(num(get(i_85363, NM(137), SITE(125221)))) >> (u32(2.0) & 31)), 3.0)); });
for (Walk t190092(listed({Value(28.7), Value(31.9)})); t190092.next();) { Value o_85365 = t190092.now();
(void)({ const Value t190093[] = {l_85362, Value((-2.8)), o_85365, Value(6.5), Value(1.0), Value(1.35), c2_85364}; call(G.endWindow_3578, undefined, t190093, uint32_t(7)); });
}
return undefined;
}
// function 107807
Value w14176(const Call& c) { (void)c;     Value q2_85816 = c[0]; 
return listed({element(q2_85816, 0.0), ({ const Value t190670 = ({ const Value t190668 = ({ const Value t190666 = q2_85816; ({ const Value t190667[] = {Value(2.0)}; invoke(t190666, NM(232), SITE(125605), t190667, uint32_t(1)); }); }); ({ const Value t190669[] = {TX(231)}; invoke(t190668, NM(20), SITE(125606), t190669, uint32_t(1)); }); }); ({ const Value t190671[] = {Value(function(w14177, "", 1, {}, 2))}; invoke(t190670, NM(16), SITE(125607), t190671, uint32_t(1)); }); })});
}
// tyres 108474
Value w14249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86347 = c[0]; Value d_86348 = c[1]; Value t191724 = c[2]; if (t191724.undef()) t191724 = Value(4.0); Value n3_86349 = t191724; 
(void)({ const Value t191725 = self; ({ const Value t191726[] = {X_86347, d_86348}; invoke(t191725, NM(54), SITE(126115), t191726, uint32_t(2)); }); });
{ double i_86350 = 0.0;
for (; less(Value(i_86350), n3_86349, 0); (i_86350 = (i_86350 + 1.0))) {
(void)({ const Value t191728 = self; ({ const Value t191729[] = {X_86347, add(X_86347, Value(0.62)), d_86348, add(d_86348, Value(0.62)), Value((i_86350 * 0.21)), Value(((i_86350 * 0.21) + 0.19)), ({ const Value t191730[] = {get(G.C2_3670, NM(905), SITE(126116)), Value((1.0 + (0.25 * double(i32(i_86350) & i32(1.0)))))}; call(G.dim8_3669, undefined, t191730, uint32_t(2)); })}; invoke(t191728, NM(113), SITE(126117), t191729, uint32_t(7)); }); });
} }
return undefined;
}
// drums 108594
Value w14263(const Call& c) { Globals& G = *now_; (void)c;     Value K_86441 = c[0]; Value a2_86442 = c[1]; Value b_86443 = c[2]; 
{ double X_86444 = (std::ceil((num(a2_86442) / 6.0)) * 6.0);
for (; less(Value(X_86444), b_86443, 0); (void)(X_86444 = (X_86444 + 6.0))) {
{
bool w_86445 = less(({ const Value t191913[] = {Value(80.0), Value(X_86444), add(get(K_86441, NM(78), SITE(126197)), Value(2.0))}; call(G.hash_260, undefined, t191913, uint32_t(3)); }), Value(0.5), 0);
for (Walk t191914(listed({listed({Value(0.0), Value(0.3), (w_86445 ? get(G.C2_3670, NM(358), SITE(126198)) : get(G.C2_3670, NM(2331), SITE(126199)))}), listed({Value(0.3), Value(0.6), (w_86445 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_3670, NM(358), SITE(126200)))}), listed({Value(0.6), Value(0.88), (w_86445 ? get(G.C2_3670, NM(358), SITE(126201)) : get(G.C2_3670, NM(2331), SITE(126202)))})})); t191914.next();) { const Value t191915 = listOf(t191914.now()); Value y02_86446 = element(t191915, 0.0); Value y12_86447 = element(t191915, 1.0); Value c2_86448 = element(t191915, 2.0);
(void)({ const Value t191916 = K_86441; ({ const Value t191917[] = {Value(X_86444), Value((X_86444 + 0.58)), Value(0.05), Value(0.63), y02_86446, y12_86447, ({ const Value t191918[] = {c2_86448, Value(0.95)}; call(G.dim8_3669, undefined, t191918, uint32_t(2)); })}; invoke(t191916, NM(113), SITE(126203), t191917, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 111159
Value w14455(const Call& c) { (void)c;     Value p_87397 = c[0]; Value q3_87398 = c[1]; 
return Value(({ Value t194267 = get(p_87397, NM(126), SITE(127633)); (num(t194267) - num(get(q3_87398, NM(126), SITE(127634)))); }));
}
// q2 111196
Value w14460(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_87422 = c.fn->held_()[0];  Value p_87428 = c[0]; Value k_87429 = c[1]; 
return ({ const Value t194296 = get(self, NM(572), SITE(127649)); ({ const Value t194297[] = {element(p_87428, 0.0), element(p_87428, 1.0), element(p_87428, 2.0), Value(0.0), Value(0.0), Value((num(element(col_87422, 0.0)) / 255.0)), Value((num(element(col_87422, 1.0)) / 255.0)), Value((num(element(col_87422, 2.0)) / 255.0)), k_87429}; invoke(t194296, NM(2), SITE(127650), t194297, uint32_t(9)); }); });
}
// function 111246
Value w14475(const Call& c) { (void)c;     Value f3_87488 = c[0]; 
return Value((-num(get(f3_87488, NM(1698), SITE(127707)))));
}
// function 111390
Value w14508(const Call& c) { (void)c;   const Value pt_87559 = c.fn->held_()[0]; const Value q2_87687 = c.fn->held_()[1]; const Value o_87676 = c.fn->held_()[2]; const double R5_87677 = num(c.fn->held_()[3]);  Value e_87688 = c[0]; Value u_87689 = c[1]; 
return ({ const Value t194745[] = {q2_87687, add(({ const Value t194746[] = {q2_87687}; call(o_87676, undefined, t194746, uint32_t(1)); }), e_87688), add(Value(R5_87677), u_87689)}; call(pt_87559, undefined, t194745, uint32_t(3)); });
}
// at15 111615
Value f14561(Value p_88006, Value o_88007, Value h4_88008, Value pt_87994) { 
return ({ const Value t195150[] = {p_88006, o_88007, Value((num(h4_88008) - num(get(p_88006, NM(221), SITE(128030)))))}; call(pt_87994, undefined, t195150, uint32_t(3)); });
}
Value w14561(const Call& c) { (void)c; const Value pt_87994 = c.fn->held_()[0]; return Value(f14561(c[0], c[1], c[2], pt_87994)); }
// o 111674
Value w14578(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_88073 = c.fn->held_()[0]; const Value z_88075 = c.fn->held_()[1];  Value f3_88089 = c[0]; 
return ({ const Value t195278 = self; ({ const Value t195279[] = {get(Q6_88073, NM(115), SITE(128143)), f3_88089, z_88075}; invoke(t195278, NM(421), SITE(128144), t195279, uint32_t(3)); }); });
}
// molten 111701
Value w14596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88136 = c[0]; Value h4_88137 = c[1]; Value Q6_88138 = c[2]; Value l_88139 = c[3]; const Value t195320 = c[4]; needObject(t195320); Value z_88140 = get(t195320, NM(139), SITE(128169)); 
const Value t195321 = k_88136; needObject(t195321); Value F7_88141 = get(t195321, NM(312), SITE(128170)); Value pt_88142 = get(t195321, NM(3215), SITE(128171)); Value band7_88143 = get(t195321, NM(690), SITE(128172)); Value o_88144 = Value(function(w14597, "o", 1, {Q6_88138, z_88140, self}, 2)); Value m3_88145 = ({ const Value t195322 = l_88139; ({ const Value t195323[] = {Value(function(w14598, "", 1, {h4_88137}, 2))}; invoke(t195322, NM(53), SITE(128173), t195323, uint32_t(1)); }); });
if (less(lengthOf(m3_88145, SITE(128174)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t195324[] = {m3_88145, Value(function(w14599, "", 1, {o_88144}, 2)), Value(0.1), Value(function(w14600, "", 1, {o_88144}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band7_88143, undefined, t195324, uint32_t(7)); });
(void)({ const Value t195325[] = {m3_88145, Value(function(w14601, "", 1, {o_88144}, 2)), Value(0.16), Value(function(w14602, "", 1, {o_88144}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band7_88143, undefined, t195325, uint32_t(7)); });
for (Walk t195326(listed({Value((-3.6)), Value(3.6)})); t195326.next();) { Value e_88152 = t195326.now();
{
(void)({ const Value t195327[] = {m3_88145, Value(function(w14603, "", 1, {o_88144, e_88152}, 2)), Value((-0.3)), Value(function(w14604, "", 1, {o_88144, e_88152}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3221), SITE(128175))}; call(band7_88143, undefined, t195327, uint32_t(7)); });
(void)({ const Value t195328[] = {m3_88145, Value(function(w14605, "", 1, {o_88144, e_88152}, 2)), Value(0.9), Value(function(w14606, "", 1, {o_88144, e_88152}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3221), SITE(128176))}; call(band7_88143, undefined, t195328, uint32_t(7)); });
}
}
if (truthy(get(self, NM(572), SITE(128177)))) {
{ double i_88157 = 0.0;
for (; ({ double t195330 = (i_88157 + 1.0); less(Value(t195330), lengthOf(m3_88145, SITE(128178)), 0); }); (i_88157 = (i_88157 + 1.0))) {
{
Value f3_88158 = ({ const Value t195331[] = {element(m3_88145, i_88157)}; call(F7_88141, undefined, t195331, uint32_t(1)); }); Value g_88159 = ({ const Value t195332[] = {element(m3_88145, (i_88157 + 1.0))}; call(F7_88141, undefined, t195332, uint32_t(1)); });
(void)({ const Value t195333 = self; ({ const Value t195334[] = {({ const Value t195335[] = {f3_88158, ({ const Value t195336[] = {f3_88158}; call(o_88144, undefined, t195336, uint32_t(1)); }), Value(0.0)}; call(pt_88142, undefined, t195335, uint32_t(3)); }), ({ const Value t195337[] = {g_88159, ({ const Value t195338[] = {g_88159}; call(o_88144, undefined, t195338, uint32_t(1)); }), Value(0.0)}; call(pt_88142, undefined, t195337, uint32_t(3)); }), ({ const Value t195339[] = {g_88159, ({ const Value t195340[] = {g_88159}; call(o_88144, undefined, t195340, uint32_t(1)); }), Value(26.0)}; call(pt_88142, undefined, t195339, uint32_t(3)); }), ({ const Value t195341[] = {f3_88158, ({ const Value t195342[] = {f3_88158}; call(o_88144, undefined, t195342, uint32_t(1)); }), Value(26.0)}; call(pt_88142, undefined, t195341, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t195333, NM(984), SITE(128179), t195334, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// function 112245
Value w14699(const Call& c) { (void)c;     Value q2_88663 = c[0]; 
return listed({element(q2_88663, 1.0), element(q2_88663, 0.0)});
}
// clamp13 113909
Value w14779(const Call& c) { (void)c;     Value x_88853 = c[0]; Value t196394 = c[1]; if (t196394.undef()) t196394 = Value(0.0); Value a2_88854 = t196394; Value t196395 = c[2]; if (t196395.undef()) t196395 = Value(1.0); Value b_88855 = t196395; 
return (less(x_88853, a2_88854, 0) ? a2_88854 : (less(x_88853, b_88855, 1) ? b_88855 : x_88853));
}
// G17 116568
Value f14975(Value q2_89866, Value up6_89855, Value LG_89686, Box* i_89838, Value lp_89856, Value at15_89689, double o_89857, Value oy_89667) { 
Value p_89867 = (equal(q2_89866, up6_89855) ? (truthy(get(element(LG_89686, i_89838->v), NM(1710), SITE(131044))) ? element(LG_89686, i_89838->v) : element(LG_89686, add(i_89838->v, Value(1.0)))) : lp_89856);
return f14949(p_89867, Value(o_89857), Value((num(get(p_89867, NM(221), SITE(131045))) - 0.6)), oy_89667);
}
// function 116621
Value w14981(const Call& c) { (void)c;   const Value sh3_89898 = c.fn->held_()[0];  Value v_89901 = c[0]; 
return Value((num(v_89901) * num(sh3_89898)));
}
// function 116641
Value w14985(const Call& c) { (void)c;     Value v_89920 = c[0]; 
return Value((num(v_89920) * 0.8));
}
// dim15 116980
Value f15054(Value c2_90214, double k_90215) { 
return ({ const Value t199473 = c2_90214; ({ const Value t199474[] = {Value(function(w15055, "", 1, {Value(k_90215)}, 2))}; invoke(t199473, NM(16), SITE(131592), t199474, uint32_t(1)); }); });
}
// footAt 117894
Value w15189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91158 = c[0]; Value o_91159 = c[1]; 
Value p_91160 = ({ Obj* t201179 = object(2); t201179->put(NM(78), s2_91158); copyInto(t201179, ({ const Value t201180 = get(self, NM(153), SITE(133442)); ({ const Value t201181[] = {s2_91158, Value(object())}; invoke(t201180, NM(1123), SITE(133443), t201181, uint32_t(2)); }); })); Value{t201179}; }); double z_91161 = (30.0 - num(({ const Value t201182[] = {p_91160, o_91159}; call(G.bow2_3475, undefined, t201182, uint32_t(2)); })));
double low9_91162 = 1000000000.0;
for (Walk t201183(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t201183.next();) { Value e_91163 = t201183.now();
(void)(low9_91162 = ({ double t201193 = low9_91162; Value t201194 = ({ const Value t201184 = self; ({ const Value t201185[] = {({ Obj* t201186 = object(2); copyInto(t201186, p_91160); t201186->put(NM(78), add(s2_91158, e_91163)); Value{t201186}; }), Value((-1.0)), Value((-num(o_91159))), Value(z_91161)}; invoke(t201184, NM(915), SITE(133444), t201185, uint32_t(4)); }); }); Jmin(Jmin(t201193, num(t201194)), num(({ const Value t201187 = self; ({ const Value t201188[] = {({ const Value t201189 = self; ({ const Value t201190[] = {add(s2_91158, e_91163), ({ const Value t201192 = self; Value t201191 = get(t201192, NM(3304), SITE(133445)); if (!truthy(t201191)) { t201191 = made(SHAPE(2067), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t201192, NM(3304), t201191, SITE(133446)); } t201191; })}; invoke(t201189, NM(194), SITE(133447), t201190, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_91159))), add(s2_91158, e_91163)}; invoke(t201187, NM(1203), SITE(133448), t201188, uint32_t(4)); }); }))); }));
}
return Value(low9_91162);
}
// b 118434
Value w15235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91385 = c[0]; Value t201992 = c[1]; if (t201992.undef()) t201992 = TX(387); Value col_91386 = t201992; Value t201993 = c[2]; if (t201993.undef()) t201993 = Value(1.0); Value a2_91387 = t201993; 
(void)({ const Value t201994 = self; ({ const Value t201995[] = {element(({ const Value t201996[] = {d_91385}; call(G.path3_4003, undefined, t201996, uint32_t(1)); }), 1.0), col_91386, a2_91387}; invoke(t201994, NM(3335), SITE(134329), t201995, uint32_t(3)); }); });
return undefined;
}
// rungs 120560
Value w15346(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91744 = c[0]; Value x02_91745 = c[1]; Value x12_91746 = c[2]; Value y02_91747 = c[3]; Value y12_91748 = c[4]; Value t202911 = c[5]; if (t202911.undef()) t202911 = Value(6.0); Value n3_91749 = t202911; Value t202912 = c[6]; if (t202912.undef()) t202912 = TX(2619); Value col_91750 = t202912; 
for (Walk t202913(listed({x02_91745, x12_91746})); t202913.next();) { Value x_91751 = t202913.now();
(void)({ const Value t202914 = P15_91744; ({ const Value t202915[] = {glue({TX(260), x_91751, TX(1), y02_91747, TX(241), x_91751, TX(1), y12_91748}), Value(2.4), col_91750, Value(1.0)}; invoke(t202914, NM(204), SITE(134687), t202915, uint32_t(4)); }); });
}
{ double i_91752 = 0.0;
for (; less(Value(i_91752), n3_91749, 0); (i_91752 = (i_91752 + 1.0))) {
{
Value y_91753 = ({ const Value t202917[] = {({ const Value t202918[] = {y02_91747, y12_91748, Value(((i_91752 + 0.5) / num(n3_91749)))}; call(G.I_4023, undefined, t202918, uint32_t(3)); })}; call(G.N4_4022, undefined, t202917, uint32_t(1)); });
(void)({ const Value t202919 = P15_91744; ({ const Value t202920[] = {glue({TX(260), x02_91745, TX(1), y_91753, TX(241), x12_91746, TX(1), y_91753}), Value(1.9), col_91750, Value(1.0)}; invoke(t202919, NM(204), SITE(134688), t202920, uint32_t(4)); }); });
(void)({ const Value t202921 = P15_91744; ({ const Value t202922[] = {glue({TX(260), x02_91745, TX(1), Value((num(y_91753) - 1.0)), TX(241), x12_91746, TX(1), Value((num(y_91753) - 1.0))}), Value(0.5), TX(242), Value(0.5)}; invoke(t202921, NM(204), SITE(134689), t202922, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 122351
Value w15475(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92046 = c[0]; 
Value l_92047 = ({ const Value t204811[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx2_4025, undefined, t204811, uint32_t(5)); });
(void)f4932(P15_92046, 104.0, 198.0, 312.0, made(SHAPE(2127), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t204812 = P15_92046; ({ const Value t204813[] = {l_92047, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t204812, NM(202), SITE(135215), t204813, uint32_t(2)); }); });
(void)({ const Value t204814 = P15_92046; ({ const Value t204815[] = {l_92047, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.18)})})}; invoke(t204814, NM(266), SITE(135216), t204815, uint32_t(4)); }); });
{ double x_92048 = 8.0;
for (; (x_92048 < 104.0); (void)(x_92048 = (x_92048 + 12.0))) {
(void)({ const Value t204817 = P15_92046; ({ const Value t204818[] = {glue({TX(260), Value(x_92048), TX(9162), Value(x_92048), TX(9163)}), Value(0.8), TX(242), Value(0.22)}; invoke(t204817, NM(570), SITE(135217), t204818, uint32_t(4)); }); });
} }
(void)({ const Value t204819 = P15_92046; ({ const Value t204820[] = {l_92047, Value(0.9), TX(242), Value(0.7)}; invoke(t204819, NM(204), SITE(135218), t204820, uint32_t(4)); }); });
(void)({ const Value t204821 = P15_92046; ({ const Value t204822[] = {({ const Value t204823[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx2_4025, undefined, t204823, uint32_t(5)); }), TX(2581)}; invoke(t204821, NM(127), SITE(135219), t204822, uint32_t(2)); }); });
(void)({ const Value t204824 = P15_92046; ({ const Value t204825[] = {TX(9164), Value(3.0), TX(2619), Value(0.9)}; invoke(t204824, NM(570), SITE(135220), t204825, uint32_t(4)); }); });
(void)f4946(P15_92046, 92.0, made(SHAPE(1180), {Value(104.0)}));
(void)({ const Value t204826[] = {P15_92046, Value(100.0), Value(312.0)}; call(G.tops_4104, undefined, t204826, uint32_t(3)); });
(void)({ const Value t204827 = P15_92046; ({ const Value t204828[] = {({ const Value t204829[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_4024, undefined, t204829, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t204827, NM(127), SITE(135221), t204828, uint32_t(2)); }); });
return undefined;
}
// function 123722
Value w15574(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92336 = c.fn->held_()[0]; const Value s2_92338 = c.fn->held_()[1];  const Value t206481 = listOf(c[0]); Value x_92339 = element(t206481, 0.0); Value y_92340 = element(t206481, 1.0); Value t206482 = element(t206481, 2.0); if (t206482.undef()) t206482 = Value(0.0); Value c2_92341 = t206482; 
if (truthy(get(get(P15_92336, NM(143), SITE(135820)), NM(720), SITE(135821)))) {
return undefined;
}
Value d_92342 = glue({TX(260), ({ const Value t206483[] = {Value((num(x_92339) - (20.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206483, uint32_t(1)); }), TX(1), ({ const Value t206484[] = {Value((num(y_92340) - (44.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206484, uint32_t(1)); }), TX(2599), ({ const Value t206485[] = {Value((num(x_92339) - (21.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206485, uint32_t(1)); }), TX(1), ({ const Value t206486[] = {Value((num(y_92340) - (20.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206486, uint32_t(1)); }), TX(231), ({ const Value t206487[] = {Value((num(x_92339) - (10.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206487, uint32_t(1)); }), TX(1), ({ const Value t206488[] = {Value((num(y_92340) - (16.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206488, uint32_t(1)); }), TX(231), x_92339, TX(1), ({ const Value t206489[] = {Value((num(y_92340) - (15.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206489, uint32_t(1)); }), TX(2599), ({ const Value t206490[] = {add(x_92339, Value((10.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206490, uint32_t(1)); }), TX(1), ({ const Value t206491[] = {Value((num(y_92340) - (16.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206491, uint32_t(1)); }), TX(231), ({ const Value t206492[] = {add(x_92339, Value((21.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206492, uint32_t(1)); }), TX(1), ({ const Value t206493[] = {Value((num(y_92340) - (20.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206493, uint32_t(1)); }), TX(231), ({ const Value t206494[] = {add(x_92339, Value((20.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206494, uint32_t(1)); }), TX(1), ({ const Value t206495[] = {Value((num(y_92340) - (44.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206495, uint32_t(1)); }), TX(262)});
(void)({ const Value t206496 = P15_92336; ({ const Value t206497[] = {d_92342, ({ Value t206498 = G.COATS22_4139; element(t206498, Jmod(num(c2_92341), 5.0)); })}; invoke(t206496, NM(202), SITE(135822), t206497, uint32_t(2)); }); });
(void)({ const Value t206499 = P15_92336; ({ const Value t206500[] = {({ const Value t206501[] = {x_92339, y_92340, Value((7.8 * num(s2_92338))), Value((10.0 * num(s2_92338)))}; call(G.ov2_4026, undefined, t206501, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t206499, NM(202), SITE(135823), t206500, uint32_t(2)); }); });
(void)({ const Value t206502 = P15_92336; ({ const Value t206503[] = {d_92342, Value((num(y_92340) - (44.0 * num(s2_92338)))), Value((num(y_92340) - (14.0 * num(s2_92338)))), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.15)})})}; invoke(t206502, NM(266), SITE(135824), t206503, uint32_t(4)); }); });
return undefined;
}
// lid 124564
Value w15640(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92499 = c[0]; 
(void)({ const Value t207424 = P15_92499; ({ const Value t207425[] = {({ const Value t207426[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx2_4025, undefined, t207426, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t207424, NM(202), SITE(136112), t207425, uint32_t(3)); }); });
return undefined;
}
// q2 126150
Value f15714(double r_92878, double w_92879, double c2_92874, double t_92875) { Globals& G = *now_; 
return glue({({ const Value t210561[] = {Value(((c2_92874 * r_92878) - (t_92875 * w_92879)))}; call(G.n2_4154, undefined, t210561, uint32_t(1)); }), TX(1), ({ const Value t210562[] = {Value(((t_92875 * r_92878) + (c2_92874 * w_92879)))}; call(G.n2_4154, undefined, t210562, uint32_t(1)); }), TX(332)});
}
// front 126717
Value w15729(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93030 = c[0]; 
Value B13_93031 = ({ const Value t211614[] = {G.S42_4173, TX(10153)}; call(G.hull4_4158, undefined, t211614, uint32_t(2)); });
(void)({ const Value t211615 = P15_93030; ({ const Value t211616[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t211615, NM(719), SITE(137563), t211616, uint32_t(3)); }); });
(void)({ const Value t211617 = P15_93030; ({ const Value t211618[] = {({ const Value t211619[] = {TX(10154)}; call(G.m_4157, undefined, t211619, uint32_t(1)); }), TX(242)}; invoke(t211617, NM(202), SITE(137564), t211618, uint32_t(2)); }); });
(void)({ const Value t211620 = P15_93030; ({ const Value t211621[] = {B13_93031}; invoke(t211620, NM(202), SITE(137565), t211621, uint32_t(1)); }); });
(void)({ const Value t211622[] = {P15_93030, B13_93031, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round11_4161, undefined, t211622, uint32_t(6)); });
(void)({ const Value t211623 = P15_93030; ({ const Value t211624[] = {({ const Value t211625[] = {TX(10155)}; call(G.s_4156, undefined, t211625, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t211623, NM(570), SITE(137566), t211624, uint32_t(4)); }); });
(void)({ const Value t211626 = P15_93030; ({ const Value t211627[] = {({ const Value t211628[] = {TX(10156)}; call(G.m_4157, undefined, t211628, uint32_t(1)); }), TX(242)}; invoke(t211626, NM(202), SITE(137567), t211627, uint32_t(2)); }); });
(void)({ const Value t211629 = P15_93030; ({ const Value t211630[] = {({ const Value t211631[] = {TX(10157)}; call(G.m_4157, undefined, t211631, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t211629, NM(266), SITE(137568), t211630, uint32_t(4)); }); });
(void)({ const Value t211632 = P15_93030; ({ const Value t211633[] = {({ const Value t211634[] = {TX(10158)}; call(G.s_4156, undefined, t211634, uint32_t(1)); }), Value(0.7), TX(242), Value(1.0)}; invoke(t211632, NM(204), SITE(137569), t211633, uint32_t(4)); }); });
(void)({ const Value t211635 = P15_93030; ({ const Value t211636[] = {({ const Value t211637[] = {TX(10159)}; call(G.s_4156, undefined, t211637, uint32_t(1)); }), Value(0.8), TX(242), Value(1.0)}; invoke(t211635, NM(204), SITE(137570), t211636, uint32_t(4)); }); });
(void)({ const Value t211638 = P15_93030; ({ const Value t211639[] = {({ const Value t211640[] = {TX(10160)}; call(G.s_4156, undefined, t211640, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t211638, NM(570), SITE(137571), t211639, uint32_t(4)); }); });
Value R5_93032 = ({ const Value t211641[] = {TX(10161)}; call(G.s_4156, undefined, t211641, uint32_t(1)); });
(void)({ const Value t211642 = P15_93030; ({ const Value t211643[] = {({ const Value t211644[] = {TX(10162)}; call(G.s_4156, undefined, t211644, uint32_t(1)); }), Value(1.4), TX(356), Value(1.0)}; invoke(t211642, NM(570), SITE(137572), t211643, uint32_t(4)); }); });
(void)({ const Value t211645 = P15_93030; ({ const Value t211646[] = {R5_93032}; invoke(t211645, NM(127), SITE(137573), t211646, uint32_t(1)); }); });
(void)({ const Value t211647 = P15_93030; ({ const Value t211648[] = {R5_93032, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1850), Value(0.55)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t211647, NM(1869), SITE(137574), t211648, uint32_t(4)); }); });
(void)({ const Value t211649 = P15_93030; ({ const Value t211650[] = {R5_93032, Value(0.35), TX(2576), Value(0.6)}; invoke(t211649, NM(570), SITE(137575), t211650, uint32_t(4)); }); });
Value K_93033 = ({ const Value t211651[] = {TX(10163)}; call(G.m_4157, undefined, t211651, uint32_t(1)); });
(void)({ const Value t211652 = P15_93030; ({ const Value t211653[] = {K_93033, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.35), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.36)})})}; invoke(t211652, NM(266), SITE(137576), t211653, uint32_t(4)); }); });
(void)({ const Value t211654 = P15_93030; ({ const Value t211655[] = {({ const Value t211656[] = {TX(10164)}; call(G.s_4156, undefined, t211656, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(356), Value(0.04)}), listed({Value(0.6), TX(356), Value(0.34)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t211654, NM(1869), SITE(137577), t211655, uint32_t(4)); }); });
(void)({ const Value t211657 = P15_93030; ({ const Value t211658[] = {({ const Value t211659[] = {TX(10165)}; call(G.s_4156, undefined, t211659, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.4)}; invoke(t211657, NM(570), SITE(137578), t211658, uint32_t(4)); }); });
(void)({ const Value t211660 = P15_93030; ({ const Value t211661[] = {({ const Value t211662[] = {TX(10166)}; call(G.s_4156, undefined, t211662, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.8)}; invoke(t211660, NM(204), SITE(137579), t211661, uint32_t(4)); }); });
(void)({ const Value t211663 = P15_93030; ({ const Value t211664[] = {TX(10167), Value(0.45), TX(2576), Value(0.75)}; invoke(t211663, NM(570), SITE(137580), t211664, uint32_t(4)); }); });
(void)({ const Value t211665 = P15_93030; ({ const Value t211666[] = {({ const Value t211667[] = {TX(10168)}; call(G.s_4156, undefined, t211667, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t211665, NM(570), SITE(137581), t211666, uint32_t(4)); }); });
(void)({ const Value t211668 = P15_93030; ({ const Value t211669[] = {({ const Value t211670[] = {TX(10169)}; call(G.s_4156, undefined, t211670, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(289), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.42)})})}; invoke(t211668, NM(1869), SITE(137582), t211669, uint32_t(4)); }); });
(void)({ const Value t211671 = P15_93030; ({ const Value t211672[] = {({ const Value t211673[] = {TX(10170)}; call(G.m_4157, undefined, t211673, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.02)})})}; invoke(t211671, NM(266), SITE(137583), t211672, uint32_t(4)); }); });
Value A3_93034 = ({ const Value t211674[] = {TX(10171)}; call(G.s_4156, undefined, t211674, uint32_t(1)); });
(void)({ const Value t211675 = P15_93030; ({ const Value t211676[] = {A3_93034, TX(242)}; invoke(t211675, NM(127), SITE(137584), t211676, uint32_t(2)); }); });
(void)({ const Value t211677 = P15_93030; ({ const Value t211678[] = {A3_93034, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t211677, NM(1869), SITE(137585), t211678, uint32_t(4)); }); });
(void)({ const Value t211679 = P15_93030; ({ const Value t211680[] = {A3_93034, Value(0.4), TX(2576), Value(0.7)}; invoke(t211679, NM(570), SITE(137586), t211680, uint32_t(4)); }); });
Value L3_93035 = ({ const Value t211681[] = {TX(10172)}; call(G.s_4156, undefined, t211681, uint32_t(1)); });
(void)({ const Value t211682 = P15_93030; ({ const Value t211683[] = {L3_93035, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t211682, NM(127), SITE(137587), t211683, uint32_t(2)); }); });
(void)({ const Value t211684 = P15_93030; ({ const Value t211685[] = {L3_93035, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t211684, NM(1869), SITE(137588), t211685, uint32_t(4)); }); });
(void)({ const Value t211686 = P15_93030; ({ const Value t211687[] = {({ const Value t211688[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring4_4159, undefined, t211688, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t211686, NM(127), SITE(137589), t211687, uint32_t(2)); }); });
(void)({ const Value t211689 = P15_93030; ({ const Value t211690[] = {TX(212), ({ const Value t211691[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring4_4159, undefined, t211691, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t211689, NM(287), SITE(137590), t211690, uint32_t(3)); }); });
(void)({ const Value t211692 = P15_93030; ({ const Value t211693[] = {({ const Value t211694[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring4_4159, undefined, t211694, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t211692, NM(570), SITE(137591), t211693, uint32_t(4)); }); });
{ double q2_93041 = 0.0;
for (; (q2_93041 < 3.0); (q2_93041 = (q2_93041 + 1.0))) {
(void)({ const Value t211696 = P15_93030; ({ const Value t211697[] = {({ const Value t211698[] = {Value((80.6 + (q2_93041 * 0.5))), Value((75.4 - (q2_93041 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box5_4160, undefined, t211698, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t211696, NM(127), SITE(137592), t211697, uint32_t(2)); }); });
} }
(void)({ const Value t211699 = P15_93030; ({ const Value t211700[] = {TX(1937), ({ const Value t211701[] = {TX(10173)}; call(G.s_4156, undefined, t211701, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t211699, NM(287), SITE(137593), t211700, uint32_t(3)); }); });
(void)({ const Value t211702 = P15_93030; ({ const Value t211703[] = {TX(8999), ({ const Value t211704[] = {TX(10174)}; call(G.s_4156, undefined, t211704, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t211702, NM(287), SITE(137594), t211703, uint32_t(3)); }); });
(void)({ const Value t211705 = P15_93030; ({ const Value t211706[] = {L3_93035, Value(0.5), TX(2576), Value(0.9)}; invoke(t211705, NM(570), SITE(137595), t211706, uint32_t(4)); }); });
Value M7_93036 = ({ const Value t211707[] = {TX(10175)}; call(G.m_4157, undefined, t211707, uint32_t(1)); });
(void)({ const Value t211708 = P15_93030; ({ const Value t211709[] = {M7_93036, TX(242)}; invoke(t211708, NM(202), SITE(137596), t211709, uint32_t(2)); }); });
(void)({ const Value t211710 = P15_93030; ({ const Value t211711[] = {M7_93036, Value(0.5), TX(2576), Value(0.8)}; invoke(t211710, NM(204), SITE(137597), t211711, uint32_t(4)); }); });
Value N8_93037 = ({ const Value t211712[] = {TX(10176)}; call(G.m_4157, undefined, t211712, uint32_t(1)); });
(void)({ const Value t211713 = P15_93030; ({ const Value t211714[] = {N8_93037, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t211713, NM(202), SITE(137598), t211714, uint32_t(2)); }); });
{ double y_93042 = 26.2; double q2_93043 = 0.0;
for (; (y_93042 < 47.4); (void)(y_93042 = (y_93042 + 1.2)), (q2_93043 = (q2_93043 + 1.0))) {
{ double x_93044 = (Jmod(q2_93043, 2.0) * 1.1);
for (; (x_93044 < 60.0); (void)(x_93044 = (x_93044 + 2.2))) {
if ((x_93044 < 0.1)) {
(void)({ const Value t211717 = P15_93030; ({ const Value t211718[] = {glue({TX(10177), Value(y_93042), TX(2601), Value((y_93042 + 0.5)), TX(10178), Value(y_93042), TX(2601), Value((y_93042 - 0.5)), TX(262)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t211717, NM(202), SITE(137599), t211718, uint32_t(3)); }); });
} else {
if (({ double t211719 = x_93044; (t211719 < ((y_93042 < 32.0) ? (42.0 + ((y_93042 - 25.4) * 1.6)) : (52.6 + ((y_93042 - 32.0) * 0.52)))); })) {
(void)({ const Value t211720 = P15_93030; ({ const Value t211721[] = {glue({TX(260), Value((x_93044 - 0.9)), TX(1), Value(y_93042), TX(241), Value(x_93044), TX(1), Value((y_93042 + 0.5)), TX(241), Value((x_93044 + 0.9)), TX(1), Value(y_93042), TX(241), Value(x_93044), TX(1), Value((y_93042 - 0.5)), TX(262)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t211720, NM(127), SITE(137600), t211721, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t211722 = P15_93030; ({ const Value t211723[] = {({ const Value t211724[] = {TX(10179)}; call(G.s_4156, undefined, t211724, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t211722, NM(204), SITE(137601), t211723, uint32_t(4)); }); });
Value T5_93038 = ({ const Value t211725[] = {TX(10180)}; call(G.s_4156, undefined, t211725, uint32_t(1)); });
(void)({ const Value t211726 = P15_93030; ({ const Value t211727[] = {T5_93038, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t211726, NM(127), SITE(137602), t211727, uint32_t(2)); }); });
(void)({ const Value t211728 = P15_93030; ({ const Value t211729[] = {T5_93038, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t211728, NM(1869), SITE(137603), t211729, uint32_t(4)); }); });
(void)({ const Value t211730 = P15_93030; ({ const Value t211731[] = {({ const Value t211732[] = {TX(10181)}; call(G.s_4156, undefined, t211732, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t211730, NM(570), SITE(137604), t211731, uint32_t(4)); }); });
{ double y_93045 = 27.0; double q2_93046 = 0.0;
for (; (y_93045 < 46.6); (void)(y_93045 = (y_93045 + 1.2)), (q2_93046 = (q2_93046 + 1.0))) {
{ double x_93047 = (58.0 + (Jmod(q2_93046, 2.0) * 1.1));
for (; (x_93047 < 74.0); (void)(x_93047 = (x_93047 + 2.2))) {
if ((({ double t211735 = x_93047; (t211735 > (57.6 + ((y_93045 - 27.0) * 0.42))); }) && ({ double t211736 = x_93047; (t211736 < (66.6 + ((y_93045 - 26.0) * 0.44))); }))) {
(void)({ const Value t211737 = P15_93030; ({ const Value t211738[] = {glue({TX(260), Value((x_93047 - 0.9)), TX(1), Value(y_93045), TX(241), Value(x_93047), TX(1), Value((y_93045 + 0.5)), TX(241), Value((x_93047 + 0.9)), TX(1), Value(y_93045), TX(241), Value(x_93047), TX(1), Value((y_93045 - 0.5)), TX(262)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t211737, NM(127), SITE(137605), t211738, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t211739 = P15_93030; ({ const Value t211740[] = {({ const Value t211741[] = {TX(10182)}; call(G.s_4156, undefined, t211741, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t211739, NM(127), SITE(137606), t211740, uint32_t(2)); }); });
(void)({ const Value t211742[] = {P15_93030, ({ const Value t211743[] = {TX(10183)}; call(G.m_4157, undefined, t211743, uint32_t(1)); }), Value(46.0), Value(53.0), TX(289), Value(0.3)}; call(G.band5_4162, undefined, t211742, uint32_t(6)); });
(void)({ const Value t211744 = P15_93030; ({ const Value t211745[] = {({ const Value t211746[] = {TX(10184)}; call(G.s_4156, undefined, t211746, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.45)}; invoke(t211744, NM(204), SITE(137607), t211745, uint32_t(4)); }); });
(void)({ const Value t211747 = P15_93030; ({ const Value t211748[] = {({ const Value t211749[] = {TX(10185)}; call(G.s_4156, undefined, t211749, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.7), TX(356), Value(0.06)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t211747, NM(1869), SITE(137608), t211748, uint32_t(4)); }); });
Value Y_93039 = ({ const Value t211750[] = {TX(10186)}; call(G.m_4157, undefined, t211750, uint32_t(1)); });
(void)({ const Value t211751 = P15_93030; ({ const Value t211752[] = {Y_93039}; invoke(t211751, NM(202), SITE(137609), t211752, uint32_t(1)); }); });
(void)({ const Value t211753 = P15_93030; ({ const Value t211754[] = {Y_93039, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.2), TX(356), Value(0.3)}), listed({Value(0.36), TX(289), Value(0.22)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t211753, NM(266), SITE(137610), t211754, uint32_t(4)); }); });
(void)({ const Value t211755 = P15_93030; ({ const Value t211756[] = {({ const Value t211757[] = {TX(10187)}; call(G.s_4156, undefined, t211757, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t211755, NM(204), SITE(137611), t211756, uint32_t(4)); }); });
Value W9_93040 = ({ const Value t211758[] = {TX(10188)}; call(G.s_4156, undefined, t211758, uint32_t(1)); });
(void)({ const Value t211759 = P15_93030; ({ const Value t211760[] = {W9_93040, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211759, NM(127), SITE(137612), t211760, uint32_t(2)); }); });
(void)({ const Value t211761 = P15_93030; ({ const Value t211762[] = {W9_93040, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t211761, NM(1869), SITE(137613), t211762, uint32_t(4)); }); });
(void)({ const Value t211763 = P15_93030; ({ const Value t211764[] = {({ const Value t211765[] = {TX(10189)}; call(G.s_4156, undefined, t211765, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t211763, NM(570), SITE(137614), t211764, uint32_t(4)); }); });
return undefined;
}
// rim2 126979
Value w15760(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93178 = c[0]; Value r_93179 = c[1]; Value w_93180 = c[2]; Value col_93181 = c[3]; Value t212128 = c[4]; if (t212128.undef()) t212128 = Value(1.0); Value a2_93182 = t212128; 
Value e_93183 = ({ const Value t212129[] = {Value(0.0), Value(0.0), r_93179}; call(G.ov3_4185, undefined, t212129, uint32_t(3)); });
(void)({ const Value t212130 = P15_93178; ({ const Value t212131[] = {e_93183, w_93180, col_93181, Value(1.0)}; invoke(t212130, NM(204), SITE(137725), t212131, uint32_t(4)); }); });
(void)({ const Value t212132 = P15_93178; ({ const Value t212133[] = {e_93183, Value((num(w_93180) * 0.5)), TX(263), Value((0.035 * num(a2_93182)))}; invoke(t212132, NM(204), SITE(137726), t212133, uint32_t(4)); }); });
(void)({ const Value t212134 = P15_93178; ({ const Value t212135[] = {glue({TX(260), ({ const Value t212136[] = {Value(((-num(r_93179)) * 0.94))}; call(G.R_4177, undefined, t212136, uint32_t(1)); }), TX(1), ({ const Value t212137[] = {Value((num(r_93179) * 0.42))}; call(G.R_4177, undefined, t212137, uint32_t(1)); }), TX(6762), Value((num(r_93179) * 1.03)), TX(1), Value((num(r_93179) * 1.03)), TX(6921), ({ const Value t212138[] = {Value((num(r_93179) * 0.94))}; call(G.R_4177, undefined, t212138, uint32_t(1)); }), TX(1), ({ const Value t212139[] = {Value((num(r_93179) * 0.42))}; call(G.R_4177, undefined, t212139, uint32_t(1)); })}), Value((num(w_93180) * 0.22)), TX(263), Value((0.2 * num(a2_93182)))}; invoke(t212134, NM(204), SITE(137727), t212135, uint32_t(4)); }); });
(void)({ const Value t212140 = P15_93178; ({ const Value t212141[] = {({ const Value t212142[] = {Value(0.0), Value(0.0), Value((num(r_93179) - (num(w_93180) / 2.0)))}; call(G.ov3_4185, undefined, t212142, uint32_t(3)); }), Value(0.3), TX(242), Value(0.55)}; invoke(t212140, NM(204), SITE(137728), t212141, uint32_t(4)); }); });
(void)({ const Value t212143 = P15_93178; ({ const Value t212144[] = {({ const Value t212145[] = {Value(0.0), Value(0.0), add(r_93179, Value((num(w_93180) / 2.0)))}; call(G.ov3_4185, undefined, t212145, uint32_t(3)); }), Value(0.3), TX(242), Value(0.55)}; invoke(t212143, NM(204), SITE(137729), t212144, uint32_t(4)); }); });
return undefined;
}
// draw 129103
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93613 = c[0]; 
for (Walk t216478(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t216478.next();) { const Value t216479 = listOf(t216478.now()); Value x_93614 = element(t216479, 0.0); Value y_93615 = element(t216479, 1.0);
(void)({ const Value t216480 = P15_93613; ({ const Value t216481[] = {({ const Value t216482[] = {glue({x_93614, TX(1), y_93615, TX(11045)})}; call(G.run4_4184, undefined, t216482, uint32_t(1)); }), Value(0.8), TX(242), Value(0.9)}; invoke(t216480, NM(570), SITE(139177), t216481, uint32_t(4)); }); });
}
(void)({ const Value t216483[] = {P15_93613, ({ const Value t216484[] = {TX(11046)}; call(G.run4_4184, undefined, t216484, uint32_t(1)); }), Value(2.8), TX(2602)}; call(G.tube6_4207, undefined, t216483, uint32_t(4)); });
(void)({ const Value t216485 = P15_93613; ({ const Value t216486[] = {TX(11047), Value(2.0), TX(242), Value(0.8)}; invoke(t216485, NM(204), SITE(139178), t216486, uint32_t(4)); }); });
(void)({ const Value t216487 = P15_93613; ({ const Value t216488[] = {TX(11047), Value(1.5), TX(2602), Value(1.0)}; invoke(t216487, NM(204), SITE(139179), t216488, uint32_t(4)); }); });
(void)({ const Value t216489[] = {P15_93613, ({ const Value t216490[] = {TX(11048)}; call(G.run4_4184, undefined, t216490, uint32_t(1)); }), Value(1.2), TX(2602), Value(0.4)}; call(G.tube6_4207, undefined, t216489, uint32_t(5)); });
(void)({ const Value t216491 = P15_93613; ({ const Value t216492[] = {({ const Value t216493[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box6_4186, undefined, t216493, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t216491, NM(127), SITE(139180), t216492, uint32_t(2)); }); });
(void)({ const Value t216494 = P15_93613; ({ const Value t216495[] = {({ const Value t216496[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov3_4185, undefined, t216496, uint32_t(3)); }), TX(46)}; invoke(t216494, NM(127), SITE(139181), t216495, uint32_t(2)); }); });
(void)({ const Value t216497[] = {P15_93613, TX(11049), Value(5.2), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t216497, uint32_t(5)); });
{ double x_93616 = 41.0;
for (; (x_93616 < 57.0); (void)(x_93616 = (x_93616 + 2.0))) {
(void)({ const Value t216499 = P15_93613; ({ const Value t216500[] = {glue({TX(260), Value(x_93616), TX(1), ({ const Value t216501[] = {Value((6.2 - ((x_93616 - 39.0) * 0.21)))}; call(G.R_4177, undefined, t216501, uint32_t(1)); }), TX(11050)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t216499, NM(570), SITE(139182), t216500, uint32_t(4)); }); });
} }
return undefined;
}
// pane8 130864
Value w15927(const Call& c) { (void)c;     Value P15_94080 = c[0]; Value frame5_94081 = c[1]; Value glass3_94082 = c[2]; Value y02_94083 = c[3]; Value y12_94084 = c[4]; 
(void)({ const Value t219411 = P15_94080; ({ const Value t219412[] = {frame5_94081, TX(242)}; invoke(t219411, NM(202), SITE(140338), t219412, uint32_t(2)); }); });
(void)({ const Value t219413 = P15_94080; ({ const Value t219414[] = {glass3_94082, y02_94083, y12_94084, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t219413, NM(266), SITE(140339), t219414, uint32_t(4)); }); });
return undefined;
}
// draw 132405
Value w15991(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94446 = c[0]; 
Value s2_94447 = TX(12191);
(void)({ const Value t222105 = P15_94446; ({ const Value t222106[] = {s2_94447, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t222105, NM(127), SITE(141378), t222106, uint32_t(2)); }); });
(void)({ const Value t222107 = P15_94446; ({ const Value t222108[] = {s2_94447, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t222107, NM(1869), SITE(141379), t222108, uint32_t(4)); }); });
(void)({ const Value t222109 = P15_94446; ({ const Value t222110[] = {s2_94447, Value(0.35), TX(242), Value(0.8)}; invoke(t222109, NM(570), SITE(141380), t222110, uint32_t(4)); }); });
(void)({ const Value t222111 = P15_94446; ({ const Value t222112[] = {({ const Value t222113[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_4266, undefined, t222113, uint32_t(5)); }), TX(242)}; invoke(t222111, NM(127), SITE(141381), t222112, uint32_t(2)); }); });
(void)({ const Value t222114 = P15_94446; ({ const Value t222115[] = {({ const Value t222116[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_4266, undefined, t222116, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t222114, NM(570), SITE(141382), t222115, uint32_t(4)); }); });
(void)({ const Value t222117 = P15_94446; ({ const Value t222118[] = {TX(12192), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t222117, NM(202), SITE(141383), t222118, uint32_t(2)); }); });
(void)({ const Value t222119 = P15_94446; ({ const Value t222120[] = {TX(12193), TX(242)}; invoke(t222119, NM(202), SITE(141384), t222120, uint32_t(2)); }); });
Value r_94448 = TX(12194);
(void)({ const Value t222121 = P15_94446; ({ const Value t222122[] = {r_94448, Value(3.5), TX(242), Value(1.0)}; invoke(t222121, NM(204), SITE(141385), t222122, uint32_t(4)); }); });
(void)({ const Value t222123 = P15_94446; ({ const Value t222124[] = {r_94448, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t222123, NM(204), SITE(141386), t222124, uint32_t(4)); }); });
(void)({ const Value t222125 = P15_94446; ({ const Value t222126[] = {TX(12195), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t222125, NM(204), SITE(141387), t222126, uint32_t(4)); }); });
(void)({ const Value t222127 = P15_94446; ({ const Value t222128[] = {({ const Value t222129[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_4267, undefined, t222129, uint32_t(3)); }), TX(242)}; invoke(t222127, NM(202), SITE(141388), t222128, uint32_t(2)); }); });
(void)({ const Value t222130 = P15_94446; ({ const Value t222131[] = {({ const Value t222132[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_4267, undefined, t222132, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t222130, NM(202), SITE(141389), t222131, uint32_t(2)); }); });
(void)({ const Value t222133 = P15_94446; ({ const Value t222134[] = {({ const Value t222135[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_4267, undefined, t222135, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t222133, NM(266), SITE(141390), t222134, uint32_t(4)); }); });
(void)({ const Value t222136 = P15_94446; ({ const Value t222137[] = {({ const Value t222138[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_4267, undefined, t222138, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t222136, NM(202), SITE(141391), t222137, uint32_t(2)); }); });
(void)({ const Value t222139 = P15_94446; ({ const Value t222140[] = {({ const Value t222141[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_4267, undefined, t222141, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t222139, NM(204), SITE(141392), t222140, uint32_t(4)); }); });
return undefined;
}
// bonnet 134736
Value w16080(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95065 = c[0]; 
(void)({ const Value t226177[] = {P15_95065, get(get(P15_95065, NM(143), SITE(142938)), NM(611), SITE(142939)), Value(function(w16081, "", 0, {P15_95065}, 2))}; call(G.dress7_4191, undefined, t226177, uint32_t(3)); });
return undefined;
}
// draw 136272
Value w16154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95552 = c[0]; Value L3_95553 = c[1]; Value X_95554 = c[2]; 
const Value t229139 = listOf(({ const Value t229138[] = {P15_95552, L3_95553, X_95554, made(SHAPE(2154), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap2_4355, undefined, t229138, uint32_t(4)); })); Value x_95555 = element(t229139, 0.0); Value y_95556 = element(t229139, 1.0);
(void)({ const Value t229140[] = {P15_95552, ({ const Value t229141[] = {Value((num(x_95555) * 0.74)), Value(0.0), Value((num(x_95555) * 0.3)), y_95556}; call(G.between4_4366, undefined, t229141, uint32_t(4)); }), Value(0.0), y_95556, Value(0.1)}; call(G.raise_4358, undefined, t229140, uint32_t(5)); });
(void)({ const Value t229142[] = {P15_95552, ({ const Value t229143[] = {Value((num(x_95555) * 0.74)), Value(0.0), Value((num(x_95555) * 0.3)), y_95556}; call(G.two7_4364, undefined, t229143, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4357, undefined, t229142, uint32_t(4)); });
(void)({ const Value t229144[] = {P15_95552, ({ const Value t229145[] = {Value((num(x_95555) * 1.34)), Value(0.0), Value((num(x_95555) * 1.22)), Value((num(y_95556) - 8.0)), Value(3.0)}; call(G.two7_4364, undefined, t229145, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_4357, undefined, t229144, uint32_t(4)); });
(void)({ const Value t229146[] = {P15_95552, Value((num(x_95555) * 1.62)), Value((num(x_95555) * 1.6)), Value(0.0), add(L3_95553, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229146, uint32_t(8)); });
(void)({ const Value t229147 = P15_95552; ({ const Value t229148[] = {glue({TX(260), ({ const Value t229149[] = {Value((num(x_95555) * 0.3))}; call(G.N5_4351, undefined, t229149, uint32_t(1)); }), TX(1), ({ const Value t229150[] = {add(y_95556, Value(11.0))}; call(G.N5_4351, undefined, t229150, uint32_t(1)); }), TX(241), ({ const Value t229151[] = {Value((num(x_95555) * 0.92))}; call(G.N5_4351, undefined, t229151, uint32_t(1)); }), TX(1), ({ const Value t229152[] = {add(y_95556, Value(5.0))}; call(G.N5_4351, undefined, t229152, uint32_t(1)); }), TX(241), ({ const Value t229153[] = {Value((num(x_95555) * 0.86))}; call(G.N5_4351, undefined, t229153, uint32_t(1)); }), TX(1), ({ const Value t229154[] = {add(y_95556, Value(9.0))}; call(G.N5_4351, undefined, t229154, uint32_t(1)); }), TX(241), ({ const Value t229155[] = {Value((num(x_95555) * 0.34))}; call(G.N5_4351, undefined, t229155, uint32_t(1)); }), TX(1), ({ const Value t229156[] = {add(y_95556, Value(15.0))}; call(G.N5_4351, undefined, t229156, uint32_t(1)); }), TX(262)}), TX(242), Value(0.9)}; invoke(t229147, NM(127), SITE(143968), t229148, uint32_t(3)); }); });
return undefined;
}
// draw 136589
Value w16196(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95767 = c[0]; Value L3_95768 = c[1]; Value X_95769 = c[2]; 
const Value t229650 = listOf(({ const Value t229649[] = {P15_95767, L3_95768, X_95769, made(SHAPE(2154), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_4355, undefined, t229649, uint32_t(4)); })); Value x_95770 = element(t229650, 0.0); Value y_95771 = element(t229650, 1.0);
(void)({ const Value t229651[] = {P15_95767, ({ const Value t229652[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_95771) - 3.0)), Value(0.0)}; call(G.two7_4364, undefined, t229652, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_4357, undefined, t229651, uint32_t(4)); });
(void)({ const Value t229653 = P15_95767; ({ const Value t229654[] = {glue({TX(2598), ({ const Value t229655[] = {Value((num(L3_95768) * 0.13))}; call(G.N5_4351, undefined, t229655, uint32_t(1)); }), TX(13495), ({ const Value t229656[] = {Value((num(L3_95768) * 0.13))}; call(G.N5_4351, undefined, t229656, uint32_t(1)); }), TX(12652), ({ const Value t229657[] = {Value((num(y_95771) - 4.0))}; call(G.N5_4351, undefined, t229657, uint32_t(1)); }), TX(2601), ({ const Value t229658[] = {Value((num(y_95771) - 4.0))}; call(G.N5_4351, undefined, t229658, uint32_t(1)); })}), Value(0.7), TX(242), Value(0.7)}; invoke(t229653, NM(570), SITE(144021), t229654, uint32_t(4)); }); });
Value q2_95772 = ({ const Value t229659[] = {Value((num(L3_95768) - 40.0))}; call(X_95769, undefined, t229659, uint32_t(1)); });
(void)({ const Value t229660[] = {P15_95767, Value((num(q2_95772) * 0.52)), Value((num(q2_95772) * 0.9)), Value((num(L3_95768) - 76.0)), Value((num(L3_95768) - 44.0))}; call(G.lid4_4362, undefined, t229660, uint32_t(5)); });
(void)({ x_95770; undefined; });
return undefined;
}
// drop 137648
Value w16350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96301 = c[0]; 
Value q2_96302 = ({ const Value t230886 = get(self, NM(726), SITE(144977)); ({ const Value t230887[] = {k_96301}; invoke(t230886, NM(197), SITE(144978), t230887, uint32_t(1)); }); });
if (truthy(get(q2_96302, NM(153), SITE(144979)))) {
(void)({ const Value t230888 = get(self, NM(499), SITE(144980)); ({ const Value t230889[] = {get(q2_96302, NM(153), SITE(144981))}; invoke(t230888, NM(2), SITE(144982), t230889, uint32_t(1)); }); });
}
(void)({ const Value t230890 = get(self, NM(726), SITE(144983)); ({ const Value t230891[] = {k_96301}; invoke(t230890, NM(528), SITE(144984), t230891, uint32_t(1)); }); });
return undefined;
}
// function 137820
Value w16370(const Call& c) { (void)c;     Value d_96420 = c[0]; 
return listed({d_96420, Value(false)});
}
// row 138238
Value w16415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_96750 = c[0]; Value n3_96751 = c[1]; Value q2_96752 = c[2]; 
Value c2_96753 = ({ const Value t231801 = self; Value t231800 = get(t231801, NM(160), SITE(145685)); if (!truthy(t231800)) { t231800 = ({ const Value t231807 = ({ const Value t231802 = global(NM(51), SITE(145687)); ({ const Value t231803[] = {({ const Value t231804 = global(NM(5), SITE(145688)); ({ const Value t231805[] = {TX(19)}; invoke(t231804, NM(41), SITE(145689), t231805, uint32_t(1)); }); }), made(SHAPE(658), {Value(({ double t231806 = G.W7_4431; (t231806 * G.COLS4_4435); })), Value(G.H5_4432)})}; invoke(t231802, NM(454), SITE(145690), t231803, uint32_t(2)); }); }); ({ const Value t231808[] = {TX(20)}; invoke(t231807, NM(43), SITE(145691), t231808, uint32_t(1)); }); }); set(t231801, NM(160), t231800, SITE(145686)); } t231800; }); Value o_96754 = f50(land2_96750, n3_96751, q2_96752);
(void)({ const Value t231809 = c2_96753; ({ const Value t231810[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t231809, NM(568), SITE(145692), t231810, uint32_t(6)); }); });
(void)({ const Value t231811 = c2_96753; ({ const Value t231812[] = {Value(0.0), Value(0.0), Value(({ double t231813 = G.W7_4431; (t231813 * G.COLS4_4435); })), Value(G.H5_4432)}; invoke(t231811, NM(1835), SITE(145693), t231812, uint32_t(4)); }); });
{ double i_96755 = 0.0;
for (; ({ double t231815 = i_96755; (t231815 < G.COLS4_4435); }); (i_96755 = (i_96755 + 1.0))) {
{
(void)({ const Value t231816 = c2_96753; invoke(t231816, NM(35), SITE(145694), nullptr, uint32_t(0)); });
(void)({ const Value t231817 = c2_96753; invoke(t231817, NM(180), SITE(145695), nullptr, uint32_t(0)); });
(void)({ const Value t231818 = c2_96753; ({ const Value t231819[] = {Value((({ double t231820 = i_96755; (t231820 * G.W7_4431); }) + 1.0)), Value(1.0), Value((G.W7_4431 - 2.0)), Value((G.H5_4432 - 2.0))}; invoke(t231818, NM(245), SITE(145696), t231819, uint32_t(4)); }); });
(void)({ const Value t231821 = c2_96753; invoke(t231821, NM(317), SITE(145697), nullptr, uint32_t(0)); });
(void)({ const Value t231822 = c2_96753; ({ const Value t231823[] = {Value(({ double t231824 = (i_96755 + 0.5); (t231824 * G.W7_4431); })), Value((G.H5_4432 - 5.0))}; invoke(t231822, NM(201), SITE(145698), t231823, uint32_t(2)); }); });
(void)({ const Value t231825 = TX(13526); set(c2_96753, NM(27), t231825, SITE(145699)); t231825; });
(void)({ const Value t231826 = c2_96753; invoke(t231826, NM(180), SITE(145700), nullptr, uint32_t(0)); });
(void)({ const Value t231827 = c2_96753; ({ const Value t231828[] = {Value(0.0), Value(0.0), Value(({ double t231829 = (0.3 * G.H5_4432); (t231829 / G.HIGH2_4433); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU59_4438)}; invoke(t231827, NM(181), SITE(145701), t231828, uint32_t(7)); }); });
(void)({ const Value t231830 = c2_96753; invoke(t231830, NM(182), SITE(145702), nullptr, uint32_t(0)); });
double m3_96756 = ({ double t231831 = G.H5_4432; (t231831 / G.HIGH2_4433); });
if (((i_96755 < 12.0) || (i_96755 == 21.0))) {
{
(void)({ const Value t231832 = c2_96753; ({ const Value t231833[] = {Value(m3_96756), Value((-m3_96756))}; invoke(t231832, NM(176), SITE(145703), t231833, uint32_t(2)); }); });
(void)({ double t231835 = ({ double t231834 = (Jmod(i_96755, 6.0) / 6.0); (t231834 * G.TAU59_4438); }); bool t231836 = ((i_96755 > 5.0) && (i_96755 < 12.0)); f53(c2_96753, o_96754, t231835, t231836, (i_96755 == 21.0)); });
}
} else {
(void)f980(c2_96753, Value(0.0), Value(0.0), Value(m3_96756), ({ Obj* t231837 = object(6); copyInto(t231837, o_96754); t231837->put(NM(142), ((i_96755 < 20.0) ? Value(({ double t231838 = ((i_96755 - 12.0) / 8.0); (t231838 * G.TAU59_4438); })) : ({ 0.0; undefined; }))); t231837->put(NM(144), ((i_96755 < 20.0) ? TX(71) : TX(69))); t231837->put(NM(994), n3_96751); t231837->put(NM(154), n3_96751); t231837->put(NM(49), TX(84)); Value{t231837}; }));
}
(void)({ const Value t231839 = c2_96753; invoke(t231839, NM(40), SITE(145704), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t231840 = get(self, NM(339), SITE(145705)); ({ const Value t231841[] = {get(self, NM(153), SITE(145706)), get(c2_96753, NM(1535), SITE(145707)), Value(0.0), Value((num(n3_96751) * G.H5_4432)), Value(equal(n3_96751, Value((G.KINDS_378 - 1.0))))}; invoke(t231840, NM(182), SITE(145708), t231841, uint32_t(5)); }); });
return undefined;
}
// all 138871
Value w16440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96991 = c[0]; Value s2_96992 = c[1]; Value box10_96993 = c[2]; Value from3_96994 = c[3]; Value to2_96995 = c[4]; Value wide4_96996 = c[5]; Value thin2_96997 = c[6]; 
const Value t232449 = self; needObject(t232449); Value gl_96998 = get(t232449, NM(339), SITE(146280)); Value S37_96999 = get(t232449, NM(766), SITE(146281)); Value sc_97000 = get(A3_96991, NM(1731), SITE(146282)); Value e_97001 = get(A3_96991, NM(954), SITE(146283)); Value use_97003 = Value(function(w16442, "use", 2, {gl_96998, box10_96993, S37_96999, self}, 2)); Value near13_97004 = ({ const Value t232452 = ({ Arr* t232450 = array(1); spread(t232450, ({ const Value t232451 = get(sc_97000, NM(218), SITE(146284)); invoke(t232451, NM(1333), SITE(146285), nullptr, uint32_t(0)); })); Value{t232450}; }); ({ const Value t232453[] = {Value(function(w16443, "", 1, {from3_96994, to2_96995}, 2))}; invoke(t232452, NM(53), SITE(146286), t232453, uint32_t(1)); }); });
(void)({ const Value t232454[] = {TX(13541), made(SHAPE(455), {Value(0.0)})}; call(use_97003, undefined, t232454, uint32_t(2)); });
for (Walk t232455(near13_97004); t232455.next();) { Value q2_97011 = t232455.now();
{
(void)({ const Value t232456 = gl_96998; ({ const Value t232457[] = {TX(642), f16441(q2_97011, e_97001)}; invoke(t232456, NM(200), SITE(146287), t232457, uint32_t(2)); }); });
(void)({ const Value t232458 = gl_96998; ({ const Value t232459[] = {get(q2_97011, NM(79), SITE(146288)), ({ const Value t232460 = get(q2_97011, NM(138), SITE(146289)); truthy(t232460) ? t232460 : Value(0.0); })}; invoke(t232458, NM(334), SITE(146290), t232459, uint32_t(2)); }); });
for (Walk t232461(get(q2_97011, NM(467), SITE(146291))); t232461.next();) { Value i_97012 = t232461.now();
if (truthy(({ Value t232463; t232463 = ({ const Value t232464 = i_97012; if (t232464.none()) goto L232462; get(t232464, NM(283), SITE(146292)); }); L232462: t232463; }))) {
(void)({ const Value t232465 = gl_96998; ({ const Value t232466[] = {get(i_97012, NM(283), SITE(146293))}; invoke(t232465, NM(334), SITE(146294), t232466, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_96991, NM(3400), SITE(146295)), NM(954), SITE(146296)))) {
{
(void)({ const Value t232467 = gl_96998; ({ const Value t232468[] = {TX(642), ({ const Value t232469 = get(get(A3_96991, NM(3400), SITE(146297)), NM(954), SITE(146298)); ({ const Value t232470[] = {Value(function(w16444, "", 2, {e_97001}, 2))}; invoke(t232469, NM(16), SITE(146299), t232470, uint32_t(1)); }); })}; invoke(t232467, NM(200), SITE(146300), t232468, uint32_t(2)); }); });
(void)({ const Value t232471 = gl_96998; ({ const Value t232472[] = {TX(1847), get(get(get(A3_96991, NM(3400), SITE(146301)), NM(192), SITE(146302)), NM(202), SITE(146303)), Value((num(get(get(get(A3_96991, NM(3400), SITE(146304)), NM(192), SITE(146305)), NM(146), SITE(146306))) * 7.0))}; invoke(t232471, NM(942), SITE(146307), t232472, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_96991, NM(4), SITE(146308)), NM(123), SITE(146309)))) {
(void)f4552(A3_96991);
}
(void)({ const Value t232473[] = {TX(13542), made(SHAPE(2210), {Value(0.0)})}; call(use_97003, undefined, t232473, uint32_t(2)); });
for (Walk t232474(near13_97004); t232474.next();) { Value q2_97015 = t232474.now();
{
(void)({ const Value t232475 = gl_96998; ({ const Value t232476[] = {TX(642), f16441(q2_97015, e_97001)}; invoke(t232475, NM(200), SITE(146310), t232476, uint32_t(2)); }); });
for (Walk t232477(get(q2_97015, NM(467), SITE(146311))); t232477.next();) { Value i_97016 = t232477.now();
if (truthy(({ Value t232479; t232479 = ({ const Value t232480 = i_97016; if (t232480.none()) goto L232478; get(t232480, NM(473), SITE(146312)); }); L232478: t232479; }))) {
(void)({ const Value t232481 = gl_96998; ({ const Value t232482[] = {get(i_97016, NM(473), SITE(146313))}; invoke(t232481, NM(334), SITE(146314), t232482, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t232483 = gl_96998; ({ const Value t232484[] = {TX(2859), Value(1.0)}; invoke(t232483, NM(200), SITE(146315), t232484, uint32_t(2)); }); });
for (Walk t232485(near13_97004); t232485.next();) { Value q2_97017 = t232485.now();
if (truthy(({ const Value t232494 = get(q2_97017, NM(439), SITE(146316)); !truthy(t232494) ? t232494 : ({ const Value t232487 = q2_97017; Value t232486 = get(t232487, NM(1182), SITE(146317)); if (t232486.none()) { t232486 = ({ const Value t232492 = ({ const Value t232488 = get(A3_96991, NM(4), SITE(146319)); ({ const Value t232489[] = {get(q2_97017, NM(78), SITE(146320)), ({ Value t232491 = get(q2_97017, NM(78), SITE(146321)); add(t232491, ({ const Value t232490 = get(q2_97017, NM(59), SITE(146322)); truthy(t232490) ? t232490 : Value(100.0); })); }), TX(65)}; invoke(t232488, NM(75), SITE(146323), t232489, uint32_t(3)); }); }); ({ const Value t232493[] = {Value(function(w16445, "", 1, {}, 2))}; invoke(t232492, NM(56), SITE(146324), t232493, uint32_t(1)); }); }); set(t232487, NM(1182), t232486, SITE(146318)); } t232486; }); }))) {
{
Value o2_97019 = f16441(q2_97017, e_97001);
(void)({ const Value t232495 = gl_96998; ({ const Value t232496[] = {TX(642), listed({element(o2_97019, 0.0), Value(({ Value t232497 = element(o2_97019, 1.0); (num(t232497) - (truthy(get(gl_96998, NM(371), SITE(146325))) ? 1.2 : 0.35)); })), element(o2_97019, 2.0)})}; invoke(t232495, NM(200), SITE(146326), t232496, uint32_t(2)); }); });
(void)({ const Value t232498 = gl_96998; ({ const Value t232499[] = {get(q2_97017, NM(439), SITE(146327))}; invoke(t232498, NM(334), SITE(146328), t232499, uint32_t(1)); }); });
}
}
}
(void)({ const Value t232500[] = {TX(13543)}; call(use_97003, undefined, t232500, uint32_t(1)); });
for (Walk t232501(near13_97004); t232501.next();) { Value q2_97020 = t232501.now();
{
bool on13_97021 = false;
for (Walk t232502(get(q2_97020, NM(467), SITE(146329))); t232502.next();) { Value i_97022 = t232502.now();
if (truthy(({ const Value t232506 = ({ Value t232504; t232504 = ({ const Value t232505 = i_97022; if (t232505.none()) goto L232503; get(t232505, NM(2627), SITE(146330)); }); L232503: t232504; }); !truthy(t232506) ? t232506 : get(i_97022, NM(153), SITE(146331)); }))) {
{
if (!on13_97021) {
{
(void)({ const Value t232507 = gl_96998; ({ const Value t232508[] = {TX(642), f16441(q2_97020, e_97001)}; invoke(t232507, NM(200), SITE(146332), t232508, uint32_t(2)); }); });
(void)(on13_97021 = true);
}
}
(void)({ const Value t232509 = gl_96998; ({ const Value t232510[] = {get(i_97022, NM(153), SITE(146333))}; invoke(t232509, NM(1063), SITE(146334), t232510, uint32_t(1)); }); });
(void)({ const Value t232511 = gl_96998; ({ const Value t232512[] = {get(i_97022, NM(2627), SITE(146335))}; invoke(t232511, NM(334), SITE(146336), t232512, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_96996)) {
{
for (Walk t232513(near13_97004); t232513.next();) { Value q2_97023 = t232513.now();
if (truthy(({ const Value t232516 = ({ const Value t232514 = get(q2_97023, NM(981), SITE(146337)); !truthy(t232514) ? t232514 : get(q2_97023, NM(3362), SITE(146338)); }); !truthy(t232516) ? t232516 : Value(({ Value t232515 = get(q2_97023, NM(78), SITE(146339)); less(t232515, add(s2_96992, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t232517 = gl_96998; ({ const Value t232518[] = {get(q2_97023, NM(3362), SITE(146340))}; invoke(t232517, NM(1063), SITE(146341), t232518, uint32_t(1)); }); });
(void)({ const Value t232519 = gl_96998; ({ const Value t232520[] = {TX(642), f16441(q2_97023, e_97001)}; invoke(t232519, NM(200), SITE(146342), t232520, uint32_t(2)); }); });
(void)({ const Value t232521 = gl_96998; ({ const Value t232522[] = {get(q2_97023, NM(981), SITE(146343))}; invoke(t232521, NM(334), SITE(146344), t232522, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t232523[] = {TX(13544), made(SHAPE(1517), {thin2_96997})}; call(use_97003, undefined, t232523, uint32_t(2)); });
for (Walk t232524(near13_97004); t232524.next();) { Value q2_97024 = t232524.now();
{
(void)({ const Value t232525 = gl_96998; ({ const Value t232526[] = {TX(642), f16441(q2_97024, e_97001)}; invoke(t232525, NM(200), SITE(146345), t232526, uint32_t(2)); }); });
if (truthy(get(q2_97024, NM(3249), SITE(146346)))) {
(void)({ const Value t232527 = gl_96998; ({ const Value t232528[] = {get(q2_97024, NM(3249), SITE(146347))}; invoke(t232527, NM(334), SITE(146348), t232528, uint32_t(1)); }); });
}
for (Walk t232529(get(q2_97024, NM(467), SITE(146349))); t232529.next();) { Value i_97025 = t232529.now();
if (truthy(({ Value t232531; t232531 = ({ const Value t232532 = i_97025; if (t232532.none()) goto L232530; get(t232532, NM(586), SITE(146350)); }); L232530: t232531; }))) {
{
if (truthy(get(i_97025, NM(153), SITE(146351)))) {
(void)({ const Value t232533 = gl_96998; ({ const Value t232534[] = {get(i_97025, NM(153), SITE(146352))}; invoke(t232533, NM(1063), SITE(146353), t232534, uint32_t(1)); }); });
}
(void)({ const Value t232535 = gl_96998; ({ const Value t232536[] = {get(i_97025, NM(586), SITE(146354))}; invoke(t232535, NM(334), SITE(146355), t232536, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_97000, NM(2705), SITE(146356)))) {
{
(void)({ const Value t232537 = gl_96998; ({ const Value t232538[] = {({ const Value t232539 = get(sc_97000, NM(1358), SITE(146357)); ({ const Value t232540[] = {get(sc_97000, NM(2705), SITE(146358))}; invoke(t232539, NM(197), SITE(146359), t232540, uint32_t(1)); }); })}; invoke(t232537, NM(1063), SITE(146360), t232538, uint32_t(1)); }); });
for (Walk t232541(({ const Value t232542 = get(sc_97000, NM(785), SITE(146361)); invoke(t232542, NM(1333), SITE(146362), nullptr, uint32_t(0)); })); t232541.next();) { Value q2_97026 = t232541.now();
if (truthy(({ const Value t232544 = ({ const Value t232543 = get(q2_97026, NM(3249), SITE(146363)); !truthy(t232543) ? t232543 : Value(less(add(get(q2_97026, NM(78), SITE(146364)), Value(200.0)), from3_96994, 1)); }); !truthy(t232544) ? t232544 : Value(less(get(q2_97026, NM(78), SITE(146365)), to2_96995, 0)); }))) {
{
(void)({ const Value t232545 = gl_96998; ({ const Value t232546[] = {TX(642), f16441(q2_97026, e_97001)}; invoke(t232545, NM(200), SITE(146366), t232546, uint32_t(2)); }); });
(void)({ const Value t232547 = gl_96998; ({ const Value t232548[] = {get(q2_97026, NM(3249), SITE(146367))}; invoke(t232547, NM(334), SITE(146368), t232548, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t232549 = get(A3_96991, NM(1485), SITE(146369)); ({ const Value t232550[] = {e_97001, Value((truthy(wide4_96996) ? 200.0 : 70.0))}; invoke(t232549, NM(3302), SITE(146370), t232550, uint32_t(2)); }); });
(void)({ const Value t232551 = get(A3_96991, NM(157), SITE(146371)); ({ const Value t232552[] = {e_97001}; invoke(t232551, NM(3302), SITE(146372), t232552, uint32_t(1)); }); });
Value o_97005 = get(A3_96991, NM(1121), SITE(146373)); Value l_97006 = (truthy(get(o_97005, NM(994), SITE(146377))) ? ({ Arr* t232553 = array(2); spread(t232553, get(o_97005, NM(204), SITE(146374))); t232553->push(get(o_97005, NM(994), SITE(146375))); Value{t232553}; }) : get(o_97005, NM(204), SITE(146376)));
if (truthy(lengthOf(l_97006, SITE(146378)))) {
{
(void)({ const Value t232554[] = {TX(13545)}; call(use_97003, undefined, t232554, uint32_t(1)); });
for (Walk t232555(l_97006); t232555.next();) { Value q2_97027 = t232555.now();
{
if ((({ Value t232556 = get(q2_97027, NM(248), SITE(146379)); less(t232556, Value((num(from3_96994) - num(s2_96992))), 0); }) || ({ Value t232557 = get(q2_97027, NM(248), SITE(146380)); less(t232557, Value((num(to2_96995) - num(s2_96992))), 1); }))) {
continue;
}
Value turn6_97028 = ({ const Value t232558[] = {get(q2_97027, NM(126), SITE(146381)), get(q2_97027, NM(190), SITE(146382)), get(q2_97027, NM(565), SITE(146383))}; call(G.turnOf2_4021, undefined, t232558, uint32_t(3)); });
if (truthy(get(A3_96991, NM(12), SITE(146384)))) {
{ double i_97029 = 0.0;
for (; (i_97029 < 3.0); (i_97029 = (i_97029 + 1.0))) {
(void)({ const Value t232560 = turn6_97028; const Value t232561 = Value(i_97029); const Value t232562 = element(t232560, t232561); const double t232563 = (num(t232562) * (-1.0)); put(t232560, t232561, Value(t232563)); t232563; });
} }
}
(void)({ const Value t232564 = gl_96998; ({ const Value t232565[] = {get(get(q2_97027, NM(254), SITE(146385)), NM(1358), SITE(146386))}; invoke(t232564, NM(1063), SITE(146387), t232565, uint32_t(1)); }); });
(void)({ const Value t232566 = gl_96998; ({ const Value t232567[] = {TX(1937), turn6_97028}; invoke(t232566, NM(200), SITE(146388), t232567, uint32_t(2)); }); });
(void)({ const Value t232568 = gl_96998; ({ const Value t232569[] = {TX(13546), ({ const Value t232573 = ({ Value t232571; t232571 = ({ const Value t232572 = get(q2_97027, NM(3168), SITE(146389)); if (t232572.none()) goto L232570; get(t232572, NM(126), SITE(146390)); }); L232570: t232571; }); truthy(t232573) ? t232573 : G.NONE6_4460; })}; invoke(t232568, NM(200), SITE(146391), t232569, uint32_t(2)); }); });
(void)({ const Value t232574 = gl_96998; ({ const Value t232575[] = {TX(13547), ({ const Value t232579 = ({ Value t232577; t232577 = ({ const Value t232578 = get(q2_97027, NM(3168), SITE(146392)); if (t232578.none()) goto L232576; get(t232578, NM(127), SITE(146393)); }); L232576: t232577; }); truthy(t232579) ? t232579 : G.NONE6_4460; })}; invoke(t232574, NM(200), SITE(146394), t232575, uint32_t(2)); }); });
(void)({ const Value t232580 = gl_96998; ({ const Value t232581[] = {TX(642), f16441(q2_97027, e_97001)}; invoke(t232580, NM(200), SITE(146395), t232581, uint32_t(2)); }); });
(void)({ const Value t232582 = gl_96998; ({ const Value t232583[] = {get(get(q2_97027, NM(254), SITE(146396)), NM(1797), SITE(146397))}; invoke(t232582, NM(334), SITE(146398), t232583, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// feet2 139066
Value w16458(const Call& c) { Globals& G = *now_; (void)c;     Value A3_97073 = c[0]; Value R5_97074 = c[1]; 
Value F7_97075 = ({ Value t232710; t232710 = ({ const Value t232712 = ({ const Value t232711 = get(get(A3_97073, NM(1121), SITE(146472)), NM(994), SITE(146473)); if (t232711.none()) goto L232709; get(t232711, NM(254), SITE(146474)); }); if (t232712.none()) goto L232709; get(t232712, NM(1764), SITE(146475)); }); L232709: t232710; }); double k_97076 = (0.46 * std::sqrt(num(({ const Value t232713 = get(R5_97074, NM(326), SITE(146476)); truthy(t232713) ? t232713 : Value(1.0); }))));
(void)({ Value t232717 = G.FEET2_4479; ({ const double t232716 = ({ Value t232715 = G.FEET2_4479; ({ const double t232714 = (truthy(get(R5_97074, NM(764), SITE(146477))) ? 0.0 : 0.75); put(t232715, Value(2.0), Value(t232714)); t232714; }); }); put(t232717, Value(0.0), Value(t232716)); t232716; }); });
(void)({ Value t232721 = G.FEET2_4479; ({ const double t232720 = ({ Value t232719 = G.FEET2_4479; ({ const double t232718 = (truthy(get(R5_97074, NM(764), SITE(146478))) ? 0.06 : 0.1); put(t232719, Value(3.0), Value(t232718)); t232718; }); }); put(t232721, Value(1.0), Value(t232720)); t232720; }); });
if (truthy(({ const Value t232723 = ({ const Value t232722 = get(R5_97074, NM(764), SITE(146479)); truthy(t232722) ? t232722 : Value(!truthy(F7_97075)); }); truthy(t232723) ? t232723 : Value(!truthy(lengthOf(F7_97075, SITE(146480)))); }))) {
return G.FEET2_4479;
}
Value a2_97077 = element(F7_97075, 0.0); Value b_97078 = element(F7_97075, 0.0);
for (Walk t232724(F7_97075); t232724.next();) { Value q2_97079 = t232724.now();
{
if (({ Value t232725 = element(q2_97079, 0.0); less(t232725, element(a2_97077, 0.0), 0); })) {
(void)(a2_97077 = q2_97079);
}
if (({ Value t232726 = element(q2_97079, 0.0); less(t232726, element(b_97078, 0.0), 1); })) {
(void)(b_97078 = q2_97079);
}
}
}
(void)({ Value t232728 = G.FEET2_4479; ({ const Value t232727 = element(a2_97077, 1.0); put(t232728, Value(0.0), t232727); t232727; }); });
(void)({ Value t232730 = G.FEET2_4479; ({ const double t232729 = (num(element(a2_97077, 2.0)) * k_97076); put(t232730, Value(1.0), Value(t232729)); t232729; }); });
(void)({ Value t232732 = G.FEET2_4479; ({ const Value t232731 = element(b_97078, 1.0); put(t232732, Value(2.0), t232731); t232731; }); });
(void)({ Value t232734 = G.FEET2_4479; ({ const double t232733 = (num(element(b_97078, 2.0)) * k_97076); put(t232734, Value(3.0), Value(t232733)); t232733; }); });
return G.FEET2_4479;
}
// function 139430
Value w16472(const Call& c) { Globals& G = *now_; (void)c;   const Value o_97150 = c.fn->held_()[0]; const Value H6_97143 = c.fn->held_()[1];   
return ({ const Value t233142[] = {o_97150, H6_97143}; call(G.stands2_4509, undefined, t233142, uint32_t(2)); });
}
// function 139622
Value w16498(const Call& c) { (void)c;   const double day17_97319 = num(c.fn->held_()[0]);  Value v_97329 = c[0]; 
return Value((num(v_97329) * day17_97319));
}
// function 140658
Value w16586(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_97683 = c.fn->held_()[0]; const Value st4_97648 = c.fn->held_()[1]; const Value s2_97652 = c.fn->held_()[2];   
return ({ const Value t234977 = get(self, NM(1454), SITE(148514)); ({ const Value t234978[] = {self, K_97683, st4_97648, s2_97652}; invoke(t234977, NM(75), SITE(148515), t234978, uint32_t(4)); }); });
}
// sail 141389
Value w16685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98394 = c[0]; Value b_98395 = c[1]; Value t236217 = c[2]; if (t236217.undef()) t236217 = TX(2581); Value col_98396 = t236217; 
const Value t236219 = listOf(({ const Value t236218 = get(get(self, NM(726), SITE(149434)), NM(326), SITE(149435)); truthy(t236218) ? t236218 : listed({Value(9.0)}); })); Value wf_98397 = element(t236219, 0.0); double u_98398 = (num(add(element(get(get(self, NM(726), SITE(149436)), NM(209), SITE(149437)), 0.0), wf_98397)) - 0.5); Value fr_98399 = (truthy(get(get(self, NM(726), SITE(149440)), NM(298), SITE(149441))) ? element(get(get(self, NM(726), SITE(149438)), NM(298), SITE(149439)), 0.0) : Value(0.0)); double t_98400 = (num(b_98395) / ({ Value t236220 = element(get(get(self, NM(726), SITE(149442)), NM(13), SITE(149443)), 1.0); (num(t236220) - num(element(get(get(self, NM(726), SITE(149444)), NM(209), SITE(149445)), 1.0))); })); Value e_98401 = ({ const Value t236221 = self; ({ const Value t236222[] = {Value(t_98400), Value(1.0)}; invoke(t236221, NM(1003), SITE(149446), t236222, uint32_t(2)); }); }); Value q2_98402 = listed({listed({Value((num(add(Value(u_98398), fr_98399)) - 4.0)), Value((num(({ const Value t236223 = self; ({ const Value t236224[] = {Value((num(add(Value(u_98398), fr_98399)) - 4.0))}; invoke(t236223, NM(13), SITE(149447), t236224, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_98398), fr_98399), a2_98394), Value((num(({ const Value t236225 = self; ({ const Value t236226[] = {add(add(Value(u_98398), fr_98399), a2_98394)}; invoke(t236225, NM(13), SITE(149448), t236226, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_98401, 0.0), fr_98399), Value(0.3)), element(e_98401, 1.0), Value(true)}), listed({Value((num(add(element(e_98401, 0.0), fr_98399)) - 4.0)), element(e_98401, 1.0), Value(true)})}); Value d_98403 = ({ const Value t236227 = self; ({ const Value t236228[] = {q2_98402}; invoke(t236227, NM(254), SITE(149449), t236228, uint32_t(1)); }); });
(void)({ const Value t236229 = get(self, NM(794), SITE(149450)); ({ const Value t236230[] = {d_98403, col_98396}; invoke(t236229, NM(202), SITE(149451), t236230, uint32_t(2)); }); });
(void)({ const Value t236231 = get(self, NM(794), SITE(149452)); ({ const Value t236232[] = {d_98403, Value((num(get(self, NM(78), SITE(149453))) * u_98398)), Value(({ Value t236233 = get(self, NM(78), SITE(149454)); (num(t236233) * num(add(Value(u_98398), a2_98394))); })), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t236231, NM(1868), SITE(149455), t236232, uint32_t(4)); }); });
(void)({ const Value t236234 = get(self, NM(794), SITE(149456)); ({ const Value t236235[] = {d_98403, Value(0.35), TX(242), Value(0.8)}; invoke(t236234, NM(204), SITE(149457), t236235, uint32_t(4)); }); });
return undefined;
}
// sweep 144188
Value w16906(const Call& c) { Globals& G = *now_; (void)c;     Value o_99283 = c[0]; Value u_99284 = c[1]; 
(void)({ const Value t239396[] = {o_99283, Value((G.STAND2_4666 - 0.05)), Value(20.0), Value(24.0), TX(13849), TX(1252)}; call(G.pose2_4682, undefined, t239396, uint32_t(6)); });
double s2_99285 = std::sin(((num(u_99284) * G.TAU62_4642) * 0.7));
(void)({ const Value t239397 = o_99283; const Value t239398 = Value(9.0); const Value t239399 = element(t239397, t239398); const Value t239400 = add(t239399, Value((0.12 * s2_99285))); put(t239397, t239398, t239400); t239400; });
(void)({ const Value t239401 = o_99283; const Value t239402 = Value(11.0); const Value t239403 = element(t239401, t239402); const Value t239404 = add(t239403, Value((0.1 * s2_99285))); put(t239401, t239402, t239404); t239404; });
(void)({ const double t239405 = 0.18; put(o_99283, Value(3.0), Value(t239405)); t239405; });
(void)({ const double t239406 = (-0.16); put(o_99283, Value(6.0), Value(t239406)); t239406; });
return undefined;
}
// leaves 145046
Value w16959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_99511 = c[0]; Value t_99512 = c[1]; 
if (!truthy(get(self, NM(449), SITE(152082)))) {
return undefined;
}
Value g_99513 = get(self, NM(3236), SITE(152083)); Value X_99514 = get(self, NM(255), SITE(152084)); Value c2_99515 = get(self, NM(2060), SITE(152085)); Value hot3_99516 = ({ const Value t240178 = ({ const Value t240176 = self; ({ const Value t240177[] = {t_99512}; invoke(t240176, NM(3559), SITE(152086), t240177, uint32_t(1)); }); }); truthy(t240178) ? t240178 : Value(less(get(t_99512, NM(1241), SITE(152087)), Value(0.02), 1)); }); double w_99517 = (truthy(hot3_99516) ? 1.35 : (truthy(({ const Value t240179 = c2_99515; !truthy(t240179) ? t240179 : Value(equal(get(c2_99515, NM(2026), SITE(152088)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_99519 = get(self, NM(1005), SITE(152089)); bool wing3_99520 = equal(get(get(self, NM(160), SITE(152090)), NM(581), SITE(152091)), TX(355)); const Value t240182 = listOf((wing3_99520 ? ({ const Value t240180 = self; ({ const Value t240181[] = {element(get(self, NM(718), SITE(152092)), 0.0), element(get(self, NM(718), SITE(152093)), 1.0)}; invoke(t240180, NM(617), SITE(152094), t240181, uint32_t(2)); }); }) : get(self, NM(718), SITE(152095)))); Value sx_99521 = element(t240182, 0.0); Value sy_99522 = element(t240182, 1.0); Value how_99523 = (truthy(({ const Value t240188 = ({ const Value t240187 = ({ const Value t240186 = ({ const bool t240185 = equal(get(get(self, NM(160), SITE(152098)), NM(581), SITE(152099)), TX(2566)); !t240185 ? Value(t240185) : ({ const Value t240183 = G.LOOSE_4659; ({ const Value t240184[] = {get(self, NM(141), SITE(152100))}; invoke(t240183, NM(58), SITE(152101), t240184, uint32_t(1)); }); }); }); !truthy(t240186) ? t240186 : Value(less(get(self, NM(449), SITE(152102)), Value(1.0), 1)); }); !truthy(t240187) ? t240187 : Value(!truthy(c2_99515)); }); !truthy(t240188) ? t240188 : Value(less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(250) : get(get(self, NM(160), SITE(152096)), NM(581), SITE(152097))); Value q2_99524 = Value(array()); Value F7_99525 = listed({Value(0.0), Value(G.AN_4662), Value(0.0)}); Value loose3_99526 = ({ const Value t240195 = ({ const Value t240194 = ({ const Value t240193 = ({ const Value t240192 = ({ const Value t240191 = ({ const Value t240189 = G.LOOSE_4659; ({ const Value t240190[] = {get(self, NM(141), SITE(152103))}; invoke(t240189, NM(58), SITE(152104), t240190, uint32_t(1)); }); }); !truthy(t240191) ? t240191 : Value(less(get(self, NM(449), SITE(152105)), Value(1.0), 1)); }); !truthy(t240192) ? t240192 : Value(!truthy(c2_99515)); }); !truthy(t240193) ? t240193 : Value(!truthy(hot3_99516)); }); !truthy(t240194) ? t240194 : Value(!equal(how_99523, TX(2566))); }); !truthy(t240195) ? t240195 : Value(!!truthy(get(self, NM(999), SITE(152106)))); }); bool jam_99527 = (equal(how_99523, TX(2327)) || (((!!truthy(c2_99515) && equal(get(c2_99515, NM(2026), SITE(152107)), Value(2.0))) && (equal(how_99523, TX(2566)) || equal(how_99523, TX(250)))) && less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far7_99528 = (equal(how_99523, TX(2566)) && !jam_99527);
Value a2_99529 = ({ const Value t240196 = self; ({ const Value t240197[] = {add(X_99514, sx_99521), Value((((equal(how_99523, TX(13563)) || equal(how_99523, TX(355))) || far7_99528) ? 0.0 : 1.0))}; invoke(t240196, NM(676), SITE(152108), t240197, uint32_t(2)); }); });
(void)({ const bool t240198 = false; set(get(self, NM(2476), SITE(152109)), NM(676), Value(t240198), SITE(152110)); t240198; });
double floor9_99530 = Jmax(0.1, (num(sy_99522) - 0.34));
if (equal(how_99523, TX(3958))) {
(void)({ const Value t240199 = q2_99524; ({ const Value t240200[] = {({ const Value t240201[] = {X_99514, listed({({ const Value t240202[] = {Value(0.0), sx_99521, sy_99522, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_99522) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_99522) - 0.06)), Value(20.0)}), TX(8130), TX(8130), Value(0.0)}; call(G.key3_4688, undefined, t240202, uint32_t(10)); }), ({ const Value t240203[] = {Value(f16960(0.5, w_99517)), add(sx_99521, Value(0.05)), add(sy_99522, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(13849), TX(13849), Value(0.0)}; call(G.key3_4688, undefined, t240203, uint32_t(10)); }), ({ const Value t240204[] = {Value(f16960(1.1, w_99517)), add(sx_99521, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(13847), TX(13847), Value(20.0)}; call(G.key3_4688, undefined, t240204, uint32_t(10)); }), ({ const Value t240205[] = {Value(f16960(1.7, w_99517)), add(sx_99521, Value(0.1)), Value((G.STAND2_4666 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2186), TX(2186), Value(60.0)}; call(G.key3_4688, undefined, t240205, uint32_t(10)); }), ({ const Value t240206[] = {Value(f16960(2.05, w_99517)), add(sx_99521, Value(0.04)), Value((G.STAND2_4666 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(2815), TX(2815), Value(90.0)}; call(G.key3_4688, undefined, t240206, uint32_t(10)); }), ({ const Value t240207[] = {Value(f16960(2.4, w_99517)), sx_99521, Value(G.STAND2_4666), Value(0.0), Value(5.0), F7_99525, F7_99525, TX(2186), TX(2186), Value(90.0)}; call(G.key3_4688, undefined, t240207, uint32_t(10)); })}), Value(true)}; call(G.clip_4703, undefined, t240201, uint32_t(3)); })}; invoke(t240199, NM(2), SITE(152111), t240200, uint32_t(1)); }); });
} else {
if (equal(how_99523, TX(13563))) {
{
double fl_99532 = Jmax(0.08, (num(sy_99522) - 0.22)); Value e_99533 = get(get(self, NM(160), SITE(152112)), NM(13), SITE(152113)); Value st4_99534 = add(sx_99521, Value(0.3));
(void)({ const Value t240208 = q2_99524; ({ const Value t240209[] = {({ const Value t240210[] = {X_99514, listed({({ const Value t240211[] = {Value(0.0), sx_99521, sy_99522, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_99532 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_99532 + 0.14)), Value(20.0)}), TX(8130), TX(8130), Value(0.0), Value(0.0)}; call(G.key3_4688, undefined, t240211, uint32_t(11)); }), ({ const Value t240212[] = {Value(f16960(0.8, w_99517)), add(sx_99521, Value(0.08)), add(sy_99522, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_99532 + G.AN_4662)), Value(0.0)}), listed({Value(0.36), Value((fl_99532 + G.AN_4662)), Value(0.0)}), TX(13849), TX(13849), Value(0.0), Value(0.0)}; call(G.key3_4688, undefined, t240212, uint32_t(11)); }), ({ const Value t240213[] = {Value(f16960(1.5, w_99517)), add(sx_99521, Value(0.25)), Value((fl_99532 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_99532 + G.AN_4662)), Value(0.0)}), listed({Value(0.08), Value((fl_99532 + G.AN_4662)), Value(0.0)}), TX(13847), TX(13847), Value(0.0), Value(0.0)}; call(G.key3_4688, undefined, t240213, uint32_t(11)); }), ({ const Value t240214[] = {Value(f16960(2.0, w_99517)), add(sx_99521, Value(0.29)), Value((fl_99532 + G.STAND2_4666)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_99532 + G.AN_4662)), Value(0.0)}), listed({Value(0.0), Value((fl_99532 + G.AN_4662)), Value(0.0)}), TX(2186), TX(2186), Value(20.0), Value(0.0)}; call(G.key3_4688, undefined, t240214, uint32_t(11)); }), ({ const Value t240215[] = {Value(f16960(2.6, w_99517)), add(sx_99521, Value(0.26)), add(e_99533, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_99533) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_99533) - 0.2)), Value(0.0)}), TX(13849), TX(13849), Value(88.0)}; call(G.key3_4688, undefined, t240215, uint32_t(10)); }), ({ const Value t240216[] = {Value(f16960(3.1, w_99517)), st4_99534, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_4662), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(348), TX(348), Value(90.0)}; call(G.key3_4688, undefined, t240216, uint32_t(10)); }), ({ const Value t240217[] = {Value(f16960(3.7, w_99517)), st4_99534, Value(G.STAND2_4666), Value(0.0), Value(4.0), F7_99525, F7_99525, TX(2186), TX(2186), Value(90.0)}; call(G.key3_4688, undefined, t240217, uint32_t(10)); })}), Value(true)}; call(G.clip_4703, undefined, t240210, uint32_t(3)); })}; invoke(t240208, NM(2), SITE(152114), t240209, uint32_t(1)); }); });
}
} else {
if ((equal(how_99523, TX(2642)) || equal(how_99523, TX(355)))) {
{
const Value t240221 = listOf((wing3_99520 ? ({ const Value t240218 = self; ({ const Value t240219[] = {Value((num(element(d_99519, 0.0)) - 0.35)), element(d_99519, 2.0)}; invoke(t240218, NM(617), SITE(152115), t240219, uint32_t(2)); }); }) : listed({Value((num(({ Value t240220 = element(d_99519, 0.0); add(t240220, element(d_99519, 1.0)); })) / 2.0)), element(d_99519, 2.0)}))); Value wx_99535 = element(t240221, 0.0); Value wy_99536 = element(t240221, 1.0); Value f3_99537 = wy_99536; double n3_99538 = Jmax(1.0, Jround(((num(f3_99537) - 0.1) / 0.4))); Value x_99539 = wx_99535; Value k0_99540 = (equal(how_99523, TX(355)) ? listed({({ const Value t240222[] = {Value(0.0), sx_99521, add(sy_99522, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_99537, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_99537, Value(0.1)), Value(0.0)}), TX(8130), TX(8130), Value(0.0), Value(0.0)}; call(G.key3_4688, undefined, t240222, uint32_t(11)); }), ({ const Value t240223[] = {Value(f16960(0.7, w_99517)), sx_99521, add(sy_99522, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_99537, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_99537, Value(0.1)), Value(0.0)}), TX(2279), TX(2279), Value(0.0), Value(0.0)}; call(G.key3_4688, undefined, t240223, uint32_t(11)); }), ({ const Value t240224[] = {Value(f16960(1.5, w_99517)), Value((num(sx_99521) - 0.05)), add(add(f3_99537, Value(G.STAND2_4666)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_99537, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_99537, Value(0.19)), Value(0.0)}), TX(13847), TX(13847), Value(0.0), Value(0.0)}; call(G.key3_4688, undefined, t240224, uint32_t(11)); }), ({ const Value t240225[] = {Value(f16960(2.1, w_99517)), Value((num(sx_99521) - 0.1)), add(add(f3_99537, Value(G.STAND2_4666)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_99537, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_99537, Value(0.32)), Value(0.0)}), TX(2186), TX(2186), Value(60.0), Value(0.0)}; call(G.key3_4688, undefined, t240225, uint32_t(11)); }), ({ const Value t240226[] = {Value(f16960(2.7, w_99517)), Value((num(sx_99521) - 0.12)), Value((num(add(f3_99537, Value(G.STAND2_4666))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_99537, Value(G.AN_4662)), Value(0.0)}), listed({Value(0.05), add(f3_99537, Value(G.AN_4662)), Value(0.0)}), TX(2815), TX(2815), Value(90.0), Value(1.0)}; call(G.key3_4688, undefined, t240226, uint32_t(11)); }), ({ const Value t240227[] = {Value(f16960(3.4, w_99517)), x_99539, Value((num(add(f3_99537, Value(G.STAND2_4666))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_99537, Value(G.AN_4662)), Value(0.0)}), listed({Value(0.0), add(f3_99537, Value(G.AN_4662)), Value(0.0)}), TX(2815), TX(2815), Value(180.0), Value(1.0)}; call(G.key3_4688, undefined, t240227, uint32_t(11)); }), ({ const Value t240228[] = {Value(f16960(3.9, w_99517)), x_99539, Value((num(add(f3_99537, Value(G.STAND2_4666))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_99537, Value(G.AN_4662)), Value(0.0)}), listed({Value(0.0), add(f3_99537, Value(G.AN_4662)), Value(0.0)}), TX(2815), TX(2815), Value(268.0), Value(1.0)}; call(G.key3_4688, undefined, t240228, uint32_t(11)); })}) : listed({({ const Value t240229[] = {Value(0.0), sx_99521, sy_99522, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_99537, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_99537, Value(0.1)), Value(0.0)}), TX(8130), TX(8130), Value(0.0)}; call(G.key3_4688, undefined, t240229, uint32_t(10)); }), ({ const Value t240230[] = {Value(f16960(0.8, w_99517)), add(sx_99521, Value(0.05)), sy_99522, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_99537, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_99537, Value(0.1)), Value(0.0)}), TX(250), TX(250), Value(45.0)}; call(G.key3_4688, undefined, t240230, uint32_t(10)); }), ({ const Value t240231[] = {Value(f16960(1.5, w_99517)), x_99539, add(f3_99537, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_99537, Value(G.AN_4662)), Value(0.0)}), listed({Value(0.06), add(f3_99537, Value(G.AN_4662)), Value(0.0)}), TX(2279), TX(2815), Value(180.0)}; call(G.key3_4688, undefined, t240231, uint32_t(10)); }), ({ const Value t240232[] = {Value(f16960(2.0, w_99517)), x_99539, Value((num(add(f3_99537, Value(G.STAND2_4666))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_99537, Value(G.AN_4662)), Value(0.0)}), listed({Value(0.0), add(f3_99537, Value(G.AN_4662)), Value(0.0)}), TX(2279), TX(2279), Value(268.0)}; call(G.key3_4688, undefined, t240232, uint32_t(10)); })}));
double tt_99541 = (equal(how_99523, TX(355)) ? 3.9 : 2.0);
{ double i_99542 = 1.0;
for (; (i_99542 <= n3_99538); (i_99542 = (i_99542 + 1.0))) {
{
double y_99543 = (num(f3_99537) * (1.0 - (i_99542 / n3_99538))); double yy_99544 = (num(f3_99537) * (1.0 - ((i_99542 - 1.0) / n3_99538))); Value dn_99545 = listed({Value(0.0), Value((y_99543 + G.AN_4662)), Value((-8.0))}); Value st4_99546 = listed({Value(0.12), Value((yy_99544 + G.AN_4662)), Value((-8.0))}); double o_99547 = Jmod(i_99542, 2.0);
(void)(tt_99541 = (tt_99541 + 0.42));
(void)({ const Value t240234 = k0_99540; ({ const Value t240235[] = {({ const Value t240236[] = {Value(f16960(tt_99541, w_99517)), x_99539, Value(((y_99543 + G.STAND2_4666) - 0.1)), Value(9.0), Value(18.0), (truthy(o_99547) ? dn_99545 : st4_99546), (truthy(o_99547) ? st4_99546 : dn_99545), (truthy(o_99547) ? TX(2279) : TX(354)), (truthy(o_99547) ? TX(354) : TX(2279)), Value(270.0)}; call(G.key3_4688, undefined, t240236, uint32_t(10)); })}; invoke(t240234, NM(2), SITE(152116), t240235, uint32_t(1)); }); });
(void)(tt_99541 = (tt_99541 + 0.32));
(void)({ const Value t240237 = k0_99540; ({ const Value t240238[] = {({ const Value t240239[] = {Value(f16960(tt_99541, w_99517)), x_99539, Value(((y_99543 + G.STAND2_4666) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_99543 + G.AN_4662)), Value(0.0)}), listed({Value(0.0), Value((y_99543 + G.AN_4662)), Value(0.0)}), TX(2279), TX(2279), Value(270.0)}; call(G.key3_4688, undefined, t240239, uint32_t(10)); })}; invoke(t240237, NM(2), SITE(152117), t240238, uint32_t(1)); }); });
}
} }
(void)({ const Value t240240 = k0_99540; ({ const Value t240241[] = {({ const Value t240242[] = {Value(f16960((tt_99541 + 0.5), w_99517)), x_99539, Value(G.STAND2_4666), Value(0.0), Value(4.0), F7_99525, F7_99525, TX(2186), TX(2186), Value(270.0)}; call(G.key3_4688, undefined, t240242, uint32_t(10)); })}; invoke(t240240, NM(2), SITE(152118), t240241, uint32_t(1)); }); });
(void)({ const Value t240243 = q2_99524; ({ const Value t240244[] = {({ const Value t240245[] = {X_99514, k0_99540, Value(true)}; call(G.clip_4703, undefined, t240245, uint32_t(3)); }), ({ const Value t240246[] = {Value(180.0), Value(0.5)}; call(G.turn5_4700, undefined, t240246, uint32_t(2)); })}; invoke(t240243, NM(2), SITE(152119), t240244, uint32_t(2)); }); });
if (equal(how_99523, TX(2642))) {
(void)({ const double t240247 = 1.0; set(self, NM(3533), Value(t240247), SITE(152120)); t240247; });
} else {
(void)({ const bool t240248 = true; set(self, NM(399), Value(t240248), SITE(152121)); t240248; });
}
(void)({ const double t240249 = 0.25; set(a2_99529, NM(3518), Value(t240249), SITE(152122)); t240249; });
}
} else {
if (equal(how_99523, TX(1555))) {
{
Value S37_99548 = sy_99522; Value x_99549 = sx_99521; Value l_99550 = get(get(self, NM(160), SITE(152123)), NM(617), SITE(152124)); Value W9_99551 = get(get(self, NM(160), SITE(152125)), NM(219), SITE(152126));
(void)({ const Value t240250 = q2_99524; ({ const Value t240251[] = {({ const Value t240252[] = {X_99514, listed({({ const Value t240253[] = {Value(0.0), x_99549, S37_99548, l_99550, Value(((-num(l_99550)) * 0.4)), listed({Value(0.2), Value((num(S37_99548) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_99548) - 0.53)), Value((-10.0))}), W9_99551, W9_99551, Value(0.0)}; call(G.key3_4688, undefined, t240253, uint32_t(10)); }), ({ const Value t240254[] = {Value(0.6), add(x_99549, Value(0.06)), S37_99548, Value((num(l_99550) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_4662), Value((-10.0))}), listed({Value(0.08), Value(G.AN_4662), Value((-10.0))}), TX(8130), TX(8130), Value(0.0)}; call(G.key3_4688, undefined, t240254, uint32_t(10)); }), ({ const Value t240255[] = {Value(1.2), add(x_99549, Value(0.1)), Value(({ double t240256 = G.STAND2_4666; Jmax(t240256, num(add(S37_99548, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_4662), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_4662 + 0.1)), Value((-30.0))}), TX(8130), TX(13849), Value(0.0)}; call(G.key3_4688, undefined, t240255, uint32_t(10)); }), ({ const Value t240257[] = {Value(1.75), add(x_99549, Value(0.08)), Value((G.STAND2_4666 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_4662), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(8130), TX(13849), Value(0.0)}; call(G.key3_4688, undefined, t240257, uint32_t(10)); }), ({ const Value t240258[] = {Value(2.25), add(x_99549, Value(0.04)), Value((G.STAND2_4666 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_4662), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(8130), TX(2186), Value(0.0)}; call(G.key3_4688, undefined, t240258, uint32_t(10)); }), ({ const Value t240259[] = {Value(2.7), add(x_99549, Value(0.02)), Value(G.STAND2_4666), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_4662), Value(0.0)}), F7_99525, TX(2186), TX(2186), Value(0.0)}; call(G.key3_4688, undefined, t240259, uint32_t(10)); })}), Value(true)}; call(G.clip_4703, undefined, t240252, uint32_t(3)); })}; invoke(t240250, NM(2), SITE(152127), t240251, uint32_t(1)); }); });
}
} else {
if (jam_99527) {
{
double y_99552 = ({ Value t240260 = element(d_99519, 3.0); (num(t240260) - (equal(how_99523, TX(2327)) ? 0.18 : 0.3)); }); double m3_99553 = ((num(({ Value t240261 = element(d_99519, 0.0); add(t240261, element(d_99519, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t240262 = q2_99524; ({ const Value t240263[] = {({ const Value t240264[] = {TX(70), Value(0.7)}; call(G.act_4701, undefined, t240264, uint32_t(2)); }), ({ const Value t240265[] = {X_99514, listed({({ const Value t240266[] = {Value(0.0), Value(m3_99553), Value(y_99552), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_99552 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_99552 + 0.04)), Value(60.0)}), TX(13849), TX(13849), Value(90.0)}; call(G.key3_4688, undefined, t240266, uint32_t(10)); }), ({ const Value t240267[] = {Value(f16960(0.6, w_99517)), Value(m3_99553), Value((y_99552 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_99552 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_99552 - 0.18)), Value(20.0)}), TX(13849), TX(13849), Value(90.0)}; call(G.key3_4688, undefined, t240267, uint32_t(10)); }), ({ const Value t240268[] = {Value(f16960(1.3, w_99517)), Value(m3_99553), Value((y_99552 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_99552 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_99552 - 0.48))), Value(0.0)}), TX(13849), TX(13849), Value(90.0)}; call(G.key3_4688, undefined, t240268, uint32_t(10)); }), ({ const Value t240269[] = {Value(f16960(1.75, w_99517)), Value(m3_99553), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_4662), Value(0.0)}), listed({Value(0.02), Value(G.AN_4662), Value(0.0)}), TX(2815), TX(2815), Value(90.0)}; call(G.key3_4688, undefined, t240269, uint32_t(10)); }), ({ const Value t240270[] = {Value(f16960(2.4, w_99517)), Value(m3_99553), Value(G.STAND2_4666), Value(0.0), Value(4.0), F7_99525, F7_99525, TX(2186), TX(2186), Value(90.0)}; call(G.key3_4688, undefined, t240270, uint32_t(10)); })}), Value(true)}; call(G.clip_4703, undefined, t240265, uint32_t(3)); })}; invoke(t240262, NM(2), SITE(152128), t240263, uint32_t(2)); }); });
(void)({ const double t240271 = 0.7; set(a2_99529, NM(1001), Value(t240271), SITE(152129)); t240271; });
(void)({ const double t240272 = 0.35; set(a2_99529, NM(3518), Value(t240272), SITE(152130)); t240272; });
}
} else {
{
double f3_99554 = (far7_99528 ? (-90.0) : 90.0); double L3_99555 = (far7_99528 ? 0.0 : 1.0); Value x_99556 = add(element(d_99519, 0.0), Value(0.42)); Value fe_99557 = listed({Value(0.62), Value(floor9_99530), Value(20.0)}); Value fr_99558 = listed({Value(0.56), Value(floor9_99530), Value(20.0)});
(void)({ const Value t240273 = q2_99524; ({ const Value t240274[] = {({ const Value t240275[] = {X_99514, listed({({ const Value t240276[] = {Value(0.0), sx_99521, sy_99522, Value((-16.0)), Value(6.0), fe_99557, fr_99558, TX(8130), TX(8130), Value(0.0), Value(L3_99555)}; call(G.key3_4688, undefined, t240276, uint32_t(11)); }), ({ const Value t240277[] = {Value(f16960(0.6, w_99517)), sx_99521, sy_99522, Value((-10.0)), Value(4.0), fe_99557, fr_99558, TX(8130), TX(250), Value((f3_99554 * 0.17)), Value(L3_99555)}; call(G.key3_4688, undefined, t240277, uint32_t(11)); }), ({ const Value t240278[] = {Value(f16960(1.3, w_99517)), add(sx_99521, Value(0.04)), sy_99522, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_4662 + 0.02)), Value(0.0)}), TX(250), TX(250), Value((f3_99554 * 0.9)), Value(L3_99555)}; call(G.key3_4688, undefined, t240278, uint32_t(11)); }), ({ const Value t240279[] = {Value(f16960(1.9, w_99517)), ({ const Value t240280[] = {sx_99521, x_99556, Value(0.4)}; call(G.mix13_4648, undefined, t240280, uint32_t(3)); }), add(sy_99522, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_4662), Value(0.0)}), listed({Value(0.32), Value(G.AN_4662), Value(0.0)}), TX(13846), TX(13849), Value(f3_99554), Value(L3_99555)}; call(G.key3_4688, undefined, t240279, uint32_t(11)); }), ({ const Value t240281[] = {Value(f16960(2.45, w_99517)), x_99556, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_4662), Value(0.0)}), listed({Value(0.1), Value(G.AN_4662), Value(0.0)}), TX(13846), TX(2815), Value(f3_99554), Value(L3_99555)}; call(G.key3_4688, undefined, t240281, uint32_t(11)); }), ({ const Value t240282[] = {Value(f16960(3.0, w_99517)), x_99556, Value(G.STAND2_4666), Value(0.0), Value(4.0), F7_99525, F7_99525, TX(2186), TX(2186), Value(f3_99554), Value(L3_99555)}; call(G.key3_4688, undefined, t240282, uint32_t(11)); })}), Value(true)}; call(G.clip_4703, undefined, t240275, uint32_t(3)); })}; invoke(t240273, NM(2), SITE(152131), t240274, uint32_t(1)); }); });
(void)({ const double t240283 = f16960(1.25, w_99517); set(a2_99529, NM(1123), Value(t240283), SITE(152132)); t240283; });
if (!far7_99528) {
(void)({ const double t240284 = 1.0; set(self, NM(3533), Value(t240284), SITE(152133)); t240284; });
} else {
{
Value end_99559 = (truthy(({ const Value t240285 = c2_99515; truthy(t240285) ? t240285 : Value(less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_99513, NM(665), SITE(152134))) - 0.55)) : add(get(g_99513, NM(716), SITE(152135)), Value(0.55)));
(void)({ const Value t240286 = q2_99524; ({ const Value t240287[] = {({ const Value t240288[] = {Value(function(w16961, "", 1, {}, 2))}; call(G.call2_4702, undefined, t240288, uint32_t(1)); }), (truthy(hot3_99516) ? ({ const Value t240289[] = {add(X_99514, end_99559), Value(3.2)}; call(G.run5_4699, undefined, t240289, uint32_t(2)); }) : ({ const Value t240290[] = {add(X_99514, end_99559)}; call(G.walk3_4697, undefined, t240290, uint32_t(1)); })), ({ const Value t240291[] = {Value(function(w16962, "", 1, {}, 2))}; call(G.call2_4702, undefined, t240291, uint32_t(1)); })}; invoke(t240286, NM(2), SITE(152136), t240287, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_99526)) {
{
(void)({ const bool t240292 = true; set(self, NM(1448), Value(t240292), SITE(152137)); t240292; });
(void)({ const Value t240293 = q2_99524; ({ const Value t240294[] = {({ const Value t240295[] = {TX(70), Value(0.5)}; call(G.act_4701, undefined, t240295, uint32_t(2)); }), ({ const Value t240296[] = {TX(210), Value(1.3)}; call(G.act_4701, undefined, t240296, uint32_t(2)); }), ({ const Value t240297[] = {(less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13854) : TX(1320)), Value(1.5)}; call(G.act_4701, undefined, t240297, uint32_t(2)); })}; invoke(t240293, NM(2), SITE(152138), t240294, uint32_t(3)); }); });
}
}
(void)({ const Value t240298 = a2_99529; ({ const Value t240299[] = {({ Arr* t240300 = array(2); spread(t240300, q2_99524); spread(t240300, ({ const Value t240301 = self; ({ const Value t240302[] = {why_99511, t_99512, hot3_99516}; invoke(t240301, NM(1365), SITE(152139), t240302, uint32_t(3)); }); })); Value{t240300}; })}; invoke(t240298, NM(3561), SITE(152140), t240299, uint32_t(1)); }); });
if (truthy(hot3_99516)) {
(void)({ const Value t240303 = self; ({ const Value t240304[] = {X_99514}; invoke(t240303, NM(3562), SITE(152141), t240304, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t240306 = ({ const Value t240305 = c2_99515; !truthy(t240305) ? t240305 : Value(equal(get(c2_99515, NM(2026), SITE(152142)), Value(2.0))); }); !truthy(t240306) ? t240306 : Value(less(get(self, NM(449), SITE(152143)), Value(1.0), 1)); }))) {
(void)({ const Value t240307 = self; ({ const Value t240308[] = {X_99514, Value(true)}; invoke(t240307, NM(3562), SITE(152144), t240308, uint32_t(2)); }); });
}
}
return undefined;
}
// function 145137
Value w16967(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_99589 = c[0]; 
return ({ const Value t240511 = self; ({ const Value t240512[] = {s2_99589}; invoke(t240511, NM(3570), SITE(152212), t240512, uint32_t(1)); }); });
}
// constructor 147304
Value w17102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_100759 = c[0]; 
(void)({ const Value t243707 = tour2_100759; set(self, NM(153), t243707, SITE(155088)); t243707; });
(void)({ const Value t243708 = null; set(self, NM(1425), t243708, SITE(155089)); t243708; });
(void)({ const double t243709 = 0.0; set(self, NM(164), Value(t243709), SITE(155090)); t243709; });
(void)({ const Value t243711 = ({ const Value t243710[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t243710, uint32_t(2)); }); set(self, NM(512), t243711, SITE(155091)); t243711; });
(void)({ const double t243712 = 0.0; set(self, NM(1311), Value(t243712), SITE(155092)); t243712; });
(void)({ const double t243713 = 0.0; set(self, NM(1595), Value(t243713), SITE(155093)); t243713; });
(void)({ const Value t243714 = construct(G.Cab_4613, nullptr, uint32_t(0)); set(self, NM(1489), t243714, SITE(155094)); t243714; });
(void)({ const Value t243715 = construct(G.Glass2_4625, nullptr, uint32_t(0)); set(self, NM(296), t243715, SITE(155095)); t243715; });
(void)({ const double t243716 = 0.0; set(self, NM(408), Value(t243716), SITE(155096)); t243716; });
return self;
}
// function 147458
Value w17128(const Call& c) { Globals& G = *now_; (void)c;   const Value t_100830 = c.fn->held_()[0]; const Value b_100832 = c.fn->held_()[1]; const Value r_100831 = c.fn->held_()[2];  Value v_100834 = c[0]; const Value t243876 = listOf(c[1]); Value x_100835 = element(t243876, 0.0); Value y_100836 = element(t243876, 1.0); Value q2_100837 = element(t243876, 2.0); 
return ((((less(add(y_100836, Value((num(q2_100837) * 0.97))), t_100830, 1) && less(Value((num(y_100836) - num(q2_100837))), b_100832, 0)) && less(add(x_100835, q2_100837), v_100834, 1)) && less(Value((num(x_100835) - num(q2_100837))), r_100831, 0)) ? Value(Jmax(num(v_100834), num(add(add(x_100835, Value(std::sqrt(Jmax(0.0, ({ double t243878 = (num(q2_100837) * num(q2_100837)); (t243878 - Jpow(Jmax(0.0, (num(({ const Value t243877[] = {y_100836, t_100830, b_100832}; call(G.clamp21_4735, undefined, t243877, uint32_t(3)); })) - num(y_100836))), 2.0)); }))))), Value(6.0))))) : v_100834);
}
// right 147460
Value w17129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t243880; t243880 = ({ const Value t243883 = ({ const Value t243882 = ({ Value t243881 = G.ENDS2_4370; element(t243881, get(self, NM(1072), SITE(155274))); }); if (t243882.none()) goto L243879; get(t243882, NM(1489), SITE(155275)); }); if (t243883.none()) goto L243879; get(t243883, NM(115), SITE(155276)); }); L243879: t243880; }), TX(9)));
}
// o 148851
Value w17283(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_101421 = c[0]; Value v_101422 = c[1]; 
Value e_101423 = ({ const Value t246010 = get(self, NM(113), SITE(157483)); ({ const Value t246011[] = {glue({TX(14101), k_101421, TX(14102)})}; invoke(t246010, NM(2437), SITE(157484), t246011, uint32_t(1)); }); });
if (truthy(e_101423)) {
(void)({ const Value t246012 = v_101422; set(e_101423, NM(84), t246012, SITE(157485)); t246012; });
}
return undefined;
}
// doused 149500
Value w17326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_101527 = get(self, NM(577), SITE(157921));
if (truthy(({ const Value t246499 = get(n3_101527, NM(2470), SITE(157922)); truthy(t246499) ? t246499 : Value((!truthy(get(n3_101527, NM(1241), SITE(157923))) && !truthy(get(get(n3_101527, NM(2409), SITE(157924)), NM(1241), SITE(157925))))); }))) {
return undefined;
}
(void)({ const bool t246500 = true; set(n3_101527, NM(2470), Value(t246500), SITE(157926)); t246500; });
(void)({ const bool t246501 = false; set(n3_101527, NM(1241), Value(t246501), SITE(157927)); t246501; });
(void)({ const Value t246502 = null; set(n3_101527, NM(3722), t246502, SITE(157928)); t246502; });
if ((less(get(self, NM(2216), SITE(157929)), Value(0.0), 1) && !truthy(get(n3_101527, NM(2126), SITE(157930))))) {
{
(void)({ const double t246503 = Jmin(num(get(self, NM(2216), SITE(157931))), 0.5); set(self, NM(2216), Value(t246503), SITE(157932)); t246503; });
(void)({ const double t246504 = Jmin(num(get(self, NM(1482), SITE(157933))), 3.0); set(self, NM(1482), Value(t246504), SITE(157934)); t246504; });
return ({ const Value t246505 = self; ({ const Value t246506[] = {Value(0.8), Value(3.0), listed({TX(14118), TX(14113)}), made(SHAPE(2344), {Value(0.15), Value(0.8)})}; invoke(t246505, NM(3706), SITE(157935), t246506, uint32_t(4)); }); });
}
}
double w_101528 = (truthy(({ const Value t246511 = ({ const Value t246507 = get(self, NM(1396), SITE(157936)); ({ const Value t246508[] = {Value(function(w17327, "", 1, {self}, 2))}; invoke(t246507, NM(56), SITE(157937), t246508, uint32_t(1)); }); }); truthy(t246511) ? t246511 : ({ const Value t246509 = get(self, NM(474), SITE(157938)); ({ const Value t246510[] = {Value(function(w17328, "", 1, {}, 2))}; invoke(t246509, NM(56), SITE(157939), t246510, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t246512 = self; ({ const Value t246513[] = {Value(0.2)}; invoke(t246512, NM(3451), SITE(157940), t246513, uint32_t(1)); }); });
(void)({ const Value t246516 = ({ const Value t246514 = get(self, NM(474), SITE(157941)); ({ const Value t246515[] = {Value(function(w17329, "", 1, {}, 2))}; invoke(t246514, NM(53), SITE(157942), t246515, uint32_t(1)); }); }); set(self, NM(474), t246516, SITE(157943)); t246516; });
(void)({ const Value t246517 = self; ({ const Value t246518[] = {Value(3.0), listed({TX(1306), TX(1306), TX(14126)}), made(SHAPE(2344), {Value(0.6), Value(w_101528)})}; invoke(t246517, NM(2841), SITE(157944), t246518, uint32_t(3)); }); });
(void)({ const Value t246519 = self; ({ const Value t246520[] = {Value((num(get(self, NM(595), SITE(157945))) * 0.5)), Value(2.0), listed({TX(1550), TX(14112)}), made(SHAPE(2341), {Value((w_101528 + 2.0))})}; invoke(t246519, NM(3706), SITE(157946), t246520, uint32_t(4)); }); });
return undefined;
}
// function 150017
Value w17396(const Call& c) { (void)c;   Box* end_101754 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_101749 = c.fn->held_()[1]; const Value f3_101748 = c.fn->held_()[2]; const Value s2_101747 = c.fn->held_()[3];   
{ try {
(void)({ const Value t247419 = end_101754->v; invoke(t247419, NM(3672), SITE(158828), nullptr, uint32_t(0)); });
(void)({ const Value t247420 = g_101749; invoke(t247420, NM(3672), SITE(158829), nullptr, uint32_t(0)); });
(void)({ const Value t247421 = f3_101748; invoke(t247421, NM(3672), SITE(158830), nullptr, uint32_t(0)); });
(void)({ const Value t247422 = s2_101747; invoke(t247422, NM(3672), SITE(158831), nullptr, uint32_t(0)); });
}
 catch (Thrown& t247418) { (void)t247418; 
} }
return undefined;
}
// up3 150149
Value w17407(const Call& c) { Globals& G = *now_; (void)c;     Value x_101796 = c[0]; Value a2_101797 = c[1]; Value b_101798 = c[2]; 
Value t_101799 = ({ const Value t247595[] = {Value(({ double t247596 = (num(x_101796) - num(a2_101797)); (t247596 / (num(b_101798) - num(a2_101797))); }))}; call(G.lim3_4827, undefined, t247595, uint32_t(1)); });
return Value(({ double t247597 = (num(t_101799) * num(t_101799)); (t247597 * (3.0 - (2.0 * num(t_101799)))); }));
}
// function 150185
Value w17436(const Call& c) { Globals& G = *now_; (void)c;     Value e_101834 = c[0]; 
return Value((({ double t247824 = ({ Value t247821 = ({ Value t247818 = ({ const Value t247816[] = {e_101834, TX(2097), TX(6626)}; call(G.at13_4830, undefined, t247816, uint32_t(3)); }); add(t247818, Value((0.6 * num(({ const Value t247817[] = {e_101834, TX(198), TX(14142)}; call(G.at13_4830, undefined, t247817, uint32_t(3)); }))))); }); (num(t247821) * num(({ const Value t247819 = e_101834; ({ const Value t247820[] = {Value(2.0), Value(8.0)}; invoke(t247819, NM(405), SITE(159120), t247820, uint32_t(2)); }); }))); }); (t247824 * num(({ const Value t247822 = e_101834; ({ const Value t247823[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t247822, NM(422), SITE(159121), t247823, uint32_t(3)); }); }))); }) * 0.5));
}
// function 150208
Value w17458(const Call& c) { (void)c;     Value e_101856 = c[0]; 
return Value(({ double t247999 = (({ double t247998 = ({ Value t247995 = ({ const Value t247991 = e_101856; ({ const Value t247992[] = {TX(1912), TX(61), TX(222), TX(14145)}; invoke(t247991, NM(54), SITE(159206), t247992, uint32_t(4)); }); }); (num(t247995) * num(({ const Value t247993 = e_101856; ({ const Value t247994[] = {Value((-1.0)), Value(4.0)}; invoke(t247993, NM(405), SITE(159207), t247994, uint32_t(2)); }); }))); }); (t247998 * num(({ const Value t247996 = e_101856; ({ const Value t247997[] = {Value(275.0), Value(112.0)}; invoke(t247996, NM(422), SITE(159208), t247997, uint32_t(2)); }); }))); }) * 0.8); (t247999 * double(less(get(e_101856, NM(203), SITE(159209)), Value(1900.0), 0))); }));
}
// function 150209
Value w17459(const Call& c) { (void)c;     Value e_101857 = c[0]; 
return Value((({ double t248010 = ({ Value t248007 = ({ Value t248004 = ({ const Value t248000 = e_101857; ({ const Value t248001[] = {TX(61)}; invoke(t248000, NM(54), SITE(159210), t248001, uint32_t(1)); }); }); add(t248004, Value((0.4 * num(({ const Value t248002 = e_101857; ({ const Value t248003[] = {Value(600.0)}; invoke(t248002, NM(218), SITE(159211), t248003, uint32_t(1)); }); }))))); }); (num(t248007) * num(({ const Value t248005 = e_101857; ({ const Value t248006[] = {Value((-1.0)), Value(4.0)}; invoke(t248005, NM(405), SITE(159212), t248006, uint32_t(2)); }); }))); }); (t248010 * num(add(Value(0.35), ({ const Value t248008 = e_101857; ({ const Value t248009[] = {Value(45.0), Value(215.0)}; invoke(t248008, NM(422), SITE(159213), t248009, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150323
Value w17564(const Call& c) { Globals& G = *now_; (void)c;     Value e_101962 = c[0]; 
return Value(({ double t248778 = ({ Value t248777 = (equal(get(e_101962, NM(79), SITE(159560)), TX(62)) ? ({ const Value t248769[] = {e_101962, TX(14158), TX(8137), TX(14161)}; call(G.at13_4830, undefined, t248769, uint32_t(4)); }) : (equal(get(e_101962, NM(79), SITE(159559)), TX(146)) ? Value(({ Value t248774 = ({ const Value t248770 = e_101962; ({ const Value t248771[] = {TX(3405)}; invoke(t248770, NM(54), SITE(159557), t248771, uint32_t(1)); }); }); (num(t248774) * num(({ const Value t248772 = e_101962; ({ const Value t248773[] = {Value(100.0), Value(300.0)}; invoke(t248772, NM(422), SITE(159558), t248773, uint32_t(2)); }); }))); })) : ({ const Value t248775[] = {e_101962, TX(1988), TX(8608), TX(6938)}; call(G.at13_4830, undefined, t248775, uint32_t(4)); }))); (num(t248777) * num(({ const Value t248776[] = {e_101962, Value(7.0), Value(17.5)}; call(G.hours_4831, undefined, t248776, uint32_t(3)); }))); }); (t248778 * (equal(get(e_101962, NM(1981), SITE(159561)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 150334
Value w17575(const Call& c) { Globals& G = *now_; (void)c;     Value e_101973 = c[0]; 
return Value((({ Value t248852 = (equal(get(e_101973, NM(79), SITE(159592)), TX(62)) ? ({ const Value t248844[] = {e_101973, TX(14174), TX(14160)}; call(G.at13_4830, undefined, t248844, uint32_t(3)); }) : ({ Value t248850 = ({ const Value t248845 = e_101973; ({ const Value t248846[] = {TX(187)}; invoke(t248845, NM(54), SITE(159588), t248846, uint32_t(1)); }); }); add(t248850, Value((equal(get(e_101973, NM(79), SITE(159591)), TX(146)) ? ({ Value t248849 = ({ const Value t248847 = e_101973; ({ const Value t248848[] = {TX(233)}; invoke(t248847, NM(54), SITE(159589), t248848, uint32_t(1)); }); }); (num(t248849) * (equal(get(e_101973, NM(404), SITE(159590)), TX(2160)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t248852) * num(({ const Value t248851[] = {get(e_101973, NM(1184), SITE(159593)), Value(0.35), Value(0.6)}; call(G.up3_4828, undefined, t248851, uint32_t(3)); }))); }) * 2.0));
}
// function 150470
Value w17651(const Call& c) { (void)c;     Value e_102057 = c[0]; 
return Value((({ Value t249202 = ({ const Value t249198 = e_102057; ({ const Value t249199[] = {TX(187)}; invoke(t249198, NM(54), SITE(159763), t249199, uint32_t(1)); }); }); (num(t249202) * num(add(({ const Value t249200 = e_102057; ({ const Value t249201[] = {Value((-7.0)), Value((-2.0))}; invoke(t249200, NM(405), SITE(159764), t249201, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 150536
Value w17713(const Call& c) { (void)c;     Value e_102119 = c[0]; 
return Value(({ double t249628 = ({ Value t249627 = ({ const Value t249623 = e_102119; ({ const Value t249624[] = {TX(8377), TX(214), TX(61), TX(3405), TX(66)}; invoke(t249623, NM(54), SITE(160001), t249624, uint32_t(5)); }); }); (num(t249627) * num(({ const Value t249625 = e_102119; ({ const Value t249626[] = {Value((-3.0)), Value(1.0)}; invoke(t249625, NM(405), SITE(160002), t249626, uint32_t(2)); }); }))); }); (t249628 * (truthy(get(e_102119, NM(1794), SITE(160003))) ? 0.5 : 1.4)); }));
}
// function 150564
Value w17739(const Call& c) { Globals& G = *now_; (void)c;     Value e_102145 = c[0]; 
return Value(({ double t249807 = ({ double t249804 = ({ Value t249802 = ({ const Value t249798 = e_102145; ({ const Value t249799[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t249798, NM(422), SITE(160103), t249799, uint32_t(3)); }); }); (num(t249802) * num(({ const Value t249800 = e_102145; ({ const Value t249801[] = {TX(214)}; invoke(t249800, NM(54), SITE(160104), t249801, uint32_t(1)); }); }))); }); (t249804 * num(({ const Value t249803[] = {get(e_102145, NM(302), SITE(160105)), Value(0.8), Value(2.5)}; call(G.up4_4850, undefined, t249803, uint32_t(3)); }))); }); (t249807 * num(({ Value t249806 = ({ Value t249805 = get(e_102145, NM(293), SITE(160106)); add(t249805, get(e_102145, NM(3774), SITE(160107))); }); add(t249806, Value((0.4 * num(get(e_102145, NM(352), SITE(160108)))))); }))); }));
}
// function 151451
Value w17885(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_102587 = c.fn->held_()[0]; const Value what_102581 = c.fn->held_()[1];  Value k2_102593 = c[0]; 
return Value((less(lengthOf(all6_102587, SITE(161726)), Value(2.0), 0) || !equal(k2_102593, ({ Value t251661; t251661 = ({ const Value t251662 = get(self, NM(1976), SITE(161727)); if (t251662.none()) goto L251660; element(t251662, what_102581); }); L251660: t251661; }))));
}
// pump 151533
Value w17892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_102628 = c[0]; Value filling_102629 = c[1]; Value litres2_102630 = c[2]; 
Value f3_102631 = get(self, NM(3818), SITE(161836)); bool still12_102632 = less(get(self, NM(1907), SITE(161837)), Value(3.0), 0); bool moon3_102633 = equal(get(self, NM(79), SITE(161838)), TX(518)); bool old3_102634 = (equal(get(self, NM(79), SITE(161839)), TX(35)) || equal(get(self, NM(79), SITE(161840)), TX(34))); Value on13_102635 = ({ const Value t251777 = filling_102629; truthy(t251777) ? t251777 : Value(equal(state4_102628, TX(107))); }); Value C6_102636 = Value(function(w17893, "C6", 2, {self}, 2));
bool lane3_102637 = (equal(state4_102628, TX(27)) || equal(state4_102628, TX(2820)));
if ((((((old3_102634 && lane3_102637) && !equal(get(self, NM(1235), SITE(161841)), TX(27))) && less(get(self, NM(1907), SITE(161842)), Value(1.0), 1)) && less(get(self, NM(218), SITE(161843)), Value(0.55), 1)) && ({ Value t251779 = get(self, NM(153), SITE(161844)); less(t251779, ({ const Value t251778 = get(get(self, NM(487), SITE(161845)), NM(853), SITE(161846)); !t251778.none() ? t251778 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t251781 = get(self, NM(487), SITE(161848)); ({ const Value t251780 = add(get(self, NM(153), SITE(161847)), Value(20.0)); set(t251781, NM(853), t251780, SITE(161849)); t251780; }); });
(void)({ const Value t251782 = self; ({ const Value t251783[] = {TX(1004), Value(0.1), Value((-13.0)), made(SHAPE(2352), {Value(0.2), Value(0.2)})}; invoke(t251782, NM(3732), SITE(161850), t251783, uint32_t(4)); }); });
(void)({ const Value t251784 = TX(27); set(self, NM(1235), t251784, SITE(161851)); t251784; });
}
} else {
if (!lane3_102637) {
(void)({ const Value t251785 = state4_102628; set(self, NM(1235), t251785, SITE(161852)); t251785; });
}
}
if (truthy(({ const bool t251786 = !truthy(f3_102631); !t251786 ? Value(t251786) : on13_102635; }))) {
{
(void)({ const Value t251787 = made(SHAPE(2402), {Value(still12_102632), Value(false), Value(0.0), Value(0.0), get(self, NM(153), SITE(161853))}); set(self, NM(3818), t251787, SITE(161854)); t251787; });
if (moon3_102633) {
(void)({ const Value t251788[] = {TX(1461), Value(0.2), Value((-14.0))}; call(C6_102636, undefined, t251788, uint32_t(3)); });
}
if (still12_102632) {
{
(void)({ const Value t251789[] = {TX(798), Value(0.05), Value((-11.0))}; call(C6_102636, undefined, t251789, uint32_t(3)); });
(void)({ const Value t251790[] = {TX(152), Value(0.6), Value((-9.0))}; call(C6_102636, undefined, t251790, uint32_t(3)); });
(void)({ const Value t251791[] = {TX(14237), Value(1.65), Value((-8.0))}; call(C6_102636, undefined, t251791, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_102631)) {
return undefined;
}
if (truthy(({ const Value t251792 = filling_102629; !truthy(t251792) ? t251792 : Value(!truthy(get(f3_102631, NM(132), SITE(161855)))); }))) {
{
(void)({ const bool t251793 = true; set(f3_102631, NM(132), Value(t251793), SITE(161856)); t251793; });
if (!truthy(get(f3_102631, NM(2214), SITE(161857)))) {
(void)({ const Value t251794[] = {TX(14238), Value(0.0), Value((-10.0))}; call(C6_102636, undefined, t251794, uint32_t(3)); });
}
(void)({ const bool t251795 = true; set(f3_102631, NM(2214), Value(t251795), SITE(161858)); t251795; });
(void)({ const Value t251796 = get(self, NM(153), SITE(161859)); set(f3_102631, NM(2876), t251796, SITE(161860)); t251796; });
}
}
if (truthy(({ const Value t251798 = ({ const Value t251797 = filling_102629; !truthy(t251797) ? t251797 : Value(less(litres2_102630, Value(0.0), 1)); }); !truthy(t251798) ? t251798 : Value(less(litres2_102630, Value(5.0), 0)); }))) {
{
(void)({ const Value t251799 = f3_102631; const Value t251801 = get(t251799, NM(2180), SITE(161861)); const Value t251802 = add(t251801, litres2_102630); set(t251799, NM(2180), t251802, SITE(161862)); t251802; });
(void)({ const Value t251803 = f3_102631; const Value t251805 = get(t251803, NM(937), SITE(161863)); const Value t251806 = add(t251805, litres2_102630); set(t251803, NM(937), t251806, SITE(161864)); t251806; });
if (truthy(({ const Value t251809 = ({ const bool t251807 = old3_102634; !t251807 ? Value(t251807) : get(f3_102631, NM(553), SITE(161865)); }); !truthy(t251809) ? t251809 : Value(({ Value t251808 = get(f3_102631, NM(937), SITE(161866)); less(t251808, Value(G.GALLON_4864), 3); })); }))) {
{
(void)({ const Value t251810 = f3_102631; const Value t251812 = get(t251810, NM(937), SITE(161867)); const double t251813 = (num(t251812) - G.GALLON_4864); set(t251810, NM(937), Value(t251813), SITE(161868)); t251813; });
(void)({ const Value t251814[] = {TX(14239), Value(0.0), Value((-17.0)), made(SHAPE(2403), {Value(0.1)})}; call(C6_102636, undefined, t251814, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t251815 = get(f3_102631, NM(132), SITE(161869)); !truthy(t251815) ? t251815 : Value(!truthy(filling_102629)); }))) {
{
(void)({ const bool t251816 = false; set(f3_102631, NM(132), Value(t251816), SITE(161870)); t251816; });
(void)({ const Value t251819 = ({ const Value t251817 = get(self, NM(474), SITE(161871)); ({ const Value t251818[] = {Value(function(w17894, "", 1, {}, 2))}; invoke(t251817, NM(53), SITE(161872), t251818, uint32_t(1)); }); }); set(self, NM(474), t251819, SITE(161873)); t251819; });
(void)({ const Value t251820[] = {TX(14240), Value(0.0), Value((-10.0))}; call(C6_102636, undefined, t251820, uint32_t(3)); });
(void)({ const Value t251821 = get(self, NM(153), SITE(161874)); set(f3_102631, NM(511), t251821, SITE(161875)); t251821; });
}
}
if (truthy(({ const bool t251822 = !still12_102632; !t251822 ? Value(t251822) : get(f3_102631, NM(553), SITE(161876)); }))) {
{
(void)({ const Value t251825 = ({ const Value t251823 = get(self, NM(474), SITE(161877)); ({ const Value t251824[] = {Value(function(w17895, "", 1, {}, 2))}; invoke(t251823, NM(53), SITE(161878), t251824, uint32_t(1)); }); }); set(self, NM(474), t251825, SITE(161879)); t251825; });
(void)({ const Value t251826 = null; set(self, NM(3818), t251826, SITE(161880)); t251826; });
return undefined;
}
}
if ((!truthy(on13_102635) && !truthy(get(f3_102631, NM(410), SITE(161881))))) {
{
(void)({ const bool t251827 = true; set(f3_102631, NM(410), Value(t251827), SITE(161882)); t251827; });
(void)({ const Value t251830 = ({ const Value t251828 = get(self, NM(474), SITE(161883)); ({ const Value t251829[] = {Value(function(w17896, "", 1, {}, 2))}; invoke(t251828, NM(53), SITE(161884), t251829, uint32_t(1)); }); }); set(self, NM(474), t251830, SITE(161885)); t251830; });
if (truthy(get(f3_102631, NM(553), SITE(161886)))) {
{
if (truthy(({ const Value t251832 = ({ const Value t251831 = get(f3_102631, NM(2214), SITE(161887)); !truthy(t251831) ? t251831 : Value(less(get(f3_102631, NM(2180), SITE(161888)), Value(1.0), 1)); }); !truthy(t251832) ? t251832 : Value(!moon3_102633); }))) {
(void)({ const Value t251833[] = {TX(14241), Value(1.0), Value((-20.0))}; call(C6_102636, undefined, t251833, uint32_t(3)); });
}
if (truthy(({ const Value t251835 = get(f3_102631, NM(2214), SITE(161889)); truthy(t251835) ? t251835 : Value((({ Value t251834 = get(self, NM(153), SITE(161890)); (num(t251834) - num(get(f3_102631, NM(131), SITE(161891)))); }) > 1.6)); }))) {
{
(void)({ const Value t251836[] = {TX(2815), Value(1.5), Value((-9.0))}; call(C6_102636, undefined, t251836, uint32_t(3)); });
(void)({ const Value t251837[] = {TX(2186), Value(2.7), Value((-9.0))}; call(C6_102636, undefined, t251837, uint32_t(3)); });
(void)({ const Value t251838[] = {TX(343), Value(4.1), Value((-10.0))}; call(C6_102636, undefined, t251838, uint32_t(3)); });
}
}
if (moon3_102633) {
(void)({ const Value t251839[] = {TX(1461), Value(5.0), Value((-14.0))}; call(C6_102636, undefined, t251839, uint32_t(3)); });
}
}
}
(void)({ const Value t251841 = ({ Value t251840 = get(self, NM(153), SITE(161892)); add(t251840, Value((truthy(get(f3_102631, NM(553), SITE(161893))) ? 5.5 : 1.0))); }); set(f3_102631, NM(76), t251841, SITE(161894)); t251841; });
}
}
if (truthy(on13_102635)) {
(void)({ const bool t251842 = false; set(f3_102631, NM(410), Value(t251842), SITE(161895)); t251842; });
} else {
if (({ Value t251844 = get(self, NM(153), SITE(161896)); less(t251844, ({ const Value t251843 = get(f3_102631, NM(76), SITE(161897)); !t251843.none() ? t251843 : Value(0.0); }), 1); })) {
(void)({ const Value t251845 = null; set(self, NM(3818), t251845, SITE(161898)); t251845; });
}
}
return undefined;
}
// clock6 152422
Value w17978(const Call& c) { (void)c;      
return Value((num(({ const Value t253077 = global(NM(541), SITE(163103)); invoke(t253077, NM(577), SITE(163104), nullptr, uint32_t(0)); })) / 1000.0));
}
// options 152632
Value w18003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_103093 = c[0]; 
const Value t253333 = get(self, NM(200), SITE(163347)); needObject(t253333); Value who3_103094 = get(t253333, NM(696), SITE(163348)); Value wild3_103095 = get(t253333, NM(595), SITE(163349));
(void)({ const Value t253334 = global(NM(51), SITE(163350)); ({ const Value t253335[] = {get(self, NM(200), SITE(163351)), o_103093}; invoke(t253334, NM(454), SITE(163352), t253335, uint32_t(2)); }); });
(void)({ Value t253337 = get(self, NM(200), SITE(163355)); ({ const double t253336 = (equal(get(get(self, NM(200), SITE(163353)), NM(696), SITE(163354)), Value(1.0)) ? 1.0 : 0.0); set(t253337, NM(696), Value(t253336), SITE(163356)); t253336; }); });
(void)({ const Value t253338 = self; invoke(t253338, NM(123), SITE(163357), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(200), SITE(163358)), NM(2357), SITE(163359)))) {
(void)({ const Value t253339 = self; invoke(t253339, NM(2446), SITE(163360), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t253340 = get(self, NM(2406), SITE(163361)); !truthy(t253340) ? t253340 : Value((!equal(who3_103094, get(get(self, NM(200), SITE(163362)), NM(696), SITE(163363))) || !equal(wild3_103095, get(get(self, NM(200), SITE(163364)), NM(595), SITE(163365))))); }))) {
(void)({ const Value t253341 = self; invoke(t253341, NM(738), SITE(163366), nullptr, uint32_t(0)); });
}
return undefined;
}
// ago 152839
double f18057(Value c2_103244, Value past_103225, double rare4_103226) { 
Value n4_103245 = ({ const Value t253773 = past_103225; ({ const Value t253774[] = {get(c2_103244, NM(50), SITE(163670))}; invoke(t253773, NM(383), SITE(163671), t253774, uint32_t(1)); }); });
return (less(n4_103245, Value(0.0), 0) ? 1000.0 : (num(n4_103245) * (truthy(get(c2_103244, NM(119), SITE(163672))) ? rare4_103226 : 1.0)));
}
Value w18057(const Call& c) { (void)c; const Value past_103225 = c.fn->held_()[0]; const double rare4_103226 = num(c.fn->held_()[1]); return Value(f18057(c[0], past_103225, rare4_103226)); }
// act5 153189
Value f18126(Value pose3_103426, double s3_103427, Value has10_103428) { if (missing(has10_103428)) has10_103428 = TX(2); 
return made(SHAPE(2448), {pose3_103426, Value(s3_103427), has10_103428});
}
// place 154700
Value w18252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_104172 = c[0]; Value finish2_104173 = c[1]; Value m3_104174 = c[2]; 
Value K_104175 = get(self, NM(1130), SITE(166000)); const Value t256516 = K_104175; needObject(t256516); Value c2_104176 = get(t256516, NM(160), SITE(166001)); Value box10_104177 = get(t256516, NM(113), SITE(166002)); Value right_104178 = get(t256516, NM(327), SITE(166003)); Value L3_104179 = get(t256516, NM(192), SITE(166004)); Value here3_104180 = get(t256516, NM(151), SITE(166005)); Value s2_104181 = get(t256516, NM(78), SITE(166006)); Value lit7_104182 = get(t256516, NM(225), SITE(166007)); Value yh_104183 = get(t256516, NM(776), SITE(166008)); Value S37_104184 = get(t256516, NM(1810), SITE(166009)); Value snow2_104185 = get(t256516, NM(273), SITE(166010)); double lift6_104186 = (num(foot8_104172) - num(yh_104183)); Value x02_104187 = ({ Value t256518 = get(box10_104177, NM(7), SITE(166011)); add(t256518, Value(({ Value t256517 = get(box10_104177, NM(4), SITE(166012)); (num(t256517) * num(get(K_104175, NM(54), SITE(166013)))); }))); }); Value sc_104188 = Value(function(w18253, "sc", 1, {m3_104174}, 2)); Value PX_104189 = Value(function(w18254, "PX", 2, {x02_104187, s2_104181, sc_104188, m3_104174}, 2)); Value PY_104190 = Value(function(w18255, "PY", 2, {foot8_104172, Value(lift6_104186), sc_104188, m3_104174}, 2)); Value hz_104191 = Value(function(w18256, "hz", 1, {here3_104180}, 2)); Value cover3_104192 = get(K_104175, NM(358), SITE(166014)); Value now4_104193 = get(self, NM(154), SITE(166015)); double warm16_104194 = (truthy(get(S37_104184, NM(352), SITE(166016))) ? 0.58 : 0.46);
Value q8_104195 = Value(function(w18257, "q8", 1, {}, 2)); Value key7_104196 = ({ Value t256528 = add(({ Value t256527 = add(({ Value t256526 = add(({ Value t256525 = add(({ const Value t256524 = ({ const Value t256522 = ({ Arr* t256519 = array(2); spread(t256519, ({ const Value t256520 = L3_104179; ({ const Value t256521[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t256520, NM(297), SITE(166017), t256521, uint32_t(1)); }); })); spread(t256519, get(L3_104179, NM(303), SITE(166018))); Value{t256519}; }); ({ const Value t256523[] = {q8_104195}; invoke(t256522, NM(16), SITE(166019), t256523, uint32_t(1)); }); }); invoke(t256524, NM(17), SITE(166020), nullptr, uint32_t(0)); }), TX(333)); add(t256525, Value(Jround((num(lit7_104182) * 12.0)))); }), TX(333)); add(t256526, Value(Jround((num(cover3_104192) * 10.0)))); }), TX(333)); add(t256527, Value(Jround((num(f18256(Value(0.0), here3_104180)) * 30.0)))); }), TX(333)); add(t256528, Value(Jround((num(f18256(Value(60.0), here3_104180)) * 30.0)))); });
if ((!equal(get(self, NM(3889), SITE(166021)), key7_104196) || !equal(get(self, NM(3890), SITE(166022)), S37_104184))) {
{
(void)({ const Value t256529 = key7_104196; set(self, NM(3889), t256529, SITE(166023)); t256529; });
(void)({ const Value t256530 = S37_104184; set(self, NM(3890), t256530, SITE(166024)); t256530; });
(void)({ const Value t256531 = construct(global(NM(423), SITE(166025)), nullptr, uint32_t(0)); set(self, NM(3891), t256531, SITE(166026)); t256531; });
}
}
Value I2_104197 = get(self, NM(3891), SITE(166027));
(void)({ const Value t256532 = made(SHAPE(2468), {PX_104189, PY_104190, sc_104188, m3_104174, foot8_104172, hz_104191}); set(self, NM(794), t256532, SITE(166028)); t256532; });
if (truthy(get(S37_104184, NM(279), SITE(166029)))) {
(void)({ const Value t256533 = self; ({ const Value t256534[] = {PX_104189, PY_104190, m3_104174, foot8_104172}; invoke(t256533, NM(3892), SITE(166030), t256534, uint32_t(4)); }); });
}
{
Value wide4_104228 = ({ const Value t256535 = get(S37_104184, NM(326), SITE(166031)); truthy(t256535) ? t256535 : Value(12.1); }); double y12_104229 = f18255(Value(0.0), wide4_104228, foot8_104172, lift6_104186, sc_104188, m3_104174); Value g_104230 = ({ const Value t256536 = c2_104176; ({ const Value t256537[] = {Value(0.0), Value(y12_104229), Value(0.0), foot8_104172}; invoke(t256536, NM(295), SITE(166032), t256537, uint32_t(4)); }); });
(void)({ const Value t256538 = g_104230; ({ const Value t256539[] = {Value(0.0), f18260(wide4_104228, L3_104179, S37_104184, lit7_104182, cover3_104192, snow2_104185, hz_104191, here3_104180)}; invoke(t256538, NM(45), SITE(166033), t256539, uint32_t(2)); }); });
(void)({ const Value t256540 = g_104230; ({ const Value t256541[] = {Value(1.0), f18260(Value(0.0), L3_104179, S37_104184, lit7_104182, cover3_104192, snow2_104185, hz_104191, here3_104180)}; invoke(t256540, NM(45), SITE(166034), t256541, uint32_t(2)); }); });
(void)({ const Value t256542 = g_104230; set(c2_104176, NM(27), t256542, SITE(166035)); t256542; });
(void)({ const Value t256543 = c2_104176; ({ const Value t256544[] = {get(box10_104177, NM(7), SITE(166036)), Value(y12_104229), get(box10_104177, NM(4), SITE(166037)), Value(((num(foot8_104172) - y12_104229) + 1.0))}; invoke(t256543, NM(46), SITE(166038), t256544, uint32_t(4)); }); });
}
double far7_104200 = f18253(Value(60.0), m3_104174); double n0_104201 = (std::floor(({ double t256545 = (num(s2_104181) - ((num(x02_104187) - num(get(box10_104177, NM(7), SITE(166039)))) / far7_104200)); (t256545 / G.G11_3668); })) - 1.0); double n12_104202 = std::ceil(({ Value t256546 = add(s2_104181, Value(((num(right_104178) - num(x02_104187)) / far7_104200))); (num(t256546) / G.G11_3668); })); Value P15_104203 = Value(array());
{ double n3_104234 = n0_104201;
for (; (n3_104234 <= n12_104202); (n3_104234 = (n3_104234 + 1.0))) {
{
Value q2_104235 = ({ const Value t256548 = self; ({ const Value t256549[] = {Value(n3_104234), finish2_104173}; invoke(t256548, NM(1849), SITE(166040), t256549, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_104235, NM(204), SITE(166041)), SITE(166042)))) {
(void)({ const Value t256550 = P15_104203; ({ const Value t256551[] = {q2_104235}; invoke(t256550, NM(2), SITE(166043), t256551, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t256554 = ({ const Value t256552 = P15_104203; ({ const Value t256553[] = {Value(function(w18261, "", 1, {}, 2))}; invoke(t256552, NM(501), SITE(166044), t256553, uint32_t(1)); }); }); set(self, NM(132), t256554, SITE(166045)); t256554; });
(void)({ const Value t256555 = Value(function(w18262, "", 3, {I2_104197, hz_104191, L3_104179, lit7_104182, Value(warm16_104194), cover3_104192, snow2_104185, here3_104180}, 2)); set(self, NM(313), t256555, SITE(166046)); t256555; });
double thin2_104204 = (0.65 + (0.4 * num(({ const Value t256556[] = {Value(((16.0 - num(m3_104174)) / 7.0))}; call(G.clamp4_256, undefined, t256556, uint32_t(1)); })))); Value at15_104205 = ({ const Value t256557 = P15_104203; ({ const Value t256558[] = {Value(function(w18263, "", 0, {}, 2))}; invoke(t256557, NM(16), SITE(166047), t256558, uint32_t(1)); }); }); Value fk_104206 = ({ const Value t256559 = P15_104203; ({ const Value t256560[] = {Value(function(w18264, "", 0, {}, 2))}; invoke(t256559, NM(16), SITE(166048), t256560, uint32_t(1)); }); }); double w_104207 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t256562 = (1.1 * num(m3_104174)); (t256562 * num(({ const Value t256561 = get(global(NM(2259), SITE(166049)), NM(694), SITE(166050)); truthy(t256561) ? t256561 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__104208 = Value(function(w18265, "q_", 1, {}, 2)); double li_104209 = (Jround((num(lit7_104182) * 10.0)) / 10.0); Value sheet10_104210 = (truthy(({ const Value t256572 = P15_104203; ({ const Value t256573[] = {Value(function(w18266, "", 1, {}, 2))}; invoke(t256572, NM(56), SITE(166058), t256573, uint32_t(1)); }); })) ? ({ Value t256570 = Value(function(w18267, "", 1, {L3_104179, Value(warm16_104194), Value(li_104209), hz_104191, here3_104180}, 2)); Value t256571 = ({ const Value t256563 = global(NM(2668), SITE(166051)); ({ const Value t256564[] = {listed({Value(w_104207), ({ const Value t256565 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t256566[] = {Value(function(w18268, "", 1, {L3_104179, q__104208}, 2))}; invoke(t256565, NM(16), SITE(166052), t256566, uint32_t(1)); }); }), ({ const Value t256567 = get(L3_104179, NM(303), SITE(166053)); ({ const Value t256568[] = {q__104208}; invoke(t256567, NM(16), SITE(166054), t256568, uint32_t(1)); }); }), Value(li_104209), ({ const Value t256569 = get(S37_104184, NM(352), SITE(166055)); truthy(t256569) ? t256569 : Value(0.0); })})}; invoke(t256563, NM(2669), SITE(166056), t256564, uint32_t(1)); }); }); f4129(t256570, t256571, w_104207, get(S37_104184, NM(157), SITE(166057))); }) : null); Value hop2_104211 = ({ const Value t256574[] = {({ const Value t256575 = get(self, NM(680), SITE(166059)); truthy(t256575) ? t256575 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_259, undefined, t256574, uint32_t(3)); });
for (Walk t256576(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t256576.next();) { Value to2_104244 = t256576.now();
{ double j_104245 = 0.0;
for (; ({ double t256578 = j_104245; less(Value(t256578), lengthOf(P15_104203, SITE(166060)), 0); }); (j_104245 = (j_104245 + 1.0))) {
{
Value l_104246 = get(element(P15_104203, j_104245), NM(204), SITE(166061)); Value F7_104247 = get(element(P15_104203, j_104245), NM(157), SITE(166062));
Value i_104248 = element(at15_104205, j_104245); Value e_104249 = element(fk_104206, j_104245); Value col_104250 = null; bool open11_104251 = false;
{ for (; ; ) {
{
Value f3_104252 = element(l_104246, i_104248); Value q2_104253 = element(F7_104247, e_104249); bool a1_104254 = (!equal(f3_104252, ({ 0.0; undefined; })) && less(get(f3_104252, NM(248), SITE(166063)), to2_104244, 3)); bool b1_104255 = (!equal(q2_104253, ({ 0.0; undefined; })) && less(element(q2_104253, 1.0), to2_104244, 3));
if ((!a1_104254 && !b1_104255)) {
break;
}
if ((a1_104254 && !(b1_104255 && ({ Value t256580 = element(q2_104253, 1.0); less(t256580, get(f3_104252, NM(248), SITE(166064)), 1); })))) {
{
(i_104248 = Value((num(i_104248) + 1.0)));
Value p_104270 = get(f3_104252, NM(254), SITE(166065)); double z_104271 = f18253(get(f3_104252, NM(248), SITE(166066)), m3_104174);
if ((({ Value t256581 = get(f3_104252, NM(256), SITE(166067)); !equal(t256581, ({ 0.0; undefined; })); }) && (({ Value t256582 = add(x02_104187, Value(((num(get(f3_104252, NM(256), SITE(166068))) - num(s2_104181)) * z_104271))); less(t256582, Value((num(get(box10_104177, NM(7), SITE(166069))) - 40.0)), 0); }) || ({ Value t256583 = add(x02_104187, Value(((num(get(f3_104252, NM(255), SITE(166070))) - num(s2_104181)) * z_104271))); less(t256583, add(right_104178, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t256584 = get(f3_104252, NM(2315), SITE(166071)); equal(t256584, ({ 0.0; undefined; })); })) {
{
const Value t256585 = listOf(p_104270); Value p0_104281 = element(t256585, 0.0); Value p1_104282 = element(t256585, 1.0); Value p2_104283 = element(t256585, 2.0); Value p3_104284 = element(t256585, 3.0);
(void)({ const double t256589 = (({ Value t256586 = element(p0_104281, 0.0); Value t256587 = element(p1_104282, 0.0); Value t256588 = element(p2_104283, 0.0); Jmax(Jmax(Jmax(num(t256586), num(t256587)), num(t256588)), num(element(p3_104284, 0.0))); }) + 1.0); set(f3_104252, NM(256), Value(t256589), SITE(166072)); t256589; });
(void)({ const double t256593 = (({ Value t256590 = element(p0_104281, 0.0); Value t256591 = element(p1_104282, 0.0); Value t256592 = element(p2_104283, 0.0); Jmin(Jmin(Jmin(num(t256590), num(t256591)), num(t256592)), num(element(p3_104284, 0.0))); }) - 1.0); set(f3_104252, NM(255), Value(t256593), SITE(166073)); t256593; });
(void)({ const double t256595 = (({ Value t256594 = get(f3_104252, NM(256), SITE(166074)); (num(t256594) - num(get(f3_104252, NM(255), SITE(166075)))); }) - 2.0); set(f3_104252, NM(2315), Value(t256595), SITE(166076)); t256595; });
(void)({ const double t256603 = ({ double t256602 = ({ Value t256596 = element(p0_104281, 1.0); Value t256597 = element(p1_104282, 1.0); Value t256598 = element(p2_104283, 1.0); Jmax(Jmax(Jmax(num(t256596), num(t256597)), num(t256598)), num(element(p3_104284, 1.0))); }); (t256602 - ({ Value t256599 = element(p0_104281, 1.0); Value t256600 = element(p1_104282, 1.0); Value t256601 = element(p2_104283, 1.0); Jmin(Jmin(Jmin(num(t256599), num(t256600)), num(t256601)), num(element(p3_104284, 1.0))); })); }); set(f3_104252, NM(3893), Value(t256603), SITE(166077)); t256603; });
(void)({ const bool t256607 = ((({ Value t256604 = element(p0_104281, 2.0); equal(t256604, element(p1_104282, 2.0)); }) && ({ Value t256605 = element(p1_104282, 2.0); equal(t256605, element(p2_104283, 2.0)); })) && ({ Value t256606 = element(p2_104283, 2.0); equal(t256606, element(p3_104284, 2.0)); })); set(f3_104252, NM(573), Value(t256607), SITE(166078)); t256607; });
}
}
if (truthy(({ const Value t256610 = ({ const Value t256608 = get(f3_104252, NM(573), SITE(166079)); !truthy(t256608) ? t256608 : Value((((num(get(f3_104252, NM(2315), SITE(166080))) * z_104271) < thin2_104204) || ((num(get(f3_104252, NM(3893), SITE(166081))) * z_104271) < thin2_104204))); }); truthy(t256610) ? t256610 : Value(((num(({ Value t256609 = get(f3_104252, NM(2315), SITE(166082)); add(t256609, get(f3_104252, NM(3893), SITE(166083))); })) * z_104271) < (1.85 * thin2_104204))); }))) {
continue;
}
Value a2_104272 = ({ Value t256611 = element(element(p_104270, 0.0), 0.0); f18254(t256611, element(element(p_104270, 0.0), 2.0), x02_104187, s2_104181, sc_104188, m3_104174); }); Value b_104273 = ({ Value t256612 = element(element(p_104270, 1.0), 0.0); f18254(t256612, element(element(p_104270, 1.0), 2.0), x02_104187, s2_104181, sc_104188, m3_104174); }); Value g_104274 = ({ Value t256613 = element(element(p_104270, 2.0), 0.0); f18254(t256613, element(element(p_104270, 2.0), 2.0), x02_104187, s2_104181, sc_104188, m3_104174); }); Value h5_104275 = ({ Value t256614 = element(element(p_104270, 3.0), 0.0); f18254(t256614, element(element(p_104270, 3.0), 2.0), x02_104187, s2_104181, sc_104188, m3_104174); });
if ((((((less(a2_104272, get(box10_104177, NM(7), SITE(166084)), 0) && less(b_104273, get(box10_104177, NM(7), SITE(166085)), 0)) && less(g_104274, get(box10_104177, NM(7), SITE(166086)), 0)) && less(h5_104275, get(box10_104177, NM(7), SITE(166087)), 0)) || (((less(a2_104272, right_104178, 1) && less(b_104273, right_104178, 1)) && less(g_104274, right_104178, 1)) && less(h5_104275, right_104178, 1))) || (({ double t256616 = ({ double t256615 = std::fabs((num(a2_104272) - num(b_104273))); (t256615 + std::fabs((num(b_104273) - num(g_104274)))); }); (t256616 + std::fabs((num(g_104274) - num(h5_104275)))); }) < 0.3))) {
continue;
}
Value k_104276 = ({ Value t256617 = get(f3_104252, NM(160), SITE(166088)); double t256618 = f18259(get(f3_104252, NM(248), SITE(166089))); Value t256619 = get(f3_104252, NM(164), SITE(166090)); f18258(t256617, t256618, t256619, get(f3_104252, NM(153), SITE(166091)), I2_104197, hz_104191, L3_104179, lit7_104182, warm16_104194, cover3_104192, snow2_104185, here3_104180); });
if (!equal(k_104276, col_104250)) {
{
if (open11_104251) {
(void)({ const Value t256620 = c2_104176; invoke(t256620, NM(182), SITE(166092), nullptr, uint32_t(0)); });
}
(void)({ const Value t256621 = (col_104250 = k_104276); set(c2_104176, NM(27), t256621, SITE(166093)); t256621; });
(void)({ const Value t256622 = c2_104176; invoke(t256622, NM(180), SITE(166094), nullptr, uint32_t(0)); });
(void)(open11_104251 = true);
}
}
if (truthy(get(f3_104252, NM(143), SITE(166095)))) {
{
double r_104285 = ((num(b_104273) - num(a2_104272)) / 2.0); double y2_104286 = ({ double t256624 = (num(({ Value t256623 = element(element(p_104270, 0.0), 1.0); add(t256623, element(element(p_104270, 2.0), 1.0)); })) / 2.0); f18255(Value(t256624), get(f3_104252, NM(248), SITE(166096)), foot8_104172, lift6_104186, sc_104188, m3_104174); });
(void)({ const Value t256625 = c2_104176; ({ const Value t256626[] = {b_104273, Value(y2_104286)}; invoke(t256625, NM(187), SITE(166097), t256626, uint32_t(2)); }); });
(void)({ const Value t256627 = c2_104176; ({ const Value t256628[] = {add(a2_104272, Value(r_104285)), Value(y2_104286), Value(Jmax(0.3, r_104285)), Value(0.0), Value(G.TAU66_4919)}; invoke(t256627, NM(196), SITE(166098), t256628, uint32_t(5)); }); });
continue;
}
}
double ya_104277 = ({ Value t256629 = element(element(p_104270, 0.0), 1.0); f18255(t256629, element(element(p_104270, 0.0), 2.0), foot8_104172, lift6_104186, sc_104188, m3_104174); }); double yb_104278 = ({ Value t256630 = element(element(p_104270, 1.0), 1.0); f18255(t256630, element(element(p_104270, 1.0), 2.0), foot8_104172, lift6_104186, sc_104188, m3_104174); }); double yg_104279 = ({ Value t256631 = element(element(p_104270, 2.0), 1.0); f18255(t256631, element(element(p_104270, 2.0), 2.0), foot8_104172, lift6_104186, sc_104188, m3_104174); }); double yh2_104280 = ({ Value t256632 = element(element(p_104270, 3.0), 1.0); f18255(t256632, element(element(p_104270, 3.0), 2.0), foot8_104172, lift6_104186, sc_104188, m3_104174); });
(void)({ const Value t256633[] = {c2_104176, a2_104272, Value(ya_104277), b_104273, Value(yb_104278), g_104274, Value(yg_104279), h5_104275, Value(yh2_104280)}; call(G.four2_4930, undefined, t256633, uint32_t(9)); });
continue;
}
}
(e_104249 = Value((num(e_104249) + 1.0)));
const Value t256634 = listOf(q2_104253); Value X_104256 = element(t256634, 0.0); Value d_104257 = element(t256634, 1.0); Value y_104258 = element(t256634, 2.0); Value who3_104259 = element(t256634, 3.0); Value die2_104260 = element(t256634, 4.0); Value h4_104261 = element(t256634, 5.0); Value sit2_104262 = element(t256634, 6.0); Value a__104263 = ({ const Value t256635[] = {Value(({ Value t256636 = get(self, NM(2904), SITE(166099)); (num(t256636) - (num(h4_104261) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_259, undefined, t256635, uint32_t(3)); }); Value x_104264 = f18254(X_104256, d_104257, x02_104187, s2_104181, sc_104188, m3_104174);
if (((less(a__104263, Value(0.02), 2) || less(x_104264, Value((num(get(box10_104177, NM(7), SITE(166100))) - 20.0)), 0)) || less(x_104264, add(right_104178, Value(20.0)), 1))) {
continue;
}
if (open11_104251) {
{
(void)({ const Value t256637 = c2_104176; invoke(t256637, NM(182), SITE(166101), nullptr, uint32_t(0)); });
(void)(open11_104251 = false);
(void)(col_104250 = null);
}
}
double fr_104265 = f4128(now4_104193, die2_104260, ({ const Value t256638 = get(self, NM(680), SITE(166102)); truthy(t256638) ? t256638 : Value(0.0); })); double u_104266 = f18253(d_104257, m3_104174); double up6_104267 = (truthy(fr_104265) ? ({ double t256639 = ((std::fabs(std::sin(num(add(Value((num(now4_104193) * (3.0 + (2.0 * num(h4_104261))))), X_104256)))) * 0.1) * num(hop2_104211)); (t256639 - (truthy(sit2_104262) ? 0.0 : (num(y_104258) * 0.8))); }) : 0.0); double W1_104268 = ((1.1 * u_104266) * num(a__104263)); double y12_104269 = f18255(add((truthy(sit2_104262) ? Value((num(y_104258) - 0.46)) : y_104258), Value(up6_104267)), d_104257, foot8_104172, lift6_104186, sc_104188, m3_104174);
(void)({ const Value t256640 = c2_104176; ({ const Value t256641[] = {sheet10_104210, Value((num(who3_104259) * w_104207)), Value(((fr_104265 * 2.0) * w_104207)), Value(w_104207), Value((2.0 * w_104207)), Value((num(x_104264) - (W1_104268 / 2.0))), Value((y12_104269 - (2.0 * W1_104268))), Value(W1_104268), Value((2.0 * W1_104268))}; invoke(t256640, NM(47), SITE(166103), t256641, uint32_t(9)); }); });
}
} }
if (open11_104251) {
(void)({ const Value t256642 = c2_104176; invoke(t256642, NM(182), SITE(166104), nullptr, uint32_t(0)); });
}
(void)({ double t256644 = j_104245; ({ const Value t256643 = i_104248; put(at15_104205, Value(t256644), t256643); t256643; }); });
(void)({ double t256646 = j_104245; ({ const Value t256645 = e_104249; put(fk_104206, Value(t256646), t256645); t256645; }); });
}
} }
}
if (truthy(({ Value t256648; t256648 = ({ const Value t256649 = get(self, NM(586), SITE(166105)); if (t256649.none()) goto L256647; get(t256649, NM(1822), SITE(166106)); }); L256647: t256648; }))) {
(void)({ const Value t256650 = self; ({ const Value t256651[] = {c2_104176, Value(1.0)}; invoke(t256650, NM(1531), SITE(166107), t256651, uint32_t(2)); }); });
}
for (Walk t256652(P15_104203); t256652.next();) { Value q2_104287 = t256652.now();
for (Walk t256653(get(q2_104287, NM(1827), SITE(166108))); t256653.next();) { Value e_104288 = t256653.now();
{
Value x_104289 = ({ Value t256654 = get(e_104288, NM(114), SITE(166109)); f18254(t256654, get(e_104288, NM(248), SITE(166110)), x02_104187, s2_104181, sc_104188, m3_104174); });
if ((less(x_104289, Value((num(get(box10_104177, NM(7), SITE(166111))) - 90.0)), 0) || less(x_104289, add(right_104178, Value(90.0)), 1))) {
continue;
}
for (Walk t256655(({ const Value t256657[] = {e_104288, now4_104193, ({ const Value t256658 = get(here3_104180, NM(302), SITE(166112)); truthy(t256658) ? t256658 : Value(0.0); })}; call(G.puffs3_3691, undefined, t256657, uint32_t(3)); })); t256655.next();) { const Value t256656 = listOf(t256655.now()); Value dx_104290 = element(t256656, 0.0); Value y_104291 = element(t256656, 1.0); Value r_104292 = element(t256656, 2.0); Value a2_104293 = element(t256656, 3.0);
(void)({ Value t256662 = add(x_104289, Value((num(dx_104290) * f18253(get(e_104288, NM(248), SITE(166113)), m3_104174)))); double t256663 = f18255(y_104291, get(e_104288, NM(248), SITE(166114)), foot8_104172, lift6_104186, sc_104188, m3_104174); double t256664 = (num(r_104292) * f18253(get(e_104288, NM(248), SITE(166115)), m3_104174)); double t256665 = (num(r_104292) * f18253(get(e_104288, NM(248), SITE(166116)), m3_104174)); f1856(c2_104176, t256662, Value(t256663), Value(t256664), Value(t256665), ({ const Value t256659[] = {({ const Value t256660 = L3_104179; ({ const Value t256661[] = {get(e_104288, NM(160), SITE(166117))}; invoke(t256660, NM(297), SITE(166118), t256661, uint32_t(1)); }); }), get(e_104288, NM(160), SITE(166119)), Value((0.1 * num(lit7_104182)))}; call(G.mixc2_1897, undefined, t256659, uint32_t(3)); }), a2_104293); });
}
}
}
}
(void)({ const Value t256666 = Value(array()); set(self, NM(3888), t256666, SITE(166120)); t256666; });
(void)({ const Value t256667 = Value(array()); set(self, NM(538), t256667, SITE(166121)); t256667; });
for (Walk t256668(P15_104203); t256668.next();) { Value q2_104294 = t256668.now();
for (Walk t256669(get(q2_104294, NM(288), SITE(166122))); t256669.next();) { Value e_104295 = t256669.now();
{
Value x_104296 = ({ Value t256670 = get(e_104295, NM(114), SITE(166123)); f18254(t256670, get(e_104295, NM(248), SITE(166124)), x02_104187, s2_104181, sc_104188, m3_104174); });
if ((less(x_104296, Value((num(get(box10_104177, NM(7), SITE(166125))) - 40.0)), 1) && less(x_104296, add(right_104178, Value(40.0)), 0))) {
(void)({ const Value t256671 = (truthy(get(e_104295, NM(93), SITE(166128))) ? get(self, NM(538), SITE(166126)) : get(self, NM(3888), SITE(166127))); ({ const Value t256672[] = {listed({x_104296, Value(({ Value t256673 = get(e_104295, NM(8), SITE(166129)); f18255(t256673, get(e_104295, NM(248), SITE(166130)), foot8_104172, lift6_104186, sc_104188, m3_104174); })), e_104295})}; invoke(t256671, NM(2), SITE(166131), t256672, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S37_104184, NM(279), SITE(166132)))) {
{
for (Walk t256674(get(self, NM(3888), SITE(166133))); t256674.next();) { const Value t256675 = listOf(t256674.now()); Value x_104297 = element(t256675, 0.0); Value y_104298 = element(t256675, 1.0); Value e_104299 = element(t256675, 2.0);
if (truthy(({ Value t256677; t256677 = ({ const Value t256678 = get(e_104299, NM(1652), SITE(166134)); if (t256678.none()) goto L256676; get(t256678, NM(296), SITE(166135)); }); L256676: t256677; }))) {
{
double d_104300 = (num(m3_104174) * 0.5);
(void)({ const Value t256680 = ({ const Value t256679[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_1896, undefined, t256679, uint32_t(1)); }); set(c2_104176, NM(27), t256680, SITE(166136)); t256680; });
(void)({ const Value t256681 = c2_104176; ({ const Value t256682[] = {Value((num(x_104297) - (1.5 * num(m3_104174)))), Value((num(y_104298) - (0.06 * num(m3_104174)))), Value((3.0 * num(m3_104174))), Value(Jmax(1.2, (0.1 * num(m3_104174))))}; invoke(t256681, NM(46), SITE(166137), t256682, uint32_t(4)); }); });
(void)({ double t256685 = (2.4 * num(m3_104174)); f1856(c2_104176, x_104297, y_104298, Value(t256685), Value(d_104300), ({ const Value t256683 = get(e_104299, NM(160), SITE(166138)); ({ const Value t256684[] = {Value(function(w18269, "", 1, {}, 2))}; invoke(t256683, NM(16), SITE(166139), t256684, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit7_104182, Value(0.04), 1)) {
for (Walk t256686(get(self, NM(538), SITE(166140))); t256686.next();) { const Value t256687 = listOf(t256686.now()); Value x_104302 = element(t256687, 0.0); Value y_104303 = element(t256687, 1.0); Value e_104304 = element(t256687, 2.0);
(void)({ double t256690 = ((num(get(e_104304, NM(158), SITE(166141))) * num(m3_104174)) * 1.1); double t256691 = ((num(get(e_104304, NM(158), SITE(166142))) * num(m3_104174)) * 0.7); Value t256692 = ({ const Value t256688 = get(e_104304, NM(160), SITE(166143)); ({ const Value t256689[] = {Value(function(w18270, "", 1, {}, 2))}; invoke(t256688, NM(16), SITE(166144), t256689, uint32_t(1)); }); }); f1856(c2_104176, x_104302, y_104303, Value(t256690), Value(t256691), t256692, Value((((0.34 * num(get(e_104304, NM(126), SITE(166145)))) * num(lit7_104182)) * 2.0))); });
}
}
return undefined;
}
// word 155100
Value w18308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_104532 = get(self, NM(151), SITE(166543));
if (truthy(({ const bool t257202 = !truthy(h4_104532); t257202 ? Value(t257202) : get(self, NM(376), SITE(166544)); }))) {
return null;
}
return (less(get(h4_104532, NM(1307), SITE(166550)), Value(0.15), 1) ? TX(14334) : (less(get(h4_104532, NM(2959), SITE(166549)), Value(0.1), 1) ? TX(14335) : (less(get(h4_104532, NM(520), SITE(166548)), Value(0.3), 1) ? TX(14336) : (less(get(h4_104532, NM(1217), SITE(166547)), Value(0.1), 1) ? TX(14337) : (less(get(h4_104532, NM(1291), SITE(166546)), Value(0.02), 1) ? TX(7090) : (less(get(h4_104532, NM(302), SITE(166545)), Value((-4.0)), 0) ? TX(14338) : TX(14339)))))));
}
// fresh 155661
Value w18347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t257892 = Value(object()); set(self, NM(2117), t257892, SITE(167262)); t257892; });
return undefined;
}
// constructor 155763
Value w18355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_104781 = c[0]; Value app_104782 = c[1]; 
(void)({ const Value t257991 = self; ({ const Value t257992[] = {el2_104781}; invoke(t257991, NM(3565), SITE(167347), t257992, uint32_t(1)); }); });
(void)({ const Value t257994 = ({ const Value t257993[] = {el2_104781}; construct(G.Surface_48, t257993, uint32_t(1)); }); set(self, NM(78), t257994, SITE(167348)); t257994; });
(void)({ const bool t257995 = true; set(get(self, NM(78), SITE(167349)), NM(159), Value(t257995), SITE(167350)); t257995; });
(void)({ Value t257998 = get(self, NM(78), SITE(167351)); ({ const Value t257997 = ({ const Value t257996[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t257996, uint32_t(3)); }); set(t257998, NM(512), t257997, SITE(167352)); t257997; }); });
(void)({ const Value t257999 = app_104782; set(self, NM(3636), t257999, SITE(167353)); t257999; });
(void)({ const Value t258002 = ({ const Value t258000 = get(app_104782, NM(1555), SITE(167354)); ({ const Value t258001[] = {TX(14342), Value(object())}; invoke(t258000, NM(197), SITE(167355), t258001, uint32_t(2)); }); }); set(self, NM(1416), t258002, SITE(167356)); t258002; });
{
Value o_104783 = ({ Obj* t258003 = object(1); copyInto(t258003, ({ const Value t258004 = get(app_104782, NM(1555), SITE(167357)); ({ const Value t258005[] = {TX(14343), Value(object())}; invoke(t258004, NM(197), SITE(167358), t258005, uint32_t(2)); }); })); Value{t258003}; });
if ((({ Value t258006 = get(o_104783, NM(188), SITE(167359)); equal(t258006, ({ 0.0; undefined; })); }) && ({ Value t258007 = get(o_104783, NM(133), SITE(167360)); !equal(t258007, ({ 0.0; undefined; })); }))) {
(void)({ const Value t258010 = ({ const Value t258009 = ({ Value t258008 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t258008, get(o_104783, NM(133), SITE(167361))); }); !t258009.none() ? t258009 : Value(0.0); }); set(o_104783, NM(133), t258010, SITE(167362)); t258010; });
}
if (!equal(get(o_104783, NM(188), SITE(167363)), Value(3.0))) {
{
for (Walk t258011(listed({listed({TX(14344), Value(0.0)}), listed({TX(14345), Value(1.0)}), listed({TX(14346), Value(0.0)}), listed({TX(14347), Value(0.0)})})); t258011.next();) { const Value t258012 = listOf(t258011.now()); Value k_104784 = element(t258012, 0.0); Value was_104785 = element(t258012, 1.0);
if (equal(element(o_104783, k_104784), was_104785)) {
(void)eraseAt(o_104783, k_104784);
}
}
(void)({ const double t258013 = 3.0; set(o_104783, NM(188), Value(t258013), SITE(167364)); t258013; });
}
}
(void)({ const Value t258015 = ({ Obj* t258014 = object(2); copyInto(t258014, G.TOUR_4963); copyInto(t258014, o_104783); Value{t258014}; }); set(self, NM(200), t258015, SITE(167365)); t258015; });
}
{
Value b_104786 = ({ const Value t258016 = get(app_104782, NM(1555), SITE(167366)); ({ const Value t258017[] = {TX(14348), null}; invoke(t258016, NM(197), SITE(167367), t258017, uint32_t(2)); }); });
(void)({ const Value t258021 = (truthy(({ const Value t258020 = b_104786; !truthy(t258020) ? t258020 : Value((std::fabs(({ Value t258019 = ({ const Value t258018 = global(NM(541), SITE(167368)); invoke(t258018, NM(577), SITE(167369), nullptr, uint32_t(0)); }); (num(t258019) - num(get(b_104786, NM(54), SITE(167370)))); })) < 600000.0)); })) ? b_104786 : null); set(self, NM(653), t258021, SITE(167371)); t258021; });
}
if (!truthy(({ Value t258022 = G.LANDS2_3465; element(t258022, get(get(self, NM(200), SITE(167372)), NM(79), SITE(167373))); }))) {
(void)({ const double t258023 = 0.0; set(get(self, NM(200), SITE(167374)), NM(79), Value(t258023), SITE(167375)); t258023; });
}
(void)({ const Value t258026 = ({ const Value t258025 = ({ Value t258024 = get(self, NM(1416), SITE(167376)); element(t258024, get(self, NM(50), SITE(167377))); }); truthy(t258025) ? t258025 : (truthy(get(get(self, NM(200), SITE(167379)), NM(79), SITE(167380))) ? Value(object()) : get(self, NM(1416), SITE(167378))); }); set(self, NM(673), t258026, SITE(167381)); t258026; });
(void)({ const Value t258027 = Value(array()); set(self, NM(1373), t258027, SITE(167382)); t258027; });
(void)({ const double t258028 = 0.34; set(self, NM(54), Value(t258028), SITE(167383)); t258028; });
(void)({ const double t258029 = 0.0; set(self, NM(154), Value(t258029), SITE(167384)); t258029; });
(void)({ const double t258030 = 0.0; set(self, NM(719), Value(t258030), SITE(167385)); t258030; });
(void)({ const Value t258031 = construct(G.Scene3_4719, nullptr, uint32_t(0)); set(self, NM(2067), t258031, SITE(167386)); t258031; });
(void)({ const bool t258032 = true; set(get(self, NM(2067), SITE(167387)), NM(3584), Value(t258032), SITE(167388)); t258032; });
(void)({ const Value t258033 = construct(G.Motion_317, nullptr, uint32_t(0)); set(self, NM(1376), t258033, SITE(167389)); t258033; });
(void)({ const bool t258034 = false; set(self, NM(547), Value(t258034), SITE(167390)); t258034; });
(void)({ const Value t258035 = made(SHAPE(2478), {TX(237), Value(0.0)}); set(self, NM(468), t258035, SITE(167391)); t258035; });
(void)({ const double t258036 = 0.0; set(self, NM(2180), Value(t258036), SITE(167392)); t258036; });
(void)({ const double t258037 = 0.0; set(self, NM(146), Value(t258037), SITE(167393)); t258037; });
(void)({ const Value t258039 = ({ const Value t258038 = get(get(self, NM(673), SITE(167394)), NM(78), SITE(167395)); !t258038.none() ? t258038 : Value(1200.0); }); set(self, NM(1819), t258039, SITE(167396)); t258039; });
(void)({ const Value t258041 = ({ const Value t258040 = get(get(self, NM(673), SITE(167397)), NM(2643), SITE(167398)); !t258040.none() ? t258040 : Value(0.0); }); set(self, NM(2643), t258041, SITE(167399)); t258041; });
(void)({ const Value t258042 = null; set(self, NM(150), t258042, SITE(167400)); t258042; });
return self;
}
// function 156552
Value w18432(const Call& c) { (void)c;   const Value at15_105117 = c.fn->held_()[0]; const double h5_105120 = num(c.fn->held_()[1]);  Value s2_105121 = c[0]; Value z_105122 = c[1]; 
return ({ const Value t259724[] = {add(s2_105121, Value(h5_105120)), z_105122}; call(at15_105117, undefined, t259724, uint32_t(2)); });
}
// key 157443
Value w18542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_105521 = c[0]; 
if (equal(k_105521, TX(14084))) {
(void)({ const Value t260466 = self; invoke(t260466, NM(981), SITE(170211), nullptr, uint32_t(0)); });
} else {
if (((equal(get(self, NM(1985), SITE(170212)), Value(0.0)) && equal(get(self, NM(1158), SITE(170213)), TX(14489))) && (equal(k_105521, TX(14490)) || equal(k_105521, TX(14491))))) {
(void)({ const Value t260467 = self; ({ const Value t260468[] = {Value((equal(k_105521, TX(14490)) ? (-1.0) : 1.0))}; invoke(t260467, NM(2453), SITE(170214), t260468, uint32_t(1)); }); });
} else {
if ((equal(k_105521, TX(14492)) || equal(k_105521, TX(14493)))) {
(void)({ const Value t260469 = self; ({ const Value t260470[] = {Value(1.0)}; invoke(t260469, NM(391), SITE(170215), t260470, uint32_t(1)); }); });
} else {
if ((equal(k_105521, TX(14494)) || equal(k_105521, TX(14495)))) {
(void)({ const Value t260471 = self; ({ const Value t260472[] = {Value((-1.0))}; invoke(t260471, NM(391), SITE(170216), t260472, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// band7 157642
Value f18559(double a2_105611, double b_105612, Value col_105613, Value x_105573, Value ZS_105595, double vx_105580, double eye4_105592, double bend3_105588, double K_105590, double hy2_105581, double high4_105586) { 
(void)({ const Value t260785 = col_105613; set(x_105573, NM(27), t260785, SITE(170541)); t260785; });
(void)({ const Value t260786 = x_105573; invoke(t260786, NM(180), SITE(170542), nullptr, uint32_t(0)); });
{ double i_105614 = 0.0;
for (; ({ double t260788 = i_105614; less(Value(t260788), lengthOf(ZS_105595, SITE(170543)), 0); }); (i_105614 = (i_105614 + 1.0))) {
if (truthy(i_105614)) { (void)({ const Value t260789 = x_105573; ({ const Value t260790[] = {Value(f18557(a2_105611, element(ZS_105595, i_105614), vx_105580, eye4_105592, bend3_105588, K_105590)), Value(f18558(element(ZS_105595, i_105614), hy2_105581, high4_105586, K_105590))}; invoke(t260789, NM(186), SITE(170544), t260790, uint32_t(2)); }); });
 } else { (void)({ const Value t260791 = x_105573; ({ const Value t260792[] = {Value(f18557(a2_105611, element(ZS_105595, i_105614), vx_105580, eye4_105592, bend3_105588, K_105590)), Value(f18558(element(ZS_105595, i_105614), hy2_105581, high4_105586, K_105590))}; invoke(t260791, NM(187), SITE(170545), t260792, uint32_t(2)); }); });
 }
} }
{ double i_105615 = (num(lengthOf(ZS_105595, SITE(170546))) - 1.0);
for (; (i_105615 >= 0.0); (i_105615 = (i_105615 - 1.0))) {
(void)({ const Value t260794 = x_105573; ({ const Value t260795[] = {Value(f18557(b_105612, element(ZS_105595, i_105615), vx_105580, eye4_105592, bend3_105588, K_105590)), Value(f18558(element(ZS_105595, i_105615), hy2_105581, high4_105586, K_105590))}; invoke(t260794, NM(186), SITE(170547), t260795, uint32_t(2)); }); });
} }
(void)({ const Value t260796 = x_105573; invoke(t260796, NM(182), SITE(170548), nullptr, uint32_t(0)); });
return undefined;
}
// ball4 157816
Value f18566(Value X_105698, double Y_105699, double r_105700, Value l_105701, Value x_105683) { 
Value g_105702 = ({ const Value t260926 = x_105683; ({ const Value t260927[] = {X_105698, Value(Y_105699), Value(0.0), X_105698, Value(Y_105699), Value(r_105700)}; invoke(t260926, NM(44), SITE(170632), t260927, uint32_t(6)); }); });
for (Walk t260928(l_105701); t260928.next();) { const Value t260929 = listOf(t260928.now()); Value a2_105703 = element(t260929, 0.0); Value c2_105704 = element(t260929, 1.0);
(void)({ const Value t260930 = g_105702; ({ const Value t260931[] = {a2_105703, c2_105704}; invoke(t260930, NM(45), SITE(170633), t260931, uint32_t(2)); }); });
}
return g_105702;
}
// function 157856
Value w18568(const Call& c) { (void)c;     Value a2_105707 = c[0]; 
return listed({element(a2_105707, 0.0), element(a2_105707, 2.0)});
}
// function 158077
Value w18602(const Call& c) { (void)c;      
return undefined;
}
// then 158964
Value w18662(const Call& c) { (void)c;     Value x_105885 = c[0]; Value k_105886 = c[1]; 
return (equal(k_105886, TX(3301)) ? listed({listed({TX(3240), TX(14709), TX(14612)})}) : listed({listed({TX(3240), TX(14710), TX(14711)})}));
}
// then 159091
Value w18701(const Call& c) { (void)c;     Value x_105920 = c[0]; Value k_105921 = c[1]; 
return (equal(k_105921, TX(348)) ? listed({listed({TX(2), TX(14852)})}) : listed({listed({TX(2), TX(14853)})}));
}
// ask 159137
Value w18714(const Call& c) { Globals& G = *now_; (void)c;     Value x_105932 = c[0]; 
return listed({TX(14910), ({ Arr* t261449 = array(3); spread(t261449, (truthy(({ const Value t261451[] = {x_105932}; call(G.know_5037, undefined, t261451, uint32_t(1)); })) ? listed({listed({TX(3029), TX(14911), glue({({ const Value t261450[] = {G.FOOT3_5031}; call(G.cap2_5033, undefined, t261450, uint32_t(1)); }), TX(14912)})})}) : Value(array()))); t261449->push(listed({TX(3406), TX(14913), TX(14914)})); t261449->push(listed({TX(14788), TX(14915), TX(14916)})); Value{t261449}; })});
}
// none 159294
Value w18771(const Call& c) { (void)c;      
return TX(15103);
}
// tease 159534
Value w18829(const Call& c) { (void)c;      
return TX(15349);
}
// lines 159568
Value w18838(const Call& c) { Globals& G = *now_; (void)c;     Value x_106058 = c[0]; 
Value e_106059 = get(get(get(x_106058, NM(78), SITE(171292)), NM(2062), SITE(171293)), NM(76), SITE(171294));
return ({ Arr* t261555 = array(10); t261555->push(listed({TX(327), TX(15399)})); t261555->push(listed({TX(2), TX(15400)})); t261555->push(listed({TX(2526), TX(15401), TX(14606)})); t261555->push(listed({TX(2), TX(15402)})); t261555->push(listed({TX(327), TX(15403)})); spread(t261555, (equal(e_106059, TX(3035)) ? listed({listed({TX(2), TX(15404)}), listed({TX(2), TX(15405)}), listed({TX(2527), TX(15406), TX(15407)})}) : (equal(e_106059, TX(2470)) ? listed({listed({TX(2), TX(15408)}), listed({TX(2527), TX(15409), TX(14574)})}) : (equal(e_106059, TX(3036)) ? listed({listed({TX(2), TX(15410)}), listed({TX(2), TX(15411)}), listed({TX(2527), TX(15412), TX(15413)})}) : listed({listed({TX(2), TX(15414)}), listed({TX(2), TX(15415)}), listed({TX(2527), TX(15416), TX(6500)}), listed({TX(14581), TX(15417), TX(13865)})}))))); spread(t261555, (equal(get(get(x_106058, NM(202), SITE(171295)), NM(2060), SITE(171296)), TX(3031)) ? listed({listed({TX(2), TX(15418)})}) : (truthy(({ const Value t261556[] = {x_106058}; call(G.told2_5034, undefined, t261556, uint32_t(1)); })) ? listed({listed({TX(3032), TX(15419), TX(15420)})}) : Value(array())))); spread(t261555, (equal(get(get(x_106058, NM(248), SITE(171299)), NM(116), SITE(171300)), TX(39)) ? listed({listed({TX(14604), TX(15421), TX(15422)})}) : (equal(get(get(x_106058, NM(248), SITE(171297)), NM(116), SITE(171298)), TX(8666)) ? listed({listed({TX(14604), TX(15423), TX(15422)})}) : Value(array())))); t261555->push(listed({TX(327), TX(15424)})); t261555->push(listed({TX(2527), TX(15425), TX(289)})); Value{t261555}; });
}
// whose 160126
Value w18942(const Call& c) { Globals& G = *now_; (void)c;     Value i_106192 = c[0]; Value f3_106193 = c[1]; 
return (truthy(({ const Value t261688 = listed({TX(2823), TX(2824)}); ({ const Value t261689[] = {get(element(G.FAULTS_5092, f3_106193), NM(1849), SITE(171450))}; invoke(t261688, NM(306), SITE(171451), t261689, uint32_t(1)); }); })) ? ({ const Value t261686[] = {i_106192}; call(G.engineOf_120, undefined, t261686, uint32_t(1)); }) : ({ const Value t261687[] = {i_106192}; call(G.bodyOf_119, undefined, t261687, uint32_t(1)); }));
}
// function 160235
Value w18964(const Call& c) { Globals& G = *now_; (void)c;     const Value t261757 = listOf(c[0]); Value k_106226 = element(t261757, 0.0); Value v_106227 = element(t261757, 1.0); 
return glue({({ const Value t261758[] = {k_106226}; call(G.cap3_5133, undefined, t261758, uint32_t(1)); }), TX(231), ({ const Value t261759[] = {v_106227}; call(G.plus_5138, undefined, t261759, uint32_t(1)); })});
}
// shiftPay 160364
Value w19004(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106317 = c[0]; 
return Value(({ double t261915 = G.SHIFT_5118; (t261915 + (5.0 * Jround((num(get(s2_106317, NM(65), SITE(171618))) * 0.3)))); }));
}
// function 163003
Value w19365(const Call& c) { (void)c;     Value c2_106990 = c[0]; 
return ({ const Value t263940 = get(c2_106990, NM(1995), SITE(173279)); !truthy(t263940) ? t263940 : Value(less(get(get(c2_106990, NM(1995), SITE(173280)), NM(12), SITE(173281)), Value(0.0), 1)); });
}
// function 163075
Value w19396(const Call& c) { Globals& G = *now_; (void)c;     Value x_107068 = c[0]; 
return ({ const Value t264378[] = {glue({TX(16134), ({ const Value t264379[] = {get(x_107068, NM(141), SITE(173720))}; call(G.the_5080, undefined, t264379, uint32_t(1)); })}), listed({TX(2859), get(x_107068, NM(50), SITE(173721))})}; call(G.go_5317, undefined, t264378, uint32_t(2)); });
}
// function 163116
Value w19436(const Call& c) { (void)c;     Value p_107140 = c[0]; 
return element(made(SHAPE(2616), {TX(14106), TX(4974), TX(16241)}), p_107140);
}
// bank 163178
Value w19480(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107216 = c[0]; 
Value bad_107217 = ({ const Value t265076[] = {s2_107216}; call(G.hopeless_5257, undefined, t265076, uint32_t(1)); });
return made(SHAPE(2631), {TX(3095), TX(3723), glue({(truthy(get(s2_107216, NM(2038), SITE(174440))) ? glue({TX(16328), ({ const Value t265077[] = {get(get(s2_107216, NM(2038), SITE(174436)), NM(12), SITE(174437))}; call(G.money_5059, undefined, t265077, uint32_t(1)); }), TX(16329), ({ const Value t265078[] = {({ const Value t265079[] = {get(s2_107216, NM(2038), SITE(174438))}; call(G.weekly_5261, undefined, t265079, uint32_t(1)); })}; call(G.money_5059, undefined, t265078, uint32_t(1)); }), TX(16330)}) : (less(get(s2_107216, NM(1966), SITE(174439)), Value(0.0), 0) ? TX(16331) : TX(16332)))}), G.SCREENS_5319, ({ Arr* t265080 = array(3); spread(t265080, ({ const Value t265081[] = {s2_107216}; call(G.base9_5320, undefined, t265081, uint32_t(1)); })); t265080->push(listed({TX(16333), ({ const Value t265082[] = {({ const Value t265083[] = {({ const Value t265084 = get(s2_107216, NM(1431), SITE(174441)); ({ const Value t265085[] = {Value(function(w19481, "", 1, {s2_107216}, 2))}; invoke(t265084, NM(16), SITE(174442), t265085, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t265083, uint32_t(1)); })}; call(G.money_5059, undefined, t265082, uint32_t(1)); })})); spread(t265080, ({ const Value t265090 = ({ const Value t265088 = ({ const Value t265086 = global(NM(51), SITE(174443)); ({ const Value t265087[] = {get(s2_107216, NM(2027), SITE(174444))}; invoke(t265086, NM(52), SITE(174445), t265087, uint32_t(1)); }); }); ({ const Value t265089[] = {Value(function(w19482, "", 1, {}, 2))}; invoke(t265088, NM(53), SITE(174446), t265089, uint32_t(1)); }); }); ({ const Value t265091[] = {Value(function(w19483, "", 1, {}, 2))}; invoke(t265090, NM(16), SITE(174447), t265091, uint32_t(1)); }); })); Value{t265080}; }), listed({made(SHAPE(751), {TX(16334), (less(get(s2_107216, NM(1966), SITE(174448)), Value(0.0), 0) ? TX(16335) : TX(2)), ({ Arr* t265092 = array(4); spread(t265092, (less(get(s2_107216, NM(1966), SITE(174453)), Value(0.0), 0) ? listed({({ const Value t265093[] = {TX(16336), listed({TX(16337)}), made(SHAPE(2632), {Value(((-num(get(s2_107216, NM(1966), SITE(174449)))) + 500.0)), glue({TX(16338), ({ const Value t265094[] = {({ Value t265099 = ({ const Value t265098 = ({ Value t265096; t265096 = ({ const Value t265097 = get(s2_107216, NM(2038), SITE(174450)); if (t265097.none()) goto L265095; get(t265097, NM(12), SITE(174451)); }); L265095: t265096; }); truthy(t265098) ? t265098 : Value(0.0); }); add(t265099, Value((((-num(get(s2_107216, NM(1966), SITE(174452)))) + 500.0) * 1.12))); })}; call(G.money_5059, undefined, t265094, uint32_t(1)); }), TX(2873)}), Value(true)})}; call(G.ch_5316, undefined, t265093, uint32_t(3)); })}) : Value(array()))); spread(t265092, (truthy(({ const Value t265106 = get(s2_107216, NM(2038), SITE(174459)); !truthy(t265106) ? t265106 : Value(less(get(s2_107216, NM(1966), SITE(174460)), Value(0.0), 1)); })) ? ({ const Value t265104 = ({ const Value t265102 = ({ Arr* t265100 = array(1); spread(t265100, ({ const Value t265101[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_107216, NM(2038), SITE(174454)), NM(12), SITE(174455)))))})}; construct(global(NM(483), SITE(174456)), t265101, uint32_t(1)); })); Value{t265100}; }); ({ const Value t265103[] = {Value(function(w19484, "", 1, {s2_107216}, 2))}; invoke(t265102, NM(53), SITE(174457), t265103, uint32_t(1)); }); }); ({ const Value t265105[] = {Value(function(w19485, "", 1, {s2_107216}, 2))}; invoke(t265104, NM(16), SITE(174458), t265105, uint32_t(1)); }); }) : Value(array()))); spread(t265092, (truthy(({ const Value t265110 = get(s2_107216, NM(2038), SITE(174462)); truthy(t265110) ? t265110 : Value(less(get(s2_107216, NM(1966), SITE(174463)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t265108 = ({ const Value t265107[] = {s2_107216}; call(G.loanSizes_5262, undefined, t265107, uint32_t(1)); }); ({ const Value t265109[] = {Value(function(w19486, "", 1, {s2_107216}, 2))}; invoke(t265108, NM(16), SITE(174461), t265109, uint32_t(1)); }); }))); spread(t265092, (truthy(bad_107217) ? listed({({ const Value t265111[] = {TX(16339), listed({TX(3031)}), made(SHAPE(753), {TX(16340)})}; call(G.ch_5316, undefined, t265111, uint32_t(3)); })}) : Value(array()))); Value{t265092}; })}), made(SHAPE(751), {TX(16341), glue({(({ Value t265113 = get(s2_107216, NM(2108), SITE(174468)); less(t265113, ({ const Value t265112[] = {s2_107216}; call(G.stamp2_5173, undefined, t265112, uint32_t(1)); }), 1); }) ? TX(16342) : (truthy(get(s2_107216, NM(2106), SITE(174467))) ? glue({get(s2_107216, NM(2107), SITE(174464)), TX(16343), (less(get(s2_107216, NM(2107), SITE(174465)), Value(1.0), 1) ? TX(372) : TX(2)), TX(16344), Value(Jround(((Jpow(1.45, num(get(s2_107216, NM(2106), SITE(174466)))) - 1.0) * 100.0))), TX(16345)}) : TX(16346)))}), Value(array())}), made(SHAPE(776), {Value(1.0), TX(16347), ({ Value t265114 = G.LEVELNAME_5114; element(t265114, get(s2_107216, NM(449), SITE(174469))); }), TX(16348), ({ const Value t265115 = G.LEVELNAME_5114; ({ const Value t265116[] = {Value(function(w19487, "", 2, {s2_107216}, 2))}; invoke(t265115, NM(16), SITE(174470), t265116, uint32_t(1)); }); })})})});
}
// function 164112
Value w19586(const Call& c) { (void)c;   const Value c2_107446 = c.fn->held_()[0];  Value p_107447 = c[0]; 
return ({ Value t265753 = get(c2_107446, NM(78), SITE(175272)); f5587(p_107447, Value(1.3), Value(0.95), t265753, get(c2_107446, NM(153), SITE(175273)), TX(2920)); });
}
// fits 164816
Value w19712(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_5422;
}
// stands 164825
Value w19721(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_5443;
}
// S17 164969
Value w19742(const Call& c) { Globals& G = *now_; (void)c;     Value t_107786 = c[0]; Value a2_107787 = c[1]; Value b_107788 = c[2]; 
return ({ const Value t266533[] = {Value(({ double t266534 = (num(t_107786) - num(a2_107787)); (t266534 / (num(b_107788) - num(a2_107787))); }))}; call(G.ease15_5403, undefined, t266533, uint32_t(1)); });
}
// function 166451
Value w19953(const Call& c) { (void)c;   const Value s2_108231 = c.fn->held_()[0]; const Value p_108230 = c.fn->held_()[1]; const double j_108234 = num(c.fn->held_()[2]);  const Value t267753 = listOf(c[0]); Value q2_108235 = element(t267753, 0.0); Value a2_108236 = element(t267753, 1.0); Value n3_108237 = c[1]; 
return ((equal(n3_108237, Value(2.0)) && less(get(s2_108231, NM(2313), SITE(176917)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t267754 = p_108230; ({ const Value t267755[] = {({ Value t267757 = add(a2_108236, Value((truthy(get(s2_108231, NM(142), SITE(176912))) ? Jmin(0.14, ({ double t267756 = (num(get(s2_108231, NM(142), SITE(176911))) * 0.01); (t267756 * (1.0 + Jmod(num(n3_108237), 3.0))); })) : 0.0))); add(t267757, Value((j_108234 * (truthy(double(i32(num(n3_108237)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_108237, Value(2.0)) && less(get(s2_108231, NM(2313), SITE(176915)), Value(0.0), 1)) ? ({ double t267758 = (4.9 * num(get(s2_108231, NM(2313), SITE(176913)))); (t267758 * num(get(s2_108231, NM(2313), SITE(176914)))); }) : 0.0))), Value(function(w19954, "", 1, {q2_108235}, 2))}; invoke(t267754, NM(458), SITE(176916), t267755, uint32_t(3)); }); }));
}
// function 167496
Value w20092(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108599 = c[0]; 
const Value t268814 = c2_108599; needObject(t268814); Value P15_108600 = get(t268814, NM(794), SITE(177702)); Value x_108601 = add(get(get(get(P15_108600, NM(54), SITE(177703)), NM(1012), SITE(177704)), NM(7), SITE(177705)), Value(0.9)); Value w_108602 = ({ const Value t268815[] = {TX(2952), get(P15_108600, NM(476), SITE(177706)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t268815, uint32_t(3)); });
(void)({ const Value t268818 = ({ const Value t268816 = w_108602; ({ const Value t268817[] = {x_108601, Value(1.0)}; invoke(t268816, NM(1062), SITE(177707), t268817, uint32_t(2)); }); }); ({ const Value t268819[] = {Value(1.0)}; invoke(t268818, NM(801), SITE(177708), t268819, uint32_t(1)); }); });
Value t0_108603 = get(w_108602, NM(153), SITE(177709));
(void)({ const Value t268828 = ({ const Value t268826 = ({ const Value t268824 = ({ const Value t268822 = ({ const Value t268820 = w_108602; ({ const Value t268821[] = {TX(361), Value(3.2), made(SHAPE(2686), {TX(1104), made(SHAPE(976), {listed({Value(0.12), Value(0.34)})})})}; invoke(t268820, NM(1066), SITE(177710), t268821, uint32_t(3)); }); }); ({ const Value t268823[] = {TX(70), Value(0.8)}; invoke(t268822, NM(1066), SITE(177711), t268823, uint32_t(2)); }); }); ({ const Value t268825[] = {TX(1086), Value(1.8), made(SHAPE(927), {made(SHAPE(951), {Value((-0.3))})})}; invoke(t268824, NM(1066), SITE(177712), t268825, uint32_t(3)); }); }); ({ const Value t268827[] = {get(P15_108600, NM(476), SITE(177713)), Value(1.0)}; invoke(t268826, NM(1062), SITE(177714), t268827, uint32_t(2)); }); }); invoke(t268828, NM(76), SITE(177715), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108602, NM(153), SITE(177716)), Value(array()), Value(array()), Value(function(w20093, "at", 1, {w_108602}, 2))});
}
// function 167727
Value w20132(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_108695 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_108696 = c[0]; 
(void)({ const Value t269116 = p3_108696; ({ const Value t269117[] = {TX(16782), TX(1796), Value(0.0)}; invoke(t269116, NM(248), SITE(177873), t269117, uint32_t(3)); }); });
(void)({ const Value t269118 = p3_108696; ({ const Value t269119[] = {TX(16783), ({ Value t269120 = listed({TX(4209), TX(464), TX(4220), TX(1717), TX(1824), TX(4210), TX(3922)}); element(t269120, n3_108695->v); }), G.INK14_5542, Value(0.006)}; invoke(t269118, NM(248), SITE(177874), t269119, uint32_t(4)); }); });
(void)({ const Value t269121 = p3_108696; ({ const Value t269122[] = {TX(16784), (equal(n3_108695->v, Value(4.0)) ? TX(16785) : TX(1810)), Value(0.0)}; invoke(t269121, NM(248), SITE(177875), t269122, uint32_t(3)); }); });
(void)({ const Value t269123 = p3_108696; ({ const Value t269124[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4570), Value(0.008)}; invoke(t269123, NM(204), SITE(177876), t269124, uint32_t(3)); }); });
if (equal(n3_108695->v, Value(4.0))) {
(void)({ const Value t269125 = p3_108696; ({ const Value t269126[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(668), Value(0.004)}; invoke(t269125, NM(204), SITE(177877), t269126, uint32_t(3)); }); });
}
return undefined;
}
// function 167847
Value w20150(const Call& c) { (void)c;   const Value c2_108730 = c.fn->held_()[0]; const double a2_108731 = num(c.fn->held_()[1]);  Value p_108732 = c[0]; 
return ({ const Value t269268 = p_108732; ({ const Value t269269[] = {Value(0.0), Value(0.0), Value(function(w20151, "", 1, {c2_108730}, 2)), Value(a2_108731)}; invoke(t269268, NM(458), SITE(177961), t269269, uint32_t(4)); }); });
}
// function 167866
Value w20155(const Call& c) { (void)c;     Value c2_108742 = c[0]; 
{ double n3_108743 = 0.0;
for (; (n3_108743 < 9.0); (n3_108743 = (n3_108743 + 1.0))) {
{
Value u_108744 = ({ Value t269298 = get(c2_108742, NM(153), SITE(177985)); f61(t269298, 0.05, n3_108743, Value(9.0), undefined); });
(void)({ const Value t269299 = get(c2_108742, NM(254), SITE(177986)); ({ const Value t269300[] = {({ const Value t269301 = c2_108742; ({ const Value t269302[] = {Value(({ double t269305 = ({ double t269303 = (num(get(get(c2_108742, NM(794), SITE(177987)), NM(160), SITE(177988))) - 0.9); (t269303 + (n3_108743 * 0.22)); }); (t269305 + (0.1 * std::sin(num(({ Value t269304 = get(c2_108742, NM(153), SITE(177989)); add(t269304, Value(n3_108743)); }))))); }))}; invoke(t269301, NM(114), SITE(177990), t269302, uint32_t(1)); }); }), Value(({ Value t269307 = get(get(c2_108742, NM(561), SITE(177991)), NM(8), SITE(177992)); (num(t269307) - ({ double t269306 = (0.4 + (num(u_108744) * 1.7)); (t269306 * num(get(get(c2_108742, NM(561), SITE(177993)), NM(164), SITE(177994)))); })); })), Value(function(w20156, "", 1, {u_108744}, 2))}; invoke(t269299, NM(54), SITE(177995), t269300, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 169763
Value w20342(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109263 = c[0]; 
const Value t270343 = c2_109263; needObject(t270343); Value P15_109264 = get(t270343, NM(794), SITE(178694)); Value w_109265 = ({ const Value t270344[] = {TX(2956), Value((num(get(P15_109264, NM(12), SITE(178695))) - 0.4)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t270344, uint32_t(3)); }); double a2_109266 = (num(get(P15_109264, NM(160), SITE(178696))) - 0.5); Value h4_109267 = ({ const Value t270345[] = {TX(2958), get(P15_109264, NM(476), SITE(178697))}; construct(G.Way2_5384, t270345, uint32_t(2)); }); Value k_109268 = ({ const Value t270346[] = {TX(1276), Value((num(get(P15_109264, NM(12), SITE(178698))) - 0.4)), made(SHAPE(966), {Value(9.5), Value(1.0), made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t270346, uint32_t(3)); });
(void)({ const Value t270349 = ({ const Value t270347 = w_109265; ({ const Value t270348[] = {Value(a2_109266), Value(0.95)}; invoke(t270347, NM(1062), SITE(178699), t270348, uint32_t(2)); }); }); ({ const Value t270350[] = {Value(1.0)}; invoke(t270349, NM(801), SITE(178700), t270350, uint32_t(1)); }); });
Value t0_109269 = get(w_109265, NM(153), SITE(178701));
(void)({ const Value t270355 = ({ const Value t270353 = ({ const Value t270351 = w_109265; ({ const Value t270352[] = {TX(998), Value(2.6), made(SHAPE(143), {TX(949), TX(3926)})}; invoke(t270351, NM(1066), SITE(178702), t270352, uint32_t(3)); }); }); ({ const Value t270354[] = {Value((num(get(P15_109264, NM(12), SITE(178703))) - 0.5)), Value(1.05)}; invoke(t270353, NM(1062), SITE(178704), t270354, uint32_t(2)); }); }); ({ const Value t270356[] = {Value(1.0)}; invoke(t270355, NM(76), SITE(178705), t270356, uint32_t(1)); }); });
Value n0_109270 = add(t0_109269, Value(2.6));
(void)({ const double t270358 = ({ Value t270357 = get(k_109268, NM(153), SITE(178706)); Jmax(num(t270357), num(add(get(w_109265, NM(153), SITE(178707)), Value(0.3)))); }); set(k_109268, NM(153), Value(t270358), SITE(178708)); t270358; });
(void)({ Value t270360 = get(k_109268, NM(164), SITE(178710)); ({ const Value t270359 = listed({Value(0.0), Value((num(get(P15_109264, NM(12), SITE(178709))) - 0.4)), TX(70), made(SHAPE(947), {Value(1.0)})}); put(t270360, Value(0.0), t270359); t270359; }); });
(void)({ const Value t270365 = ({ const Value t270363 = ({ const Value t270361 = k_109268; ({ const Value t270362[] = {Value(a2_109266), Value(0.62), made(SHAPE(140), {TX(952)})}; invoke(t270361, NM(1062), SITE(178711), t270362, uint32_t(3)); }); }); ({ const Value t270364[] = {Value((num(get(P15_109264, NM(12), SITE(178712))) - 0.5)), Value(1.3), made(SHAPE(140), {TX(952)})}; invoke(t270363, NM(1062), SITE(178713), t270364, uint32_t(3)); }); }); ({ const Value t270366[] = {Value(1.0)}; invoke(t270365, NM(76), SITE(178714), t270366, uint32_t(1)); }); });
(void)({ const Value t270377 = ({ const Value t270375 = ({ const Value t270373 = ({ const Value t270371 = ({ const Value t270369 = ({ const Value t270367 = h4_109267; ({ const Value t270368[] = {Value((num(t0_109269) - 0.6))}; invoke(t270367, NM(1077), SITE(178715), t270368, uint32_t(1)); }); }); ({ const Value t270370[] = {Value((-1.0))}; invoke(t270369, NM(801), SITE(178716), t270370, uint32_t(1)); }); }); ({ const Value t270372[] = {TX(1086), Value(3.4)}; invoke(t270371, NM(1066), SITE(178717), t270372, uint32_t(2)); }); }); ({ const Value t270374[] = {TX(800), Value(1.6)}; invoke(t270373, NM(1066), SITE(178718), t270374, uint32_t(2)); }); }); ({ const Value t270376[] = {TX(1273), Value(2.0)}; invoke(t270375, NM(1066), SITE(178719), t270376, uint32_t(2)); }); }); invoke(t270377, NM(76), SITE(178720), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {Value(({ Value t270378 = get(k_109268, NM(153), SITE(178721)); Jmax(num(t270378), num(get(h4_109267, NM(153), SITE(178722)))); })), listed({listed({add(t0_109269, Value(0.5)), TX(2958), TX(16906)})}), Value(array()), Value(function(w20343, "at", 1, {w_109265, k_109268, t0_109269, Value(a2_109266), P15_109264, h4_109267}, 0))});
}
// at 169773
Value w20343(const Call& c) { (void)c;   const Value w_109265 = c.fn->held_()[0]; const Value k_109268 = c.fn->held_()[1]; const Value t0_109269 = c.fn->held_()[2]; const double a2_109266 = num(c.fn->held_()[3]); const Value P15_109264 = c.fn->held_()[4]; const Value h4_109267 = c.fn->held_()[5];  Value t_109271 = c[0]; 
Value m3_109272 = ({ const Value t270379 = w_109265; ({ const Value t270380[] = {t_109271}; invoke(t270379, NM(54), SITE(178723), t270380, uint32_t(1)); }); }); Value q2_109273 = ({ const Value t270381 = k_109268; ({ const Value t270382[] = {t_109271}; invoke(t270381, NM(54), SITE(178724), t270382, uint32_t(1)); }); }); Value front6_109274 = (truthy(m3_109272) ? (less(t_109271, t0_109269, 0) ? get(m3_109272, NM(7), SITE(178725)) : Value(a2_109266)) : Value(a2_109266)); Value gone2_109275 = (truthy(({ const Value t270384 = q2_109273; !truthy(t270384) ? t270384 : Value(less(t_109271, Value(({ Value t270383 = get(k_109268, NM(153), SITE(178728)); (num(t270383) - (((a2_109266 - num(get(P15_109264, NM(12), SITE(178729)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_109273, NM(7), SITE(178726)) : Value((less(t_109271, Value((num(get(k_109268, NM(153), SITE(178727))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2718), {({ const Value t270385 = h4_109267; ({ const Value t270386[] = {t_109271}; invoke(t270385, NM(54), SITE(178730), t270386, uint32_t(1)); }); }), listed({({ const Value t270388 = m3_109272; !truthy(t270388) ? t270388 : ({ Obj* t270387 = object(4); copyInto(t270387, m3_109272); t270387->put(NM(58), TX(949)); t270387->put(NM(171), TX(3926)); t270387->put(NM(673), Value(1.0)); Value{t270387}; }); }), q2_109273}), ({ const Value t270391 = ({ const Value t270389 = global(NM(175), SITE(178731)); ({ const Value t270390[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w20344, "", 2, {P15_109264}, 2))}; invoke(t270389, NM(131), SITE(178732), t270390, uint32_t(2)); }); }); ({ const Value t270392[] = {Value(function(w20345, "", 1, {front6_109274, gone2_109275}, 2))}; invoke(t270391, NM(53), SITE(178733), t270392, uint32_t(1)); }); })});
}
// function 171135
Value w20564(const Call& c) { (void)c;   const Value G17_109825 = c.fn->held_()[0]; const double up6_109833 = num(c.fn->held_()[1]);  Value p2_109880 = c[0]; 
return ({ const Value t272563 = p2_109880; ({ const Value t272564[] = {get(G17_109825, NM(1996), SITE(180754)), Value(0.0), Value(function(w20565, "", 1, {Value(up6_109833), G17_109825}, 2))}; invoke(t272563, NM(458), SITE(180755), t272564, uint32_t(3)); }); });
}
// function 171136
Value w20566(const Call& c) { (void)c;   const Value G17_109825 = c.fn->held_()[0]; const double up6_109833 = num(c.fn->held_()[1]);  Value p2_109882 = c[0]; 
for (Walk t272566(get(G17_109825, NM(1761), SITE(180757))); t272566.next();) { Value m3_109883 = t272566.now();
(void)({ const Value t272567 = p2_109882; ({ const Value t272568[] = {m3_109883, Value(0.0), Value(function(w20567, "", 1, {Value(up6_109833), G17_109825}, 2))}; invoke(t272567, NM(458), SITE(180758), t272568, uint32_t(3)); }); });
}
return undefined;
}
// function 171663
Value w20671(const Call& c) { (void)c;   const Value c2_110158 = c.fn->held_()[0];  Value p_110172 = c[0]; 
Value G17_110173 = get(c2_110158, NM(452), SITE(181465));
for (Walk t273282(listed({get(G17_110173, NM(653), SITE(181466)), get(G17_110173, NM(387), SITE(181467))})); t273282.next();) { Value w_110174 = t273282.now();
{ double n3_110175 = 0.0;
for (; (n3_110175 < 22.0); (n3_110175 = (n3_110175 + 1.0))) {
{
double a2_110176 = ({ double t273286 = ({ Value t273284 = get(w_110174, NM(7), SITE(181468)); (num(t273284) - (num(get(w_110174, NM(158), SITE(181469))) * 1.15)); }); (t273286 + ((({ double t273285 = n3_110175; (t273285 * num(get(w_110174, NM(158), SITE(181470)))); }) * 2.3) / 21.0)); }); double h4_110177 = (0.1 + (0.16 * std::fabs(std::sin((n3_110175 * 7.3)))));
(void)({ const Value t273287 = p_110172; ({ const Value t273288[] = {listed({listed({Value(a2_110176), Value(0.0)}), listed({Value((a2_110176 + (0.03 * std::sin((n3_110175 * 5.0))))), Value(h4_110177)})}), (truthy(Jmod(n3_110175, 3.0)) ? TX(17016) : TX(17017)), Value(0.012)}; invoke(t273287, NM(204), SITE(181471), t273288, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// sign 172907
Value w20844(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110791 = c[0]; Value n3_110792 = c[1]; 
return ({ const Value t274785[] = {get(c2_110791, NM(153), SITE(182390)), Value(({ double t274786 = G.GLOW2_5781; (t274786 + (num(n3_110792) * 0.16)); })), Value((({ double t274787 = G.GLOW2_5781; (t274787 + (num(n3_110792) * 0.16)); }) + 0.22))}; call(G.st_5743, undefined, t274785, uint32_t(3)); });
}
// function 174204
Value w21012(const Call& c) { Globals& G = *now_; (void)c;   const Value w_111478 = c.fn->held_()[0]; const Value h4_111479 = c.fn->held_()[1]; const Value c2_111480 = c.fn->held_()[2]; const Value e_111481 = c.fn->held_()[3];  Value p3_111482 = c[0]; 
(void)({ const Value t276628 = p3_111482; ({ const Value t276629[] = {Value(0.0), Value((num(w_111478) * 1.4)), Value(0.45), Value(0.007)}; invoke(t276628, NM(341), SITE(183976), t276629, uint32_t(4)); }); });
(void)({ const Value t276630 = p3_111482; ({ const Value t276631[] = {Value((-num(w_111478))), Value(0.0), Value((2.0 * num(w_111478))), h4_111479, ({ const Value t276632 = p3_111482; ({ const Value t276633[] = {Value((-num(w_111478))), Value(0.0), w_111478, Value(0.0), listed({Value(0.0), TX(17397)}), listed({Value(0.35), c2_111480}), listed({Value(1.0), TX(17398)})}; invoke(t276632, NM(266), SITE(183977), t276633, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t276630, NM(158), SITE(183978), t276631, uint32_t(8)); }); });
(void)({ const Value t276634 = p3_111482; ({ const Value t276635[] = {Value(((-num(w_111478)) - 0.002)), Value((num(h4_111479) - 0.004)), Value(((2.0 * num(w_111478)) + 0.004)), Value(0.016), ({ const Value t276636 = p3_111482; ({ const Value t276637[] = {Value((-num(w_111478))), Value(0.0), w_111478, Value(0.0), listed({Value(0.0), TX(17399)}), listed({Value(0.35), e_111481}), listed({Value(1.0), TX(17400)})}; invoke(t276636, NM(266), SITE(183979), t276637, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t276634, NM(158), SITE(183980), t276635, uint32_t(8)); }); });
(void)({ const Value t276638 = p3_111482; ({ const Value t276639[] = {Value(0.0), add(h4_111479, Value(0.018)), Value(0.008), e_111481, G.INK19_5821, Value(0.0014)}; invoke(t276638, NM(143), SITE(183981), t276639, uint32_t(6)); }); });
(void)({ const Value t276640 = p3_111482; ({ const Value t276641[] = {Value(((-num(w_111478)) + 0.001)), Value(0.012), Value(((2.0 * num(w_111478)) - 0.002)), Value(0.006), e_111481, Value(0.0)}; invoke(t276640, NM(158), SITE(183982), t276641, uint32_t(6)); }); });
return undefined;
}
// him2 175286
Value f21165(bool back5_112096, Value p_112090, Value t_112091, double r_112095, double l_112094) { Globals& G = *now_; 
if (back5_112096) {
(void)({ const Value t278123 = p_112090; ({ const Value t278124[] = {Value(0.0), Value(0.12), Value(function(w21166, "", 1, {t_112091, Value(r_112095), Value(l_112094)}, 2))}; invoke(t278123, NM(458), SITE(184785), t278124, uint32_t(3)); }); });
} else {
(void)({ const Value t278125[] = {p_112090, t_112091, TX(4642), listed({listed({Value(0.0), Value(l_112094)}), listed({Value(2.6), Value(r_112095)}), listed({Value(2.7), Value(r_112095)})}), Value(object())}; call(G.walk4_5879, undefined, t278125, uint32_t(5)); });
}
return undefined;
}
// live 175809
Value w21250(const Call& c) { Globals& G = *now_; (void)c;     Value p_112321 = c[0]; Value t_112322 = c[1]; 
(void)({ const Value t278776 = p_112321; ({ const Value t278777[] = {Value(3.35), Value(0.0), Value(function(w21251, "", 1, {}, 2))}; invoke(t278776, NM(458), SITE(185027), t278777, uint32_t(3)); }); });
(void)({ const Value t278778[] = {p_112321, Value(2.25), TX(17672), ({ Obj* t278779 = object(2); t278779->put(NM(153), t_112322); copyInto(t278779, (less(t_112322, Value(3.4), 0) ? made(SHAPE(578), {TX(1086)}) : (less(t_112322, Value(5.8), 0) ? made(SHAPE(2804), {TX(800), made(SHAPE(1444), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t278780[] = {Value((num(t_112322) * 3.0))}; call(G.sin9_5873, undefined, t278780, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(578), {TX(1114)})))); Value{t278779}; })}; call(G.man2_5878, undefined, t278778, uint32_t(4)); });
(void)({ const Value t278781[] = {p_112321, Value(7.0), Value((-0.02)), Value(function(w21253, "", 2, {t_112322}, 2))}; call(G.px2_5750, undefined, t278781, uint32_t(4)); });
return undefined;
}
// cousin 175821
Value w21255(const Call& c) { (void)c;     Value q2_112329 = c[0]; 
return made(SHAPE(2817), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4470), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4587), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4587), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4475), Value((-5.0)), Value(0.5)})}), Value(function(w21256, "back", 3, {}, 2)), Value(function(w21259, "live", 2, {}, 2))});
}
// over 177082
Value w21437(const Call& c) { (void)c;     Value p_112898 = c[0]; 
return ({ const Value t280265 = p_112898; ({ const Value t280266[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t280265, NM(240), SITE(185781), t280266, uint32_t(5)); }); });
}
// speck2 177758
Value w21542(const Call& c) { Globals& G = *now_; (void)c;     Value p_113158 = c[0]; Value w_113159 = c[1]; Value h4_113160 = c[2]; Value base10_113161 = c[3]; 
(void)({ const Value t281093 = p_113158; ({ const Value t281094[] = {Value((-0.1)), Value((-0.2)), add(w_113159, Value(0.2)), add(h4_113160, Value(0.4)), base10_113161, Value(0.0)}; invoke(t281093, NM(158), SITE(186137), t281094, uint32_t(6)); }); });
{ double i_113162 = 0.0;
for (; (i_113162 < 420.0); (i_113162 = (i_113162 + 1.0))) {
(void)({ const Value t281096 = p_113158; ({ const Value t281097[] = {Value((num(({ const Value t281098[] = {Value(1.0), Value(i_113162)}; call(G.hash_260, undefined, t281098, uint32_t(2)); })) * num(w_113159))), Value((num(({ const Value t281099[] = {Value(2.0), Value(i_113162)}; call(G.hash_260, undefined, t281099, uint32_t(2)); })) * num(h4_113160))), Value((0.006 * num(w_113159))), Value((0.004 * num(w_113159))), (truthy(Jmod(i_113162, 2.0)) ? TX(17879) : TX(18053)), Value(0.0)}; invoke(t281096, NM(158), SITE(186138), t281097, uint32_t(6)); }); });
} }
return undefined;
}
// link 177769
Value w21544(const Call& c) { (void)c;     Value p_113169 = c[0]; Value w_113170 = c[1]; Value h4_113171 = c[2]; Value t281117 = c[3]; if (t281117.undef()) t281117 = TX(18056); Value c2_113172 = t281117; 
(void)({ const Value t281118 = c2_113172; set(get(p_113169, NM(7), SITE(186142)), NM(179), t281118, SITE(186143)); t281118; });
(void)({ Value t281122 = get(p_113169, NM(7), SITE(186145)); ({ const Value t281121 = ({ const Value t281119 = p_113169; ({ const Value t281120[] = {Value(0.006)}; invoke(t281119, NM(4), SITE(186144), t281120, uint32_t(1)); }); }); set(t281122, NM(183), t281121, SITE(186146)); t281121; }); });
(void)({ const Value t281123 = get(p_113169, NM(7), SITE(186147)); invoke(t281123, NM(180), SITE(186148), nullptr, uint32_t(0)); });
{ double a2_113173 = (-num(h4_113171));
for (; ({ double t281125 = a2_113173; less(Value(t281125), add(w_113170, h4_113171), 0); }); (void)(a2_113173 = (a2_113173 + 0.135))) {
{
(void)({ const Value t281126 = get(p_113169, NM(7), SITE(186149)); ({ const Value t281127[] = {Value(a2_113173), Value(0.0)}; invoke(t281126, NM(187), SITE(186150), t281127, uint32_t(2)); }); });
(void)({ const Value t281128 = get(p_113169, NM(7), SITE(186151)); ({ const Value t281129[] = {add(Value(a2_113173), h4_113171), h4_113171}; invoke(t281128, NM(186), SITE(186152), t281129, uint32_t(2)); }); });
(void)({ const Value t281130 = get(p_113169, NM(7), SITE(186153)); ({ const Value t281131[] = {add(Value(a2_113173), h4_113171), Value(0.0)}; invoke(t281130, NM(187), SITE(186154), t281131, uint32_t(2)); }); });
(void)({ const Value t281132 = get(p_113169, NM(7), SITE(186155)); ({ const Value t281133[] = {Value(a2_113173), h4_113171}; invoke(t281132, NM(186), SITE(186156), t281133, uint32_t(2)); }); });
}
} }
(void)({ const Value t281134 = get(p_113169, NM(7), SITE(186157)); invoke(t281134, NM(184), SITE(186158), nullptr, uint32_t(0)); });
return undefined;
}
// doorstep 177890
Value w21578(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113274 = c[0]; 
return ({ const Value t281329[] = {Value(1.0), Value(0.0), Value(function(w21579, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(18104), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w21580, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281329, uint32_t(4)); });
}
// function 177908
Value w21583(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113287 = c[0]; 
(void)({ const Value t281359 = p2_113287; ({ const Value t281360[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(18110), G.INK22_5923, Value(0.002), Value(0.0015)}; invoke(t281359, NM(158), SITE(186260), t281360, uint32_t(8)); }); });
(void)({ const Value t281361 = p2_113287; ({ const Value t281362[] = {TX(18111), Value(0.0), Value(0.092), Value(0.02), TX(3893)}; invoke(t281361, NM(153), SITE(186261), t281362, uint32_t(5)); }); });
(void)({ const Value t281363 = p2_113287; ({ const Value t281364[] = {TX(4223), Value(0.0), Value(0.068), Value(0.014), TX(17388)}; invoke(t281363, NM(153), SITE(186262), t281364, uint32_t(5)); }); });
(void)({ const Value t281365 = p2_113287; ({ const Value t281366[] = {TX(17916), Value(0.0), Value(0.015), Value(0.056), TX(5436)}; invoke(t281365, NM(153), SITE(186263), t281366, uint32_t(5)); }); });
(void)({ const Value t281367 = p2_113287; ({ const Value t281368[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1723), Value(0.0012)}; invoke(t281367, NM(204), SITE(186264), t281368, uint32_t(3)); }); });
(void)({ const Value t281369 = p2_113287; ({ const Value t281370[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1723), Value(0.0012)}; invoke(t281369, NM(204), SITE(186265), t281370, uint32_t(3)); }); });
(void)({ const Value t281371 = p2_113287; ({ const Value t281372[] = {TX(18112), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1723), TX(11), Value(500.0)}; invoke(t281371, NM(153), SITE(186266), t281372, uint32_t(7)); }); });
(void)({ const Value t281373 = p2_113287; ({ const Value t281374[] = {TX(18112), Value(0.07), Value((-0.054)), Value(0.011), TX(1723), TX(11), Value(500.0)}; invoke(t281373, NM(153), SITE(186267), t281374, uint32_t(7)); }); });
(void)({ const Value t281375[] = {p2_113287, TX(18113), Value((-0.122)), Value((-0.03)), Value(0.022), TX(17852), Value(0.05)}; call(G.hand5_5967, undefined, t281375, uint32_t(7)); });
(void)({ const Value t281376[] = {p2_113287, TX(17871), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17388)}; call(G.hand5_5967, undefined, t281376, uint32_t(6)); });
return undefined;
}
// bikedown 178087
Value w21617(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113406 = c[0]; 
return ({ const Value t281694[] = {Value(1.9), Value(0.1), Value(function(w21618, "", 4, {}, 2)), made(SHAPE(2915), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(4007), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4475), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4475), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4475), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4475), Value((-21.0)), Value(0.5)})}), Value(function(w21620, "live", 3, {}, 2)), Value(function(w21622, "over", 2, {}, 2))})}; call(G.FLAT3_5966, undefined, t281694, uint32_t(4)); });
}
// function 178202
Value w21644(const Call& c) { (void)c;     Value p2_113489 = c[0]; Value h4_113490 = c[1]; 
return ({ const Value t281878 = p2_113489; ({ const Value t281879[] = {add(element(h4_113490, 0.0), Value(0.09)), Value((num(element(h4_113490, 1.0)) - 0.06)), Value(function(w21645, "", 1, {}, 2))}; invoke(t281878, NM(458), SITE(186503), t281879, uint32_t(3)); }); });
}
// naninear 178234
Value w21651(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113509 = c[0]; 
return ({ const Value t281926[] = {Value(1.7), Value(0.0), Value(function(w21652, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(17980), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(17982), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w21653, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281926, uint32_t(4)); });
}
// twohold 178414
Value w21685(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113616 = c[0]; 
return ({ const Value t282194[] = {Value(2.1), Value(0.0), Value(function(w21686, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(18011), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21688, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282194, uint32_t(4)); });
}
// function 178414
Value w21686(const Call& c) { Globals& G = *now_; (void)c;     Value p_113617 = c[0]; Value w_113618 = c[1]; Value h4_113619 = c[2]; 
(void)({ const Value t282195[] = {p_113617, w_113618, h4_113619, made(SHAPE(2781), {Value(0.4)})}; call(G.FAR13_5974, undefined, t282195, uint32_t(4)); });
for (Walk t282196(listed({listed({TX(2957), Value(0.1), made(SHAPE(578), {TX(1273)})}), listed({TX(3386), Value(0.3), made(SHAPE(1870), {TX(18232), TX(18233), TX(18234)})}), listed({TX(2958), Value(0.5), made(SHAPE(578), {TX(1273)})}), listed({TX(14863), Value(0.7), made(SHAPE(188), {Value(0.86)})}), listed({TX(3386), Value(0.87), made(SHAPE(2929), {TX(18235), TX(18236), TX(16834), Value(1.0), Value(0.7)})}), listed({TX(14604), Value(1.05), made(SHAPE(578), {TX(4760)})}), listed({TX(3386), Value(1.23), made(SHAPE(426), {TX(18237), TX(18238), TX(18239), TX(17667)})}), listed({TX(14769), Value(1.41), Value(object())}), listed({TX(3045), Value(1.6), made(SHAPE(578), {TX(1273)})}), listed({TX(3386), Value(1.8), made(SHAPE(2930), {TX(18240), TX(18241), Value(1.0), TX(17490)})}), listed({TX(3386), Value(2.0), made(SHAPE(1870), {TX(18242), TX(18243), TX(4540)})})})); t282196.next();) { const Value t282197 = listOf(t282196.now()); Value who3_113620 = element(t282197, 0.0); Value a2_113621 = element(t282197, 1.0); Value o_113622 = element(t282197, 2.0);
(void)({ const Value t282198 = p_113617; ({ const Value t282199[] = {a2_113621, Value((num(h4_113619) * 0.225)), Value(function(w21687, "", 1, {who3_113620, a2_113621, o_113622}, 2)), Value(0.0), Value(0.235)}; invoke(t282198, NM(458), SITE(186649), t282199, uint32_t(5)); }); });
}
(void)({ const Value t282200 = p_113617; ({ const Value t282201[] = {Value((-0.1)), Value((num(h4_113619) * 0.2)), add(w_113618, Value(0.2)), Value((num(h4_113619) * 0.4)), TX(18244), Value(0.0)}; invoke(t282200, NM(158), SITE(186650), t282201, uint32_t(6)); }); });
(void)({ const Value t282202 = p_113617; ({ const Value t282203[] = {Value((-0.1)), Value((num(h4_113619) * 0.2)), add(w_113618, Value(0.2)), Value((num(h4_113619) * 0.12)), TX(17494), Value(0.0)}; invoke(t282202, NM(158), SITE(186651), t282203, uint32_t(6)); }); });
return undefined;
}
// function 178627
Value w21732(const Call& c) { (void)c;     Value q2_113753 = c[0]; 
return element(q2_113753, 1.0);
}
// pic3 178977
Value w21778(const Call& c) { Globals& G = *now_; (void)c;     Value g_113873 = c[0]; 
return glue({TX(18307), get(g_113873, NM(141), SITE(187369)), TX(14057), (truthy(get(g_113873, NM(1543), SITE(187372))) ? glue({TX(18308), ({ const Value t283013[] = {get(g_113873, NM(1543), SITE(187370))}; call(G.idOf_925, undefined, t283013, uint32_t(1)); }), TX(18309)}) : glue({TX(18310), ({ const Value t283014 = get(g_113873, NM(1160), SITE(187371)); !t283014.none() ? t283014 : Value(0.0); }), TX(18309)})), TX(18311)});
}
// event_ 179443
Value w21847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_113982 = c[0]; 
Value s2_113983 = get(self, NM(78), SITE(188067)); Value e_113984 = get(s2_113983, NM(594), SITE(188068));
if ((!truthy(e_113984) || !truthy(({ const Value t283630[] = {get(e_113984, NM(164), SITE(188069))}; call(G.shows3_5906, undefined, t283630, uint32_t(1)); })))) {
return TX(2);
}
Value mine5_113985 = ({ const Value t283631 = get(s2_113983, NM(1431), SITE(188070)); ({ const Value t283632[] = {Value(function(w21848, "", 1, {}, 2))}; invoke(t283631, NM(53), SITE(188071), t283632, uint32_t(1)); }); }); Value named_113986 = ({ const Value t283633 = mine5_113985; ({ const Value t283634[] = {Value(function(w21849, "", 1, {e_113984}, 2))}; invoke(t283633, NM(53), SITE(188072), t283634, uint32_t(1)); }); }); Value own9_113987 = ({ const Value t283647 = ({ const Value t283646 = ({ const Value t283645 = ({ const Value t283641 = ({ const Value t283637 = get(e_113984, NM(266), SITE(188073)); !truthy(t283637) ? t283637 : ({ const Value t283635 = mine5_113985; ({ const Value t283636[] = {Value(function(w21850, "", 1, {e_113984}, 2))}; invoke(t283635, NM(381), SITE(188074), t283636, uint32_t(1)); }); }); }); truthy(t283641) ? t283641 : ({ const Value t283640 = ({ const Value t283638 = listed({TX(3084), TX(15803)}); ({ const Value t283639[] = {get(e_113984, NM(164), SITE(188075))}; invoke(t283638, NM(306), SITE(188076), t283639, uint32_t(1)); }); }); !truthy(t283640) ? t283640 : element(named_113986, 0.0); }); }); truthy(t283645) ? t283645 : ({ const bool t283644 = equal(get(e_113984, NM(164), SITE(188077)), TX(15766)); !t283644 ? Value(t283644) : ({ const Value t283642 = mine5_113985; ({ const Value t283643[] = {Value(function(w21851, "", 1, {}, 2))}; invoke(t283642, NM(381), SITE(188078), t283643, uint32_t(1)); }); }); }); }); truthy(t283646) ? t283646 : get(f5534(s2_113983), NM(1072), SITE(188079)); }); truthy(t283647) ? t283647 : element(mine5_113985, 0.0); });
Value way3_113989 = ({ const Value t283657 = get(e_113984, NM(663), SITE(188080)); !truthy(t283657) ? t283657 : ({ const Value t283655 = ({ const Value t283648 = global(NM(51), SITE(188081)); ({ const Value t283649[] = {({ const Value t283654 = ({ Value t283651; t283651 = ({ const Value t283653 = ({ Value t283652 = G.KITS_122; element(t283652, get(e_113984, NM(663), SITE(188082))); }); if (t283653.none()) goto L283650; get(t283653, NM(1976), SITE(188083)); }); L283650: t283651; }); truthy(t283654) ? t283654 : Value(object()); })}; invoke(t283648, NM(469), SITE(188084), t283649, uint32_t(1)); }); }); ({ const Value t283656[] = {Value(function(w21853, "", 1, {e_113984}, 2))}; invoke(t283655, NM(381), SITE(188085), t283656, uint32_t(1)); }); }); }); Value id_113990 = ({ const Value t283664 = ({ const Value t283663 = get(e_113984, NM(50), SITE(188086)); truthy(t283663) ? t283663 : ({ const bool t283662 = equal(way3_113989, TX(2874)); !t283662 ? Value(t283662) : ({ const Value t283660 = ({ const Value t283658 = global(NM(51), SITE(188087)); ({ const Value t283659[] = {G.RIVALS_5123}; invoke(t283658, NM(469), SITE(188088), t283659, uint32_t(1)); }); }); ({ const Value t283661[] = {Value(function(w21855, "", 1, {e_113984}, 2))}; invoke(t283660, NM(381), SITE(188089), t283661, uint32_t(1)); }); }); }); }); truthy(t283664) ? t283664 : null; }); Value r_113991 = element(G.RIVALS_5123, id_113990); Value job3_113992 = get(e_113984, NM(382), SITE(188090)); bool joke_113993 = (equal(get(e_113984, NM(164), SITE(188091)), TX(3119)) && !truthy(({ const Value t283665 = regex(TX(18363), ""); ({ const Value t283666[] = {get(e_113984, NM(39), SITE(188092))}; invoke(t283665, NM(231), SITE(188093), t283666, uint32_t(1)); }); })));
(void)({ const Value t283667 = get(self, NM(577), SITE(188094)); ({ const Value t283668[] = {made(SHAPE(2955), {({ const Value t283669 = listed({get(s2_113983, NM(137), SITE(188095)), get(s2_113983, NM(422), SITE(188096)), get(s2_113983, NM(1981), SITE(188097)), get(e_113984, NM(164), SITE(188098)), get(e_113984, NM(663), SITE(188099)), get(e_113984, NM(2009), SITE(188100)), id_113990}); invoke(t283669, NM(17), SITE(188101), nullptr, uint32_t(0)); }), get(e_113984, NM(164), SITE(188102)), way3_113989, id_113990, get(e_113984, NM(663), SITE(188103)), ({ Value t283671; t283671 = ({ const Value t283673 = ({ Value t283672 = G.KITS_122; element(t283672, get(e_113984, NM(663), SITE(188104))); }); if (t283673.none()) goto L283670; get(t283673, NM(6), SITE(188105)); }); L283670: t283671; }), ({ const Value t283674 = regex(TX(18364), ""); ({ const Value t283675[] = {get(e_113984, NM(39), SITE(188106))}; invoke(t283674, NM(231), SITE(188107), t283675, uint32_t(1)); }); }), Value(Jmod(num(get(s2_113983, NM(137), SITE(188108))), 997.0)), get(s2_113983, NM(1981), SITE(188109)), Value(joke_113993), Value(!truthy(own9_113987)), (truthy(own9_113987) ? f21852(own9_113987) : made(SHAPE(1087), {Value(9.0), Value(0.0)})), (truthy(get(e_113984, NM(204), SITE(188115))) ? f21852(get(get(e_113984, NM(204), SITE(188110)), NM(1072), SITE(188111))) : (truthy(r_113991) ? made(SHAPE(2956), {get(r_113991, NM(141), SITE(188112)), ({ const Value t283676[] = {get(r_113991, NM(141), SITE(188113)), ({ const Value t283677[] = {get(r_113991, NM(146), SITE(188114))}; call(G.idOf_925, undefined, t283677, uint32_t(1)); }), null}; call(G.other_928, undefined, t283676, uint32_t(3)); })}) : made(SHAPE(1087), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t283678 = regex(TX(2867), "i"); ({ const Value t283679[] = {get(e_113984, NM(82), SITE(188116))}; invoke(t283678, NM(231), SITE(188117), t283679, uint32_t(1)); }); })) ? TX(2867) : TX(2848)), get(e_113984, NM(2009), SITE(188118)), ({ const Value t283681 = job3_113992; !truthy(t283681) ? t283681 : made(SHAPE(2957), {(equal(get(job3_113992, NM(164), SITE(188120)), TX(2596)) ? get(job3_113992, NM(141), SITE(188119)) : null), ({ const Value t283680[] = {get(job3_113992, NM(1007), SITE(188121))}; call(G.___6000, undefined, t283680, uint32_t(1)); }), (equal(get(job3_113992, NM(164), SITE(188122)), TX(2596)) ? TX(18365) : TX(18366))}); }), ({ const Value t283682[] = {s2_113983}; call(G.homeOf_5504, undefined, t283682, uint32_t(1)); }), ({ const Value t283683[] = {get(s2_113983, NM(1981), SITE(188123))}; call(G.seasonOf_5023, undefined, t283683, uint32_t(1)); }), get(g_113982, NM(82), SITE(188124))})}; invoke(t283667, NM(477), SITE(188125), t283668, uint32_t(1)); }); });
return TX(18367);
}
// function 179549
Value w21906(const Call& c) { (void)c;     Value c2_114117 = c[0]; 
return get(c2_114117, NM(2040), SITE(188577));
}
// function 180753
Value w22082(const Call& c) { Globals& G = *now_; (void)c;     Value e_114447 = c[0]; 
if (truthy(({ const Value t285360 = ({ const Value t285356 = G.maybe_6107; !truthy(t285356) ? t285356 : Value(({ Value t285355 = get(e_114447, NM(2425), SITE(189730)); equal(t285355, get(get(G.maybe_6107, NM(247), SITE(189731)), NM(2425), SITE(189732))); })); }); !truthy(t285360) ? t285360 : Value((({ double t285359 = ({ Value t285357 = get(e_114447, NM(2420), SITE(189733)); (num(t285357) - num(get(get(G.maybe_6107, NM(247), SITE(189734)), NM(2420), SITE(189735)))); }); Jhypot(t285359, ({ Value t285358 = get(e_114447, NM(2421), SITE(189736)); (num(t285358) - num(get(get(G.maybe_6107, NM(247), SITE(189737)), NM(2421), SITE(189738)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t285361 = e_114447; set(G.maybe_6107, NM(247), t285361, SITE(189739)); t285361; });
(void)call(G.stays_6114, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// lampUp 181018
Value w22120(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t285568 = 0.0; set(G.lamps2_6162, NM(455), Value(t285568), SITE(189950)); t285568; });
return undefined;
}
// weak 181128
Value w22134(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t285642 = get(({ Value t285640 = G.cars5_6017; element(t285640, get(G.S36_6039, NM(141), SITE(190026))); }), NM(1919), SITE(190027)); (num(t285642) / num(get(get(({ Value t285641 = G.cars5_6017; element(t285641, get(G.S36_6039, NM(141), SITE(190028))); }), NM(1205), SITE(190029)), NM(2510), SITE(190030)))); }) < 0.04) || (equal(get(G.S36_6039, NM(1158), SITE(190031)), TX(39)) && less(({ Value t285644; t285644 = get(({ const Value t285645 = G.place8_6042; if (t285645.none()) goto L285643; get(t285645, NM(392), SITE(190032)); }), NM(1019), SITE(190033)); L285643: t285644; }), Value(2.0), 3))));
}
// function 181625
Value w22243(const Call& c) { Globals& G = *now_; (void)c;   const Value item_114602 = c.fn->held_()[0]; const Value q2_114598 = c.fn->held_()[1]; const Value k_114597 = c.fn->held_()[2]; const bool many4_114599 = truthy(c.fn->held_()[3]);  Value v_114611 = c[0]; 
return (!truthy(({ const Value t286058 = global(NM(175), SITE(190392)); ({ const Value t286059[] = {v_114611}; invoke(t286058, NM(1504), SITE(190393), t286059, uint32_t(1)); }); })) ? f22241(f22238(v_114611, q2_114598), k_114597, many4_114599, q2_114598) : glue({TX(18765), element(v_114611, 0.0), TX(18766), (({ Value t286047 = G.openG_6249; equal(t286047, element(v_114611, 0.0)); }) ? TX(361) : TX(2)), TX(18398), Value(({ Value t286048 = G.openG_6249; equal(t286048, element(v_114611, 0.0)); })), TX(13986), element(v_114611, 0.0), TX(18767), ({ const Value t286051 = ({ const Value t286049 = element(v_114611, 1.0); ({ const Value t286050[] = {Value(function(w22244, "", 1, {q2_114598}, 2))}; invoke(t286049, NM(16), SITE(190388), t286050, uint32_t(1)); }); }); ({ const Value t286052[] = {TX(2753)}; invoke(t286051, NM(17), SITE(190389), t286052, uint32_t(1)); }); }), TX(18291), G.CHEV_6252, TX(4908), (({ Value t286057 = G.openG_6249; equal(t286057, element(v_114611, 0.0)); }) ? glue({TX(18768), ({ const Value t286055 = ({ const Value t286053 = element(v_114611, 1.0); ({ const Value t286054[] = {Value(function(w22245, "", 1, {item_114602, q2_114598, k_114597, Value(many4_114599)}, 2))}; invoke(t286053, NM(16), SITE(190390), t286054, uint32_t(1)); }); }); ({ const Value t286056[] = {TX(2)}; invoke(t286055, NM(17), SITE(190391), t286056, uint32_t(1)); }); }), TX(2767)}) : TX(2))}));
}
// function 181711
Value w22286(const Call& c) { Globals& G = *now_; (void)c;     Value k_114684 = c[0]; 
return ({ const Value t286380 = G.U_21; ({ const Value t286381[] = {k_114684}; invoke(t286380, NM(65), SITE(190710), t286381, uint32_t(1)); }); });
}
// learn2 181749
Value w22313(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286531 = get(G.body2_6013, NM(18), SITE(190822)); ({ const Value t286532[] = {TX(19141), Value(({ Value t286535 = ({ const Value t286533 = G.store4_4778; ({ const Value t286534[] = {TX(5000), Value(0.0)}; invoke(t286533, NM(197), SITE(190823), t286534, uint32_t(2)); }); }); less(t286535, Value(G.LEARN_6295), 0); }))}; invoke(t286531, NM(19), SITE(190824), t286532, uint32_t(2)); }); });
}
// function 181941
Value w22367(const Call& c) { Globals& G = *now_; (void)c;     Value e_114777 = c[0]; 
Value k_114778 = get(get(get(e_114777, NM(3658), SITE(191059)), NM(80), SITE(191060)), NM(78), SITE(191061));
if (!truthy(k_114778)) {
return undefined;
}
Value v_114779 = ({ const Value t286811[] = {get(e_114777, NM(3658), SITE(191062))}; call(G.worth2_6327, undefined, t286811, uint32_t(1)); });
if (truthy(({ const Value t286812 = k_114778; ({ const Value t286813[] = {TX(19151)}; invoke(t286812, NM(380), SITE(191063), t286813, uint32_t(1)); }); }))) {
{
if (equal(k_114778, TX(18907))) {
(void)({ const Value t286814 = null; set(G.tour_6330, NM(1159), t286814, SITE(191064)); t286814; });
(void)({ Value t286817 = G.tour_6330; ({ const Value t286816 = add(Value((std::floor((num(({ const Value t286815 = get(G.tour_6330, NM(133), SITE(191065)); truthy(t286815) ? t286815 : Value(0.0); })) / 24.0)) * 24.0)), v_114779); set(t286817, NM(133), t286816, SITE(191066)); t286816; }); });
} else {
(void)({ const Value t286818 = G.tour_6330; ({ const Value t286819[] = {({ const Value t286820 = k_114778; ({ const Value t286821[] = {Value(4.0)}; invoke(t286820, NM(232), SITE(191067), t286821, uint32_t(1)); }); }), v_114779}; invoke(t286818, NM(477), SITE(191068), t286819, uint32_t(2)); }); });
}
return call(G.labels_6328, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_114778, TX(5062))) {
{
(void)({ const Value t286822 = v_114779; set(G.S36_6039, NM(2399), t286822, SITE(191069)); t286822; });
(void)({ const Value t286823 = G.store4_4778; ({ const Value t286824[] = {TX(5062), v_114779}; invoke(t286823, NM(200), SITE(191070), t286824, uint32_t(2)); }); });
}
} else {
if (equal(k_114778, TX(41))) {
{
(void)({ const Value t286825 = G.store4_4778; ({ const Value t286826[] = {add(TX(14078), get(G.S36_6039, NM(141), SITE(191071))), ({ Obj* t286827 = object(2); copyInto(t286827, ({ const Value t286828 = G.store4_4778; ({ const Value t286829[] = {add(TX(14078), get(G.S36_6039, NM(141), SITE(191072))), Value(object())}; invoke(t286828, NM(197), SITE(191073), t286829, uint32_t(2)); }); })); t286827->put(NM(468), Value(Jmax(0.1, num(v_114779)))); Value{t286827}; })}; invoke(t286825, NM(200), SITE(191074), t286826, uint32_t(2)); }); });
(void)({ const double t286830 = Jmax(0.1, num(v_114779)); set(get(get(G.S36_6039, NM(1072), SITE(191075)), NM(2195), SITE(191076)), NM(468), Value(t286830), SITE(191077)); t286830; });
(void)({ const Value t286831 = G.host3_6020; ({ const Value t286832[] = {TX(2804), made(SHAPE(1096), {Value(13.0), Value(Jmax(0.1, num(v_114779)))})}; invoke(t286831, NM(2387), SITE(191078), t286832, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t286833 = v_114779; put(get(G.S36_6039, NM(750), SITE(191079)), k_114778, t286833); t286833; });
(void)({ const Value t286834 = G.store4_4778; ({ const Value t286835[] = {TX(2446), get(G.S36_6039, NM(750), SITE(191080))}; invoke(t286834, NM(200), SITE(191081), t286835, uint32_t(2)); }); });
}
}
}
if (!equal(k_114778, TX(41))) {
(void)f6382();
}
(void)call(G.labels_6328, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 182155
Value w22377(const Call& c) { (void)c;   const Value v_114783 = c.fn->held_()[0];  Value x_114800 = c[0]; 
return Value(!equal(x_114800, v_114783));
}
// function 182188
Value w22381(const Call& c) { Globals& G = *now_; (void)c;     Value e_114804 = c[0]; 
if (equal(get(get(e_114804, NM(3658), SITE(191238)), NM(50), SITE(191239)), TX(19175))) {
{
(void)({ const Value t287039 = G.drivers_4780; ({ const Value t287040[] = {get(get(e_114804, NM(3658), SITE(191240)), NM(527), SITE(191241))}; invoke(t287039, NM(4194), SITE(191242), t287040, uint32_t(1)); }); });
(void)f6421();
(void)f6419(G.sheet9_6243, Value(true));
}
}
return undefined;
}
// venue 182410
Value w22413(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_6331;
}
// back 182627
Value w22500(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.hello_6240)) {
return ({ const Value t287376 = G.hello_6240; ({ const Value t287377[] = {Value((-1.0))}; invoke(t287376, NM(391), SITE(191493), t287377, uint32_t(1)); }); });
}
if ((!truthy(get(G.S36_6039, NM(2406), SITE(191494))) && !truthy(G.sheet9_6243))) {
return undefined;
}
if (truthy(G.openK_6248)) {
{
Value k_114875 = G.openK_6248;
(void)(G.openK_6248 = TX(2));
(void)f6419(G.sheet9_6243, Value(true));
return ({ const Value t287378[] = {({ const Value t287380 = ({ const Value t287379[] = {k_114875}; call(G.lineOf_6349, undefined, t287379, uint32_t(1)); }); truthy(t287380) ? t287380 : call(G.first2_6348, undefined, nullptr, uint32_t(0)); })}; call(G.point_6346, undefined, t287378, uint32_t(1)); });
}
}
if (truthy(({ const Value t287383 = G.sheet9_6243; !truthy(t287383) ? t287383 : Value(!truthy(({ const Value t287381 = listed({TX(4857), TX(3248), TX(3046)}); ({ const Value t287382[] = {G.sheet9_6243}; invoke(t287381, NM(306), SITE(191495), t287382, uint32_t(1)); }); }))); }))) {
{
Value k_114876 = G.sheet9_6243;
(void)f6419(TX(4857), Value(true));
return ({ const Value t287384[] = {({ const Value t287386 = ({ const Value t287385[] = {k_114876}; call(G.lineOf_6349, undefined, t287385, uint32_t(1)); }); truthy(t287386) ? t287386 : call(G.first2_6348, undefined, nullptr, uint32_t(0)); })}; call(G.point_6346, undefined, t287384, uint32_t(1)); });
}
}
if (truthy(G.sheet9_6243)) {
(void)f6419(G.sheet9_6243, undefined);
} else {
if (truthy(call(G.open9_6341, undefined, nullptr, uint32_t(0)))) {
(void)f6395(false);
} else {
if (truthy(call(G.ended_6081, undefined, nullptr, uint32_t(0)))) {
return ({ f6395(true); (({ const Value t287387[] = {call(G.first2_6348, undefined, nullptr, uint32_t(0))}; call(G.point_6346, undefined, t287387, uint32_t(1)); })); });
} else {
if (truthy(({ const bool t287389 = equal(get(G.S36_6039, NM(348), SITE(191496)), TX(4868)); !t287389 ? Value(t287389) : ({ const Value t287388 = G.career_6339; invoke(t287388, NM(653), SITE(191497), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t287390[] = {call(G.first2_6348, undefined, nullptr, uint32_t(0))}; call(G.point_6346, undefined, t287390, uint32_t(1)); });
} else {
(void)f6426(get(G.S36_6039, NM(1158), SITE(191498)), undefined);
}
}
}
}
(void)({ const Value t287391[] = {null}; call(G.point_6346, undefined, t287391, uint32_t(1)); });
return undefined;
}
// state 183394
Value w22524(const Call& c) { Globals& G = *now_; (void)c;      
Value w_114920 = (equal(get(G.S36_6039, NM(1158), SITE(191662)), TX(39)) ? get(G.strip4_6031, NM(150), SITE(191660)) : get(G.tour_6330, NM(150), SITE(191661))); Value x_114921 = get(G.tour_6330, NM(2315), SITE(191663));
return made(SHAPE(2995), {get(G.S36_6039, NM(348), SITE(191664)), (equal(get(G.S36_6039, NM(1158), SITE(191670)), TX(2859)) ? (truthy(({ const Value t287518 = get(G.tour_6330, NM(1760), SITE(191665)); !truthy(t287518) ? t287518 : ({ Value t287516; t287516 = ({ const Value t287517 = get(G.tour_6330, NM(1512), SITE(191666)); if (t287517.none()) goto L287515; get(t287517, NM(2472), SITE(191667)); }); L287515: t287516; }); })) ? TX(19239) : TX(19240)) : (truthy(({ Value t287520; t287520 = ({ const Value t287521 = get(G.strip4_6031, NM(1512), SITE(191668)); if (t287521.none()) goto L287519; get(t287521, NM(2472), SITE(191669)); }); L287519: t287520; })) ? TX(19239) : TX(19240))), get(G.S36_6039, NM(881), SITE(191671)), ({ Value t287523; t287523 = ({ const Value t287525 = ({ const Value t287524 = w_114920; if (t287524.none()) goto L287522; get(t287524, NM(79), SITE(191672)); }); if (t287525.none()) goto L287522; get(t287525, NM(50), SITE(191673)); }); L287522: t287523; }), ({ Value t287527; t287527 = ({ const Value t287528 = get(G.tour_6330, NM(150), SITE(191674)); if (t287528.none()) goto L287526; get(t287528, NM(137), SITE(191675)); }); L287526: t287527; }), Value(Jround(num(get(G.tour_6330, NM(1819), SITE(191676))))), Value((Jround((num(({ const Value t287529 = get(G.tour_6330, NM(133), SITE(191677)); truthy(t287529) ? t287529 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t287531; t287531 = ({ const Value t287532 = x_114921; if (t287532.none()) goto L287530; get(t287532, NM(577), SITE(191678)); }); L287530: t287531; }), Value(Jround(num(({ const Value t287533 = get(get(G.host3_6020, NM(577), SITE(191679)), NM(1907), SITE(191680)); truthy(t287533) ? t287533 : Value(0.0); })))), get(G.S36_6039, NM(141), SITE(191681)), get(G.HUD_66, NM(249), SITE(191682)), Value((truthy(get(G.pad2_6356, NM(132), SITE(191683))) ? 1.0 : 0.0)), Value((truthy(({ const Value t287534 = get(G.body2_6013, NM(18), SITE(191684)); ({ const Value t287535[] = {TX(4957)}; invoke(t287534, NM(2414), SITE(191685), t287535, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t287536 = get(G.host3_6020, NM(2489), SITE(191686)); truthy(t287536) ? t287536 : Value(0.0); })) * 100.0))), get(G.host3_6020, NM(1019), SITE(191687)), get(get(G.S36_6039, NM(2357), SITE(191688)), NM(2357), SITE(191689))});
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)w60, "townfolk.js:77 function"},
{(const void*)f83, "shadows.js:40 hull"},
{(const void*)f203, "germanyview.js:10 timber"}, {(const void*)w203, "germanyview.js:10 timber"},
{(const void*)f281, "window.js:11 man4"},
{(const void*)f282, "window.js:20 hall"},
{(const void*)w375, "road.js:158 function"},
{(const void*)f410, "road.js:36 even"},
{(const void*)f452, "road.js:199 sky2"}, {(const void*)w452, "road.js:199 sky2"},
{(const void*)w514, "carlines.js:78 function"},
{(const void*)w620, "carart.js:1301 function"},
{(const void*)f794, "figure.js:199 thing"},
{(const void*)w880, "figure.js:215 drum"},
{(const void*)f897, "fauna.js:154 neck"},
{(const void*)w967, "wildkin.js:99 function"},
{(const void*)f1055, "roadstop.js:16 near13"}, {(const void*)w1055, "roadstop.js:16 near13"},
{(const void*)f1057, "roadstop.js:16 trace3"},
{(const void*)g1156, "stationlocal.js:51 function"}, {(const void*)w1156, "stationlocal.js:51 function"},
{(const void*)g1230, "stationlocal.js:95 function"}, {(const void*)w1230, "stationlocal.js:95 function"},
{(const void*)w1318, "stationlocal.js:149 function"},
{(const void*)w1337, "stationlocal.js:161 function"},
{(const void*)w1356, "stationwild.js:12 function"},
{(const void*)g1358, "stationwild.js:12 function"}, {(const void*)w1358, "stationwild.js:12 function"},
{(const void*)w1431, "stationwild.js:45 function"},
{(const void*)w1454, "stationwild.js:55 function"},
{(const void*)g1545, "stationrest.js:62 function"}, {(const void*)w1545, "stationrest.js:62 function"},
{(const void*)g1579, "stationrest.js:74 function"}, {(const void*)w1579, "stationrest.js:74 function"},
{(const void*)g1601, "stationmoonrest.js:32 function"}, {(const void*)w1601, "stationmoonrest.js:32 function"},
{(const void*)w1622, "stationmoonrest.js:41 function"},
{(const void*)w1624, "stationmoonrest.js:41 function"},
{(const void*)w1766, "africabeasts.js:102 function"},
{(const void*)w1773, "africabeasts.js:107 function"},
{(const void*)f1776, "roadherd.js:71 pose"},
{(const void*)f1780, "roadposts.js:6 paint4"}, {(const void*)w1780, "roadposts.js:6 paint4"},
{(const void*)f1782, "roadposts.js:10 lit7"},
{(const void*)w1871, "shopwrecks.js:31 function"},
{(const void*)f1957, "roadpaint.js:42 slabs"},
{(const void*)f1960, "roadpaint.js:48 e0"}, {(const void*)w1960, "roadpaint.js:48 e0"},
{(const void*)f2003, "roadpaint.js:78 mine5"},
{(const void*)w2007, "roadpaint.js:79 function"},
{(const void*)w2185, "roadview.js:491 function"},
{(const void*)w2233, "roadview.js:564 r"},
{(const void*)w2271, "roadview.js:663 function"},
{(const void*)w2457, "roadview.js:646 function"},
{(const void*)f2466, "roadview.js:742 laneZ3"}, {(const void*)w2466, "roadview.js:742 laneZ3"},
{(const void*)w2498, "roadview.js:880 function"},
{(const void*)w2517, "alpsvillage.js:37 function"},
{(const void*)f2616, "nevadaland.js:52 at15"},
{(const void*)f2757, "africahouses.js:36 plant3"},
{(const void*)f2769, "africalittles.js:105 camping"},
{(const void*)w2831, "stalls.js:55 function"},
{(const void*)w2855, "asiaview.js:91 function"},
{(const void*)f2925, "asiaview.js:401 r"}, {(const void*)w2925, "asiaview.js:401 r"},
{(const void*)w2941, "asiaplaces.js:52 function"},
{(const void*)w3064, "floridaview.js:217 function"},
{(const void*)f3199, "mooncity.js:38 hanging"},
{(const void*)f3212, "mooncity.js:52 y"},
{(const void*)w3277, "mooncity.js:125 function"},
{(const void*)f3294, "mooncity.js:142 belt"},
{(const void*)f3341, "mooncity.js:199 G17"},
{(const void*)f3433, "moonlockview.js:93 sill2"},
{(const void*)f3459, "moonrest.js:12 lockhouse"}, {(const void*)w3459, "moonrest.js:12 lockhouse"},
{(const void*)f3482, "dreamview.js:42 r"},
{(const void*)w3632, "japantokyo.js:161 function"},
{(const void*)f3738, "japansights.js:64 school2"}, {(const void*)w3738, "japansights.js:64 school2"},
{(const void*)w3807, "coarse.js:28 function"},
{(const void*)f3808, "coarse.js:34 mantled"},
{(const void*)w3903, "bridges.js:46 function"},
{(const void*)w3968, "earth.js:84 function"},
{(const void*)f4034, "steam.js:5 vapour"},
{(const void*)f4222, "stakes.js:6 P15"},
{(const void*)w4267, "form3.js:39 function"},
{(const void*)w4310, "form3.js:143 roof5"},
{(const void*)f4361, "form3.js:136 back5"},
{(const void*)f4383, "form3.js:174 b1"},
{(const void*)w4388, "form3.js:178 function"},
{(const void*)f4504, "meet.js:8 height"}, {(const void*)w4504, "meet.js:8 height"},
{(const void*)f4593, "lines.js:23 spot6"},
{(const void*)f4603, "tokyo.js:31 deck2"},
{(const void*)f4657, "wetland.js:23 r"},
{(const void*)w4706, "skin.js:39 function"},
{(const void*)w4824, "solid.js:80 function"},
{(const void*)w4880, "solid.js:138 function"},
{(const void*)w4903, "traffic.js:26 function"},
{(const void*)f5211, "builder.js:14 shelf"},
{(const void*)f5218, "builder.js:14 heard"},
{(const void*)w5256, "builder.js:53 function"},
{(const void*)f5270, "builder.js:71 willing"},
{(const void*)w5382, "career.js:369 function"},
{(const void*)w5446, "career.js:699 function"},
{(const void*)w5548, "career.js:924 function"},
{(const void*)w5709, "shopunder.js:47 function"},
{(const void*)w5745, "shopollie.js:70 function"},
{(const void*)w5784, "shopollie.js:144 function"},
{(const void*)f5841, "shophome.js:41 still10"}, {(const void*)w5841, "shophome.js:41 still10"},
{(const void*)w5962, "shopshed.js:166 function"},
{(const void*)w6185, "shopacts.js:105 function"},
{(const void*)w6188, "shopacts.js:111 at"},
{(const void*)f6190, "shopacts.js:119 rub"},
{(const void*)w6191, "shopacts.js:121 at"},
{(const void*)w6202, "shopacts.js:147 function"},
{(const void*)f6437, "main.js:569 padSet"},
{(const void*)w6502, "draw.js:7 fix"},
{(const void*)w6513, "draw.js:46 function"},
{(const void*)f6549, "draw.js:142 pos"},
{(const void*)w6576, "draw.js:204 function"},
{(const void*)w6582, "draw.js:215 function"},
{(const void*)w6598, "draw.js:240 still"},
{(const void*)w6722, "dials2.js:94 back"},
{(const void*)w6807, "dials2.js:327 live"},
{(const void*)w6886, "dials.js:44 sign"},
{(const void*)w7035, "dials.js:338 at"},
{(const void*)w7036, "dials.js:338 pos"},
{(const void*)w7099, "dials.js:424 back"},
{(const void*)w7141, "dials.js:492 unit"},
{(const void*)w7304, "clocks.js:302 lone"},
{(const void*)w7330, "report.js:17 function"},
{(const void*)w7419, "motion.js:37 constructor"},
{(const void*)w7515, "puff.js:14 ball"},
{(const void*)w7517, "sightnames.js:48 say"},
{(const void*)w7524, "shadows.js:12 each"},
{(const void*)w7556, "form.js:38 moveTo"},
{(const void*)w7564, "form.js:42 stroke"},
{(const void*)w7613, "germanyview.js:6 area"},
{(const void*)w7725, "germanydom.js:56 function"},
{(const void*)w7729, "germanydom.js:58 function"},
{(const void*)w7989, "germanysights.js:18 winding"},
{(const void*)w8017, "germanysights.js:88 tvskyline"},
{(const void*)w8025, "germanysights.js:99 function"},
{(const void*)f8118, "germanyland.js:70 on13"}, {(const void*)w8118, "germanyland.js:70 on13"},
{(const void*)w8136, "germanyland.js:145 function"},
{(const void*)w8172, "germanyregions.js:53 species"},
{(const void*)w8226, "germanylittles.js:91 function"},
{(const void*)w8251, "europe.js:15 terrace"},
{(const void*)w8254, "europe.js:23 function"},
{(const void*)w8261, "europe.js:39 species"},
{(const void*)w8284, "meadow.js:10 function"},
{(const void*)w8303, "loads.js:14 straw2"},
{(const void*)w8320, "loads.js:29 end"},
{(const void*)w8359, "paint.js:76 draw"},
{(const void*)w8366, "paint.js:80 draw"},
{(const void*)w8368, "paint.js:81 function"},
{(const void*)w8393, "carpipes.js:18 function"},
{(const void*)w8411, "carart.js:1271 function"},
{(const void*)w8416, "carart.js:1294 knobs"},
{(const void*)w8451, "carart.js:1339 rgb3"},
{(const void*)w8468, "roadfine.js:6 function"},
{(const void*)w8682, "roadroom.js:65 alone"},
{(const void*)w8697, "roadhand.js:19 rail"},
{(const void*)w9003, "wildkin.js:137 macaqueWalk"},
{(const void*)w9004, "wildkin.js:139 monkeyWalk"},
{(const void*)w9030, "roadside.js:28 constructor"},
{(const void*)w9099, "moonsuit.js:20 outfit"},
{(const void*)w9114, "stationroom.js:24 function"},
{(const void*)w9194, "roadstop.js:96 shop"},
{(const void*)g9260, "stationlocal.js:8 function"}, {(const void*)w9260, "stationlocal.js:8 function"},
{(const void*)g9297, "stationwild.js:7 function"}, {(const void*)w9297, "stationwild.js:7 function"},
{(const void*)g9331, "stationplays.js:81 function"}, {(const void*)w9331, "stationplays.js:81 function"},
{(const void*)w9408, "stationplays.js:127 function"},
{(const void*)w9409, "stationplays.js:127 function"},
{(const void*)w9480, "stationlife.js:106 out"},
{(const void*)w9486, "stationlife.js:110 loop"},
{(const void*)w9494, "stationlife.js:125 constructor"},
{(const void*)f9556, "stationlife.js:201 hit3"},
{(const void*)w9699, "roadherd.js:20 reach"},
{(const void*)w9715, "roadherd.js:61 pieces"},
{(const void*)w9896, "roadage.js:168 loose"},
{(const void*)w10095, "wild.js:74 dwarf"},
{(const void*)w10112, "wild.js:94 function"},
{(const void*)w10176, "weatherview.js:89 function"},
{(const void*)f10208, "weatherview.js:180 dot3"},
{(const void*)w10282, "shopthings.js:114 function"},
{(const void*)w10296, "shopthings.js:126 function"},
{(const void*)w10321, "shopwrecks.js:4 things"},
{(const void*)w10362, "shopwrecks.js:107 key"},
{(const void*)w10369, "shopwrecks.js:116 mesh"},
{(const void*)w10394, "roaddust.js:49 function"},
{(const void*)w10448, "light.js:160 constructor"},
{(const void*)w10475, "roadview.js:60 gorgeAt"},
{(const void*)w10547, "alpssights.js:8 wake3"},
{(const void*)w10566, "alpssights.js:39 grandhotel"},
{(const void*)w10693, "alpsland.js:32 function"},
{(const void*)w11022, "nevadaland.js:28 jeffrey"},
{(const void*)w11048, "nevadaland.js:125 function"},
{(const void*)w11091, "nevadaregions.js:50 species"},
{(const void*)w11096, "nevadacanyon.js:9 strat"},
{(const void*)w11189, "nevadasights.js:79 localcasino"},
{(const void*)w11251, "nevadasights.js:148 digsite"},
{(const void*)w11501, "nevada.js:52 species"},
{(const void*)w11739, "africaview.js:55 bathing"},
{(const void*)w11878, "africamarket.js:70 S_wood"},
{(const void*)w11895, "asiaview.js:13 lines"},
{(const void*)w11914, "asiaview.js:38 blob2"},
{(const void*)w12065, "asiaview.js:422 function"},
{(const void*)w12247, "africaplaces.js:154 marabout"},
{(const void*)w12333, "africa.js:27 strand"},
{(const void*)w12345, "africa.js:56 function"},
{(const void*)w12459, "asia.js:5 eve2"},
{(const void*)w12518, "floridaview.js:17 tint"},
{(const void*)f12601, "floridaview.js:199 r"},
{(const void*)f12829, "floridaplaces.js:238 at15"},
{(const void*)w12888, "floridacity.js:8 function"},
{(const void*)w12898, "floridacity.js:25 r"},
{(const void*)w13010, "moonplace.js:26 underAt"},
{(const void*)f13058, "moonstamp.js:62 r"},
{(const void*)w13121, "moontown.js:63 statue"},
{(const void*)w13127, "moontown.js:68 tower"},
{(const void*)w13156, "moontown.js:106 pong"},
{(const void*)w13204, "mooncity.js:85 css32"},
{(const void*)w13433, "dreamview.js:163 oldcar"},
{(const void*)w13452, "dream.js:21 species"},
{(const void*)w13456, "dream.js:69 function"},
{(const void*)w13481, "japankit.js:19 crop2"},
{(const void*)w13520, "japankit.js:97 take"},
{(const void*)w13597, "japantokyo.js:208 stretch"},
{(const void*)w13657, "japanplaces.js:41 waterfall"},
{(const void*)w13675, "japanplaces.js:62 fishharbour"},
{(const void*)w13724, "japanlittles.js:18 function"},
{(const void*)w13780, "japanlittles.js:84 salarymen"},
{(const void*)w13793, "japanlittles.js:95 streetsign"},
{(const void*)w13941, "track.js:44 bow2"},
{(const void*)w14032, "earth.js:36 spread2"},
{(const void*)w14095, "roofs.js:111 passhotel"},
{(const void*)w14176, "sites.js:15 function"},
{(const void*)w14249, "sites.js:114 tyres"},
{(const void*)w14263, "sites.js:134 drums"},
{(const void*)w14455, "moon.js:52 function"},
{(const void*)w14460, "moon.js:62 q2"},
{(const void*)w14475, "moon.js:74 function"},
{(const void*)w14508, "moon.js:101 function"},
{(const void*)f14561, "moon.js:145 at15"}, {(const void*)w14561, "moon.js:145 at15"},
{(const void*)w14578, "moon.js:155 o"},
{(const void*)w14596, "moon.js:158 molten"},
{(const void*)w14699, "form3.js:9 function"},
{(const void*)w14779, "loose.js:4 clamp13"},
{(const void*)f14975, "scene.js:199 G17"},
{(const void*)w14981, "scene.js:206 function"},
{(const void*)w14985, "scene.js:210 function"},
{(const void*)f15054, "scene.js:280 dim15"},
{(const void*)w15189, "scene.js:452 footAt"},
{(const void*)w15235, "pen.js:25 b"},
{(const void*)w15346, "traffic.js:158 rungs"},
{(const void*)w15475, "traffic.js:404 back"},
{(const void*)w15574, "traffic.js:568 function"},
{(const void*)w15640, "traffic.js:667 lid"},
{(const void*)f15714, "eight.js:509 q2"},
{(const void*)w15729, "v12.js:42 front"},
{(const void*)w15760, "young.js:24 rim2"},
{(const void*)w15842, "young.js:720 draw"},
{(const void*)w15927, "icons.js:11 pane8"},
{(const void*)w15991, "icons.js:652 draw"},
{(const void*)w16080, "cars2.js:189 bonnet"},
{(const void*)w16154, "hoods.js:38 draw"},
{(const void*)w16196, "hoods.js:95 draw"},
{(const void*)w16350, "herd.js:10 drop"},
{(const void*)w16370, "moonview.js:10 function"},
{(const void*)w16415, "folk.js:8 row"},
{(const void*)w16440, "sunmap.js:21 all"},
{(const void*)w16458, "marks.js:9 feet2"},
{(const void*)w16472, "others.js:41 function"},
{(const void*)w16498, "fall.js:15 function"},
{(const void*)w16586, "view.js:78 function"},
{(const void*)w16685, "room.js:60 sail"},
{(const void*)w16906, "scene.js:150 sweep"},
{(const void*)w16959, "scene.js:358 leaves"},
{(const void*)w16967, "scene.js:392 function"},
{(const void*)w17102, "ride.js:9 constructor"},
{(const void*)w17128, "ride.js:55 function"},
{(const void*)w17129, "ride.js:56 right"},
{(const void*)w17283, "garage.js:83 o"},
{(const void*)w17326, "crowd.js:137 doused"},
{(const void*)w17396, "crowd.js:285 function"},
{(const void*)w17407, "surroundlife.js:6 up3"},
{(const void*)w17436, "surroundlife.js:34 function"},
{(const void*)w17458, "surroundlife.js:57 function"},
{(const void*)w17459, "surroundlife.js:58 function"},
{(const void*)w17564, "surroundlife.js:169 function"},
{(const void*)w17575, "surroundlife.js:180 function"},
{(const void*)w17651, "surround.js:50 function"},
{(const void*)w17713, "surround.js:115 function"},
{(const void*)w17739, "surround.js:142 function"},
{(const void*)w17885, "station.js:76 function"},
{(const void*)w17892, "station.js:92 pump"},
{(const void*)w17978, "radio.js:28 clock6"},
{(const void*)w18003, "announcer.js:25 options"},
{(const void*)f18057, "announcer.js:82 ago"}, {(const void*)w18057, "announcer.js:82 ago"},
{(const void*)f18126, "stage.js:45 act5"},
{(const void*)w18252, "venue.js:120 place"},
{(const void*)w18308, "venue.js:184 word"},
{(const void*)w18347, "roadfeel.js:8 fresh"},
{(const void*)w18355, "tour.js:21 constructor"},
{(const void*)w18432, "tour.js:189 function"},
{(const void*)w18542, "hello.js:45 key"},
{(const void*)f18559, "hello.js:77 band7"},
{(const void*)f18566, "hello.js:102 ball4"},
{(const void*)w18568, "pad.js:14 function"},
{(const void*)w18602, "pad.js:67 function"},
{(const void*)w18662, "story.js:93 then"},
{(const void*)w18701, "story.js:161 then"},
{(const void*)w18714, "story.js:189 ask"},
{(const void*)w18771, "story.js:281 none"},
{(const void*)w18829, "story.js:376 tease"},
{(const void*)w18838, "story.js:392 lines"},
{(const void*)w18942, "career.js:111 whose"},
{(const void*)w18964, "career.js:190 function"},
{(const void*)w19004, "career.js:248 shiftPay"},
{(const void*)w19365, "career.js:967 function"},
{(const void*)w19396, "career.js:1003 function"},
{(const void*)w19436, "career.js:1020 function"},
{(const void*)w19480, "career.js:1048 bank"},
{(const void*)w19586, "shoprudy.js:62 function"},
{(const void*)w19712, "shopollie.js:1 fits"},
{(const void*)w19721, "shopollie.js:1 stands"},
{(const void*)w19742, "shopollie.js:5 S17"},
{(const void*)w19953, "shopdrive.js:60 function"},
{(const void*)w20092, "shophome.js:137 function"},
{(const void*)w20132, "shopshed.js:48 function"},
{(const void*)w20150, "shopshed.js:57 function"},
{(const void*)w20155, "shopshed.js:59 function"},
{(const void*)w20342, "shoplife.js:35 function"},
{(const void*)w20343, "shoplife.js:35 at"},
{(const void*)w20564, "shop.js:92 function"},
{(const void*)w20566, "shop.js:92 function"},
{(const void*)w20671, "shopdeal.js:55 function"},
{(const void*)w20844, "firstplaces.js:155 sign"},
{(const void*)w21012, "tin.js:79 function"},
{(const void*)f21165, "weekcard.js:111 him2"},
{(const void*)w21250, "weekcard.js:170 live"},
{(const void*)w21255, "weekcard.js:172 cousin"},
{(const void*)w21437, "storyart.js:104 over"},
{(const void*)w21542, "storyart.js:162 speck2"},
{(const void*)w21544, "storyart.js:164 link"},
{(const void*)w21578, "storyart.js:181 doorstep"},
{(const void*)w21583, "storyart.js:183 function"},
{(const void*)w21617, "storyart.js:195 bikedown"},
{(const void*)w21644, "storyart.js:204 function"},
{(const void*)w21651, "storyart.js:207 naninear"},
{(const void*)w21685, "storyart.js:218 twohold"},
{(const void*)w21686, "storyart.js:218 function"},
{(const void*)w21732, "storyart.js:246 function"},
{(const void*)w21778, "careerview.js:8 pic3"},
{(const void*)w21847, "careerview.js:139 event_"},
{(const void*)w21906, "careerview.js:197 function"},
{(const void*)w22082, "main.js:234 function"},
{(const void*)w22120, "main.js:273 lampUp"},
{(const void*)w22134, "main.js:288 weak"},
{(const void*)w22243, "main.js:377 function"},
{(const void*)w22286, "main.js:409 function"},
{(const void*)w22313, "main.js:432 learn2"},
{(const void*)w22367, "main.js:472 function"},
{(const void*)w22377, "main.js:488 function"},
{(const void*)w22381, "main.js:493 function"},
{(const void*)w22413, "main.js:528 venue"},
{(const void*)w22500, "main.js:557 back"},
{(const void*)w22524, "main.js:711 state"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
