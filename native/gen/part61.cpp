#include "game.hpp"
// function 9167
Value w28(const Call& c) { (void)c;   const Value side7_7194 = c.fn->held_()[0]; const Value X_7193 = c.fn->held_()[1];  Value q2_7195 = c[0]; 
return Value((equal(get(q2_7195, NM(84), SITE(177)), side7_7194) && (std::fabs((num(get(q2_7195, NM(83), SITE(178))) - num(X_7193))) < 7.0)));
}
// timber 11629
Value f190(Value K_8518, Value x_8519, Value y_8520, Value m3_8521, Value o_8522) { Globals& G = *now_; 
const Value t2278 = K_8518; needObject(t2278); Value c2_8523 = get(t2278, NM(128), SITE(1514)); Value mat5_8525 = ({ const Value t2280 = get(o_8522, NM(240), SITE(1515)); truthy(t2280) ? t2280 : ({ const Value t2279[] = {K_8518}; call(G.near_462, undefined, t2279, uint32_t(1)); }); }); Value w_8526 = ({ const Value t2281 = get(o_8522, NM(4), SITE(1516)); truthy(t2281) ? t2281 : Value(9.0); }); Value fl_8527 = ({ const Value t2282 = get(o_8522, NM(264), SITE(1517)); truthy(t2282) ? t2282 : Value(2.0); }); double H1_8528 = 2.9; double H6_8529 = (H1_8528 + ((num(fl_8527) - 1.0) * 2.7)); double rise_8530 = (num(w_8526) * (0.5 + (0.1 * num(f191(1.0, o_8522))))); bool all6_8531 = less(m3_8521, Value(3.0), 1); Value P14_8532 = ({ const Value t2283[] = {K_8518, x_8519, y_8520, m3_8521, ({ const Value t2284 = get(o_8522, NM(239), SITE(1518)); truthy(t2284) ? t2284 : get(K_8518, NM(239), SITE(1519)); })}; call(G.pen_463, undefined, t2283, uint32_t(5)); }); Value wall4_8533 = ({ const Value t2285[] = {({ Value t2287 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t2287, (({ Value t2286 = get(o_8522, NM(284), SITE(1521)); !equal(t2286, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_8522, NM(284), SITE(1520))), 4.0) + 4.0), 4.0) : double(i32((num(f191(2.0, o_8522)) * 4.0)) | i32(0.0)))); })}; call(mat5_8525, undefined, t2285, uint32_t(1)); }); Value wood4_8534 = ({ const Value t2288[] = {({ Value t2290 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t2290, (({ Value t2289 = get(o_8522, NM(284), SITE(1523)); !equal(t2289, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_8522, NM(284), SITE(1522))), 3.0) + 3.0), 3.0) : double(i32((num(f191(3.0, o_8522)) * 3.0)) | i32(0.0)))); })}; call(mat5_8525, undefined, t2288, uint32_t(1)); }); Value ground5_8535 = ({ const Value t2291[] = {({ Value t2292 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t2292, double(i32((num(f191(4.0, o_8522)) * 3.0)) | i32(0.0))); })}; call(mat5_8525, undefined, t2291, uint32_t(1)); });
(void)({ const double t2293 = (all6_8531 ? 1.0 : 0.7); set(c2_8523, NM(162), Value(t2293), SITE(1524)); t2293; });
(void)({ const Value t2294 = P14_8532; ({ const Value t2295[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_8528)}), listed({w_8526, Value(H1_8528)}), listed({w_8526, Value((-0.3))})}), ground5_8535}; invoke(t2294, NM(245), SITE(1525), t2295, uint32_t(2)); }); });
(void)({ const Value t2296 = P14_8532; ({ const Value t2297[] = {listed({listed({Value(0.0), Value(H1_8528)}), listed({Value(0.0), Value(H6_8529)}), listed({Value((num(w_8526) / 2.0)), Value((H6_8529 + rise_8530))}), listed({w_8526, Value(H6_8529)}), listed({w_8526, Value(H1_8528)})}), wall4_8533}; invoke(t2296, NM(245), SITE(1526), t2297, uint32_t(2)); }); });
double n3_8536 = Jmax(3.0, Jround((num(w_8526) / 1.9))); double g_8537 = (num(w_8526) / n3_8536); Value l_8538 = Value(array());
{ double b_8545 = H1_8528;
for (; (b_8545 < (H6_8529 + (rise_8530 * 0.8))); (void)(b_8545 = ({ double t2298 = b_8545; (t2298 + ((b_8545 < H6_8529) ? 2.7 : (rise_8530 * 0.42))); }))) {
(void)({ const Value t2300 = l_8538; ({ const Value t2301[] = {listed({listed({Value(f192(b_8545, H6_8529, rise_8530, w_8526)), Value(b_8545)}), listed({Value((num(w_8526) - f192(b_8545, H6_8529, rise_8530, w_8526))), Value(b_8545)})})}; invoke(t2300, NM(2), SITE(1527), t2301, uint32_t(1)); }); });
} }
if (less(m3_8521, Value(0.9), 1)) {
{
{ double e_8546 = 0.0;
for (; (e_8546 <= n3_8536); (e_8546 = (e_8546 + 1.0))) {
{
double a2_8547 = (e_8546 * g_8537); double top2_8548 = Jmin((H6_8529 + (rise_8530 * 0.92)), (H6_8529 + (rise_8530 * (1.0 - ({ double t2303 = std::fabs((a2_8547 - (num(w_8526) / 2.0))); (t2303 / (num(w_8526) / 2.0)); })))));
(void)({ const Value t2304 = l_8538; ({ const Value t2305[] = {listed({listed({Value(a2_8547), Value(H1_8528)}), listed({Value(a2_8547), Value(Jmax(H6_8529, top2_8548))})})}; invoke(t2304, NM(2), SITE(1528), t2305, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_8521, Value(1.7), 1)) {
{ double f3_8549 = 1.0;
for (; less(Value(f3_8549), fl_8527, 0); (f3_8549 = (f3_8549 + 1.0))) {
{
double b_8550 = (H1_8528 + ((f3_8549 - 1.0) * 2.7));
(void)({ const Value t2307 = l_8538; ({ const Value t2308[] = {listed({listed({Value(0.0), Value((b_8550 + 1.9))}), listed({Value(g_8537), Value(b_8550)})}), listed({listed({w_8526, Value((b_8550 + 1.9))}), listed({Value((num(w_8526) - g_8537)), Value(b_8550)})})}; invoke(t2307, NM(2), SITE(1529), t2308, uint32_t(2)); }); });
if ((n3_8536 > 4.0)) {
{
double a2_8551 = ((1.0 + double(i32((num(f191((5.0 + f3_8549), o_8522)) * (n3_8536 - 3.0))) | i32(0.0))) * g_8537);
(void)({ const Value t2309 = l_8538; ({ const Value t2310[] = {listed({listed({Value(a2_8551), Value(b_8550)}), listed({Value((a2_8551 + g_8537)), Value((b_8550 + 1.1))})}), listed({listed({Value((a2_8551 + g_8537)), Value(b_8550)}), listed({Value(a2_8551), Value((b_8550 + 1.1))})})}; invoke(t2309, NM(2), SITE(1530), t2310, uint32_t(2)); }); });
}
}
(void)({ const Value t2311 = l_8538; ({ const Value t2312[] = {listed({listed({Value(0.0), Value((b_8550 + 1.1))}), listed({w_8526, Value((b_8550 + 1.1))})})}; invoke(t2311, NM(2), SITE(1531), t2312, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t2313 = P14_8532; ({ const Value t2314[] = {l_8538, wood4_8534, Value((all6_8531 ? (0.2 * num(m3_8521)) : 0.8))}; invoke(t2313, NM(246), SITE(1532), t2314, uint32_t(3)); }); });
(void)({ const Value t2316 = ({ const Value t2315 = get(o_8522, NM(239), SITE(1533)); truthy(t2315) ? t2315 : get(K_8518, NM(239), SITE(1534)); }); set(c2_8523, NM(158), t2316, SITE(1535)); t2316; });
(void)({ const double t2317 = 0.7; set(c2_8523, NM(162), Value(t2317), SITE(1536)); t2317; });
if (less(m3_8521, Value(1.0), 1)) {
{
{ double f3_8552 = 1.0;
for (; less(Value(f3_8552), fl_8527, 0); (f3_8552 = (f3_8552 + 1.0))) {
{ double e_8553 = 0.0;
for (; (e_8553 < n3_8536); (e_8553 = (e_8553 + 1.0))) {
if (truthy(({ const double t2321 = double(i32(({ double t2320 = e_8553; (t2320 + f3_8552); })) & i32(1.0)); truthy(t2321) ? Value(t2321) : Value((n3_8536 < 4.0)); }))) {
(void)({ const Value t2322 = P14_8532; ({ const Value t2323[] = {Value(((e_8553 * g_8537) + (g_8537 * 0.22))), Value(((H1_8528 + ((f3_8552 - 1.0) * 2.7)) + 1.2)), Value((g_8537 * 0.56)), Value(1.1), ({ const Value t2324[] = {K_8518, ({ const Value t2325[] = {get(o_8522, NM(106), SITE(1537)), Value((20.0 + f3_8552)), Value(e_8553)}; call(G.hash_224, undefined, t2325, uint32_t(3)); })}; call(G.pane_464, undefined, t2324, uint32_t(2)); }), Value(all6_8531)}; invoke(t2322, NM(82), SITE(1538), t2323, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t2326 = P14_8532; ({ const Value t2327[] = {Value(((num(w_8526) / 2.0) - 0.45)), Value((H6_8529 + (rise_8530 * 0.12))), Value(0.9), Value(1.0), ({ const Value t2328[] = {K_8518, f191(30.0, o_8522)}; call(G.pane_464, undefined, t2328, uint32_t(2)); }), Value(all6_8531)}; invoke(t2326, NM(82), SITE(1539), t2327, uint32_t(6)); }); });
if (all6_8531) {
{
(void)({ const Value t2329 = P14_8532; ({ const Value t2330[] = {Value((num(w_8526) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t2331[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_8525, undefined, t2331, uint32_t(1)); })}; invoke(t2329, NM(82), SITE(1540), t2330, uint32_t(5)); }); });
(void)({ const Value t2332 = P14_8532; ({ const Value t2333[] = {Value((num(w_8526) * 0.42)), Value(1.0), Value((num(w_8526) * 0.4)), Value(1.2), ({ const Value t2334[] = {K_8518, f191(31.0, o_8522)}; call(G.pane_464, undefined, t2334, uint32_t(2)); })}; invoke(t2332, NM(82), SITE(1541), t2333, uint32_t(5)); }); });
{ double f3_8554 = 1.0;
for (; less(Value(f3_8554), fl_8527, 0); (f3_8554 = (f3_8554 + 1.0))) {
if (((less(get(K_8518, NM(332), SITE(1542)), Value(0.3), 0) && less(get(get(K_8518, NM(171), SITE(1543)), NM(263), SITE(1544)), Value(0.1), 1)) && less(f191(33.0, o_8522), Value(0.6), 0))) {
{
{ double e_8555 = 0.0;
for (; (e_8555 < n3_8536); (e_8555 = (e_8555 + 1.0))) {
if (truthy(double(i32(({ double t2337 = e_8555; (t2337 + f3_8554); })) & i32(1.0)))) {
(void)({ const Value t2338 = P14_8532; ({ const Value t2339[] = {Value(((e_8555 * g_8537) + (g_8537 * 0.16))), Value(((H1_8528 + ((f3_8554 - 1.0) * 2.7)) + 0.98)), Value((g_8537 * 0.68)), Value(0.24), ({ const Value t2340[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_8525, undefined, t2340, uint32_t(1)); }), Value(false)}; invoke(t2338, NM(82), SITE(1545), t2339, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th2_8540 = 0.42; double k_8541 = (rise_8530 / (num(w_8526) / 2.0)); Value roof4_8542 = (less(get(K_8518, NM(332), SITE(1548)), Value(0.4), 1) ? ({ const Value t2341[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_8525, undefined, t2341, uint32_t(1)); }) : ({ const Value t2343 = ({ const Value t2342 = get(mat5_8525, NM(262), SITE(1546)); truthy(t2342) ? t2342 : mat5_8525; }); ({ const Value t2344[] = {(truthy(get(o_8522, NM(349), SITE(1547))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t2345 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t2345, double(i32((num(f191(6.0, o_8522)) * 3.0)) | i32(0.0))); }))}; call(t2343, undefined, t2344, uint32_t(1)); }); }));
(void)({ const double t2346 = (all6_8531 ? 1.0 : 0.7); set(c2_8523, NM(162), Value(t2346), SITE(1549)); t2346; });
(void)({ const Value t2347 = P14_8532; ({ const Value t2348[] = {listed({listed({Value((-0.55)), Value((H6_8529 - (0.55 * k_8541)))}), listed({Value((num(w_8526) / 2.0)), Value((H6_8529 + rise_8530))}), listed({add(w_8526, Value(0.55)), Value((H6_8529 - (0.55 * k_8541)))}), listed({add(w_8526, Value(0.55)), Value(((H6_8529 - (0.55 * k_8541)) + th2_8540))}), listed({Value((num(w_8526) / 2.0)), Value(((H6_8529 + rise_8530) + (th2_8540 * 1.5)))}), listed({Value((-0.55)), Value(((H6_8529 - (0.55 * k_8541)) + th2_8540))})}), roof4_8542}; invoke(t2347, NM(245), SITE(1550), t2348, uint32_t(2)); }); });
if (less(m3_8521, Value(1.2), 1)) {
{
double a2_8556 = (num(w_8526) * 0.7); double b_8557 = (H6_8529 + (rise_8530 * 0.6));
(void)({ const Value t2349 = P14_8532; ({ const Value t2350[] = {Value(a2_8556), Value(b_8557), Value(0.7), Value(1.7), ({ const Value t2351[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_8525, undefined, t2351, uint32_t(1)); })}; invoke(t2349, NM(82), SITE(1551), t2350, uint32_t(5)); }); });
}
}
return undefined;
}
Value w190(const Call& c) { (void)c;  return Value(f190(c[0], c[1], c[2], c[3], c[4])); }
// vines 12133
Value f206(Value K_8644, Value q2_8645, Value T4_8646) { Globals& G = *now_; 
const Value t2514 = K_8644; needObject(t2514); Value c2_8647 = get(t2514, NM(128), SITE(1646)); Value L3_8648 = get(t2514, NM(171), SITE(1647)); Value css12_8649 = get(t2514, NM(233), SITE(1648)); Value mixc16_8650 = get(t2514, NM(234), SITE(1649)); const Value t2515 = T4_8646; needObject(t2515); Value m3_8651 = get(t2515, NM(235), SITE(1650)); Value X_8652 = get(t2515, NM(83), SITE(1651)); Value z_8653 = get(t2515, NM(108), SITE(1652)); Value r_8654 = get(t2515, NM(126), SITE(1653)); double doy_8655 = Jmod(num(({ Value t2516 = get(get(K_8644, NM(119), SITE(1654)), NM(351), SITE(1655)); add(t2516, Value((num(get(get(K_8644, NM(121), SITE(1656)), NM(122), SITE(1657))) / 24.0))); })), 365.0); Value leaf4_8656 = ({ const Value t2521 = ({ const Value t2518 = ({ const Value t2517[] = {Value(doy_8655)}; call(G.VINES_471, undefined, t2517, uint32_t(1)); }); ({ const Value t2519[] = {Value(double(i32((num(({ const Value t2520[] = {Value(1.0)}; call(r_8654, undefined, t2520, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t2518, undefined, t2519, uint32_t(1)); }); }); ({ const Value t2522[] = {Value(function(w207, "", 2, {}, 2))}; invoke(t2521, NM(16), SITE(1658), t2522, uint32_t(1)); }); }); double n3_8657 = (14.0 + double(i32((num(({ const Value t2523[] = {Value(2.0)}; call(r_8654, undefined, t2523, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_8658 = ((doy_8655 < 118.0) || (doy_8655 > 322.0)); bool pick7_8659 = ((((doy_8655 > 262.0) && (doy_8655 < 296.0)) && less(get(get(K_8644, NM(171), SITE(1659)), NM(352), SITE(1660)), Value((-0.5)), 1)) && less(get(get(K_8644, NM(120), SITE(1661)), NM(103), SITE(1662)), Value(0.2), 0));
for (Walk t2524(listed({Value(3.0), Value(0.0)})); t2524.next();) { Value d_8662 = t2524.now();
{

(void)({ const Value t2525 = c2_8647; invoke(t2525, NM(159), SITE(1663), nullptr, uint32_t(0)); });
{ double e_8669 = 0.0;
for (; (e_8669 <= n3_8657); (e_8669 = (e_8669 + 1.0))) {
{
double a2_8670 = ((e_8669 - (n3_8657 / 2.0)) * 1.9);
(void)({ const Value t2527 = c2_8647; ({ const Value t2528[] = {f209(a2_8670, T4_8646, X_8652), Value(f208(a2_8670, T4_8646, X_8652, d_8662, m3_8651))}; invoke(t2527, NM(166), SITE(1664), t2528, uint32_t(2)); }); });
(void)({ const Value t2529 = c2_8647; ({ const Value t2530[] = {f209(a2_8670, T4_8646, X_8652), Value(({ double t2531 = f208(a2_8670, T4_8646, X_8652, d_8662, m3_8651); (t2531 - (1.9 * num(m3_8651))); }))}; invoke(t2529, NM(165), SITE(1665), t2530, uint32_t(2)); }); });
}
} }
(void)({ const Value t2534 = ({ const Value t2532 = T4_8646; ({ const Value t2533[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t2532, NM(161), SITE(1666), t2533, uint32_t(1)); }); }); set(c2_8647, NM(158), t2534, SITE(1667)); t2534; });
(void)({ const double t2535 = Jmax(0.8, (0.09 * num(m3_8651))); set(c2_8647, NM(162), Value(t2535), SITE(1668)); t2535; });
(void)({ const Value t2536 = c2_8647; invoke(t2536, NM(163), SITE(1669), nullptr, uint32_t(0)); });
(void)({ const Value t2537 = c2_8647; invoke(t2537, NM(159), SITE(1670), nullptr, uint32_t(0)); });
{ double e_8671 = 0.0;
for (; (e_8671 < (n3_8657 * 2.0)); (e_8671 = (e_8671 + 1.0))) {
{
double a2_8672 = ((((e_8671 / 2.0) - (n3_8657 / 2.0)) + 0.25) * 1.9); double u_8673 = (0.16 * (num(({ const Value t2539[] = {Value(e_8671), get(q2_8645, NM(110), SITE(1671)), d_8662}; call(G.hash_224, undefined, t2539, uint32_t(3)); })) - 0.5));
(void)({ const Value t2540 = c2_8647; ({ const Value t2541[] = {f209(a2_8672, T4_8646, X_8652), Value(f208(a2_8672, T4_8646, X_8652, d_8662, m3_8651))}; invoke(t2540, NM(166), SITE(1672), t2541, uint32_t(2)); }); });
(void)({ const Value t2542 = c2_8647; ({ const Value t2543[] = {f209((a2_8672 + (u_8673 * 2.0)), T4_8646, X_8652), Value(({ double t2544 = f208(a2_8672, T4_8646, X_8652, d_8662, m3_8651); (t2544 - (0.4 * num(m3_8651))); })), f209((a2_8672 + u_8673), T4_8646, X_8652), Value(({ double t2545 = f208(a2_8672, T4_8646, X_8652, d_8662, m3_8651); (t2545 - (0.85 * num(m3_8651))); }))}; invoke(t2542, NM(212), SITE(1673), t2543, uint32_t(4)); }); });
}
} }
(void)({ const Value t2548 = ({ const Value t2546 = T4_8646; ({ const Value t2547[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t2546, NM(161), SITE(1674), t2547, uint32_t(1)); }); }); set(c2_8647, NM(158), t2548, SITE(1675)); t2548; });
(void)({ const double t2549 = Jmax(0.7, (0.06 * num(m3_8651))); set(c2_8647, NM(162), Value(t2549), SITE(1676)); t2549; });
(void)({ const Value t2550 = c2_8647; invoke(t2550, NM(163), SITE(1677), nullptr, uint32_t(0)); });
(void)({ const Value t2551 = c2_8647; invoke(t2551, NM(159), SITE(1678), nullptr, uint32_t(0)); });
double a0_8665 = (((-n3_8657) / 2.0) * 1.9); double a1_8666 = ((n3_8657 / 2.0) * 1.9);
if (bare6_8658) {
{
{ double a2_8674 = a0_8665;
for (; (a2_8674 < a1_8666); (void)(a2_8674 = (a2_8674 + 0.63))) {
{
(void)({ const Value t2553 = c2_8647; ({ const Value t2554[] = {f209(a2_8674, T4_8646, X_8652), Value(({ double t2555 = f208(a2_8674, T4_8646, X_8652, d_8662, m3_8651); (t2555 - (0.8 * num(m3_8651))); }))}; invoke(t2553, NM(166), SITE(1679), t2554, uint32_t(2)); }); });
(void)({ const Value t2556 = c2_8647; ({ const Value t2557[] = {({ Value t2558 = f209(a2_8674, T4_8646, X_8652); add(t2558, Value((0.2 * num(m3_8651)))); }), Value(({ double t2559 = f208(a2_8674, T4_8646, X_8652, d_8662, m3_8651); (t2559 - (1.3 * num(m3_8651))); })), ({ Value t2561 = f209(a2_8674, T4_8646, X_8652); add(t2561, Value(((num(({ const Value t2560[] = {Value(double(i32((a2_8674 * 9.0)) | i32(0.0))), d_8662}; call(G.hash_224, undefined, t2560, uint32_t(2)); })) - 0.3) * num(m3_8651)))); }), Value(({ double t2562 = f208(a2_8674, T4_8646, X_8652, d_8662, m3_8651); (t2562 - (1.75 * num(m3_8651))); }))}; invoke(t2556, NM(212), SITE(1680), t2557, uint32_t(4)); }); });
}
} }
(void)({ const Value t2565 = ({ const Value t2563 = T4_8646; ({ const Value t2564[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t2563, NM(161), SITE(1681), t2564, uint32_t(1)); }); }); set(c2_8647, NM(158), t2565, SITE(1682)); t2565; });
(void)({ const double t2566 = 0.8; set(c2_8647, NM(162), Value(t2566), SITE(1683)); t2566; });
(void)({ const Value t2567 = c2_8647; invoke(t2567, NM(163), SITE(1684), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_8675 = 0.0;
for (; (e_8675 < n3_8657); (e_8675 = (e_8675 + 1.0))) {
{
double s2_8676 = ({ double t2570 = ({ double t2569 = (num(get(q2_8645, NM(110), SITE(1685))) * 40.0); (t2569 + e_8675); }); (t2570 + (num(d_8662) * 7.0)); }); double a2_8677 = ({ double t2572 = (((e_8675 - (n3_8657 / 2.0)) + 0.5) * 1.9); (t2572 + (0.3 * (num(({ const Value t2571[] = {Value(s2_8676), Value(1.0)}; call(G.hash_224, undefined, t2571, uint32_t(2)); })) - 0.5))); }); double w_8678 = (1.12 + (0.3 * num(({ const Value t2573[] = {Value(s2_8676), Value(2.0)}; call(G.hash_224, undefined, t2573, uint32_t(2)); })))); Value X02_8679 = f209(a2_8677, T4_8646, X_8652); double Y02_8680 = f208(a2_8677, T4_8646, X_8652, d_8662, m3_8651); double up6_8681 = (1.65 + (0.35 * num(({ const Value t2574[] = {Value(s2_8676), Value(3.0)}; call(G.hash_224, undefined, t2574, uint32_t(2)); })))); double lo_8682 = (0.42 + (0.2 * num(({ const Value t2575[] = {Value(s2_8676), Value(4.0)}; call(G.hash_224, undefined, t2575, uint32_t(2)); }))));
{ double v_8683 = 0.0;
for (; (v_8683 <= 11.0); (v_8683 = (v_8683 + 1.0))) {
{
double u_8684 = ({ double t2577 = (v_8683 / 11.0); (t2577 * G.TAU10_458); }); double r4_8685 = (0.88 + (0.26 * num(({ const Value t2578[] = {Value(s2_8676), Value(Jmod(v_8683, 11.0)), Value(5.0)}; call(G.hash_224, undefined, t2578, uint32_t(3)); }))));
(void)({ const Value t2579 = c2_8647; const Value t2580 = element(t2579, (truthy(v_8683) ? TX(102) : TX(103))); ({ const Value t2581[] = {add(X02_8679, Value((((std::cos(u_8684) * w_8678) * r4_8685) * num(m3_8651)))), Value((Y02_8680 - ((((up6_8681 + lo_8682) / 2.0) + (((std::sin(u_8684) * (up6_8681 - lo_8682)) / 2.0) * r4_8685)) * num(m3_8651))))}; call(t2580, t2579, t2581, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2592 = ({ const Value t2582[] = {({ const Value t2583[] = {({ const Value t2584 = K_8644; ({ const Value t2585[] = {z_8653, ({ const Value t2586 = K_8644; ({ const Value t2587[] = {({ const Value t2588 = L3_8648; ({ const Value t2589[] = {({ const Value t2590 = leaf4_8656; ({ const Value t2591[] = {Value(function(w210, "", 1, {d_8662}, 2))}; invoke(t2590, NM(16), SITE(1686), t2591, uint32_t(1)); }); })}; invoke(t2588, NM(267), SITE(1687), t2589, uint32_t(1)); }); })}; invoke(t2586, NM(281), SITE(1688), t2587, uint32_t(1)); }); })}; invoke(t2584, NM(284), SITE(1689), t2585, uint32_t(2)); }); }), get(L3_8648, NM(78), SITE(1690)), Value((0.35 * num(get(L3_8648, NM(203), SITE(1691)))))}; call(mixc16_8650, undefined, t2583, uint32_t(3)); })}; call(css12_8649, undefined, t2582, uint32_t(1)); }); set(c2_8647, NM(25), t2592, SITE(1692)); t2592; });
(void)({ const Value t2593 = c2_8647; invoke(t2593, NM(161), SITE(1693), nullptr, uint32_t(0)); });
if (!truthy(d_8662)) {
for (Walk t2594(listed({listed({G.BLACK4_461, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t2594.next();) { const Value t2595 = listOf(t2594.now()); Value w__8687 = element(t2595, 0.0); Value k_8688 = element(t2595, 1.0);
{
(void)({ const Value t2596 = c2_8647; invoke(t2596, NM(159), SITE(1694), nullptr, uint32_t(0)); });
{ double e_8689 = 0.0;
for (; (e_8689 < (n3_8657 * 4.0)); (e_8689 = (e_8689 + 1.0))) {
{
double a2_8690 = ({ double t2599 = (((e_8689 / 4.0) - (n3_8657 / 2.0)) * 1.9); (t2599 + (0.3 * num(({ const Value t2598[] = {get(q2_8645, NM(110), SITE(1695)), Value(e_8689), Value((num(k_8688) * 90.0))}; call(G.hash_224, undefined, t2598, uint32_t(3)); })))); }); double b_8691 = ({ double t2601 = (equal(w__8687, G.BLACK4_461) ? 0.55 : 0.95); (t2601 + (0.8 * num(({ const Value t2600[] = {get(q2_8645, NM(110), SITE(1696)), Value(e_8689), Value((8.0 + (num(k_8688) * 10.0)))}; call(G.hash_224, undefined, t2600, uint32_t(3)); })))); }); double s2_8692 = ((0.12 + (0.1 * num(({ const Value t2602[] = {Value(e_8689), get(q2_8645, NM(110), SITE(1697))}; call(G.hash_224, undefined, t2602, uint32_t(2)); })))) * num(m3_8651));
(void)({ const Value t2603 = c2_8647; ({ const Value t2604[] = {Value((num(f209(a2_8690, T4_8646, X_8652)) - s2_8692)), Value(({ double t2605 = f208(a2_8690, T4_8646, X_8652, d_8662, m3_8651); (t2605 - (b_8691 * num(m3_8651))); }))}; invoke(t2603, NM(166), SITE(1698), t2604, uint32_t(2)); }); });
(void)({ const Value t2606 = c2_8647; ({ const Value t2607[] = {f209(a2_8690, T4_8646, X_8652), Value((({ double t2608 = f208(a2_8690, T4_8646, X_8652, d_8662, m3_8651); (t2608 - (b_8691 * num(m3_8651))); }) - (s2_8692 * 1.2))), add(f209(a2_8690, T4_8646, X_8652), Value(s2_8692)), Value((({ double t2609 = f208(a2_8690, T4_8646, X_8652, d_8662, m3_8651); (t2609 - (b_8691 * num(m3_8651))); }) + (s2_8692 * 0.1)))}; invoke(t2606, NM(212), SITE(1699), t2607, uint32_t(4)); }); });
}
} }
(void)({ const Value t2616 = ({ const Value t2610[] = {({ const Value t2611[] = {({ const Value t2612 = K_8644; ({ const Value t2613[] = {z_8653, ({ const Value t2614 = L3_8648; ({ const Value t2615[] = {leaf4_8656}; invoke(t2614, NM(267), SITE(1700), t2615, uint32_t(1)); }); })}; invoke(t2612, NM(284), SITE(1701), t2613, uint32_t(2)); }); }), w__8687, Value(0.5)}; call(mixc16_8650, undefined, t2611, uint32_t(3)); }), Value((num(k_8688) * 1.6))}; call(css12_8649, undefined, t2610, uint32_t(2)); }); set(c2_8647, NM(158), t2616, SITE(1702)); t2616; });
(void)({ const double t2617 = Jmax(0.8, (0.05 * num(m3_8651))); set(c2_8647, NM(162), Value(t2617), SITE(1703)); t2617; });
(void)({ const Value t2618 = c2_8647; invoke(t2618, NM(163), SITE(1704), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t2619 = d_8662; !truthy(t2619) ? t2619 : Value(pick7_8659); }))) {
{ double e_8693 = 0.0;
for (; (e_8693 < 3.0); (e_8693 = (e_8693 + 1.0))) {
(void)({ const Value t2621 = K_8644; ({ const Value t2622[] = {Value(({ double t2625 = ({ double t2623 = (num(X_8652) - 8.0); (t2623 + (e_8693 * 6.5)); }); (t2625 + (num(({ const Value t2624[] = {Value((4.0 + e_8693))}; call(r_8654, undefined, t2624, uint32_t(1)); })) * 2.0)); })), z_8653, ({ Obj* t2626 = object(4); copyInto(t2626, ({ const Value t2627 = K_8644; ({ const Value t2628[] = {Value(({ double t2629 = (num(get(q2_8645, NM(110), SITE(1705))) * 5.0); (t2629 + e_8693); }))}; invoke(t2627, NM(353), SITE(1706), t2628, uint32_t(1)); }); })); t2626->put(NM(113), TX(61)); t2626->put(NM(114), Value((truthy(double(i32(e_8693) & i32(1.0))) ? 1.0 : (-1.0)))); t2626->put(NM(57), ((e_8693 == 1.0) ? TX(72) : ({ 0.0; undefined; }))); Value{t2626}; })}; invoke(t2621, NM(125), SITE(1707), t2622, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// ink 15045
Value f258(Value q2_9113, double up6_9114, Value K_9089, Value L3_9098, double on13_9100) { if (missing(up6_9114)) up6_9114 = 0.7; 
return ({ const Value t3675 = K_9089; ({ const Value t3676[] = {({ const Value t3677 = K_9089; ({ const Value t3678[] = {({ const Value t3679 = L3_9098; ({ const Value t3680[] = {({ const Value t3681 = q2_9113; ({ const Value t3682[] = {Value(function(w259, "", 2, {}, 2))}; invoke(t3681, NM(16), SITE(2323), t3682, uint32_t(1)); }); })}; invoke(t3679, NM(267), SITE(2324), t3680, uint32_t(1)); }); }), ({ const Value t3683 = q2_9113; ({ const Value t3684[] = {Value(function(w260, "", 2, {Value(up6_9114)}, 2))}; invoke(t3683, NM(16), SITE(2325), t3684, uint32_t(1)); }); }), Value(on13_9100)}; invoke(t3677, NM(234), SITE(2326), t3678, uint32_t(3)); }); })}; invoke(t3675, NM(233), SITE(2327), t3676, uint32_t(1)); }); });
}
// put6 19229
Value f323(Value kind4_9662, Value x2_9663, Value o_9664, Value c2_9488, Value items_9530) { if (missing(o_9664)) o_9664 = Value(object()); 
Value it_9665 = ({ Obj* t4861 = object(4); t4861->put(NM(56), kind4_9662); t4861->put(NM(77), add(get(c2_9488, NM(98), SITE(3029)), x2_9663)); t4861->put(NM(7), x2_9663); copyInto(t4861, o_9664); Value{t4861}; });
(void)({ const Value t4862 = items_9530; ({ const Value t4863[] = {it_9665}; invoke(t4862, NM(2), SITE(3030), t4863, uint32_t(1)); }); });
return it_9665;
}
Value w323(const Call& c) { (void)c; const Value c2_9488 = c.fn->held_()[0]; const Value items_9530 = c.fn->held_()[1]; return Value(f323(c[0], c[1], c[2], c2_9488, items_9530)); }
// function 19277
Value w335(const Call& c) { (void)c;   const Value x2_9702 = c.fn->held_()[0]; const Value len2_9701 = c.fn->held_()[1];  Value o_9703 = c[0]; 
return ({ const Value t4915 = get(o_9703, NM(436), SITE(3067)); !truthy(t4915) ? t4915 : Value(({ double t4914 = std::fabs((num(get(o_9703, NM(7), SITE(3068))) - num(x2_9702))); (t4914 < ((num(len2_9701) / 2.0) + 120.0)); })); });
}
// put6 19486
Value f415(Value s2_9949, Value p_9950, Value q2_9951, Value r_9946) { Globals& G = *now_; 
Value A3_9952 = element(G.SHAPES_231, p_9950); Value B12_9953 = element(G.SHAPES_231, q2_9951);
if (({ Value t5226 = get(A3_9952, NM(115), SITE(3348)); !equal(t5226, get(B12_9953, NM(115), SITE(3349))); })) {
(void)({ const Value t5227 = r_9946; ({ const Value t5228[] = {made(SHAPE(66), {Value((num(s2_9949) - num(({ const Value t5229[] = {p_9950, q2_9951}; call(G.taper_252, undefined, t5229, uint32_t(2)); })))), Value(1.0), get(A3_9952, NM(115), SITE(3350)), get(B12_9953, NM(115), SITE(3351))})}; invoke(t5227, NM(2), SITE(3352), t5228, uint32_t(1)); }); });
}
if (({ Value t5230 = get(A3_9952, NM(235), SITE(3353)); !equal(t5230, get(B12_9953, NM(235), SITE(3354))); })) {
(void)({ const Value t5231 = r_9946; ({ const Value t5232[] = {made(SHAPE(66), {add(s2_9949, ({ const Value t5233[] = {p_9950, q2_9951}; call(G.taper_252, undefined, t5233, uint32_t(2)); })), Value((-1.0)), get(B12_9953, NM(235), SITE(3355)), get(A3_9952, NM(235), SITE(3356))})}; invoke(t5231, NM(2), SITE(3357), t5232, uint32_t(1)); }); });
}
return undefined;
}
// drawVehicle 20283
Value f479(Value c2_10321, Value o_10322, Value X_10323, Value Y_10324, double m3_10325, Value H6_10326) { Globals& G = *now_; 
Value tone3_10327 = get(o_10322, NM(203), SITE(3779)); Value list5_10328 = ({ Value t5874 = get(o_10322, NM(135), SITE(3780)); Value t5875 = get(o_10322, NM(555), SITE(3781)); Value t5876 = get(o_10322, NM(77), SITE(3782)); f472(t5874, t5875, t5876, get(o_10322, NM(114), SITE(3783)), H6_10326); }); Value roll4_10329 = ({ const Value t5877 = get(o_10322, NM(544), SITE(3784)); truthy(t5877) ? t5877 : Value(0.0); }); bool big3_10330 = (m3_10325 > 7.0);
(void)({ const Value t5878 = c2_10321; invoke(t5878, NM(31), SITE(3785), nullptr, uint32_t(0)); });
(void)({ const Value t5880 = ({ const Value t5879 = TX(82); set(c2_10321, NM(157), t5879, SITE(3786)); t5879; }); set(c2_10321, NM(156), t5880, SITE(3787)); t5880; });
{ double n3_10331 = (num(lengthOf(list5_10328, SITE(3788))) - 1.0);
for (; (n3_10331 >= 0.0); (n3_10331 = (n3_10331 - 1.0))) {
{
if ((({ Value t5882 = get(o_10322, NM(295), SITE(3789)); !equal(t5882, ({ 0.0; undefined; })); }) && ({ Value t5883 = get(o_10322, NM(295), SITE(3790)); !equal(t5883, Value(n3_10331)); }))) {
continue;
}
const Value t5884 = element(list5_10328, n3_10331); needObject(t5884); Value q2_10332 = get(t5884, NM(554), SITE(3791)); Value x02_10333 = get(t5884, NM(83), SITE(3792)); Value h4_10334 = get(t5884, NM(182), SITE(3793)); Value a2_10335 = get(t5884, NM(95), SITE(3794)); double w_10336 = (num(({ const Value t5885 = get(o_10322, NM(4), SITE(3795)); truthy(t5885) ? t5885 : Value(1.1); })) / m3_10325); Value pin_10337 = (truthy(n3_10331) ? get(get(element(list5_10328, 0.0), NM(554), SITE(3796)), NM(436), SITE(3797)) : null);
(void)({ const Value t5886 = c2_10321; invoke(t5886, NM(31), SITE(3798), nullptr, uint32_t(0)); });
(void)({ const Value t5887 = c2_10321; ({ const Value t5888[] = {({ const Value t5889[] = {x02_10333}; call(X_10323, undefined, t5889, uint32_t(1)); }), ({ const Value t5890[] = {h4_10334}; call(Y_10324, undefined, t5890, uint32_t(1)); })}; invoke(t5887, NM(180), SITE(3799), t5888, uint32_t(2)); }); });
(void)({ const Value t5891 = c2_10321; ({ const Value t5892[] = {Value((-num(a2_10335)))}; invoke(t5891, NM(556), SITE(3800), t5892, uint32_t(1)); }); });
(void)({ const Value t5893 = c2_10321; ({ const Value t5894[] = {Value((num(get(o_10322, NM(114), SITE(3801))) * m3_10325)), Value((-m3_10325))}; invoke(t5893, NM(155), SITE(3802), t5894, uint32_t(2)); }); });
(void)({ const Value t5895 = get(o_10322, NM(48), SITE(3803)); set(c2_10321, NM(158), t5895, SITE(3804)); t5895; });
(void)({ const double t5896 = w_10336; set(c2_10321, NM(162), Value(t5896), SITE(3805)); t5896; });
Value al_10338 = get(c2_10321, NM(45), SITE(3806));
Value night_2_10340 = ({ const Value t5897 = get(o_10322, NM(284), SITE(3807)); truthy(t5897) ? t5897 : Value(function(w481, "", 1, {}, 2)); }); Value low9_10341 = ({ const Value t5899 = get(o_10322, NM(188), SITE(3808)); truthy(t5899) ? t5899 : ({ const Value t5898[] = {TX(249)}; call(night_2_10340, undefined, t5898, uint32_t(1)); }); }); Value rub2_10342 = ({ const Value t5900[] = {TX(250)}; call(night_2_10340, undefined, t5900, uint32_t(1)); }); Value side7_10343 = ({ const Value t5901 = c2_10321; ({ const Value t5902[] = {Value(0.0), ({ const Value t5903 = get(q2_10332, NM(428), SITE(3809)); truthy(t5903) ? t5903 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t5901, NM(265), SITE(3810), t5902, uint32_t(4)); }); });
(void)({ const Value t5904 = side7_10343; ({ const Value t5905[] = {Value(0.0), get(o_10322, NM(48), SITE(3811))}; invoke(t5904, NM(43), SITE(3812), t5905, uint32_t(2)); }); });
(void)({ const Value t5906 = side7_10343; ({ const Value t5907[] = {Value(0.45), get(o_10322, NM(48), SITE(3813))}; invoke(t5906, NM(43), SITE(3814), t5907, uint32_t(2)); }); });
(void)({ const Value t5908 = side7_10343; ({ const Value t5909[] = {Value(0.85), low9_10341}; invoke(t5908, NM(43), SITE(3815), t5909, uint32_t(2)); }); });
(void)({ const Value t5910 = side7_10343; ({ const Value t5911[] = {Value(1.0), low9_10341}; invoke(t5910, NM(43), SITE(3816), t5911, uint32_t(2)); }); });
(void)({ pin_10337; undefined; });
(void)({ const Value t5912 = low9_10341; set(c2_10321, NM(158), t5912, SITE(3817)); t5912; });
(void)f480(get(q2_10332, NM(557), SITE(3818)), tone3_10327, 0.7, 0.7, c2_10321, al_10338, w_10336);
Value metal_10344 = ({ const Value t5913 = get(o_10322, NM(558), SITE(3819)); truthy(t5913) ? t5913 : get(o_10322, NM(48), SITE(3820)); });
if ((m3_10325 > 4.0)) {
{
(void)f455(c2_10321, q2_10332, night_2_10340, get(o_10322, NM(135), SITE(3821)));
(void)({ const Value t5914 = low9_10341; set(c2_10321, NM(158), t5914, SITE(3822)); t5914; });
}
}
if (truthy(get(q2_10332, NM(531), SITE(3823)))) {
{
for (Walk t5915(get(q2_10332, NM(531), SITE(3824))); t5915.next();) { const Value t5916 = listOf(t5915.now()); Value p_10352 = element(t5916, 0.0); Value col_10353 = element(t5916, 1.0); Value back5_10354 = element(t5916, 2.0);
if (truthy(back5_10354)) {
{
(void)({ const Value t5918 = ({ const Value t5917[] = {col_10353}; call(night_2_10340, undefined, t5917, uint32_t(1)); }); set(c2_10321, NM(25), t5918, SITE(3825)); t5918; });
(void)({ const Value t5919 = c2_10321; ({ const Value t5920[] = {p_10352}; invoke(t5919, NM(161), SITE(3826), t5920, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t5921(get(q2_10332, NM(4), SITE(3827))); t5921.next();) { const Value t5922 = listOf(t5921.now()); Value x_10355 = element(t5922, 0.0); Value r_10356 = element(t5922, 1.0);
{
(void)f456(c2_10321, o_10322, q2_10332, x_10355, r_10356, Value(m3_10325), Value(w_10336), night_2_10340, metal_10344, roll4_10329);
(void)({ const Value t5923 = rub2_10342; set(c2_10321, NM(158), t5923, SITE(3828)); t5923; });
(void)({ const double t5924 = (num(al_10338) * 0.7); set(c2_10321, NM(45), Value(t5924), SITE(3829)); t5924; });
(void)({ const double t5925 = (w_10336 * 0.7); set(c2_10321, NM(162), Value(t5925), SITE(3830)); t5925; });
if ((!truthy(get(q2_10332, NM(344), SITE(3831))) && big3_10330)) {
{
(void)({ const Value t5926 = c2_10321; invoke(t5926, NM(159), SITE(3832), nullptr, uint32_t(0)); });
(void)({ const Value t5927 = c2_10321; ({ const Value t5928[] = {x_10355, r_10356, r_10356, Value(0.0), Value(G.TAU13_710)}; invoke(t5927, NM(175), SITE(3833), t5928, uint32_t(5)); }); });
(void)({ const Value t5929 = c2_10321; invoke(t5929, NM(163), SITE(3834), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5930 = al_10338; set(c2_10321, NM(45), t5930, SITE(3835)); t5930; });
}
}
if (((m3_10325 > 5.0) && !truthy(n3_10331))) {
(void)f461(c2_10321, o_10322, q2_10332, m3_10325, night_2_10340, Value(true));
}
if (truthy(({ const Value t5931 = get(q2_10332, NM(559), SITE(3836)); !truthy(t5931) ? t5931 : Value((m3_10325 > 4.0)); }))) {
(void)({ const Value t5932 = get(q2_10332, NM(559), SITE(3837)); ({ const Value t5933[] = {Value(function(w482, "", 2, {c2_10321, o_10322, Value(m3_10325), Value(w_10336), night_2_10340}, 2))}; invoke(t5932, NM(21), SITE(3838), t5933, uint32_t(1)); }); });
}
if (truthy(({ const Value t5936 = get(q2_10332, NM(121), SITE(3839)); truthy(t5936) ? t5936 : ({ const bool t5935 = !truthy(n3_10331); !t5935 ? Value(t5935) : ({ Value t5934 = G.POSTS_709; element(t5934, get(o_10322, NM(135), SITE(3840))); }); }); }))) {
(void)({ Value t5939 = ({ const Value t5938 = get(q2_10332, NM(121), SITE(3841)); truthy(t5938) ? t5938 : ({ Value t5937 = G.POSTS_709; element(t5937, get(o_10322, NM(135), SITE(3842))); }); }); f469(c2_10321, t5939, night_2_10340, get(o_10322, NM(161), SITE(3843)), Value(w_10336)); });
}
(void)({ const Value t5940 = side7_10343; set(c2_10321, NM(158), t5940, SITE(3844)); t5940; });
if (truthy(({ const Value t5941 = get(q2_10332, NM(133), SITE(3845)); !truthy(t5941) ? t5941 : get(o_10322, NM(93), SITE(3846)); }))) {
{
(void)({ Value t5942 = get(q2_10332, NM(133), SITE(3847)); f480(t5942, get(o_10322, NM(161), SITE(3848)), MISSING, MISSING, c2_10321, al_10338, w_10336); });
(void)f480(get(q2_10332, NM(560), SITE(3849)), null, 0.7, 0.5, c2_10321, al_10338, w_10336);
}
}
(void)({ Value t5944 = get(q2_10332, NM(96), SITE(3850)); f480(t5944, (truthy(n3_10331) ? ({ const Value t5943 = get(o_10322, NM(561), SITE(3851)); truthy(t5943) ? t5943 : get(o_10322, NM(161), SITE(3852)); }) : get(o_10322, NM(161), SITE(3853))), MISSING, MISSING, c2_10321, al_10338, w_10336); });
if (truthy(get(q2_10332, NM(531), SITE(3854)))) {
{
for (Walk t5945(get(q2_10332, NM(531), SITE(3855))); t5945.next();) { const Value t5946 = listOf(t5945.now()); Value p_10359 = element(t5946, 0.0); Value col_10360 = element(t5946, 1.0); Value back5_10361 = element(t5946, 2.0);
if (!truthy(back5_10361)) {
{
(void)({ const Value t5948 = ({ const Value t5947[] = {col_10360}; call(night_2_10340, undefined, t5947, uint32_t(1)); }); set(c2_10321, NM(25), t5948, SITE(3856)); t5948; });
(void)({ const Value t5949 = c2_10321; ({ const Value t5950[] = {p_10359}; invoke(t5949, NM(161), SITE(3857), t5950, uint32_t(1)); }); });
if ((m3_10325 > 6.0)) {
{
(void)({ const Value t5951 = low9_10341; set(c2_10321, NM(158), t5951, SITE(3858)); t5951; });
(void)({ const double t5952 = (num(al_10338) * 0.6); set(c2_10321, NM(45), Value(t5952), SITE(3859)); t5952; });
(void)({ const double t5953 = (w_10336 * 0.7); set(c2_10321, NM(162), Value(t5953), SITE(3860)); t5953; });
(void)({ const Value t5954 = c2_10321; ({ const Value t5955[] = {p_10359}; invoke(t5954, NM(163), SITE(3861), t5955, uint32_t(1)); }); });
(void)({ const Value t5956 = al_10338; set(c2_10321, NM(45), t5956, SITE(3862)); t5956; });
}
}
}
}
}
}
}
if (truthy(({ const Value t5958 = ({ const Value t5957 = get(o_10322, NM(321), SITE(3863)); !truthy(t5957) ? t5957 : get(q2_10332, NM(96), SITE(3864)); }); !truthy(t5958) ? t5958 : Value((m3_10325 > 4.0)); }))) {
{
Value T4_10362 = ({ const Value t5959 = get(q2_10332, NM(428), SITE(3865)); truthy(t5959) ? t5959 : Value(1.5); }); bool box10_10363 = less(T4_10362, Value(2.6), 1); Value g_10364 = ({ const Value t5960 = c2_10321; ({ const Value t5961[] = {Value(0.0), T4_10362, Value(0.0), Value(0.25)}; invoke(t5960, NM(265), SITE(3866), t5961, uint32_t(4)); }); });
for (Walk t5962((box10_10363 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t5962.next();) { const Value t5963 = listOf(t5962.now()); Value t_10365 = element(t5963, 0.0); Value a3_10366 = element(t5963, 1.0);
(void)({ const Value t5964 = g_10364; ({ const Value t5965[] = {t_10365, glue({TX(85), get(o_10322, NM(321), SITE(3867)), TX(1), a3_10366, TX(21)})}; invoke(t5964, NM(43), SITE(3868), t5965, uint32_t(2)); }); });
}
for (Walk t5966((box10_10363 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t5966.next();) { const Value t5967 = listOf(t5966.now()); Value t_10367 = element(t5967, 0.0); Value a3_10368 = element(t5967, 1.0);
(void)({ const Value t5968 = g_10364; ({ const Value t5969[] = {t_10367, glue({TX(251), a3_10368, TX(21)})}; invoke(t5968, NM(43), SITE(3869), t5969, uint32_t(2)); }); });
}
(void)({ const Value t5970 = g_10364; set(c2_10321, NM(25), t5970, SITE(3870)); t5970; });
(void)({ const Value t5971 = c2_10321; ({ const Value t5972[] = {get(q2_10332, NM(96), SITE(3871))}; invoke(t5971, NM(161), SITE(3872), t5972, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t5974 = ({ const Value t5973 = get(o_10322, NM(562), SITE(3873)); !truthy(t5973) ? t5973 : get(q2_10332, NM(96), SITE(3874)); }); !truthy(t5974) ? t5974 : Value((m3_10325 > 4.0)); }))) {
for (Walk t5975((truthy(n3_10331) ? ({ const Value t5976 = get(o_10322, NM(563), SITE(3875)); truthy(t5976) ? t5976 : get(o_10322, NM(562), SITE(3876)); }) : get(o_10322, NM(562), SITE(3877)))); t5975.next();) { Value l_10369 = t5975.now();
(void)({ Value t5978 = get(q2_10332, NM(96), SITE(3878)); double t5979 = ({ Value t5977 = get(l_10369, NM(7), SITE(3879)); (num(t5977) * num((truthy(get(l_10369, NM(321), SITE(3881))) ? Value(1.0) : get(o_10322, NM(114), SITE(3880))))); }); Value t5980 = get(l_10369, NM(8), SITE(3882)); Value t5981 = get(l_10369, NM(128), SITE(3883)); f454(c2_10321, t5978, (w_10336 * 1.5), Value(t5979), t5980, t5981, (num(al_10338) * num(get(l_10369, NM(135), SITE(3884))))); });
}
}
(void)({ const Value t5982 = side7_10343; set(c2_10321, NM(158), t5982, SITE(3885)); t5982; });
if (truthy(({ const Value t5983 = get(o_10322, NM(562), SITE(3886)); !truthy(t5983) ? t5983 : Value((m3_10325 > 4.0)); }))) {
(void)f480(get(q2_10332, NM(96), SITE(3887)), null, 0.8, MISSING, c2_10321, al_10338, w_10336);
}
if (truthy(({ const Value t5984 = get(o_10322, NM(564), SITE(3888)); !truthy(t5984) ? t5984 : Value(!truthy(n3_10331)); }))) {
(void)f485(c2_10321, o_10322, q2_10332, al_10338, w_10336);
}
if (truthy(({ const Value t5985 = get(q2_10332, NM(565), SITE(3889)); !truthy(t5985) ? t5985 : Value(!truthy(get(q2_10332, NM(276), SITE(3890)))); }))) {
(void)f480(get(q2_10332, NM(565), SITE(3891)), tone3_10327, 0.8, MISSING, c2_10321, al_10338, w_10336);
}
if (truthy(get(q2_10332, NM(566), SITE(3892)))) {
{
(void)({ const Value t5986 = c2_10321; invoke(t5986, NM(31), SITE(3893), nullptr, uint32_t(0)); });
(void)({ const Value t5987 = c2_10321; ({ const Value t5988[] = {get(q2_10332, NM(96), SITE(3894))}; invoke(t5987, NM(290), SITE(3895), t5988, uint32_t(1)); }); });
(void)({ const Value t5990 = ({ const Value t5989 = get(o_10322, NM(561), SITE(3896)); truthy(t5989) ? t5989 : metal_10344; }); set(c2_10321, NM(25), t5990, SITE(3897)); t5990; });
(void)({ const double t5991 = (num(al_10338) * 0.8); set(c2_10321, NM(45), Value(t5991), SITE(3898)); t5991; });
(void)({ const Value t5992 = c2_10321; ({ const Value t5993[] = {get(q2_10332, NM(566), SITE(3899))}; invoke(t5992, NM(161), SITE(3900), t5993, uint32_t(1)); }); });
if (truthy(get(q2_10332, NM(567), SITE(3901)))) {
{
(void)({ const Value t5994 = metal_10344; set(c2_10321, NM(25), t5994, SITE(3902)); t5994; });
(void)({ const double t5995 = (num(al_10338) * 0.4); set(c2_10321, NM(45), Value(t5995), SITE(3903)); t5995; });
(void)({ const Value t5996 = c2_10321; ({ const Value t5997[] = {get(q2_10332, NM(567), SITE(3904))}; invoke(t5996, NM(161), SITE(3905), t5997, uint32_t(1)); }); });
}
}
(void)({ const Value t5998 = c2_10321; invoke(t5998, NM(38), SITE(3906), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10332, NM(568), SITE(3907)))) {
{
(void)({ const Value t5999 = c2_10321; invoke(t5999, NM(31), SITE(3908), nullptr, uint32_t(0)); });
if (truthy(get(q2_10332, NM(96), SITE(3909)))) {
(void)({ const Value t6000 = c2_10321; ({ const Value t6001[] = {get(q2_10332, NM(96), SITE(3910))}; invoke(t6000, NM(290), SITE(3911), t6001, uint32_t(1)); }); });
}
(void)({ const Value t6003 = ({ const Value t6002 = get(o_10322, NM(568), SITE(3912)); truthy(t6002) ? t6002 : metal_10344; }); set(c2_10321, NM(25), t6003, SITE(3913)); t6003; });
(void)({ const double t6004 = (num(al_10338) * (truthy(get(o_10322, NM(568), SITE(3914))) ? 1.0 : 0.35)); set(c2_10321, NM(45), Value(t6004), SITE(3915)); t6004; });
(void)({ const Value t6005 = c2_10321; ({ const Value t6006[] = {get(q2_10332, NM(568), SITE(3916))}; invoke(t6005, NM(161), SITE(3917), t6006, uint32_t(1)); }); });
(void)({ const Value t6007 = c2_10321; invoke(t6007, NM(38), SITE(3918), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6012 = ({ const Value t6009 = get(q2_10332, NM(569), SITE(3919)); !truthy(t6009) ? t6009 : Value(!({ Value t6008 = get(o_10322, NM(135), SITE(3920)); isIn(t6008, G.RIDER_707); })); }); !truthy(t6012) ? t6012 : Value(!truthy(({ const Value t6010 = G.FOLK_730; ({ const Value t6011[] = {get(o_10322, NM(135), SITE(3921))}; invoke(t6010, NM(57), SITE(3922), t6011, uint32_t(1)); }); }))); }))) {
(void)({ Value t6014 = get(q2_10332, NM(569), SITE(3923)); f480(t6014, ({ const Value t6013 = get(o_10322, NM(561), SITE(3924)); truthy(t6013) ? t6013 : tone3_10327; }), 0.9, MISSING, c2_10321, al_10338, w_10336); });
}
if (truthy(({ const Value t6015 = get(q2_10332, NM(565), SITE(3925)); !truthy(t6015) ? t6015 : get(q2_10332, NM(276), SITE(3926)); }))) {
(void)f480(get(q2_10332, NM(565), SITE(3927)), tone3_10327, 0.6, MISSING, c2_10321, al_10338, w_10336);
}
if (truthy(({ const Value t6016 = get(q2_10332, NM(236), SITE(3928)); !truthy(t6016) ? t6016 : Value((m3_10325 > 4.0)); }))) {
{
(void)({ const Value t6018 = ({ const Value t6017 = get(o_10322, NM(266), SITE(3929)); truthy(t6017) ? t6017 : TX(252); }); set(c2_10321, NM(25), t6018, SITE(3930)); t6018; });
(void)({ const Value t6019 = c2_10321; ({ const Value t6020[] = {get(q2_10332, NM(236), SITE(3931))}; invoke(t6019, NM(161), SITE(3932), t6020, uint32_t(1)); }); });
if (truthy(({ const bool t6021 = !truthy(n3_10331); !t6021 ? Value(t6021) : get(q2_10332, NM(96), SITE(3933)); }))) {
(void)f461(c2_10321, o_10322, q2_10332, m3_10325, night_2_10340, undefined);
}
if (truthy(get(o_10322, NM(321), SITE(3934)))) {
{
Value T4_10370 = ({ const Value t6022 = get(q2_10332, NM(428), SITE(3935)); truthy(t6022) ? t6022 : Value(1.5); }); Value g_10371 = ({ const Value t6023 = c2_10321; ({ const Value t6024[] = {Value(0.0), T4_10370, Value(0.0), Value((num(T4_10370) * 0.45))}; invoke(t6023, NM(265), SITE(3936), t6024, uint32_t(4)); }); });
(void)({ const Value t6025 = g_10371; ({ const Value t6026[] = {Value(0.0), glue({TX(85), get(o_10322, NM(321), SITE(3937)), TX(253)})}; invoke(t6025, NM(43), SITE(3938), t6026, uint32_t(2)); }); });
(void)({ const Value t6027 = g_10371; ({ const Value t6028[] = {Value(1.0), glue({TX(85), get(o_10322, NM(321), SITE(3939)), TX(254)})}; invoke(t6027, NM(43), SITE(3940), t6028, uint32_t(2)); }); });
(void)({ const Value t6029 = g_10371; set(c2_10321, NM(25), t6029, SITE(3941)); t6029; });
(void)({ const Value t6030 = c2_10321; ({ const Value t6031[] = {get(q2_10332, NM(236), SITE(3942))}; invoke(t6030, NM(161), SITE(3943), t6031, uint32_t(1)); }); });
}
}
}
}
if ((m3_10325 > 8.0)) {
{
(void)f458(c2_10321, q2_10332, night_2_10340, o_10322);
if (!truthy(n3_10331)) {
(void)({ Value t6032 = get(o_10322, NM(135), SITE(3944)); Value t6033 = get(o_10322, NM(161), SITE(3945)); f459(c2_10321, t6032, night_2_10340, t6033, w_10336, equal(q2_10332, G.CAB_714)); });
}
}
}
if ((!truthy(n3_10331) && ({ Value t6034 = get(o_10322, NM(135), SITE(3946)); isIn(t6034, G.RIDER_707); }))) {
(void)f464(c2_10321, o_10322, night_2_10340, low9_10341, w_10336, m3_10325);
}
if (truthy(({ const Value t6035 = get(q2_10332, NM(183), SITE(3947)); !truthy(t6035) ? t6035 : Value((m3_10325 > 5.0)); }))) {
(void)f480(get(q2_10332, NM(183), SITE(3948)), null, 0.7, 0.5, c2_10321, al_10338, w_10336);
}
if (truthy(({ const Value t6040 = ({ const Value t6038 = ({ const bool t6036 = !truthy(n3_10331); !t6036 ? Value(t6036) : get(o_10322, NM(570), SITE(3949)); }); !truthy(t6038) ? t6038 : ({ const Value t6037 = get(q2_10332, NM(571), SITE(3950)); truthy(t6037) ? t6037 : get(q2_10332, NM(249), SITE(3951)); }); }); !truthy(t6040) ? t6040 : ({ Value t6039 = G.LOADS_729; element(t6039, get(o_10322, NM(570), SITE(3952))); }); }))) {
{
(void)({ const Value t6041 = c2_10321; invoke(t6041, NM(159), SITE(3953), nullptr, uint32_t(0)); });
Value R3_10372 = ({ const Value t6042 = get(q2_10332, NM(571), SITE(3954)); truthy(t6042) ? t6042 : get(q2_10332, NM(249), SITE(3955)); }); Value solid3_10373 = ({ const Value t6043 = G.LOADS_729; const Value t6044 = element(t6043, get(o_10322, NM(570), SITE(3956))); ({ const Value t6045[] = {c2_10321, element(R3_10372, 0.0), element(R3_10372, 1.0), ({ const Value t6046 = element(R3_10372, 2.0); !t6046.none() ? t6046 : get(q2_10332, NM(428), SITE(3957)); })}; call(t6044, t6043, t6045, uint32_t(4)); }); });
if (truthy(solid3_10373)) {
{
(void)({ const Value t6047 = (equal(get(o_10322, NM(570), SITE(3958)), TX(256)) ? TX(255) : tone3_10327); set(c2_10321, NM(25), t6047, SITE(3959)); t6047; });
(void)({ const Value t6048 = c2_10321; invoke(t6048, NM(161), SITE(3960), nullptr, uint32_t(0)); });
}
}
(void)({ const double t6049 = (w_10336 * 0.85); set(c2_10321, NM(162), Value(t6049), SITE(3961)); t6049; });
(void)({ const Value t6050 = get(o_10322, NM(48), SITE(3962)); set(c2_10321, NM(158), t6050, SITE(3963)); t6050; });
(void)({ const double t6051 = (num(al_10338) * 0.9); set(c2_10321, NM(45), Value(t6051), SITE(3964)); t6051; });
(void)({ const Value t6052 = c2_10321; invoke(t6052, NM(163), SITE(3965), nullptr, uint32_t(0)); });
(void)({ const Value t6053 = al_10338; set(c2_10321, NM(45), t6053, SITE(3966)); t6053; });
}
}
double px3_10345 = (1.0 / m3_10325);
if (truthy(({ const Value t6057 = ({ const Value t6056 = ({ const Value t6054 = get(o_10322, NM(247), SITE(3967)); !truthy(t6054) ? t6054 : Value((m3_10325 > 5.0)); }); !truthy(t6056) ? t6056 : Value((({ Value t6055 = get(q2_10332, NM(532), SITE(3968)); (num(t6055) - num(get(q2_10332, NM(533), SITE(3969)))); }) > 6.4)); }); !truthy(t6057) ? t6057 : Value(!truthy(get(q2_10332, NM(344), SITE(3970)))); }))) {
{ Value e_10379 = add(get(q2_10332, NM(533), SITE(3971)), Value(1.1)); double k_10380 = Jround(((({ Value t6059 = get(q2_10332, NM(532), SITE(3972)); (num(t6059) - num(get(q2_10332, NM(533), SITE(3973)))); }) - 2.2) / 2.9)); double j_10381 = 0.0;
for (; (j_10381 <= k_10380); (j_10381 = (j_10381 + 1.0))) {
(void)f483(add(e_10379, Value((({ double t6061 = j_10381; (t6061 * (({ Value t6060 = get(q2_10332, NM(532), SITE(3974)); (num(t6060) - num(get(q2_10332, NM(533), SITE(3975)))); }) - 2.2)); }) / k_10380))), Value(1.02), TX(257), 1.8, 1.4, c2_10321, px3_10345);
} }
}
if (truthy(({ const Value t6063 = get(q2_10332, NM(534), SITE(3976)); !truthy(t6063) ? t6063 : Value(({ double t6062 = n3_10331; (t6062 == (num(lengthOf(list5_10328, SITE(3977))) - 1.0)); })); }))) {
{
if (truthy(get(o_10322, NM(535), SITE(3978)))) {
(void)({ Value t6064 = element(get(q2_10332, NM(534), SITE(3979)), 0.0); f478(c2_10321, t6064, element(get(q2_10332, NM(534), SITE(3980)), 1.0), Jmax(0.3, (8.5 / m3_10325)), TX(258)); });
}
if (truthy(({ const Value t6068 = ({ const Value t6065 = get(o_10322, NM(535), SITE(3981)); truthy(t6065) ? t6065 : get(o_10322, NM(247), SITE(3982)); }); truthy(t6068) ? t6068 : Value(!truthy(({ const bool t6067 = (m3_10325 > 8.0); !t6067 ? Value(t6067) : ({ const Value t6066[] = {q2_10332}; call(G.glazed_701, undefined, t6066, uint32_t(1)); }); }))); }))) {
(void)({ Value t6069 = add(element(get(q2_10332, NM(534), SITE(3983)), 0.0), Value(px3_10345)); Value t6070 = element(get(q2_10332, NM(534), SITE(3984)), 1.0); Value t6071 = (truthy(get(o_10322, NM(535), SITE(3986))) ? TX(259) : (truthy(get(o_10322, NM(247), SITE(3985))) ? TX(260) : TX(261))); double t6072 = (truthy(get(o_10322, NM(535), SITE(3987))) ? 2.8 : 2.0); f483(t6069, t6070, t6071, t6072, Jmax((truthy(get(o_10322, NM(535), SITE(3988))) ? 3.4 : 2.0), (0.16 * m3_10325)), c2_10321, px3_10345); });
}
if (truthy(get(o_10322, NM(572), SITE(3989)))) {
{
Value y_10382 = ({ Value t6075 = element(get(q2_10332, NM(534), SITE(3990)), 1.0); add(t6075, Value((truthy(({ const Value t6074 = get(q2_10332, NM(96), SITE(3991)); !truthy(t6074) ? t6074 : ({ const Value t6073[] = {q2_10332}; call(G.glazed_701, undefined, t6073, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f478(c2_10321, element(get(q2_10332, NM(534), SITE(3992)), 0.0), y_10382, Jmax(0.22, (6.0 / m3_10325)), TX(262));
(void)f483(add(element(get(q2_10332, NM(534), SITE(3993)), 0.0), Value(px3_10345)), y_10382, TX(263), 3.0, 2.8, c2_10321, px3_10345);
}
}
if (truthy(get(o_10322, NM(573), SITE(3994)))) {
(void)({ Value t6076 = add(element(get(q2_10332, NM(534), SITE(3995)), 0.0), Value((px3_10345 * 0.6))); double t6077 = Jmax(0.45, (num(element(get(q2_10332, NM(534), SITE(3996)), 1.0)) - 0.28)); f483(t6076, Value(t6077), get(o_10322, NM(573), SITE(3997)), 1.6, 2.4, c2_10321, px3_10345); });
}
}
}
if (truthy(({ const bool t6078 = !truthy(n3_10331); !t6078 ? Value(t6078) : get(q2_10332, NM(257), SITE(3998)); }))) {
{
if (truthy(get(o_10322, NM(574), SITE(3999)))) {
(void)({ Value t6079 = element(get(q2_10332, NM(257), SITE(4000)), 0.0); f478(c2_10321, t6079, element(get(q2_10332, NM(257), SITE(4001)), 1.0), Jmax(0.55, (13.0 / m3_10325)), TX(264)); });
}
if (truthy(({ const Value t6080 = get(o_10322, NM(247), SITE(4002)); truthy(t6080) ? t6080 : get(o_10322, NM(574), SITE(4003)); }))) {
(void)({ Value t6081 = element(get(q2_10332, NM(257), SITE(4004)), 0.0); Value t6082 = element(get(q2_10332, NM(257), SITE(4005)), 1.0); Value t6083 = (truthy(get(o_10322, NM(574), SITE(4006))) ? TX(265) : TX(266)); double t6084 = (truthy(get(o_10322, NM(574), SITE(4007))) ? 4.0 : 2.6); f483(t6081, t6082, t6083, t6084, (truthy(get(o_10322, NM(574), SITE(4008))) ? 4.0 : 2.8), c2_10321, px3_10345); });
}
if (truthy(get(o_10322, NM(572), SITE(4009)))) {
{
(void)({ double t6085 = (num(element(get(q2_10332, NM(257), SITE(4010)), 0.0)) - 0.12); f478(c2_10321, Value(t6085), Value((num(element(get(q2_10332, NM(257), SITE(4011)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_10325)), TX(262)); });
(void)({ double t6086 = (num(element(get(q2_10332, NM(257), SITE(4012)), 0.0)) - 0.12); f483(Value(t6086), Value((num(element(get(q2_10332, NM(257), SITE(4013)), 1.0)) - 0.14)), TX(263), 3.0, 2.8, c2_10321, px3_10345); });
}
}
if (truthy(get(q2_10332, NM(575), SITE(4014)))) {
(void)({ Value t6087 = element(get(q2_10332, NM(575), SITE(4015)), 0.0); Value t6088 = element(get(q2_10332, NM(575), SITE(4016)), 1.0); f483(t6087, t6088, ((Jmod((num(get(o_10322, NM(123), SITE(4017))) * 2.0), 1.0) < 0.4) ? TX(267) : TX(268)), 3.2, 2.6, c2_10321, px3_10345); });
}
}
}
(void)({ const Value t6089 = c2_10321; invoke(t6089, NM(38), SITE(4018), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t6090 = c2_10321; invoke(t6090, NM(38), SITE(4019), nullptr, uint32_t(0)); });
return undefined;
}
// under2 20559
Value f490(Value c2_10426, Value o_10427, Value x_10428, double y_10429, double m3_10430, double a2_10431, Value dark5_10432, Value time_10433, bool lit6_10434) { Globals& G = *now_; 
if ((!truthy(get(o_10427, NM(577), SITE(4091))) && !truthy(({ const Value t6167 = get(o_10427, NM(578), SITE(4092)); !truthy(t6167) ? t6167 : get(o_10427, NM(72), SITE(4093)); })))) {
return undefined;
}
(void)({ const Value t6168 = c2_10426; invoke(t6168, NM(31), SITE(4094), nullptr, uint32_t(0)); });
(void)({ const Value t6169 = c2_10426; ({ const Value t6170[] = {x_10428, Value(y_10429)}; invoke(t6169, NM(180), SITE(4095), t6170, uint32_t(2)); }); });
(void)({ const Value t6171 = c2_10426; ({ const Value t6172[] = {Value((-a2_10431))}; invoke(t6171, NM(556), SITE(4096), t6172, uint32_t(1)); }); });
(void)({ const Value t6173 = TX(296); set(c2_10426, NM(220), t6173, SITE(4097)); t6173; });

if (truthy(get(o_10427, NM(577), SITE(4098)))) {
{
(void)({ const Value t6174 = TX(97); set(c2_10426, NM(220), t6174, SITE(4099)); t6174; });
Value q2_10443 = ({ const Value t6175[] = {get(o_10427, NM(577), SITE(4100))}; call(G.hexOf_736, undefined, t6175, uint32_t(1)); }); double A3_10444 = (0.1 + (0.62 * num(dark5_10432))); double L3_10445 = (num(get(o_10427, NM(58), SITE(4101))) * m3_10430);
(void)f491(0.0, (0.1 * m3_10430), (L3_10445 * 0.62), (0.85 * m3_10430), q2_10443, A3_10444, c2_10426);
(void)({ const Value t6177 = ({ const Value t6176[] = {q2_10443, Value((0.25 + (0.7 * num(dark5_10432))))}; call(G.rgba_735, undefined, t6176, uint32_t(2)); }); set(c2_10426, NM(25), t6177, SITE(4102)); t6177; });
(void)({ const Value t6178 = c2_10426; ({ const Value t6179[] = {Value(((-L3_10445) * 0.27)), Value(((-0.17) * m3_10430)), Value((L3_10445 * 0.54)), Value(Jmax(1.2, (0.05 * m3_10430)))}; invoke(t6178, NM(44), SITE(4103), t6179, uint32_t(4)); }); });
(void)({ const Value t6180 = TX(296); set(c2_10426, NM(220), t6180, SITE(4104)); t6180; });
}
}
if (truthy(({ const Value t6181 = get(o_10427, NM(578), SITE(4105)); !truthy(t6181) ? t6181 : get(o_10427, NM(72), SITE(4106)); }))) {
{
Value C22_10446 = ({ Value t6182 = G.COLS_734; element(t6182, get(o_10427, NM(72), SITE(4107))); }); double t_10447 = ({ double t6183 = (num(time_10433) * 2.0); (t6183 * G.TAU13_710); }); double s2_10448 = (0.5 + (0.5 * std::sin(num(add(Value(t_10447), ({ const Value t6184 = get(o_10427, NM(49), SITE(4108)); truthy(t6184) ? t6184 : Value(0.0); })))))); double A3_10449 = (0.05 + ((lit6_10434 ? 0.13 : (truthy(get(o_10427, NM(523), SITE(4109))) ? 0.2 : 0.32)) * num(dark5_10432)));
(void)({ double t6185 = (((-num(get(o_10427, NM(114), SITE(4110)))) * 1.2) * m3_10430); f491(t6185, ((-0.2) * m3_10430), (9.0 * m3_10430), (2.6 * m3_10430), element(C22_10446, 0.0), (A3_10449 * (0.35 + (0.65 * s2_10448))), c2_10426); });
(void)({ double t6186 = ((num(get(o_10427, NM(114), SITE(4111))) * 1.2) * m3_10430); f491(t6186, ((-0.2) * m3_10430), (9.0 * m3_10430), (2.6 * m3_10430), element(C22_10446, 1.0), (A3_10449 * (1.0 - (0.65 * s2_10448))), c2_10426); });
}
}
(void)({ const Value t6187 = c2_10426; invoke(t6187, NM(38), SITE(4112), nullptr, uint32_t(0)); });
return undefined;
}
// caps 25110
Value f528(Value l2_10872, double more7_10873, double least_10874, Value c2_10809) { Globals& G = *now_; 
(void)({ const Value t7308 = c2_10809; invoke(t7308, NM(159), SITE(4979), nullptr, uint32_t(0)); });
for (Walk t7309(l2_10872); t7309.next();) { const Value t7310 = listOf(t7309.now()); Value p_10875 = element(t7310, 0.0); Value T4_10876 = element(t7310, 1.0);
{
double r_10877 = (num(({ const Value t7311[] = {add(T4_10876, Value(more7_10873)), Value(least_10874)}; call(G.max2_847, undefined, t7311, uint32_t(2)); })) / 2.0);
{ double i_10878 = 0.0;
for (; ({ double t7314 = i_10878; less(Value(t7314), ({ const Value t7313[] = {Value(1.0), Value((num(lengthOf(p_10875, SITE(4980))) - 1.0))}; call(G.max2_847, undefined, t7313, uint32_t(2)); }), 0); }); (i_10878 = (i_10878 + 1.0))) {
{
const Value t7315 = listOf(element(p_10875, i_10878)); Value x02_10879 = element(t7315, 0.0); Value y02_10880 = element(t7315, 1.0); const Value t7317 = listOf(({ const Value t7316 = element(p_10875, (i_10878 + 1.0)); truthy(t7316) ? t7316 : element(p_10875, i_10878); })); Value x12_10881 = element(t7317, 0.0); Value y12_10882 = element(t7317, 1.0); double t2_10883 = ({ double t7318 = (num(y12_10882) - num(y02_10880)); std::atan2(t7318, (num(x12_10881) - num(x02_10879))); });
(void)({ const Value t7319 = c2_10809; ({ const Value t7320[] = {add(x12_10881, Value((r_10877 * num(({ const Value t7321[] = {Value(t2_10883)}; call(G.sin2_844, undefined, t7321, uint32_t(1)); }))))), Value((num(y12_10882) - (r_10877 * num(({ const Value t7322[] = {Value(t2_10883)}; call(G.cos2_845, undefined, t7322, uint32_t(1)); })))))}; invoke(t7319, NM(166), SITE(4981), t7320, uint32_t(2)); }); });
(void)({ const Value t7323 = c2_10809; ({ const Value t7324[] = {x12_10881, y12_10882, Value(r_10877), Value((t2_10883 - (num(G.PI3_849) / 2.0))), Value((t2_10883 + (num(G.PI3_849) / 2.0)))}; invoke(t7323, NM(175), SITE(4982), t7324, uint32_t(5)); }); });
(void)({ const Value t7325 = c2_10809; ({ const Value t7326[] = {x02_10879, y02_10880, Value(r_10877), Value((t2_10883 + (num(G.PI3_849) / 2.0))), Value((t2_10883 + (num(G.PI3_849) * 1.5)))}; invoke(t7325, NM(175), SITE(4983), t7326, uint32_t(5)); }); });
(void)({ const Value t7327 = c2_10809; invoke(t7327, NM(164), SITE(4984), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// phone 25668
Value w576(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
return ({ double t7861 = (num(x_10985) - 0.02); double t7862 = (num(y_10986) - 0.01); f555(Value(t7861), Value(t7862), 0.045, 0.1, ({ const Value t7860[] = {TX(360)}; call(tint4_10977, undefined, t7860, uint32_t(1)); }), undefined, area5_10980); });
}
// squeegee 25707
Value w587(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t7899 = listed({listed({Value((num(x_10985) - 0.22)), Value((num(y_10986) - 0.16))}), listed({add(x_10985, Value(0.06)), add(y_10986, Value(0.05))})}); f556(t7899, 0.025, ({ const Value t7898[] = {TX(370)}; call(tint4_10977, undefined, t7898, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t7901 = listed({listed({add(x_10985, Value(0.04)), add(y_10986, Value(0.13))}), listed({add(x_10985, Value(0.1)), Value((num(y_10986) - 0.06))})}); f556(t7901, 0.05, ({ const Value t7900[] = {TX(371)}; call(tint4_10977, undefined, t7900, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// guitar 25833
Value w623(const Call& c) { (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value L3_10973 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value disc_10981 = c.fn->held_()[3]; const Value o_10983 = c.fn->held_()[4]; const Value line8_10978 = c.fn->held_()[5]; const Value c2_10974 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7];   
Value a2_11037 = listed({add(element(S37_10982, 0.0), Value(0.02)), Value((num(element(S37_10982, 1.0)) - 0.42))}); Value b_11038 = L3_10973;
(void)({ Value t8042 = listed({a2_11037, listed({add(element(b_11038, 0.0), Value(0.16)), add(element(b_11038, 1.0), Value(0.08))})}); f556(t8042, 0.05, ({ const Value t8041[] = {TX(409)}; call(tint4_10977, undefined, t8041, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t8043[] = {add(element(a2_11037, 0.0), Value(0.02)), add(element(a2_11037, 1.0), Value(0.0)), Value(0.17), ({ const Value t8044[] = {({ const Value t8045 = get(o_10983, NM(149), SITE(5359)); truthy(t8045) ? t8045 : TX(410); })}; call(tint4_10977, undefined, t8044, uint32_t(1)); })}; call(disc_10981, undefined, t8043, uint32_t(4)); });
(void)({ const Value t8046[] = {add(element(a2_11037, 0.0), Value(0.17)), add(element(a2_11037, 1.0), Value(0.06)), Value(0.125), ({ const Value t8047[] = {({ const Value t8048 = get(o_10983, NM(149), SITE(5360)); truthy(t8048) ? t8048 : TX(410); })}; call(tint4_10977, undefined, t8047, uint32_t(1)); })}; call(disc_10981, undefined, t8046, uint32_t(4)); });
(void)({ const Value t8049[] = {add(element(a2_11037, 0.0), Value(0.11)), add(element(a2_11037, 1.0), Value(0.04)), Value(0.045), ({ const Value t8050[] = {TX(411)}; call(tint4_10977, undefined, t8050, uint32_t(1)); }), Value(false)}; call(disc_10981, undefined, t8049, uint32_t(5)); });
return undefined;
}
// R3 26226
Value w654(const Call& c) { (void)c;   const Value px0_11117 = c.fn->held_()[0]; const Value py0_11118 = c.fn->held_()[1]; const Value ct_11119 = c.fn->held_()[2]; const Value st4_11120 = c.fn->held_()[3]; const double drop3_11113 = num(c.fn->held_()[4]); const double bob_11111 = num(c.fn->held_()[5]);  Value X_11160 = c[0]; Value Y_11161 = c[1]; 
double u_11162 = (num(X_11160) - num(px0_11117)); double v_11163 = (num(Y_11161) - num(py0_11118));
return listed({Value(({ Value t8585 = add(px0_11117, Value((u_11162 * num(ct_11119)))); (num(t8585) - (v_11163 * num(st4_11120))); })), Value(((num(({ Value t8586 = add(py0_11118, Value((u_11162 * num(st4_11120)))); add(t8586, Value((v_11163 * num(ct_11119)))); })) - drop3_11113) + bob_11111))});
}
// necks 26716
Value f680(Box* c2_11066, Value nc_11155, Value N8_11133, Value W8_11127, Value C5_11128, Value q2_11072, bool young_11077, Value eat_11105, Value R3_11121, Value crest2_11135) { 
(void)({ const Value t9140 = c2_11066->v; invoke(t9140, NM(159), SITE(5925), nullptr, uint32_t(0)); });
(void)f657(N8_11133, W8_11127, C5_11128, q2_11072, young_11077, eat_11105, R3_11121, crest2_11135, c2_11066);
(void)({ const Value t9141 = nc_11155; set(c2_11066->v, NM(25), t9141, SITE(5926)); t9141; });
(void)({ const Value t9142 = c2_11066->v; invoke(t9142, NM(161), SITE(5927), nullptr, uint32_t(0)); });
return undefined;
}
// function 27149
Value w691(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_11092 = c.fn->held_()[0]; Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11072 = c.fn->held_()[2]; const bool fine_11081 = truthy(c.fn->held_()[3]); const Value white2_11382 = c.fn->held_()[4]; const Value o_11071 = c.fn->held_()[5]; const Value pat_11090 = c.fn->held_()[6]; const Value other2_11091 = c.fn->held_()[7]; const Value pale2_11094 = c.fn->held_()[8]; const Value base10_11089 = c.fn->held_()[9]; const bool near13_11082 = truthy(c.fn->held_()[10]); const Value suit2_11086 = c.fn->held_()[11];   
(void)({ const Value t9613 = hcol_11092; set(c2_11066->v, NM(25), t9613, SITE(6284)); t9613; });
(void)({ const Value t9614 = c2_11066->v; ({ const Value t9615[] = {get(q2_11072, NM(200), SITE(6285))}; invoke(t9614, NM(161), SITE(6286), t9615, uint32_t(1)); }); });
if (fine_11081) {
{
(void)({ const Value t9616 = c2_11066->v; invoke(t9616, NM(31), SITE(6287), nullptr, uint32_t(0)); });
(void)({ const Value t9617 = c2_11066->v; ({ const Value t9618[] = {get(q2_11072, NM(200), SITE(6288))}; invoke(t9617, NM(290), SITE(6289), t9618, uint32_t(1)); }); });
Value dk_11406 = ({ const Value t9619[] = {hcol_11092, TX(445), Value(0.72)}; call(G.blend3_880, undefined, t9619, uint32_t(3)); });
if (truthy(white2_11382)) {
{
(void)({ Value t9623 = c2_11066->v; ({ const Value t9622 = (truthy(get(o_11071, NM(291), SITE(6291))) ? ({ const Value t9620 = o_11071; ({ const Value t9621[] = {white2_11382}; invoke(t9620, NM(291), SITE(6290), t9621, uint32_t(1)); }); }) : white2_11382); set(t9623, NM(25), t9622, SITE(6292)); t9622; }); });
(void)({ const Value t9624 = c2_11066->v; invoke(t9624, NM(159), SITE(6293), nullptr, uint32_t(0)); });
(void)({ const Value t9625 = c2_11066->v; ({ const Value t9626[] = {Value(0.06), Value(0.14)}; invoke(t9625, NM(166), SITE(6294), t9626, uint32_t(2)); }); });
(void)({ const Value t9627 = c2_11066->v; ({ const Value t9628[] = {Value(0.36), Value(0.06)}; invoke(t9627, NM(165), SITE(6295), t9628, uint32_t(2)); }); });
(void)({ const Value t9629 = c2_11066->v; ({ const Value t9630[] = {Value(0.34), Value((-0.02))}; invoke(t9629, NM(165), SITE(6296), t9630, uint32_t(2)); }); });
(void)({ const Value t9631 = c2_11066->v; ({ const Value t9632[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t9631, NM(212), SITE(6297), t9632, uint32_t(4)); }); });
(void)({ const Value t9633 = c2_11066->v; invoke(t9633, NM(164), SITE(6298), nullptr, uint32_t(0)); });
(void)({ const Value t9634 = c2_11066->v; invoke(t9634, NM(161), SITE(6299), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_11090, TX(451)) && less(element(({ const Value t9635[] = {hcol_11092}; call(G.rgb3_878, undefined, t9635, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t9636 = other2_11091; set(c2_11066->v, NM(25), t9636, SITE(6300)); t9636; });
(void)({ const Value t9637 = c2_11066->v; invoke(t9637, NM(159), SITE(6301), nullptr, uint32_t(0)); });
(void)({ const Value t9638 = c2_11066->v; ({ const Value t9639[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9638, NM(160), SITE(6302), t9639, uint32_t(7)); }); });
(void)({ const Value t9640 = c2_11066->v; invoke(t9640, NM(161), SITE(6303), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9641 = get(q2_11072, NM(788), SITE(6304)); truthy(t9641) ? t9641 : get(q2_11072, NM(32), SITE(6305)); }))) {
{
(void)({ Value t9644 = c2_11066->v; ({ const Value t9643 = (truthy(get(q2_11072, NM(32), SITE(6306))) ? pale2_11094 : ((equal(pat_11090, TX(451)) || equal(pat_11090, TX(458))) ? ({ const Value t9642[] = {pale2_11094, TX(472), Value(0.45)}; call(G.blend3_880, undefined, t9642, uint32_t(3)); }) : dk_11406)); set(t9644, NM(25), t9643, SITE(6307)); t9643; }); });
(void)({ const Value t9645 = c2_11066->v; invoke(t9645, NM(159), SITE(6308), nullptr, uint32_t(0)); });
(void)({ const Value t9646 = c2_11066->v; ({ const Value t9647[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9646, NM(160), SITE(6309), t9647, uint32_t(7)); }); });
(void)({ const Value t9648 = c2_11066->v; invoke(t9648, NM(161), SITE(6310), nullptr, uint32_t(0)); });
if (truthy(get(q2_11072, NM(32), SITE(6311)))) {
{
(void)({ const Value t9649 = c2_11066->v; invoke(t9649, NM(159), SITE(6312), nullptr, uint32_t(0)); });
(void)({ const Value t9650 = c2_11066->v; ({ const Value t9651[] = {element(get(q2_11072, NM(805), SITE(6313)), 0.0), element(get(q2_11072, NM(805), SITE(6314)), 1.0), Value(0.034), Value(0.0), Value(G.TAU16_865)}; invoke(t9650, NM(175), SITE(6315), t9651, uint32_t(5)); }); });
(void)({ const Value t9652 = c2_11066->v; invoke(t9652, NM(161), SITE(6316), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t9653 = equal(pat_11090, TX(512)); t9653 ? Value(t9653) : get(q2_11072, NM(662), SITE(6317)); }))) {
{
(void)({ const Value t9654 = dk_11406; set(c2_11066->v, NM(25), t9654, SITE(6318)); t9654; });
(void)({ const Value t9655 = c2_11066->v; invoke(t9655, NM(159), SITE(6319), nullptr, uint32_t(0)); });
(void)({ const Value t9656 = c2_11066->v; ({ const Value t9657[] = {Value((-0.04)), Value(0.02)}; invoke(t9656, NM(166), SITE(6320), t9657, uint32_t(2)); }); });
(void)({ const Value t9658 = c2_11066->v; ({ const Value t9659[] = {Value(0.09), Value(0.075)}; invoke(t9658, NM(165), SITE(6321), t9659, uint32_t(2)); }); });
(void)({ const Value t9660 = c2_11066->v; ({ const Value t9661[] = {Value(0.3), Value((-0.03))}; invoke(t9660, NM(165), SITE(6322), t9661, uint32_t(2)); }); });
(void)({ const Value t9662 = c2_11066->v; ({ const Value t9663[] = {Value(0.24), Value((-0.06))}; invoke(t9662, NM(165), SITE(6323), t9663, uint32_t(2)); }); });
(void)({ const Value t9664 = c2_11066->v; ({ const Value t9665[] = {Value(0.08), Value(0.0)}; invoke(t9664, NM(165), SITE(6324), t9665, uint32_t(2)); }); });
(void)({ const Value t9666 = c2_11066->v; invoke(t9666, NM(164), SITE(6325), nullptr, uint32_t(0)); });
(void)({ const Value t9667 = c2_11066->v; invoke(t9667, NM(161), SITE(6326), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11072, NM(662), SITE(6327)))) {
{
(void)({ const Value t9668 = pale2_11094; set(c2_11066->v, NM(25), t9668, SITE(6328)); t9668; });
(void)({ const Value t9669 = c2_11066->v; invoke(t9669, NM(159), SITE(6329), nullptr, uint32_t(0)); });
(void)({ const Value t9670 = c2_11066->v; ({ const Value t9671[] = {Value(0.0), Value((-0.14))}; invoke(t9670, NM(166), SITE(6330), t9671, uint32_t(2)); }); });
(void)({ const Value t9672 = c2_11066->v; ({ const Value t9673[] = {Value(0.3), Value((-0.12))}; invoke(t9672, NM(165), SITE(6331), t9673, uint32_t(2)); }); });
(void)({ const Value t9674 = c2_11066->v; ({ const Value t9675[] = {Value(0.28), Value((-0.05))}; invoke(t9674, NM(165), SITE(6332), t9675, uint32_t(2)); }); });
(void)({ const Value t9676 = c2_11066->v; ({ const Value t9677[] = {Value(0.06), Value((-0.05))}; invoke(t9676, NM(165), SITE(6333), t9677, uint32_t(2)); }); });
(void)({ const Value t9678 = c2_11066->v; invoke(t9678, NM(164), SITE(6334), nullptr, uint32_t(0)); });
(void)({ const Value t9679 = c2_11066->v; invoke(t9679, NM(161), SITE(6335), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11090, TX(528))) {
{
(void)({ const Value t9680 = dk_11406; set(c2_11066->v, NM(25), t9680, SITE(6336)); t9680; });
(void)({ const Value t9681 = c2_11066->v; invoke(t9681, NM(159), SITE(6337), nullptr, uint32_t(0)); });
(void)({ const Value t9682 = c2_11066->v; ({ const Value t9683[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9682, NM(160), SITE(6338), t9683, uint32_t(7)); }); });
(void)({ const Value t9684 = c2_11066->v; invoke(t9684, NM(161), SITE(6339), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9688 = ({ const Value t9687 = ({ const bool t9686 = (((equal(pat_11090, TX(459)) || equal(pat_11090, TX(460))) || equal(pat_11090, TX(513))) || equal(pat_11090, TX(514))); t9686 ? Value(t9686) : ({ const bool t9685 = equal(pat_11090, TX(495)); !t9685 ? Value(t9685) : get(q2_11072, NM(766), SITE(6340)); }); }); truthy(t9687) ? t9687 : Value(equal(pat_11090, TX(461))); }); truthy(t9688) ? t9688 : Value(equal(pat_11090, TX(453))); }))) {
{
(void)({ const Value t9689 = other2_11091; set(c2_11066->v, NM(25), t9689, SITE(6341)); t9689; });
(void)({ const Value t9690 = c2_11066->v; invoke(t9690, NM(159), SITE(6342), nullptr, uint32_t(0)); });
(void)({ const Value t9691 = c2_11066->v; ({ const Value t9692[] = {Value((-0.1)), Value((-0.16))}; invoke(t9691, NM(166), SITE(6343), t9692, uint32_t(2)); }); });
(void)({ const Value t9693 = c2_11066->v; ({ const Value t9694[] = {Value(0.45), Value((-0.1))}; invoke(t9693, NM(165), SITE(6344), t9694, uint32_t(2)); }); });
(void)({ const Value t9695 = c2_11066->v; ({ const Value t9696[] = {Value(0.42), Value(0.02)}; invoke(t9695, NM(165), SITE(6345), t9696, uint32_t(2)); }); });
(void)({ const Value t9697 = c2_11066->v; ({ const Value t9698[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t9697, NM(212), SITE(6346), t9698, uint32_t(4)); }); });
(void)({ const Value t9699 = c2_11066->v; invoke(t9699, NM(164), SITE(6347), nullptr, uint32_t(0)); });
(void)({ const Value t9700 = c2_11066->v; invoke(t9700, NM(161), SITE(6348), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_11090, TX(461)) || equal(pat_11090, TX(515)))) {
{
(void)({ Value t9703 = c2_11066->v; ({ const Value t9702 = ({ const Value t9701[] = {base10_11089, TX(445), Value(0.8)}; call(G.blend3_880, undefined, t9701, uint32_t(3)); }); set(t9703, NM(25), t9702, SITE(6349)); t9702; }); });
(void)({ const Value t9704 = c2_11066->v; invoke(t9704, NM(159), SITE(6350), nullptr, uint32_t(0)); });
(void)({ const Value t9705 = c2_11066->v; ({ const Value t9706[] = {Value(0.12), Value((equal(pat_11090, TX(515)) ? 0.02 : 0.06)), Value((equal(pat_11090, TX(515)) ? 0.12 : 0.1)), Value((equal(pat_11090, TX(515)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU16_865)}; invoke(t9705, NM(160), SITE(6351), t9706, uint32_t(7)); }); });
(void)({ const Value t9707 = c2_11066->v; invoke(t9707, NM(161), SITE(6352), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9708 = equal(pat_11090, TX(526)); t9708 ? Value(t9708) : get(q2_11072, NM(807), SITE(6353)); }))) {
{
(void)({ Value t9711 = c2_11066->v; ({ const Value t9710 = ({ const Value t9709[] = {base10_11089, TX(445), Value(0.7)}; call(G.blend3_880, undefined, t9709, uint32_t(3)); }); set(t9711, NM(25), t9710, SITE(6354)); t9710; }); });
(void)({ const Value t9712 = c2_11066->v; invoke(t9712, NM(159), SITE(6355), nullptr, uint32_t(0)); });
(void)({ const Value t9713 = c2_11066->v; ({ const Value t9714[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9713, NM(160), SITE(6356), t9714, uint32_t(7)); }); });
(void)({ const Value t9715 = c2_11066->v; invoke(t9715, NM(161), SITE(6357), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11090, TX(529))) {
{
(void)({ const Value t9716 = other2_11091; set(c2_11066->v, NM(158), t9716, SITE(6358)); t9716; });
(void)({ const double t9717 = 0.018; set(c2_11066->v, NM(162), Value(t9717), SITE(6359)); t9717; });
(void)({ const Value t9718 = c2_11066->v; invoke(t9718, NM(159), SITE(6360), nullptr, uint32_t(0)); });
for (Walk t9719(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t9719.next();) { Value e_11408 = t9719.now();
{
(void)({ const Value t9720 = c2_11066->v; ({ const Value t9721[] = {e_11408, Value(0.26)}; invoke(t9720, NM(166), SITE(6361), t9721, uint32_t(2)); }); });
(void)({ const Value t9722 = c2_11066->v; ({ const Value t9723[] = {add(e_11408, Value(0.02)), Value(0.16)}; invoke(t9722, NM(165), SITE(6362), t9723, uint32_t(2)); }); });
}
}
(void)({ const Value t9724 = c2_11066->v; ({ const Value t9725[] = {Value(0.02), Value(0.03)}; invoke(t9724, NM(166), SITE(6363), t9725, uint32_t(2)); }); });
(void)({ const Value t9726 = c2_11066->v; ({ const Value t9727[] = {Value((-0.12)), Value(0.0)}; invoke(t9726, NM(165), SITE(6364), t9727, uint32_t(2)); }); });
(void)({ const Value t9728 = c2_11066->v; invoke(t9728, NM(163), SITE(6365), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11090, TX(510))) {
{
(void)({ const Value t9729 = other2_11091; set(c2_11066->v, NM(25), t9729, SITE(6366)); t9729; });
(void)({ const Value t9730 = c2_11066->v; invoke(t9730, NM(159), SITE(6367), nullptr, uint32_t(0)); });
(void)({ const Value t9731 = c2_11066->v; ({ const Value t9732[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9731, NM(160), SITE(6368), t9732, uint32_t(7)); }); });
(void)({ const Value t9733 = c2_11066->v; invoke(t9733, NM(161), SITE(6369), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9734 = get(q2_11072, NM(778), SITE(6370)); !truthy(t9734) ? t9734 : Value(!equal(pat_11090, TX(443))); }))) {
{
(void)({ Value t9737 = c2_11066->v; ({ const Value t9736 = ({ const Value t9735[] = {hcol_11092, TX(530), Value(0.25)}; call(G.blend3_880, undefined, t9735, uint32_t(3)); }); set(t9737, NM(25), t9736, SITE(6371)); t9736; }); });
(void)({ const Value t9738 = c2_11066->v; ({ const Value t9739[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t9738, NM(44), SITE(6372), t9739, uint32_t(4)); }); });
}
}
Value G16_11407 = ({ const Value t9740 = c2_11066->v; ({ const Value t9741[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t9740, NM(265), SITE(6373), t9741, uint32_t(4)); }); });
(void)({ const Value t9742 = G16_11407; ({ const Value t9743[] = {Value(0.0), TX(531)}; invoke(t9742, NM(43), SITE(6374), t9743, uint32_t(2)); }); });
(void)({ const Value t9744 = G16_11407; ({ const Value t9745[] = {Value(0.5), TX(462)}; invoke(t9744, NM(43), SITE(6375), t9745, uint32_t(2)); }); });
(void)({ const Value t9746 = G16_11407; ({ const Value t9747[] = {Value(1.0), TX(532)}; invoke(t9746, NM(43), SITE(6376), t9747, uint32_t(2)); }); });
(void)({ const Value t9748 = G16_11407; set(c2_11066->v, NM(25), t9748, SITE(6377)); t9748; });
(void)({ const Value t9749 = c2_11066->v; ({ const Value t9750[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t9749, NM(44), SITE(6378), t9750, uint32_t(4)); }); });
(void)({ const Value t9751 = c2_11066->v; invoke(t9751, NM(38), SITE(6379), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9752 = get(q2_11072, NM(758), SITE(6380)); !truthy(t9752) ? t9752 : Value(fine_11081); }))) {
{
(void)({ const Value t9753 = c2_11066->v; invoke(t9753, NM(159), SITE(6381), nullptr, uint32_t(0)); });
(void)f671(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_11066);
(void)({ Value t9756 = c2_11066->v; ({ const Value t9755 = ({ const Value t9754[] = {hcol_11092, TX(497), Value(0.13)}; call(G.blend3_880, undefined, t9754, uint32_t(3)); }); set(t9756, NM(25), t9755, SITE(6382)); t9755; }); });
(void)({ const Value t9757 = c2_11066->v; invoke(t9757, NM(161), SITE(6383), nullptr, uint32_t(0)); });
if (near13_11082) {
{
(void)({ const Value t9758 = c2_11066->v; invoke(t9758, NM(159), SITE(6384), nullptr, uint32_t(0)); });
{ double i_11409 = 0.0;
for (; (i_11409 < 12.0); (i_11409 = (i_11409 + 1.0))) {
{
double X_11410 = ((-0.14) + (0.24 * num(({ const Value t9760[] = {Value(i_11409), Value(93.0)}; call(G.hash_224, undefined, t9760, uint32_t(2)); })))); double Y_11411 = (0.06 + (0.13 * num(({ const Value t9761[] = {Value(i_11409), Value(94.0)}; call(G.hash_224, undefined, t9761, uint32_t(2)); }))));
(void)({ const Value t9762 = c2_11066->v; ({ const Value t9763[] = {Value(X_11410), Value(Y_11411)}; invoke(t9762, NM(166), SITE(6385), t9763, uint32_t(2)); }); });
(void)({ const Value t9764 = c2_11066->v; ({ const Value t9765[] = {Value((X_11410 + 0.03)), Value((Y_11411 + 0.01)), Value((X_11410 + 0.045)), Value((Y_11411 - 0.015))}; invoke(t9764, NM(212), SITE(6386), t9765, uint32_t(4)); }); });
}
} }
(void)({ const Value t9766 = TX(533); set(c2_11066->v, NM(158), t9766, SITE(6387)); t9766; });
(void)({ const double t9767 = 0.012; set(c2_11066->v, NM(162), Value(t9767), SITE(6388)); t9767; });
(void)({ const Value t9768 = c2_11066->v; invoke(t9768, NM(163), SITE(6389), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9769 = get(q2_11072, NM(778), SITE(6390)); !truthy(t9769) ? t9769 : Value(fine_11081); }))) {
{
(void)({ const Value t9770 = base10_11089; set(c2_11066->v, NM(25), t9770, SITE(6391)); t9770; });
(void)({ const Value t9771 = c2_11066->v; invoke(t9771, NM(159), SITE(6392), nullptr, uint32_t(0)); });
for (Walk t9772(({ Arr* t9774 = array(4); t9774->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t9774->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t9774->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t9774, (truthy(get(q2_11072, NM(811), SITE(6393))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t9774}; })); t9772.next();) { const Value t9773 = listOf(t9772.now()); Value X_11412 = element(t9773, 0.0); Value Y_11413 = element(t9773, 1.0); Value r_11414 = element(t9773, 2.0);
{
(void)({ const Value t9775 = c2_11066->v; ({ const Value t9776[] = {add(X_11412, r_11414), Y_11413}; invoke(t9775, NM(166), SITE(6394), t9776, uint32_t(2)); }); });
(void)({ const Value t9777 = c2_11066->v; ({ const Value t9778[] = {X_11412, Y_11413, r_11414, Value(0.0), Value(G.TAU16_865)}; invoke(t9777, NM(175), SITE(6395), t9778, uint32_t(5)); }); });
}
}
(void)({ const Value t9779 = c2_11066->v; invoke(t9779, NM(161), SITE(6396), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9780 = get(q2_11072, NM(783), SITE(6397)); !truthy(t9780) ? t9780 : Value(!truthy(suit2_11086)); }))) {
{
(void)({ const Value t9781 = base10_11089; set(c2_11066->v, NM(25), t9781, SITE(6398)); t9781; });
(void)({ const Value t9782 = c2_11066->v; invoke(t9782, NM(159), SITE(6399), nullptr, uint32_t(0)); });
for (Walk t9783(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t9783.next();) { const Value t9784 = listOf(t9783.now()); Value X_11415 = element(t9784, 0.0); Value Y_11416 = element(t9784, 1.0); Value r_11417 = element(t9784, 2.0);
{
(void)({ const Value t9785 = c2_11066->v; ({ const Value t9786[] = {add(X_11415, r_11417), Y_11416}; invoke(t9785, NM(166), SITE(6400), t9786, uint32_t(2)); }); });
(void)({ const Value t9787 = c2_11066->v; ({ const Value t9788[] = {X_11415, Y_11416, r_11417, Value(0.0), Value(G.TAU16_865)}; invoke(t9787, NM(175), SITE(6401), t9788, uint32_t(5)); }); });
}
}
(void)({ const Value t9789 = c2_11066->v; invoke(t9789, NM(161), SITE(6402), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// legs 28315
Value f724(double f3_11769, bool go4_11753, double ph_11754, Box* c2_11739, Value fine_11749, Value K_11744, Value base10_11747) { Globals& G = *now_; 
double d_11770 = (truthy(f3_11769) ? 0.06 : 0.0); Value a2_11772 = f725((truthy(f3_11769) ? 0.5 : 0.0), 0.07, go4_11753, f3_11769, ph_11754); Value h4_11773 = f725((truthy(f3_11769) ? 0.0 : 0.5), 0.08, go4_11753, f3_11769, ph_11754); Value W8_11774 = listed({add(Value((0.17 + d_11770)), element(a2_11772, 0.0)), add(Value(0.024), element(a2_11772, 1.0))}); Value F6_11775 = listed({add(Value(((-0.235) + d_11770)), element(h4_11773, 0.0)), add(Value(0.03), element(h4_11773, 1.0))}); Value el2_11776 = listed({Value(((0.055 + d_11770) + (num(element(a2_11772, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_11772, 1.0)) * 0.5)))}); Value kn_11777 = listed({Value((((-0.125) + d_11770) + (num(element(h4_11773, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_11773, 1.0)) * 0.4)))});
(void)({ const Value t11125 = c2_11739->v; invoke(t11125, NM(159), SITE(7120), nullptr, uint32_t(0)); });
(void)({ Value t11126 = c2_11739->v; Value t11127 = listed({listed({Value((0.13 + d_11770)), Value(0.185)}), listed({Value((0.09 + d_11770)), Value(0.15)}), el2_11776}); f652(t11126, t11127, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t11130 = c2_11739->v; Value t11131 = listed({el2_11776, listed({({ const Value t11128[] = {element(el2_11776, 0.0), element(W8_11774, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t11128, uint32_t(3)); }), ({ const Value t11129[] = {element(el2_11776, 1.0), element(W8_11774, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t11129, uint32_t(3)); })}), W8_11774}); f652(t11130, t11131, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t11132 = c2_11739->v; Value t11133 = listed({listed({Value(((-0.27) + d_11770)), Value(0.15)}), listed({Value(((-0.2) + d_11770)), Value(0.165)}), kn_11777}); f652(t11132, t11133, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t11136 = c2_11739->v; Value t11137 = listed({kn_11777, listed({({ const Value t11134[] = {element(kn_11777, 0.0), element(F6_11775, 0.0), Value(0.45)}; call(G.mix3_221, undefined, t11134, uint32_t(3)); }), ({ const Value t11135[] = {element(kn_11777, 1.0), element(F6_11775, 1.0), Value(0.45)}; call(G.mix3_221, undefined, t11135, uint32_t(3)); })}), F6_11775}); f652(t11136, t11137, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t11138 = c2_11739->v; Value t11139 = listed({F6_11775, listed({add(element(F6_11775, 0.0), Value(0.05)), Value((num(element(F6_11775, 1.0)) - 0.012))})}); f652(t11138, t11139, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine_11749)) {
{
(void)({ const Value t11140 = K_11744; invoke(t11140, NM(47), SITE(7121), nullptr, uint32_t(0)); });
Value col_11781 = (truthy(f3_11769) ? ({ const Value t11141[] = {base10_11747, TX(456), Value(0.38)}; call(G.blend3_880, undefined, t11141, uint32_t(3)); }) : ({ const Value t11142[] = {base10_11747, TX(599), Value(0.12)}; call(G.blend3_880, undefined, t11142, uint32_t(3)); }));
(void)({ const Value t11143 = K_11744; ({ const Value t11144[] = {col_11781}; invoke(t11143, NM(161), SITE(7122), t11144, uint32_t(1)); }); });
(void)({ const Value t11145 = c2_11739->v; invoke(t11145, NM(159), SITE(7123), nullptr, uint32_t(0)); });
for (Walk t11146(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t11146.next();) { const Value t11147 = listOf(t11146.now()); Value e_11782 = element(t11147, 0.0); Value g_11783 = element(t11147, 1.0);
{
(void)({ const Value t11148 = c2_11739->v; ({ const Value t11149[] = {Value((num(element(W8_11774, 0.0)) - 0.004)), element(W8_11774, 1.0)}; invoke(t11148, NM(166), SITE(7124), t11149, uint32_t(2)); }); });
(void)({ const Value t11150 = c2_11739->v; ({ const Value t11151[] = {({ Value t11152 = element(W8_11774, 0.0); add(t11152, Value((num(e_11782) * 0.5))); }), add(element(W8_11774, 1.0), Value(0.012)), add(element(W8_11774, 0.0), e_11782), ({ const Value t11153[] = {Value(0.005), add(Value((num(element(W8_11774, 1.0)) - 0.02)), g_11783)}; call(G.max4_920, undefined, t11153, uint32_t(2)); })}; invoke(t11150, NM(212), SITE(7125), t11151, uint32_t(4)); }); });
}
}
for (Walk t11154(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t11154.next();) { const Value t11155 = listOf(t11154.now()); Value e_11784 = element(t11155, 0.0); Value g_11785 = element(t11155, 1.0);
{
(void)({ const Value t11156 = c2_11739->v; ({ const Value t11157[] = {add(element(F6_11775, 0.0), Value(0.04)), Value((num(element(F6_11775, 1.0)) - 0.01))}; invoke(t11156, NM(166), SITE(7126), t11157, uint32_t(2)); }); });
(void)({ const Value t11158 = c2_11739->v; ({ const Value t11159[] = {({ Value t11160 = element(F6_11775, 0.0); add(t11160, Value((num(e_11784) * 0.7))); }), add(element(F6_11775, 1.0), Value(0.012)), add(element(F6_11775, 0.0), e_11784), ({ const Value t11161[] = {Value(0.005), add(Value((num(element(F6_11775, 1.0)) - 0.024)), g_11785)}; call(G.max4_920, undefined, t11161, uint32_t(2)); })}; invoke(t11158, NM(212), SITE(7127), t11159, uint32_t(4)); }); });
}
}
(void)({ const Value t11162 = K_11744; ({ const Value t11163[] = {col_11781, Value(0.0095)}; invoke(t11162, NM(307), SITE(7128), t11163, uint32_t(2)); }); });
}
} else {
(void)({ const Value t11164 = K_11744; ({ const Value t11165[] = {(truthy(f3_11769) ? get(K_11744, NM(337), SITE(7129)) : base10_11747)}; invoke(t11164, NM(161), SITE(7130), t11165, uint32_t(1)); }); });
}
return undefined;
}
// restFront 30929
Value f849(Value K_12620, Value i_12621) { Globals& G = *now_; 
const Value t13247 = K_12620; needObject(t13247); Value c2_12622 = get(t13247, NM(128), SITE(8523)); Value world_12623 = get(t13247, NM(119), SITE(8524)); Value css12_12624 = get(t13247, NM(233), SITE(8525)); Value mixc16_12625 = get(t13247, NM(234), SITE(8526)); Value L3_12626 = get(t13247, NM(171), SITE(8527)); Value dz_12627 = get(t13247, NM(285), SITE(8528)); Value line8_12628 = get(t13247, NM(48), SITE(8529)); Value ink_12629 = ({ const Value t13248[] = {({ const Value t13249[] = {line8_12628, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12625, undefined, t13249, uint32_t(3)); }), Value(0.9)}; call(css12_12624, undefined, t13248, uint32_t(2)); }); Value box10_12630 = f807(K_12620, i_12621, ink_12629, undefined); Value out10_12631 = Value(array()); Value look7_12632 = ({ Obj* t13250 = object(3); copyInto(t13250, ({ const Value t13251[] = {world_12623, i_12621}; call(G.lookOf3_1089, undefined, t13251, uint32_t(2)); })); t13250->put(NM(243), get(K_12620, NM(332), SITE(8530))); t13250->put(NM(889), ({ const Value t13252[] = {get(L3_12626, NM(78), SITE(8531)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13253 = (0.2 + (0.16 * num(get(L3_12626, NM(325), SITE(8532))))); (t13253 + (0.64 * num(get(L3_12626, NM(263), SITE(8533))))); }))}; call(mixc16_12625, undefined, t13252, uint32_t(3)); })); Value{t13250}; }); Value P14_12633 = ({ const Value t13254[] = {K_12620}; call(G.paintOf_1092, undefined, t13254, uint32_t(1)); }); Value r_12634 = Value(function(w850, "r", 1, {i_12621}, 2)); Value n3_12635 = get(L3_12626, NM(203), SITE(8534));
Value warm15_12638 = Value(function(w857, "warm15", 0, {css12_12624, n3_12635}, 2));
(void)({ Value t13255 = get(G.WC_1083, NM(108), SITE(8535)); double t13256 = (num(get(G.WC_1083, NM(95), SITE(8536))) - 1.0); Value t13257 = add(get(G.WC_1083, NM(96), SITE(8537)), Value(1.0)); f853(TX(660), t13255, t13256, t13257, 8.0, Value(function(w858, "", 2, {look7_12632, P14_12633, warm15_12638, i_12621}, 2)), 3.2, box10_12630, out10_12631, c2_12622, K_12620, i_12621, ink_12629); });
(void)({ const Value t13258 = G.TABLES_1080; ({ const Value t13259[] = {Value(function(w859, "", 2, {look7_12632, P14_12633, r_12634, box10_12630, out10_12631, c2_12622, K_12620, i_12621, ink_12629}, 2))}; invoke(t13258, NM(21), SITE(8538), t13259, uint32_t(1)); }); });
(void)({ const Value t13260 = G.LAMPS3_1084; ({ const Value t13261[] = {Value(function(w863, "", 2, {P14_12633, css12_12624, mixc16_12625, n3_12635, c2_12622, look7_12632, K_12620, box10_12630, out10_12631}, 2))}; invoke(t13260, NM(21), SITE(8539), t13261, uint32_t(1)); }); });
(void)({ double t13262 = (G.BIN_1085 - 0.4); double t13263 = (G.BIN_1085 + 1.2); f851(24.5, t13262, Value(t13263), Value(function(w865, "", 1, {P14_12633}, 2)), box10_12630, out10_12631, c2_12622); });
(void)({ double t13264 = (G.BOARD_1086 - 1.4); double t13265 = (G.BOARD_1086 + 1.4); f853(TX(661), Value(25.4), t13264, Value(t13265), 4.0, Value(function(w866, "", 2, {look7_12632, P14_12633, r_12634}, 2)), MISSING, box10_12630, out10_12631, c2_12622, K_12620, i_12621, ink_12629); });
(void)({ double t13266 = (G.SCOPE_1087 - 0.6); double t13267 = (G.SCOPE_1087 + 0.6); f851(27.4, t13266, Value(t13267), Value(function(w867, "", 1, {P14_12633}, 2)), box10_12630, out10_12631, c2_12622); });
if (truthy(get(look7_12632, NM(890), SITE(8540)))) {
(void)f851(26.6, (-24.5), Value((-17.0)), Value(function(w868, "", 1, {K_12620, P14_12633, r_12634}, 2)), box10_12630, out10_12631, c2_12622);
}
if (truthy(get(look7_12632, NM(565), SITE(8541)))) {
(void)f851(26.6, (-25.0), Value((-16.8)), Value(function(w869, "", 1, {look7_12632, K_12620, P14_12633, r_12634}, 2)), box10_12630, out10_12631, c2_12622);
}
if (truthy(get(look7_12632, NM(891), SITE(8542)))) {
(void)f851(27.6, (-16.0), Value(6.0), Value(function(w870, "", 1, {P14_12633}, 2)), box10_12630, out10_12631, c2_12622);
}
Value kinds4_12639 = (truthy(get(look7_12632, NM(219), SITE(8550))) ? ({ const Value t13268 = get(look7_12632, NM(219), SITE(8543)); ({ const Value t13269[] = {Value(function(w871, "", 1, {K_12620}, 2))}; invoke(t13268, NM(52), SITE(8544), t13269, uint32_t(1)); }); }) : (truthy(({ Value t13275; t13275 = ({ const Value t13277 = ({ Value t13276 = get(K_12620, NM(372), SITE(8547)); element(t13276, get(K_12620, NM(373), SITE(8548))); }); if (t13277.none()) goto L13274; get(t13277, NM(892), SITE(8549)); }); L13274: t13275; })) ? ({ const Value t13272 = ({ const Value t13270 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t13271[] = {Value(function(w872, "", 2, {K_12620, r_12634, i_12621}, 2))}; invoke(t13270, NM(16), SITE(8545), t13271, uint32_t(1)); }); }); ({ const Value t13273[] = {Value(function(w873, "", 1, {K_12620}, 2))}; invoke(t13272, NM(52), SITE(8546), t13273, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_12639, SITE(8551)))) {
(void)({ const Value t13278 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t13279[] = {Value(function(w874, "", 2, {r_12634, look7_12632, kinds4_12639, K_12620, i_12621, box10_12630, out10_12631, c2_12622, ink_12629}, 2))}; invoke(t13278, NM(21), SITE(8552), t13279, uint32_t(1)); }); });
}
return out10_12631;
}
// h4 31968
Value f989(Value S37_13042) { 
return ({ const Value t15114 = S37_13042; ({ const Value t15115[] = {listed({TX(866)}), listed({TX(1009), TX(623)}), listed({TX(1010)}), listed({TX(1011)}), listed({TX(866), TX(1012)})}; invoke(t15114, NM(919), SITE(9639), t15115, uint32_t(5)); }); });
}
// function 32926
static Sleeper g1135(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13365 = c[0]; 
Value v_13366 = (co_await Each{({ const Value t17282 = S37_13365; ({ const Value t17283[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17282, NM(930), SITE(11072), t17283, uint32_t(1)); }); })});
if (!truthy(v_13366)) {
co_return undefined;
}
Value a2_13367 = ({ const Value t17284 = v_13366; ({ const Value t17285[] = {TX(684)}; invoke(t17284, NM(924), SITE(11073), t17285, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17286 = a2_13367; ({ const Value t17287[] = {add(get(v_13366, NM(533), SITE(11074)), Value(0.5)), get(v_13366, NM(84), SITE(11075))}; invoke(t17286, NM(918), SITE(11076), t17287, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17288 = a2_13367; ({ const Value t17289[] = {TX(657), Value(14.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17288, NM(922), SITE(11077), t17289, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17290 = a2_13367; ({ const Value t17291[] = {Value(8.0)}; invoke(t17290, NM(360), SITE(11078), t17291, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17292 = v_13366; ({ const Value t17293[] = {a2_13367}; invoke(t17292, NM(931), SITE(11079), t17293, uint32_t(1)); }); })});
(void)({ const Value t17294 = v_13366; invoke(t17294, NM(932), SITE(11080), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17295 = S37_13365; ({ const Value t17296[] = {Value(1.0)}; invoke(t17295, NM(856), SITE(11081), t17296, uint32_t(1)); }); })});
Value b_13368 = ({ const Value t17297 = S37_13365; ({ const Value t17298[] = {TX(907), TX(687)}; invoke(t17297, NM(920), SITE(11082), t17298, uint32_t(2)); }); });
(void)({ const Value t17299 = S37_13365; ({ const Value t17300[] = {TX(1053), Value((-10.0)), b_13368}; invoke(t17299, NM(902), SITE(11083), t17300, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17301 = b_13368; ({ const Value t17302[] = {add(get(v_13366, NM(359), SITE(11084)), Value(1.4)), get(v_13366, NM(84), SITE(11085)), made(SHAPE(191), {Value(true)})}; invoke(t17301, NM(918), SITE(11086), t17302, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17303 = b_13368; ({ const Value t17304[] = {TX(790), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17303, NM(922), SITE(11087), t17304, uint32_t(3)); }); })});
Value c2_13369 = ({ const Value t17305 = v_13366; ({ const Value t17306[] = {get(a2_13367, NM(56), SITE(11088))}; invoke(t17305, NM(924), SITE(11089), t17306, uint32_t(1)); }); });
(void)({ const Value t17307 = global(NM(50), SITE(11090)); ({ const Value t17308[] = {c2_13369, made(SHAPE(237), {get(a2_13367, NM(130), SITE(11091)), get(a2_13367, NM(131), SITE(11092)), get(a2_13367, NM(132), SITE(11093)), get(a2_13367, NM(133), SITE(11094)), get(a2_13367, NM(135), SITE(11095)), get(a2_13367, NM(143), SITE(11096)), get(a2_13367, NM(144), SITE(11097)), get(a2_13367, NM(151), SITE(11098)), get(a2_13367, NM(138), SITE(11099))})}; invoke(t17307, NM(427), SITE(11100), t17308, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17309 = c2_13369; ({ const Value t17310[] = {add(get(v_13366, NM(533), SITE(11101)), Value(0.5)), get(v_13366, NM(84), SITE(11102))}; invoke(t17309, NM(918), SITE(11103), t17310, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17311 = c2_13369; ({ const Value t17312[] = {TX(926), Value(2.0)}; invoke(t17311, NM(922), SITE(11104), t17312, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17313 = c2_13369; ({ const Value t17314[] = {TX(657), Value(2.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17313, NM(922), SITE(11105), t17314, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17315 = S37_13365; ({ const Value t17316[] = {({ const Value t17317 = c2_13369; ({ const Value t17318[] = {TX(731), Value(2.0)}; invoke(t17317, NM(922), SITE(11106), t17318, uint32_t(2)); }); }), ({ const Value t17319 = b_13368; ({ const Value t17320[] = {TX(682), Value(3.0)}; invoke(t17319, NM(922), SITE(11107), t17320, uint32_t(2)); }); })}; invoke(t17315, NM(270), SITE(11108), t17316, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17321 = S37_13365; ({ const Value t17322[] = {({ const Value t17323 = v_13366; ({ const Value t17324[] = {c2_13369}; invoke(t17323, NM(931), SITE(11109), t17324, uint32_t(1)); }); }), ({ const Value t17325 = b_13368; invoke(t17325, NM(447), SITE(11110), nullptr, uint32_t(0)); })}; invoke(t17321, NM(270), SITE(11111), t17322, uint32_t(2)); }); })});
(void)({ const Value t17326 = v_13366; invoke(t17326, NM(932), SITE(11112), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17327 = S37_13365; ({ const Value t17328[] = {Value(1.2)}; invoke(t17327, NM(856), SITE(11113), t17328, uint32_t(1)); }); })});
(void)({ const Value t17329 = v_13366; invoke(t17329, NM(933), SITE(11114), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33059
Value w1155(const Call& c) { (void)c;     Value a2_13415 = c[0]; 
return Value(({ const double t17706 = 0.0; set(a2_13415, NM(662), Value(t17706), SITE(11370)); t17706; }));
}
// function 33557
Value w1206(const Call& c) { (void)c;   const Value g_13517 = c.fn->held_()[0];   
return Value(({ Value t18643 = get(g_13517, NM(111), SITE(12049)); equal(t18643, ({ 0.0; undefined; })); }));
}
// function 33686
Value w1218(const Call& c) { (void)c;   const Value S37_13541 = c.fn->held_()[0];  Value m3_13546 = c[0]; Value i_13547 = c[1]; 
return ({ const Value t18885 = m3_13546; ({ const Value t18886[] = {Value(({ double t18887 = (num(get(S37_13541, NM(7), SITE(12231))) - 0.3); (t18887 + (num(i_13547) * 0.5)); })), get(m3_13546, NM(108), SITE(12232)), made(SHAPE(181), {Value(3.2)})}; invoke(t18885, NM(918), SITE(12233), t18886, uint32_t(3)); }); });
}
// O2 34589
Value f1326(Value id_13845, double r_13846, Value o_13847, Value f3_13848, Value P14_13841) { 
return ({ const Value t20648[] = {id_13845, Value(r_13846), ({ Obj* t20649 = object(5); t20649->put(NM(900), listed({TX(55)})); t20649->put(NM(325), Value(1.0)); t20649->put(NM(917), Value(1.0)); t20649->put(NM(488), Value(true)); copyInto(t20649, o_13847); Value{t20649}; }), f3_13848}; call(P14_13841, undefined, t20648, uint32_t(4)); });
}
// function 36983
Value w1484(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_14349 = c.fn->held_()[0];  Value n3_14411 = c[0]; 
return Value((less(({ const Value t23441[] = {Value(({ Value t23442 = element(n3_14411, 0.0); (num(t23442) - num(get(a2_14349, NM(7), SITE(15180)))); }))}; call(G.abs6_1142, undefined, t23441, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t23443[] = {Value(({ Value t23444 = element(n3_14411, 1.0); (num(t23444) - num(get(a2_14349, NM(108), SITE(15181)))); }))}; call(G.abs6_1142, undefined, t23443, uint32_t(1)); }), Value(0.9), 0)));
}
// function 41036
Value w1544(const Call& c) { (void)c;     Value f3_14902 = c[0]; 
return Value(equal(get(f3_14902, NM(56), SITE(16201)), TX(1353)));
}
// dir 44593
double f1611(Value i_15486, Value q2_15471) { 
Value a2_15487 = element(q2_15471, Jmax(0.0, (num(i_15486) - 1.0))); Value b_15488 = element(q2_15471, ({ double t25750 = (num(lengthOf(q2_15471, SITE(16848))) - 1.0); Jmin(t25750, num(add(i_15486, Value(1.0)))); }));
return ({ double t25753 = ({ Value t25751 = element(b_15488, 1.0); (num(t25751) - num(element(a2_15487, 1.0))); }); std::atan2(t25753, ({ Value t25752 = element(b_15488, 0.0); (num(t25752) - num(element(a2_15487, 0.0))); })); });
}
// function 44649
Value w1624(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_15504 = c.fn->held_()[0]; const Value k_15527 = c.fn->held_()[1]; const Value K_15506 = c.fn->held_()[2]; const Value z_15528 = c.fn->held_()[3]; const Value d_15498 = c.fn->held_()[4]; const Value real3_15529 = c.fn->held_()[5]; const Value ax2_15500 = c.fn->held_()[6]; const Value S37_15507 = c.fn->held_()[7];  Value t_15532 = c[0]; Value n3_15533 = c[1]; 
if (truthy(({ Value t25859; t25859 = ({ const Value t25860 = element(get(V3_15504, NM(924), SITE(16934)), k_15527); if (t25860.none()) goto L25858; ({ const Value t25861[] = {n3_15533}; invoke(t25860, NM(57), SITE(16935), t25861, uint32_t(1)); }); }); L25858: t25859; }))) {
return undefined;
}
Value q2_15534 = element(K_15506, add(z_15528, n3_15533));
if (truthy(({ const bool t25863 = !truthy(q2_15534); t25863 ? Value(t25863) : ({ const Value t25862 = get(d_15498, NM(271), SITE(16936)); !truthy(t25862) ? t25862 : Value(!equal(get(q2_15534, NM(56), SITE(16937)), TX(203))); }); }))) {
return ({ const Value t25864 = real3_15529; ({ const Value t25865[] = {t_15532}; invoke(t25864, NM(2), SITE(16938), t25865, uint32_t(1)); }); });
}
if (equal(get(q2_15534, NM(56), SITE(16939)), TX(1441))) {
{
Value P14_15535 = construct(G.Points_1223, nullptr, uint32_t(0));
(void)f1570(P14_15535, t_15532, ax2_15500, undefined);
(void)({ const Value t25866 = get(S37_15507, NM(1036), SITE(16940)); ({ const Value t25867[] = {made(SHAPE(309), {get(P14_15535, NM(270), SITE(16941)), get(q2_15534, NM(135), SITE(16942)), get(q2_15534, NM(1025), SITE(16943))})}; invoke(t25866, NM(2), SITE(16944), t25867, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_15534, NM(56), SITE(16945)), TX(203))) {
{
Value P14_15536 = construct(G.Points_1223, nullptr, uint32_t(0));
(void)f1570(P14_15536, t_15532, ax2_15500, undefined);
Value y_15537 = ({ const Value t25869 = ({ const Value t25868 = get(P14_15536, NM(270), SITE(16946)); invoke(t25868, NM(637), SITE(16947), nullptr, uint32_t(0)); }); ({ const Value t25870[] = {Value(function(w1625, "", 1, {}, 2))}; invoke(t25869, NM(16), SITE(16948), t25870, uint32_t(1)); }); });
(void)({ const Value t25871 = element(S37_15507, get(q2_15534, NM(56), SITE(16949))); ({ const Value t25872[] = {made(SHAPE(310), {f1614(t_15532, ax2_15500), ({ const Value t25873 = global(NM(14), SITE(16950)); ({ Arr* t25874 = array(1); spread(t25874, y_15537); const Value t25874r = invoke(t25873, NM(287), SITE(16951), t25874->a, uint32_t(t25874->n)); keep(t25874); t25874r; }); }), ({ const Value t25875 = global(NM(14), SITE(16952)); ({ Arr* t25876 = array(1); spread(t25876, y_15537); const Value t25876r = invoke(t25875, NM(288), SITE(16953), t25876->a, uint32_t(t25876->n)); keep(t25876); t25876r; }); })})}; invoke(t25871, NM(2), SITE(16954), t25872, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 45621
Value w1682(const Call& c) { (void)c;   const Value g_15875 = c.fn->held_()[0]; const Value S37_15874 = c.fn->held_()[1]; const Value tone3_15575 = c.fn->held_()[2];  Value h4_15876 = c[0]; Value n3_15877 = c[1]; 
return ({ const Value t27187 = g_15875; ({ const Value t27188[] = {Value((num(n3_15877) / (num(lengthOf(S37_15874, SITE(18027))) - 1.0))), ({ const Value t27189[] = {h4_15876}; call(tone3_15575, undefined, t27189, uint32_t(1)); })}; invoke(t27187, NM(43), SITE(18028), t27188, uint32_t(2)); }); });
}
// metal_ 45660
Value f1684(Value P14_15574) { 
return get(P14_15574, NM(206), SITE(18036));
}
// function 46988
Value w1708(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_16171 = c.fn->held_()[0]; const Value cx_16176 = c.fn->held_()[1]; const double ar_16187 = num(c.fn->held_()[2]); const double al_16186 = num(c.fn->held_()[3]); const Value ice_16184 = c.fn->held_()[4]; const Value s1_16182 = c.fn->held_()[5]; const Value s2_16183 = c.fn->held_()[6]; const Value k_16178 = c.fn->held_()[7]; const Value gone2_16185 = c.fn->held_()[8]; const Value ph_16174 = c.fn->held_()[9]; const Value wa_16177 = c.fn->held_()[10]; const Value top0_16188 = c.fn->held_()[11]; const double dome3_16189 = num(c.fn->held_()[12]); const Value thin2_16191 = c.fn->held_()[13]; const Value droop_16190 = c.fn->held_()[14]; const Value foot8_16179 = c.fn->held_()[15]; const double rain2_16192 = num(c.fn->held_()[16]); const double rx_16193 = num(c.fn->held_()[17]); const double rw_16194 = num(c.fn->held_()[18]);  Value X_16195 = c[0]; Value Y_16196 = c[1]; Value o_16197 = c[2]; 
(void)({ const Value t27790[] = {X_16195, Y_16196, o_16197}; call(body3_16171, undefined, t27790, uint32_t(3)); });
Value a2_16198 = G.A_1378; Value h4_16199 = G.H2_1379; Value q2_16200 = G.O_1380; Value v__16201 = G.F__1381;
double d_16202 = (num(X_16195) - num(cx_16176)); double D9_16203 = std::sqrt(((d_16202 * d_16202) + 0.0025)); double lee_16204 = (0.5 - (0.5 * std::tanh((d_16202 / 0.07)))); Value reach7_16205 = ({ const Value t27791[] = {Value(ar_16187), Value(al_16186), Value(lee_16204)}; call(G.mix3_221, undefined, t27791, uint32_t(3)); }); double side7_16206 = (D9_16203 / num(reach7_16205)); double soft9_16207 = (num(({ const Value t27792[] = {Y_16196, Value(0.46), Value(0.8)}; call(G.ease_223, undefined, t27792, uint32_t(3)); })) * num(ice_16184));
if (((soft9_16207 > 0.0) && less(a2_16198, Value(0.0), 1))) {
{
Value v_16208 = ({ const Value t27793[] = {({ Value t27795 = add(Value((num(X_16195) * 1.5)), s1_16182); add(t27795, Value((0.1 * num(({ const Value t27794[] = {Value((num(X_16195) * 3.0)), Value((num(Y_16196) * 2.0))}; call(G.fb_1376, undefined, t27794, uint32_t(2)); }))))); }), add(Value((num(Y_16196) * 0.42)), s2_16183)}; call(G.fb_1376, undefined, t27793, uint32_t(2)); });
(void)(h4_16199 = ({ const Value t27796[] = {h4_16199, Value(({ double t27797 = ((0.5 * num(h4_16199)) + 0.1); (t27797 + (0.05 * num(v_16208))); })), Value((0.8 * soft9_16207))}; call(G.mix3_221, undefined, t27796, uint32_t(3)); }));
(void)(q2_16200 = ({ const Value t27798[] = {q2_16200, Value((0.1 + (0.22 * num(({ const Value t27799[] = {Value((0.4 - num(v_16208)))}; call(G.clamp4_220, undefined, t27799, uint32_t(1)); }))))), Value((0.55 * soft9_16207))}; call(G.mix3_221, undefined, t27798, uint32_t(3)); }));
(void)(a2_16198 = Value(({ Value t27801 = a2_16198; (num(t27801) * (1.0 - ((0.25 * soft9_16207) * num(({ const Value t27800[] = {Value((0.16 - num(v_16208))), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t27800, uint32_t(3)); }))))); })));
(void)(v__16201 = Value((num(v__16201) * (1.0 - (0.72 * soft9_16207)))));
(void)(a2_16198 = Value(({ Value t27803 = a2_16198; (num(t27803) * (1.0 - (num(ice_16184) * num(({ const Value t27802[] = {Y_16196, Value((num(k_16178) - 0.13)), add(k_16178, Value(0.01))}; call(G.ease_223, undefined, t27802, uint32_t(3)); }))))); })));
}
}
if (less(gone2_16185, Value(0.0), 1)) {
(void)(a2_16198 = Value(({ Value t27807 = a2_16198; (num(t27807) * (1.0 - (num(gone2_16185) * num(({ const Value t27804[] = {Value(({ double t27806 = (1.12 - num(Y_16196)); (t27806 + (0.5 * num(({ const Value t27805[] = {add(Value((num(X_16195) * 0.8)), s1_16182), add(Value((num(Y_16196) * 0.8)), s2_16183)}; call(G.fb_1376, undefined, t27805, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_223, undefined, t27804, uint32_t(3)); }))))); })));
}
if (((less(ice_16184, Value(0.0), 1) && less(Y_16196, Value(0.5), 1)) && (side7_16206 < 1.4))) {
{
Value m3_16209 = ({ const Value t27808[] = {add(Value((num(X_16195) * 0.22)), s1_16182), Value(({ double t27809 = (num(Y_16196) * 0.5); (t27809 + (num(ph_16174) * 0.01)); }))}; call(G.fb_1376, undefined, t27808, uint32_t(2)); }); Value m22_16210 = ({ const Value t27810[] = {add(Value((num(X_16195) * 0.8)), s2_16183), add(Value((num(Y_16196) * 1.1)), s1_16182)}; call(G.fb_1376, undefined, t27810, uint32_t(2)); }); double up6_16211 = std::exp((-Jpow((d_16202 / (num(wa_16177) * 0.6)), 2.0))); double top2_16212 = ({ double t27815 = ({ double t27813 = ({ double t27812 = (num(top0_16188) - ((num(({ const Value t27811[] = {Value(0.05), Value(0.022), Value(lee_16204)}; call(G.mix3_221, undefined, t27811, uint32_t(3)); })) * side7_16206) * side7_16206)); (t27812 - (0.016 * num(m3_16209))); }); (t27813 + (0.012 * num(m22_16210))); }); (t27815 + ((dome3_16189 * up6_16211) * (0.7 + (0.9 * num(({ const Value t27814[] = {add(Value((num(X_16195) * 1.2)), s1_16182), Value((num(Y_16196) * 1.2))}; call(G.wo_1377, undefined, t27814, uint32_t(2)); })))))); }); double bell5_16213 = std::exp(({ double t27817 = (-Jmax(0.0, (D9_16203 - (num(wa_16177) * 0.62)))); (t27817 / num(({ const Value t27816[] = {Value(0.05), Value(0.1), Value(lee_16204)}; call(G.mix3_221, undefined, t27816, uint32_t(3)); }))); })); double thick_16214 = ({ Value t27818 = add(add(thin2_16191, Value((0.055 * (1.0 - Jmin(1.0, side7_16206))))), Value((0.16 * bell5_16213))); (num(t27818) * (1.0 - (0.35 * num(gone2_16185)))); }); double low9_16215 = ({ double t27820 = ({ double t27819 = ((top2_16212 - thick_16214) - ((num(droop_16190) * side7_16206) * lee_16204)); (t27819 + (0.034 * num(m22_16210))); }); (t27820 + (0.02 * num(m3_16209))); }); Value t_16216 = ({ const Value t27821[] = {Value(((num(Y_16196) - low9_16215) / Jmax(0.01, thick_16214)))}; call(G.clamp4_220, undefined, t27821, uint32_t(1)); });
Value fan3_16217 = ({ const Value t27822[] = {add(Value((d_16202 * 0.2)), s1_16182), add(Value((({ double t27823 = (num(t_16216) * 0.22); (t27823 + (0.1 * num(m3_16209))); }) * (1.0 + (0.4 * side7_16206)))), s2_16183)}; call(G.fb_1376, undefined, t27822, uint32_t(2)); }); Value fine_16218 = ({ const Value t27824[] = {add(Value((d_16202 * 0.42)), s2_16183), add(Value(({ double t27825 = (num(t_16216) * 0.62); (t27825 + (0.08 * num(m22_16210))); })), s1_16182)}; call(G.fb_1376, undefined, t27824, uint32_t(2)); }); double rag_16219 = ({ double t27827 = ({ double t27826 = (side7_16206 + (0.34 * num(m3_16209))); (t27826 + (0.3 * num(fan3_16217))); }); (t27827 + (0.12 * num(m22_16210))); }); double e_16220 = (({ double t27837 = ({ double t27832 = ({ Value t27830 = ({ const Value t27828[] = {Y_16196, Value(((low9_16215 - 0.03) - (0.045 * side7_16206))), Value((low9_16215 + 0.06))}; call(G.ease_223, undefined, t27828, uint32_t(3)); }); (num(t27830) * (1.0 - num(({ const Value t27829[] = {Y_16196, Value((top2_16212 - 0.022)), Value((top2_16212 + 0.014))}; call(G.ease_223, undefined, t27829, uint32_t(3)); })))); }); (t27832 * (1.0 - num(({ const Value t27831[] = {Value(rag_16219), Value(0.42), Value(1.12)}; call(G.ease_223, undefined, t27831, uint32_t(3)); })))); }); (t27837 * num(({ const Value t27833[] = {Value((1.02 + ({ double t27836 = ({ double t27834 = (0.7 * num(fan3_16217)); (t27834 + (0.55 * num(fine_16218))); }); (t27836 * num(({ const Value t27835[] = {Value(side7_16206), Value(0.05), Value(0.8)}; call(G.ease_223, undefined, t27835, uint32_t(3)); }))); })))}; call(G.clamp4_220, undefined, t27833, uint32_t(1)); }))); }) * num(ice_16184));
if ((e_16220 > 0.004)) {
{
double e__16221 = ({ Value t27839 = ({ const Value t27838[] = {Value(e_16220), Value(0.0), Value(0.9)}; call(G.ease_223, undefined, t27838, uint32_t(3)); }); (num(t27839) * (1.0 - ((0.55 * up6_16211) * num(a2_16198)))); }); double w_16222 = (e__16221 / ((e__16221 + (num(a2_16198) * (1.0 - e__16221))) + 0.001)); Value a0_16223 = a2_16198;
(void)(v__16201 = ({ const Value t27840[] = {v__16201, Value(0.3), ({ const Value t27841[] = {Value(e_16220), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t27841, uint32_t(3)); })}; call(G.mix3_221, undefined, t27840, uint32_t(3)); }));
(void)(h4_16199 = ({ const Value t27842[] = {h4_16199, Value(({ double t27844 = ({ double t27843 = (0.26 + (0.07 * num(t_16216))); (t27843 + (0.018 * num(fan3_16217))); }); (t27844 + (0.005 * num(fine_16218))); })), Value(w_16222)}; call(G.mix3_221, undefined, t27842, uint32_t(3)); }));
(void)(q2_16200 = ({ const Value t27845[] = {q2_16200, Value(({ double t27851 = ({ double t27849 = (({ double t27847 = (0.5 * (1.0 - (0.9 * num(a0_16223)))); (t27847 * (1.0 - num(({ const Value t27846[] = {t_16216, Value(0.02), Value(0.75)}; call(G.ease_223, undefined, t27846, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side7_16206)))); (t27849 + (0.26 * num(({ const Value t27848[] = {Value((0.35 - num(fan3_16217)))}; call(G.clamp4_220, undefined, t27848, uint32_t(1)); })))); }); (t27851 + (0.2 * num(({ const Value t27850[] = {Value((0.3 - num(fine_16218)))}; call(G.clamp4_220, undefined, t27850, uint32_t(1)); })))); })), Value(w_16222)}; call(G.mix3_221, undefined, t27845, uint32_t(3)); }));
(void)(a2_16198 = Value((1.0 - ({ double t27854 = (1.0 - num(a2_16198)); (t27854 * (1.0 - ({ Value t27853 = ({ const Value t27852[] = {Value(e_16220)}; call(G.clamp4_220, undefined, t27852, uint32_t(1)); }); (num(t27853) * ((0.96 - (0.34 * Jmin(1.0, side7_16206))) - (0.28 * num(gone2_16185)))); }))); }))));
}
}
}
}
if ((less(Y_16196, add(foot8_16179, Value(0.05)), 0) && (rain2_16192 > 0.0))) {
{
double u_16224 = (({ double t27855 = (num(X_16195) - rx_16193); (t27855 + ((num(Y_16196) - num(foot8_16179)) * 0.5)); }) / rw_16194); Value st4_16225 = ({ const Value t27856[] = {add(Value(({ double t27857 = (num(X_16195) * 1.1); (t27857 + (num(Y_16196) * 0.55)); })), s1_16182), Value((num(Y_16196) * 0.05))}; call(G.fb_1376, undefined, t27856, uint32_t(2)); }); double v_16226 = ({ double t27862 = ({ double t27860 = (((std::exp((((-u_16224) * u_16224) * 1.3)) * num(({ const Value t27858[] = {Value((0.7 + (0.7 * num(st4_16225))))}; call(G.clamp4_220, undefined, t27858, uint32_t(1)); }))) * rain2_16192) * 0.78); (t27860 * num(({ const Value t27859[] = {Y_16196, Value((-0.05)), Value(0.05)}; call(G.ease_223, undefined, t27859, uint32_t(3)); }))); }); (t27862 * (1.0 - num(({ const Value t27861[] = {Y_16196, Value((num(foot8_16179) - 0.02)), add(foot8_16179, Value(0.05))}; call(G.ease_223, undefined, t27861, uint32_t(3)); })))); });
if ((v_16226 > 0.003)) {
{
(void)(v__16201 = Value(({ Value t27864 = v__16201; (num(t27864) * (1.0 - ({ double t27863 = (v_16226 * (1.0 - num(a2_16198))); (t27863 / (1.0 - ((1.0 - num(a2_16198)) * (1.0 - v_16226)))); }))); })));
(void)(h4_16199 = ({ const Value t27865[] = {h4_16199, Value(0.2), Value((v_16226 * (1.0 - num(a2_16198))))}; call(G.mix3_221, undefined, t27865, uint32_t(3)); }));
(void)(q2_16200 = ({ const Value t27866[] = {q2_16200, Value(0.62), Value((v_16226 * (1.0 - num(a2_16198))))}; call(G.mix3_221, undefined, t27866, uint32_t(3)); }));
(void)(a2_16198 = Value((1.0 - ((1.0 - num(a2_16198)) * (1.0 - v_16226)))));
}
}
}
}
(void)(G.A_1378 = Value(({ Value t27869 = a2_16198; (num(t27869) * num(({ const Value t27867[] = {Value(0.62), Value(1.0), ({ const Value t27868[] = {Y_16196, Value(0.06), Value(0.34)}; call(G.ease_223, undefined, t27868, uint32_t(3)); })}; call(G.mix3_221, undefined, t27867, uint32_t(3)); }))); })));
(void)(G.H2_1379 = h4_16199);
(void)(G.O_1380 = ({ const Value t27870[] = {q2_16200}; call(G.clamp4_220, undefined, t27870, uint32_t(1)); }));
(void)(G.F__1381 = v__16201);
return undefined;
}
// forget 49069
Value f1745() { Globals& G = *now_; 
for (Keys t29045(G.TOLD2_1461); t29045.next();) { Value k_16906 = t29045.now();
(void)eraseAt(G.TOLD2_1461, k_16906);
}
return undefined;
}
// edge2 50157
Value f1761(Value shapes9_16983, Value mid5_16984) { 
Value best2_16985 = null;
for (Walk t29161(shapes9_16983); t29161.next();) { Value P14_16986 = t29161.now();
{
double top2_16987 = num(({ const Value t29162 = global(NM(14), SITE(19086)); ({ Arr* t29163 = array(1); spread(t29163, ({ const Value t29164 = P14_16986; ({ const Value t29165[] = {Value(function(w1762, "", 1, {}, 2))}; invoke(t29164, NM(16), SITE(19087), t29165, uint32_t(1)); }); })); const Value t29163r = invoke(t29162, NM(288), SITE(19088), t29163->a, uint32_t(t29163->n)); keep(t29163); t29163r; }); })); Value foot8_16988 = ({ const Value t29166 = P14_16986; ({ const Value t29167[] = {Value(function(w1763, "", 2, {}, 2))}; invoke(t29166, NM(498), SITE(19089), t29167, uint32_t(1)); }); });
if (truthy(({ const Value t29169 = best2_16985; !truthy(t29169) ? t29169 : Value(({ Value t29168 = element(foot8_16988, 0.0); less(t29168, element(element(best2_16985, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_16985 = listed({foot8_16988, ({ const Value t29172 = ({ const Value t29170 = P14_16986; ({ const Value t29171[] = {Value(function(w1764, "", 1, {Value(top2_16987)}, 2))}; invoke(t29170, NM(52), SITE(19090), t29171, uint32_t(1)); }); }); ({ const Value t29173[] = {Value(function(w1765, "", 2, {}, 2))}; invoke(t29172, NM(498), SITE(19091), t29173, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t29175 = best2_16985; !truthy(t29175) ? t29175 : Value((({ Value t29174 = element(element(best2_16985, 1.0), 1.0); (num(t29174) - num(element(element(best2_16985, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_16985, 0.0), 0.0)) - num(mid5_16984))), element(element(best2_16985, 0.0), 1.0), Value((num(element(element(best2_16985, 1.0), 0.0)) - num(mid5_16984))), element(element(best2_16985, 1.0), 1.0)}) : null);
}
// function 51985
Value w1782(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17082 = c[0]; 
return ({ const Value t29478[] = {p2_17082, Value(0.3)}; call(G.leaf_1568, undefined, t29478, uint32_t(2)); });
}
// function 53107
Value w1868(const Call& c) { (void)c;   const Value z_17696 = c.fn->held_()[0];  Value X_17698 = c[0]; 
return add(z_17696, Value(0.16));
}
// at14 53138
Value f1873(Value X_17758, Value Q2_17727, Value X02_17729, Value dX_17731, Value M7_17728) { Globals& G = *now_; 
return ({ const Value t30720 = element(Q2_17727, ({ const Value t30719[] = {Value(Jround(((num(X_17758) - num(X02_17729)) / num(dX_17731)))), Value(0.0), M7_17728}; call(G.clamp11_1606, undefined, t30719, uint32_t(3)); })); truthy(t30720) ? t30720 : element(Q2_17727, 0.0); });
}
Value w1873(const Call& c) { (void)c; const Value Q2_17727 = c.fn->held_()[0]; const Value X02_17729 = c.fn->held_()[1]; const Value dX_17731 = c.fn->held_()[2]; const Value M7_17728 = c.fn->held_()[3]; return Value(f1873(c[0], Q2_17727, X02_17729, dX_17731, M7_17728)); }
// top2 57770
double f2117(double X_20010, Value world_18569, Box* white2_18618) { Globals& G = *now_; 
Value h5_20011 = ({ const Value t36654 = world_18569; ({ const Value t36655[] = {Value(X_20010)}; invoke(t36654, NM(40), SITE(23490), t36655, uint32_t(1)); }); }); double high4_20012 = ({ double t36660 = ({ Value t36659 = ({ const Value t36656[] = {h5_20011, Value(1500.0), Value(2150.0)}; call(G.ease_223, undefined, t36656, uint32_t(3)); }); (num(t36659) * num(({ const Value t36657[] = {({ const Value t36658[] = {get(world_18569, NM(106), SITE(23491)), Value(830.0), Value((X_20010 / 700.0))}; call(G.noise_225, undefined, t36658, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_223, undefined, t36657, uint32_t(3)); }))); }); (t36660 * (less(white2_18618->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t36665 = (({ double t36663 = (0.32 + (0.22 * num(({ const Value t36661[] = {get(world_18569, NM(106), SITE(23492)), Value(831.0), Value((X_20010 / 7.0))}; call(G.noise_225, undefined, t36661, uint32_t(3)); })))); (t36663 + (0.1 * num(({ const Value t36662[] = {get(world_18569, NM(106), SITE(23493)), Value(832.0), Value((X_20010 / 1.7))}; call(G.noise_225, undefined, t36662, uint32_t(3)); })))); }) * num(white2_18618->v)); (t36665 + (high4_20012 * (1.7 + (0.25 * num(({ const Value t36664[] = {get(world_18569, NM(106), SITE(23494)), Value(833.0), Value((X_20010 / 60.0))}; call(G.noise_225, undefined, t36664, uint32_t(3)); })))))); });
}
// pump 58366
Value f2170(double x_20343, Value y_20344, Value a2_20345, Box* c2_18567) { Globals& G = *now_; 
(void)({ Value t37598 = c2_18567->v; ({ const Value t37597 = ({ const Value t37596[] = {G.WHITE8_1699, a2_20345}; call(G.css2_1625, undefined, t37596, uint32_t(2)); }); set(t37598, NM(25), t37597, SITE(24036)); t37597; }); });
(void)({ const Value t37599 = c2_18567->v; ({ const Value t37600[] = {Value((x_20343 - 3.0)), Value((num(y_20344) - 5.0)), Value(5.4), Value(10.0)}; invoke(t37599, NM(44), SITE(24037), t37600, uint32_t(4)); }); });
(void)({ const Value t37601 = TX(1847); set(c2_18567->v, NM(25), t37601, SITE(24038)); t37601; });
(void)({ const Value t37602 = c2_18567->v; ({ const Value t37603[] = {Value((x_20343 - 2.0)), Value((num(y_20344) - 3.8)), Value(3.4), Value(2.6)}; invoke(t37602, NM(44), SITE(24039), t37603, uint32_t(4)); }); });
(void)({ Value t37606 = c2_18567->v; ({ const Value t37605 = ({ const Value t37604[] = {G.WHITE8_1699, a2_20345}; call(G.css2_1625, undefined, t37604, uint32_t(2)); }); set(t37606, NM(158), t37605, SITE(24040)); t37605; }); });
(void)({ const double t37607 = 1.0; set(c2_18567->v, NM(162), Value(t37607), SITE(24041)); t37607; });
(void)({ const Value t37608 = c2_18567->v; invoke(t37608, NM(159), SITE(24042), nullptr, uint32_t(0)); });
(void)({ const Value t37609 = c2_18567->v; ({ const Value t37610[] = {Value((x_20343 + 2.4)), add(y_20344, Value(1.0))}; invoke(t37609, NM(166), SITE(24043), t37610, uint32_t(2)); }); });
(void)({ const Value t37611 = c2_18567->v; ({ const Value t37612[] = {Value((x_20343 + 4.0)), add(y_20344, Value(1.0))}; invoke(t37611, NM(165), SITE(24044), t37612, uint32_t(2)); }); });
(void)({ const Value t37613 = c2_18567->v; ({ const Value t37614[] = {Value((x_20343 + 4.0)), Value((num(y_20344) - 3.0))}; invoke(t37613, NM(165), SITE(24045), t37614, uint32_t(2)); }); });
(void)({ const Value t37615 = c2_18567->v; ({ const Value t37616[] = {Value((x_20343 + 3.0)), Value((num(y_20344) - 4.4))}; invoke(t37615, NM(165), SITE(24046), t37616, uint32_t(2)); }); });
(void)({ const Value t37617 = c2_18567->v; invoke(t37617, NM(163), SITE(24047), nullptr, uint32_t(0)); });
return undefined;
}
// little 55587
Value w2283(const Call& c) { (void)c;   Box* rests_18571 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18569 = c.fn->held_()[5]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT8_18627 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_18651 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st4_18570 = c.fn->held_()[29]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box10_18568 = c.fn->held_()[39]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_18671 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__18583 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_18655 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_18574 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_18632 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_18611 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value q2_20926 = c[0]; 
return f2087(q2_20926, rests_18571, f3_18588, dz_18580, PX_18603, PY_18604, world_18569, land_18585, line8_18662, airy2_18664, tone3_18666, L3_18624, c2_18567, SOFT8_18627, herd_18775, time_18582, here3_18595, dust2_18776, veh_18817, turn5_18584, white2_18618, blinkOn_18777, folk3_18771, looks_18770, RG_18581, v_18577, s2_18590, frost_18656, LEAFS2_18651, stroll2_18772, st4_18570, carX_18598, yh_18600, H0_18597, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, lives_18767, animal_18773, headlamp_18819, near13_18709, clearOf_18716, kit__18673, WX_18625, note2_18671, gone__18583, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
}
// function 57703
Value w2307(const Call& c) { (void)c;   const double X_21095 = num(c.fn->held_()[0]);  Value q2_21096 = c[0]; 
return Value(((equal(get(q2_21096, NM(66), SITE(24807)), TX(28)) && less(Value(X_21095), get(q2_21096, NM(95), SITE(24808)), 1)) && less(Value(X_21095), get(q2_21096, NM(96), SITE(24809)), 0)));
}
// x 58606
Value f2324(Value X_21153, Value z_21154, Box* PX_18603, Value box10_18568, Box* right_18602, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580) { Globals& G = *now_; 
return ({ const Value t38969[] = {f2216(X_21153, z_21154, carX_18598, s2_18590, f3_18588, dz_18580), Value((num(get(box10_18568, NM(7), SITE(24832))) - 9.0)), add(right_18602->v, Value(9.0))}; call(G.clamp4_220, undefined, t38969, uint32_t(3)); });
}
// function 59147
Value w2354(const Call& c) { (void)c;   const Value x_21224 = c.fn->held_()[0]; const double a2_21229 = num(c.fn->held_()[1]); const Value b_21230 = c.fn->held_()[2]; const Value w_21226 = c.fn->held_()[3];  Value q2_21327 = c[0]; 
return ({ Value t39357 = f2336(get(q2_21327, NM(77), SITE(25208)), x_21224, a2_21229, b_21230, w_21226); add(t39357, get(q2_21327, NM(1505), SITE(25209))); });
}
// function 64145
Value w2476(const Call& c) { (void)c;   const Value d_22177 = c.fn->held_()[0];  Value i_22181 = c[0]; 
return Value(less(element(d_22177, i_22181), Value(0.03), 1));
}
// h4 69283
double f2585(Value X_22875, Value K_22852) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t42693[] = {get(get(K_22852, NM(119), SITE(27273)), NM(106), SITE(27274)), Value(1931.0), Value((num(X_22875) / 300.0))}; call(G.noise_225, undefined, t42693, uint32_t(3)); }))));
}
// grav 71881
bool f2657(Value X_23392, Value world_23382, Value K_23369) { 
Value q2_23393 = ({ const Value t43848 = world_23382; ({ const Value t43849[] = {X_23392, get(get(K_23369, NM(121), SITE(27970)), NM(122), SITE(27971))}; invoke(t43848, NM(53), SITE(27972), t43849, uint32_t(2)); }); });
return equal(get(q2_23393, NM(483), SITE(27973)), TX(194));
}
// hung2 72221
Value f2676(Value S37_23565, double x_23566, double y_23567, double w_23568, double n3_23569, Value cols_23570, double h4_23571) { Globals& G = *now_; if (missing(h4_23571)) h4_23571 = 0.8; 
const Value t44079 = S37_23565; needObject(t44079); Value P14_23572 = get(t44079, NM(633), SITE(28121)); Value mat5_23573 = get(t44079, NM(240), SITE(28122)); Value K_23574 = get(t44079, NM(988), SITE(28123)); Value i_23575 = get(t44079, NM(110), SITE(28124));
{ double e_23576 = 0.0;
for (; (e_23576 < n3_23569); (e_23576 = (e_23576 + 1.0))) {
{
double a2_23577 = ((x_23566 - (w_23568 / 2.0)) + ((w_23568 * (e_23576 + 0.5)) / n3_23569)); double b_23578 = ((w_23568 / n3_23569) * 0.84); double s2_23579 = ({ double t44084 = (0.03 * std::sin(num(add(Value(({ double t44081 = (num(get(K_23574, NM(123), SITE(28125))) * 1.4); (t44081 + e_23576); })), i_23575)))); (t44084 * num(({ const Value t44082[] = {Value((num(({ const Value t44083 = get(get(K_23574, NM(120), SITE(28126)), NM(273), SITE(28127)); truthy(t44083) ? t44083 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_220, undefined, t44082, uint32_t(3)); }))); }); double hh_23580 = (h4_23571 * (0.8 + (0.35 * num(({ const Value t44085[] = {i_23575, Value(e_23576), Value(7.0)}; call(G.hash_224, undefined, t44085, uint32_t(3)); })))));
(void)({ const Value t44086 = P14_23572; ({ const Value t44087[] = {listed({listed({Value((a2_23577 - (b_23578 / 2.0))), Value(y_23567)}), listed({Value(((a2_23577 - (b_23578 / 2.0)) + s2_23579)), Value((y_23567 - hh_23580))}), listed({Value(((a2_23577 + (b_23578 / 2.0)) + s2_23579)), Value((y_23567 - hh_23580))}), listed({Value((a2_23577 + (b_23578 / 2.0))), Value(y_23567)})}), ({ const Value t44088[] = {element(cols_23570, ({ double t44089 = double(i32(num(add(Value((e_23576 * 3.0)), i_23575))) & i32(1023.0)); Jmod(t44089, num(lengthOf(cols_23570, SITE(28128)))); }))}; call(mat5_23573, undefined, t44088, uint32_t(1)); })}; invoke(t44086, NM(245), SITE(28129), t44087, uint32_t(2)); }); });
}
} }
return undefined;
}
// seen2 73451
bool f2741(Value q2_24020, Value K_23977, double W8_23999) { 
return (({ Value t45088 = element(q2_24020, 0.0); less(t45088, Value((num(get(get(K_23977, NM(82), SITE(28738)), NM(7), SITE(28739))) - (W8_23999 * 1.5))), 1); }) && ({ Value t45089 = element(q2_24020, 0.0); less(t45089, add(get(K_23977, NM(300), SITE(28740)), Value((W8_23999 * 1.5))), 0); }));
}
// bad 73623
Value f2761(Value X_24182, Value world_24162) { 
return ({ const Value t45418 = world_24162; ({ const Value t45419[] = {X_24182, Value(function(w2762, "", 1, {}, 2))}; invoke(t45418, NM(302), SITE(28950), t45419, uint32_t(2)); }); });
}
// shops 75884
Value f2817(double a2_24763, double w_24764, double h4_24765, double i_24736, Value P14_24733, Value K_24732, Value L3_24739, bool big3_24742, double X_24738) { Globals& G = *now_; if (missing(h4_24765)) h4_24765 = 3.4; 
double n3_24766 = Jmax(2.0, double(i32((w_24764 / 4.6)) | i32(0.0)));
{ double e_24767 = 0.0;
for (; (e_24767 < n3_24766); (e_24767 = (e_24767 + 1.0))) {
{
double x_24768 = (a2_24763 + ((w_24764 * e_24767) / n3_24766)); double ww_24769 = ((w_24764 / n3_24766) - 0.15); Value q2_24770 = ({ Value t46774 = G.NEON3_2233; element(t46774, ({ Value t46773 = G.COLS3_2234; element(t46773, Jmod(double(i32((i_24736 + e_24767)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t46775 = P14_24733; ({ const Value t46776[] = {Value(x_24768), Value(0.0), Value(ww_24769), Value(h4_24765), ({ const Value t46777 = K_24732; ({ const Value t46778[] = {({ const Value t46779 = K_24732; ({ const Value t46780[] = {({ const Value t46781 = L3_24739; ({ const Value t46782[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t46781, NM(267), SITE(29645), t46782, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t46785 = (0.8 * num(get(L3_24739, NM(203), SITE(29646)))); (t46785 * num(({ const Value t46783 = L3_24739; ({ const Value t46784[] = {Value(0.3), Value(0.6)}; invoke(t46783, NM(269), SITE(29647), t46784, uint32_t(2)); }); }))); }))}; invoke(t46779, NM(234), SITE(29648), t46780, uint32_t(3)); }); })}; invoke(t46777, NM(233), SITE(29649), t46778, uint32_t(1)); }); })}; invoke(t46775, NM(82), SITE(29650), t46776, uint32_t(5)); }); });
(void)({ const Value t46786 = P14_24733; ({ const Value t46787[] = {Value(x_24768), Value((h4_24765 - 0.75)), Value(ww_24769), Value(0.75), ({ const Value t46788 = K_24732; ({ const Value t46789[] = {({ const Value t46790 = K_24732; ({ const Value t46791[] = {({ const Value t46792 = L3_24739; ({ const Value t46793[] = {({ const Value t46794 = K_24732; ({ const Value t46795[] = {q2_24770, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t46794, NM(234), SITE(29651), t46795, uint32_t(3)); }); })}; invoke(t46792, NM(267), SITE(29652), t46793, uint32_t(1)); }); }), q2_24770, Value((0.55 * num(get(L3_24739, NM(203), SITE(29653)))))}; invoke(t46790, NM(234), SITE(29654), t46791, uint32_t(3)); }); })}; invoke(t46788, NM(233), SITE(29655), t46789, uint32_t(1)); }); })}; invoke(t46786, NM(82), SITE(29656), t46787, uint32_t(5)); }); });
if (big3_24742) {
{
(void)({ const Value t46796 = P14_24733; ({ const Value t46797[] = {({ Value t46798 = listed({TX(2007), TX(649), TX(2008), TX(2009), TX(2010), TX(2011), TX(2012), TX(2013)}); element(t46798, Jmod(double(i32(((i_24736 * 3.0) + e_24767)) & i32(255.0)), 8.0)); }), Value((x_24768 + (ww_24769 / 2.0))), Value((h4_24765 - 0.58)), Value(0.44), ({ const Value t46799 = K_24732; ({ const Value t46800[] = {G.WHITE13_2305, Value(0.95)}; invoke(t46799, NM(233), SITE(29657), t46800, uint32_t(2)); }); })}; invoke(t46796, NM(37), SITE(29658), t46797, uint32_t(5)); }); });
if (less(({ const Value t46801[] = {Value(i_24736), Value(e_24767), Value(4.0)}; call(G.hash_224, undefined, t46801, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t46802 = K_24732; ({ const Value t46803[] = {Value(((X_24738 + x_24768) + (ww_24769 * 0.5))), Value(60.0), ({ Obj* t46804 = object(3); copyInto(t46804, ({ const Value t46805 = K_24732; ({ const Value t46806[] = {Value(((i_24736 * 5.0) + e_24767))}; invoke(t46805, NM(353), SITE(29659), t46806, uint32_t(1)); }); })); t46804->put(NM(113), (less(({ const Value t46807[] = {Value(i_24736), Value(e_24767), Value(5.0)}; call(G.hash_224, undefined, t46807, uint32_t(3)); }), Value(0.4), 0) ? TX(59) : TX(61))); t46804->put(NM(114), Value((truthy(double(i32(e_24767) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t46804}; })}; invoke(t46802, NM(125), SITE(29660), t46803, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// function 77473
Value w2857(const Call& c) { (void)c;   const Value r_25133 = c.fn->held_()[0]; Box* e_25136 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_25127 = c.fn->held_()[2]; const Value n3_25128 = c.fn->held_()[3];  Value a2_25138 = c[0]; 
return f2856(add(a2_25138, Value((num(e_25136->v) * 9.0))), i_25127, n3_25128);
}
// function 77555
Value w2863(const Call& c) { (void)c;   const Value X_25197 = c.fn->held_()[0];  Value q2_25206 = c[0]; 
return Value(((equal(get(q2_25206, NM(56), SITE(30123)), TX(52)) && less(X_25197, get(q2_25206, NM(77), SITE(30124)), 1)) && less(X_25197, get(q2_25206, NM(75), SITE(30125)), 0)));
}
// shops 77565
Value f2866(double a2_25222, double ww_25223, double n3_25224, Value i_25195, Value P14_25192, Value K_25191, Value L3_25198, Value mat5_25194) { Globals& G = *now_; 
{ double e_25225 = 0.0;
for (; (e_25225 < n3_25224); (e_25225 = (e_25225 + 1.0))) {
{
double x_25226 = (a2_25222 + ((ww_25223 * e_25225) / n3_25224)); Value q2_25227 = ({ Value t47710 = G.STRONG_2149; element(t47710, Jmod(double(i32(({ double t47709 = (num(i_25195) * 3.0); (t47709 + e_25225); })) & i32(255.0)), 9.0)); });
(void)({ const Value t47711 = P14_25192; ({ const Value t47712[] = {Value((x_25226 + 0.1)), Value(0.0), Value(((ww_25223 / n3_25224) - 0.2)), Value(3.3), ({ const Value t47713 = K_25191; ({ const Value t47714[] = {({ const Value t47715 = K_25191; ({ const Value t47716[] = {({ const Value t47717 = L3_25198; ({ const Value t47718[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t47717, NM(267), SITE(30143), t47718, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t47721 = (0.8 * num(get(L3_25198, NM(203), SITE(30144)))); (t47721 * num(({ const Value t47719 = L3_25198; ({ const Value t47720[] = {Value(0.3), Value(0.6)}; invoke(t47719, NM(269), SITE(30145), t47720, uint32_t(2)); }); }))); }))}; invoke(t47715, NM(234), SITE(30146), t47716, uint32_t(3)); }); })}; invoke(t47713, NM(233), SITE(30147), t47714, uint32_t(1)); }); })}; invoke(t47711, NM(82), SITE(30148), t47712, uint32_t(5)); }); });
(void)({ const Value t47722 = P14_25192; ({ const Value t47723[] = {Value((x_25226 + 0.1)), Value(2.6), Value(((ww_25223 / n3_25224) - 0.2)), Value(0.8), ({ const Value t47724[] = {q2_25227}; call(mat5_25194, undefined, t47724, uint32_t(1)); })}; invoke(t47722, NM(82), SITE(30149), t47723, uint32_t(5)); }); });
if (less(get(P14_25192, NM(235), SITE(30150)), Value(4.0), 1)) {
(void)({ const Value t47725 = P14_25192; ({ const Value t47726[] = {({ Value t47728 = G.FIRMS_2367; element(t47728, Jmod(double(i32(({ double t47727 = (num(i_25195) * 7.0); (t47727 + (e_25225 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_25226 + ((ww_25223 / n3_25224) / 2.0))), Value(2.78), Value(0.5), ({ const Value t47729 = K_25191; ({ const Value t47730[] = {(less(({ Value t47732 = ({ Value t47731 = element(q2_25227, 0.0); add(t47731, element(q2_25227, 1.0)); }); add(t47732, element(q2_25227, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE14_2342), Value(0.95)}; invoke(t47729, NM(233), SITE(30151), t47730, uint32_t(2)); }); })}; invoke(t47725, NM(37), SITE(30152), t47726, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// flush2 83958
Value f2956(Box* l_26057, Value run9_26056, Box* what_26058) { 
if (less(lengthOf(l_26057->v, SITE(31130)), Value(1.0), 1)) {
(void)({ const Value t49354 = run9_26056; ({ const Value t49355[] = {listed({what_26058->v, l_26057->v})}; invoke(t49354, NM(2), SITE(31131), t49355, uint32_t(1)); }); });
}
(void)(l_26057->v = Value(array()));
return undefined;
}
// callehouse 84208
Value f2972(Value K_26239, Value P14_26240, Value r_26241, Value mat5_26242, Value i_26243, Value W8_26244, Value X_26245) { Globals& G = *now_; 
const Value t49766 = K_26239; needObject(t49766); Value L3_26246 = get(t49766, NM(171), SITE(31286)); Value w_26247 = add(W8_26244, Value(0.03)); double kind3_26248 = double(i32((num(({ const Value t49767[] = {Value(1.0)}; call(r_26241, undefined, t49767, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_26249 = ({ Value t49769 = G.LOUD_2574; element(t49769, double(i32((num(({ const Value t49768[] = {Value(2.0)}; call(r_26241, undefined, t49768, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall4_26250 = ({ const Value t49770[] = {wall0_26249}; call(mat5_26242, undefined, t49770, uint32_t(1)); }); Value trim_26251 = ({ const Value t49771[] = {G.CREAM3_2539}; call(mat5_26242, undefined, t49771, uint32_t(1)); }); Value q2_26252 = ({ const Value t49772[] = {({ Value t49776 = G.LOUD_2574; element(t49776, Jmod(double(i32(({ double t49775 = ((num(({ const Value t49773[] = {Value(2.0)}; call(r_26241, undefined, t49773, uint32_t(1)); })) * 8.0) + 2.0); (t49775 + (3.0 * num(({ const Value t49774[] = {Value(3.0)}; call(r_26241, undefined, t49774, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_26242, undefined, t49772, uint32_t(1)); }); Value name_26253 = ({ Value t49777 = G.TIENDA_2575; element(t49777, Jmod(double(i32((num(i_26243) * 7.0)) & i32(1023.0)), 10.0)); }); bool big3_26254 = less(get(P14_26240, NM(235), SITE(31287)), Value(4.0), 1); bool open11_26255 = (less(get(get(K_26239, NM(121), SITE(31288)), NM(122), SITE(31289)), Value(6.0), 1) && less(get(get(K_26239, NM(121), SITE(31290)), NM(122), SITE(31291)), Value(23.0), 0)); double h4_26256 = ((kind3_26248 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t49778[] = {Value(4.0)}; call(r_26241, undefined, t49778, uint32_t(1)); })))));
(void)({ const Value t49779 = P14_26240; ({ const Value t49780[] = {Value(0.0), Value(0.0), w_26247, Value(h4_26256), wall4_26250}; invoke(t49779, NM(82), SITE(31292), t49780, uint32_t(5)); }); });
if ((kind3_26248 == 0.0)) {
{
(void)({ const Value t49781 = P14_26240; ({ const Value t49782[] = {listed({listed({Value((num(w_26247) * 0.2)), Value(h4_26256)}), listed({Value((num(w_26247) * 0.28)), Value((h4_26256 + 1.4))}), listed({Value((num(w_26247) * 0.72)), Value((h4_26256 + 1.4))}), listed({Value((num(w_26247) * 0.8)), Value(h4_26256)})}), wall4_26250}; invoke(t49781, NM(245), SITE(31293), t49782, uint32_t(2)); }); });
(void)({ const Value t49783 = P14_26240; ({ const Value t49784[] = {Value((-0.1)), Value((h4_26256 - 0.1)), add(w_26247, Value(0.2)), Value(0.3), trim_26251}; invoke(t49783, NM(82), SITE(31294), t49784, uint32_t(5)); }); });
}
} else {
if ((kind3_26248 == 2.0)) {
{
(void)({ const Value t49785 = P14_26240; ({ const Value t49786[] = {listed({listed({Value((-0.3)), Value((h4_26256 - 0.2))}), listed({Value((-0.1)), Value((h4_26256 + 0.9))}), listed({add(w_26247, Value(0.1)), Value((h4_26256 + 0.9))}), listed({add(w_26247, Value(0.3)), Value((h4_26256 - 0.2))})}), ({ const Value t49787[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_26242, undefined, t49787, uint32_t(1)); })}; invoke(t49785, NM(245), SITE(31295), t49786, uint32_t(2)); }); });
}
} else {
(void)({ const Value t49788 = P14_26240; ({ const Value t49789[] = {Value((-0.15)), Value(h4_26256), add(w_26247, Value(0.3)), Value(0.45), trim_26251}; invoke(t49788, NM(82), SITE(31296), t49789, uint32_t(5)); }); });
}
}
Value front6_26257 = ({ const Value t49790 = K_26239; ({ const Value t49791[] = {({ const Value t49792 = K_26239; ({ const Value t49793[] = {({ const Value t49794 = L3_26246; ({ const Value t49795[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t49794, NM(267), SITE(31297), t49795, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L3_26246, NM(203), SITE(31298)))) * (open11_26255 ? 1.0 : 0.15)))}; invoke(t49792, NM(234), SITE(31299), t49793, uint32_t(3)); }); })}; invoke(t49790, NM(233), SITE(31300), t49791, uint32_t(1)); }); });
(void)({ const Value t49796 = P14_26240; ({ const Value t49797[] = {Value(0.5), Value(0.1), Value((num(w_26247) - 1.0)), Value(2.5), front6_26257}; invoke(t49796, NM(82), SITE(31301), t49797, uint32_t(5)); }); });
(void)({ const Value t49798 = P14_26240; ({ const Value t49799[] = {Value((num(w_26247) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall4_26250, Value(false)}; invoke(t49798, NM(82), SITE(31302), t49799, uint32_t(6)); }); });
double a2_26258 = 0.7; double b_26259 = ((num(w_26247) * 0.4) - 0.4);
if (less(({ const Value t49800[] = {Value(5.0)}; call(r_26241, undefined, t49800, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t49801 = P14_26240; ({ const Value t49802[] = {Value(a2_26258), Value(0.1), Value(b_26259), Value(1.05), ({ const Value t49803[] = {({ Value t49804 = G.LOUD_2574; element(t49804, double(i32(num(i_26243)) & i32(7.0))); })}; call(mat5_26242, undefined, t49803, uint32_t(1)); })}; invoke(t49801, NM(82), SITE(31303), t49802, uint32_t(5)); }); });
(void)({ const Value t49805 = P14_26240; ({ const Value t49806[] = {Value((a2_26258 - 0.15)), Value(1.1), Value((b_26259 + 0.3)), Value(0.14), trim_26251}; invoke(t49805, NM(82), SITE(31304), t49806, uint32_t(5)); }); });
if (big3_26254) {
{ double e_26262 = 0.0;
for (; (e_26262 < 4.0); (e_26262 = (e_26262 + 1.0))) {
(void)({ const Value t49808 = P14_26240; ({ const Value t49809[] = {Value(((a2_26258 + 0.3) + ((e_26262 * b_26259) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t49810[] = {(truthy(double(i32(e_26262) & i32(1.0))) ? G.CREAM3_2539 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_26242, undefined, t49810, uint32_t(1)); }), Value(false)}; invoke(t49808, NM(82), SITE(31305), t49809, uint32_t(6)); }); });
} }
}
if (open11_26255) {
{
(void)({ const Value t49811[] = {K_26239, add(add(X_26245, Value(a2_26258)), Value((b_26259 * 0.3))), i_26243, made(SHAPE(187), {Value(1.0), TX(623)})}; call(G.person2_2573, undefined, t49811, uint32_t(4)); });
if (less(({ const Value t49812[] = {Value(6.0)}; call(r_26241, undefined, t49812, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t49813[] = {K_26239, add(add(X_26245, Value(a2_26258)), Value((b_26259 * 0.9))), add(i_26243, Value(1.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.person2_2573, undefined, t49813, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t49814 = P14_26240; ({ const Value t49815[] = {Value((a2_26258 + 0.2)), Value(0.3), Value((b_26259 - 0.4)), Value(1.9), ({ const Value t49816[] = {K_26239, ({ const Value t49817[] = {Value(7.0)}; call(r_26241, undefined, t49817, uint32_t(1)); })}; call(G.glass_2548, undefined, t49816, uint32_t(2)); })}; invoke(t49814, NM(82), SITE(31306), t49815, uint32_t(5)); }); });
}
if (big3_26254) {
{
Value g_26263 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_26264 = (num(w_26247) * 0.48); double ww_26265 = ((num(w_26247) - 0.7) - x02_26264);
if (truthy(({ const Value t49818 = regex(TX(2084), ""); ({ const Value t49819[] = {name_26253}; invoke(t49818, NM(210), SITE(31307), t49819, uint32_t(1)); }); }))) {
{ double e_26266 = 0.0;
for (; (e_26266 < 3.0); (e_26266 = (e_26266 + 1.0))) {
{
double x_26267 = (x02_26264 + ((e_26266 * ww_26265) / 3.0)); double q3_26268 = ((ww_26265 / 3.0) - 0.14);
(void)({ const Value t49821 = P14_26240; ({ const Value t49822[] = {Value(x_26267), Value(0.1), Value(q3_26268), Value(0.55), ({ const Value t49823[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_26242, undefined, t49823, uint32_t(1)); })}; invoke(t49821, NM(82), SITE(31308), t49822, uint32_t(5)); }); });
{ double v_26269 = 0.0;
for (; (v_26269 < 7.0); (v_26269 = (v_26269 + 1.0))) {
(void)({ const Value t49825 = P14_26240; ({ const Value t49826[] = {Value(({ double t49827 = ((x_26267 + 0.12) + ((Jmod(v_26269, 4.0) * (q3_26268 - 0.24)) / 3.0)); (t49827 + ((v_26269 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_26269 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t49828[] = {element(g_26263, Jmod(double(i32(num(add(Value(e_26266), i_26243))) & i32(1023.0)), 5.0))}; call(mat5_26242, undefined, t49828, uint32_t(1)); }), Value(false)}; invoke(t49825, NM(231), SITE(31309), t49826, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_26270 = 0.0;
for (; (y2_26270 < 3.0); (y2_26270 = (y2_26270 + 1.0))) {
{
(void)({ const Value t49830 = P14_26240; ({ const Value t49831[] = {Value(x02_26264), Value((0.5 + (y2_26270 * 0.6))), Value(ww_26265), Value(0.06), ({ const Value t49832[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_26242, undefined, t49832, uint32_t(1)); }), Value(false)}; invoke(t49830, NM(82), SITE(31310), t49831, uint32_t(6)); }); });
{ double e_26271 = 0.0;
for (; (e_26271 < 7.0); (e_26271 = (e_26271 + 1.0))) {
if (less(({ const Value t49834[] = {i_26243, Value(y2_26270), Value(e_26271)}; call(G.hash_224, undefined, t49834, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t49835 = P14_26240; ({ const Value t49836[] = {Value(((x02_26264 + 0.08) + ((e_26271 * ww_26265) / 7.0))), Value((0.56 + (y2_26270 * 0.6))), Value(((ww_26265 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t49837[] = {Value(e_26271), Value(y2_26270), i_26243}; call(G.hash_224, undefined, t49837, uint32_t(3)); }))))), ({ const Value t49838[] = {({ const Value t49840 = element(g_26263, Jmod(double(i32(num(add(Value(({ double t49839 = (e_26271 * 2.0); (t49839 + y2_26270); })), i_26243))) & i32(1023.0)), 5.0)); ({ const Value t49841[] = {Value(function(w2973, "", 1, {}, 2))}; invoke(t49840, NM(16), SITE(31311), t49841, uint32_t(1)); }); })}; call(mat5_26242, undefined, t49838, uint32_t(1)); }), Value(false)}; invoke(t49835, NM(82), SITE(31312), t49836, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t49842 = P14_26240; ({ const Value t49843[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_26247, Value(0.1)), Value(2.35)}), listed({Value((num(w_26247) - 0.2)), Value(2.9)})}), q2_26252}; invoke(t49842, NM(245), SITE(31313), t49843, uint32_t(2)); }); });
if (big3_26254) {
(void)({ const Value t49844 = P14_26240; ({ const Value t49845[] = {({ const Value t49846 = global(NM(154), SITE(31314)); ({ const Value t49847[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w2974, "", 2, {w_26247}, 2))}; invoke(t49846, NM(100), SITE(31315), t49847, uint32_t(2)); }); }), trim_26251, Value(1.0)}; invoke(t49844, NM(246), SITE(31316), t49845, uint32_t(3)); }); });
}
double y_26260 = ((kind3_26248 == 1.0) ? 3.0 : (h4_26256 - 1.1)); Value lit6_26261 = ({ const Value t49848[] = {get(L3_26246, NM(203), SITE(31317)), Value(0.02), Value(0.5)}; call(G.ease_223, undefined, t49848, uint32_t(3)); });
if (less(({ const Value t49849[] = {Value(8.0)}; call(r_26241, undefined, t49849, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t49850[] = {K_26239, P14_26240, name_26253, Value((num(w_26247) / 2.0)), Value(y_26260), Value(0.85), ({ const Value t49851 = K_26239; ({ const Value t49852[] = {(less(({ Value t49854 = ({ Value t49853 = element(wall0_26249, 0.0); add(t49853, element(wall0_26249, 1.0)); }); add(t49854, element(wall0_26249, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t49857 = G.NEON3_2233; element(t49857, ({ Value t49856 = listed({TX(2067), TX(2065), TX(1983), TX(45)}); element(t49856, double(i32((num(({ const Value t49855[] = {Value(9.0)}; call(r_26241, undefined, t49855, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t49858[] = {get(L3_26246, NM(203), SITE(31318)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t49858, uint32_t(3)); })}; invoke(t49851, NM(234), SITE(31319), t49852, uint32_t(3)); }); }), Value((open11_26255 ? 1.0 : 0.3))}; call(G.neonText2_2241, undefined, t49850, uint32_t(8)); });
 } else { (void)({ const Value t49859 = P14_26240; ({ const Value t49860[] = {name_26253, Value((num(w_26247) / 2.0)), Value(y_26260), Value(0.8), ({ const Value t49861 = K_26239; ({ const Value t49862[] = {({ const Value t49863 = K_26239; ({ const Value t49864[] = {({ const Value t49865 = L3_26246; ({ const Value t49866[] = {(less(({ Value t49868 = ({ Value t49867 = element(wall0_26249, 0.0); add(t49867, element(wall0_26249, 1.0)); }); add(t49868, element(wall0_26249, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t49865, NM(267), SITE(31320), t49866, uint32_t(1)); }); }), G.WARM16_2533, Value((0.3 * num(lit6_26261)))}; invoke(t49863, NM(234), SITE(31321), t49864, uint32_t(3)); }); })}; invoke(t49861, NM(233), SITE(31322), t49862, uint32_t(1)); }); })}; invoke(t49859, NM(37), SITE(31323), t49860, uint32_t(5)); }); });
 }
if ((kind3_26248 == 1.0)) {
{
for (Walk t49869(listed({Value(0.12), Value(0.42), Value(0.72)})); t49869.next();) { Value u_26275 = t49869.now();
{
(void)({ const Value t49870 = P14_26240; ({ const Value t49871[] = {Value((num(w_26247) * num(u_26275))), Value(4.3), Value((num(w_26247) * 0.16)), Value(2.0), ({ const Value t49872[] = {K_26239, ({ const Value t49873[] = {i_26243, Value(double(i32((num(u_26275) * 9.0)) | i32(0.0)))}; call(G.hash_224, undefined, t49873, uint32_t(2)); })}; call(G.pane3_2237, undefined, t49872, uint32_t(2)); })}; invoke(t49870, NM(82), SITE(31324), t49871, uint32_t(5)); }); });
}
}
(void)({ const Value t49874 = P14_26240; ({ const Value t49875[] = {Value((-0.2)), Value(4.0), add(w_26247, Value(0.4)), Value(0.2), trim_26251}; invoke(t49874, NM(82), SITE(31325), t49875, uint32_t(5)); }); });
(void)({ const Value t49876 = P14_26240; ({ const Value t49877[] = {({ Arr* t49878 = array(2); t49878->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_26247, Value(0.1)), Value(5.0)})})); spread(t49878, ({ const Value t49879 = global(NM(154), SITE(31326)); ({ const Value t49880[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w2975, "", 2, {w_26247}, 2))}; invoke(t49879, NM(100), SITE(31327), t49880, uint32_t(2)); }); })); Value{t49878}; }), ({ const Value t49881[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_26242, undefined, t49881, uint32_t(1)); }), Value(1.0)}; invoke(t49876, NM(246), SITE(31328), t49877, uint32_t(3)); }); });
if (less(({ const Value t49882[] = {Value(10.0)}; call(r_26241, undefined, t49882, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t49883 = P14_26240; ({ const Value t49884[] = {listed({listed({listed({Value((num(w_26247) * 0.26)), Value(5.86)}), listed({Value((num(w_26247) * 0.5)), Value(5.76)}), listed({Value((num(w_26247) * 0.72)), Value(5.86)})})}), ({ const Value t49885[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_26242, undefined, t49885, uint32_t(1)); }), Value(0.8)}; invoke(t49883, NM(246), SITE(31329), t49884, uint32_t(3)); }); });
(void)({ const Value t49886 = P14_26240; ({ const Value t49887[] = {Value((num(w_26247) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t49888[] = {({ Value t49890 = G.LOUD_2574; element(t49890, double(i32((num(({ const Value t49889[] = {Value(11.0)}; call(r_26241, undefined, t49889, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_26242, undefined, t49888, uint32_t(1)); }), Value(false)}; invoke(t49886, NM(82), SITE(31330), t49887, uint32_t(6)); }); });
(void)({ const Value t49891 = P14_26240; ({ const Value t49892[] = {Value(((num(w_26247) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t49893[] = {G.CREAM3_2539}; call(mat5_26242, undefined, t49893, uint32_t(1)); }), Value(false)}; invoke(t49891, NM(82), SITE(31331), t49892, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t49894[] = {Value(12.0)}; call(r_26241, undefined, t49894, uint32_t(1)); }), Value(0.3), 0)) {
(void)f2976(P14_26240, mat5_26242, add(w_26247, Value(0.1)), 1.9, i_26243);
} else {
if (less(({ const Value t49895[] = {Value(12.0)}; call(r_26241, undefined, t49895, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t49899 = (7.0 + (3.0 * num(({ const Value t49896[] = {Value(13.0)}; call(r_26241, undefined, t49896, uint32_t(1)); })))); Value t49900 = ({ const Value t49897[] = {G.LEAF2_2536}; call(mat5_26242, undefined, t49897, uint32_t(1)); }); f2910(K_26239, P14_26240, w_26247, Value(t49899), i_26243, t49900, (less(({ const Value t49898[] = {Value(14.0)}; call(r_26241, undefined, t49898, uint32_t(1)); }), Value(0.5), 0) ? TX(2049) : TX(2048))); });
}
}
return undefined;
}
Value w2972(const Call& c) { (void)c;  return Value(f2972(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// seacow 84336
Value f2985(Value K_26351, Value x_26352, Value y_26353, double m3_26354, Value dir_26355, double k_26356, Value T4_26357) { Globals& G = *now_; 
Value f3_26358 = ({ const Value t50049 = get(T4_26357, NM(240), SITE(31415)); truthy(t50049) ? t50049 : get(T4_26357, NM(161), SITE(31416)); }); Value P14_26359 = ({ const Value t50050[] = {K_26351, x_26352, y_26353, Value((m3_26354 * k_26356)), TX(1443), dir_26355}; call(G.pen5_2238, undefined, t50050, uint32_t(6)); }); const Value t50051 = K_26351; needObject(t50051); Value c2_26360 = get(t50051, NM(128), SITE(31417)); double a2_26361 = (num(get(K_26351, NM(123), SITE(31418))) * 0.8); Value g0_26362 = get(c2_26360, NM(45), SITE(31419));
(void)({ const double t50052 = (num(g0_26362) * 0.85); set(c2_26360, NM(45), Value(t50052), SITE(31420)); t50052; });
(void)({ const Value t50053 = P14_26359; ({ const Value t50054[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_26361)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t50055[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_26358, undefined, t50055, uint32_t(1)); }), Value(false)}; invoke(t50053, NM(481), SITE(31421), t50054, uint32_t(3)); }); });
(void)({ const Value t50056 = P14_26359; ({ const Value t50057[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t50058[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_26358, undefined, t50058, uint32_t(1)); }), Value(false)}; invoke(t50056, NM(481), SITE(31422), t50057, uint32_t(3)); }); });
(void)({ const Value t50059 = g0_26362; set(c2_26360, NM(45), t50059, SITE(31423)); t50059; });
if ((std::sin(((num(get(K_26351, NM(123), SITE(31424))) * 0.4) + (k_26356 * 9.0))) > 0.5)) {
{
(void)({ const Value t50060 = P14_26359; ({ const Value t50061[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t50062[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_26358, undefined, t50062, uint32_t(1)); }), Value(false)}; invoke(t50060, NM(481), SITE(31425), t50061, uint32_t(3)); }); });
(void)({ const Value t50067 = ({ const Value t50063 = K_26351; ({ const Value t50064[] = {({ const Value t50065 = K_26351; ({ const Value t50066[] = {get(get(K_26351, NM(171), SITE(31426)), NM(274), SITE(31427)), G.WHITE16_2532, Value(0.4)}; invoke(t50065, NM(234), SITE(31428), t50066, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K_26351, NM(171), SITE(31429)), NM(263), SITE(31430)))) + 0.1))}; invoke(t50063, NM(233), SITE(31431), t50064, uint32_t(2)); }); }); set(c2_26360, NM(25), t50067, SITE(31432)); t50067; });
(void)({ const Value t50068 = c2_26360; invoke(t50068, NM(159), SITE(31433), nullptr, uint32_t(0)); });
(void)({ const Value t50069 = c2_26360; ({ const Value t50070[] = {({ const Value t50071 = P14_26359; ({ const Value t50072[] = {Value(1.6)}; invoke(t50071, NM(83), SITE(31434), t50072, uint32_t(1)); }); }), ({ const Value t50073 = P14_26359; ({ const Value t50074[] = {Value(0.02)}; invoke(t50073, NM(241), SITE(31435), t50074, uint32_t(1)); }); }), Value((0.9 * m3_26354)), Value((0.14 * m3_26354)), Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t50069, NM(160), SITE(31436), t50070, uint32_t(7)); }); });
(void)({ const Value t50075 = c2_26360; invoke(t50075, NM(161), SITE(31437), nullptr, uint32_t(0)); });
(void)({ const Value t50076 = P14_26359; ({ const Value t50077[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t50078[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_26358, undefined, t50078, uint32_t(1)); }), Value(false)}; invoke(t50076, NM(481), SITE(31438), t50077, uint32_t(3)); }); });
}
}
return undefined;
}
// works 89616
Value f3127(Value K_27283, Value Q2_27284, Value U2_27285) { 
const Value t52291 = K_27283; needObject(t52291); Value time_27286 = get(t52291, NM(123), SITE(32905)); Value out10_27287 = Value(array());
(void)({ const Value t52292 = U2_27285; ({ const Value t52293[] = {Value(56.0), Value(26.0), Value(function(w3128, "", 2, {U2_27285, out10_27287, K_27283, Q2_27284}, 2))}; invoke(t52292, NM(1610), SITE(32906), t52293, uint32_t(3)); }); });
(void)({ const Value t52294 = U2_27285; ({ const Value t52295[] = {Value(58.0), Value(34.0), Value(function(w3132, "", 2, {U2_27285, out10_27287, K_27283, Q2_27284}, 2))}; invoke(t52294, NM(1610), SITE(32907), t52295, uint32_t(3)); }); });
(void)({ const Value t52296 = out10_27287; ({ const Value t52297[] = {listed({Value(58.2), Value(function(w3134, "", 0, {K_27283, Q2_27284, U2_27285}, 2))}), listed({Value(48.0), Value(function(w3135, "", 0, {K_27283, Q2_27284}, 2))}), listed({Value(51.4), Value(function(w3136, "", 0, {K_27283, Q2_27284}, 2))})}; invoke(t52296, NM(2), SITE(32908), t52297, uint32_t(3)); }); });
return out10_27287;
}
Value w3127(const Call& c) { (void)c;  return Value(f3127(c[0], c[1], c[2])); }
// function 92850
Value w3338(const Call& c) { (void)c;   const double X_28869 = num(c.fn->held_()[0]);  Value i2_28872 = c[0]; 
return Value((equal(get(i2_28872, NM(56), SITE(35114)), TX(40)) && (std::fabs((X_28869 - num(get(i2_28872, NM(77), SITE(35115))))) < 130.0)));
}
// rubble 93616
Value f3374(Value s2_29090, double flat__29091) { Globals& G = *now_; 
Value l_29092 = Value(array());
{ double i_29093 = 0.0;
for (; (i_29093 <= 7.0); (i_29093 = (i_29093 + 1.0))) {
{
double a2_29094 = (M_PI * (1.0 - (i_29093 / 7.0))); double r_29095 = (0.74 + (0.36 * num(({ const Value t56359[] = {s2_29090, Value(i_29093), Value(3.0)}; call(G.hash_224, undefined, t56359, uint32_t(3)); }))));
(void)({ const Value t56360 = l_29092; ({ const Value t56361[] = {listed({Value(((std::cos(a2_29094) * r_29095) * (0.8 + (0.4 * num(({ const Value t56362[] = {s2_29090, Value(20.0)}; call(G.hash_224, undefined, t56362, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_29094), 0.7) * r_29095) * flat__29091)))})}; invoke(t56360, NM(2), SITE(35388), t56361, uint32_t(1)); }); });
}
} }
return l_29092;
}
// high4 94655
Value f3401(double v_29358, Value R3_29329, Value land_29323, Value n3_29310, Value K_29309, Value i0_29312) { Globals& G = *now_; 
double j_29359 = std::floor(v_29358);
return ({ const Value t56986[] = {f3402(j_29359, R3_29329, land_29323, n3_29310, K_29309, i0_29312), f3402((j_29359 + 1.0), R3_29329, land_29323, n3_29310, K_29309, i0_29312), Value((v_29358 - j_29359))}; call(G.mix3_221, undefined, t56986, uint32_t(3)); });
}
// function 95383
Value w3473(const Call& c) { (void)c;     Value v_29883 = c[0]; 
return Value((num(v_29883) * 0.86));
}
// function 95547
Value w3488(const Call& c) { (void)c;     Value v_29971 = c[0]; 
return Value((num(v_29971) * 0.8));
}
// traincar 95766
Value f3512(Value K_30134, Value x_30135, Value y_30136, double m3_30137, Value q2_30138, Value dir_30139, double end_30140, double e_30141, Value o_30142) { Globals& G = *now_; if (missing(o_30142)) o_30142 = Value(object()); 
const Value t58819 = K_30134; needObject(t58819); Value c2_30143 = get(t58819, NM(128), SITE(36650)); Value L3_30144 = get(t58819, NM(171), SITE(36651)); Value css12_30145 = get(t58819, NM(233), SITE(36652)); Value P14_30146 = ({ const Value t58820[] = {K_30134, x_30135, y_30136, Value(m3_30137), ({ const Value t58821[] = {get(K_30134, NM(48), SITE(36653)), Value(0.55)}; call(css12_30145, undefined, t58821, uint32_t(2)); })}; call(G.pen6_2953, undefined, t58820, uint32_t(5)); }); Value f3_30147 = ({ const Value t58822[] = {K_30134}; call(G.near6_2235, undefined, t58822, uint32_t(1)); }); double h4_30148 = 3.62; double w_30149 = 9.85;
(void)({ const Value t58823 = P14_30146; ({ const Value t58824[] = {Value((-w_30149)), Value(0.55), Value((2.0 * w_30149)), Value((h4_30148 - 0.75)), ({ const Value t58825[] = {({ const Value t58826 = get(o_30142, NM(6), SITE(36654)); truthy(t58826) ? t58826 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_30147, undefined, t58825, uint32_t(1)); })}; invoke(t58823, NM(82), SITE(36655), t58824, uint32_t(5)); }); });
(void)({ const Value t58827 = P14_30146; ({ const Value t58828[] = {Value((-w_30149)), Value(((h4_30148 - 0.75) + 0.5)), Value((2.0 * w_30149)), Value(0.28), ({ const Value t58829[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_30147, undefined, t58829, uint32_t(1)); }), Value(false)}; invoke(t58827, NM(82), SITE(36656), t58828, uint32_t(6)); }); });
if (!equal(get(o_30142, NM(568), SITE(36657)), Value(false))) {
(void)({ const Value t58830 = P14_30146; ({ const Value t58831[] = {Value((-w_30149)), Value(2.95), Value((2.0 * w_30149)), Value(0.34), ({ const Value t58832[] = {q2_30138}; call(f3_30147, undefined, t58832, uint32_t(1)); }), Value(false)}; invoke(t58830, NM(82), SITE(36658), t58831, uint32_t(6)); }); });
}
(void)({ const Value t58833 = P14_30146; ({ const Value t58834[] = {Value(((-w_30149) + 0.5)), Value(0.1), Value(((2.0 * w_30149) - 1.0)), Value(0.5), ({ const Value t58835[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_30147, undefined, t58835, uint32_t(1)); }), Value(false)}; invoke(t58833, NM(82), SITE(36659), t58834, uint32_t(6)); }); });
Value g_30150 = ({ const Value t58836[] = {({ const Value t58837 = K_30134; ({ const Value t58838[] = {({ const Value t58839 = L3_30144; ({ const Value t58840[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t58839, NM(267), SITE(36660), t58840, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t58841[] = {K_30134}; call(G.eve3_2962, undefined, t58841, uint32_t(1)); }))))}; invoke(t58837, NM(234), SITE(36661), t58838, uint32_t(3)); }); })}; call(css12_30145, undefined, t58836, uint32_t(1)); });
(void)({ const Value t58842 = c2_30143; invoke(t58842, NM(159), SITE(36662), nullptr, uint32_t(0)); });
{ double j_30151 = 0.0;
for (; (j_30151 < 4.0); (j_30151 = (j_30151 + 1.0))) {
{
double a2_30152 = (((-w_30149) + 1.6) + (j_30151 * 4.95));
(void)({ const Value t58844 = c2_30143; ({ const Value t58845[] = {({ const Value t58846 = P14_30146; ({ const Value t58847[] = {Value((a2_30152 + 1.9))}; invoke(t58846, NM(83), SITE(36663), t58847, uint32_t(1)); }); }), ({ const Value t58848 = P14_30146; ({ const Value t58849[] = {Value(2.72)}; invoke(t58848, NM(241), SITE(36664), t58849, uint32_t(1)); }); }), Value((2.0 * m3_30137)), Value((1.05 * m3_30137))}; invoke(t58844, NM(214), SITE(36665), t58845, uint32_t(4)); }); });
}
} }
(void)({ const Value t58850 = g_30150; set(c2_30143, NM(25), t58850, SITE(36666)); t58850; });
(void)({ const Value t58851 = c2_30143; invoke(t58851, NM(161), SITE(36667), nullptr, uint32_t(0)); });
(void)({ const Value t58852 = c2_30143; invoke(t58852, NM(159), SITE(36668), nullptr, uint32_t(0)); });
{ double j_30153 = 0.0;
for (; (j_30153 < 4.0); (j_30153 = (j_30153 + 1.0))) {
{
double a2_30154 = (((-w_30149) + 1.5) + (j_30153 * 4.95));
(void)({ const Value t58854 = c2_30143; ({ const Value t58855[] = {({ const Value t58856 = P14_30146; ({ const Value t58857[] = {Value(a2_30154)}; invoke(t58856, NM(83), SITE(36669), t58857, uint32_t(1)); }); }), ({ const Value t58858 = P14_30146; ({ const Value t58859[] = {Value(2.75)}; invoke(t58858, NM(241), SITE(36670), t58859, uint32_t(1)); }); }), Value((0.62 * m3_30137)), Value((1.1 * m3_30137))}; invoke(t58854, NM(214), SITE(36671), t58855, uint32_t(4)); }); });
(void)({ const Value t58860 = c2_30143; ({ const Value t58861[] = {({ const Value t58862 = P14_30146; ({ const Value t58863[] = {Value((a2_30154 + 0.7))}; invoke(t58862, NM(83), SITE(36672), t58863, uint32_t(1)); }); }), ({ const Value t58864 = P14_30146; ({ const Value t58865[] = {Value(2.75)}; invoke(t58864, NM(241), SITE(36673), t58865, uint32_t(1)); }); }), Value((0.62 * m3_30137)), Value((1.1 * m3_30137))}; invoke(t58860, NM(214), SITE(36674), t58861, uint32_t(4)); }); });
}
} }
(void)({ const Value t58866 = c2_30143; invoke(t58866, NM(161), SITE(36675), nullptr, uint32_t(0)); });
if ((m3_30137 > 4.0)) {
{
Value l_30155 = Value(array());
{ double j_30156 = 0.0;
for (; (j_30156 < 4.0); (j_30156 = (j_30156 + 1.0))) {
{
double a2_30157 = (((-w_30149) + 1.42) + (j_30156 * 4.95));
(void)({ const Value t58868 = P14_30146; ({ const Value t58869[] = {Value(a2_30157), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_30142, NM(568), SITE(36676)), Value(false)) ? ({ const Value t58870[] = {q2_30138}; call(f3_30147, undefined, t58870, uint32_t(1)); }) : TX(1443))}; invoke(t58868, NM(82), SITE(36677), t58869, uint32_t(5)); }); });
if (!equal(get(o_30142, NM(568), SITE(36678)), Value(false))) {
(void)({ const Value t58871 = P14_30146; ({ const Value t58872[] = {Value(a2_30157), Value(0.7), Value(1.48), Value(0.85), ({ const Value t58873[] = {q2_30138}; call(f3_30147, undefined, t58873, uint32_t(1)); }), Value(false)}; invoke(t58871, NM(82), SITE(36679), t58872, uint32_t(6)); }); });
}
(void)({ const Value t58874 = l_30155; ({ const Value t58875[] = {listed({listed({Value((a2_30157 + 0.74)), Value(0.7)}), listed({Value((a2_30157 + 0.74)), Value(2.9)})})}; invoke(t58874, NM(2), SITE(36680), t58875, uint32_t(1)); }); });
}
} }
(void)({ const Value t58876 = P14_30146; ({ const Value t58877[] = {l_30155, ({ const Value t58878[] = {get(K_30134, NM(48), SITE(36681)), Value(0.4)}; call(css12_30145, undefined, t58878, uint32_t(2)); }), Value(0.7)}; invoke(t58876, NM(246), SITE(36682), t58877, uint32_t(3)); }); });
}
}
if (truthy(end_30140)) {
{
double d_30158 = (end_30140 * num(dir_30139));
(void)({ const Value t58879 = P14_30146; ({ const Value t58880[] = {listed({listed({Value((d_30158 * w_30149)), Value(0.5)}), listed({Value((d_30158 * (w_30149 + 0.1))), Value((h4_30148 - 0.3))}), listed({Value((d_30158 * (w_30149 - 1.0))), Value((h4_30148 - 0.3))}), listed({Value((d_30158 * (w_30149 - 1.0))), Value(0.5)})}), ({ const Value t58881[] = {q2_30138}; call(f3_30147, undefined, t58881, uint32_t(1)); })}; invoke(t58879, NM(245), SITE(36683), t58880, uint32_t(2)); }); });
(void)({ const Value t58882 = P14_30146; ({ const Value t58883[] = {listed({listed({Value((d_30158 * (w_30149 + 0.08))), Value(1.6)}), listed({Value((d_30158 * (w_30149 + 0.08))), Value(3.0)}), listed({Value((d_30158 * (w_30149 - 0.8))), Value(3.0)}), listed({Value((d_30158 * (w_30149 - 0.8))), Value(1.6)})}), ({ const Value t58884[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_30147, undefined, t58884, uint32_t(1)); })}; invoke(t58882, NM(245), SITE(36684), t58883, uint32_t(2)); }); });
if (less(({ const Value t58885[] = {K_30134}; call(G.eve3_2962, undefined, t58885, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t58886[] = {K_30134, ({ const Value t58887 = P14_30146; ({ const Value t58888[] = {Value((d_30158 * w_30149))}; invoke(t58887, NM(83), SITE(36685), t58888, uint32_t(1)); }); }), ({ const Value t58889 = P14_30146; ({ const Value t58890[] = {Value(1.2)}; invoke(t58889, NM(241), SITE(36686), t58890, uint32_t(1)); }); }), Value((((end_30140 > 0.0) ? 5.0 : 2.0) * m3_30137)), ((end_30140 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED15_2946), Value((0.7 * num(({ const Value t58891[] = {K_30134}; call(G.eve3_2962, undefined, t58891, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t58886, uint32_t(6)); });
}
}
}
if ((Jmod(e_30141, 3.0) == 1.0)) {
(void)({ const Value t58892 = P14_30146; ({ const Value t58893[] = {listed({listed({listed({Value((-1.4)), Value(h4_30148)}), listed({Value(0.0), Value((h4_30148 + 1.3))}), listed({Value(1.4), Value(h4_30148)})}), listed({listed({Value((-0.9)), Value((h4_30148 + 1.3))}), listed({Value(0.9), Value((h4_30148 + 1.3))})})}), ({ const Value t58894[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_30147, undefined, t58894, uint32_t(1)); }), Value(1.2)}; invoke(t58892, NM(246), SITE(36687), t58893, uint32_t(3)); }); });
}
return undefined;
}
// function 95812
Value w3515(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30159 = c.fn->held_()[0]; const Value P14_30160 = c.fn->held_()[1]; const Value G16_30163 = c.fn->held_()[2]; const double n3_30166 = num(c.fn->held_()[3]); const Value X_30164 = c.fn->held_()[4]; const Value r_30161 = c.fn->held_()[5];   
return ({ const Value t58925[] = {K_30159, P14_30160, Value((num(G16_30163) * 0.5)), Value((num(G16_30163) * 0.46)), Value((n3_30166 + 1.0)), X_30164, Value((6.0 + double(i32((num(({ const Value t58926[] = {Value(4.0)}; call(r_30161, undefined, t58926, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3042, undefined, t58925, uint32_t(7)); });
}
// temple 96072
Value f3543(Value K_30334, Value P14_30335, double x_30336, double w_30337, Value o_30338) { Globals& G = *now_; if (missing(o_30338)) o_30338 = Value(object()); 
Value f3_30339 = ({ const Value t59258[] = {K_30334}; call(G.near6_2235, undefined, t59258, uint32_t(1)); }); Value h4_30340 = ({ const Value t59259 = get(o_30338, NM(182), SITE(36940)); truthy(t59259) ? t59259 : Value((w_30337 * 0.3)); }); Value s2_30341 = ({ const Value t59260 = get(o_30338, NM(77), SITE(36941)); truthy(t59260) ? t59260 : Value(3.0); }); Value red_30342 = get(o_30338, NM(1097), SITE(36942)); Value R3_30343 = ({ const Value t59261 = get(o_30338, NM(249), SITE(36943)); truthy(t59261) ? t59261 : Value((w_30337 * 0.36)); }); Value tile_30344 = ({ const Value t59262[] = {({ const Value t59265 = get(o_30338, NM(1651), SITE(36944)); truthy(t59265) ? t59265 : ({ Value t59264 = G.TILE5_3057; element(t59264, ({ const Value t59263[] = {s2_30341, Value(3.0)}; call(G.mod2_3016, undefined, t59263, uint32_t(2)); })); }); })}; call(f3_30339, undefined, t59262, uint32_t(1)); });
(void)({ const Value t59266 = P14_30335; ({ const Value t59267[] = {Value(((x_30336 - (w_30337 / 2.0)) - 1.8)), Value(0.0), Value((w_30337 + 3.6)), Value(1.0), ({ const Value t59268[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_30339, undefined, t59268, uint32_t(1)); })}; invoke(t59266, NM(82), SITE(36945), t59267, uint32_t(5)); }); });
(void)({ const Value t59269 = P14_30335; ({ const Value t59270[] = {listed({listed({Value((x_30336 - (w_30337 * 0.17))), Value(0.0)}), listed({Value((x_30336 - (w_30337 * 0.15))), Value(1.0)}), listed({Value((x_30336 + (w_30337 * 0.15))), Value(1.0)}), listed({Value((x_30336 + (w_30337 * 0.17))), Value(0.0)})}), ({ const Value t59271[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_30339, undefined, t59271, uint32_t(1)); })}; invoke(t59269, NM(245), SITE(36946), t59270, uint32_t(2)); }); });
(void)({ const Value t59272 = P14_30335; ({ const Value t59273[] = {({ const Value t59274 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t59275[] = {Value(function(w3544, "", 1, {Value(x_30336), Value(w_30337)}, 2))}; invoke(t59274, NM(16), SITE(36947), t59275, uint32_t(1)); }); }), ({ const Value t59276[] = {K_30334, Value(0.25)}; call(G.shade7_2970, undefined, t59276, uint32_t(2)); }), Value(0.8)}; invoke(t59272, NM(246), SITE(36948), t59273, uint32_t(3)); }); });
(void)({ const Value t59277[] = {K_30334, P14_30335, Value(x_30336), Value(w_30337), Value(1.0), h4_30340, ({ const Value t59278 = get(o_30338, NM(1429), SITE(36949)); truthy(t59278) ? t59278 : Value(7.0); }), red_30342, s2_30341}; call(G.bays_3065, undefined, t59277, uint32_t(9)); });
if (less(get(P14_30335, NM(235), SITE(36950)), Value(3.0), 1)) {
(void)({ const Value t59279 = P14_30335; ({ const Value t59280[] = {listed({listed({listed({Value(((x_30336 - (w_30337 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_30336 - (w_30337 * 0.17))), Value(1.7)})}), listed({listed({Value((x_30336 + (w_30337 * 0.17))), Value(1.7)}), listed({Value(((x_30336 + (w_30337 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t59281[] = {(truthy(red_30342) ? G.VERM_2947 : element(G.WOOD4_3058, 0.0))}; call(f3_30339, undefined, t59281, uint32_t(1)); }), Value(1.2)}; invoke(t59279, NM(246), SITE(36951), t59280, uint32_t(3)); }); });
}
(void)({ const Value t59282[] = {K_30334, P14_30335, Value(x_30336), Value(w_30337), Value((num(add(Value(1.0), h4_30340)) - 0.1)), Value(0.9), red_30342}; call(G.brackets_3066, undefined, t59282, uint32_t(7)); });
(void)({ const Value t59283[] = {K_30334, P14_30335, Value(x_30336), Value(w_30337), add(add(Value(1.0), h4_30340), Value(0.6)), R3_30343, tile_30344, made(SHAPE(542), {Value((w_30337 * 0.13)), Value((w_30337 * 0.035)), (truthy(red_30342) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof2_2971, undefined, t59283, uint32_t(8)); });
if (!equal(get(o_30338, NM(1559), SITE(36952)), Value(false))) {
{
double pw_30346 = (w_30337 * 0.32); double y_30347 = (1.0 + (num(h4_30340) * 0.78));
(void)({ const Value t59284 = P14_30335; ({ const Value t59285[] = {({ const Value t59286 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t59287[] = {Value(function(w3545, "", 1, {Value(x_30336), Value(pw_30346), Value(y_30347)}, 2))}; invoke(t59286, NM(16), SITE(36953), t59287, uint32_t(1)); }); }), ({ const Value t59288[] = {(truthy(red_30342) ? G.VERM_2947 : element(G.WOOD4_3058, 1.0))}; call(f3_30339, undefined, t59288, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P14_30335, NM(235), SITE(36954))))))}; invoke(t59284, NM(246), SITE(36955), t59285, uint32_t(3)); }); });
(void)({ const Value t59289 = P14_30335; ({ const Value t59290[] = {listed({listed({Value((x_30336 - (pw_30346 * 0.66))), Value(y_30347)}), listed({Value((x_30336 - (pw_30346 * 0.36))), Value((y_30347 + 0.1)), Value((x_30336 - (pw_30346 * 0.2))), Value((y_30347 + (pw_30346 * 0.15)))}), listed({Value(x_30336), Value((y_30347 + (pw_30346 * 0.36))), Value((x_30336 + (pw_30346 * 0.2))), Value((y_30347 + (pw_30346 * 0.15)))}), listed({Value((x_30336 + (pw_30346 * 0.36))), Value((y_30347 + 0.1)), Value((x_30336 + (pw_30346 * 0.66))), Value(y_30347)}), listed({Value((x_30336 + (pw_30346 * 0.4))), Value((y_30347 - 0.5)), Value((x_30336 + (pw_30346 * 0.2))), Value((y_30347 - 0.1))}), listed({Value(x_30336), Value((y_30347 + (pw_30346 * 0.12))), Value((x_30336 - (pw_30346 * 0.2))), Value((y_30347 - 0.1))}), listed({Value((x_30336 - (pw_30346 * 0.4))), Value((y_30347 - 0.5)), Value((x_30336 - (pw_30346 * 0.66))), Value(y_30347)})}), tile_30344}; invoke(t59289, NM(481), SITE(36956), t59290, uint32_t(2)); }); });
if (truthy(({ const Value t59291 = get(o_30338, NM(64), SITE(36957)); !truthy(t59291) ? t59291 : Value(less(get(P14_30335, NM(235), SITE(36958)), Value(4.0), 1)); }))) {
{
(void)({ const Value t59292 = P14_30335; ({ const Value t59293[] = {Value((x_30336 - 1.5)), Value((y_30347 - 0.9)), Value(3.0), Value(0.9), ({ const Value t59294[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30339, undefined, t59294, uint32_t(1)); })}; invoke(t59292, NM(82), SITE(36959), t59293, uint32_t(5)); }); });
(void)({ const Value t59295 = P14_30335; ({ const Value t59296[] = {get(o_30338, NM(64), SITE(36960)), Value(x_30336), Value((y_30347 - 0.7)), Value(0.6), ({ const Value t59297 = K_30334; ({ const Value t59298[] = {({ const Value t59299 = get(K_30334, NM(171), SITE(36961)); ({ const Value t59300[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t59299, NM(267), SITE(36962), t59300, uint32_t(1)); }); })}; invoke(t59297, NM(233), SITE(36963), t59298, uint32_t(1)); }); })}; invoke(t59295, NM(37), SITE(36964), t59296, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_30338, NM(1652), SITE(36965)), Value(false))) {
{
(void)({ const Value t59301 = P14_30335; ({ const Value t59302[] = {Value((x_30336 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t59303[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_30339, undefined, t59303, uint32_t(1)); })}; invoke(t59301, NM(82), SITE(36966), t59302, uint32_t(5)); }); });
(void)({ const Value t59304 = P14_30335; ({ const Value t59305[] = {listed({listed({listed({Value((x_30336 - 1.1)), Value(0.0)}), listed({Value((x_30336 - 1.1)), Value(2.6)})}), listed({listed({Value((x_30336 + 1.1)), Value(0.0)}), listed({Value((x_30336 + 1.1)), Value(2.6)})})}), ({ const Value t59306[] = {element(G.WOOD4_3058, 1.0)}; call(f3_30339, undefined, t59306, uint32_t(1)); }), Value(1.5)}; invoke(t59304, NM(246), SITE(36967), t59305, uint32_t(3)); }); });
(void)({ const Value t59307[] = {K_30334, P14_30335, Value(x_30336), Value(2.2), Value(2.5), Value(0.9), ({ const Value t59308[] = {G.COPPER3_3060}; call(f3_30339, undefined, t59308, uint32_t(1)); }), made(SHAPE(543), {Value(0.5), Value(true), Value(false)})}; call(G.roof2_2971, undefined, t59307, uint32_t(8)); });
(void)({ const Value t59309[] = {K_30334, P14_30335, Value(x_30336), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_30341}; call(G.steam_3011, undefined, t59309, uint32_t(8)); });
}
}
return undefined;
}
// pick7 101070
Value f3681(Value l_31482, Value u_31483) { 
return element(l_31482, double(i32((num(u_31483) * num(lengthOf(l_31482, SITE(38325))))) | i32(0.0)));
}
// poly2 102493
Value f3806(Value p_32509, Value col_32510, Value L3_32473) { 
return ({ const Value t63728 = L3_32473; ({ const Value t63729[] = {listed({Value(2.0), p_32509, Value(0.0), col_32510})}; invoke(t63728, NM(2), SITE(39105), t63729, uint32_t(1)); }); });
}
// function 104713
Value w3832(const Call& c) { (void)c;   const Value out10_32651 = c.fn->held_()[0];  Value i_32698 = c[0]; Value X_32699 = c[1]; Value h4_32700 = c[2]; 
(void)({ const Value t64075 = out10_32651; ({ const Value t64076[] = {made(SHAPE(583), {listed({listed({X_32699, Value((-2.7))}), listed({add(X_32699, Value(0.6)), Value((-2.7))}), listed({add(X_32699, Value(0.6)), Value((-2.35))}), listed({X_32699, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t64075, NM(2), SITE(39248), t64076, uint32_t(1)); }); });
return undefined;
}
// function 105208
Value w3899(const Call& c) { Globals& G = *now_; (void)c;   const Value i_33099 = c.fn->held_()[0]; const bool fuel2_33108 = truthy(c.fn->held_()[1]); const Value sc_33097 = c.fn->held_()[2]; const Value out10_33101 = c.fn->held_()[3];  Value s2_33145 = c[0]; 
double d_33146 = (num(s2_33145) - num(get(i_33099, NM(77), SITE(39470)))); double z_33147 = (30.0 - num(({ const Value t64661[] = {Value(d_33146)}; call(G.tarmac_1007, undefined, t64661, uint32_t(1)); })));
return ((less(Value(z_33147), add(f3895(s2_33145, sc_33097, out10_33101), Value(0.3)), 0) || (fuel2_33108 && less(({ const Value t64662[] = {Value(d_33146)}; call(G.abs9_3353, undefined, t64662, uint32_t(1)); }), Value(64.0), 0))) ? null : Value((z_33147 - 0.35)));
}
// clip2 107518
Value f3955(Value p_33570, Value cut3_33562, Value c0_33563, Value c1_33564) { Globals& G = *now_; 
if (!truthy(cut3_33562)) {
return p_33570;
}
double x02_33571 = num(({ const Value t65882 = global(NM(14), SITE(40606)); ({ Arr* t65883 = array(1); spread(t65883, ({ const Value t65884 = p_33570; ({ const Value t65885[] = {Value(function(w3956, "", 1, {}, 2))}; invoke(t65884, NM(16), SITE(40607), t65885, uint32_t(1)); }); })); const Value t65883r = invoke(t65882, NM(287), SITE(40608), t65883->a, uint32_t(t65883->n)); keep(t65883); t65883r; }); })); double x12_33572 = num(({ const Value t65886 = global(NM(14), SITE(40609)); ({ Arr* t65887 = array(1); spread(t65887, ({ const Value t65888 = p_33570; ({ const Value t65889[] = {Value(function(w3957, "", 1, {}, 2))}; invoke(t65888, NM(16), SITE(40610), t65889, uint32_t(1)); }); })); const Value t65887r = invoke(t65886, NM(288), SITE(40611), t65887->a, uint32_t(t65887->n)); keep(t65887); t65887r; }); }));
if ((less(Value(x02_33571), c0_33563, 3) && less(Value(x12_33572), c1_33564, 2))) {
return p_33570;
}
if ((less(Value(x02_33571), c1_33564, 3) || less(Value(x12_33572), c0_33563, 2))) {
return null;
}
(void)(p_33570 = ({ const Value t65890[] = {({ const Value t65891[] = {p_33570}; call(G.ccw_3417, undefined, t65891, uint32_t(1)); }), listed({c0_33563, Value(0.0)}), listed({c0_33563, Value(1.0)}), Value((-1.0))}; call(G.half_3419, undefined, t65890, uint32_t(4)); }));
return ({ const Value t65893 = p_33570; !truthy(t65893) ? t65893 : ({ const Value t65892[] = {p_33570, listed({c1_33564, Value(0.0)}), listed({c1_33564, Value(1.0)}), Value(1.0)}; call(G.half_3419, undefined, t65892, uint32_t(4)); }); });
}
// p 107586
Value f3977(double t_33696, Value y_33697, double x_33689, Value w_33684, Value z_33690) { 
return listed({Value((x_33689 + ((num(w_33684) / 2.0) * std::sin(t_33696)))), y_33697, Value((num(z_33690) - ((num(w_33684) / 2.0) * std::cos(t_33696))))});
}
// edge5 107753
double f4023(Value x_33928, bool hi_33929, Value t_33920) { Globals& G = *now_; 
double y_33930 = (hi_33929 ? (-1000000000.0) : 1000000000.0);
for (Walk t66186(get(t_33920, NM(221), SITE(40803))); t66186.next();) { Value q2_33931 = t66186.now();
if (less(({ const Value t66187[] = {Value((num(element(q2_33931, 0.0)) - num(x_33928)))}; call(G.abs10_3401, undefined, t66187, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_33930 = (hi_33929 ? ({ double t66188 = y_33930; Jmax(t66188, num(element(q2_33931, 1.0))); }) : ({ double t66189 = y_33930; Jmin(t66189, num(element(q2_33931, 1.0))); })));
}
}
return y_33930;
}
// function 107957
Value w4057(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_34086 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_34087 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card3_34042 = c.fn->held_()[2]; const double q2_34054 = num(c.fn->held_()[3]); const double k_34048 = num(c.fn->held_()[4]);  Value s2_34120 = c[0]; 
return Value(less(({ const Value t66536[] = {get(s2_34120, NM(222), SITE(41090)), get(s2_34120, NM(223), SITE(41091)), f4055(x02_34086->v, card3_34042, q2_34054, k_34048), f4055(x12_34087->v, card3_34042, q2_34054, k_34048)}; call(G.cross3_3410, undefined, t66536, uint32_t(4)); }), Value(0.0), 1));
}
// land 108124
Value f4073(Value x_34227, Value b_34228, Value swim2_34173, Value sc_34168, Value out10_34170, Value X_34193, Value ex_34199, Value eb_34200, Value Z6_34194, Value i_34169, Value sg_34176, double cs2_34185, double sn_34186) { 
if (!equal(swim2_34173, ({ 0.0; undefined; }))) {
return swim2_34173;
}
return ({ const Value t66686 = sc_34168; ({ const Value t66687[] = {out10_34170, ({ Value t66688 = add(X_34193, Value((num(element(ex_34199, 0.0)) * num(x_34227)))); add(t66688, Value((num(element(eb_34200, 0.0)) * num(b_34228)))); }), ({ Value t66689 = add(Z6_34194, Value((num(element(ex_34199, 1.0)) * num(x_34227)))); add(t66689, Value((num(element(eb_34200, 1.0)) * num(b_34228)))); }), ({ Value t66690 = get(i_34169, NM(83), SITE(41229)); add(t66690, Value(f4071(x_34227, b_34228, sg_34176, cs2_34185, sn_34186))); })}; invoke(t66686, NM(423), SITE(41230), t66687, uint32_t(4)); }); });
}
// function 108957
Value w4134(const Call& c) { (void)c;   const Value X_34602 = c.fn->held_()[0]; const Value d_34603 = c.fn->held_()[1]; const double e_34607 = num(c.fn->held_()[2]);  const Value t67319 = listOf(c[0]); Value a2_34610 = element(t67319, 0.0); Value y_34611 = element(t67319, 1.0); 
return listed({add(X_34602, a2_34610), y_34611, Value((num(d_34603) - e_34607))});
}
// col 109376
Value f4185(Value X_34873, Value cache2_34760, Value sc_34753, Value S03_34757, Value out10_34755) { 
Value p_34874 = ({ const Value t68073 = cache2_34760; ({ const Value t68074[] = {X_34873}; invoke(t68073, NM(176), SITE(42098), t68074, uint32_t(1)); }); });
if (!truthy(p_34874)) {
(void)({ const Value t68075 = cache2_34760; ({ const Value t68076[] = {X_34873, (p_34874 = ({ const Value t68077 = sc_34753; ({ const Value t68078[] = {add(S03_34757, X_34873), out10_34755}; invoke(t68077, NM(173), SITE(42099), t68078, uint32_t(2)); }); }))}; invoke(t68075, NM(179), SITE(42100), t68076, uint32_t(2)); }); });
}
return p_34874;
}
// dim12 109383
Value f4187(Value c2_34879, double f3_34880) { 
return listed({Value((num(element(c2_34879, 0.0)) * f3_34880)), Value((num(element(c2_34879, 1.0)) * f3_34880)), Value((num(element(c2_34879, 2.0)) * f3_34880))});
}
// fr 109383
Value f4189(Value q2_34882, Value sc_34753) { 
return ({ const Value t68082 = sc_34753; ({ const Value t68083[] = {q2_34882, Value(0.8)}; invoke(t68082, NM(281), SITE(42107), t68083, uint32_t(2)); }); });
}
// function 109789
Value w4217(const Call& c) { Globals& G = *now_; (void)c;   const Value i_35139 = c.fn->held_()[0]; const double o0_35132 = num(c.fn->held_()[1]); const Value A3_35126 = c.fn->held_()[2]; const Value m3_35128 = c.fn->held_()[3]; const Value e_35131 = c.fn->held_()[4];  const Value t68392 = listOf(c[0]); Value u_35140 = element(t68392, 0.0); Value v_35141 = element(t68392, 1.0); 
return ({ double t68396 = ({ double t68393 = (num(get(G.TOWER3_3324, NM(83), SITE(42341))) - 0.09); (t68393 - (0.02 * num(i_35139))); }); double t68397 = ({ double t68394 = (o0_35132 - num(get(G.TOWER3_3324, NM(431), SITE(42342)))); (t68394 + (num(u_35140) * num(get(G.TOWER3_3324, NM(126), SITE(42343))))); }); f4215(Value(t68396), t68397, ({ Value t68395 = get(G.TOWER3_3324, NM(8), SITE(42344)); add(t68395, Value((num(v_35141) * num(get(G.TOWER3_3324, NM(126), SITE(42345)))))); }), A3_35126, m3_35128, e_35131); });
}
// r 110295
Value f4307(double e_35690, Value sd_35567, Value n3_35684, double j_35686) { Globals& G = *now_; 
return ({ const Value t69157[] = {sd_35567, Value(((1700.0 + e_35690) + (num(n3_35684) * 11.0))), Value(j_35686)}; call(G.hash_224, undefined, t69157, uint32_t(3)); });
}
// poly2 136538
Value f4684(Value kind3_37802, Value near13_37799, double s2_37798, Value far7_37800) { 
Value a2_37803 = ({ const Value t73041 = ({ const Value t73039 = near13_37799; ({ const Value t73040[] = {kind3_37802}; invoke(t73039, NM(187), SITE(44962), t73040, uint32_t(1)); }); }); ({ const Value t73042[] = {Value(function(w4685, "", 1, {Value(s2_37798)}, 2))}; invoke(t73041, NM(16), SITE(44963), t73042, uint32_t(1)); }); }); Value b_37804 = (truthy(far7_37800) ? ({ const Value t73045 = ({ const Value t73043 = far7_37800; ({ const Value t73044[] = {kind3_37802}; invoke(t73043, NM(187), SITE(44964), t73044, uint32_t(1)); }); }); ({ const Value t73046[] = {Value(function(w4686, "", 1, {Value(s2_37798)}, 2))}; invoke(t73045, NM(16), SITE(44965), t73046, uint32_t(1)); }); }) : listed({listed({Value(((-s2_37798) * 200.0)), Value(94.0)}), listed({Value(((-s2_37798) * 200.0)), Value((-120.0))})}));
return ({ const Value t73047[] = {add(({ const Value t73052 = ({ const Value t73050 = ({ Arr* t73048 = array(2); spread(t73048, a2_37803); spread(t73048, ({ const Value t73049 = b_37804; invoke(t73049, NM(201), SITE(44966), nullptr, uint32_t(0)); })); Value{t73048}; }); ({ const Value t73051[] = {Value(function(w4687, "", 2, {}, 2))}; invoke(t73050, NM(16), SITE(44967), t73051, uint32_t(1)); }); }); ({ const Value t73053[] = {TX(197)}; invoke(t73052, NM(17), SITE(44968), t73053, uint32_t(1)); }); }), TX(2503))}; construct(global(NM(369), SITE(44969)), t73047, uint32_t(1)); });
}
// longer 142447
Value w4769(const Call& c) { Globals& G = *now_; (void)c;     Value g_38362 = c[0]; Value name_38363 = c[1]; Value metres_38364 = c[2]; Value t74229 = c[3]; if (t74229.undef()) t74229 = Value(object()); const Value t74230 = t74229; needObject(t74230); Value t74231 = get(t74230, NM(110), SITE(45707)); if (t74231.undef()) t74231 = Value((-1.0)); Value i_38365 = t74231; Value t74232 = get(t74230, NM(488), SITE(45708)); if (t74232.undef()) t74232 = Value(false); Value wet7_38366 = t74232; 
Value G16_38367 = ({ const Value t74233 = element(G.GROUNDS_4349, name_38363); truthy(t74233) ? t74233 : get(G.GROUNDS_4349, NM(1169), SITE(45709)); });
if ((!truthy(g_38362) || ((!truthy(get(G16_38367, NM(1858), SITE(45710))) && equal(get(G16_38367, NM(642), SITE(45711)), Value(1.0))) && !truthy(wet7_38366)))) {
return Value(1.0);
}
Value m3_38368 = ({ const Value t74234 = G.kept14_4359; ({ const Value t74235[] = {g_38362}; invoke(t74234, NM(176), SITE(45712), t74235, uint32_t(1)); }); });
if (!truthy(m3_38368)) {
(void)({ const Value t74236 = G.kept14_4359; ({ const Value t74237[] = {g_38362, (m3_38368 = Value(object()))}; invoke(t74236, NM(179), SITE(45713), t74237, uint32_t(2)); }); });
}
Value id_38369 = add(add(name_38363, metres_38364), wet7_38366);
if (truthy(element(m3_38368, id_38369))) {
return element(m3_38368, id_38369);
}
Value s2_38370 = ({ const Value t74238[] = {g_38362, G16_38367, made(SHAPE(683), {i_38365, (truthy(wet7_38366) ? Value(function(w4770, "", 1, {}, 2)) : null)})}; call(G.slowed_6738, undefined, t74238, uint32_t(3)); }); Value z_38371 = ({ const Value t74240 = m3_38368; Value t74239 = get(t74240, NM(108), SITE(45714)); if (!truthy(t74239)) { t74239 = ({ const Value t74241[] = {g_38362, get(G.GROUNDS_4349, NM(1169), SITE(45716)), made(SHAPE(684), {Value(true)})}; call(G.slowed_6738, undefined, t74241, uint32_t(3)); }); set(t74240, NM(108), t74239, SITE(45715)); } t74239; }); Value t0_38372 = ({ const Value t74243 = ({ const Value t74242[] = {g_38362, Value(0.3)}; call(G.at10_4358, undefined, t74242, uint32_t(2)); }); !t74243.none() ? t74243 : Value(0.0); }); Value a2_38373 = ({ const Value t74244[] = {z_38371, metres_38364}; call(G.at10_4358, undefined, t74244, uint32_t(2)); }); Value b_38374 = ({ const Value t74245[] = {s2_38370, metres_38364}; call(G.at10_4358, undefined, t74245, uint32_t(2)); });
return Value(({ Value t74249 = m3_38368; ({ const double t74248 = (truthy(({ const Value t74247 = a2_38373; !truthy(t74247) ? t74247 : b_38374; })) ? Jmax(1.0, ({ double t74246 = (num(b_38374) - num(t0_38372)); (t74246 / (num(a2_38373) - num(t0_38372))); })) : 1.0); put(t74249, id_38369, Value(t74248)); t74248; }); }));
}
// function 151374
Value w4843(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_38575 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_38756 = c.fn->held_()[1]; Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_38759 = c.fn->held_()[3]; Box* cond2_38577 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_38761 = c.fn->held_()[5];  Value e_38766 = c[0]; 
return ({ const Value t74972[] = {(truthy(({ Value t74977; t74977 = ({ const Value t74978 = get(e_38766, NM(1095), SITE(46388)); if (t74978.none()) goto L74976; get(t74978, NM(270), SITE(46389)); }); L74976: t74977; })) ? TX(2852) : (truthy(({ Value t74974; t74974 = lengthOf(({ const Value t74975 = get(e_38766, NM(1095), SITE(46385)); if (t74975.none()) goto L74973; get(t74975, NM(860), SITE(46386)); }), SITE(46387)); L74973: t74974; })) ? TX(2853) : TX(2854))), listed({TX(2855), get(c2_38756, NM(49), SITE(46390)), get(e_38766, NM(49), SITE(46391))}), made(SHAPE(709), {Value((truthy(({ Value t74980; t74980 = ({ const Value t74981 = get(e_38766, NM(1095), SITE(46392)); if (t74981.none()) goto L74979; get(t74981, NM(270), SITE(46393)); }); L74979: t74980; })) ? G.GASKETS_4566 : 0.0)), Value((truthy(({ Value t74983; t74983 = ({ const Value t74984 = get(e_38766, NM(1095), SITE(46394)); if (t74984.none()) goto L74982; get(t74984, NM(270), SITE(46395)); }); L74982: t74983; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t74985[] = {get(q2_38759, NM(140), SITE(46396))}; call(cap4_38586->v, undefined, t74985, uint32_t(1)); }), TX(2680), (truthy(get(e_38766, NM(403), SITE(46398))) ? TX(2856) : ({ const Value t74986[] = {get(e_38766, NM(1916), SITE(46397))}; call(cond2_38577->v, undefined, t74986, uint32_t(1)); })), TX(2801)}), ({ const Value t74987 = off3_38761; truthy(t74987) ? t74987 : (truthy(get(c2_38756, NM(1960), SITE(46399))) ? TX(2857) : TX(2)); })})}; call(ch2_38575->v, undefined, t74972, uint32_t(3)); });
}
// buildable 151032
Value f4878(Value s2_38846, Value c2_38847, Value k_38848, Value need3_38565, Box* stamp3_38568) { Globals& G = *now_; 
Value q2_38849 = element(G.KITS_90, k_38848);
(void)({ const Value t75152[] = {({ const Value t75153 = q2_38849; !truthy(t75153) ? t75153 : element(f4859(s2_38846), k_38848); }), TX(2909)}; call(need3_38565, undefined, t75152, uint32_t(2)); });
(void)({ const Value t75154[] = {({ const Value t75157 = ({ const Value t75156 = c2_38847; !truthy(t75156) ? t75156 : Value(({ Value t75155 = get(c2_38847, NM(110), SITE(46611)); equal(t75155, get(q2_38849, NM(6), SITE(46612))); })); }); !truthy(t75157) ? t75157 : Value(!truthy(get(c2_38847, NM(385), SITE(46613)))); }), TX(2910)}; call(need3_38565, undefined, t75154, uint32_t(2)); });
(void)({ const Value t75158[] = {f4856(s2_38846, c2_38847, stamp3_38568), TX(2811)}; call(need3_38565, undefined, t75158, uint32_t(2)); });
return q2_38849;
}
// function 152374
Value w4931(const Call& c) { (void)c;     Value q2_39006 = c[0]; 
return (equal(q2_39006, TX(2972)) ? listed({TX(2972), TX(2977)}) : listed({q2_39006}));
}
// function 157148
Value w5309(const Call& c) { (void)c;   const Value P14_40325 = c.fn->held_()[0];  Value p2_40338 = c[0]; 
const Value t79949 = listOf(listed({get(get(get(P14_40325, NM(53), SITE(50927)), NM(2182), SITE(50928)), NM(4), SITE(50929)), get(get(get(P14_40325, NM(53), SITE(50930)), NM(2182), SITE(50931)), NM(182), SITE(50932))})); Value w_40339 = element(t79949, 0.0); Value h4_40340 = element(t79949, 1.0);
(void)({ const Value t79950 = p2_40338; ({ const Value t79951[] = {Value((-0.04)), Value((-0.04)), add(w_40339, Value(0.08)), add(h4_40340, Value(0.08)), TX(1629)}; invoke(t79950, NM(126), SITE(50933), t79951, uint32_t(5)); }); });
return undefined;
}
// function 157918
Value w5379(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40523 = c.fn->held_()[0];  Value p2_40599 = c[0]; 
(void)({ const Value t80487 = p2_40599; ({ const Value t80488[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(3988)}; invoke(t80487, NM(126), SITE(51230), t80488, uint32_t(5)); }); });
(void)({ const Value t80489 = p2_40599; ({ const Value t80490[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4015)}; invoke(t80489, NM(126), SITE(51231), t80490, uint32_t(5)); }); });
(void)({ const Value t80491 = p2_40599; ({ const Value t80492[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4016), Value(0.0)}; invoke(t80491, NM(216), SITE(51232), t80492, uint32_t(6)); }); });
Value C5_40600 = TX(4017); Value q3_40601 = ({ const Value t80495 = ({ Value t80494 = G.SAID_4974; element(t80494, ({ const Value t80493 = get(s2_40523, NM(2201), SITE(51233)); !t80493.none() ? t80493 : Value(0.0); })); }); ({ const Value t80496[] = {TX(488)}; invoke(t80495, NM(20), SITE(51234), t80496, uint32_t(1)); }); });
(void)({ const Value t80497 = p2_40599; ({ const Value t80498[] = {element(q3_40601, 0.0), Value(0.43), Value(0.45), Value(0.095), C5_40600}; invoke(t80497, NM(122), SITE(51235), t80498, uint32_t(5)); }); });
(void)({ const Value t80499 = p2_40599; ({ const Value t80500[] = {element(q3_40601, 1.0), Value(0.43), Value(0.33), Value(0.095), C5_40600}; invoke(t80499, NM(122), SITE(51236), t80500, uint32_t(5)); }); });
(void)({ const Value t80501 = p2_40599; ({ const Value t80502[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4018), Value(0.008)}; invoke(t80501, NM(183), SITE(51237), t80502, uint32_t(3)); }); });
(void)({ const Value t80503 = p2_40599; ({ const Value t80504[] = {TX(4019), Value(0.2), Value(0.17), Value(0.06), TX(4020)}; invoke(t80503, NM(122), SITE(51238), t80504, uint32_t(5)); }); });
(void)({ const Value t80505 = p2_40599; ({ const Value t80506[] = {TX(4021), Value(0.2), Value(0.1), Value(0.06), TX(4020)}; invoke(t80505, NM(122), SITE(51239), t80506, uint32_t(5)); }); });
(void)({ const Value t80507 = p2_40599; ({ const Value t80508[] = {TX(4022), Value(0.2), Value(0.03), Value(0.06), TX(4020)}; invoke(t80507, NM(122), SITE(51240), t80508, uint32_t(5)); }); });
{ double n3_40602 = 0.0;
for (; ({ double t80511 = n3_40602; less(Value(t80511), ({ const Value t80510 = get(s2_40523, NM(2202), SITE(51241)); truthy(t80510) ? t80510 : Value(1.0); }), 0); }); (n3_40602 = (n3_40602 + 1.0))) {
{
double a2_40603 = ({ double t80512 = (0.46 + (n3_40602 * 0.035)); (t80512 + (double(i32((n3_40602 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_40602, 5.0) == 4.0)) {
(void)({ const Value t80513 = p2_40599; ({ const Value t80514[] = {listed({listed({Value((a2_40603 - 0.13)), Value(0.07)}), listed({Value((a2_40603 - 0.02)), Value(0.15)})}), C5_40600, Value(0.008)}; invoke(t80513, NM(183), SITE(51242), t80514, uint32_t(3)); }); });
} else {
(void)({ const Value t80515 = p2_40599; ({ const Value t80516[] = {listed({listed({Value(a2_40603), Value(0.06)}), listed({Value((a2_40603 + 0.004)), Value(0.16)})}), C5_40600, Value(0.008)}; invoke(t80515, NM(183), SITE(51243), t80516, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t80517 = p2_40599; ({ const Value t80518[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4023)}; invoke(t80517, NM(126), SITE(51244), t80518, uint32_t(5)); }); });
(void)({ const Value t80519 = p2_40599; ({ const Value t80520[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4024)}; invoke(t80519, NM(126), SITE(51245), t80520, uint32_t(5)); }); });
return undefined;
}
// function 158869
Value w5462(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p2_40894 = c[0]; 
(void)({ const Value t81311 = p2_40894; ({ const Value t81312[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t81311, NM(315), SITE(51663), t81312, uint32_t(3)); }); });
(void)({ const Value t81313 = p2_40894; ({ const Value t81314[] = {Value(0.08), Value(0.0), Value(function(w5463, "", 1, {dim12_40810}, 2)), Value((-0.14))}; invoke(t81313, NM(431), SITE(51664), t81314, uint32_t(4)); }); });
return undefined;
}
// hang2 159551
Value f5493(Value id_41009, Value f3_41010, Value p_40967, Value X_40962, Value B12_40966, Value k_40961, Value P14_40958) { 
Value q2_41011 = f5492(id_41009, P14_40958);
if (truthy(q2_41011)) {
(void)({ const Value t81805 = p_40967; ({ const Value t81806[] = {({ const Value t81807[] = {get(q2_41011, NM(7), SITE(51913))}; call(X_40962, undefined, t81807, uint32_t(1)); }), Value((num(B12_40966) - (num(get(q2_41011, NM(8), SITE(51914))) * num(k_40961)))), f3_41010}; invoke(t81805, NM(53), SITE(51915), t81806, uint32_t(3)); }); });
}
return undefined;
}
// fx 161017
Value w5649(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41413 = c.fn->held_()[0]; const Value t_41421 = c.fn->held_()[1]; const double len2_41416 = num(c.fn->held_()[2]); const double dx_41422 = num(c.fn->held_()[3]);  Value x__41425 = c[0]; Value V3_41426 = c[1]; 
return ({ const Value t82829[] = {x__41425, V3_41426, G16_41413, t_41421, Value((0.6 * (1.0 - (0.5 * num(({ const Value t82830[] = {t_41421, Value(6.0), Value(len2_41416)}; call(G.S19_5083, undefined, t82830, uint32_t(3)); })))))), Value(dx_41422)}; call(G.fumes2_5116, undefined, t82829, uint32_t(6)); });
}
// x 161132
double f5693(Value t_41557, double hit2_41552) { Globals& G = *now_; 
return (less(t_41557, Value(hit2_41552), 0) ? ((-9.5) * Jpow((1.0 - (num(t_41557) / hit2_41552)), 1.15)) : ({ double t83055 = (0.32 * (1.0 - std::exp(((-(num(t_41557) - hit2_41552)) * 6.0)))); (t83055 - (0.22 * num(({ const Value t83054[] = {t_41557, Value((hit2_41552 + 0.3)), Value((hit2_41552 + 1.4))}; call(G.S19_5083, undefined, t83054, uint32_t(3)); })))); }));
}
// function 161137
Value w5698(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41550 = c.fn->held_()[0]; const Value t_41560 = c.fn->held_()[1]; const double hit2_41552 = num(c.fn->held_()[2]);  Value p_41568 = c[0]; 
return ({ const Value t83072[] = {p_41568, get(P14_41550, NM(341), SITE(52681)), f5694(t_41560, hit2_41552), Value(0.0)}; call(G.mesh_1578, undefined, t83072, uint32_t(4)); });
}
// paint3 161328
Value f5737(Value c2_41697) { 
Value old3_41698 = ({ const Value t83344 = get(c2_41697, NM(100), SITE(52863)); !t83344.none() ? t83344 : Value(0.0); }); Value wild3_41699 = ({ const bool t83347 = equal(Value(kindOf(get(c2_41697, NM(1021), SITE(52864)))), TX(100)); !t83347 ? Value(t83347) : ({ const Value t83345 = get(c2_41697, NM(1021), SITE(52865)); ({ const Value t83346[] = {TX(4462)}; invoke(t83345, NM(354), SITE(52866), t83346, uint32_t(1)); }); }); });
return ((equal(get(c2_41697, NM(909), SITE(52867)), TX(2884)) && !truthy(wild3_41699)) ? f5738(c2_41697, old3_41698) : f5746(c2_41697, old3_41698, wild3_41699));
}
// function 161617
Value w5797(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_41959 = num(c.fn->held_()[0]); const double L3_41960 = num(c.fn->held_()[1]); const double pump_41954 = num(c.fn->held_()[2]); const Value i_41963 = c.fn->held_()[3]; const Value y_41952 = c.fn->held_()[4]; const Value s2_41964 = c.fn->held_()[5]; const Value G16_41951 = c.fn->held_()[6];  Value p2_41965 = c[0]; 
Value e_41966 = ({ const Value t83815[] = {p2_41965, made(SHAPE(975), {Value(arm3_41959), Value(L3_41960), Value(pump_41954)})}; call(G.hoist_1519, undefined, t83815, uint32_t(2)); });
if (!equal(i_41963, ({ 0.0; undefined; }))) {
{
(void)({ const Value t83816[] = {p2_41965, e_41966, listed({element(e_41966, 0.0), add(add(y_41952, ({ const Value t83817 = get(s2_41964, NM(200), SITE(53128)); !t83817.none() ? t83817 : get(G16_41951, NM(200), SITE(53129)); })), Value(0.12))})}; call(G.chain_1520, undefined, t83816, uint32_t(3)); });
const Value t83819 = listOf(({ const Value t83818[] = {i_41963}; call(G.engineSize_1513, undefined, t83818, uint32_t(1)); })); Value W8_41967 = element(t83819, 0.0);
(void)({ const Value t83820[] = {p2_41965, listed({element(e_41966, 0.0), add(add(y_41952, ({ const Value t83821 = get(s2_41964, NM(200), SITE(53130)); !t83821.none() ? t83821 : get(G16_41951, NM(200), SITE(53131)); })), Value(0.12))}), listed({Value(({ Value t83822 = element(e_41966, 0.0); (num(t83822) - (num(W8_41967) * 0.28)); })), Value((num(add(y_41952, ({ const Value t83823 = get(s2_41964, NM(200), SITE(53132)); !t83823.none() ? t83823 : get(G16_41951, NM(200), SITE(53133)); }))) - 0.02))})}; call(G.chain_1520, undefined, t83820, uint32_t(3)); });
(void)({ const Value t83824[] = {p2_41965, listed({element(e_41966, 0.0), add(add(y_41952, ({ const Value t83825 = get(s2_41964, NM(200), SITE(53134)); !t83825.none() ? t83825 : get(G16_41951, NM(200), SITE(53135)); })), Value(0.12))}), listed({({ Value t83826 = element(e_41966, 0.0); add(t83826, Value((num(W8_41967) * 0.28))); }), Value((num(add(y_41952, ({ const Value t83827 = get(s2_41964, NM(200), SITE(53136)); !t83827.none() ? t83827 : get(G16_41951, NM(200), SITE(53137)); }))) - 0.02))})}; call(G.chain_1520, undefined, t83824, uint32_t(3)); });
}
}
return undefined;
}
// filmOf3 164621
Value f5964(Value a2_42648, Value s2_42649, Value n3_42650, Value coat3_42651, Value classes_42652, Value show4_42653, Value homeOf2_42654) { Globals& G = *now_; 
Value w_42655 = made(SHAPE(1030), {get(n3_42650, NM(1900), SITE(53927)), ({ double t84971 = ((num(get(n3_42650, NM(395), SITE(53928))) - 1.0) * 20.0); add(Value(t84971), get(n3_42650, NM(1900), SITE(53929))); })});
if ((equal(({ Value t84973; t84973 = ({ const Value t84974 = show4_42653; if (t84974.none()) goto L84972; get(t84974, NM(1976), SITE(53930)); }); L84972: t84973; }), TX(2742)) && !equal(a2_42648, TX(2822)))) {
{
Value c2_42657 = ({ const Value t84975 = get(n3_42650, NM(1391), SITE(53931)); ({ const Value t84976[] = {Value(function(w5965, "", 1, {show4_42653}, 2))}; invoke(t84975, NM(355), SITE(53932), t84976, uint32_t(1)); }); }); Value b_42658 = ({ const Value t84977 = get(s2_42649, NM(1391), SITE(53933)); ({ const Value t84978[] = {Value(function(w5966, "", 1, {c2_42657}, 2))}; invoke(t84977, NM(355), SITE(53934), t84978, uint32_t(1)); }); });
if (truthy(({ const Value t84982 = ({ const Value t84981 = ({ const Value t84979 = c2_42657; !truthy(t84979) ? t84979 : b_42658; }); !truthy(t84981) ? t84981 : Value(({ Value t84980 = get(b_42658, NM(110), SITE(53935)); !equal(t84980, get(c2_42657, NM(110), SITE(53936))); })); }); !truthy(t84982) ? t84982 : Value(less(get(c2_42657, NM(110), SITE(53937)), Value(0.0), 0)); }))) {
return made(SHAPE(938), {TX(2750), ({ Obj* t84983 = object(8); copyInto(t84983, w_42655); t84983->put(NM(110), get(c2_42657, NM(110), SITE(53938))); t84983->put(NM(1021), ({ const Value t84984[] = {c2_42657}; call(coat3_42651, undefined, t84984, uint32_t(1)); })); t84983->put(NM(419), get(show4_42653, NM(419), SITE(53939))); t84983->put(NM(552), ({ const Value t84985 = get(get(show4_42653, NM(112), SITE(53940)), NM(552), SITE(53941)); truthy(t84985) ? t84985 : null; })); t84983->put(NM(2196), get(get(show4_42653, NM(112), SITE(53942)), NM(2196), SITE(53943))); t84983->put(NM(2197), get(get(show4_42653, NM(112), SITE(53944)), NM(2197), SITE(53945))); copyInto(t84983, (equal(get(show4_42653, NM(419), SITE(53946)), TX(3335)) ? made(SHAPE(1031), {({ const Value t84986[] = {n3_42650}; call(homeOf2_42654, undefined, t84986, uint32_t(1)); })}) : Value(0.0))); Value{t84983}; })});
}
}
}
Value e_42656 = get(s2_42649, NM(2034), SITE(53947));
if (truthy(({ const Value t84991 = ({ const bool t84987 = equal(a2_42648, TX(3025)); !t84987 ? Value(t84987) : e_42656; }); !truthy(t84991) ? t84991 : ({ Value t84989; t84989 = ({ const Value t84990 = get(n3_42650, NM(1993), SITE(53948)); if (t84990.none()) goto L84988; get(t84990, NM(2122), SITE(53949)); }); L84988: t84989; }); }))) {
{
Value l_42661 = ({ const Value t84992 = get(get(n3_42650, NM(1993), SITE(53950)), NM(1912), SITE(53951)); ({ const Value t84993[] = {Value((-1.0))}; invoke(t84992, NM(53), SITE(53952), t84993, uint32_t(1)); }); }); Value car3_42662 = (equal(get(e_42656, NM(2097), SITE(53957)), TX(3290)) ? get(s2_42649, NM(2026), SITE(53953)) : ({ const Value t84996 = ({ const Value t84994 = get(s2_42649, NM(1391), SITE(53954)); ({ const Value t84995[] = {Value(function(w5967, "", 1, {e_42656}, 2))}; invoke(t84994, NM(355), SITE(53955), t84995, uint32_t(1)); }); }); truthy(t84996) ? t84996 : element(get(s2_42649, NM(1391), SITE(53956)), 0.0); })); Value q2_42663 = ({ const Value t85000 = car3_42662; !truthy(t85000) ? t85000 : ({ Obj* t84997 = object(5); copyInto(t84997, w_42655); t84997->put(NM(110), get(car3_42662, NM(110), SITE(53958))); t84997->put(NM(1021), ((looseEqual(get(car3_42662, NM(1021), SITE(53959)), null) && equal(get(e_42656, NM(2097), SITE(53960)), TX(3290))) ? Value(0.0) : ({ const Value t84998[] = {car3_42662}; call(coat3_42651, undefined, t84998, uint32_t(1)); }))); t84997->put(NM(395), get(s2_42649, NM(395), SITE(53961))); t84997->put(NM(102), ({ const Value t84999[] = {e_42656}; call(G.hourOf2_5265, undefined, t84999, uint32_t(1)); })); Value{t84997}; }); });
if (truthy(({ const bool t85003 = ((!truthy(q2_42663) || !truthy(l_42661)) || !less(get(l_42661, NM(2051), SITE(53962)), Value(0.0), 1)); t85003 ? Value(t85003) : ({ const Value t85001 = listed({TX(3228), TX(3229), TX(3172)}); ({ const Value t85002[] = {get(e_42656, NM(56), SITE(53963))}; invoke(t85001, NM(277), SITE(53964), t85002, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_42656, NM(56), SITE(53965)), TX(3226))) {
{
Value m3_42666 = ({ Value t85004 = get(n3_42650, NM(1012), SITE(53966)); element(t85004, glue({get(car3_42662, NM(110), SITE(53967)), TX(2801), get(e_42656, NM(1337), SITE(53968))})); });
return (truthy(m3_42666) ? made(SHAPE(938), {TX(3333), ({ Obj* t85005 = object(5); copyInto(t85005, q2_42663); t85005->put(NM(56), TX(3226)); t85005->put(NM(2051), get(m3_42666, NM(2051), SITE(53969))); t85005->put(NM(1200), get(e_42656, NM(757), SITE(53970))); t85005->put(NM(2279), Value(equal(get(e_42656, NM(1337), SITE(53971)), Value(4.0)))); Value{t85005}; })}) : null);
}
}
Value key7_42664 = ({ const Value t85007 = ({ const Value t85006 = get(e_42656, NM(2057), SITE(53972)); truthy(t85006) ? t85006 : get(e_42656, NM(2092), SITE(53973)); }); truthy(t85007) ? t85007 : (truthy(get(e_42656, NM(1447), SITE(53975))) ? TX(2448) : get(e_42656, NM(56), SITE(53974))); });
if (truthy(({ Value t85009; t85009 = ({ const Value t85010 = get(get(n3_42650, NM(1993), SITE(53976)), NM(1981), SITE(53977)); if (t85010.none()) goto L85008; get(t85010, NM(1307), SITE(53978)); }); L85008: t85009; }))) {
return null;
}
if (truthy(({ const bool t85015 = !truthy(({ const Value t85013 = ({ const Value t85011 = global(NM(50), SITE(53979)); ({ const Value t85012[] = {get(s2_42649, NM(2037), SITE(53980))}; invoke(t85011, NM(1296), SITE(53981), t85012, uint32_t(1)); }); }); ({ const Value t85014[] = {global(NM(501), SITE(53982))}; invoke(t85013, NM(55), SITE(53983), t85014, uint32_t(1)); }); })); t85015 ? Value(t85015) : get(get(s2_42649, NM(1925), SITE(53984)), NM(2145), SITE(53985)); }))) {
return made(SHAPE(938), {TX(3333), ({ Obj* t85016 = object(4); copyInto(t85016, q2_42663); t85016->put(NM(56), TX(4592)); t85016->put(NM(1644), Value((truthy(get(get(s2_42649, NM(1925), SITE(53986)), NM(2145), SITE(53987))) ? 1.0 : 0.0))); t85016->put(NM(2051), ({ const Value t85017 = get(l_42661, NM(2051), SITE(53988)); ({ const Value t85018[] = {Value(3.0)}; invoke(t85017, NM(174), SITE(53989), t85018, uint32_t(1)); }); })); Value{t85016}; })});
}
if (truthy(({ const Value t85019 = get(e_42656, NM(2057), SITE(53990)); !truthy(t85019) ? t85019 : Value(!truthy(element(get(s2_42649, NM(2037), SITE(53991)), key7_42664))); }))) {
return made(SHAPE(938), {TX(3333), ({ Obj* t85020 = object(4); copyInto(t85020, q2_42663); t85020->put(NM(56), TX(4532)); t85020->put(NM(2057), ({ Value t85022; t85022 = ({ const Value t85023 = element(classes_42652, get(e_42656, NM(2057), SITE(53992))); if (t85023.none()) goto L85021; get(t85023, NM(64), SITE(53993)); }); L85021: t85022; })); t85020->put(NM(2051), ({ const Value t85024 = get(l_42661, NM(2051), SITE(53994)); ({ const Value t85025[] = {Value(3.0)}; invoke(t85024, NM(174), SITE(53995), t85025, uint32_t(1)); }); })); Value{t85020}; })});
}
}
}
if (truthy(({ const Value t85030 = ({ Value t85027; t85027 = ({ const Value t85029 = ({ const Value t85028 = get(n3_42650, NM(479), SITE(53996)); if (t85028.none()) goto L85026; get(t85028, NM(1938), SITE(53997)); }); if (t85029.none()) goto L85026; lengthOf(t85029, SITE(53998)); }); L85026: t85027; }); !truthy(t85030) ? t85030 : Value(!truthy(get(s2_42649, NM(479), SITE(53999)))); }))) {
{
Value k_42667 = ({ const Value t85031 = get(get(n3_42650, NM(479), SITE(54000)), NM(1938), SITE(54001)); ({ const Value t85032[] = {Value((-1.0))}; invoke(t85031, NM(53), SITE(54002), t85032, uint32_t(1)); }); }); Value p_42668 = get(n3_42650, NM(479), SITE(54003)); Value c2_42669 = element(({ const Value t85033 = get(n3_42650, NM(1391), SITE(54004)); ({ const Value t85034[] = {Value(function(w5968, "", 1, {}, 2))}; invoke(t85033, NM(52), SITE(54005), t85034, uint32_t(1)); }); }), 0.0);
if (truthy(c2_42669)) {
return made(SHAPE(938), {TX(4619), ({ Obj* t85035 = object(7); copyInto(t85035, w_42655); t85035->put(NM(110), get(c2_42669, NM(110), SITE(54006))); t85035->put(NM(1021), ({ const Value t85036[] = {c2_42669}; call(coat3_42651, undefined, t85036, uint32_t(1)); })); t85035->put(NM(2057), get(element(classes_42652, k_42667), NM(64), SITE(54007))); t85035->put(NM(757), element(get(element(classes_42652, k_42667), NM(64), SITE(54008)), 0.0)); t85035->put(NM(395), get(p_42668, NM(395), SITE(54009))); t85035->put(NM(115), lengthOf(get(n3_42650, NM(2036), SITE(54010)), SITE(54011))); Value{t85035}; })});
}
}
}
return null;
}
// function 164817
Value w5972(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42671 = c.fn->held_()[0]; const Value s2_42672 = c.fn->held_()[1]; const Value n3_42673 = c.fn->held_()[2];   
return f5730(a2_42671, s2_42672, n3_42673, G.coatOf_4689);
}
// say3 172785
Value w6034(const Call& c) { Globals& G = *now_; (void)c;     Value text2_42927 = c[0]; Value t85835 = c[1]; if (t85835.undef()) t85835 = TX(2); Value cls_42928 = t85835; Value t85836 = c[2]; if (t85836.undef()) t85836 = Value(0.0); Value hold4_42929 = t85836; 
Value p_42930 = ({ const Value t85837[] = {TX(4753)}; call(G.__5552, undefined, t85837, uint32_t(1)); });
if ((!truthy(hold4_42929) && ({ Value t85839 = ({ const Value t85838 = global(NM(1028), SITE(54772)); invoke(t85838, NM(939), SITE(54773), nullptr, uint32_t(0)); }); less(t85839, G.sayT_5615, 0); }))) {
return undefined;
}
if (truthy(({ const Value t85842 = text2_42927; !truthy(t85842) ? t85842 : ({ const Value t85840 = get(G.body2_5553, NM(18), SITE(54774)); ({ const Value t85841[] = {TX(4754)}; invoke(t85840, NM(2346), SITE(54775), t85841, uint32_t(1)); }); }); }))) {
(void)(text2_42927 = ({ const Value t85843[] = {text2_42927}; call(G.spoken_5852, undefined, t85843, uint32_t(1)); }));
}
if (({ Value t85844 = get(p_42930, NM(2316), SITE(54776)); !equal(t85844, text2_42927); })) {
{
Value l_42931 = ({ const Value t85845 = text2_42927; ({ const Value t85846[] = {regex(TX(4755), "")}; invoke(t85845, NM(20), SITE(54777), t85846, uint32_t(1)); }); });
(void)({ const Value t85847 = TX(2); set(p_42930, NM(2316), t85847, SITE(54778)); t85847; });
if (less(lengthOf(l_42931, SITE(54779)), Value(1.0), 1)) {
for (Walk t85848(l_42931); t85848.next();) { Value q2_42932 = t85848.now();
{
Value e_42933 = ({ const Value t85849 = global(NM(5), SITE(54780)); ({ const Value t85850[] = {TX(4756)}; invoke(t85849, NM(39), SITE(54781), t85850, uint32_t(1)); }); });
(void)({ const Value t85851 = q2_42932; set(e_42933, NM(2316), t85851, SITE(54782)); t85851; });
(void)({ const Value t85852 = p_42930; ({ const Value t85853[] = {e_42933}; invoke(t85852, NM(2347), SITE(54783), t85853, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t85854 = text2_42927; set(p_42930, NM(2316), t85854, SITE(54784)); t85854; });
}
}
}
(void)({ const Value t85855[] = {p_42930}; call(G.fitted_5614, undefined, t85855, uint32_t(1)); });
(void)({ const Value t85856 = cls_42928; set(p_42930, NM(2348), t85856, SITE(54785)); t85856; });
(void)(G.sayT_5615 = (truthy(hold4_42929) ? add(({ const Value t85857 = global(NM(1028), SITE(54786)); invoke(t85857, NM(939), SITE(54787), nullptr, uint32_t(0)); }), hold4_42929) : Value(0.0)));
return undefined;
}
// no 9
Value f6097() { 
return undefined;
}
Value w6097(const Call& c) { (void)c;  return Value(f6097()); }
// getElementById 11
Value w6103(const Call& c) { (void)c;      
return null;
}
// worry 679
Value w6192(const Call& c) { Globals& G = *now_; (void)c;     Value k_43402 = c[0]; Value v_43403 = c[1]; Value warn_43404 = c[2]; Value alarm_43405 = c[3]; 
return (equal(k_43402, TX(3094)) ? (less(v_43403, Value(15.0), 2) ? get(G.C_30, NM(1097), SITE(57126)) : (less(v_43403, Value(35.0), 2) ? get(G.C_30, NM(36), SITE(57127)) : get(G.C_30, NM(857), SITE(57128)))) : (truthy(({ const Value t88007 = alarm_43405; !truthy(t88007) ? t88007 : Value(less(v_43403, alarm_43405, 3)); })) ? get(G.C_30, NM(1097), SITE(57129)) : (truthy(({ const Value t88006 = warn_43404; !truthy(t88006) ? t88006 : Value(less(v_43403, warn_43404, 3)); })) ? get(G.C_30, NM(36), SITE(57130)) : get(G.C_30, NM(857), SITE(57131)))));
}
// pick7 1117
Value f6263(Value e_43769, Value t_43770, double n3_43755, Value skip_43751, Value from3_43754) { 
Value l2_43771 = Value(array());
{ double i_43772 = 0.0;
for (; (i_43772 <= n3_43755); (i_43772 = (i_43772 + 1.0))) {
if (((!truthy(({ const Value t88666 = skip_43751; !truthy(t88666) ? t88666 : Value((i_43772 == n3_43755)); })) && less(Value((i_43772 * 10.0)), from3_43754, 3)) && (less(Value((i_43772 * 10.0)), t_43770, 2) ? (Jmod(((i_43772 * 10.0) - num(from3_43754)), num(e_43769)) == 0.0) : (({ double t88667 = ((i_43772 * 10.0) - num(t_43770)); Jmod(t88667, (2.0 * num(e_43769))); }) == 0.0)))) {
(void)({ const Value t88668 = l2_43771; ({ const Value t88669[] = {Value(i_43772)}; invoke(t88668, NM(2), SITE(57686), t88669, uint32_t(1)); }); });
}
} }
return l2_43771;
}
// back 1680
Value w6305(const Call& c) { (void)c;   const Value LEAN4_43700 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4]; const Value figured_43714 = c.fn->held_()[5]; const Value LEAN0_43704 = c.fn->held_()[6];  Value p_44034 = c[0]; Value S37_44035 = c[1]; Value D9_44036 = c[2]; 
Value K_44037 = TX(5394); Value B12_44038 = TX(5395);
(void)({ const Value t89482 = p_44034; ({ const Value t89483[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5341), TX(5338), Value(1.4)}; invoke(t89482, NM(278), SITE(58151), t89483, uint32_t(5)); }); });
(void)({ const Value t89484 = p_44034; ({ const Value t89485[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5396), TX(5185)}; invoke(t89484, NM(82), SITE(58152), t89485, uint32_t(7)); }); });

(void)f6306((-89.0), (-4.0), 58.0, 0.9, p_44034);
(void)f6306(28.0, (-2.0), 58.0, (-0.8), p_44034);
(void)({ const Value t89486 = p_44034; ({ const Value t89487[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t89488 = p_44034; ({ const Value t89489[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5397), TX(5398)}; invoke(t89488, NM(1062), SITE(58153), t89489, uint32_t(6)); }); }), TX(5399), Value(0.8)}; invoke(t89486, NM(82), SITE(58154), t89487, uint32_t(8)); }); });
(void)({ const Value t89490 = p_44034; ({ const Value t89491[] = {S37_44035, get(S37_44035, NM(1097), SITE(58155)), get(S37_44035, NM(288), SITE(58156)), Value(51.6), Value(5.0), TX(5400)}; invoke(t89490, NM(901), SITE(58157), t89491, uint32_t(6)); }); });
(void)({ const Value t89492 = p_44034; ({ const Value t89493[] = {S37_44035, Value(54.0), made(SHAPE(1114), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K_44037, K_44037, K_44037})})}; invoke(t89492, NM(2508), SITE(58158), t89493, uint32_t(3)); }); });
(void)({ const Value t89494 = p_44034; ({ const Value t89495[] = {S37_44035, Value(37.0), Value(12.5), B12_44038, made(SHAPE(1112), {LEAN4_43700, TX(5401)})}; invoke(t89494, NM(2509), SITE(58159), t89495, uint32_t(5)); }); });
(void)({ const Value t89496 = p_44034; ({ const Value t89497[] = {add(add(TX(5175), get(S37_44035, NM(2510), SITE(58160))), TX(2674)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(3980), made(SHAPE(1115), {Value(38.0)})}; invoke(t89496, NM(596), SITE(58161), t89497, uint32_t(6)); }); });
(void)({ Value t89498 = f6255(D9_44036, TOP13_43706, bodyOf3_43696); f6266(p_44034, 28.0, (-2.0), 58.0, t89498, made(SHAPE(1132), {K_44037, Value((-126.0)), Value(126.0)}), figured_43714, LEAN0_43704, U2_43695); });
(void)({ const Value t89499 = p_44034; ({ const Value t89500[] = {get(U2_43695, NM(115), SITE(58162)), Value(28.0), Value((-22.0)), Value(8.0), TX(3980)}; invoke(t89499, NM(596), SITE(58163), t89500, uint32_t(5)); }); });
for (Walk t89501(listed({listed({Value((-28.0)), TX(5132)}), listed({Value(25.0), TX(5131)})})); t89501.next();) { const Value t89502 = listOf(t89501.now()); Value y_44044 = element(t89502, 0.0); Value n3_44045 = element(t89502, 1.0);
{
{ double i_44046 = 0.0;
for (; (i_44046 <= 4.0); (i_44046 = (i_44046 + 1.0))) {
{
Value a2_44047 = ({ const Value t89504[] = {Value(((-52.0) + (i_44046 * 26.0)))}; call(clk2_43684, undefined, t89504, uint32_t(1)); }); double c2_44048 = std::cos(num(a2_44047)); double s2_44049 = std::sin(num(a2_44047));
(void)({ const Value t89505 = p_44034; ({ const Value t89506[] = {((less(y_44044, Value(0.0), 0) ? (i_44046 == 4.0) : (i_44046 == 0.0)) ? TX(5401) : K_44037), Value((truthy(Jmod(i_44046, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_44048 * 27.0))), add(add(y_44044, Value(11.0)), Value((s2_44049 * 27.0))), Value((120.0 + (c2_44048 * 21.0))), add(add(y_44044, Value(11.0)), Value((s2_44049 * 21.0)))}; invoke(t89505, NM(48), SITE(58164), t89506, uint32_t(6)); }); });
}
} }
(void)({ const Value t89507 = p_44034; ({ const Value t89508[] = {n3_44045, Value(120.0), add(y_44044, Value(19.5)), Value(7.0), TX(3980), made(SHAPE(1123), {Value(5.4), Value(34.0)})}; invoke(t89507, NM(596), SITE(58165), t89508, uint32_t(6)); }); });
}
}
{ double i_44050 = 0.0;
for (; (i_44050 < 7.0); (i_44050 = (i_44050 + 1.0))) {
(void)({ const Value t89510 = p_44034; ({ const Value t89511[] = {Value(((-146.0) + (i_44050 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1710), TX(5402), Value(0.8)}; invoke(t89510, NM(82), SITE(58166), t89511, uint32_t(8)); }); });
} }
(void)({ const Value t89512 = p_44034; ({ const Value t89513[] = {TX(5403), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t89512, NM(48), SITE(58167), t89513, uint32_t(12)); }); });
(void)({ const Value t89514 = p_44034; ({ const Value t89515[] = {TX(5404), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t89514, NM(48), SITE(58168), t89515, uint32_t(8)); }); });
return undefined;
}
// live 2680
Value w6386(const Call& c) { (void)c; Value self = c.self;  const Value volt2_43692 = c.fn->held_()[0]; const Value oilT2_43688 = c.fn->held_()[1]; const Value oilP2_43687 = c.fn->held_()[2]; const Value water5_43689 = c.fn->held_()[3]; const Value fuel2_43690 = c.fn->held_()[4]; const Value clk2_43684 = c.fn->held_()[5]; const Value clamp52_43686 = c.fn->held_()[6]; const Value SANS3_43698 = c.fn->held_()[7]; const Value SOFT8_43702 = c.fn->held_()[8]; const Value TOP13_43706 = c.fn->held_()[9]; const Value bodyOf3_43696 = c.fn->held_()[10]; const Value U2_43695 = c.fn->held_()[11];  Value p_44637 = c[0]; Value S37_44638 = c[1]; Value D9_44639 = c[2]; Value v_44640 = c[3]; 
Value t_44641 = get(v_44640, NM(122), SITE(59037)); Value N8_44642 = TX(5666); Value hub2_44643 = TX(245);
(void)({ const Value t90988 = listed({({ const Value t90983[] = {t_44641}; call(volt2_43692, undefined, t90983, uint32_t(1)); }), ({ const Value t90984[] = {t_44641}; call(oilT2_43688, undefined, t90984, uint32_t(1)); }), ({ const Value t90985[] = {t_44641}; call(oilP2_43687, undefined, t90985, uint32_t(1)); }), ({ const Value t90986[] = {t_44641}; call(water5_43689, undefined, t90986, uint32_t(1)); }), ({ const Value t90987[] = {t_44641, D9_44639}; call(fuel2_43690, undefined, t90987, uint32_t(2)); })}); ({ const Value t90989[] = {Value(function(w6387, "", 2, {p_44637, clk2_43684, clamp52_43686, N8_44642, hub2_44643, self}, 2))}; invoke(t90988, NM(21), SITE(59038), t90989, uint32_t(1)); }); });
(void)({ const Value t90995 = listed({listed({TX(5473), ({ const Value t90990 = get(v_44640, NM(101), SITE(59039)); !truthy(t90990) ? t90990 : Value(!truthy(get(t_44641, NM(2321), SITE(59040)))); })}), listed({TX(5473), ({ const Value t90993 = ({ const Value t90991 = get(v_44640, NM(101), SITE(59041)); !truthy(t90991) ? t90991 : get(t_44641, NM(2321), SITE(59042)); }); !truthy(t90993) ? t90993 : Value(less(({ const Value t90992 = get(t_44641, NM(2480), SITE(59043)); truthy(t90992) ? t90992 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90994 = get(v_44640, NM(101), SITE(59044)); !truthy(t90994) ? t90994 : Value(!!truthy(get(t_44641, NM(2521), SITE(59045)))); })}), listed({TX(5473), Value(!!truthy(get(t_44641, NM(552), SITE(59046))))})}); ({ const Value t90996[] = {Value(function(w6388, "", 2, {p_44637}, 2))}; invoke(t90995, NM(21), SITE(59047), t90996, uint32_t(1)); }); });
(void)f6254(p_44637, get(v_44640, NM(899), SITE(59048)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ const Value t90997 = p_44637; ({ const Value t90998[] = {get(v_44640, NM(35), SITE(59049)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t90999 = v_44640; ({ const Value t91000[] = {TX(5659), TX(5597)}; invoke(t90999, NM(239), SITE(59050), t91000, uint32_t(2)); }); }), ({ Obj* t91001 = object(2); copyInto(t91001, SANS3_43698); t91001->put(NM(2462), Value(14.0)); Value{t91001}; })}; invoke(t90997, NM(2507), SITE(59051), t90998, uint32_t(6)); }); });
for (Walk t91002(listed({listed({Value((-57.0)), ({ const Value t91004[] = {Value(((-125.0) + (250.0 * num(f6259(v_44640, f6255(D9_44639, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t91004, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t91005 = p_44637; ({ const Value t91006[] = {S37_44638, get(v_44640, NM(0), SITE(59052))}; invoke(t91005, NM(1385), SITE(59053), t91006, uint32_t(2)); }); })})})); t91002.next();) { const Value t91003 = listOf(t91002.now()); Value X_44653 = element(t91003, 0.0); Value w_44654 = element(t91003, 1.0);
{
(void)({ const Value t91007 = p_44637; ({ const Value t91008[] = {X_44653, Value(14.0), w_44654, TX(5207), Value(48.0), Value(3.0), N8_44642, Value(0.0)}; invoke(t91007, NM(552), SITE(59054), t91008, uint32_t(8)); }); });
(void)({ const Value t91009 = p_44637; ({ const Value t91010[] = {X_44653, Value(14.0), Value(9.4), hub2_44643}; invoke(t91009, NM(231), SITE(59055), t91010, uint32_t(4)); }); });
(void)({ const Value t91011 = p_44637; ({ const Value t91012[] = {X_44653, Value(14.0), Value(9.4), Value(0.9), TX(5657)}; invoke(t91011, NM(47), SITE(59056), t91012, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2850
Value w6402(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value p_44739 = c.fn->held_()[1]; const Value W8_44742 = c.fn->held_()[2];  const Value t91253 = listOf(c[0]); Value X_44748 = element(t91253, 0.0); Value y_44749 = element(t91253, 1.0); Value d_44750 = element(t91253, 2.0); Value a2_44751 = element(t91253, 3.0); Value b_44752 = element(t91253, 4.0); Value i_44753 = c[1]; 
{ double k_44754 = 0.0;
for (; (k_44754 <= 4.0); (k_44754 = (k_44754 + 1.0))) {
{
Value w_44755 = ({ const Value t91255[] = {Value((num(d_44750) * ((-52.0) + (20.0 * k_44754))))}; call(clk2_43684, undefined, t91255, uint32_t(1)); }); double c2_44756 = std::cos(num(w_44755)); double s2_44757 = std::sin(num(w_44755));
(void)({ const Value t91256 = p_44739; ({ const Value t91257[] = {((truthy(i_44753) ? (k_44754 == 4.0) : (k_44754 == 0.0)) ? TX(5479) : W8_44742), Value((truthy(Jmod(k_44754, 2.0)) ? 1.0 : 2.0)), add(X_44748, Value((c2_44756 * 20.5))), add(y_44749, Value((s2_44757 * 20.5))), add(X_44748, Value((c2_44756 * 15.8))), add(y_44749, Value((s2_44757 * 15.8)))}; invoke(t91256, NM(48), SITE(59179), t91257, uint32_t(6)); }); });
}
} }
(void)({ const Value t91258 = p_44739; ({ const Value t91259[] = {a2_44751, Value((num(X_44748) - (num(d_44750) * 11.0))), add(y_44749, Value(6.0)), Value(6.4), W8_44742, made(SHAPE(108), {Value(5.0)})}; invoke(t91258, NM(596), SITE(59180), t91259, uint32_t(6)); }); });
(void)({ const Value t91260 = p_44739; ({ const Value t91261[] = {b_44752, add(X_44748, Value((num(d_44750) * 11.0))), add(y_44749, Value(6.0)), Value(6.4), W8_44742, made(SHAPE(108), {Value(5.0)})}; invoke(t91260, NM(596), SITE(59181), t91261, uint32_t(6)); }); });
return undefined;
}
// A 4305
Value w6495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45348 = c[0]; Value v_45349 = c[1]; 
(void)(v_45349 = ({ const Value t92383[] = {v_45349, Value(((-num(get(S37_45348, NM(288), SITE(59888)))) * 0.012)), Value((num(get(S37_45348, NM(288), SITE(59889))) * 1.012))}; call(G.clamp2_96, undefined, t92383, uint32_t(3)); }));
if (truthy(get(S37_45348, NM(438), SITE(59890)))) {
{
Value b_45350 = get(S37_45348, NM(438), SITE(59891));
{ double i_45351 = 1.0;
for (; ({ double t92385 = i_45351; less(Value(t92385), lengthOf(b_45350, SITE(59892)), 0); }); (i_45351 = (i_45351 + 1.0))) {
if ((({ Value t92386 = v_45349; less(t92386, element(element(b_45350, i_45351), 0.0), 2); }) || ({ double t92387 = i_45351; (t92387 == (num(lengthOf(b_45350, SITE(59893))) - 1.0)); }))) {
return ({ const Value t92388[] = {({ Value t92394 = element(element(b_45350, (i_45351 - 1.0)), 1.0); add(t92394, Value(({ double t92393 = ({ double t92391 = ({ Value t92389 = element(element(b_45350, i_45351), 1.0); (num(t92389) - num(element(element(b_45350, (i_45351 - 1.0)), 1.0))); }); (t92391 * ({ Value t92390 = v_45349; (num(t92390) - num(element(element(b_45350, (i_45351 - 1.0)), 0.0))); })); }); (t92393 / ({ Value t92392 = element(element(b_45350, i_45351), 0.0); (num(t92392) - num(element(element(b_45350, (i_45351 - 1.0)), 0.0))); })); }))); })}; call(G.clk_97, undefined, t92388, uint32_t(1)); });
}
} }
}
}
return ({ const Value t92395[] = {({ Value t92399 = get(S37_45348, NM(2504), SITE(59894)); add(t92399, Value(({ double t92398 = ({ double t92397 = ({ Value t92396 = get(S37_45348, NM(2505), SITE(59895)); (num(t92396) - num(get(S37_45348, NM(2504), SITE(59896)))); }); (t92397 * num(v_45349)); }); (t92398 / num(get(S37_45348, NM(288), SITE(59897)))); }))); })}; call(G.clk_97, undefined, t92395, uint32_t(1)); });
}
// TEMPS 6967
Value w6776(const Call& c) { (void)c;     Value p_46701 = c[0]; Value v_46702 = c[1]; Value x_46703 = c[2]; Value y_46704 = c[3]; Value w_46705 = c[4]; Value col_46706 = c[5]; Value dim12_46707 = c[6]; Value t96245 = c[7]; if (t96245.undef()) t96245 = Value(2.5); Value gap3_46708 = t96245; 
(void)({ const Value t96246 = listed({listed({TX(5615), Value(((num(get(v_46702, NM(1471), SITE(62675))) - 40.0) / 90.0)), Value(less(get(v_46702, NM(1471), SITE(62676)), Value(116.0), 1))}), listed({TX(5616), Value(((num(get(v_46702, NM(2322), SITE(62677))) - 40.0) / 110.0)), Value(less(get(v_46702, NM(2322), SITE(62678)), Value(135.0), 1))}), listed({TX(204), get(v_46702, NM(441), SITE(62679)), Value(less(get(v_46702, NM(441), SITE(62680)), Value(0.1), 0))})}); ({ const Value t96247[] = {Value(function(w6777, "", 2, {p_46701, x_46703, y_46704, gap3_46708, dim12_46707, w_46705, col_46706}, 2))}; invoke(t96246, NM(21), SITE(62681), t96247, uint32_t(1)); }); });
return undefined;
}
// H6 7113
Value f6789(double i_46766) { Globals& G = *now_; 
return ((i_46766 < 12.0) ? ({ const Value t96363[] = {Value(1.1), Value(3.2), Value((i_46766 / 12.0))}; call(G.mix2_149, undefined, t96363, uint32_t(3)); }) : Value(3.2));
}
// on 7258
Value w6798(const Call& c) { Globals& G = *now_; (void)c;     Value p_46809 = c[0]; Value v_46810 = c[1]; Value t_46811 = c[2]; Value c2_46812 = c[3]; Value D9_46813 = c[4]; 

(void)f6799(v_46810, p_46809);
if (truthy(get(D9_46813, NM(94), SITE(62827)))) {
return undefined;
}
double q2_46816 = ({ Value t96422 = get(v_46810, NM(0), SITE(62828)); (num(t96422) / num(get(v_46810, NM(288), SITE(62829)))); }); double R3_46817 = 9.2;
(void)({ const Value t96423 = p_46809; ({ const Value t96424[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6381)}; invoke(t96423, NM(47), SITE(62830), t96424, uint32_t(5)); }); });
(void)({ const Value t96425[] = {p_46809, Value(0.0), Value(0.0), Value((R3_46817 - 0.9)), Value(R3_46817), f6801(({ Value t96426 = get(v_46810, NM(1097), SITE(62831)); (num(t96426) / num(get(v_46810, NM(288), SITE(62832)))); })), f6801(1.0), TX(5520)}; call(G.wedge_177, undefined, t96425, uint32_t(8)); });
{ double i_46827 = 0.0;
for (; ({ double t96428 = i_46827; (t96428 <= (num(get(v_46810, NM(288), SITE(62833))) / 500.0)); }); (i_46827 = (i_46827 + 1.0))) {
{
Value g2_46828 = f6801(({ double t96429 = (i_46827 * 500.0); (t96429 / num(get(v_46810, NM(288), SITE(62834)))); })); double C6_46829 = std::cos(num(g2_46828)); double s3_46830 = std::sin(num(g2_46828)); bool b_46831 = (Jmod(i_46827, 2.0) == 0.0);
(void)({ const Value t96430 = p_46809; ({ const Value t96431[] = {(({ double t96432 = (i_46827 * 500.0); less(Value(t96432), get(v_46810, NM(1097), SITE(62835)), 3); }) ? TX(6362) : TX(5849)), Value((b_46831 ? 0.32 : 0.18)), Value((C6_46829 * R3_46817)), Value((s3_46830 * R3_46817)), Value((C6_46829 * (R3_46817 - (b_46831 ? 1.3 : 0.9)))), Value((s3_46830 * (R3_46817 - (b_46831 ? 1.3 : 0.9))))}; invoke(t96430, NM(48), SITE(62836), t96431, uint32_t(6)); }); });
if (b_46831) {
(void)({ const Value t96433 = p_46809; ({ const Value t96434[] = {Value((i_46827 / 2.0)), Value((C6_46829 * 6.8)), Value((s3_46830 * 6.8)), Value(1.35), (({ double t96435 = (i_46827 * 500.0); less(Value(t96435), get(v_46810, NM(1097), SITE(62837)), 3); }) ? TX(6362) : TX(5849)), G.LEAN_163}; invoke(t96433, NM(2439), SITE(62838), t96434, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t96436 = p_46809; ({ const Value t96437[] = {get(v_46810, NM(35), SITE(62839)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t96438 = get(v_46810, NM(0), SITE(62840)); less(t96438, get(v_46810, NM(1097), SITE(62841)), 1); }) ? TX(5846) : TX(265)), G.LEAN_163}; invoke(t96436, NM(2439), SITE(62842), t96437, uint32_t(6)); }); });
(void)({ const Value t96439 = p_46809; ({ const Value t96440[] = {get(v_46810, NM(899), SITE(62843)), Value(0.0), Value(3.2), Value(2.2), TX(265), G.LEAN_163}; invoke(t96439, NM(2439), SITE(62844), t96440, uint32_t(6)); }); });
(void)({ const Value t96441 = p_46809; ({ const Value t96442[] = {get(G.U_21, NM(115), SITE(62845)), Value(0.0), Value(5.7), Value(1.0), TX(1665)}; invoke(t96441, NM(2553), SITE(62846), t96442, uint32_t(5)); }); });
Value g_46818 = f6801(q2_46816); double C5_46819 = std::cos(num(g_46818)); double s2_46820 = std::sin(num(g_46818));
(void)({ const Value t96443 = p_46809; ({ const Value t96444[] = {TX(5295), Value(0.5), Value((C5_46819 * 4.6)), Value((s2_46820 * 4.6)), Value((C5_46819 * 8.9)), Value((s2_46820 * 8.9))}; invoke(t96443, NM(48), SITE(62847), t96444, uint32_t(6)); }); });
return undefined;
}
// function 7550
Value w6845(const Call& c) { (void)c;   const Value n3_46971 = c.fn->held_()[0]; const Value glow3_46960 = c.fn->held_()[1];  Value a2_46972 = c[0]; Value i_46973 = c[1]; 
return Value(Jmax(num(a2_46972), ((num(element(n3_46971, i_46973)) * num(glow3_46960)) * 0.92)));
}
// keep4 8030
Value f6893(Value k_47265, Value f3_47266) { 
Value o_47267 = ({ const Value t97557 = element(global(NM(2280), SITE(63948)), k_47265); ({ const Value t97558[] = {global(NM(2280), SITE(63949))}; invoke(t97557, NM(1797), SITE(63950), t97558, uint32_t(1)); }); });
(void)({ Value t97560 = global(NM(2280), SITE(63951)); ({ const Value t97559 = Value(function(w6894, "", 0, {o_47267, f3_47266}, 2)); put(t97560, k_47265, t97559); t97559; }); });
return undefined;
}
// function 8044
Value w6900(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t97594 = self; ({ const Value t97595[] = {TX(6443)}; invoke(t97594, NM(2034), SITE(63970), t97595, uint32_t(1)); }); });
}
// look7 8155
Value w6913(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_47305 = c.fn->held_()[0]; const Value s2_47306 = c.fn->held_()[1]; const Value t_47295 = c.fn->held_()[2]; Box* look7_47307 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_47308 = Value(true);
{ try {
(void)(done2_47308 = ({ const Value t97763 = ({ const Value t97759 = g_47305; invoke(t97759, NM(2619), SITE(64124), nullptr, uint32_t(0)); }); truthy(t97763) ? t97763 : Value(({ Value t97762 = ({ const Value t97760 = g_47305; ({ const Value t97761[] = {s2_47306, get(g_47305, NM(2608), SITE(64125))}; invoke(t97760, NM(2609), SITE(64126), t97761, uint32_t(2)); }); }); equal(t97762, get(g_47305, NM(2610), SITE(64127))); })); }));
}
 catch (Thrown& t97758) { (void)t97758; 
} }
double d_47309 = (num(call(G.now_198, undefined, nullptr, uint32_t(0))) - num(t_47295));
if (truthy(({ const Value t97764 = done2_47308; truthy(t97764) ? t97764 : Value((d_47309 > 120.0)); }))) {
{
(void)({ const bool t97765 = false; set(self, NM(738), Value(t97765), SITE(64128)); t97765; });
(void)({ const Value t97766 = get(self, NM(2575), SITE(64129)); ({ const Value t97767[] = {Value(d_47309)}; invoke(t97766, NM(2), SITE(64130), t97767, uint32_t(1)); }); });
{ try {
(void)({ const Value t97769 = g_47305; ({ const Value t97770[] = {s2_47306}; invoke(t97769, NM(2611), SITE(64131), t97770, uint32_t(1)); }); });
}
 catch (Thrown& t97768) { (void)t97768; 
} }
}
} else {
(void)({ const Value t97771[] = {look7_47307->v, Value(1.0)}; call(global(NM(1030), SITE(64132)), undefined, t97771, uint32_t(2)); });
}
return undefined;
}
// hush 10199
Value w7073(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48096 = c[0]; 
Value was_48097 = G.quiet2_385;
(void)(G.quiet2_385 = Value(true));
{ Finally fin_99239([&] {
(void)(G.quiet2_385 = was_48097);
});
{
(void)call(f3_48096, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// burg 11706
Value w7155(const Call& c) { Globals& G = *now_; (void)c;     Value K_48429 = c[0]; Value i_48430 = c[1]; Value T4_48431 = c[2]; 
const Value t99781 = T4_48431; needObject(t99781); Value r_48432 = get(t99781, NM(126), SITE(65760)); double m3_48433 = (Jmax(num(get(T4_48431, NM(235), SITE(65761))), 0.4) * 1.45); double flip4_48434 = (less(({ const Value t99782[] = {Value(1.0)}; call(r_48432, undefined, t99782, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P14_48435 = ({ const Value t99783[] = {K_48429, get(T4_48431, NM(83), SITE(65762)), add(get(T4_48431, NM(8), SITE(65763)), Value(3.0)), Value(m3_48433), get(T4_48431, NM(48), SITE(65764)), Value(flip4_48434)}; call(G.pen_463, undefined, t99783, uint32_t(6)); }); Value stone2_48436 = listed({({ const Value t99784 = T4_48431; ({ const Value t99785[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t99784, NM(240), SITE(65765), t99785, uint32_t(1)); }); }), ({ const Value t99786 = K_48429; ({ const Value t99787[] = {G.WARM5_460, Value((0.32 * num(({ const Value t99788 = get(K_48429, NM(171), SITE(65766)); ({ const Value t99789[] = {({ const Value t99790[] = {Value(8.0)}; call(r_48432, undefined, t99790, uint32_t(1)); })}; invoke(t99788, NM(264), SITE(65767), t99789, uint32_t(1)); }); }))))}; invoke(t99786, NM(233), SITE(65768), t99787, uint32_t(2)); }); })}); Value slate_48437 = (less(get(K_48429, NM(332), SITE(65771)), Value(0.4), 1) ? ({ const Value t99791 = T4_48431; ({ const Value t99792[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t99791, NM(240), SITE(65769), t99792, uint32_t(1)); }); }) : ({ const Value t99793 = T4_48431; ({ const Value t99794[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t99793, NM(240), SITE(65770), t99794, uint32_t(1)); }); }));
(void)({ const double t99795 = 0.8; set(get(K_48429, NM(128), SITE(65772)), NM(162), Value(t99795), SITE(65773)); t99795; });
(void)({ const Value t99796 = P14_48435; ({ const Value t99797[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T4_48431, NM(1288), SITE(65774))}; invoke(t99796, NM(245), SITE(65775), t99797, uint32_t(2)); }); });
(void)({ const Value t99798 = P14_48435; ({ const Value t99799[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone2_48436}; invoke(t99798, NM(245), SITE(65776), t99799, uint32_t(2)); }); });
(void)({ const Value t99800 = P14_48435; ({ const Value t99801[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone2_48436}; invoke(t99800, NM(82), SITE(65777), t99801, uint32_t(5)); }); });
(void)({ const Value t99802 = P14_48435; ({ const Value t99803[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_48437}; invoke(t99802, NM(245), SITE(65778), t99803, uint32_t(2)); }); });
(void)({ const Value t99804 = P14_48435; ({ const Value t99805[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone2_48436}; invoke(t99804, NM(82), SITE(65779), t99805, uint32_t(5)); }); });
(void)({ const Value t99806 = P14_48435; ({ const Value t99807[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_48437}; invoke(t99806, NM(245), SITE(65780), t99807, uint32_t(2)); }); });
(void)({ const Value t99808 = P14_48435; ({ const Value t99809[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone2_48436}; invoke(t99808, NM(82), SITE(65781), t99809, uint32_t(5)); }); });
for (Walk t99810(listed({Value((-9.3)), Value(0.6)})); t99810.next();) { Value a2_48438 = t99810.now();
{
(void)({ const Value t99811 = P14_48435; ({ const Value t99812[] = {a2_48438, Value(29.0), Value(3.2), Value(6.5), stone2_48436}; invoke(t99811, NM(82), SITE(65782), t99812, uint32_t(5)); }); });
(void)({ const Value t99813 = P14_48435; ({ const Value t99814[] = {listed({listed({Value((num(a2_48438) - 0.4)), Value(35.5)}), listed({add(a2_48438, Value(1.6)), Value(42.5)}), listed({add(a2_48438, Value(3.6)), Value(35.5)})}), slate_48437}; invoke(t99813, NM(245), SITE(65783), t99814, uint32_t(2)); }); });
}
}
(void)({ const Value t99815 = P14_48435; ({ const Value t99816[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_48437}; invoke(t99815, NM(245), SITE(65784), t99816, uint32_t(2)); }); });
(void)({ const Value t99817 = P14_48435; ({ const Value t99818[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone2_48436}; invoke(t99817, NM(82), SITE(65785), t99818, uint32_t(5)); }); });
(void)({ const Value t99819 = P14_48435; ({ const Value t99820[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_48437}; invoke(t99819, NM(245), SITE(65786), t99820, uint32_t(2)); }); });
(void)({ Value t99833 = get(K_48429, NM(128), SITE(65796)); ({ const Value t99832 = ({ const Value t99821 = K_48429; ({ const Value t99822[] = {({ const Value t99823 = K_48429; ({ const Value t99824[] = {({ const Value t99825 = K_48429; ({ const Value t99826[] = {({ const Value t99827 = get(K_48429, NM(171), SITE(65787)); ({ const Value t99828[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t99827, NM(267), SITE(65788), t99828, uint32_t(1)); }); }), get(get(K_48429, NM(171), SITE(65789)), NM(78), SITE(65790)), Value(0.4)}; invoke(t99825, NM(234), SITE(65791), t99826, uint32_t(3)); }); }), G.WARM5_460, Value((0.8 * num(({ const Value t99829 = get(K_48429, NM(171), SITE(65792)); ({ const Value t99830[] = {({ const Value t99831[] = {Value(9.0)}; call(r_48432, undefined, t99831, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t99829, NM(101), SITE(65793), t99830, uint32_t(4)); }); }))))}; invoke(t99823, NM(234), SITE(65794), t99824, uint32_t(3)); }); })}; invoke(t99821, NM(233), SITE(65795), t99822, uint32_t(1)); }); }); set(t99833, NM(25), t99832, SITE(65797)); t99832; }); });
for (Walk t99834(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t99834.next();) { const Value t99835 = listOf(t99834.now()); Value a2_48439 = element(t99835, 0.0); Value b_48440 = element(t99835, 1.0);
(void)({ const Value t99836 = get(K_48429, NM(128), SITE(65798)); ({ const Value t99837[] = {({ const Value t99838 = P14_48435; ({ const Value t99839[] = {a2_48439}; invoke(t99838, NM(83), SITE(65799), t99839, uint32_t(1)); }); }), ({ const Value t99840 = P14_48435; ({ const Value t99841[] = {b_48440}; invoke(t99840, NM(241), SITE(65800), t99841, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_48433))), Value(Jmax(1.1, (1.5 * m3_48433)))}; invoke(t99836, NM(44), SITE(65801), t99837, uint32_t(4)); }); });
}
return undefined;
}
// strandkorb 12209
Value w7194(const Call& c) { Globals& G = *now_; (void)c;     Value K_48734 = c[0]; Value q2_48735 = c[1]; Value T4_48736 = c[2]; 
if (less(get(get(K_48734, NM(120), SITE(66323)), NM(104), SITE(66324)), Value(9.0), 0)) {
return undefined;
}
double n3_48737 = (5.0 + double(i32((num(({ const Value t100597 = T4_48736; ({ const Value t100598[] = {Value(1.0)}; invoke(t100597, NM(126), SITE(66325), t100598, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_48738 = 0.0;
for (; (e_48738 < n3_48737); (e_48738 = (e_48738 + 1.0))) {
{
Value X_48739 = ({ Value t100602 = ({ Value t100600 = get(T4_48736, NM(83), SITE(66326)); add(t100600, Value(((e_48738 - (n3_48737 / 2.0)) * 4.4))); }); add(t100602, Value((2.0 * num(({ const Value t100601[] = {get(q2_48735, NM(110), SITE(66327)), Value(e_48738)}; call(G.hash_224, undefined, t100601, uint32_t(2)); }))))); }); const Value t100605 = listOf(({ const Value t100603 = T4_48736; ({ const Value t100604[] = {X_48739}; invoke(t100603, NM(53), SITE(66328), t100604, uint32_t(1)); }); })); Value x_48740 = element(t100605, 0.0); Value y_48741 = element(t100605, 1.0); double m3_48742 = (num(get(T4_48736, NM(235), SITE(66329))) * 1.1); Value P14_48743 = ({ const Value t100606[] = {K_48734, x_48740, y_48741, Value(m3_48742), get(T4_48736, NM(239), SITE(66330)), Value((less(({ const Value t100607[] = {get(q2_48735, NM(110), SITE(66331)), Value(e_48738), Value(1.0)}; call(G.hash_224, undefined, t100607, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_463, undefined, t100606, uint32_t(6)); }); Value stripe_48744 = ({ Value t100609 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t100609, double(i32((num(({ const Value t100608[] = {get(q2_48735, NM(110), SITE(66332)), Value(e_48738), Value(2.0)}; call(G.hash_224, undefined, t100608, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t100610 = 0.8; set(get(K_48734, NM(128), SITE(66333)), NM(162), Value(t100610), SITE(66334)); t100610; });
(void)({ const Value t100611 = P14_48743; ({ const Value t100612[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t100613 = T4_48736; ({ const Value t100614[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t100613, NM(161), SITE(66335), t100614, uint32_t(1)); }); })}; invoke(t100611, NM(245), SITE(66336), t100612, uint32_t(2)); }); });
(void)({ const Value t100615 = P14_48743; ({ const Value t100616[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t100617 = T4_48736; ({ const Value t100618[] = {stripe_48744}; invoke(t100617, NM(161), SITE(66337), t100618, uint32_t(1)); }); })}; invoke(t100615, NM(245), SITE(66338), t100616, uint32_t(2)); }); });
}
} }
return undefined;
}
// draw 12415
Value w7215(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48848 = c[0]; Value r_48849 = c[1]; Value s2_48850 = c[2]; 
(void)({ const Value t100927 = P14_48848; ({ const Value t100928[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_479}; invoke(t100927, NM(82), SITE(66471), t100928, uint32_t(5)); }); });
(void)({ const Value t100929 = P14_48848; ({ const Value t100930[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t100931 = P14_48848; ({ const Value t100932[] = {G.SLATE2_485}; invoke(t100931, NM(249), SITE(66472), t100932, uint32_t(1)); }); })}; invoke(t100929, NM(245), SITE(66473), t100930, uint32_t(2)); }); });
(void)({ const Value t100933[] = {P14_48848, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_48850}; call(G.win_489, undefined, t100933, uint32_t(8)); });
(void)({ const Value t100934[] = {P14_48848, Value(42.0), Value(8.0), Value(9.0), G.SAND_479, G.SLATE2_485, add(s2_48850, Value(1.0))}; call(G.apse_492, undefined, t100934, uint32_t(7)); });
(void)({ const Value t100935 = P14_48848; ({ const Value t100936[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_479}; invoke(t100935, NM(82), SITE(66474), t100936, uint32_t(5)); }); });
for (Walk t100937(listed({Value(12.0), Value(21.0)})); t100937.next();) { Value b_48851 = t100937.now();
(void)({ const Value t100938 = P14_48848; ({ const Value t100939[] = {listed({listed({listed({Value(0.0), b_48851}), listed({Value(17.0), b_48851})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P14_48848, NM(235), SITE(66475))))))}; invoke(t100938, NM(246), SITE(66476), t100939, uint32_t(3)); }); });
}
(void)({ const Value t100940 = P14_48848; ({ const Value t100941[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_48850, made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t100940, NM(254), SITE(66477), t100941, uint32_t(10)); }); });
(void)({ const Value t100942 = P14_48848; ({ const Value t100943[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_48850, Value(2.0)), made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t100942, NM(254), SITE(66478), t100943, uint32_t(10)); }); });
(void)({ const Value t100944 = P14_48848; ({ const Value t100945[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t100944, NM(82), SITE(66479), t100945, uint32_t(5)); }); });
(void)({ const Value t100946 = P14_48848; ({ const Value t100947[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t100948 = P14_48848; ({ const Value t100949[] = {G.SLATE2_485}; invoke(t100948, NM(249), SITE(66480), t100949, uint32_t(1)); }); })}; invoke(t100946, NM(245), SITE(66481), t100947, uint32_t(2)); }); });
(void)({ const Value t100950 = P14_48848; ({ const Value t100951[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_479}; invoke(t100950, NM(82), SITE(66482), t100951, uint32_t(5)); }); });
(void)({ const Value t100952[] = {P14_48848, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_485, Value(0.3)}; call(G.tri_488, undefined, t100952, uint32_t(7)); });
(void)({ const Value t100953[] = {P14_48848, Value(8.5), Value(46.6)}; call(G.cross_490, undefined, t100953, uint32_t(3)); });
return undefined;
}
// function 12456
Value w7218(const Call& c) { (void)c;     Value __48863 = c[0]; Value e_48864 = c[1]; 
return listed({Value((3.4 + (num(e_48864) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// function 12520
Value w7228(const Call& c) { (void)c;   const Value K_48898 = c.fn->held_()[0]; const Value mat5_48904 = c.fn->held_()[1]; const Value css12_48900 = c.fn->held_()[2]; const Value mixc16_48901 = c.fn->held_()[3]; const Value z_48899 = c.fn->held_()[4]; const Value L3_48902 = c.fn->held_()[5]; const double dark5_48903 = num(c.fn->held_()[6]);  Value q2_48907 = c[0]; 
return (less(get(K_48898, NM(332), SITE(66548)), Value(0.3), 1) ? f7227(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_48900, mixc16_48901, K_48898, z_48899, L3_48902, dark5_48903) : ({ const Value t101059[] = {({ const Value t101060[] = {({ const Value t101061 = K_48898; ({ const Value t101062[] = {z_48899, ({ const Value t101063 = L3_48902; ({ const Value t101064[] = {q2_48907}; invoke(t101063, NM(377), SITE(66545), t101064, uint32_t(1)); }); })}; invoke(t101061, NM(284), SITE(66546), t101062, uint32_t(2)); }); }), get(L3_48902, NM(78), SITE(66547)), Value(dark5_48903)}; call(mixc16_48901, undefined, t101060, uint32_t(3)); })}; call(css12_48900, undefined, t101059, uint32_t(1)); }));
}
// function 13723
Value w7327(const Call& c) { (void)c;   const Value c2_49483 = c.fn->held_()[0];  Value p_49501 = c[0]; 
return ({ const Value t102580 = c2_49483; ({ const Value t102581[] = {({ Value t102582 = element(p_49501, 0.0); add(t102582, Value((num(element(p_49501, 2.0)) / 2.0))); }), element(p_49501, 1.0)}; invoke(t102580, NM(165), SITE(67583), t102581, uint32_t(2)); }); });
}
// css_ 13983
Value w7345(const Call& c) { Globals& G = *now_; (void)c;     Value K_49645 = c[0]; Value a2_49646 = c[1]; 
return ({ const Value t102943 = K_49645; ({ const Value t102944[] = {({ const Value t102945[] = {K_49645, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_49646) * num(({ const Value t102946 = get(K_49645, NM(171), SITE(67835)); ({ const Value t102947[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t102946, NM(101), SITE(67836), t102947, uint32_t(4)); }); }))))}; call(G.lamp_546, undefined, t102945, uint32_t(3)); })}; invoke(t102943, NM(233), SITE(67837), t102944, uint32_t(1)); }); });
}
// digger 15801
Value w7436(const Call& c) { Globals& G = *now_; (void)c;     Value K_50420 = c[0]; Value i_50421 = c[1]; Value T4_50422 = c[2]; 
Value P14_50423 = f126(K_50420, T4_50422, made(SHAPE(183), {Value((less(({ const Value t105512 = T4_50422; ({ const Value t105513[] = {Value(1.0)}; invoke(t105512, NM(126), SITE(69623), t105513, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_50424 = ({ Value t105516 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t105516, double(i32((num(({ const Value t105514 = T4_50422; ({ const Value t105515[] = {Value(2.0)}; invoke(t105514, NM(126), SITE(69624), t105515, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_50425 = Jmax(1.7, (3.0 * num(get(T4_50422, NM(235), SITE(69625))))); double sw_50426 = (5.0 * std::sin(num(({ double t105517 = (num(get(K_50420, NM(123), SITE(69626))) * 0.03); add(Value(t105517), get(i_50421, NM(106), SITE(69627))); })))); double t_50427 = (num(get(K_50420, NM(123), SITE(69628))) * 0.3);
for (Walk t105518(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t105518.next();) { Value a3_50431 = t105518.now();
(void)({ const Value t105519 = P14_50423; ({ const Value t105520[] = {a3_50431, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t105519, NM(82), SITE(69629), t105520, uint32_t(5)); }); });
}
(void)({ const Value t105521 = P14_50423; ({ const Value t105522[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_50424}; invoke(t105521, NM(82), SITE(69630), t105522, uint32_t(5)); }); });
(void)({ const Value t105523 = P14_50423; ({ const Value t105524[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_50424}; invoke(t105523, NM(82), SITE(69631), t105524, uint32_t(5)); }); });
(void)({ const Value t105525 = P14_50423; ({ const Value t105526[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_50421, NM(106), SITE(69632)), made(SHAPE(427), {Value(1.0)})}; invoke(t105525, NM(254), SITE(69633), t105526, uint32_t(10)); }); });
(void)({ const Value t105527 = P14_50423; ({ const Value t105528[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_50426))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_50426 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_50424, Value(Jmax(1.0, (1.1 * num(get(T4_50422, NM(235), SITE(69634))))))}; invoke(t105527, NM(246), SITE(69635), t105528, uint32_t(3)); }); });
(void)({ const Value t105529 = P14_50423; ({ const Value t105530[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_50426))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_50426))})}), Value(14.0), q2_50424, Value((w_50425 * 0.5))}; invoke(t105529, NM(256), SITE(69636), t105530, uint32_t(5)); }); });
(void)({ const Value t105531 = P14_50423; ({ const Value t105532[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_50426)), Value(2.6), q2_50424}; invoke(t105531, NM(247), SITE(69637), t105532, uint32_t(6)); }); });
(void)({ const Value t105533 = P14_50423; ({ const Value t105534[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_50424, Value((w_50425 * 0.5))}; invoke(t105533, NM(256), SITE(69638), t105534, uint32_t(5)); }); });
(void)({ const Value t105535 = P14_50423; ({ const Value t105536[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t105535, NM(82), SITE(69639), t105536, uint32_t(5)); }); });
(void)({ const Value t105537 = P14_50423; ({ const Value t105538[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_50424}; invoke(t105537, NM(247), SITE(69640), t105538, uint32_t(6)); }); });
(void)({ const Value t105539 = P14_50423; ({ const Value t105540[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_50424, Value((w_50425 * 0.4))}; invoke(t105539, NM(256), SITE(69641), t105540, uint32_t(5)); }); });
double a2_50428 = (-96.0); double b_50429 = (14.0 + sw_50426);
(void)({ const Value t105541 = P14_50423; ({ const Value t105542[] = {Value(a2_50428), Value(b_50429), Value(10.5), null}; invoke(t105541, NM(231), SITE(69642), t105542, uint32_t(4)); }); });
(void)({ const Value t105543 = P14_50423; ({ const Value t105544[] = {Value(a2_50428), Value(b_50429), Value(7.6), q2_50424}; invoke(t105543, NM(231), SITE(69643), t105544, uint32_t(4)); }); });
Value l_50430 = Value(array());
{ double e_50432 = 0.0;
for (; (e_50432 < 14.0); (e_50432 = (e_50432 + 1.0))) {
{
double u_50433 = (t_50427 + (({ double t105546 = e_50432; (t105546 * G.TAU7_390); }) / 14.0));
(void)({ const Value t105547 = l_50430; ({ const Value t105548[] = {listed({listed({Value((a2_50428 + (std::cos(u_50433) * 7.6))), Value((b_50429 + (std::sin(u_50433) * 7.6)))}), listed({Value((a2_50428 + (std::cos(u_50433) * 11.4))), Value((b_50429 + (std::sin(u_50433) * 11.4)))}), listed({Value((a2_50428 + (std::cos((u_50433 + 0.2)) * 11.2))), Value((b_50429 + (std::sin((u_50433 + 0.2)) * 11.2)))})})}; invoke(t105547, NM(2), SITE(69644), t105548, uint32_t(1)); }); });
}
} }
(void)({ const Value t105549 = P14_50423; ({ const Value t105550[] = {l_50430, q2_50424, Value(Jmax(1.0, (1.1 * num(get(T4_50422, NM(235), SITE(69645))))))}; invoke(t105549, NM(246), SITE(69646), t105550, uint32_t(3)); }); });
(void)({ const Value t105551 = P14_50423; ({ const Value t105552[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105551, NM(257), SITE(69647), t105552, uint32_t(4)); }); });
for (Walk t105553(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t105553.next();) { const Value t105554 = listOf(t105553.now()); Value u_50434 = element(t105554, 0.0); Value v_50435 = element(t105554, 1.0);
(void)({ const Value t105555 = P14_50423; ({ const Value t105556[] = {u_50434, v_50435, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t105555, NM(257), SITE(69648), t105556, uint32_t(5)); }); });
}
(void)({ const Value t105557 = P14_50423; ({ const Value t105558[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t105557, NM(259), SITE(69649), t105558, uint32_t(5)); }); });
(void)({ const Value t105559 = P14_50423; ({ const Value t105560[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_50421, NM(106), SITE(69650)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t105559, NM(245), SITE(69651), t105560, uint32_t(2)); }); });
if (less(get(get(K_50420, NM(120), SITE(69652)), NM(488), SITE(69653)), Value(0.3), 0)) {
{ double e_50436 = 0.0;
for (; (e_50436 < 4.0); (e_50436 = (e_50436 + 1.0))) {
(void)({ const Value t105562 = P14_50423; ({ const Value t105563[] = {Value(((a2_50428 - 4.0) + (e_50436 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t105562, NM(260), SITE(69654), t105563, uint32_t(8)); }); });
} }
}
return undefined;
}
// pier 16062
Value w7455(const Call& c) { Globals& G = *now_; (void)c;     Value K_50586 = c[0]; Value i_50587 = c[1]; Value T4_50588 = c[2]; 
Value y_50589 = ({ const Value t106001 = K_50586; ({ const Value t106002[] = {Value(0.0), get(i_50587, NM(108), SITE(69917))}; invoke(t106001, NM(297), SITE(69918), t106002, uint32_t(2)); }); }); Value P14_50590 = ({ Value t106006 = ({ Obj* t106003 = object(2); copyInto(t106003, T4_50588); t106003->put(NM(8), y_50589); Value{t106003}; }); f126(K_50586, t106006, made(SHAPE(183), {Value((less(({ const Value t106004 = T4_50588; ({ const Value t106005[] = {Value(1.0)}; invoke(t106004, NM(126), SITE(69919), t106005, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D9_50591 = 4.4; Value w_50592 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_50593 = Value(array());
{ double a2_50594 = (-130.0);
for (; (a2_50594 <= 130.0); (void)(a2_50594 = (a2_50594 + 9.0))) {
(void)({ const Value t106008 = l_50593; ({ const Value t106009[] = {listed({listed({Value(a2_50594), Value((-0.4))}), listed({Value(a2_50594), Value(D9_50591)})})}; invoke(t106008, NM(2), SITE(69920), t106009, uint32_t(1)); }); });
} }
(void)({ const Value t106010 = P14_50590; ({ const Value t106011[] = {l_50593, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_50588, NM(235), SITE(69921))))))}; invoke(t106010, NM(246), SITE(69922), t106011, uint32_t(3)); }); });
(void)({ const Value t106012 = P14_50590; ({ const Value t106013[] = {Value((-132.0)), Value(D9_50591), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t106012, NM(82), SITE(69923), t106013, uint32_t(5)); }); });
(void)({ const Value t106014 = P14_50590; ({ const Value t106015[] = {listed({listed({listed({Value((-132.0)), Value((D9_50591 + 1.7))}), listed({Value(132.0), Value((D9_50591 + 1.7))})})}), w_50592, Value(0.9)}; invoke(t106014, NM(246), SITE(69924), t106015, uint32_t(3)); }); });
(void)({ const Value t106016 = P14_50590; ({ const Value t106017[] = {Value((-24.0)), Value((D9_50591 + 0.7)), Value(48.0), Value(5.6), w_50592}; invoke(t106016, NM(82), SITE(69925), t106017, uint32_t(5)); }); });
(void)({ const Value t106018 = P14_50590; ({ const Value t106019[] = {listed({listed({Value((-26.0)), Value((D9_50591 + 6.1))}), listed({Value((-20.0)), Value((D9_50591 + 9.6))}), listed({Value(20.0), Value((D9_50591 + 9.6))}), listed({Value(26.0), Value((D9_50591 + 6.1))})}), ({ const Value t106020 = P14_50590; ({ const Value t106021[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t106020, NM(249), SITE(69926), t106021, uint32_t(1)); }); })}; invoke(t106018, NM(245), SITE(69927), t106019, uint32_t(2)); }); });
(void)({ const Value t106022 = P14_50590; ({ const Value t106023[] = {Value((-22.0)), Value((D9_50591 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_50587, NM(106), SITE(69928)), made(SHAPE(427), {Value(1.0)})}; invoke(t106022, NM(254), SITE(69929), t106023, uint32_t(10)); }); });
for (Walk t106024(listed({Value((-21.0)), Value(13.0)})); t106024.next();) { Value a2_50595 = t106024.now();
{
(void)({ const Value t106025 = P14_50590; ({ const Value t106026[] = {a2_50595, Value((D9_50591 + 0.7)), Value(8.0), Value(10.0), w_50592}; invoke(t106025, NM(82), SITE(69930), t106026, uint32_t(5)); }); });
(void)({ const Value t106027 = P14_50590; ({ const Value t106028[] = {listed({listed({Value((num(a2_50595) - 1.0)), Value((D9_50591 + 10.6))}), listed({add(a2_50595, Value(1.0)), Value((D9_50591 + 14.0))}), listed({add(a2_50595, Value(4.0)), Value((D9_50591 + 18.0))}), listed({add(a2_50595, Value(7.0)), Value((D9_50591 + 14.0))}), listed({add(a2_50595, Value(9.0)), Value((D9_50591 + 10.6))})}), ({ const Value t106029 = P14_50590; ({ const Value t106030[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t106029, NM(249), SITE(69931), t106030, uint32_t(1)); }); })}; invoke(t106027, NM(245), SITE(69932), t106028, uint32_t(2)); }); });
(void)({ const Value t106031 = P14_50590; ({ const Value t106032[] = {add(a2_50595, Value(2.0)), Value((D9_50591 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_50587, NM(106), SITE(69933)), a2_50595), made(SHAPE(427), {Value(1.0)})}; invoke(t106031, NM(254), SITE(69934), t106032, uint32_t(10)); }); });
}
}
{ double e_50596 = 0.0;
for (; (e_50596 < 14.0); (e_50596 = (e_50596 + 1.0))) {
(void)({ const Value t106034 = P14_50590; ({ const Value t106035[] = {Value(((-128.0) + (e_50596 * 19.6))), Value((D9_50591 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_50596)))}; invoke(t106034, NM(257), SITE(69935), t106035, uint32_t(6)); }); });
} }
{ double e_50597 = 0.0;
for (; (e_50597 < 14.0); (e_50597 = (e_50597 + 1.0))) {
if ((less(get(get(K_50586, NM(171), SITE(69936)), NM(352), SITE(69937)), Value((-5.0)), 1) && less(get(get(K_50586, NM(120), SITE(69938)), NM(103), SITE(69939)), Value(0.2), 0))) {
(void)({ const Value t106037 = P14_50590; ({ const Value t106038[] = {Value(({ double t106040 = ((-120.0) + (e_50597 * 18.0)); (t106040 + (7.0 * std::sin(({ double t106039 = (num(get(K_50586, NM(123), SITE(69940))) * 0.07); (t106039 + (e_50597 * 2.3)); })))); })), Value((D9_50591 + 0.7)), Value(0.6), Value(1.7), ({ Value t106041 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t106041, Jmod(e_50597, 4.0)); }), Value(false)}; invoke(t106037, NM(82), SITE(69941), t106038, uint32_t(6)); }); });
}
} }
(void)({ const Value t106042[] = {K_50586, P14_50590, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror_403, undefined, t106042, uint32_t(5)); });
return undefined;
}
// function 16227
Value w7465(const Call& c) { Globals& G = *now_; (void)c;     Value K_50669 = c[0]; Value i_50670 = c[1]; Value T4_50671 = c[2]; 
if (less(({ const Value t106288 = get(K_50669, NM(78), SITE(70091)); ({ const Value t106289[] = {get(i_50670, NM(77), SITE(70092)), get(i_50670, NM(108), SITE(70093))}; invoke(t106288, NM(53), SITE(70094), t106289, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P14_50672 = f126(K_50669, T4_50671, made(SHAPE(807), {({ const Value t106290 = K_50669; ({ const Value t106291[] = {Value(0.8), get(T4_50671, NM(235), SITE(70095))}; invoke(t106290, NM(30), SITE(70096), t106291, uint32_t(2)); }); })})); Value w_50673 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on13_50674 = ({ const Value t106292 = get(K_50669, NM(171), SITE(70097)); ({ const Value t106293[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t106292, NM(101), SITE(70098), t106293, uint32_t(4)); }); });
(void)({ const Value t106294 = P14_50672; ({ const Value t106295[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t106294, NM(82), SITE(70099), t106295, uint32_t(5)); }); });
(void)({ const Value t106296 = P14_50672; ({ const Value t106297[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t106296, NM(82), SITE(70100), t106297, uint32_t(5)); }); });
(void)({ const Value t106298 = P14_50672; ({ const Value t106299[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t106298, NM(82), SITE(70101), t106299, uint32_t(5)); }); });
(void)({ const Value t106300 = P14_50672; ({ const Value t106301[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_50673, Value(5.4)}; invoke(t106300, NM(255), SITE(70102), t106301, uint32_t(6)); }); });
(void)({ const Value t106302 = P14_50672; ({ const Value t106303[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t106302, NM(82), SITE(70103), t106303, uint32_t(5)); }); });
(void)({ const Value t106304 = P14_50672; ({ const Value t106305[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t106306 = K_50669; ({ const Value t106307[] = {({ const Value t106308 = K_50669; ({ const Value t106309[] = {({ const Value t106310 = get(K_50669, NM(171), SITE(70104)); ({ const Value t106311[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t106310, NM(267), SITE(70105), t106311, uint32_t(1)); }); }), G.WARM4_392, on13_50674}; invoke(t106308, NM(234), SITE(70106), t106309, uint32_t(3)); }); })}; invoke(t106306, NM(233), SITE(70107), t106307, uint32_t(1)); }); })}; invoke(t106304, NM(82), SITE(70108), t106305, uint32_t(5)); }); });
(void)({ const Value t106312 = P14_50672; ({ const Value t106313[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t106312, NM(245), SITE(70109), t106313, uint32_t(2)); }); });
(void)({ const Value t106314 = P14_50672; ({ const Value t106315[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_396, Value(1.0)}; invoke(t106314, NM(151), SITE(70110), t106315, uint32_t(8)); }); });
(void)({ const Value t106316 = P14_50672; ({ const Value t106317[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_50670, NM(106), SITE(70111))}; invoke(t106316, NM(254), SITE(70112), t106317, uint32_t(9)); }); });
if (less(on13_50674, Value(0.02), 1)) {
{
Value a2_50675 = ({ double t106319 = (({ Value t106318 = get(K_50669, NM(123), SITE(70113)); (num(t106318) * G.TAU7_390); }) / 12.0); add(Value(t106319), get(i_50670, NM(106), SITE(70114))); });
for (Walk t106320(listed({Value(0.0), Value(M_PI)})); t106320.next();) { Value q2_50676 = t106320.now();
{
double u_50677 = std::cos(num(add(a2_50675, q2_50676))); double len2_50678 = ((150.0 * std::fabs(u_50677)) + 6.0); Value x_50679 = ({ const Value t106321 = P14_50672; ({ const Value t106322[] = {Value(7.7)}; invoke(t106321, NM(83), SITE(70115), t106322, uint32_t(1)); }); }); Value y_50680 = ({ const Value t106323 = P14_50672; ({ const Value t106324[] = {Value(29.4)}; invoke(t106323, NM(241), SITE(70116), t106324, uint32_t(1)); }); }); Value g_50681 = ({ const Value t106325 = get(K_50669, NM(128), SITE(70117)); ({ const Value t106326[] = {x_50679, Value(0.0), add(x_50679, Value((Jsign(u_50677) * len2_50678))), Value(0.0)}; invoke(t106325, NM(265), SITE(70118), t106326, uint32_t(4)); }); });
(void)({ const Value t106327 = g_50681; ({ const Value t106328[] = {Value(0.0), ({ const Value t106329 = K_50669; ({ const Value t106330[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on13_50674)))}; invoke(t106329, NM(233), SITE(70119), t106330, uint32_t(2)); }); })}; invoke(t106327, NM(43), SITE(70120), t106328, uint32_t(2)); }); });
(void)({ const Value t106331 = g_50681; ({ const Value t106332[] = {Value(1.0), ({ const Value t106333 = K_50669; ({ const Value t106334[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t106333, NM(233), SITE(70121), t106334, uint32_t(2)); }); })}; invoke(t106331, NM(43), SITE(70122), t106332, uint32_t(2)); }); });
(void)({ const Value t106335 = g_50681; set(get(K_50669, NM(128), SITE(70123)), NM(25), t106335, SITE(70124)); t106335; });
(void)({ const Value t106336 = get(K_50669, NM(128), SITE(70125)); invoke(t106336, NM(159), SITE(70126), nullptr, uint32_t(0)); });
(void)({ const Value t106337 = get(K_50669, NM(128), SITE(70127)); ({ const Value t106338[] = {x_50679, y_50680}; invoke(t106337, NM(166), SITE(70128), t106338, uint32_t(2)); }); });
(void)({ const Value t106339 = get(K_50669, NM(128), SITE(70129)); ({ const Value t106340[] = {add(x_50679, Value((Jsign(u_50677) * len2_50678))), Value((num(y_50680) - 5.0))}; invoke(t106339, NM(165), SITE(70130), t106340, uint32_t(2)); }); });
(void)({ const Value t106341 = get(K_50669, NM(128), SITE(70131)); ({ const Value t106342[] = {add(x_50679, Value((Jsign(u_50677) * len2_50678))), add(y_50680, Value(5.0))}; invoke(t106341, NM(165), SITE(70132), t106342, uint32_t(2)); }); });
(void)({ const Value t106343 = get(K_50669, NM(128), SITE(70133)); invoke(t106343, NM(161), SITE(70134), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106344 = P14_50672; ({ const Value t106345[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t106344, NM(259), SITE(70135), t106345, uint32_t(6)); }); });
}
}
return undefined;
}
// r 18964
Value f7682(Value a2_51820, Value b_51821, Value c2_51822, Box* n3_51823) { Globals& G = *now_; 
return ({ const Value t109095[] = {a2_51820, b_51821, c2_51822, (n3_51823->v = Value((num(n3_51823->v) + 1.0)))}; call(G.hash_224, undefined, t109095, uint32_t(4)); });
}
Value w7682(const Call& c) { (void)c; const Value a2_51820 = c.fn->held_()[0]; const Value b_51821 = c.fn->held_()[1]; const Value c2_51822 = c.fn->held_()[2]; Box* n3_51823 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f7682(a2_51820, b_51821, c2_51822, n3_51823)); }
// boardsOf 19660
Value w7691(const Call& c) { Globals& G = *now_; (void)c;     Value land_51840 = c[0]; 
return (truthy(({ const Value t109103[] = {land_51840}; call(G.countsDown_675, undefined, t109103, uint32_t(1)); })) ? G.STROKES_673 : G.ARROW_674);
}
// pick2 20764
Value w7731(const Call& c) { (void)c;     Value list5_51951 = c[0]; Value r_51952 = c[1]; 
double a2_51953 = (num(r_51952) * num(({ const Value t109317 = list5_51951; ({ const Value t109318[] = {Value(function(w7732, "", 2, {}, 2)), Value(0.0)}; invoke(t109317, NM(498), SITE(71928), t109318, uint32_t(2)); }); })));
for (Walk t109319(list5_51951); t109319.next();) { Value e_51956 = t109319.now();
if (((a2_51953 = ({ double t109320 = a2_51953; (t109320 - num(element(e_51956, 1.0))); })) <= 0.0)) {
return e_51956;
}
}
return element(list5_51951, 0.0);
}
// back 21906
Value w7845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_52458 = c[0]; Value tm_52459 = c[1]; 
if (equal(M7_52458, get(self, NM(830), SITE(73441)))) {
{
(void)({ const Value t110735 = made(SHAPE(1331), {Value(0.0), Value(true), Value((less(tm_52459, Value(2.2), 0) && less(get(M7_52458, NM(924), SITE(73442)), Value(0.4), 1)))}); set(self, NM(2727), t110735, SITE(73443)); t110735; });
if ((less(get(M7_52458, NM(924), SITE(73444)), Value(0.5), 1) && !truthy(get(self, NM(2743), SITE(73445))))) {
{
(void)({ const bool t110736 = true; set(self, NM(2743), Value(t110736), SITE(73446)); t110736; });
({ const Value t110737 = get(self, NM(2277), SITE(73447)); const Value t110739 = get(t110737, NM(533), SITE(73448)); const double t110740 = (num(t110739) + 1.0); set(t110737, NM(533), Value(t110740), SITE(73449)); t110740; });
}
}
if (less(get(M7_52458, NM(924), SITE(73450)), Value(0.1), 0)) {
(void)({ const bool t110741 = false; set(self, NM(2743), Value(t110741), SITE(73451)); t110741; });
}
}
} else {
{
(void)({ const double t110742 = 0.0; set(M7_52458, NM(519), Value(t110742), SITE(73452)); t110742; });
(void)({ const double t110743 = 0.0; set(M7_52458, NM(2302), Value(t110743), SITE(73453)); t110743; });
(void)({ const double t110744 = 0.0; set(M7_52458, NM(1993), Value(t110744), SITE(73454)); t110744; });
(void)({ const double t110745 = 0.4; set(M7_52458, NM(2728), Value(t110745), SITE(73455)); t110745; });
(void)({ const bool t110746 = true; set(M7_52458, NM(1022), Value(t110746), SITE(73456)); t110746; });
}
}
return undefined;
}
// find 22426
Value w7892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52702 = c[0]; Value t_52703 = c[1]; Value me_52704 = c[2]; Value W8_52705 = c[3]; Value t111280 = c[4]; if (t111280.undef()) t111280 = ({ const Value t111281 = self; ({ const Value t111282[] = {o_52702, t_52703, me_52704, W8_52705}; invoke(t111281, NM(74), SITE(74018), t111282, uint32_t(4)); }); }); Value list5_52706 = t111280; 
Value E2_52707 = ({ const Value t111283 = self; ({ const Value t111284[] = {o_52702, W8_52705}; invoke(t111283, NM(1305), SITE(74019), t111284, uint32_t(2)); }); }); Value h4_52708 = ({ const Value t111285[] = {o_52702}; call(G.halfOf_798, undefined, t111285, uint32_t(1)); }); Value z0_52709 = ({ const Value t111286 = self; ({ const Value t111287[] = {o_52702}; invoke(t111286, NM(108), SITE(74020), t111287, uint32_t(1)); }); }); Value lo_52710 = add(add(get(E2_52707, NM(1054), SITE(74021)), h4_52708), Value(0.05)); double hi_52711 = ((num(get(E2_52707, NM(624), SITE(74022))) - num(h4_52708)) - 0.05);
if (less(Value(hi_52711), lo_52710, 0)) {
return null;
}
for (Walk t111288(listed({Value(G.GAP_799), Value(G.TIGHT_800)})); t111288.next();) { Value gap3_52712 = t111288.now();
{
Box* best2_52713 = box(null);
Value at14_52714 = Value(function(w7893, "at14", 2, {lo_52710, Value(hi_52711), o_52702, z0_52709, h4_52708, list5_52706, gap3_52712, E2_52707, me_52704, Value(reinterpret_cast<uint64_t>(best2_52713), 0), self}, 2));
{ double l_52720 = 0.0;
for (; ({ double t111290 = l_52720; (t111290 < std::floor(num(add(get(get(E2_52707, NM(554), SITE(74023)), NM(115), SITE(74024)), Value(0.02))))); }); (l_52720 = (l_52720 + 1.0))) {
(void)({ const Value t111291[] = {Value(({ double t111293 = G.OURS_228; (t111293 + ({ double t111292 = G.LANE_227; (t111292 * l_52720); })); })), Value(0.0)}; call(at14_52714, undefined, t111291, uint32_t(2)); });
} }
{ double l_52721 = 0.0;
for (; ({ double t111295 = l_52721; (t111295 < std::floor(num(add(get(get(E2_52707, NM(554), SITE(74025)), NM(235), SITE(74026)), Value(0.02))))); }); (l_52721 = (l_52721 + 1.0))) {
(void)({ const Value t111296[] = {({ Value t111299 = ({ const Value t111297[] = {get(E2_52707, NM(554), SITE(74027))}; call(G.base_234, undefined, t111297, uint32_t(1)); }); add(t111299, Value(({ double t111298 = G.LANE_227; (t111298 * l_52721); }))); }), Value(0.0)}; call(at14_52714, undefined, t111296, uint32_t(2)); });
} }
(void)({ const Value t111300[] = {z0_52709, Value(0.0)}; call(at14_52714, undefined, t111300, uint32_t(2)); });
(void)({ const Value t111301[] = {lo_52710, Value(0.2)}; call(at14_52714, undefined, t111301, uint32_t(2)); });
(void)({ const Value t111302[] = {Value(hi_52711), Value(0.2)}; call(at14_52714, undefined, t111302, uint32_t(2)); });
for (Walk t111303(list5_52706); t111303.next();) { Value e_52722 = t111303.now();
{
(void)({ const Value t111304[] = {Value(((num(get(e_52722, NM(95), SITE(74028))) - num(h4_52708)) - num(gap3_52712))), Value(0.12)}; call(at14_52714, undefined, t111304, uint32_t(2)); });
(void)({ const Value t111305[] = {add(add(get(e_52722, NM(96), SITE(74029)), h4_52708), gap3_52712), Value(0.12)}; call(at14_52714, undefined, t111305, uint32_t(2)); });
}
}
if (truthy(best2_52713->v)) {
return best2_52713->v;
}
}
}
return null;
}
// way 22971
Value w7947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53011 = c[0]; Value t_53012 = c[1]; Value me_53013 = c[2]; Value W8_53014 = c[3]; Value t112061 = c[4]; if (t112061.undef()) t112061 = Value(false); Value ask2_53015 = t112061; 
Value S37_53016 = get(self, NM(601), SITE(74805));
(void)({ const Value t112062 = (less(get(o_53011, NM(114), SITE(74806)), Value(0.0), 1) ? o_53011 : null); set(S37_53016, NM(295), t112062, SITE(74807)); t112062; });
Value r_53017 = ({ const Value t112063 = self; ({ const Value t112064[] = {o_53011, t_53012, me_53013, W8_53014, ask2_53015}; invoke(t112063, NM(2775), SITE(74808), t112064, uint32_t(5)); }); });
(void)({ const Value t112065 = null; set(S37_53016, NM(295), t112065, SITE(74809)); t112065; });
return r_53017;
}
// halt 23771
Value w8008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53382 = c[0]; 
Value r_53383 = null;
for (Walk t113324(get(self, NM(2729), SITE(76159))); t113324.next();) { Value h4_53384 = t113324.now();
if (truthy(get(h4_53384, NM(271), SITE(76160)))) {
{
double d_53385 = ({ double t113326 = (({ double t113325 = (num(get(h4_53384, NM(77), SITE(76161))) - num(s2_53382)); (t113325 - num(get(h4_53384, NM(345), SITE(76162)))); }) - 7.5); (t113326 - (num(get(self, NM(58), SITE(76163))) / 2.0)); });
if ((((d_53385 > (-1.0)) && (!truthy(r_53383) || less(Value(d_53385), get(r_53383, NM(217), SITE(76164)), 0))) && !({ Value t113327 = get(self, NM(2797), SITE(76165)); equal(t113327, get(h4_53384, NM(77), SITE(76166))); }))) {
(void)(r_53383 = made(SHAPE(1354), {Value(d_53385), Value(0.0), get(h4_53384, NM(77), SITE(76167))}));
}
}
}
}
if ((!truthy(r_53383) || less(get(r_53383, NM(217), SITE(76168)), Value(260.0), 1))) {
return null;
}
for (Walk t113328(get(self, NM(183), SITE(76169))); t113328.next();) { Value o_53386 = t113328.now();
if (((less(get(o_53386, NM(114), SITE(76170)), Value(0.0), 1) && !truthy(get(o_53386, NM(523), SITE(76171)))) && (std::fabs(({ Value t113329 = get(o_53386, NM(53), SITE(76172)); (num(t113329) - Jmax(0.0, num(get(self, NM(924), SITE(76173))))); })) < 0.5))) {
{
double d_53387 = (({ double t113331 = (num(get(o_53386, NM(77), SITE(76174))) - num(s2_53382)); (t113331 - (num(({ Value t113330 = get(o_53386, NM(58), SITE(76175)); add(t113330, get(self, NM(58), SITE(76176))); })) / 2.0)); }) - 2.5);
if ((((d_53387 > (-1.0)) && less(Value(d_53387), get(r_53383, NM(217), SITE(76177)), 0)) && ({ Value t113332 = get(o_53386, NM(77), SITE(76178)); less(t113332, get(r_53383, NM(77), SITE(76179)), 0); }))) {
(void)(r_53383 = made(SHAPE(1354), {Value(d_53387), Value((less(get(o_53386, NM(167), SITE(76181)), Value(1.0), 0) ? 0.0 : (num(get(o_53386, NM(167), SITE(76180))) * 0.6))), get(r_53383, NM(77), SITE(76182))}));
}
}
}
}
return r_53383;
}
// drive 24897
Value w8069(const Call& c) { Globals& G = *now_; (void)c;     Value t_53746 = c[0]; 
return made(SHAPE(1374), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t114569[] = {Value((num(t_53746) * 5.0))}; call(G.sin2_844, undefined, t114569, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t114570[] = {Value((num(t_53746) * 0.8))}; call(G.sin2_844, undefined, t114570, uint32_t(1)); }))))});
}
// over 25028
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value t_53839 = c[0]; 
return made(SHAPE(1364), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t114736[] = {Value((num(t_53839) * 6.0))}; call(G.sin2_844, undefined, t114736, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// between 27865
Value w8191(const Call& c) { (void)c;     Value a2_54007 = c[0]; Value b_54008 = c[1]; Value k_54009 = c[2]; 
return (less(k_54009, Value(0.0), 2) ? a2_54007 : (less(k_54009, Value(1.0), 3) ? b_54008 : ({ const Value t114995 = a2_54007; ({ const Value t114996[] = {Value(function(w8192, "", 2, {b_54008, k_54009}, 2))}; invoke(t114995, NM(16), SITE(77761), t114996, uint32_t(1)); }); })));
}
// need 29438
Value w8285(const Call& c) { Globals& G = *now_; (void)c;     Value len2_54380 = c[0]; Value t115705 = c[1]; if (t115705.undef()) t115705 = Value(1.8); Value wid_54381 = t115705; 
Value k_54382 = add(add(Value(Jround((num(len2_54380) * 5.0))), TX(197)), wid_54381);
Value n3_54383 = ({ const Value t115706 = G.need__1022; ({ const Value t115707[] = {k_54382}; invoke(t115706, NM(176), SITE(78224), t115707, uint32_t(1)); }); });
if (({ Value t115708 = n3_54383; equal(t115708, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_54383 = Value(0.3));
for (; less(n3_54383, Value(6.0), 0); (void)(n3_54383 = add(n3_54383, Value(0.1)))) {
if (!truthy(get(({ Value t115712 = made(SHAPE(1414), {Value(0.0), get(G.STOP_672, NM(854), SITE(78225)), Value(0.0), len2_54380, Value(0.0), wid_54381}); Value t115713 = get(G.YARD_1000, NM(862), SITE(78226)); f757(t115712, t115713, Value(0.0), listed({made(SHAPE(1413), {({ const Value t115710[] = {add(({ double t115711 = (num(len2_54380) / 2.0); add(Value(t115711), n3_54383); }), Value(2.2)), get(G.STOP_672, NM(854), SITE(78227)), Value(4.4), Value(1.8)}; call(G.box3_1012, undefined, t115710, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(858), SITE(78228)))) {
break;
}
} }
(void)({ const Value t115714 = G.need__1022; ({ const Value t115715[] = {k_54382, n3_54383}; invoke(t115714, NM(179), SITE(78229), t115715, uint32_t(2)); }); });
}
}
return n3_54383;
}
// glow 30255
Value w8343(const Call& c) { (void)c;   const Value css12_54540 = c.fn->held_()[0]; const Value L3_54542 = c.fn->held_()[1];  Value t116288 = c[0]; if (t116288.undef()) t116288 = Value(1.0); Value al_54546 = t116288; 
return ({ const Value t116289[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_54542, NM(203), SITE(78738))))) * num(al_54546)))}; call(css12_54540, undefined, t116289, uint32_t(2)); });
}
// function 30548
Value w8382(const Call& c) { (void)c;     Value g2_54687 = c[0]; 
return Value(equal(get(g2_54687, NM(519), SITE(79146)), TX(932)));
}
// function 31207
Value w8421(const Call& c) { (void)c;   const Value S37_54857 = c.fn->held_()[0]; const Value v_54863 = c.fn->held_()[1];  Value c2_54873 = c[0]; 
return ({ const Value t117459 = Value(function(w8422, "", 0, {S37_54857, c2_54873, v_54863}, 0)); call(t117459, undefined, nullptr, uint32_t(0)); });
}
// ends 33946
Value w8470(const Call& c) { (void)c;     Value S37_54991 = c[0]; Value g_54992 = c[1]; 
return listed({Value(({ double t118052 = ({ Value t118051 = get(g_54992, NM(77), SITE(80240)); (num(t118051) - num(get(get(S37_54991, NM(929), SITE(80241)), NM(77), SITE(80242)))); }); (t118052 - (num(get(g_54992, NM(58), SITE(80243))) / 2.0)); })), Value(({ double t118054 = ({ Value t118053 = get(g_54992, NM(77), SITE(80244)); (num(t118053) - num(get(get(S37_54991, NM(929), SITE(80245)), NM(77), SITE(80246)))); }); (t118054 + (num(get(g_54992, NM(58), SITE(80247))) / 2.0)); })), Value((30.0 - num(get(g_54992, NM(854), SITE(80248)))))});
}
// function 35843
static Sleeper g8518(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55140 = c[0]; 
Value a2_55141 = ({ const Value t119117 = S37_55140; ({ const Value t119118[] = {TX(684)}; invoke(t119117, NM(920), SITE(81009), t119118, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119119 = a2_55141; ({ const Value t119120[] = {get(S37_55140, NM(7), SITE(81010)), get(S37_55140, NM(108), SITE(81011))}; invoke(t119119, NM(918), SITE(81012), t119120, uint32_t(2)); }); })});
(void)({ const Value t119121 = S37_55140; ({ const Value t119122[] = {TX(951), Value((-24.0)), a2_55141}; invoke(t119121, NM(902), SITE(81013), t119122, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119123 = a2_55141; ({ const Value t119124[] = {TX(692), Value(2.2)}; invoke(t119123, NM(922), SITE(81014), t119124, uint32_t(2)); }); })});
if (truthy(({ const Value t119125 = S37_55140; ({ const Value t119126[] = {Value(0.35)}; invoke(t119125, NM(221), SITE(81015), t119126, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119127 = a2_55141; ({ const Value t119128[] = {TX(762), Value(2.0)}; invoke(t119127, NM(922), SITE(81016), t119128, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119129 = a2_55141; ({ const Value t119130[] = {TX(1148), Value(1.6)}; invoke(t119129, NM(922), SITE(81017), t119130, uint32_t(2)); }); })});
(void)({ const Value t119131 = S37_55140; ({ const Value t119132[] = {TX(984), Value((-16.0)), a2_55141}; invoke(t119131, NM(902), SITE(81018), t119132, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119133 = a2_55141; ({ const Value t119134[] = {TX(765), Value(1.6)}; invoke(t119133, NM(922), SITE(81019), t119134, uint32_t(2)); }); })});
(void)({ const Value t119135 = S37_55140; ({ const Value t119136[] = {TX(984), Value((-16.0)), a2_55141}; invoke(t119135, NM(902), SITE(81020), t119136, uint32_t(3)); }); });
}
}
(void)({ const Value t119137 = S37_55140; ({ const Value t119138[] = {TX(1055), Value((-18.0)), a2_55141, Value(0.4)}; invoke(t119137, NM(902), SITE(81021), t119138, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119139 = a2_55141; ({ const Value t119140[] = {TX(788), Value(1.8)}; invoke(t119139, NM(922), SITE(81022), t119140, uint32_t(2)); }); })});
(void)({ const Value t119141 = S37_55140; ({ const Value t119142[] = {TX(784), Value((-24.0)), a2_55141, Value(0.6)}; invoke(t119141, NM(902), SITE(81023), t119142, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119143 = a2_55141; ({ const Value t119144[] = {TX(674), ({ const Value t119145 = S37_55140; ({ const Value t119146[] = {Value(5.0), Value(10.0)}; invoke(t119145, NM(115), SITE(81024), t119146, uint32_t(2)); }); }), made(SHAPE(104), {TX(694)})}; invoke(t119143, NM(922), SITE(81025), t119144, uint32_t(3)); }); })});
if (truthy(({ const Value t119147 = S37_55140; ({ const Value t119148[] = {Value(0.15)}; invoke(t119147, NM(221), SITE(81026), t119148, uint32_t(1)); }); }))) {
(void)({ const Value t119149 = S37_55140; ({ const Value t119150[] = {TX(936), Value((-22.0)), a2_55141}; invoke(t119149, NM(902), SITE(81027), t119150, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t119151 = a2_55141; invoke(t119151, NM(924), SITE(81028), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8518(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8518(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// life 37006
Value w8583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(601), SITE(81758)), NM(873), SITE(81759));
}
// stool 38259
Value w8771(const Call& c) { Globals& G = *now_; (void)c;     Value K_56042 = c[0]; Value a2_56043 = c[1]; Value x_56044 = c[2]; Value y_56045 = c[3]; Value m3_56046 = c[4]; Value t_56047 = c[5]; Value line8_56048 = c[6]; 
Value P14_56049 = ({ const Value t122107[] = {K_56042, a2_56043, x_56044, y_56045, m3_56046, line8_56048}; call(G.pen2_1184, undefined, t122107, uint32_t(6)); });
(void)({ const Value t122108 = P14_56049; ({ const Value t122109[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t122110[] = {({ const Value t122111 = get(a2_56043, NM(149), SITE(83403)); truthy(t122111) ? t122111 : TX(829); })}; call(t_56047, undefined, t122110, uint32_t(1)); })}; invoke(t122108, NM(278), SITE(83404), t122109, uint32_t(2)); }); });
return undefined;
}
// tinted 44567
Value w8953(const Call& c) { Globals& G = *now_; (void)c;     Value pic2_57082 = c[0]; Value c2_57083 = c[1]; 
(void)({ Value t124254 = G.dye_1300; if (t124254.none()) { t124254 = ({ const Value t124255 = global(NM(5), SITE(84824)); ({ const Value t124256[] = {TX(18)}; invoke(t124255, NM(39), SITE(84825), t124256, uint32_t(1)); }); }); G.dye_1300 = t124254; } t124254; });
(void)({ Value t124258 = G.dye_1300; ({ const Value t124257 = get(pic2_57082, NM(27), SITE(84826)); set(t124258, NM(27), t124257, SITE(84827)); t124257; }); });
(void)({ Value t124260 = G.dye_1300; ({ const Value t124259 = get(pic2_57082, NM(40), SITE(84828)); set(t124260, NM(40), t124259, SITE(84829)); t124259; }); });
Value x_57084 = ({ const Value t124261 = G.dye_1300; ({ const Value t124262[] = {TX(19)}; invoke(t124261, NM(41), SITE(84830), t124262, uint32_t(1)); }); });
(void)({ const Value t124263 = x_57084; ({ const Value t124264[] = {pic2_57082, Value(0.0), Value(0.0)}; invoke(t124263, NM(46), SITE(84831), t124264, uint32_t(3)); }); });
(void)({ const Value t124265 = TX(6916); set(x_57084, NM(220), t124265, SITE(84832)); t124265; });
(void)({ const Value t124266 = c2_57083; set(x_57084, NM(25), t124266, SITE(84833)); t124266; });
(void)({ const Value t124267 = x_57084; ({ const Value t124268[] = {Value(0.0), Value(0.0), get(G.dye_1300, NM(27), SITE(84834)), get(G.dye_1300, NM(40), SITE(84835))}; invoke(t124267, NM(44), SITE(84836), t124268, uint32_t(4)); }); });
return G.dye_1300;
}
// PEAK 44585
Value w8956(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t124273 = G.peak2_1304; if (t124273.none()) { t124273 = ({ const Value t124274[] = {TX(6919)}; call(G.make3_1296, undefined, t124274, uint32_t(1)); }); G.peak2_1304 = t124273; } t124273; });
}
// f3 44614
Value f8958(Value r_57093, double e_57094, Box* l_57089, double t_57091, Value R3_57086) { 
return ({ const Value t124282 = l_57089->v; ({ const Value t124283[] = {listed({Value((num(r_57093) * std::cos((t_57091 + (e_57094 / num(R3_57086)))))), Value((num(r_57093) * std::sin((t_57091 + (e_57094 / num(R3_57086))))))})}; invoke(t124282, NM(2), SITE(84839), t124283, uint32_t(1)); }); });
}
// function 44751
Value w8990(const Call& c) { (void)c;     Value t_57156 = c[0]; 
return ({ const Value t124469 = ({ const Value t124467 = t_57156; ({ const Value t124468[] = {TX(1)}; invoke(t124467, NM(20), SITE(84983), t124468, uint32_t(1)); }); }); ({ const Value t124470[] = {global(NM(228), SITE(84984))}; invoke(t124469, NM(16), SITE(84985), t124470, uint32_t(1)); }); });
}
// mouse 46162
Value w9067(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_1545;
}
// things 46267
Value w9098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57254 = c[0]; 
Value k_57255 = ({ const Value t124641[] = {Value((num(s2_57254) / 1000.0))}; call(G.floor4_1342, undefined, t124641, uint32_t(1)); });
return ({ const Value t124642 = self; ({ const Value t124643[] = {get(self, NM(2506), SITE(85078)), k_57255, Value(function(w9099, "", 0, {k_57255, self}, 2)), Value(40.0)}; invoke(t124642, NM(638), SITE(85079), t124643, uint32_t(4)); }); });
}
// mouth 46538
Value w9165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_57556 = c[0]; Value S03_57557 = c[1]; Value line8_57558 = c[2]; Value area5_57559 = c[3]; 
Value w_57560 = get(self, NM(4), SITE(85332));
for (Walk t125227(get(N8_57556, NM(944), SITE(85333))); t125227.next();) { Value i_57561 = t125227.now();
for (Walk t125228(listed({Value((-1.0)), Value(1.0)})); t125228.next();) { Value d_57562 = t125228.now();
{
Value e_57563 = ({ Value t125229 = get(i_57561, NM(77), SITE(85334)); add(t125229, Value((num(d_57562) * num(get(G.STOP_672, NM(100), SITE(85335)))))); }); Value a2_57564 = ({ const Value t125230[] = {e_57563, Value((num(e_57563) - (num(d_57562) * 46.0)))}; call(G.min9_1344, undefined, t125230, uint32_t(2)); }); Value b_57565 = ({ const Value t125231[] = {e_57563, Value((num(e_57563) - (num(d_57562) * 46.0)))}; call(G.max9_1345, undefined, t125231, uint32_t(2)); });
if ((less(b_57565, S03_57557, 0) || less(a2_57564, add(S03_57557, Value(G.CELL7_1338)), 3))) {
continue;
}
Value p_57566 = Value(array());
{ Value X_57567 = ({ const Value t125233[] = {a2_57564, S03_57557}; call(G.max9_1345, undefined, t125233, uint32_t(2)); });
for (; ({ Value t125235 = X_57567; less(t125235, add(({ const Value t125234[] = {b_57565, add(S03_57557, Value(G.CELL7_1338))}; call(G.min9_1344, undefined, t125234, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_57567 = add(X_57567, Value(5.0)))) {
(void)({ const Value t125236 = p_57566; ({ const Value t125237[] = {listed({X_57567, Value((({ Value t125241 = ({ const Value t125238[] = {({ const Value t125239 = w_57560; ({ const Value t125240[] = {X_57567}; invoke(t125239, NM(116), SITE(85336), t125240, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t125238, uint32_t(1)); }); (num(t125241) - G.OURS_228); }) + 0.1))})}; invoke(t125236, NM(2), SITE(85337), t125237, uint32_t(1)); }); });
} }
(void)({ const Value t125242[] = {p_57566, Value(0.07), Value(0.5)}; call(line8_57558, undefined, t125242, uint32_t(3)); });
for (Walk t125243(listed({Value((-G.TRACK_255)), Value(G.TRACK_255)})); t125243.next();) { Value u_57568 = t125243.now();
for (Walk t125244(listed({Value(0.0), Value(0.55)})); t125244.next();) { Value v_57569 = t125244.now();
{
Value q2_57570 = Value(array());
{ Value X_57571 = ({ const Value t125246[] = {Value((num(a2_57564) - 24.0)), S03_57557}; call(G.max9_1345, undefined, t125246, uint32_t(2)); });
for (; ({ Value t125248 = X_57571; less(t125248, add(({ const Value t125247[] = {add(b_57565, Value(24.0)), add(S03_57557, Value(G.CELL7_1338))}; call(G.min9_1344, undefined, t125247, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_57571 = add(X_57571, Value(5.0)))) {
{
double o_57572 = (num(u_57568) - ({ Value t125252 = ({ const Value t125249[] = {Value(({ double t125251 = ({ Value t125250 = X_57571; (num(t125250) - ((num(v_57569) * 12.0) * num(d_57562))); }); (t125251 - num(get(i_57561, NM(77), SITE(85338)))); }))}; call(G.slip_677, undefined, t125249, uint32_t(1)); }); (num(t125252) * num(get(G.STOP_672, NM(854), SITE(85339)))); }));
if (((o_57572 > (({ Value t125256 = ({ const Value t125253[] = {({ const Value t125254 = w_57560; ({ const Value t125255[] = {X_57571}; invoke(t125254, NM(116), SITE(85340), t125255, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t125253, uint32_t(1)); }); (num(t125256) - G.OURS_228); }) + 0.15)) && less(({ const Value t125257[] = {Value(({ double t125259 = ({ Value t125258 = X_57571; (num(t125258) - ((num(v_57569) * 12.0) * num(d_57562))); }); (t125259 - num(get(i_57561, NM(77), SITE(85341)))); }))}; call(G.slip_677, undefined, t125257, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t125260 = q2_57570; ({ const Value t125261[] = {listed({X_57571, Value(o_57572)})}; invoke(t125260, NM(2), SITE(85342), t125261, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t125262[] = {q2_57570, Value(0.34), Value(0.9), made(SHAPE(1520), {Value(1.0)})}; call(line8_57558, undefined, t125262, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// function 46672
Value w9191(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_57684 = c.fn->held_()[0]; const Value g_57686 = c.fn->held_()[1];  Value x_57689 = c[0]; Value y_57690 = c[1]; 
(void)(x_57689 = Value((num(x_57689) * num(P14_57684))));
(void)(y_57690 = Value((num(y_57690) * num(P14_57684))));
double i_57691 = std::floor(num(x_57689)); double j_57692 = std::floor(num(y_57690)); double u_57693 = (num(x_57689) - i_57691); double v_57694 = (num(y_57690) - j_57692); double s2_57696 = (((u_57693 * u_57693) * u_57693) * ((u_57693 * ((u_57693 * 6.0) - 15.0)) + 10.0)); double t_57697 = (((v_57694 * v_57694) * v_57694) * ((v_57694 * ((v_57694 * 6.0) - 15.0)) + 10.0));
return ({ const Value t125475[] = {({ const Value t125476[] = {Value(f9192(0.0, 0.0, u_57693, v_57694, j_57692, P14_57684, i_57691, g_57686)), Value(f9192(1.0, 0.0, (u_57693 - 1.0), v_57694, j_57692, P14_57684, i_57691, g_57686)), Value(s2_57696)}; call(G.mix3_221, undefined, t125476, uint32_t(3)); }), ({ const Value t125477[] = {Value(f9192(0.0, 1.0, u_57693, (v_57694 - 1.0), j_57692, P14_57684, i_57691, g_57686)), Value(f9192(1.0, 1.0, (u_57693 - 1.0), (v_57694 - 1.0), j_57692, P14_57684, i_57691, g_57686)), Value(s2_57696)}; call(G.mix3_221, undefined, t125477, uint32_t(3)); }), Value(t_57697)}; call(G.mix3_221, undefined, t125475, uint32_t(3)); });
}
// function 46738
Value w9200(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_57736 = c.fn->held_()[0]; const Value k_57737 = c.fn->held_()[1]; Box* n3_57738 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t125501 = c[0]; if (t125501.undef()) t125501 = Value(0.0); Value a2_57739 = t125501; Value t125502 = c[1]; if (t125502.undef()) t125502 = Value(1.0); Value b_57740 = t125502; 
return add(a2_57739, Value(({ double t125504 = (num(b_57740) - num(a2_57739)); (t125504 * num(({ const Value t125503[] = {seed2_57736, k_57737, (n3_57738->v = Value((num(n3_57738->v) + 1.0)))}; call(G.hash_224, undefined, t125503, uint32_t(3)); }))); })));
}
// step 48877
Value w9315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58583 = c[0]; Value t127279 = c[1]; if (t127279.undef()) t127279 = Value(object()); const Value t127280 = t127279; needObject(t127280); Value t127281 = get(t127280, NM(77), SITE(86520)); if (t127281.undef()) t127281 = Value(0.0); Value s2_58584 = t127281; Value t127282 = get(t127280, NM(167), SITE(86521)); if (t127282.undef()) t127282 = Value(0.0); Value v_58585 = t127282; Value t127283 = get(t127280, NM(122), SITE(86522)); if (t127283.undef()) t127283 = Value(12.0); Value t_58586 = t127283; Value t127284 = get(t127280, NM(1589), SITE(86523)); if (t127284.undef()) t127284 = Value(1.0); Value rate_58587 = t127284; 
if (truthy(get(self, NM(276), SITE(86524)))) {
{
(void)({ const Value t127287 = ({ const Value t127285 = get(self, NM(119), SITE(86525)); ({ const Value t127286[] = {s2_58584, t_58586}; invoke(t127285, NM(53), SITE(86526), t127286, uint32_t(2)); }); }); set(self, NM(1271), t127287, SITE(86527)); t127287; });
return get(self, NM(1271), SITE(86528));
}
}
(void)(dt_58583 = ({ const Value t127288[] = {dt_58583, Value(0.0), Value(0.5)}; call(G.clamp4_220, undefined, t127288, uint32_t(3)); }));
{
double e_58594 = (truthy(get(self, NM(1273), SITE(86529))) ? 1.0 : (1.0 - std::exp(((-num(dt_58583)) / 0.9)))); Value k_58595 = get(self, NM(56), SITE(86530));
for (Keys t127289(get(self, NM(2875), SITE(86531))); t127289.next();) { Value q3_58596 = t127289.now();
(void)({ const Value t127290 = get(self, NM(2875), SITE(86532)); const Value t127291 = q3_58596; const Value t127292 = element(t127290, t127291); const Value t127293 = add(t127292, Value((({ Value t127294 = element(get(self, NM(94), SITE(86533)), q3_58596); (num(t127294) - num(element(get(self, NM(2875), SITE(86534)), q3_58596))); }) * e_58594))); put(t127290, t127291, t127293); t127293; });
}
if (truthy(k_58595)) {
(void)({ const Value t127295 = get(self, NM(2885), SITE(86535)); const Value t127296 = Value(0.0); const Value t127297 = element(t127295, t127296); const Value t127298 = add(t127297, Value(({ double t127300 = ({ Value t127299 = element(get(element(G.SKIES_1415, k_58595), NM(128), SITE(86536)), 0.0); (num(t127299) - num(element(get(self, NM(2885), SITE(86537)), 0.0))); }); (t127300 * (less(element(get(self, NM(2885), SITE(86538)), 1.0), Value(0.001), 0) ? 1.0 : e_58594)); }))); put(t127295, t127296, t127298); t127298; });
}
(void)({ const Value t127301 = get(self, NM(2885), SITE(86539)); const Value t127302 = Value(1.0); const Value t127303 = element(t127301, t127302); const Value t127304 = add(t127303, Value((({ double t127305 = (truthy(k_58595) ? 1.0 : 0.0); (t127305 - num(element(get(self, NM(2885), SITE(86540)), 1.0))); }) * e_58594))); put(t127301, t127302, t127304); t127304; });
}
(void)({ const Value t127306 = self; const Value t127308 = get(t127306, NM(123), SITE(86541)); const Value t127309 = add(t127308, dt_58583); set(t127306, NM(123), t127309, SITE(86542)); t127309; });
(void)({ const Value t127310 = self; const Value t127312 = get(t127310, NM(1136), SITE(86543)); const Value t127313 = add(t127312, dt_58583); set(t127310, NM(1136), t127313, SITE(86544)); t127313; });
(void)({ const Value t127314 = s2_58584; set(self, NM(77), t127314, SITE(86545)); t127314; });
(void)({ const Value t127315 = t_58586; set(self, NM(122), t127315, SITE(86546)); t127315; });
(void)({ const Value t127316 = v_58585; set(self, NM(167), t127316, SITE(86547)); t127316; });
if (less(get(self, NM(853), SITE(86548)), Value(1.0), 0)) {
(void)({ const double t127319 = Jmin(1.0, num(({ Value t127318 = get(self, NM(853), SITE(86549)); add(t127318, Value(({ Value t127317 = dt_58583; (num(t127317) / num(get(self, NM(168), SITE(86550)))); }))); }))); set(self, NM(853), Value(t127319), SITE(86551)); t127319; });
}
(void)({ const double t127321 = Jmax(0.0, ({ Value t127320 = get(self, NM(949), SITE(86552)); (num(t127320) - num(dt_58583)); })); set(self, NM(949), Value(t127321), SITE(86553)); t127321; });
Value q2_58588 = get(self, NM(123), SITE(86554)); Value S37_58589 = get(self, NM(106), SITE(86555));
(void)({ const double t127327 = ({ double t127326 = ({ double t127324 = (0.5 * num(({ const Value t127322[] = {S37_58589, Value(97.0), Value((num(q2_58588) / 7.3))}; call(G.noise_225, undefined, t127322, uint32_t(3)); }))); (t127324 + (0.32 * num(({ const Value t127323[] = {S37_58589, Value(98.0), Value((num(q2_58588) / 2.7))}; call(G.noise_225, undefined, t127323, uint32_t(3)); })))); }); (t127326 + (0.18 * num(({ const Value t127325[] = {S37_58589, Value(99.0), Value((num(q2_58588) / 0.85))}; call(G.noise_225, undefined, t127325, uint32_t(3)); })))); }); set(self, NM(236), Value(t127327), SITE(86556)); t127327; });
Value o_58590 = ({ const Value t127328 = get(self, NM(119), SITE(86557)); ({ const Value t127329[] = {s2_58584, t_58586}; invoke(t127328, NM(53), SITE(86558), t127329, uint32_t(2)); }); });
Value R3_58591 = ({ const Value t127333 = ({ Value t127331; t127331 = ({ const Value t127332 = get(get(self, NM(78), SITE(86559)), NM(392), SITE(86560)); if (t127332.none()) goto L127330; element(t127332, get(o_58590, NM(376), SITE(86561))); }); L127330: t127331; }); truthy(t127333) ? t127333 : Value(object()); });
(void)({ const double t127334 = (truthy(get(R3_58591, NM(478), SITE(86562))) ? 1.0 : 0.0); set(self, NM(478), Value(t127334), SITE(86563)); t127334; });
(void)({ const Value t127336 = (equal(get(self, NM(939), SITE(86567)), TX(3223)) ? get(o_58590, NM(104), SITE(86564)) : ({ const Value t127335 = get(self, NM(2443), SITE(86565)); !t127335.none() ? t127335 : get(o_58590, NM(104), SITE(86566)); })); set(self, NM(2443), t127336, SITE(86568)); t127336; });
(void)({ const Value t127338 = ({ const Value t127337 = get(o_58590, NM(1630), SITE(86569)); !t127337.none() ? t127337 : get(o_58590, NM(104), SITE(86570)); }); set(self, NM(508), t127338, SITE(86571)); t127338; });
if (({ Value t127339 = get(self, NM(2883), SITE(86572)); equal(t127339, Value(G.RANDOM_1442)); })) {
{
if (truthy(get(self, NM(2891), SITE(86573)))) {
{
(void)({ const Value t127340 = self; ({ const Value t127341[] = {(equal(get(self, NM(2891), SITE(86575)), Value(1.0)) ? Value(0.0) : get(self, NM(2891), SITE(86574)))}; invoke(t127340, NM(1188), SITE(86576), t127341, uint32_t(1)); }); });
(void)(o_58590 = ({ const Value t127342 = get(self, NM(119), SITE(86577)); ({ const Value t127343[] = {s2_58584, t_58586}; invoke(t127342, NM(53), SITE(86578), t127343, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t127344 = self; ({ const Value t127345[] = {dt_58583, rate_58587}; invoke(t127344, NM(1679), SITE(86579), t127345, uint32_t(2)); }); });
}
}
}
(void)({ const Value t127346 = self; ({ const Value t127347[] = {dt_58583, o_58590}; invoke(t127346, NM(2907), SITE(86580), t127347, uint32_t(2)); }); });
if (truthy(get(self, NM(1273), SITE(86581)))) {
{
(void)({ const bool t127348 = false; set(self, NM(1273), Value(t127348), SITE(86582)); t127348; });
for (Keys t127349(get(self, NM(364), SITE(86583))); t127349.next();) { Value k_58597 = t127349.now();
(void)({ const double t127350 = 0.0; put(get(self, NM(364), SITE(86584)), k_58597, Value(t127350)); t127350; });
}
{ double i_58598 = 0.0;
for (; (i_58598 < 160.0); (i_58598 = (i_58598 + 1.0))) {
(void)({ const Value t127352 = self; ({ const Value t127353[] = {Value(3.0), o_58590, Value(12.0)}; invoke(t127352, NM(2908), SITE(86585), t127353, uint32_t(3)); }); });
} }
(void)(o_58590 = ({ const Value t127354 = get(self, NM(119), SITE(86586)); ({ const Value t127355[] = {s2_58584, t_58586}; invoke(t127354, NM(53), SITE(86587), t127355, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t127356 = self; ({ const Value t127357[] = {Value(({ Value t127358 = dt_58583; (num(t127358) * (less(get(self, NM(949), SITE(86588)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_58590, rate_58587}; invoke(t127356, NM(2908), SITE(86589), t127357, uint32_t(3)); }); });
}
(void)({ const Value t127359 = o_58590; set(self, NM(1271), t127359, SITE(86590)); t127359; });
double a2_58592 = ({ Value t127360 = get(o_58590, NM(103), SITE(86591)); (num(t127360) * (1.0 - num(get(o_58590, NM(889), SITE(86592))))); }); double b_58593 = ({ Value t127361 = get(o_58590, NM(103), SITE(86593)); (num(t127361) * num(get(o_58590, NM(889), SITE(86594)))); });
(void)({ const Value t127362 = get(o_58590, NM(184), SITE(86595)); set(self, NM(876), t127362, SITE(86596)); t127362; });
(void)({ const Value t127370 = ({ const Value t127363[] = {Value((1.0 - ({ double t127369 = ({ double t127368 = ({ double t127366 = ({ double t127364 = (((1.0 - (0.17 * Jpow(a2_58592, 1.2))) * (1.0 - (0.3 * b_58593))) * (1.0 - (0.26 * num(get(o_58590, NM(2906), SITE(86597)))))); (t127364 * (1.0 - (0.2 * num(get(o_58590, NM(2879), SITE(86598)))))); }); (t127366 * (1.0 - (0.3 * num(({ const Value t127365[] = {get(o_58590, NM(1181), SITE(86599)), Value(0.35), Value(1.0)}; call(G.ease_223, undefined, t127365, uint32_t(3)); }))))); }); (t127368 * (1.0 - (0.45 * (1.0 - num(({ const Value t127367[] = {get(o_58590, NM(184), SITE(86600)), Value(60.0), Value(420.0)}; call(G.ease_223, undefined, t127367, uint32_t(3)); })))))); }); (t127369 * (1.0 - (0.1 * num(get(o_58590, NM(1255), SITE(86601)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_220, undefined, t127363, uint32_t(3)); }); set(self, NM(480), t127370, SITE(86602)); t127370; });
(void)({ const Value t127371 = self; const Value t127373 = get(t127371, NM(2755), SITE(86603)); const Value t127374 = add(t127373, Value(({ double t127377 = ({ Value t127376 = ({ const Value t127375[] = {Value((num(get(o_58590, NM(84), SITE(86604))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_220, undefined, t127375, uint32_t(3)); }); (num(t127376) - num(get(self, NM(2755), SITE(86605)))); }); (t127377 * (1.0 - std::exp(((-num(dt_58583)) * 2.2)))); }))); set(t127371, NM(2755), t127374, SITE(86606)); t127374; });
(void)({ const Value t127380 = ({ const Value t127378 = self; ({ const Value t127379[] = {s2_58584, v_58585}; invoke(t127378, NM(1290), SITE(86607), t127379, uint32_t(2)); }); }); set(self, NM(2909), t127380, SITE(86608)); t127380; });
return o_58590;
}
// function 49864
Value w9391(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58953 = c.fn->held_()[0]; const Value e_58959 = c.fn->held_()[1];   
return ({ const Value t128726 = self; ({ const Value t128727[] = {K_58953, e_58959}; invoke(t128726, NM(940), SITE(87663), t128727, uint32_t(2)); }); });
}
// hitch 49966
Value w9401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59021 = c[0]; Value out10_59022 = c[1]; 
const Value t128877 = K_59021; needObject(t128877); Value here3_59023 = get(t128877, NM(120), SITE(87826));
if (truthy(({ const bool t128878 = !less(get(here3_59023, NM(2895), SITE(87827)), Value(1.4), 1); t128878 ? Value(t128878) : get(K_59021, NM(414), SITE(87828)); }))) {
return undefined;
}
double G16_59024 = 5200.0; Value S37_59025 = get(get(self, NM(4), SITE(87829)), NM(106), SITE(87830));
{ Box* i_59026 = box(Value(std::floor(((num(get(K_59021, NM(117), SITE(87831))) - 5.0) / G16_59024))));
for (bool t128879 = false;; t128879 = true) { if (t128879) { i_59026 = box(i_59026->v); (i_59026->v = Value((num(i_59026->v) + 1.0)));
 } if (!({ Value t128880 = i_59026->v; less(t128880, Value(std::floor((num(add(get(K_59021, NM(118), SITE(87832)), Value(5.0))) / G16_59024))), 2); })) break;
{
double X_59027 = (num(({ Value t128882 = add(i_59026->v, Value(0.2)); add(t128882, Value((0.6 * num(({ const Value t128881[] = {S37_59025, Value(1340.0), i_59026->v}; call(G.hash_224, undefined, t128881, uint32_t(3)); }))))); })) * G16_59024);
if (((((X_59027 < (num(get(K_59021, NM(117), SITE(87833))) - 3.0)) || less(Value(X_59027), add(get(K_59021, NM(118), SITE(87834)), Value(3.0)), 1)) || less(({ const Value t128883[] = {S37_59025, Value(1341.0), i_59026->v}; call(G.hash_224, undefined, t128883, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t128884 = K_59021; ({ const Value t128885[] = {Value(X_59027), Value(40.0)}; invoke(t128884, NM(305), SITE(87835), t128885, uint32_t(2)); }); })))) {
continue;
}
Value z_59028 = add(get(K_59021, NM(1472), SITE(87836)), Value(1.6));
(void)({ const Value t128886 = out10_59022; ({ const Value t128887[] = {listed({z_59028, Value(function(w9402, "", 0, {K_59021, z_59028, here3_59023, Value(X_59027), S37_59025, Value(reinterpret_cast<uint64_t>(i_59026), 0), self}, 2))})}; invoke(t128886, NM(2), SITE(87837), t128887, uint32_t(1)); }); });
}
} }
return undefined;
}
// mirror 50645
Value w9461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59545 = c[0]; Value front6_59546 = c[1]; Value rear2_59547 = c[2]; Value y_59548 = c[3]; Value m3_59549 = c[4]; 
const Value t129929 = K_59545; needObject(t129929); Value c2_59550 = get(t129929, NM(128), SITE(88727)); Value css12_59551 = get(t129929, NM(233), SITE(88728)); Value LAMP7_59552 = get(t129929, NM(1330), SITE(88729)); Value RED19_59553 = get(t129929, NM(1332), SITE(88730)); Value L3_59554 = get(t129929, NM(171), SITE(88731)); Value here3_59555 = get(t129929, NM(120), SITE(88732)); double a2_59556 = ({ double t129931 = (0.8 * num(({ const Value t129930[] = {Value((num(get(L3_59554, NM(203), SITE(88733))) * 1.2))}; call(G.clamp4_220, undefined, t129930, uint32_t(1)); }))); (t129931 * num(get(here3_59555, NM(488), SITE(88734)))); }); double h4_59557 = Jmin(9.0, (0.5 * num(m3_59549))); double wob_59558 = (std::sin(num(add(Value((num(get(K_59545, NM(123), SITE(88735))) * 9.0)), front6_59546))) * 0.5);
for (Walk t129932(listed({listed({front6_59546, LAMP7_59552, Value(0.8)}), listed({rear2_59547, RED19_59553, Value(0.75)})})); t129932.next();) { const Value t129933 = listOf(t129932.now()); Value x_59559 = element(t129933, 0.0); Value col_59560 = element(t129933, 1.0); Value k_59561 = element(t129933, 2.0);
{
Value g_59562 = ({ const Value t129934 = c2_59550; ({ const Value t129935[] = {Value(0.0), y_59548, Value(0.0), add(y_59548, Value(h4_59557))}; invoke(t129934, NM(265), SITE(88736), t129935, uint32_t(4)); }); });
(void)({ const Value t129936 = g_59562; ({ const Value t129937[] = {Value(0.0), ({ const Value t129938[] = {col_59560, Value((num(k_59561) * a2_59556))}; call(css12_59551, undefined, t129938, uint32_t(2)); })}; invoke(t129936, NM(43), SITE(88737), t129937, uint32_t(2)); }); });
(void)({ const Value t129939 = g_59562; ({ const Value t129940[] = {Value(1.0), ({ const Value t129941[] = {col_59560, Value(0.0)}; call(css12_59551, undefined, t129941, uint32_t(2)); })}; invoke(t129939, NM(43), SITE(88738), t129940, uint32_t(2)); }); });
(void)({ const Value t129942 = g_59562; set(c2_59550, NM(25), t129942, SITE(88739)); t129942; });
(void)({ const Value t129943 = c2_59550; ({ const Value t129944[] = {Value(((num(x_59559) - 0.9) + wob_59558)), y_59548, Value(1.8), Value(h4_59557)}; invoke(t129943, NM(44), SITE(88740), t129944, uint32_t(4)); }); });
(void)({ const double t129945 = 0.4; set(c2_59550, NM(45), Value(t129945), SITE(88741)); t129945; });
(void)({ const Value t129946 = c2_59550; ({ const Value t129947[] = {Value(((num(x_59559) - 2.6) + wob_59558)), y_59548, Value(5.2), Value((h4_59557 * 0.7))}; invoke(t129946, NM(44), SITE(88742), t129947, uint32_t(4)); }); });
(void)({ const double t129948 = 1.0; set(c2_59550, NM(45), Value(t129948), SITE(88743)); t129948; });
}
}
return undefined;
}
// hump 52040
Value w9601(const Call& c) { (void)c;     Value p_60399 = c[0]; Value G16_60400 = c[1]; Value t131711 = c[2]; if (t131711.undef()) t131711 = Value(0.0); Value pitch_60401 = t131711; Value t131712 = c[3]; if (t131712.undef()) t131712 = Value(0.0); Value j_60402 = t131712; Value t131713 = c[4]; if (t131713.undef()) t131713 = Value(object()); Value o_60403 = t131713; 
if (truthy(get(o_60403, NM(276), SITE(89910)))) {
return undefined;
}
const Value t131714 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_60404 = element(t131714, 0.0); Value hy2_60405 = element(t131714, 1.0); double a2_60406 = (((num(({ const Value t131715 = get(o_60403, NM(1279), SITE(89911)); truthy(t131715) ? t131715 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t131716 = p_60399; ({ const Value t131717[] = {Value(0.0), get(G16_60400, NM(126), SITE(89912)), Value(function(w9604, "", 1, {G16_60400, p_60399, hx7_60404, hy2_60405, Value(a2_60406)}, 2)), pitch_60401}; invoke(t131716, NM(431), SITE(89913), t131717, uint32_t(4)); }); });
return undefined;
}
// function 52706
Value w9652(const Call& c) { (void)c;   Box* seed2_60550 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_60550->v = Value(({ Value t132023 = seed2_60550->v; double(i32(num(t132023)) ^ i32(double(int32_t(u32(num(seed2_60550->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_60550->v = Value(({ Value t132024 = seed2_60550->v; double(i32(num(t132024)) ^ i32(double(u32(num(seed2_60550->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_60550->v = Value(({ Value t132025 = seed2_60550->v; double(i32(num(t132025)) ^ i32(double(int32_t(u32(num(seed2_60550->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_60550->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// window_ 53926
Value w9709(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60884 = c[0]; Value h4_60885 = c[1]; Value r_60886 = c[2]; Value p_60887 = c[3]; 
(void)(h4_60885 = Value(Jmod((Jmod(num(h4_60885), 24.0) + 24.0), 24.0)));
Value d_60888 = ({ const Value t132585[] = {get(L3_60884, NM(352), SITE(90438)), p_60887, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_1661, undefined, t132585, uint32_t(5)); });
if (less(d_60888, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r_60886, Value(0.968), 1)) {
return d_60888;
}
if (less(r_60886, Value(0.8), 1)) {
return Value(0.0);
}
double w_60889 = (1.0 / 50.0); double on13_60890 = (16.4 + (3.6 * num(({ const Value t132586[] = {Value(({ double t132587 = (num(r_60886) * 7.31); (t132587 + (num(p_60887) * 0.37)); }))}; call(G.frac3_1667, undefined, t132586, uint32_t(1)); })))); double off3_60891 = (21.0 + (3.1 * num(({ const Value t132588[] = {({ const Value t132589[] = {Value(({ double t132590 = (num(p_60887) * 5.17); (t132590 + (num(r_60886) * 2.3)); }))}; call(G.frac3_1667, undefined, t132589, uint32_t(1)); })}; call(G.S6_1662, undefined, t132588, uint32_t(1)); })))); double e_60892 = ({ double t132597 = ({ Value t132593 = ({ const Value t132591[] = {Value(((num(h4_60885) - on13_60890) / w_60889))}; call(G.clamp4_220, undefined, t132591, uint32_t(1)); }); (num(t132593) * num(({ const Value t132592[] = {Value(((off3_60891 - num(h4_60885)) / w_60889))}; call(G.clamp4_220, undefined, t132592, uint32_t(1)); }))); }); (t132597 + ({ Value t132596 = ({ const Value t132594[] = {Value(((num(add(h4_60885, Value(24.0))) - on13_60890) / w_60889))}; call(G.clamp4_220, undefined, t132594, uint32_t(1)); }); (num(t132596) * num(({ const Value t132595[] = {Value((((off3_60891 - num(h4_60885)) - 24.0) / w_60889))}; call(G.clamp4_220, undefined, t132595, uint32_t(1)); }))); })); }); double m0_60893 = (4.9 + (2.2 * num(({ const Value t132598[] = {Value((num(r_60886) * 13.7))}; call(G.frac3_1667, undefined, t132598, uint32_t(1)); })))); double m3_60894 = ((Jmod((num(r_60886) * 10.0), 1.0) < 0.62) ? ({ Value t132602 = ({ const Value t132599[] = {Value(((num(h4_60885) - m0_60893) / w_60889))}; call(G.clamp4_220, undefined, t132599, uint32_t(1)); }); (num(t132602) * num(({ const Value t132600[] = {Value((({ double t132601 = ((m0_60893 + 0.5) + (1.4 * num(p_60887))); (t132601 - num(h4_60885)); }) / w_60889))}; call(G.clamp4_220, undefined, t132600, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_60888) * Jmax(e_60892, m3_60894)));
}
// boulder 54718
Value w9761(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61185 = c[0]; 
Value l_61186 = Value(array()); Value c2_61187 = Value(array());
{ double i_61188 = 0.0;
for (; (i_61188 <= 7.0); (i_61188 = (i_61188 + 1.0))) {
{
double a2_61189 = (M_PI * (1.0 - (i_61188 / 7.0))); double r_61190 = (0.84 + (0.22 * num(({ const Value t133270[] = {s2_61185, Value(i_61188)}; call(G.hash_224, undefined, t133270, uint32_t(2)); })))); Value p_61191 = listed({Value(((std::cos(a2_61189) * r_61190) * (1.0 + (0.3 * num(({ const Value t133271[] = {s2_61185, Value(20.0)}; call(G.hash_224, undefined, t133271, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_61189), 0.72) * r_61190) * (0.7 + (0.2 * num(({ const Value t133272[] = {s2_61185, Value(21.0)}; call(G.hash_224, undefined, t133272, uint32_t(2)); })))))))});
(void)({ const Value t133273 = l_61186; ({ const Value t133274[] = {p_61191}; invoke(t133273, NM(2), SITE(90964), t133274, uint32_t(1)); }); });
if (((i_61188 > 1.0) && (i_61188 < 7.0))) {
(void)({ const Value t133275 = c2_61187; ({ const Value t133276[] = {p_61191}; invoke(t133275, NM(2), SITE(90965), t133276, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133282 = listed({({ Arr* t133277 = array(2); spread(t133277, c2_61187); spread(t133277, ({ const Value t133280 = ({ const Value t133279 = ({ const Value t133278 = c2_61187; invoke(t133278, NM(211), SITE(90966), nullptr, uint32_t(0)); }); invoke(t133279, NM(201), SITE(90967), nullptr, uint32_t(0)); }); ({ const Value t133281[] = {Value(function(w9762, "", 2, {s2_61185}, 2))}; invoke(t133280, NM(16), SITE(90968), t133281, uint32_t(1)); }); })); Value{t133277}; })}); set(l_61186, NM(243), t133282, SITE(90969)); t133282; });
return l_61186;
}
// edgeOf 54962
Value w9794(const Call& c) { Globals& G = *now_; (void)c;     Value col_61342 = c[0]; Value line8_61343 = c[1]; 
return ({ const Value t133559[] = {({ const Value t133560[] = {col_61342, line8_61343, Value(0.34)}; call(G.mixc2_1626, undefined, t133560, uint32_t(3)); }), ({ const Value t133561[] = {col_61342, G.BLACK7_1702, Value(0.66)}; call(G.mixc2_1626, undefined, t133561, uint32_t(3)); }), ({ const Value t133562[] = {Value(({ double t133564 = ({ double t133563 = (num(element(col_61342, 0.0)) * 0.3); (t133563 + (num(element(col_61342, 1.0)) * 0.59)); }); (t133564 + (num(element(col_61342, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_223, undefined, t133562, uint32_t(3)); })}; call(G.mixc2_1626, undefined, t133559, uint32_t(3)); });
}
// r 60179
Value w9889(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62001 = c.fn->held_()[0]; const Value e_62027 = c.fn->held_()[1];  Value n3_62033 = c[0]; 
return ({ const Value t135392[] = {get(i_62001, NM(106), SITE(92216)), e_62027, n3_62033}; call(G.hash_224, undefined, t135392, uint32_t(3)); });
}
// function 60438
Value w9911(const Call& c) { (void)c;     Value __62130 = c[0]; Value e_62131 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_62131) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_62131) * 0.22))), Value(1.7)})});
}
// behind2 60446
Value w9913(const Call& c) { Globals& G = *now_; (void)c;     Value K_62136 = c[0]; 
for (Walk t135749(get(K_62136, NM(197), SITE(92432))); t135749.next();) { Value i_62137 = t135749.now();
if (equal(get(i_62137, NM(56), SITE(92433)), TX(172))) {
{
if (equal(get(i_62137, NM(85), SITE(92434)), TX(7238))) {
(void)({ const Value t135750[] = {K_62136, i_62137, Value(7.0), Value(100.0)}; call(G.lift_1796, undefined, t135750, uint32_t(4)); });
}
}
}
}
return undefined;
}
// function 60505
Value w9926(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_62171 = c.fn->held_()[0]; const Value soft9_62174 = c.fn->held_()[1]; const Value low9_62172 = c.fn->held_()[2]; const Value more7_62173 = c.fn->held_()[3];  Value X_62175 = c[0]; Value z_62176 = c[1]; Value base10_62177 = c[2]; Value k_62178 = c[3]; Value sd_62179 = c[4]; Value w_62180 = c[5]; 
Value B12_62181 = ({ const Value t135817[] = {w_62180, X_62175}; call(G.far2_475, undefined, t135817, uint32_t(2)); }); double R3_62182 = (0.5 + (0.5 * num(({ const Value t135818[] = {sd_62179, add(Value(1430.0), k_62178), Value((num(X_62175) / ((num(z_62176) * 0.9) + 400.0)))}; call(G.noise_225, undefined, t135818, uint32_t(3)); })))); Value q2_62183 = ({ const Value t135819[] = {sd_62179, add(Value(1440.0), k_62178), Value((num(X_62175) / ((num(z_62176) * 0.16) + 80.0)))}; call(G.noise_225, undefined, t135819, uint32_t(3)); });
if (less(z_62176, Value(62.0), 0)) {
return Value(({ Value t135821 = add(V3_62171, Value(1.6)); Jmax(num(t135821), ({ double t135820 = (num(base10_62177) - 1.4); (t135820 + (0.3 * num(q2_62183))); })); }));
}
if (less(z_62176, Value(78.0), 0)) {
return Value((less(B12_62181, Value(90.0), 0) ? ({ Value t135822 = add(V3_62171, Value(1.4)); Jmax(num(t135822), (num(base10_62177) - 2.0)); }) : ({ Value t135823 = add(V3_62171, Value(0.9)); Jmax(num(t135823), (num(base10_62177) - 3.4)); })));
}
double d_62184 = Jmax(0.0, ((num(z_62176) - Jmax(70.0, num(B12_62181))) - 20.0)); Value up6_62185 = ({ Value t135828 = ({ Value t135827 = ({ const Value t135824[] = {Value((num(base10_62177) - 1.5)), add(V3_62171, Value(3.0)), ({ const Value t135825[] = {B12_62181, Value(80.0), Value(200.0)}; call(G.ease_223, undefined, t135825, uint32_t(3)); })}; call(G.mix3_221, undefined, t135824, uint32_t(3)); }); add(t135827, Value(({ double t135826 = (1.0 - std::exp(((-d_62184) / num(soft9_62174)))); (t135826 * num(add(low9_62172, Value((num(more7_62173) * R3_62182))))); }))); }); add(t135828, Value(((2.0 + (num(z_62176) * 0.003)) * num(q2_62183)))); });
return ({ const Value t135829[] = {Value((num(V3_62171) - 3.0)), up6_62185, ({ const Value t135830[] = {Value((num(z_62176) - num(B12_62181))), Value(((-12.0) - (num(z_62176) * 0.05))), Value((8.0 + (num(z_62176) * 0.05)))}; call(G.ease_223, undefined, t135830, uint32_t(3)); })}; call(G.mix3_221, undefined, t135829, uint32_t(3)); });
}
// function 61349
Value w10023(const Call& c) { (void)c;   const Value K_62579 = c.fn->held_()[0]; const Value q2_62580 = c.fn->held_()[1];  Value X_62585 = c[0]; 
return ({ const Value t136554 = get(K_62579, NM(78), SITE(92944)); ({ const Value t136555[] = {X_62585, get(q2_62580, NM(108), SITE(92945))}; invoke(t136554, NM(53), SITE(92946), t136555, uint32_t(2)); }); });
}
// function 63535
Value w10226(const Call& c) { (void)c;     const Value t139527 = listOf(c[0]); Value a2_63652 = element(t139527, 0.0); Value b_63653 = element(t139527, 1.0); 
return listed({add(a2_63652, Value((num(b_63653) * 0.2))), b_63653});
}
// species 65504
Value w10361(const Call& c) { (void)c;     Value r_64139 = c[0]; 
return (less(r_64139, Value(0.55), 0) ? listed({TX(7538), Value(0.8), Value(2.0)}) : (less(r_64139, Value(0.8), 0) ? listed({TX(7719), Value(7.0), Value(12.0)}) : listed({TX(7539), Value(0.8), Value(1.8)})));
}
// swimmers 67816
Value w10599(const Call& c) { Globals& G = *now_; (void)c;     Value K_65552 = c[0]; Value q2_65553 = c[1]; Value T4_65554 = c[2]; 
if (!truthy(({ const Value t143989[] = {K_65552, q2_65553}; call(G.byWater_2060, undefined, t143989, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t143990[] = {K_65552}; call(G.out5_2062, undefined, t143990, uint32_t(1)); }))) {
return undefined;
}
Value P14_65555 = f126(K_65552, T4_65554, undefined);
{ double e_65556 = 0.0;
for (; (e_65556 < 3.0); (e_65556 = (e_65556 + 1.0))) {
{
(void)({ const Value t143992 = P14_65555; ({ const Value t143993[] = {Value(((-4.0) + (e_65556 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t143994 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t143994, e_65556); }), Value(false)}; invoke(t143992, NM(82), SITE(97498), t143993, uint32_t(6)); }); });
(void)({ const Value t143995[] = {K_65552, q2_65553, Value(((-3.0) + (e_65556 * 2.7))), made(SHAPE(1683), {((e_65556 == 1.0) ? TX(959) : TX(866)), TX(7822), Value((truthy(double(i32(e_65556) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_65556)}; call(G.one4_2065, undefined, t143995, uint32_t(5)); });
}
} }
(void)({ const Value t143996 = K_65552; ({ const Value t143997[] = {add(get(q2_65553, NM(77), SITE(97499)), Value(5.0)), get(q2_65553, NM(108), SITE(97500)), ({ const Value t143998[] = {K_65552, get(q2_65553, NM(110), SITE(97501)), made(SHAPE(1684), {Value(1.0), TX(7823), TX(959)})}; call(G.kids_401, undefined, t143998, uint32_t(3)); })}; invoke(t143996, NM(125), SITE(97502), t143997, uint32_t(3)); }); });
(void)({ const Value t143999 = P14_65555; ({ const Value t144000[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t143999, NM(231), SITE(97503), t144000, uint32_t(4)); }); });
(void)({ const Value t144001 = P14_65555; ({ const Value t144002[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t144001, NM(231), SITE(97504), t144002, uint32_t(5)); }); });
return undefined;
}
// show4 68569
Value f10687(double k_66053, Value K_66034, Value c2_66038, Value x_66043, double r_66045, Value y_66044, Value i_66035, Value L3_66042, Value d_66041) { Globals& G = *now_; 
Value t_66054 = get(K_66034, NM(123), SITE(98280));
(void)({ const Value t145220 = f10688(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_66053), MISSING, K_66034, i_66035, L3_66042, d_66041); set(c2_66038, NM(25), t145220, SITE(98281)); t145220; });
(void)({ const Value t145221 = c2_66038; ({ const Value t145222[] = {Value((num(x_66043) - r_66045)), Value((num(y_66044) - r_66045)), Value((2.0 * r_66045)), Value((2.0 * r_66045))}; invoke(t145221, NM(44), SITE(98282), t145222, uint32_t(4)); }); });
if ((k_66053 == 0.0)) {
{ double e_66055 = 0.0;
for (; (e_66055 < 16.0); (e_66055 = (e_66055 + 1.0))) {
{
double lon_66056 = ({ double t145226 = ({ Value t145225 = ({ const Value t145224[] = {Value(e_66055), Value(1.0)}; call(G.hash_224, undefined, t145224, uint32_t(2)); }); (num(t145225) * G.TAU7_390); }); (t145226 + (num(t_66054) * 0.16)); }); double lat2_66057 = ((num(({ const Value t145227[] = {Value(e_66055), Value(2.0)}; call(G.hash_224, undefined, t145227, uint32_t(2)); })) - 0.5) * 2.0); double s2_66058 = std::sin(lon_66056); double z_66059 = std::cos(lon_66056);
if ((z_66059 < 0.0)) {
continue;
}
double w_66060 = (r_66045 * (0.16 + (0.24 * num(({ const Value t145228[] = {Value(e_66055), Value(3.0)}; call(G.hash_224, undefined, t145228, uint32_t(2)); })))));
(void)({ const Value t145229 = c2_66038; invoke(t145229, NM(159), SITE(98283), nullptr, uint32_t(0)); });
{ double q2_66061 = 0.0;
for (; (q2_66061 < 14.0); (q2_66061 = (q2_66061 + 1.0))) {
{
double a2_66062 = ({ double t145231 = (q2_66061 / 14.0); (t145231 * G.TAU7_390); }); double rr2_66063 = ({ double t145232 = (1.0 + (0.3 * std::sin(((a2_66062 * 3.0) + e_66055)))); (t145232 + (0.16 * std::sin(((a2_66062 * 5.0) + (e_66055 * 2.0))))); });
(void)({ const Value t145233 = c2_66038; ({ const Value t145234[] = {add(add(x_66043, Value(((r_66045 * s2_66058) * std::cos(lat2_66057)))), Value((((std::cos(a2_66062) * w_66060) * rr2_66063) * Jmax(0.1, z_66059)))), Value(((num(y_66044) - (r_66045 * std::sin(lat2_66057))) + (((std::sin(a2_66062) * w_66060) * 0.7) * rr2_66063)))}; invoke(t145233, NM(165), SITE(98284), t145234, uint32_t(2)); }); });
}
} }
(void)({ const Value t145235 = c2_66038; invoke(t145235, NM(164), SITE(98285), nullptr, uint32_t(0)); });
(void)({ const Value t145237 = f10688(((Jmod(e_66055, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t145236 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t145236, Jmod(e_66055, 3.0)); })), (0.5 + (0.5 * z_66059)), K_66034, i_66035, L3_66042, d_66041); set(c2_66038, NM(25), t145237, SITE(98286)); t145237; });
(void)({ const Value t145238 = c2_66038; invoke(t145238, NM(161), SITE(98287), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_66053 == 1.0)) {
{ double e_66064 = 0.0;
for (; (e_66064 < 26.0); (e_66064 = (e_66064 + 1.0))) {
{
double a2_66065 = ({ Value t145241 = ({ const Value t145240[] = {Value(e_66064), Value(5.0)}; call(G.hash_224, undefined, t145240, uint32_t(2)); }); (num(t145241) * G.TAU7_390); }); double q2_66066 = (std::sqrt(num(({ const Value t145242[] = {Value(e_66064), Value(6.0)}; call(G.hash_224, undefined, t145242, uint32_t(2)); }))) * 0.94); double w_66067 = (r_66045 * (0.04 + (0.13 * Jpow(num(({ const Value t145243[] = {Value(e_66064), Value(7.0)}; call(G.hash_224, undefined, t145243, uint32_t(2)); })), 2.0)))); double sq_66068 = std::sqrt((1.0 - ((q2_66066 * q2_66066) * 0.9)));
(void)({ const Value t145244 = c2_66038; invoke(t145244, NM(31), SITE(98288), nullptr, uint32_t(0)); });
(void)({ const Value t145245 = c2_66038; ({ const Value t145246[] = {add(x_66043, Value(((std::cos(a2_66065) * q2_66066) * r_66045))), add(y_66044, Value(((std::sin(a2_66065) * q2_66066) * r_66045)))}; invoke(t145245, NM(180), SITE(98289), t145246, uint32_t(2)); }); });
(void)({ const Value t145247 = c2_66038; ({ const Value t145248[] = {Value(a2_66065)}; invoke(t145247, NM(556), SITE(98290), t145248, uint32_t(1)); }); });
(void)({ const Value t145249 = c2_66038; invoke(t145249, NM(159), SITE(98291), nullptr, uint32_t(0)); });
(void)({ const Value t145250 = c2_66038; ({ const Value t145251[] = {Value(0.0), Value(0.0), Value((w_66067 * sq_66068)), Value(w_66067), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t145250, NM(160), SITE(98292), t145251, uint32_t(7)); }); });
(void)({ const Value t145252 = f10688((truthy(Jmod(e_66064, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K_66034, i_66035, L3_66042, d_66041); set(c2_66038, NM(25), t145252, SITE(98293)); t145252; });
(void)({ const Value t145253 = c2_66038; invoke(t145253, NM(161), SITE(98294), nullptr, uint32_t(0)); });
(void)({ const Value t145254 = c2_66038; invoke(t145254, NM(159), SITE(98295), nullptr, uint32_t(0)); });
(void)({ const Value t145255 = c2_66038; ({ const Value t145256[] = {Value(((-w_66067) * 0.12)), Value(((-w_66067) * 0.1)), Value(((w_66067 * sq_66068) * 0.8)), Value((w_66067 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t145255, NM(160), SITE(98296), t145256, uint32_t(7)); }); });
(void)({ const Value t145257 = f10688(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K_66034, i_66035, L3_66042, d_66041); set(c2_66038, NM(25), t145257, SITE(98297)); t145257; });
(void)({ const Value t145258 = c2_66038; invoke(t145258, NM(161), SITE(98298), nullptr, uint32_t(0)); });
(void)({ const Value t145259 = c2_66038; invoke(t145259, NM(38), SITE(98299), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_66053 == 2.0)) {
{ double j_66069 = 3.0;
for (; (j_66069 > 0.0); (j_66069 = (j_66069 - 1.0))) {
{ double e_66070 = 0.0;
for (; (e_66070 < 9.0); (e_66070 = (e_66070 + 1.0))) {
{
double a2_66071 = ({ double t145264 = ({ double t145263 = ({ double t145262 = (e_66070 / 9.0); (t145262 * G.TAU7_390); }); (t145263 + (j_66069 * 0.35)); }); (t145264 + (num(t_66054) * 0.05)); }); double w_66072 = ({ double t145266 = (r_66045 * (0.24 + (0.17 * j_66069))); (t145266 * (1.0 + (0.05 * std::sin(({ double t145265 = (num(t_66054) * 0.7); (t145265 + j_66069); }))))); });
(void)({ const Value t145267 = c2_66038; invoke(t145267, NM(159), SITE(98300), nullptr, uint32_t(0)); });
(void)({ const Value t145268 = c2_66038; ({ const Value t145269[] = {x_66043, Value((num(y_66044) - (r_66045 * 0.1)))}; invoke(t145268, NM(166), SITE(98301), t145269, uint32_t(2)); }); });
(void)({ const Value t145270 = c2_66038; ({ const Value t145271[] = {add(x_66043, Value(((std::cos((a2_66071 - 0.42)) * w_66072) * 1.2))), Value(((num(y_66044) - (r_66045 * 0.1)) + ((std::sin((a2_66071 - 0.42)) * w_66072) * 1.2))), add(x_66043, Value(((std::cos(a2_66071) * w_66072) * 1.5))), Value(((num(y_66044) - (r_66045 * 0.1)) + ((std::sin(a2_66071) * w_66072) * 1.5)))}; invoke(t145270, NM(212), SITE(98302), t145271, uint32_t(4)); }); });
(void)({ const Value t145272 = c2_66038; ({ const Value t145273[] = {add(x_66043, Value(((std::cos((a2_66071 + 0.42)) * w_66072) * 1.2))), Value(((num(y_66044) - (r_66045 * 0.1)) + ((std::sin((a2_66071 + 0.42)) * w_66072) * 1.2))), x_66043, Value((num(y_66044) - (r_66045 * 0.1)))}; invoke(t145272, NM(212), SITE(98303), t145273, uint32_t(4)); }); });
(void)({ const Value t145275 = f10688(({ Value t145274 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t145274, (j_66069 - 1.0)); }), 0.92, K_66034, i_66035, L3_66042, d_66041); set(c2_66038, NM(25), t145275, SITE(98304)); t145275; });
(void)({ const Value t145276 = c2_66038; invoke(t145276, NM(161), SITE(98305), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_66053 == 3.0)) {
{ double e_66073 = 0.0;
for (; (e_66073 < 9.0); (e_66073 = (e_66073 + 1.0))) {
{
(void)({ const Value t145278 = c2_66038; invoke(t145278, NM(159), SITE(98306), nullptr, uint32_t(0)); });
double b_66074 = ({ double t145279 = (num(y_66044) - (r_66045 * 0.8)); (t145279 + ((e_66073 * r_66045) * 0.2)); });
(void)({ const Value t145280 = c2_66038; ({ const Value t145281[] = {Value((num(x_66043) - r_66045)), add(y_66044, Value(r_66045))}; invoke(t145280, NM(166), SITE(98307), t145281, uint32_t(2)); }); });
{ double q2_66075 = 0.0;
for (; (q2_66075 <= 16.0); (q2_66075 = (q2_66075 + 1.0))) {
{
double v_66076 = (((q2_66075 / 16.0) * 2.0) - 1.0);
(void)({ const Value t145283 = c2_66038; ({ const Value t145284[] = {add(x_66043, Value((v_66076 * r_66045))), Value(((b_66074 + (r_66045 * ({ double t145287 = (0.06 * std::sin(({ double t145285 = ((v_66076 * 5.0) + (num(t_66054) * 0.8)); (t145285 + (e_66073 * 1.3)); }))); (t145287 + (0.03 * std::sin(({ double t145286 = ((v_66076 * 11.0) - (num(t_66054) * 0.6)); (t145286 + e_66073); })))); }))) + (((v_66076 * v_66076) * r_66045) * 0.08)))}; invoke(t145283, NM(165), SITE(98308), t145284, uint32_t(2)); }); });
}
} }
(void)({ const Value t145288 = c2_66038; ({ const Value t145289[] = {add(x_66043, Value(r_66045)), add(y_66044, Value(r_66045))}; invoke(t145288, NM(165), SITE(98309), t145289, uint32_t(2)); }); });
(void)({ const Value t145290 = c2_66038; invoke(t145290, NM(164), SITE(98310), nullptr, uint32_t(0)); });
(void)({ const Value t145293 = f10688(({ const Value t145291 = K_66034; ({ const Value t145292[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_66073 / 9.0))}; invoke(t145291, NM(234), SITE(98311), t145292, uint32_t(3)); }); }), 0.62, K_66034, i_66035, L3_66042, d_66041); set(c2_66038, NM(25), t145293, SITE(98312)); t145293; });
(void)({ const Value t145294 = c2_66038; invoke(t145294, NM(161), SITE(98313), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_66053 == 4.0)) {
{
(void)({ const double t145295 = Jmax(1.2, (r_66045 * 0.02)); set(c2_66038, NM(162), Value(t145295), SITE(98314)); t145295; });
{ double e_66077 = 0.0;
for (; (e_66077 < 12.0); (e_66077 = (e_66077 + 1.0))) {
{
double v_66078 = (Jmod(({ double t145297 = e_66077; (t145297 + (num(t_66054) * 0.12)); }), 12.0) / 12.0); double a2_66079 = std::cos((v_66078 * M_PI));
(void)({ const Value t145298 = c2_66038; invoke(t145298, NM(159), SITE(98315), nullptr, uint32_t(0)); });
(void)({ const Value t145299 = c2_66038; ({ const Value t145300[] = {x_66043, y_66044, Value((std::fabs(a2_66079) * r_66045)), Value(r_66045), Value(0.0), Value(((a2_66079 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_66079 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t145299, NM(160), SITE(98316), t145300, uint32_t(7)); }); });
(void)({ const Value t145302 = f10688(({ const Value t145301[] = {K_66034, Value(Jmod(e_66077, 7.0)), Value(18.0)}; call(G.hue2_1973, undefined, t145301, uint32_t(3)); }), 0.95, K_66034, i_66035, L3_66042, d_66041); set(c2_66038, NM(158), t145302, SITE(98317)); t145302; });
(void)({ const Value t145303 = c2_66038; invoke(t145303, NM(163), SITE(98318), nullptr, uint32_t(0)); });
}
} }
{ double e_66080 = (-4.0);
for (; (e_66080 <= 4.0); (e_66080 = (e_66080 + 1.0))) {
{
double q2_66081 = (std::sqrt((1.0 - Jpow((e_66080 / 5.0), 2.0))) * r_66045);
(void)({ const Value t145305 = c2_66038; invoke(t145305, NM(159), SITE(98319), nullptr, uint32_t(0)); });
(void)({ const Value t145306 = c2_66038; ({ const Value t145307[] = {Value((num(x_66043) - q2_66081)), Value((num(y_66044) - ((e_66080 / 5.0) * r_66045)))}; invoke(t145306, NM(166), SITE(98320), t145307, uint32_t(2)); }); });
(void)({ const Value t145308 = c2_66038; ({ const Value t145309[] = {add(x_66043, Value(q2_66081)), Value((num(y_66044) - ((e_66080 / 5.0) * r_66045)))}; invoke(t145308, NM(165), SITE(98321), t145309, uint32_t(2)); }); });
(void)({ const Value t145310 = f10688(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K_66034, i_66035, L3_66042, d_66041); set(c2_66038, NM(158), t145310, SITE(98322)); t145310; });
(void)({ const Value t145311 = c2_66038; invoke(t145311, NM(163), SITE(98323), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_66082 = 0.0;
for (; (e_66082 < 60.0); (e_66082 = (e_66082 + 1.0))) {
{
Value q2_66083 = f58(t_66054, 0.05, e_66082, Value(60.0), undefined); Value X_66084 = ({ Value t145314 = add(x_66043, Value((((num(({ const Value t145313[] = {Value(e_66082), Value(8.0)}; call(G.hash_224, undefined, t145313, uint32_t(2)); })) * 2.0) - 1.0) * r_66045))); add(t145314, Value((9.0 * std::sin(num(add(t_66054, Value(e_66082))))))); }); double Y_66085 = ({ double t145315 = (num(y_66044) - r_66045); (t145315 + ((num(q2_66083) * 2.0) * r_66045)); }); double w_66086 = (r_66045 * (0.05 + (0.06 * num(({ const Value t145316[] = {Value(e_66082), Value(9.0)}; call(G.hash_224, undefined, t145316, uint32_t(2)); })))));
(void)({ const Value t145317 = c2_66038; invoke(t145317, NM(31), SITE(98324), nullptr, uint32_t(0)); });
(void)({ const Value t145318 = c2_66038; ({ const Value t145319[] = {X_66084, Value(Y_66085)}; invoke(t145318, NM(180), SITE(98325), t145319, uint32_t(2)); }); });
(void)({ const Value t145320 = c2_66038; ({ const Value t145321[] = {Value(({ double t145322 = (num(t_66054) * 0.5); (t145322 + e_66082); }))}; invoke(t145320, NM(556), SITE(98326), t145321, uint32_t(1)); }); });
(void)({ const Value t145323 = c2_66038; invoke(t145323, NM(159), SITE(98327), nullptr, uint32_t(0)); });
(void)({ const Value t145324 = c2_66038; ({ const Value t145325[] = {Value(0.0), Value(0.0), Value(w_66086), Value((w_66086 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t145324, NM(160), SITE(98328), t145325, uint32_t(7)); }); });
(void)({ const Value t145329 = ({ Value t145328 = ({ Value t145326 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t145326, double(i32(e_66082) & i32(3.0))); }); f10688(t145328, (0.95 * ({ double t145327 = (num(q2_66083) * 6.0); Jmin(Jmin(1.0, t145327), ((1.0 - num(q2_66083)) * 6.0)); })), K_66034, i_66035, L3_66042, d_66041); }); set(c2_66038, NM(25), t145329, SITE(98329)); t145329; });
(void)({ const Value t145330 = c2_66038; invoke(t145330, NM(161), SITE(98330), nullptr, uint32_t(0)); });
(void)({ const Value t145331 = c2_66038; invoke(t145331, NM(38), SITE(98331), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// h4 69895
Value f10783(double n4_66624, Value s2_66618) { Globals& G = *now_; 
return ({ const Value t146458[] = {s2_66618, Value(n4_66624)}; call(G.hash_224, undefined, t146458, uint32_t(2)); });
}
// fig 69933
Value w10796(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146487[] = {Value(5.0), Value(function(w10797, "", 1, {}, 2))}; call(G.set5_2114, undefined, t146487, uint32_t(2)); });
}
// mopane 69933
Value w10807(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146498[] = {Value(6.0), G.mopane_2131}; call(G.set5_2114, undefined, t146498, uint32_t(2)); });
}
// karoobush 69933
Value w10810(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146503[] = {Value(6.0), G.karoobush_2134}; call(G.set5_2114, undefined, t146503, uint32_t(2)); });
}
// ostriches 70309
Value w10856(const Call& c) { Globals& G = *now_; (void)c;     Value K_66847 = c[0]; Value q2_66848 = c[1]; Value T4_66849 = c[2]; 
if ((less(({ const Value t146747 = T4_66849; ({ const Value t146748[] = {Value(2.0)}; invoke(t146747, NM(126), SITE(99049), t146748, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K_66847, NM(171), SITE(99050)), NM(263), SITE(99051)), Value(0.3), 1))) {
{
const Value t146752 = listOf(({ Value t146750 = listed({TX(875), TX(7945), TX(7945)}); Value t146751 = ({ const Value t146749[] = {T4_66849, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t146749, uint32_t(4)); }); f2609(K_66847, q2_66848, T4_66849, t146750, t146751, 4.0, 9.0, 190.0, made(SHAPE(191), {Value(1.0)})); })); Value X_66850 = element(t146752, 0.0); Value dir_66851 = element(t146752, 1.0);
if (less(get(get(K_66847, NM(120), SITE(99052)), NM(488), SITE(99053)), Value(0.2), 0)) {
(void)({ const Value t146753 = K_66847; ({ const Value t146754[] = {Value((num(X_66850) - (num(dir_66851) * 1.0))), Value(function(w10857, "", 1, {q2_66848, K_66847}, 2)), get(q2_66848, NM(108), SITE(99054)), dir_66851, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t146753, NM(665), SITE(99055), t146754, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t146756 = listed({TX(875), TX(7945)}); f2607(K_66847, q2_66848, T4_66849, t146756, ({ const Value t146755[] = {T4_66849, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2159, undefined, t146755, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// function 70331
Value w10861(const Call& c) { (void)c;   const Value T4_66868 = c.fn->held_()[0]; const Value K_66866 = c.fn->held_()[1]; const Value q2_66867 = c.fn->held_()[2]; const Value P14_66869 = c.fn->held_()[3];  const Value t146807 = listOf(c[0]); Value a2_66872 = element(t146807, 0.0); Value b_66873 = element(t146807, 1.0); Value j_66874 = c[1]; 
return ({ const bool t146815 = less(({ const Value t146808 = T4_66868; ({ const Value t146809[] = {add(Value(9.0), j_66874)}; invoke(t146808, NM(126), SITE(99095), t146809, uint32_t(1)); }); }), Value(0.85), 0); !t146815 ? Value(t146815) : ({ const Value t146810 = K_66866; ({ const Value t146811[] = {TX(7946), add(get(q2_66867, NM(77), SITE(99096)), a2_66872), get(q2_66867, NM(108), SITE(99097)), made(SHAPE(1726), {Value((truthy(double(i32(num(j_66874)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t146812 = P14_66869; ({ const Value t146813[] = {b_66873}; invoke(t146812, NM(241), SITE(99098), t146813, uint32_t(1)); }); }), Value(((std::sin(({ double t146814 = (num(get(K_66866, NM(123), SITE(99099))) * 0.5); (t146814 + (num(j_66874) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t146810, NM(946), SITE(99100), t146811, uint32_t(4)); }); }); });
}
// termites 70341
Value w10862(const Call& c) { Globals& G = *now_; (void)c;     Value K_66877 = c[0]; Value q2_66878 = c[1]; Value T4_66879 = c[2]; 
Value P14_66880 = ({ const Value t146816[] = {K_66877, q2_66878, T4_66879}; call(G.straight2_2158, undefined, t146816, uint32_t(3)); }); Value n3_66881 = ({ const Value t146817[] = {T4_66879, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2159, undefined, t146817, uint32_t(4)); });
{ double j_66882 = 0.0;
for (; less(Value(j_66882), n3_66881, 0); (j_66882 = (j_66882 + 1.0))) {
{
double x_66883 = (j_66882 * 3.4); double h4_66884 = (1.3 + (1.7 * num(({ const Value t146819 = T4_66879; ({ const Value t146820[] = {Value((3.0 + j_66882))}; invoke(t146819, NM(126), SITE(99101), t146820, uint32_t(1)); }); })))); Value l_66885 = Value(array()); Value r_66886 = Value(array());
{ double e_66887 = 0.0;
for (; (e_66887 <= 6.0); (e_66887 = (e_66887 + 1.0))) {
{
double u_66888 = (e_66887 / 6.0); double w_66889 = (((Jpow((1.0 - u_66888), 0.7) * h4_66884) * 0.36) + 0.05);
(void)({ const Value t146822 = l_66885; ({ const Value t146823[] = {listed({Value(((x_66883 - (w_66889 * (0.85 + (0.3 * num(({ const Value t146824 = T4_66879; ({ const Value t146825[] = {Value(({ double t146826 = (10.0 + (j_66882 * 9.0)); (t146826 + e_66887); }))}; invoke(t146824, NM(126), SITE(99102), t146825, uint32_t(1)); }); })))))) + (u_66888 * 0.14))), Value((u_66888 * h4_66884))})}; invoke(t146822, NM(2), SITE(99103), t146823, uint32_t(1)); }); });
(void)({ const Value t146827 = r_66886; ({ const Value t146828[] = {listed({Value(((x_66883 + (w_66889 * (0.85 + (0.3 * num(({ const Value t146829 = T4_66879; ({ const Value t146830[] = {Value(({ double t146831 = (40.0 + (j_66882 * 9.0)); (t146831 + e_66887); }))}; invoke(t146829, NM(126), SITE(99104), t146830, uint32_t(1)); }); })))))) + (u_66888 * 0.14))), Value((u_66888 * h4_66884))})}; invoke(t146827, NM(974), SITE(99105), t146828, uint32_t(1)); }); });
}
} }
(void)({ const Value t146832 = T4_66879; ({ const Value t146833[] = {({ const Value t146834 = P14_66880; ({ const Value t146835[] = {Value(x_66883)}; invoke(t146834, NM(83), SITE(99106), t146835, uint32_t(1)); }); }), ({ const Value t146836 = P14_66880; ({ const Value t146837[] = {Value(0.0)}; invoke(t146836, NM(241), SITE(99107), t146837, uint32_t(1)); }); }), Value(0.9)}; invoke(t146832, NM(315), SITE(99108), t146833, uint32_t(3)); }); });
(void)({ const Value t146838 = P14_66880; ({ const Value t146839[] = {({ Arr* t146840 = array(2); spread(t146840, l_66885); spread(t146840, r_66886); Value{t146840}; }), ({ const Value t146841 = T4_66879; ({ const Value t146842[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t146841, NM(161), SITE(99109), t146842, uint32_t(1)); }); })}; invoke(t146838, NM(245), SITE(99110), t146839, uint32_t(2)); }); });
(void)({ const Value t146843 = P14_66880; ({ const Value t146844[] = {({ Arr* t146845 = array(3); t146845->push(listed({Value((x_66883 + 0.1)), Value((h4_66884 * 0.98))})); spread(t146845, ({ const Value t146846 = r_66886; ({ const Value t146847[] = {Value(0.0), Value(7.0)}; invoke(t146846, NM(211), SITE(99111), t146847, uint32_t(2)); }); })); t146845->push(listed({Value((x_66883 + 0.1)), Value(0.0)})); Value{t146845}; }), ({ const Value t146848 = K_66877; ({ const Value t146849[] = {G.BLACK9_2148, Value(0.15)}; invoke(t146848, NM(233), SITE(99112), t146849, uint32_t(2)); }); }), Value(false)}; invoke(t146843, NM(245), SITE(99113), t146844, uint32_t(3)); }); });
}
} }
return undefined;
}
// donkeycart 70513
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value K_67037 = c[0]; Value q2_67038 = c[1]; Value T4_67039 = c[2]; 
double v_67040 = 1.5; double far7_67041 = 110.0; double u_67042 = Jmod(num(({ double t147188 = ((num(get(K_67037, NM(123), SITE(99321))) * v_67040) / far7_67041); add(Value(t147188), ({ const Value t147186 = T4_67039; ({ const Value t147187[] = {Value(1.0)}; invoke(t147186, NM(126), SITE(99322), t147187, uint32_t(1)); }); })); })), 2.0); double dir_67043 = ((u_67042 < 1.0) ? 1.0 : (-1.0)); double a2_67044 = (((u_67042 < 1.0) ? u_67042 : (2.0 - u_67042)) * far7_67041); double X_67045 = (num(add(get(q2_67038, NM(77), SITE(99323)), Value(a2_67044))) - (far7_67041 / 2.0)); Value P14_67046 = ({ const Value t147189[] = {K_67037, Value(X_67045), get(q2_67038, NM(108), SITE(99324)), get(T4_67039, NM(239), SITE(99325)), Value(dir_67043)}; call(G.spot_2152, undefined, t147189, uint32_t(5)); }); Value wood4_67047 = ({ const Value t147190 = T4_67039; ({ const Value t147191[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t147190, NM(161), SITE(99326), t147191, uint32_t(1)); }); });
(void)({ const Value t147192 = T4_67039; ({ const Value t147193[] = {({ const Value t147194 = P14_67046; ({ const Value t147195[] = {Value(0.0)}; invoke(t147194, NM(83), SITE(99327), t147195, uint32_t(1)); }); }), ({ const Value t147196 = P14_67046; ({ const Value t147197[] = {Value(0.0)}; invoke(t147196, NM(241), SITE(99328), t147197, uint32_t(1)); }); }), Value(1.6)}; invoke(t147192, NM(315), SITE(99329), t147193, uint32_t(3)); }); });
(void)({ const Value t147198 = K_67037; ({ const Value t147199[] = {TX(7966), Value((X_67045 + (dir_67043 * 2.7))), add(get(q2_67038, NM(108), SITE(99330)), Value(0.5)), made(SHAPE(1739), {Value(dir_67043), Value((a2_67044 + 0.6)), Value((num(get(K_67037, NM(123), SITE(99331))) * 2.0))})}; invoke(t147198, NM(946), SITE(99332), t147199, uint32_t(4)); }); });
(void)({ const Value t147200 = P14_67046; ({ const Value t147201[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood4_67047, Value(Jmax(1.4, (0.08 * num(get(P14_67046, NM(235), SITE(99333))))))}; invoke(t147200, NM(246), SITE(99334), t147201, uint32_t(3)); }); });
(void)({ const Value t147202 = P14_67046; ({ const Value t147203[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood4_67047}; invoke(t147202, NM(245), SITE(99335), t147203, uint32_t(2)); }); });
(void)({ const Value t147204 = P14_67046; ({ const Value t147205[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t147206 = K_67037; ({ const Value t147207[] = {G.BLACK9_2148, Value(0.25)}; invoke(t147206, NM(233), SITE(99336), t147207, uint32_t(2)); }); }), Value(0.7)}; invoke(t147204, NM(246), SITE(99337), t147205, uint32_t(3)); }); });
if (less(({ const Value t147208 = T4_67039; ({ const Value t147209[] = {Value(2.0)}; invoke(t147208, NM(126), SITE(99338), t147209, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_67049 = 0.0;
for (; (e_67049 < 3.0); (e_67049 = (e_67049 + 1.0))) {
(void)({ const Value t147211 = P14_67046; ({ const Value t147212[] = {listed({listed({Value(((-1.4) + (e_67049 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_67049 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_67049 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_67049 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_67049 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_67049 * 0.5))), Value(1.12)})}), ({ const Value t147213 = T4_67039; ({ const Value t147214[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t147213, NM(161), SITE(99339), t147214, uint32_t(1)); }); })}; invoke(t147211, NM(245), SITE(99340), t147212, uint32_t(2)); }); });
} }
} else {
{ double e_67050 = 0.0;
for (; (e_67050 < 5.0); (e_67050 = (e_67050 + 1.0))) {
(void)({ const Value t147216 = P14_67046; ({ const Value t147217[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_67050 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_67050 * 0.08)))})})}), ({ const Value t147218 = T4_67039; ({ const Value t147219[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t147218, NM(161), SITE(99341), t147219, uint32_t(1)); }); }), Value(1.6)}; invoke(t147216, NM(246), SITE(99342), t147217, uint32_t(3)); }); });
} }
}
Value S37_67048 = ({ const Value t147220[] = {K_67037, Value((X_67045 + (dir_67043 * 0.7))), get(q2_67038, NM(108), SITE(99343)), get(T4_67039, NM(239), SITE(99344)), Value(dir_67043), ({ const Value t147221 = P14_67046; ({ const Value t147222[] = {Value(0.72)}; invoke(t147221, NM(241), SITE(99345), t147222, uint32_t(1)); }); })}; call(G.spot_2152, undefined, t147220, uint32_t(6)); });
(void)({ const Value t147223 = K_67037; ({ const Value t147224[] = {get(K_67037, NM(128), SITE(99346)), ({ const Value t147225 = S37_67048; ({ const Value t147226[] = {Value(0.0)}; invoke(t147225, NM(83), SITE(99347), t147226, uint32_t(1)); }); }), ({ const Value t147227 = S37_67048; ({ const Value t147228[] = {Value(0.0)}; invoke(t147227, NM(241), SITE(99348), t147228, uint32_t(1)); }); }), get(S37_67048, NM(235), SITE(99349)), ({ Obj* t147229 = object(5); copyInto(t147229, ({ const Value t147230 = K_67037; ({ const Value t147231[] = {get(q2_67038, NM(110), SITE(99350))}; invoke(t147230, NM(353), SITE(99351), t147231, uint32_t(1)); }); })); t147229->put(NM(114), Value(dir_67043)); t147229->put(NM(48), get(T4_67039, NM(239), SITE(99352))); t147229->put(NM(123), get(K_67037, NM(123), SITE(99353))); t147229->put(NM(113), TX(866)); Value{t147229}; })}; invoke(t147223, NM(1485), SITE(99354), t147224, uint32_t(5)); }); });
(void)({ const Value t147232 = P14_67046; ({ const Value t147233[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t147234 = T4_67039; ({ const Value t147235[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t147234, NM(161), SITE(99355), t147235, uint32_t(1)); }); }), Value(true)}; invoke(t147232, NM(231), SITE(99356), t147233, uint32_t(5)); }); });
(void)({ const Value t147236 = P14_67046; ({ const Value t147237[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t147238 = T4_67039; ({ const Value t147239[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t147238, NM(161), SITE(99357), t147239, uint32_t(1)); }); })}; invoke(t147236, NM(231), SITE(99358), t147237, uint32_t(4)); }); });
(void)({ const Value t147240 = K_67037; ({ const Value t147241[] = {TX(7966), Value((X_67045 + (dir_67043 * 2.6))), Value((num(get(q2_67038, NM(108), SITE(99359))) - 0.5)), made(SHAPE(1740), {Value(dir_67043), Value(a2_67044), Value((num(get(K_67037, NM(123), SITE(99360))) * 2.2)), made(SHAPE(1183), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t147240, NM(946), SITE(99361), t147241, uint32_t(4)); }); });
if (less(({ const Value t147242 = T4_67039; ({ const Value t147243[] = {Value(3.0)}; invoke(t147242, NM(126), SITE(99362), t147243, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147244 = K_67037; ({ const Value t147245[] = {TX(513), Value((X_67045 - (dir_67043 * 3.0))), get(q2_67038, NM(108), SITE(99363)), made(SHAPE(399), {Value(dir_67043), Value((a2_67044 / 0.3)), TX(7967), Value((num(get(K_67037, NM(123), SITE(99364))) * 5.0))})}; invoke(t147244, NM(946), SITE(99365), t147245, uint32_t(4)); }); });
}
return undefined;
}
// function 72084
Value w11035(const Call& c) { (void)c;   const Value K_67823 = c.fn->held_()[0]; const Value i_67824 = c.fn->held_()[1]; const Value T4_67825 = c.fn->held_()[2]; const Value w_67826 = c.fn->held_()[3]; const double n3_67829 = num(c.fn->held_()[4]);  Value __67835 = c[0]; Value e_67836 = c[1]; 
return Value(({ Value t149780 = ({ const Value t149776 = K_67823; ({ const Value t149777[] = {({ const Value t149778 = get(K_67823, NM(78), SITE(101063)); ({ const Value t149779[] = {Value(f11034(e_67836, i_67824, w_67826, n3_67829)), get(i_67824, NM(108), SITE(101064))}; invoke(t149778, NM(53), SITE(101065), t149779, uint32_t(2)); }); }), get(i_67824, NM(108), SITE(101066))}; invoke(t149776, NM(297), SITE(101067), t149777, uint32_t(2)); }); }); (num(t149780) - num(get(T4_67825, NM(8), SITE(101068)))); }));
}
// function 72413
Value w11089(const Call& c) { (void)c;   const Value K_67994 = c.fn->held_()[0]; const Value S37_67991 = c.fn->held_()[1]; const Value P14_67992 = c.fn->held_()[2]; const Value mat5_67993 = c.fn->held_()[3];   
(void)({ const Value t150157 = K_67994; ({ const Value t150158[] = {made(SHAPE(1584), {Value((num(get(S37_67991, NM(83), SITE(101292))) - 0.2)), get(S37_67991, NM(108), SITE(101293)), Value(double(i32(num(get(S37_67991, NM(110), SITE(101294)))) & i32(4095.0))), get(S37_67991, NM(126), SITE(101295))}), TX(696), made(SHAPE(1253), {Value(4.0), Value(4.4)})}; invoke(t150157, NM(1446), SITE(101296), t150158, uint32_t(3)); }); });
(void)f2672(S37_67991, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t150159 = P14_67992; ({ const Value t150160[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t150161[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_67993, undefined, t150161, uint32_t(1)); })}; invoke(t150159, NM(245), SITE(101297), t150160, uint32_t(2)); }); });
(void)({ const Value t150162 = P14_67992; ({ const Value t150163[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t150164 = K_67994; ({ const Value t150165[] = {({ const Value t150166 = K_67994; ({ const Value t150167[] = {get(get(K_67994, NM(171), SITE(101298)), NM(274), SITE(101299)), get(get(K_67994, NM(171), SITE(101300)), NM(13), SITE(101301)), Value(0.4)}; invoke(t150166, NM(234), SITE(101302), t150167, uint32_t(3)); }); })}; invoke(t150164, NM(233), SITE(101303), t150165, uint32_t(1)); }); }), Value(false)}; invoke(t150162, NM(82), SITE(101304), t150163, uint32_t(6)); }); });
(void)({ const Value t150168 = K_67994; ({ const Value t150169[] = {add(get(S37_67991, NM(83), SITE(101305)), Value(3.0)), Value((num(get(S37_67991, NM(108), SITE(101306))) - 0.4)), ({ Obj* t150170 = object(5); copyInto(t150170, ({ const Value t150171 = K_67994; ({ const Value t150172[] = {Value(double(i32(num(get(S37_67991, NM(110), SITE(101307)))) & i32(1023.0)))}; invoke(t150171, NM(353), SITE(101308), t150172, uint32_t(1)); }); })); t150170->put(NM(57), TX(934)); t150170->put(NM(114), Value((-1.0))); t150170->put(NM(143), Value(2.0)); t150170->put(NM(144), TX(1977)); Value{t150170}; })}; invoke(t150168, NM(125), SITE(101309), t150169, uint32_t(3)); }); });
return undefined;
}
// tw 74013
Value f11213(double a2_68618, double w_68619, double h4_68620, double u_68621, Value r_68610, Value P14_68612, Value st4_68613, Value K_68607, Value T4_68609) { Globals& G = *now_; 
Value l_68622 = listed({listed({Value((a2_68618 - w_68619)), Value(0.0)})}); double n3_68623 = 6.0;
{ double e_68625 = 0.0;
for (; (e_68625 <= n3_68623); (e_68625 = (e_68625 + 1.0))) {
{
double v_68626 = (e_68625 / n3_68623); double x_68627 = ((w_68619 * Jpow((1.0 - v_68626), 0.55)) * (1.0 - (0.06 * num(({ const Value t151775[] = {Value((u_68621 + e_68625))}; call(r_68610, undefined, t151775, uint32_t(1)); })))));
(void)({ const Value t151776 = l_68622; ({ const Value t151777[] = {listed({Value(((a2_68618 - x_68627) - 0.25)), Value(((h4_68620 * (0.3 + (0.7 * v_68626))) - 0.5))}), listed({Value((a2_68618 - x_68627)), Value((h4_68620 * (0.3 + (0.7 * v_68626))))})}; invoke(t151776, NM(2), SITE(102257), t151777, uint32_t(2)); }); });
}
} }
{ double e_68628 = n3_68623;
for (; (e_68628 >= 0.0); (e_68628 = (e_68628 - 1.0))) {
{
double v_68629 = (e_68628 / n3_68623); double x_68630 = ((w_68619 * Jpow((1.0 - v_68629), 0.55)) * (1.0 - (0.06 * num(({ const Value t151779[] = {Value(((u_68621 + 9.0) + e_68628))}; call(r_68610, undefined, t151779, uint32_t(1)); })))));
(void)({ const Value t151780 = l_68622; ({ const Value t151781[] = {listed({Value((a2_68618 + x_68630)), Value((h4_68620 * (0.3 + (0.7 * v_68629))))}), listed({Value(((a2_68618 + x_68630) + 0.25)), Value(((h4_68620 * (0.3 + (0.7 * v_68629))) - 0.5))})}; invoke(t151780, NM(2), SITE(102258), t151781, uint32_t(2)); }); });
}
} }
(void)({ const Value t151782 = l_68622; ({ const Value t151783[] = {listed({Value((a2_68618 + w_68619)), Value(0.0)})}; invoke(t151782, NM(2), SITE(102259), t151783, uint32_t(1)); }); });
(void)({ const Value t151784 = P14_68612; ({ const Value t151785[] = {l_68622, st4_68613}; invoke(t151784, NM(245), SITE(102260), t151785, uint32_t(2)); }); });
Value b_68624 = Value(array());
{ double e_68631 = 1.0;
for (; (e_68631 < 9.0); (e_68631 = (e_68631 + 1.0))) {
(void)({ const Value t151787 = b_68624; ({ const Value t151788[] = {listed({listed({Value((a2_68618 - ((w_68619 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_68631 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_68620 * e_68631) / 9.0))}), listed({Value((a2_68618 + ((w_68619 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_68631 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_68620 * e_68631) / 9.0))})})}; invoke(t151787, NM(2), SITE(102261), t151788, uint32_t(1)); }); });
} }
(void)({ const Value t151789 = P14_68612; ({ const Value t151790[] = {b_68624, ({ const Value t151791 = K_68607; ({ const Value t151792[] = {G.BLACK11_2230, Value(0.2)}; invoke(t151791, NM(233), SITE(102262), t151792, uint32_t(2)); }); }), Value(0.7)}; invoke(t151789, NM(246), SITE(102263), t151790, uint32_t(3)); }); });
if (((h4_68620 > 11.0) && less(get(T4_68609, NM(235), SITE(102264)), Value(1.6), 1))) {
{
(void)({ const Value t151793 = P14_68612; ({ const Value t151794[] = {listed({listed({Value((a2_68618 - 1.5)), Value((h4_68620 * 0.62))}), listed({Value((a2_68618 - 1.0)), Value((h4_68620 * 0.56)), Value((a2_68618 - 0.5)), Value((h4_68620 * 0.6))})}), null, ({ const Value t151795 = K_68607; ({ const Value t151796[] = {G.BLACK11_2230, Value(0.5)}; invoke(t151795, NM(233), SITE(102265), t151796, uint32_t(2)); }); })}; invoke(t151793, NM(481), SITE(102266), t151794, uint32_t(3)); }); });
(void)({ const Value t151797 = P14_68612; ({ const Value t151798[] = {listed({listed({Value((a2_68618 + 0.5)), Value((h4_68620 * 0.6))}), listed({Value((a2_68618 + 1.0)), Value((h4_68620 * 0.56)), Value((a2_68618 + 1.5)), Value((h4_68620 * 0.62))})}), null, ({ const Value t151799 = K_68607; ({ const Value t151800[] = {G.BLACK11_2230, Value(0.5)}; invoke(t151799, NM(233), SITE(102267), t151800, uint32_t(2)); }); })}; invoke(t151797, NM(481), SITE(102268), t151798, uint32_t(3)); }); });
(void)({ const Value t151801 = P14_68612; ({ const Value t151802[] = {listed({listed({Value((a2_68618 - 1.1)), Value((h4_68620 * 0.45))}), listed({Value(a2_68618), Value((h4_68620 * 0.41)), Value((a2_68618 + 1.1)), Value((h4_68620 * 0.45))})}), null, ({ const Value t151803 = K_68607; ({ const Value t151804[] = {G.BLACK11_2230, Value(0.5)}; invoke(t151803, NM(233), SITE(102269), t151804, uint32_t(2)); }); })}; invoke(t151801, NM(481), SITE(102270), t151802, uint32_t(3)); }); });
(void)({ const Value t151805 = P14_68612; ({ const Value t151806[] = {listed({listed({listed({Value((a2_68618 - 0.1)), Value((h4_68620 * 0.58))}), listed({Value((a2_68618 - 0.35)), Value((h4_68620 * 0.5))}), listed({Value((a2_68618 + 0.3)), Value((h4_68620 * 0.5))})})}), ({ const Value t151807 = K_68607; ({ const Value t151808[] = {G.BLACK11_2230, Value(0.4)}; invoke(t151807, NM(233), SITE(102271), t151808, uint32_t(2)); }); }), Value(0.8)}; invoke(t151805, NM(246), SITE(102272), t151806, uint32_t(3)); }); });
}
}
return undefined;
}
// function 74241
Value w11226(const Call& c) { (void)c;     Value a2_68785 = c[0]; 
return listed({a2_68785, Value(5.8)});
}
// lanternshop 76804
Value w11392(const Call& c) { Globals& G = *now_; (void)c;     Value K_70097 = c[0]; Value q2_70098 = c[1]; Value T4_70099 = c[2]; 
Value P14_70100 = ({ const Value t156156[] = {K_70097, get(T4_70099, NM(7), SITE(105037)), get(T4_70099, NM(8), SITE(105038)), get(T4_70099, NM(235), SITE(105039)), get(T4_70099, NM(239), SITE(105040))}; call(G.pen5_2238, undefined, t156156, uint32_t(5)); }); Value f3_70101 = get(T4_70099, NM(161), SITE(105041));
(void)({ const double t156157 = 0.9; set(get(K_70097, NM(128), SITE(105042)), NM(162), Value(t156157), SITE(105043)); t156157; });
(void)({ const Value t156158 = T4_70099; ({ const Value t156159[] = {get(T4_70099, NM(7), SITE(105044)), get(T4_70099, NM(8), SITE(105045)), Value(3.0)}; invoke(t156158, NM(315), SITE(105046), t156159, uint32_t(3)); }); });
(void)({ const Value t156160 = P14_70100; ({ const Value t156161[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t156162[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_70101, undefined, t156162, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_70099, NM(235), SITE(105047))))))}; invoke(t156160, NM(246), SITE(105048), t156161, uint32_t(3)); }); });
{ double e_70102 = 0.0;
for (; (e_70102 < 14.0); (e_70102 = (e_70102 + 1.0))) {
{
double a2_70103 = ((-2.6) + (Jmod(e_70102, 7.0) * 0.86)); double b_70104 = ((e_70102 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t156164[] = {K_70097, P14_70100, Value(a2_70103), Value(b_70104), ({ Value t156167 = G.NEON3_2233; element(t156167, ({ Value t156166 = G.SILK_2327; element(t156166, Jmod(double(i32(num(({ double t156165 = (e_70102 * 5.0); add(Value(t156165), get(q2_70098, NM(110), SITE(105049))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t156168 = T4_70099; ({ const Value t156169[] = {Value(e_70102)}; invoke(t156168, NM(126), SITE(105050), t156169, uint32_t(1)); }); })))))}; call(G.silk_2329, undefined, t156164, uint32_t(6)); });
}
} }
(void)({ const Value t156170 = K_70097; ({ const Value t156171[] = {Value((num(get(q2_70098, NM(77), SITE(105051))) - 0.9)), Value((num(get(q2_70098, NM(108), SITE(105052))) - 0.3)), ({ Obj* t156172 = object(3); copyInto(t156172, ({ const Value t156173 = K_70097; ({ const Value t156174[] = {get(q2_70098, NM(110), SITE(105053))}; invoke(t156173, NM(353), SITE(105054), t156174, uint32_t(1)); }); })); t156172->put(NM(113), TX(866)); t156172->put(NM(114), Value(1.0)); Value{t156172}; })}; invoke(t156170, NM(125), SITE(105055), t156171, uint32_t(3)); }); });
(void)({ const Value t156175 = K_70097; ({ const Value t156176[] = {add(get(q2_70098, NM(77), SITE(105056)), Value(1.2)), Value((num(get(q2_70098, NM(108), SITE(105057))) - 0.3)), ({ Obj* t156177 = object(3); copyInto(t156177, ({ const Value t156178 = K_70097; ({ const Value t156179[] = {add(get(q2_70098, NM(110), SITE(105058)), Value(1.0))}; invoke(t156178, NM(353), SITE(105059), t156179, uint32_t(1)); }); })); t156177->put(NM(113), TX(866)); t156177->put(NM(114), Value((-1.0))); Value{t156177}; })}; invoke(t156175, NM(125), SITE(105060), t156176, uint32_t(3)); }); });
(void)({ const Value t156180[] = {K_70097, P14_70100, Value(0.15), Value(0.7), ({ Value t156182 = G.NEON3_2233; element(t156182, ({ Value t156181 = G.SILK_2327; element(t156181, Jmod(double(i32(num(get(q2_70098, NM(110), SITE(105061)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2329, undefined, t156180, uint32_t(6)); });
return undefined;
}
// B4 77122
Value w11414(const Call& c) { (void)c;     Value w_70327 = c[0]; Value d_70328 = c[1]; Value h4_70329 = c[2]; Value m3_70330 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_70327, d_70328, h4_70329}), m3_70330});
}
// surfers 77788
Value w11450(const Call& c) { Globals& G = *now_; (void)c;     Value K_70535 = c[0]; Value i_70536 = c[1]; Value T4_70537 = c[2]; 
Value m3_70538 = get(T4_70537, NM(235), SITE(105704)); Value y_70539 = ({ const Value t157244 = K_70535; ({ const Value t157245[] = {Value(0.0), get(i_70536, NM(108), SITE(105705))}; invoke(t157244, NM(297), SITE(105706), t157245, uint32_t(2)); }); });
{ double j_70540 = 0.0;
for (; (j_70540 < 5.0); (j_70540 = (j_70540 + 1.0))) {
{
double u_70541 = Jmod(({ double t157247 = (num(get(K_70535, NM(123), SITE(105707))) / 14.0); (t157247 + (j_70540 * 0.31)); }), 1.0); bool ride5_70542 = ((j_70540 < 2.0) && (u_70541 < 0.5)); Value X_70543 = ({ Value t157249 = ({ Value t157248 = get(i_70536, NM(77), SITE(105708)); add(t157248, Value(((j_70540 - 2.0) * 16.0))); }); add(t157249, Value((ride5_70542 ? ((((u_70541 * 2.0) - 0.5) * 34.0) * (truthy(j_70540) ? 1.0 : (-1.0))) : 0.0))); }); Value P14_70544 = ({ const Value t157250[] = {K_70535, ({ const Value t157251 = K_70535; ({ const Value t157252[] = {X_70543, get(i_70536, NM(108), SITE(105709))}; invoke(t157251, NM(296), SITE(105710), t157252, uint32_t(2)); }); }), add(y_70539, Value((ride5_70542 ? 0.0 : (0.6 * std::sin(num(({ Value t157253 = get(K_70535, NM(123), SITE(105711)); add(t157253, Value(j_70540)); }))))))), m3_70538, get(T4_70537, NM(48), SITE(105712)), Value((truthy(j_70540) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t157250, uint32_t(6)); }); Value a2_70545 = get(get(K_70535, NM(128), SITE(105713)), NM(45), SITE(105714));
if (ride5_70542) {
(void)({ Value t157258 = get(K_70535, NM(128), SITE(105715)); ({ const double t157257 = ({ double t157256 = (num(a2_70545) * num(({ const Value t157254[] = {Value(u_70541), Value(0.0), Value(0.05)}; call(G.ease_223, undefined, t157254, uint32_t(3)); }))); (t157256 * num(({ const Value t157255[] = {Value(u_70541), Value(0.5), Value(0.45)}; call(G.ease_223, undefined, t157255, uint32_t(3)); }))); }); set(t157258, NM(45), Value(t157257), SITE(105716)); t157257; }); });
}
(void)({ const Value t157259 = P14_70544; ({ const Value t157260[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t157261 = T4_70537; ({ const Value t157262[] = {({ Value t157263 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t157263, Jmod(j_70540, 3.0)); })}; invoke(t157261, NM(240), SITE(105717), t157262, uint32_t(1)); }); })}; invoke(t157259, NM(481), SITE(105718), t157260, uint32_t(2)); }); });
Value q2_70546 = ({ const Value t157264 = T4_70537; ({ const Value t157265[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t157264, NM(240), SITE(105719), t157265, uint32_t(1)); }); });
if (ride5_70542) {
{
(void)({ const Value t157266 = P14_70544; ({ const Value t157267[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_70546, Value(Jmax(1.2, (0.2 * num(m3_70538))))}; invoke(t157266, NM(246), SITE(105720), t157267, uint32_t(3)); }); });
(void)({ const Value t157268 = P14_70544; ({ const Value t157269[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t157270 = T4_70537; ({ const Value t157271[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t157270, NM(240), SITE(105721), t157271, uint32_t(1)); }); }), Value(false)}; invoke(t157268, NM(231), SITE(105722), t157269, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t157272 = P14_70544; ({ const Value t157273[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_70546, Value(Jmax(1.4, (0.3 * num(m3_70538))))}; invoke(t157272, NM(246), SITE(105723), t157273, uint32_t(3)); }); });
(void)({ const Value t157274 = P14_70544; ({ const Value t157275[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t157276 = T4_70537; ({ const Value t157277[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t157276, NM(240), SITE(105724), t157277, uint32_t(1)); }); }), Value(false)}; invoke(t157274, NM(231), SITE(105725), t157275, uint32_t(5)); }); });
}
}
(void)({ const Value t157278 = a2_70545; set(get(K_70535, NM(128), SITE(105726)), NM(45), t157278, SITE(105727)); t157278; });
}
} }
return undefined;
}
// clouds 80465
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value X_71643 = c[0]; Value z_71644 = c[1]; Value base10_71645 = c[2]; Value k_71646 = c[3]; Value sd_71647 = c[4]; 
Value n3_71648 = ({ const Value t160187[] = {sd_71647, k_71646, X_71643, Value(((num(z_71644) * 0.42) + 230.0)), Value(((num(z_71644) * 0.15) + 70.0)), Value(((num(z_71644) * 0.05) + 22.0))}; call(G.N3_2446, undefined, t160187, uint32_t(6)); }); double off3_71649 = Jmax(0.0, (num(z_71644) - 38.0)); Value open11_71650 = ({ const Value t160188[] = {z_71644, Value(function(w11694, "", 1, {sd_71647, X_71643}, 2))}; call(G.softly_2452, undefined, t160188, uint32_t(2)); }); Value r_71651 = ({ const Value t160189[] = {sd_71647, add(k_71646, Value(100.0)), X_71643, Value(((num(z_71644) * 0.28) + 700.0))}; call(G.ridge5_2447, undefined, t160189, uint32_t(4)); });
if (less(z_71644, Value(60.0), 0)) {
return Value((num(base10_71645) - ((off3_71649 * 0.5) * num(open11_71650))));
}
Value hill2_71652 = ({ Value t160190 = add(base10_71645, Value(((Jmin(off3_71649, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_71648)))))); add(t160190, Value((Jmax(0.0, (num(z_71644) - 2200.0)) * 0.02))); }); double cape2_71653 = (num(({ const Value t160191[] = {sd_71647, add(k_71646, Value(200.0)), Value((num(X_71643) / ((num(z_71644) * 0.5) + 800.0)))}; call(G.noise_225, undefined, t160191, uint32_t(3)); })) - 0.06); Value out10_71654 = (less(z_71644, Value(2000.0), 0) ? Value(({ Value t160193 = ({ const Value t160192[] = {Value(20.0), z_71644}; call(G.deep2_2451, undefined, t160192, uint32_t(2)); }); Jmax(num(t160193), (num(base10_71645) - (off3_71649 * (0.62 + (0.35 * num(n3_71648)))))); })) : ((cape2_71653 > 0.0) ? Value(({ double t160194 = ((1.0 - std::exp(((-cape2_71653) * 4.2))) * (less(z_71644, Value(20000.0), 1) ? 900.0 : 620.0)); (t160194 * (0.55 + (0.6 * num(r_71651)))); })) : ({ const Value t160195[] = {Value(25.0), z_71644}; call(G.deep2_2451, undefined, t160195, uint32_t(2)); })));
return ({ const Value t160196[] = {hill2_71652, out10_71654, open11_71650}; call(G.mix3_221, undefined, t160196, uint32_t(3)); });
}
// species 80552
Value w11701(const Call& c) { (void)c;     Value r_71676 = c[0]; 
return (less(r_71676, Value(0.34), 0) ? listed({TX(7516), Value(7.0), Value(13.0)}) : (less(r_71676, Value(0.5), 0) ? listed({TX(8151), Value(7.0), Value(12.0)}) : (less(r_71676, Value(0.72), 0) ? listed({TX(1036), Value(2.6), Value(4.6)}) : (less(r_71676, Value(0.84), 0) ? listed({TX(8152), Value(6.0), Value(11.0)}) : listed({TX(8153), Value(8.0), Value(14.0)})))));
}
// function 81222
Value w11720(const Call& c) { (void)c;     Value k_71696 = c[0]; 
return listed({k_71696, listed({listed({TX(8159), TX(8160), TX(8161), TX(8162), TX(8163), TX(8164), TX(8165), TX(8166), TX(8167), TX(8168), TX(8169), TX(8170), TX(8171), TX(8172), TX(8173), TX(8174)}), (equal(k_71696, TX(1903)) ? listed({TX(8175), TX(8176), TX(8177), TX(8178), TX(8179), TX(8180), TX(8181)}) : ((equal(k_71696, TX(155)) || equal(k_71696, TX(8205))) ? listed({TX(8182), TX(8183), TX(8184), TX(8185), TX(8186), TX(8187)}) : ((((equal(k_71696, TX(8204)) || equal(k_71696, TX(8153))) || equal(k_71696, TX(1985))) || equal(k_71696, TX(7578))) ? listed({TX(8188), TX(8189), TX(8190), TX(8191), TX(8192), TX(8193), TX(8194)}) : listed({TX(8195), TX(8196), TX(8197), TX(8198), TX(8199), TX(8190), TX(8200), TX(8201), TX(8202), TX(8203)}))))})});
}
// sabal 81480
Value w11752(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160487[] = {Value(6.0), ({ const Value t160488[] = {G.sabal_2485}; call(G.mid3_2263, undefined, t160488, uint32_t(1)); })}; call(G.set6_2246, undefined, t160487, uint32_t(2)); });
}
// function 82170
Value w11794(const Call& c) { (void)c;     Value x_72145 = c[0]; 
return listed({listed({x_72145, Value(5.4)}), listed({x_72145, Value(9.0)})});
}
// function 82218
Value w11798(const Call& c) { (void)c;     Value __72177 = c[0]; Value e_72178 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_72178) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_72178) * 4.0))), Value(1.7)})});
}
// ranch 82500
Value w11823(const Call& c) { Globals& G = *now_; (void)c;     Value K_72343 = c[0]; Value i_72344 = c[1]; Value T4_72345 = c[2]; 
const Value t162128 = T4_72345; needObject(t162128); Value r_72346 = get(t162128, NM(126), SITE(108529)); Value P14_72347 = ({ const Value t162129[] = {K_72343, i_72344, T4_72345}; call(G.begin_2476, undefined, t162129, uint32_t(3)); }); Value q2_72348 = ({ const Value t162130 = T4_72345; ({ const Value t162131[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t162130, NM(240), SITE(108530), t162131, uint32_t(1)); }); });
(void)({ const Value t162132 = P14_72347; ({ const Value t162133[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t162134 = T4_72345; ({ const Value t162135[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t162134, NM(240), SITE(108531), t162135, uint32_t(1)); }); })}; invoke(t162132, NM(82), SITE(108532), t162133, uint32_t(5)); }); });
(void)({ const Value t162136 = P14_72347; ({ const Value t162137[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t162138 = T4_72345; ({ const Value t162139[] = {element(G.TIN3_2474, 1.0)}; invoke(t162138, NM(240), SITE(108533), t162139, uint32_t(1)); }); })}; invoke(t162136, NM(245), SITE(108534), t162137, uint32_t(2)); }); });
(void)({ const Value t162140 = P14_72347; ({ const Value t162141[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t162142 = T4_72345; ({ const Value t162143[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t162142, NM(240), SITE(108535), t162143, uint32_t(1)); }); })}; invoke(t162140, NM(82), SITE(108536), t162141, uint32_t(5)); }); });
(void)({ const Value t162144 = P14_72347; ({ const Value t162145[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_72348, Value(1.0)}; invoke(t162144, NM(246), SITE(108537), t162145, uint32_t(3)); }); });
(void)({ const Value t162146 = P14_72347; ({ const Value t162147[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_72348}; invoke(t162146, NM(82), SITE(108538), t162147, uint32_t(5)); }); });
(void)({ const Value t162148 = P14_72347; ({ const Value t162149[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t162150 = T4_72345; ({ const Value t162151[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t162150, NM(240), SITE(108539), t162151, uint32_t(1)); }); })}; invoke(t162148, NM(245), SITE(108540), t162149, uint32_t(2)); }); });
(void)({ const Value t162152 = P14_72347; ({ const Value t162153[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t162154[] = {K_72343, ({ const Value t162155[] = {Value(1.0)}; call(r_72346, undefined, t162155, uint32_t(1)); })}; call(G.pane3_2237, undefined, t162154, uint32_t(2)); })}; invoke(t162152, NM(82), SITE(108541), t162153, uint32_t(5)); }); });
(void)({ const Value t162156 = P14_72347; ({ const Value t162157[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t162158[] = {K_72343, ({ const Value t162159[] = {Value(2.0)}; call(r_72346, undefined, t162159, uint32_t(1)); })}; call(G.pane3_2237, undefined, t162158, uint32_t(2)); })}; invoke(t162156, NM(82), SITE(108542), t162157, uint32_t(5)); }); });
(void)({ const Value t162160 = P14_72347; ({ const Value t162161[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t162162 = T4_72345; ({ const Value t162163[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t162162, NM(240), SITE(108543), t162163, uint32_t(1)); }); })}; invoke(t162160, NM(82), SITE(108544), t162161, uint32_t(5)); }); });
Value l_72349 = Value(array());
{ double x_72350 = (-34.0);
for (; (x_72350 <= 34.0); (void)(x_72350 = (x_72350 + 3.4))) {
(void)({ const Value t162165 = l_72349; ({ const Value t162166[] = {listed({listed({Value(x_72350), Value((-1.4))}), listed({Value(x_72350), Value(0.1)})})}; invoke(t162165, NM(2), SITE(108545), t162166, uint32_t(1)); }); });
} }
for (Walk t162167(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t162167.next();) { Value y_72351 = t162167.now();
(void)({ const Value t162168 = l_72349; ({ const Value t162169[] = {listed({listed({Value((-34.0)), y_72351}), listed({Value(34.0), y_72351})})}; invoke(t162168, NM(2), SITE(108546), t162169, uint32_t(1)); }); });
}
(void)({ const Value t162170 = P14_72347; ({ const Value t162171[] = {l_72349, q2_72348, Value(1.2)}; invoke(t162170, NM(246), SITE(108547), t162171, uint32_t(3)); }); });
if (less(get(get(K_72343, NM(171), SITE(108548)), NM(203), SITE(108549)), Value(0.7), 0)) {
{ double e_72352 = 0.0;
for (; (e_72352 < 4.0); (e_72352 = (e_72352 + 1.0))) {
(void)({ const Value t162173 = K_72343; ({ const Value t162174[] = {TX(977), Value(({ double t162177 = ({ double t162175 = (num(get(i_72344, NM(77), SITE(108550))) - 26.0); (t162175 + (e_72352 * 14.0)); }); (t162177 + (2.0 * std::sin(({ double t162176 = (num(get(K_72343, NM(123), SITE(108551))) * 0.05); (t162176 + e_72352); })))); })), Value((num(get(i_72344, NM(108), SITE(108552))) - 3.0)), made(SHAPE(1621), {Value((less(({ const Value t162178[] = {Value((10.0 + e_72352))}; call(r_72346, undefined, t162178, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t162179 = (num(get(K_72343, NM(123), SITE(108553))) * 0.2); (t162179 + (e_72352 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t162180 = listed({TX(7419), TX(7420), TX(7421), TX(8254)}); element(t162180, e_72352); }), TX(570), Value(({ double t162181 = (num(get(K_72343, NM(123), SITE(108554))) * 1.3); (t162181 + e_72352); }))})}; invoke(t162173, NM(946), SITE(108555), t162174, uint32_t(4)); }); });
} }
}
(void)({ Value t162184 = get(i_72344, NM(106), SITE(108556)); f2910(K_72343, P14_72347, Value(25.0), Value(12.0), t162184, ({ const Value t162182 = T4_72345; ({ const Value t162183[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t162182, NM(240), SITE(108557), t162183, uint32_t(1)); }); }), TX(2050)); });
return undefined;
}
// cattle 83213
Value w11895(const Call& c) { (void)c;     Value K_72890 = c[0]; Value q2_72891 = c[1]; Value T4_72892 = c[2]; 
double n3_72893 = (3.0 + double(i32((num(({ const Value t163707 = T4_72892; ({ const Value t163708[] = {Value(1.0)}; invoke(t163707, NM(126), SITE(109539), t163708, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_72894 = 0.0;
for (; (j_72894 < n3_72893); (j_72894 = (j_72894 + 1.0))) {
{
Value X_72895 = ({ Value t163713 = ({ Value t163710 = get(q2_72891, NM(77), SITE(109540)); add(t163710, Value(((j_72894 - (n3_72893 / 2.0)) * 6.0))); }); add(t163713, Value((3.0 * num(({ const Value t163711 = T4_72892; ({ const Value t163712[] = {Value((30.0 + j_72894))}; invoke(t163711, NM(126), SITE(109541), t163712, uint32_t(1)); }); }))))); }); Value z_72896 = ({ Value t163716 = get(q2_72891, NM(108), SITE(109542)); add(t163716, Value((8.0 * num(({ const Value t163714 = T4_72892; ({ const Value t163715[] = {Value((20.0 + j_72894))}; invoke(t163714, NM(126), SITE(109543), t163715, uint32_t(1)); }); }))))); });
(void)({ const Value t163717 = K_72890; ({ const Value t163718[] = {TX(451), X_72895, z_72896, made(SHAPE(1822), {Value((less(({ const Value t163719 = T4_72892; ({ const Value t163720[] = {Value((4.0 + j_72894))}; invoke(t163719, NM(126), SITE(109544), t163720, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t163721 = (num(get(K_72890, NM(123), SITE(109545))) * 0.16); (t163721 + (j_72894 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t163723 = listed({TX(953), TX(1033), TX(8325), TX(8326)}); element(t163723, double(i32(num(({ Value t163722 = get(q2_72891, NM(110), SITE(109546)); add(t163722, Value(j_72894)); }))) & i32(3.0))); }), ({ Value t163724 = get(K_72890, NM(123), SITE(109547)); add(t163724, Value(j_72894)); })})}; invoke(t163717, NM(946), SITE(109548), t163718, uint32_t(4)); }); });
if (less(({ const Value t163725 = T4_72892; ({ const Value t163726[] = {Value((40.0 + j_72894))}; invoke(t163725, NM(126), SITE(109549), t163726, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163727 = K_72890; ({ const Value t163728[] = {TX(8057), add(X_72895, Value(1.6)), Value((num(z_72896) - 0.5)), made(SHAPE(1625), {Value(1.0), TX(8323)})}; invoke(t163727, NM(946), SITE(109550), t163728, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// grid 83732
Value w11932(const Call& c) { Globals& G = *now_; (void)c;     Value K_73061 = c[0]; Value P14_73062 = c[1]; Value a2_73063 = c[2]; Value y_73064 = c[3]; Value w_73065 = c[4]; Value h4_73066 = c[5]; Value n3_73067 = c[6]; Value fl_73068 = c[7]; Value col_73069 = c[8]; Value s2_73070 = c[9]; Value t164235 = c[10]; if (t164235.undef()) t164235 = Value(0.68); Value u_73071 = t164235; Value t164236 = c[11]; if (t164236.undef()) t164236 = Value(0.56); Value v_73072 = t164236; 
Value g_73073 = Value(object()); const Value t164237 = K_73061; needObject(t164237); Value L3_73074 = get(t164237, NM(171), SITE(109918)); Value c2_73075 = get(t164237, NM(128), SITE(109919));
{ double e_73076 = 0.0;
for (; less(Value(e_73076), fl_73068, 0); (e_73076 = (e_73076 + 1.0))) {
{ double k_73077 = 0.0;
for (; less(Value(k_73077), n3_73067, 0); (k_73077 = (k_73077 + 1.0))) {
(void)({ const Value t164244 = ({ const Value t164241 = g_73073; const Value t164242 = Value(std::floor((num(({ const Value t164243[] = {s2_73070, Value(e_73076), Value(k_73077)}; call(G.hash_224, undefined, t164243, uint32_t(3)); })) * 6.0))); Value t164240 = element(t164241, t164242); if (!truthy(t164240)) { t164240 = Value(array()); put(t164241, t164242, t164240); } t164240; }); ({ const Value t164245[] = {listed({add(a2_73063, Value(((({ double t164246 = k_73077; (t164246 + ((1.0 - num(u_73071)) / 2.0)); }) * num(w_73065)) / num(n3_73067)))), add(y_73064, Value((((e_73076 + 0.24) * num(h4_73066)) / num(fl_73068))))})}; invoke(t164244, NM(2), SITE(109920), t164245, uint32_t(1)); }); });
} }
} }
for (Keys t164247(g_73073); t164247.next();) { Value key7_73078 = t164247.now();
{
(void)({ const Value t164248 = c2_73075; invoke(t164248, NM(159), SITE(109921), nullptr, uint32_t(0)); });
for (Walk t164249(element(g_73073, key7_73078)); t164249.next();) { const Value t164250 = listOf(t164249.now()); Value x_73079 = element(t164250, 0.0); Value b_73080 = element(t164250, 1.0);
(void)({ const Value t164251 = c2_73075; ({ const Value t164252[] = {({ const Value t164253 = P14_73062; ({ const Value t164254[] = {x_73079}; invoke(t164253, NM(83), SITE(109922), t164254, uint32_t(1)); }); }), ({ const Value t164255 = P14_73062; ({ const Value t164256[] = {add(b_73080, Value(((num(h4_73066) / num(fl_73068)) * num(v_73072))))}; invoke(t164255, NM(241), SITE(109923), t164256, uint32_t(1)); }); }), Value(({ double t164257 = ((num(w_73065) / num(n3_73067)) * num(u_73071)); (t164257 * num(get(P14_73062, NM(235), SITE(109924)))); })), Value(({ double t164258 = ((num(h4_73066) / num(fl_73068)) * num(v_73072)); (t164258 * num(get(P14_73062, NM(235), SITE(109925)))); }))}; invoke(t164251, NM(214), SITE(109926), t164252, uint32_t(4)); }); });
}
(void)({ const Value t164269 = ({ const Value t164259 = K_73061; ({ const Value t164260[] = {({ const Value t164261 = K_73061; ({ const Value t164262[] = {({ const Value t164263 = K_73061; ({ const Value t164264[] = {({ const Value t164265 = L3_73074; ({ const Value t164266[] = {col_73069}; invoke(t164265, NM(267), SITE(109927), t164266, uint32_t(1)); }); }), get(L3_73074, NM(274), SITE(109928)), Value((0.16 + (0.05 * num(key7_73078))))}; invoke(t164263, NM(234), SITE(109929), t164264, uint32_t(3)); }); }), ((Jmod(num(key7_73078), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_2533), Value((0.9 * num(({ const Value t164267 = L3_73074; ({ const Value t164268[] = {Value(((num(key7_73078) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_73078))))}; invoke(t164267, NM(269), SITE(109930), t164268, uint32_t(2)); }); }))))}; invoke(t164261, NM(234), SITE(109931), t164262, uint32_t(3)); }); })}; invoke(t164259, NM(233), SITE(109932), t164260, uint32_t(1)); }); }); set(c2_73075, NM(25), t164269, SITE(109933)); t164269; });
(void)({ const Value t164270 = c2_73075; invoke(t164270, NM(161), SITE(109934), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 85048
Value w12021(const Call& c) { (void)c;     const Value t166081 = listOf(c[0]); Value x_73690 = element(t166081, 0.0); Value y_73691 = element(t166081, 1.0); 
return listed({x_73690, Value((num(y_73691) - 3.0))});
}
// function 85751
Value w12093(const Call& c) { (void)c;   const double n3_74194 = num(c.fn->held_()[0]); const Value K_74190 = c.fn->held_()[1]; const Value q2_74191 = c.fn->held_()[2]; const double dir_74193 = num(c.fn->held_()[3]); const Value u_74195 = c.fn->held_()[4]; const Value T4_74192 = c.fn->held_()[5];   
{ double e_74197 = 0.0;
for (; (e_74197 < n3_74194); (e_74197 = (e_74197 + 1.0))) {
(void)({ Value t167706 = ({ Value t167702 = get(q2_74191, NM(77), SITE(111736)); add(t167702, Value((dir_74193 * (num(u_74195) - (e_74197 * 3.6))))); }); Value t167707 = ({ Value t167703 = get(q2_74191, NM(108), SITE(111737)); add(t167703, Value((double(i32(e_74197) & i32(1.0)) * 1.2))); }); Value t167708 = ({ Value t167704 = get(q2_74191, NM(110), SITE(111738)); add(t167704, Value(e_74197)); }); f2984(K_74190, t167706, t167707, t167708, dir_74193, ({ double t167705 = (num(u_74195) * 1.3); (t167705 + e_74197); }), T4_74192, false); });
} }
return undefined;
}
// function 86086
Value w12127(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74332 = c.fn->held_()[0]; const Value K_74331 = c.fn->held_()[1]; const double z_74333 = num(c.fn->held_()[2]);  Value i_74336 = c[0]; Value X_74337 = c[1]; Value m3_74338 = c[2]; 
double b_74339 = std::floor(({ Value t168022 = add(X_74337, Value(9.0)); (num(t168022) / G.BLOCK_2595); })); Value kind3_74340 = ({ const Value t168023[] = {sd_74332, Value(b_74339)}; call(G.kindOf4_2597, undefined, t168023, uint32_t(2)); });
if (truthy(({ const Value t168032 = ({ const bool t168030 = (!truthy(({ const Value t168024[] = {K_74331, add(X_74337, Value(9.0))}; call(G.isCity_2599, undefined, t168024, uint32_t(2)); })) || !truthy(({ const Value t168025[] = {K_74331, add(X_74337, Value(9.0))}; call(G.inTown_2598, undefined, t168025, uint32_t(2)); }))); t168030 ? Value(t168030) : ({ const Value t168029 = ({ const bool t168027 = equal(kind3_74340, TX(8376)); !t168027 ? Value(t168027) : ({ const Value t168026[] = {K_74331, Value(((b_74339 * G.BLOCK_2595) + 72.0)), Value(40.0)}; call(G.free_2601, undefined, t168026, uint32_t(3)); }); }); !truthy(t168029) ? t168029 : ({ const Value t168028[] = {K_74331, Value(((b_74339 * G.BLOCK_2595) + 72.0)), Value(150.0)}; call(G.inTown_2598, undefined, t168028, uint32_t(3)); }); }); }); truthy(t168032) ? t168032 : Value(!truthy(({ const Value t168031[] = {K_74331, add(X_74337, Value(9.0)), Value(10.0)}; call(G.free_2601, undefined, t168031, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_74340, TX(94))) {
{
if ((Jmod(Jmod((Jmod(num(i_74336), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f2990(K_74331, i_74336, X_74337, m3_74338);
}
return undefined;
}
}
(void)({ const double t168033 = 0.9; set(get(K_74331, NM(128), SITE(111935)), NM(162), Value(t168033), SITE(111936)); t168033; });
(void)({ Value t168044 = ({ const Value t168034[] = {K_74331, ({ const Value t168035 = K_74331; ({ const Value t168036[] = {X_74337, Value(z_74333)}; invoke(t168035, NM(296), SITE(111937), t168036, uint32_t(2)); }); }), add(({ const Value t168037 = K_74331; ({ const Value t168038[] = {({ const Value t168039 = get(K_74331, NM(119), SITE(111938)); ({ const Value t168040[] = {add(X_74337, Value(9.0))}; invoke(t168039, NM(40), SITE(111939), t168040, uint32_t(1)); }); }), Value(z_74333)}; invoke(t168037, NM(297), SITE(111940), t168038, uint32_t(2)); }); }), Value(2.0)), m3_74338, ({ const Value t168041 = K_74331; ({ const Value t168042[] = {get(K_74331, NM(48), SITE(111941)), Value(0.7)}; invoke(t168041, NM(233), SITE(111942), t168042, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t168034, uint32_t(5)); }); Value t168045 = Value(function(w12128, "", 1, {sd_74332, i_74336}, 2)); f2931(K_74331, t168044, t168045, ({ const Value t168043[] = {K_74331}; call(G.near6_2235, undefined, t168043, uint32_t(1)); }), i_74336, Value(18.0), X_74337); });
(void)({ const Value t168046[] = {K_74331, i_74336, X_74337, m3_74338}; call(G.terrace3_2607, undefined, t168046, uint32_t(4)); });
return undefined;
}
// hazard 91043
Value w12485(const Call& c) { (void)c;     Value B12_75637 = c[0]; Value x_75638 = c[1]; Value y_75639 = c[2]; Value w_75640 = c[3]; Value h4_75641 = c[4]; 
const Value t170542 = B12_75637; needObject(t170542); Value c2_75642 = get(t170542, NM(128), SITE(113442));
(void)({ const Value t170543 = c2_75642; invoke(t170543, NM(31), SITE(113443), nullptr, uint32_t(0)); });
(void)({ const Value t170544 = c2_75642; invoke(t170544, NM(159), SITE(113444), nullptr, uint32_t(0)); });
(void)({ const Value t170545 = c2_75642; ({ const Value t170546[] = {x_75638, y_75639, w_75640, h4_75641}; invoke(t170545, NM(214), SITE(113445), t170546, uint32_t(4)); }); });
(void)({ const Value t170547 = c2_75642; invoke(t170547, NM(290), SITE(113446), nullptr, uint32_t(0)); });
(void)({ const Value t170548 = B12_75637; ({ const Value t170549[] = {x_75638, y_75639, w_75640, h4_75641, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t170548, NM(82), SITE(113447), t170549, uint32_t(6)); }); });
{ double e_75643 = (num(x_75638) - num(h4_75641));
for (; ({ double t170552 = e_75643; less(Value(t170552), add(x_75638, w_75640), 0); }); (void)(e_75643 = ({ double t170550 = e_75643; (t170550 + (num(h4_75641) * 1.4)); }))) {
(void)({ const Value t170553 = B12_75637; ({ const Value t170554[] = {listed({listed({Value(e_75643), y_75639}), listed({Value(({ double t170555 = e_75643; (t170555 + (num(h4_75641) * 0.7)); })), y_75639}), listed({Value(({ double t170556 = e_75643; (t170556 + (num(h4_75641) * 1.7)); })), add(y_75639, h4_75641)}), listed({add(Value(e_75643), h4_75641), add(y_75639, h4_75641)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t170553, NM(245), SITE(113448), t170554, uint32_t(3)); }); });
} }
(void)({ const Value t170557 = c2_75642; invoke(t170557, NM(38), SITE(113449), nullptr, uint32_t(0)); });
return undefined;
}
// function 92656
Value w12587(const Call& c) { (void)c;   const Value s2_76252 = c.fn->held_()[0];  Value q2_76255 = c[0]; 
return Value((less(s2_76252, Value((num(get(q2_76255, NM(95), SITE(114433))) - 210.0)), 1) && less(s2_76252, add(get(q2_76255, NM(96), SITE(114434)), Value(300.0)), 0)));
}
// behind5 92880
Value w12602(const Call& c) { (void)c;     Value K_76293 = c[0]; 
(void)f3209(K_76293);
(void)f3263(K_76293);
return undefined;
}
// function 93003
Value w12606(const Call& c) { (void)c;   const Value K_76298 = c.fn->held_()[0];  Value q2_76302 = c[0]; 
return ({ const Value t172397 = K_76298; ({ const Value t172398[] = {({ const Value t172399 = get(K_76298, NM(171), SITE(114486)); ({ const Value t172400[] = {q2_76302}; invoke(t172399, NM(267), SITE(114487), t172400, uint32_t(1)); }); }), get(get(K_76298, NM(171), SITE(114488)), NM(78), SITE(114489)), Value((0.3 * num(get(get(K_76298, NM(171), SITE(114490)), NM(203), SITE(114491)))))}; invoke(t172397, NM(234), SITE(114492), t172398, uint32_t(3)); }); });
}
// function 93122
Value w12619(const Call& c) { (void)c;     const Value t172634 = listOf(c[0]); Value x_76373 = element(t172634, 0.0); Value y_76374 = element(t172634, 1.0); 
return listed({listed({listed({Value((num(x_76373) - 4.0)), Value(0.0)}), listed({x_76373, y_76374})}), listed({listed({add(x_76373, Value(4.0)), Value(0.0)}), listed({x_76373, y_76374})})});
}
// maple 93948
Value w12688(const Call& c) { Globals& G = *now_; (void)c;     Value d_76764 = c[0]; 
return ({ const Value t173538[] = {d_76764, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_2954, undefined, t173538, uint32_t(5)); });
}
// function 94112
Value w12720(const Call& c) { (void)c;   const Value x_76917 = c.fn->held_()[0]; const Value R3_76918 = c.fn->held_()[1]; const Value k_76921 = c.fn->held_()[2]; const Value y_76919 = c.fn->held_()[3];  Value d_76923 = c[0]; 
return listed({listed({listed({Value(({ Value t173830 = add(x_76917, Value((num(d_76923) * num(R3_76918)))); (num(t173830) - (0.5 * num(k_76921))); })), Value((num(y_76919) - 0.1))}), listed({({ Value t173831 = add(x_76917, Value((num(d_76923) * num(R3_76918)))); add(t173831, Value((0.5 * num(k_76921)))); }), add(y_76919, Value((1.3 * num(k_76921))))})}), listed({listed({({ Value t173832 = add(x_76917, Value((num(d_76923) * num(R3_76918)))); add(t173832, Value((0.5 * num(k_76921)))); }), Value((num(y_76919) - 0.1))}), listed({Value(({ Value t173833 = add(x_76917, Value((num(d_76923) * num(R3_76918)))); (num(t173833) - (0.5 * num(k_76921))); })), add(y_76919, Value((1.3 * num(k_76921))))})})});
}
// chochin 94142
Value w12724(const Call& c) { Globals& G = *now_; (void)c;     Value K_76956 = c[0]; Value P14_76957 = c[1]; Value x_76958 = c[2]; Value y_76959 = c[3]; Value w_76960 = c[4]; Value h4_76961 = c[5]; Value t_76962 = c[6]; Value t173883 = c[7]; if (t173883.undef()) t173883 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_76963 = t173883; Value t173884 = c[8]; if (t173884.undef()) t173884 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink_76964 = t173884; Value t173885 = c[9]; if (t173885.undef()) t173885 = Value(1.0); Value on13_76965 = t173885; 
double n3_76966 = (num(({ const Value t173886[] = {K_76956}; call(G.eve3_2962, undefined, t173886, uint32_t(1)); })) * num(on13_76965));
if ((n3_76966 > 0.02)) {
(void)({ const Value t173887[] = {K_76956, ({ const Value t173888 = P14_76957; ({ const Value t173889[] = {x_76958}; invoke(t173888, NM(83), SITE(115341), t173889, uint32_t(1)); }); }), ({ const Value t173890 = P14_76957; ({ const Value t173891[] = {y_76959}; invoke(t173890, NM(241), SITE(115342), t173891, uint32_t(1)); }); }), Value(((Jmax(num(w_76960), num(h4_76961)) * 1.5) * num(get(P14_76957, NM(235), SITE(115343))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_76966))}; call(G.glow2_2239, undefined, t173887, uint32_t(6)); });
}
const Value t173892 = K_76956; needObject(t173892); Value c2_76967 = get(t173892, NM(128), SITE(115344));
(void)({ const Value t173893 = c2_76967; invoke(t173893, NM(159), SITE(115345), nullptr, uint32_t(0)); });
(void)({ const Value t173894 = c2_76967; ({ const Value t173895[] = {({ const Value t173896 = P14_76957; ({ const Value t173897[] = {x_76958}; invoke(t173896, NM(83), SITE(115346), t173897, uint32_t(1)); }); }), ({ const Value t173898 = P14_76957; ({ const Value t173899[] = {y_76959}; invoke(t173898, NM(241), SITE(115347), t173899, uint32_t(1)); }); }), Value(({ double t173900 = (num(w_76960) / 2.0); (t173900 * num(get(P14_76957, NM(235), SITE(115348)))); })), Value(({ double t173901 = (num(h4_76961) / 2.0); (t173901 * num(get(P14_76957, NM(235), SITE(115349)))); })), Value(0.0), Value(0.0), Value(G.TAU53_2941)}; invoke(t173894, NM(160), SITE(115350), t173895, uint32_t(7)); }); });
(void)({ const Value t173905 = ({ const Value t173902[] = {K_76956, ({ const Value t173903 = K_76956; ({ const Value t173904[] = {q2_76963, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_76966))}; invoke(t173903, NM(234), SITE(115351), t173904, uint32_t(3)); }); }), on13_76965}; call(G.lit5_2964, undefined, t173902, uint32_t(3)); }); set(c2_76967, NM(25), t173905, SITE(115352)); t173905; });
(void)({ const Value t173906 = c2_76967; invoke(t173906, NM(161), SITE(115353), nullptr, uint32_t(0)); });
if (((num(w_76960) * num(get(P14_76957, NM(235), SITE(115354)))) > 5.0)) {
{
(void)({ const Value t173908 = ({ const Value t173907[] = {K_76956, Value(0.3)}; call(G.shade7_2970, undefined, t173907, uint32_t(2)); }); set(c2_76967, NM(158), t173908, SITE(115355)); t173908; });
(void)({ const Value t173909 = c2_76967; invoke(t173909, NM(163), SITE(115356), nullptr, uint32_t(0)); });
}
}
if (((num(h4_76961) * num(get(P14_76957, NM(235), SITE(115357)))) > 12.0)) {
(void)({ const Value t173910 = P14_76957; ({ const Value t173911[] = {({ const Value t173912 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t173913[] = {Value(function(w12725, "", 1, {x_76958, w_76960, y_76959, h4_76961}, 2))}; invoke(t173912, NM(16), SITE(115358), t173913, uint32_t(1)); }); }), ({ const Value t173914[] = {K_76956, Value(0.16)}; call(G.shade7_2970, undefined, t173914, uint32_t(2)); }), Value(0.6)}; invoke(t173910, NM(246), SITE(115359), t173911, uint32_t(3)); }); });
}
for (Walk t173915(listed({Value((-1.0)), Value(1.0)})); t173915.next();) { Value d_76969 = t173915.now();
(void)({ const Value t173916 = P14_76957; ({ const Value t173917[] = {Value((num(x_76958) - (num(w_76960) * 0.3))), Value(({ Value t173918 = add(y_76959, Value(((num(d_76969) * num(h4_76961)) * 0.48))); (num(t173918) - (num(h4_76961) * 0.04)); })), Value((num(w_76960) * 0.6)), Value((num(h4_76961) * 0.08)), ({ const Value t173920 = ({ const Value t173919[] = {K_76956}; call(G.near6_2235, undefined, t173919, uint32_t(1)); }); ({ const Value t173921[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t173920, undefined, t173921, uint32_t(1)); }); }), Value(false)}; invoke(t173916, NM(82), SITE(115360), t173917, uint32_t(6)); }); });
}
if (truthy(t_76962)) {
(void)({ const Value t173922[] = {K_76956, P14_76957, t_76962, x_76958, add(add(y_76959, Value(((num(lengthOf(({ Arr* t173923 = array(1); spread(t173923, t_76962); Value{t173923}; }), SITE(115361))) * num(h4_76961)) * 0.13))), Value(0.02)), Value((num(h4_76961) * 0.24)), ({ const Value t173924 = K_76956; ({ const Value t173925[] = {ink_76964, Value(0.92)}; invoke(t173924, NM(233), SITE(115362), t173925, uint32_t(2)); }); })}; call(G.down2_2961, undefined, t173922, uint32_t(7)); });
}
return undefined;
}
// twigs 94220
Value w12735(const Call& c) { (void)c;     Value wide4_77033 = c[0]; Value low9_77034 = c[1]; Value rise_77035 = c[2]; 
return Value(function(w12736, "", 1, {rise_77035, wide4_77033, low9_77034}, 2));
}
// function 94916
Value w12783(const Call& c) { (void)c;     Value z_77308 = c[0]; 
return Value(double(i32(num(z_77308)) | i32(0.0)));
}
// mat5 99364
Value f13078(Value q2_79212, Value K_79200, Value T4_79203) { 
return ({ const Value t179648 = K_79200; ({ const Value t179649[] = {({ const Value t179650 = T4_79203; ({ const Value t179651[] = {q2_79212}; invoke(t179650, NM(633), SITE(118378), t179651, uint32_t(1)); }); })}; invoke(t179648, NM(233), SITE(118379), t179649, uint32_t(1)); }); });
}
// hands 104660
Value w13445(const Call& c) { Globals& G = *now_; (void)c;     Value hour_81188 = c[0]; 
double min12_81189 = std::floor(((num(add(hour_81188, Value(G.FAST_3323))) * 60.0) + 0.000001)); double h4_81190 = ((Jmod((Jmod((min12_81189 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_81191 = ((Jmod((Jmod((min12_81189 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f13446(h4_81190, 0.52, 0.085), f13446(m3_81191, 0.84, 0.055)});
}
// r 105122
Value w13458(const Call& c) { Globals& G = *now_; (void)c;   const Value w_81231 = c.fn->held_()[0]; const Value v_81238 = c.fn->held_()[1];  Value n4_81242 = c[0]; 
return ({ const Value t183772[] = {get(w_81231, NM(106), SITE(120702)), add(Value(964.0), n4_81242), get(v_81238, NM(110), SITE(120703))}; call(G.hash_224, undefined, t183772, uint32_t(3)); });
}
// over 105807
Value w13527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_81547 = c[0]; Value s2_81548 = c[1]; Value z_81549 = c[2]; 
double q2_81550 = 0.0;
for (Walk t184313(get(M7_81547, NM(76), SITE(121115))); t184313.next();) { Value h4_81551 = t184313.now();
{
double d_81552 = (({ double t184314 = (num(s2_81548) - num(get(h4_81551, NM(95), SITE(121116)))); Jmin(t184314, (num(get(h4_81551, NM(96), SITE(121117))) - num(s2_81548))); }) + 18.0);
if (((d_81552 <= 0.0) || less(z_81549, add(get(h4_81551, NM(127), SITE(121118)), Value(60.0)), 1))) {
continue;
}
double u_81553 = Jmin(1.0, (num(z_81549) / num(get(h4_81551, NM(127), SITE(121119))))); double arch4_81554 = (equal(get(h4_81551, NM(56), SITE(121120)), TX(2107)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_81553) * u_81553)))) : (1.0 - ((0.28 * u_81553) * u_81553)));
(void)(q2_81550 = ({ double t184316 = q2_81550; Jmax(t184316, ((5.0 + (({ double t184315 = (num(get(h4_81551, NM(428), SITE(121121))) * arch4_81554); (t184315 * (1.0 - std::exp(((-d_81552) / (equal(get(h4_81551, NM(56), SITE(121122)), TX(2107)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_81550);
}
// u 106200
double f13618(Value v_82038, double x_82036, Value e_82035) { 
return (x_82036 + (({ Value t185059 = add(v_82038, Value(6.0)); (num(t185059) * num(get(e_82035, NM(770), SITE(121518)))); }) / 12.0));
}
// o 106337
Value f13648(Value z0_82246, Value clip2_82235, Value side7_82239, Value k_82228) { 
return Value(function(w13649, "", 1, {clip2_82235, side7_82239, z0_82246, k_82228}, 2));
}
Value w13648(const Call& c) { (void)c; const Value clip2_82235 = c.fn->held_()[0]; const Value side7_82239 = c.fn->held_()[1]; const Value k_82228 = c.fn->held_()[2]; return Value(f13648(c[0], clip2_82235, side7_82239, k_82228)); }
// crane 106422
Value w13670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82344 = c[0]; Value h4_82345 = c[1]; Value Q2_82346 = c[2]; Value l_82347 = c[3]; const Value t185466 = c[4]; needObject(t185466); Value z_82348 = get(t185466, NM(108), SITE(121761)); Value H6_82349 = get(t185466, NM(200), SITE(121762)); Value a2_82350 = c[5]; Value b_82351 = c[6]; 
const Value t185467 = k_82344; needObject(t185467); Value L3_82352 = get(t185467, NM(171), SITE(121763)); Value F6_82353 = get(t185467, NM(283), SITE(121764)); Value pt_82354 = get(t185467, NM(3137), SITE(121765)); Value band5_82355 = get(t185467, NM(568), SITE(121766)); Value sc_82356 = get(t185467, NM(1146), SITE(121767)); Value o_82357 = Value(function(w13671, "o", 1, {Q2_82346, z_82348, self}, 2)); Value st4_82358 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at14_82359 = Value(function(w13672, "at14", 3, {pt_82354}, 2)); Value m3_82360 = ({ const Value t185468 = l_82347; ({ const Value t185469[] = {Value(function(w13673, "", 1, {h4_82345}, 2))}; invoke(t185468, NM(52), SITE(121768), t185469, uint32_t(1)); }); });
if (less(lengthOf(m3_82360, SITE(121769)), Value(2.0), 0)) {
return undefined;
}
double e_82361 = (less(H6_82349, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t185470[] = {m3_82360, Value(function(w13674, "", 1, {o_82357, Value(e_82361)}, 2)), Value((num(H6_82349) - e_82361)), Value(function(w13675, "", 1, {o_82357, Value(e_82361)}, 2)), add(H6_82349, Value(e_82361)), st4_82358, get(self, NM(3143), SITE(121770))}; call(band5_82355, undefined, t185470, uint32_t(7)); });
(void)({ const Value t185471[] = {m3_82360, Value(function(w13676, "", 1, {o_82357, Value(e_82361)}, 2)), Value((num(H6_82349) - e_82361)), Value(function(w13677, "", 1, {o_82357, Value(e_82361)}, 2)), add(H6_82349, Value(e_82361)), st4_82358, get(self, NM(3143), SITE(121771))}; call(band5_82355, undefined, t185471, uint32_t(7)); });
(void)({ const Value t185472[] = {m3_82360, Value(function(w13678, "", 1, {o_82357, Value(e_82361)}, 2)), Value((num(H6_82349) - e_82361)), Value(function(w13679, "", 1, {o_82357, Value(e_82361)}, 2)), Value((num(H6_82349) - e_82361)), ({ const Value t185473[] = {st4_82358, Value(0.5)}; call(G.dim7_3381, undefined, t185473, uint32_t(2)); }), get(self, NM(3143), SITE(121772))}; call(band5_82355, undefined, t185472, uint32_t(7)); });
{ double s2_82373 = (std::ceil((num(a2_82350) / 64.0)) * 64.0);
for (; less(Value(s2_82373), b_82351, 0); (void)(s2_82373 = (s2_82373 + 64.0))) {
if ((({ double t185475 = s2_82373; less(Value(t185475), add(get(h4_82345, NM(95), SITE(121773)), Value(26.0)), 1); }) && ({ double t185476 = s2_82373; (t185476 < (num(get(h4_82345, NM(96), SITE(121774))) - 26.0)); }))) {
(void)({ const Value t185477 = sc_82356; ({ const Value t185478[] = {L3_82352, ({ const Value t185479[] = {Value(s2_82373)}; call(F6_82353, undefined, t185479, uint32_t(1)); }), at14_82359, ({ const Value t185480[] = {({ const Value t185481[] = {Value(s2_82373)}; call(F6_82353, undefined, t185481, uint32_t(1)); })}; call(o_82357, undefined, t185480, uint32_t(1)); }), Value((e_82361 * 1.5)), H6_82349, Value((e_82361 * 1.5)), st4_82358, Value((-0.4)), get(self, NM(3143), SITE(121775))}; invoke(t185477, NM(882), SITE(121776), t185478, uint32_t(10)); }); });
}
} }
{ double i_82374 = std::floor((num(a2_82350) / 230.0));
for (; less(Value(((i_82374 + 0.5) * 230.0)), b_82351, 0); (i_82374 = (i_82374 + 1.0))) {
{
double s2_82375 = ({ double t185484 = ((i_82374 + 0.5) * 230.0); (t185484 + (74.0 * std::sin((num(({ const Value t185483[] = {get(Q2_82346, NM(106), SITE(121777)), Value(7670.0), Value(double(i32(num(z_82348)) | i32(0.0))), Value(i_82374)}; call(G.hash_224, undefined, t185483, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_82375), a2_82350, 0) || less(Value(s2_82375), b_82351, 3)) || less(Value(s2_82375), add(get(h4_82345, NM(95), SITE(121778)), Value(30.0)), 0)) || (s2_82375 > (num(get(h4_82345, NM(96), SITE(121779))) - 30.0)))) {
continue;
}
Value p_82376 = ({ const Value t185485[] = {Value(s2_82375)}; call(F6_82353, undefined, t185485, uint32_t(1)); }); double dn_82377 = (num(H6_82349) * (0.35 + (0.3 * num(({ const Value t185486[] = {get(Q2_82346, NM(106), SITE(121780)), Value(7671.0), Value(i_82374)}; call(G.hash_224, undefined, t185486, uint32_t(3)); })))));
(void)({ const Value t185487 = sc_82356; ({ const Value t185488[] = {L3_82352, p_82376, at14_82359, ({ const Value t185489[] = {p_82376}; call(o_82357, undefined, t185489, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H6_82349) - 1.4)), get(self, NM(3143), SITE(121781))}; invoke(t185487, NM(882), SITE(121782), t185488, uint32_t(10)); }); });
for (Walk t185490(listed({Value((-2.0)), Value(2.0)})); t185490.next();) { Value q2_82378 = t185490.now();
(void)({ const Value t185491 = sc_82356; ({ const Value t185492[] = {L3_82352, p_82376, at14_82359, add(({ const Value t185493[] = {p_82376}; call(o_82357, undefined, t185493, uint32_t(1)); }), q2_82378), Value(0.16), Value(dn_82377), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H6_82349) - 1.4) - dn_82377)), get(self, NM(3143), SITE(121783))}; invoke(t185491, NM(882), SITE(121784), t185492, uint32_t(10)); }); });
}
(void)({ const Value t185494 = sc_82356; ({ const Value t185495[] = {L3_82352, p_82376, at14_82359, ({ const Value t185496[] = {p_82376}; call(o_82357, undefined, t185496, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t185497 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t185497, Jmod(std::fabs(i_82374), 3.0)); }), Value(((num(H6_82349) - 4.2) - dn_82377)), get(self, NM(3143), SITE(121785))}; invoke(t185494, NM(882), SITE(121786), t185495, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 106456
Value w13697(const Call& c) { (void)c;   const Value o_82417 = c.fn->held_()[0]; const Value e_82425 = c.fn->held_()[1];  Value f3_82427 = c[0]; 
return add(({ const Value t185570[] = {f3_82427}; call(o_82417, undefined, t185570, uint32_t(1)); }), e_82425);
}
// function 107515
Value w13818(const Call& c) { (void)c;     Value a2_83033 = c[0]; Value b_83034 = c[1]; 
return Value((num(a2_83033) - num(b_83034)));
}
// BACK 108336
Value w13835(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK2_3506);
}
// ROW5 109323
Value w13902(const Call& c) { (void)c;     Value i_83281 = c[0]; 
return Value((2.63 - (num(i_83281) * 0.275)));
}
// function 110703
Value w13991(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83667 = c.fn->held_()[0];  Value i_83668 = c[0]; 
return Value(({ double t188174 = std::fabs((num(s2_83667) - num(get(i_83668, NM(77), SITE(124026))))); less(Value(t188174), add(get(G.STOP_672, NM(100), SITE(124027)), Value(40.0)), 0); }));
}
// function 110882
Value w14019(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_83624 = c.fn->held_()[0]; const Value sm_83731 = c.fn->held_()[1]; const double s0_83739 = num(c.fn->held_()[2]); const double S03_83626 = num(c.fn->held_()[3]); const Value LG_83646 = c.fn->held_()[4]; Box* i_83722 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value e_83803 = c[0]; 
return listed({Value((({ double t188312 = ((({ Value t188311 = ({ const Value t188305[] = {get(get(w_83624, NM(78), SITE(124176)), NM(49), SITE(124177)), ({ Value t188307; t188307 = ({ const Value t188310 = element(({ const Value t188308 = get(self, NM(78), SITE(124178)); ({ const Value t188309[] = {Value((num(sm_83731) - 1.0)), add(sm_83731, Value(1.0))}; invoke(t188308, NM(1356), SITE(124179), t188309, uint32_t(2)); }); }), 0.0); if (t188310.none()) goto L188306; get(t188310, NM(56), SITE(124180)); }); L188306: t188307; })}; call(G.soilOf2_1593, undefined, t188305, uint32_t(2)); }); !equal(t188311, ({ 0.0; undefined; })); }) ? (-9100.0) : (-8.0)) - s0_83739); (t188312 - num(get(e_83803, NM(77), SITE(124181)))); }) + S03_83626)), Value(({ Value t188313 = get(e_83803, NM(182), SITE(124182)); (num(t188313) - num(get(element(LG_83646, i_83722->v), NM(200), SITE(124183)))); }))});
}
// function 111128
Value w14077(const Call& c) { (void)c;   Box* X_84062 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84064 = c[0]; 
return Value((({ Value t188764 = X_84062->v; less(t188764, Value((num(get(i_84064, NM(77), SITE(124553))) - 5.0)), 1); }) && ({ Value t188765 = X_84062->v; less(t188765, add(get(i_84064, NM(75), SITE(124554)), Value(5.0)), 0); })));
}
// S37 111239
Value f14106(double h0_84169, double h1_84170, Value col_84171, double off3_84172, double off1_84173, Value L3_84101, Value A3_84166, Value B12_84167, Value C5_84110, Value at14_84102, Value o_84143, Value side7_84122, Box* gb_84138, Value g_84136, Box* ga_84137, Value to_84139) { if (missing(off3_84172)) off3_84172 = 0.0; if (missing(off1_84173)) off1_84173 = off3_84172; 
return ({ const Value t188980 = L3_84101; ({ const Value t188981[] = {f14103(A3_84166, off3_84172, Value(h0_84169), C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139), f14103(B12_84167, off3_84172, Value(h0_84169), C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139), f14103(B12_84167, off1_84173, Value(h1_84170), C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139), f14103(A3_84166, off1_84173, Value(h1_84170), C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139), col_84171, Value(3.0)}; invoke(t188980, NM(1625), SITE(124738), t188981, uint32_t(6)); }); });
}
// e 111281
Value f14110(Value p_84210, Value side7_84122) { 
return (less(side7_84122, Value(0.0), 0) ? get(p_84210, NM(1664), SITE(124750)) : get(p_84210, NM(1677), SITE(124751)));
}
// at14 111789
Value w14177(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_84650 = c.fn->held_()[0]; const Value c2_84648 = c.fn->held_()[1]; const Value i_84645 = c.fn->held_()[2]; const Value out10_84646 = c.fn->held_()[3]; const Value q2_84649 = c.fn->held_()[4]; const Value ground5_84647 = c.fn->held_()[5];  Value e_84654 = c[0]; 
double u_84655 = (num(e_84654) / num(n3_84650)); Value x_84656 = ({ const Value t190022[] = {get(c2_84648, NM(222), SITE(125977)), get(c2_84648, NM(223), SITE(125978)), Value(u_84655)}; call(G.mix3_221, undefined, t190022, uint32_t(3)); }); double X_84657 = ({ Value t190023 = get(i_84645, NM(83), SITE(125979)); (num(t190023) - (num(get(i_84645, NM(84), SITE(125980))) * num(x_84656))); }); Value p_84658 = ({ const Value t190024 = self; ({ const Value t190025[] = {Value(X_84657), out10_84646}; invoke(t190024, NM(173), SITE(125981), t190025, uint32_t(2)); }); }); double lat2_84659 = ({ Value t190027 = get(i_84645, NM(84), SITE(125982)); (num(t190027) * ({ double t190026 = std::fabs(num(get(i_84645, NM(394), SITE(125983)))); Jmax(t190026, num(add((less(get(i_84645, NM(84), SITE(125986)), Value(0.0), 0) ? get(p_84658, NM(1664), SITE(125984)) : get(p_84658, NM(1665), SITE(125985))), Value(12.0)))); })); }); Value o_84660 = ({ const Value t190028[] = {p_84658, Value(lat2_84659)}; call(G.bow2_3190, undefined, t190028, uint32_t(2)); }); Value s2_84661 = add(get(q2_84649, NM(77), SITE(125987)), x_84656);
return listed({({ Value t190029 = get(p_84658, NM(7), SITE(125988)); add(t190029, Value((num(get(p_84658, NM(128), SITE(125989))) * num(o_84660)))); }), add(Value(({ double t190037 = ({ Value t190032 = ({ const Value t190030 = self; ({ const Value t190031[] = {p_84658, get(i_84645, NM(84), SITE(125990)), Value(std::fabs(lat2_84659)), Value(X_84657)}; invoke(t190030, NM(1166), SITE(125991), t190031, uint32_t(4)); }); }); (num(t190032) - num(get(out10_84646, NM(8), SITE(125992)))); }); (t190037 - num((truthy(get(i_84645, NM(637), SITE(126000))) ? add(ground5_84647, Value((equal(get(i_84645, NM(56), SITE(125993)), TX(4192)) ? 0.25 : 0.15))) : (less(get(q2_84649, NM(108), SITE(125999)), Value(53.0), 0) ? ({ const Value t190033 = get(self, NM(4), SITE(125994)); ({ const Value t190034[] = {s2_84661}; invoke(t190033, NM(40), SITE(125995), t190034, uint32_t(1)); }); }) : ({ const Value t190035 = get(self, NM(3095), SITE(125996)); ({ const Value t190036[] = {s2_84661, get(q2_84649, NM(108), SITE(125997))}; invoke(t190035, NM(53), SITE(125998), t190036, uint32_t(2)); }); }))))); })), ground5_84647), ({ Value t190038 = get(p_84658, NM(108), SITE(126001)); add(t190038, Value((num(get(p_84658, NM(115), SITE(126002))) * num(o_84660)))); }), Value(u_84655)});
}
// stand 111802
Value w14178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84664 = c[0]; Value out10_84665 = c[1]; Value p_84666 = c[2]; Value o_84667 = c[3]; Value H6_84668 = c[4]; Value flip4_84669 = c[5]; Value t190039 = c[6]; if (t190039.undef()) t190039 = Value(0.0); Value down5_84670 = t190039; 
Value far0_84671 = o_84667;
(void)(o_84667 = ({ const Value t190040[] = {p_84666, o_84667}; call(G.bow2_3190, undefined, t190040, uint32_t(2)); }));
Value c2_84672 = get(i_84664, NM(1728), SITE(126003)); Value y02_84673 = ({ double t190041 = (num(H6_84668) - num(get(out10_84665, NM(8), SITE(126004)))); add(Value(t190041), get(c2_84672, NM(224), SITE(126005))); }); Value y12_84674 = ({ double t190042 = (num(H6_84668) - num(get(out10_84665, NM(8), SITE(126006)))); add(Value(t190042), get(c2_84672, NM(225), SITE(126007))); }); Value a2_84675 = listed({({ Value t190045 = get(p_84666, NM(7), SITE(126008)); add(t190045, Value(({ Value t190044 = get(p_84666, NM(128), SITE(126009)); (num(t190044) * num(({ Value t190043 = o_84667; add(t190043, get(c2_84672, NM(222), SITE(126010))); }))); }))); }), ({ Value t190048 = get(p_84666, NM(108), SITE(126011)); add(t190048, Value(({ Value t190047 = get(p_84666, NM(115), SITE(126012)); (num(t190047) * num(({ Value t190046 = o_84667; add(t190046, get(c2_84672, NM(222), SITE(126013))); }))); }))); })}); Value b_84676 = listed({({ Value t190051 = get(p_84666, NM(7), SITE(126014)); add(t190051, Value(({ Value t190050 = get(p_84666, NM(128), SITE(126015)); (num(t190050) * num(({ Value t190049 = o_84667; add(t190049, get(c2_84672, NM(223), SITE(126016))); }))); }))); }), ({ Value t190054 = get(p_84666, NM(108), SITE(126017)); add(t190054, Value(({ Value t190053 = get(p_84666, NM(115), SITE(126018)); (num(t190053) * num(({ Value t190052 = o_84667; add(t190052, get(c2_84672, NM(223), SITE(126019))); }))); }))); })}); double u0_84677 = (truthy(flip4_84669) ? 1.0 : 0.0); double u1_84678 = (1.0 - u0_84677);
(void)({ const Value t190055 = self; ({ const Value t190056[] = {i_84664, out10_84665, p_84666, far0_84671, H6_84668, a2_84675, b_84676, y02_84673, Value(u0_84677), Value(u1_84678)}; invoke(t190055, NM(3202), SITE(126020), t190056, uint32_t(10)); }); });
Value V3_84679 = listed({element(a2_84675, 0.0), y02_84673, element(a2_84675, 1.0), Value(u0_84677), Value(1.0), element(b_84676, 0.0), y02_84673, element(b_84676, 1.0), Value(u1_84678), Value(1.0), element(b_84676, 0.0), y12_84674, element(b_84676, 1.0), Value(u1_84678), Value(0.0), element(a2_84675, 0.0), y02_84673, element(a2_84675, 1.0), Value(u0_84677), Value(1.0), element(b_84676, 0.0), y12_84674, element(b_84676, 1.0), Value(u1_84678), Value(0.0), element(a2_84675, 0.0), y12_84674, element(a2_84675, 1.0), Value(u0_84677), Value(0.0)});
if ((less(down5_84670, Value((-0.04)), 0) || (equal(get(i_84664, NM(56), SITE(126021)), TX(1229)) && less(get(c2_84672, NM(224), SITE(126022)), Value(0.04), 1)))) {
(void)({ const Value t190057 = self; ({ const Value t190058[] = {V3_84679, element(a2_84675, 0.0), element(a2_84675, 1.0), Value(u0_84677), element(b_84676, 0.0), element(b_84676, 1.0), Value(u1_84678), Value((num(H6_84668) - num(get(out10_84665, NM(8), SITE(126023))))), y02_84673, Value((num(down5_84670) - 0.2)), c2_84672}; invoke(t190057, NM(131), SITE(126024), t190058, uint32_t(11)); }); });
}
(void)({ const Value t190062 = ({ const Value t190059 = get(self, NM(312), SITE(126025)); ({ const Value t190060[] = {TX(2420), ({ const Value t190061[] = {V3_84679}; construct(global(NM(510), SITE(126026)), t190061, uint32_t(1)); })}; invoke(t190059, NM(1732), SITE(126027), t190060, uint32_t(2)); }); }); set(i_84664, NM(235), t190062, SITE(126028)); t190062; });
return undefined;
}
// pt 111847
Value w14186(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_84744 = c.fn->held_()[0];  Value X_84766 = c[0]; Value o_84767 = c[1]; Value h4_84768 = c[2]; 
Value p_84769 = ({ const Value t190176 = self; ({ const Value t190177[] = {X_84766, out10_84744}; invoke(t190176, NM(173), SITE(126145), t190177, uint32_t(2)); }); }); Value l_84770 = ({ const Value t190178[] = {p_84769, o_84767}; call(G.bow2_3190, undefined, t190178, uint32_t(2)); });
return listed({({ Value t190179 = get(p_84769, NM(7), SITE(126146)); add(t190179, Value((num(get(p_84769, NM(128), SITE(126147))) * num(l_84770)))); }), Value((num(h4_84768) - num(get(out10_84744, NM(8), SITE(126148))))), ({ Value t190180 = get(p_84769, NM(108), SITE(126149)); add(t190180, Value((num(get(p_84769, NM(115), SITE(126150))) * num(l_84770)))); })});
}
// nums2 112530
Value w14255(const Call& c) { (void)c;     Value d_85218 = c[0]; 
return ({ const Value t191272 = ({ const Value t191271 = ({ const Value t191269 = d_85218; ({ const Value t191270[] = {regex(TX(6700), "g")}; invoke(t191269, NM(1045), SITE(127265), t191270, uint32_t(1)); }); }); truthy(t191271) ? t191271 : Value(array()); }); ({ const Value t191273[] = {global(NM(1043), SITE(127266))}; invoke(t191272, NM(16), SITE(127267), t191273, uint32_t(1)); }); });
}
// plate 112670
Value w14285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85335 = c[0]; Value y_85336 = c[1]; Value w_85337 = c[2]; Value h4_85338 = c[3]; 
Value d_85339 = glue({TX(1643), Value((num(x_85335) - (num(w_85337) / 2.0))), TX(1), Value((num(y_85336) - (num(h4_85338) / 2.0))), TX(2506), w_85337, TX(2507), h4_85338, TX(2506), Value((-num(w_85337))), TX(2503)});
(void)({ const Value t191506 = self; ({ const Value t191507[] = {d_85339, TX(2414)}; invoke(t191506, NM(181), SITE(127424), t191507, uint32_t(2)); }); });
(void)({ const Value t191508 = self; ({ const Value t191509[] = {d_85339, Value(0.5), TX(1424), Value(0.7)}; invoke(t191508, NM(183), SITE(127425), t191509, uint32_t(4)); }); });
return undefined;
}
// nose 114773
Value w14381(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85633 = c[0]; 
Value d_85634 = ({ const Value t192334[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan2_3627, undefined, t192334, uint32_t(7)); });
(void)({ const Value t192335 = P14_85633; ({ const Value t192336[] = {d_85634, TX(1423)}; invoke(t192335, NM(181), SITE(127681), t192336, uint32_t(2)); }); });
(void)({ const Value t192337 = P14_85633; ({ const Value t192338[] = {d_85634, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t192337, NM(236), SITE(127682), t192338, uint32_t(4)); }); });
(void)({ const Value t192339[] = {P14_85633, ({ const Value t192340[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan2_3627, undefined, t192340, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole2_3650, undefined, t192339, uint32_t(4)); });
for (Walk t192341(listed({Value(80.5), Value(89.5)})); t192341.next();) { Value y_85635 = t192341.now();
(void)({ const Value t192342 = P14_85633; ({ const Value t192343[] = {glue({TX(8880), y_85635, TX(8881), y_85635}), Value(2.0), TX(1423), Value(0.9)}; invoke(t192342, NM(183), SITE(127683), t192343, uint32_t(4)); }); });
}
{ double x_85636 = 9.0;
for (; (x_85636 < 54.0); (void)(x_85636 = (x_85636 + 9.0))) {
(void)({ const Value t192345 = P14_85633; ({ const Value t192346[] = {glue({TX(1643), Value(x_85636), TX(8882), Value(x_85636), TX(8883)}), Value(0.7), TX(2532), Value(0.8)}; invoke(t192345, NM(1804), SITE(127684), t192346, uint32_t(4)); }); });
} }
(void)({ Value t192348 = ({ const Value t192347[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx_3625, undefined, t192347, uint32_t(5)); }); f4563(P14_85633, t192348, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t192349 = P14_85633; ({ const Value t192350[] = {TX(1857), ({ const Value t192351[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_3624, undefined, t192351, uint32_t(6)); })}; invoke(t192349, NM(257), SITE(127685), t192350, uint32_t(2)); }); });
(void)({ const Value t192352 = P14_85633; ({ const Value t192353[] = {({ const Value t192354[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx_3625, undefined, t192354, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t192352, NM(96), SITE(127686), t192353, uint32_t(3)); }); });
(void)({ const Value t192355 = P14_85633; ({ const Value t192356[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t192355, NM(573), SITE(127687), t192356, uint32_t(4)); }); });
return undefined;
}
// nose 115172
Value w14406(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85705 = c[0]; 
Value f3_85706 = ({ const Value t192839[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_3624, undefined, t192839, uint32_t(6)); });
(void)({ const Value t192840 = P14_85705; ({ const Value t192841[] = {f3_85706}; invoke(t192840, NM(181), SITE(127814), t192841, uint32_t(1)); }); });
(void)({ const Value t192842 = P14_85705; ({ const Value t192843[] = {f3_85706, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3633, Value(0.5)}), listed({Value(0.5), G.SH_3633, Value(0.06)}), listed({Value(0.94), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t192842, NM(236), SITE(127815), t192843, uint32_t(4)); }); });
(void)({ const Value t192844 = P14_85705; ({ const Value t192845[] = {f3_85706, Value(0.7), TX(2505), Value(0.7)}; invoke(t192844, NM(183), SITE(127816), t192845, uint32_t(4)); }); });
(void)({ const Value t192846 = P14_85705; ({ const Value t192847[] = {({ const Value t192848[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3627, undefined, t192848, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t192846, NM(236), SITE(127817), t192847, uint32_t(4)); }); });
(void)({ const Value t192849 = P14_85705; ({ const Value t192850[] = {({ const Value t192851[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3627, undefined, t192851, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t192849, NM(183), SITE(127818), t192850, uint32_t(4)); }); });
(void)({ Value t192852 = listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}); f4583(P14_85705, t192852, TX(12), made(SHAPE(2053), {Value(158.0), Value(36.0), Value(0.85)})); });
(void)({ const Value t192853 = P14_85705; ({ const Value t192854[] = {TX(8911), Value(1.4), TX(1424), Value(0.9)}; invoke(t192853, NM(183), SITE(127819), t192854, uint32_t(4)); }); });
Value g_85707 = ({ const Value t192855[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx_3625, undefined, t192855, uint32_t(5)); });
(void)({ const Value t192856[] = {P14_85705, g_85707, Value(72.0), Value(108.0)}; call(G.hole2_3650, undefined, t192856, uint32_t(4)); });
(void)({ const Value t192857[] = {P14_85705, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(2532), Value(0.8), Value(1.5)}; call(G.slats_3649, undefined, t192857, uint32_t(9)); });
(void)({ const Value t192858 = P14_85705; ({ const Value t192859[] = {g_85707, Value(1.2), TX(2510), Value(0.9)}; invoke(t192858, NM(183), SITE(127820), t192859, uint32_t(4)); }); });
(void)f4562(P14_85705, TX(180), Value(57.0), 92.0, 9.4, TX(2510), undefined);
(void)({ const Value t192860[] = {P14_85705, Value(77.0), Value(4.0), listed({listed({TX(1857), Value(99.0)})})}; call(G.discs_3687, undefined, t192860, uint32_t(4)); });
(void)({ const Value t192861 = P14_85705; ({ const Value t192862[] = {TX(8815), ({ const Value t192863[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov_3626, undefined, t192863, uint32_t(3)); })}; invoke(t192861, NM(257), SITE(127821), t192862, uint32_t(2)); }); });
(void)({ const Value t192864 = P14_85705; ({ const Value t192865[] = {({ const Value t192866[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3625, undefined, t192866, uint32_t(5)); }), TX(2510)}; invoke(t192864, NM(181), SITE(127822), t192865, uint32_t(2)); }); });
(void)({ const Value t192867 = P14_85705; ({ const Value t192868[] = {({ const Value t192869[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3625, undefined, t192869, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t192867, NM(236), SITE(127823), t192868, uint32_t(4)); }); });
(void)({ const Value t192870 = P14_85705; ({ const Value t192871[] = {TX(8912), Value(3.2), TX(2510), Value(1.0)}; invoke(t192870, NM(183), SITE(127824), t192871, uint32_t(4)); }); });
(void)({ const Value t192872 = P14_85705; ({ const Value t192873[] = {({ const Value t192874[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx_3625, undefined, t192874, uint32_t(5)); }), TX(2531), Value(0.7)}; invoke(t192872, NM(181), SITE(127825), t192873, uint32_t(3)); }); });
(void)({ const Value t192875 = P14_85705; ({ const Value t192876[] = {TX(8913), Value(3.0), TX(2532), Value(0.7)}; invoke(t192875, NM(183), SITE(127826), t192876, uint32_t(4)); }); });
(void)({ const Value t192877[] = {P14_85705, Value(75.0), TX(1830)}; call(G.plate4_6671, undefined, t192877, uint32_t(3)); });
(void)({ const Value t192878 = P14_85705; ({ const Value t192879[] = {({ const Value t192880[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx_3625, undefined, t192880, uint32_t(5)); }), TX(2510)}; invoke(t192878, NM(181), SITE(127827), t192879, uint32_t(2)); }); });
(void)({ const Value t192881 = P14_85705; ({ const Value t192882[] = {({ const Value t192883[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx_3625, undefined, t192883, uint32_t(5)); }), TX(2510)}; invoke(t192881, NM(181), SITE(127828), t192882, uint32_t(2)); }); });
(void)({ const Value t192884[] = {P14_85705, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2510)}; call(G.ears2_3641, undefined, t192884, uint32_t(6)); });
(void)({ const Value t192885 = P14_85705; ({ const Value t192886[] = {({ const Value t192887[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx_3625, undefined, t192887, uint32_t(5)); }), TX(2510)}; invoke(t192885, NM(96), SITE(127829), t192886, uint32_t(2)); }); });
(void)({ const Value t192888 = P14_85705; ({ const Value t192889[] = {({ const Value t192890[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx_3625, undefined, t192890, uint32_t(5)); }), TX(1596), Value(0.8)}; invoke(t192888, NM(96), SITE(127830), t192889, uint32_t(3)); }); });
return undefined;
}
// function 115765
Value w14454(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85797 = c.fn->held_()[0];   
for (Walk t193582(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t193582.next();) { Value x_85799 = t193582.now();
(void)({ const Value t193583 = P14_85797; ({ const Value t193584[] = {({ const Value t193585[] = {Value((num(x_85799) - 15.0)), Value(120.0), add(x_85799, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx_3625, undefined, t193585, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t193583, NM(181), SITE(128022), t193584, uint32_t(3)); }); });
}
(void)({ const Value t193586 = P14_85797; ({ const Value t193587[] = {({ const Value t193588[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx_3625, undefined, t193588, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t193586, NM(181), SITE(128023), t193587, uint32_t(3)); }); });
return undefined;
}
// lid 116715
Value w14523(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85954 = c[0]; 
(void)({ const Value t194415 = P14_85954; ({ const Value t194416[] = {({ const Value t194417[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx_3625, undefined, t194417, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t194415, NM(181), SITE(128261), t194416, uint32_t(3)); }); });
return undefined;
}
// first 116819
Value w14531(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85971 = c[0]; Value back5_85972 = c[1]; 
if (!truthy(back5_85972)) {
{
Value v_85973 = ({ const Value t194511[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_3624, undefined, t194511, uint32_t(6)); });
(void)({ const Value t194512 = P14_85971; ({ const Value t194513[] = {v_85973, TX(1423)}; invoke(t194512, NM(181), SITE(128294), t194513, uint32_t(2)); }); });
(void)({ const Value t194514 = P14_85971; ({ const Value t194515[] = {v_85973, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.3), TX(1575), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.25)}), listed({Value(0.75), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t194514, NM(236), SITE(128295), t194515, uint32_t(4)); }); });
(void)({ const Value t194516 = P14_85971; ({ const Value t194517[] = {v_85973, Value(0.8), TX(1424), Value(0.6)}; invoke(t194516, NM(183), SITE(128296), t194517, uint32_t(4)); }); });
}
}
return undefined;
}
// first 117029
Value w14546(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86020 = c[0]; 
(void)({ const Value t194704 = P14_86020; ({ const Value t194705[] = {TX(9016), Value(2.6), TX(2549), Value(1.0)}; invoke(t194704, NM(183), SITE(128355), t194705, uint32_t(4)); }); });
(void)({ const Value t194706 = P14_86020; ({ const Value t194707[] = {({ const Value t194708[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx_3625, undefined, t194708, uint32_t(4)); }), TX(2510)}; invoke(t194706, NM(96), SITE(128356), t194707, uint32_t(2)); }); });
return undefined;
}
// back 118100
Value w14619(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86241 = c[0]; 
(void)({ const Value t196143[] = {P14_86241, TX(46), ({ const Value t196144[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx_3625, undefined, t196144, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196143, uint32_t(3)); });
(void)({ const Value t196145[] = {P14_86241, TX(1857), ({ const Value t196146[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx_3625, undefined, t196146, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196145, uint32_t(3)); });
(void)({ const Value t196147 = P14_86241; ({ const Value t196148[] = {({ const Value t196149[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx_3625, undefined, t196149, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.7)}; invoke(t196147, NM(183), SITE(128844), t196148, uint32_t(4)); }); });
(void)({ const Value t196150 = P14_86241; ({ const Value t196151[] = {({ const Value t196152[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx_3625, undefined, t196152, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t196150, NM(181), SITE(128845), t196151, uint32_t(3)); }); });
return undefined;
}
// lid 118232
Value w14631(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86257 = c[0]; 
(void)({ const Value t196280 = P14_86257; ({ const Value t196281[] = {({ const Value t196282[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx_3625, undefined, t196282, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196280, NM(181), SITE(128884), t196281, uint32_t(3)); }); });
return undefined;
}
// regolith 118378
Value w14645(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86289 = c[0]; Value w_86290 = c[1]; Value y_86291 = c[2]; Value h4_86292 = c[3]; 
Value d_86293 = glue({TX(1643), Value((-num(w_86290))), TX(1), y_86291, TX(2526), Value(((-num(w_86290)) * 0.8)), TX(1), add(y_86291, Value((num(h4_86292) * 0.62))), TX(197), Value(((-num(w_86290)) * 0.42)), TX(1), add(y_86291, Value((num(h4_86292) * 0.8))), TX(197), Value(((-num(w_86290)) * 0.12)), TX(1), add(y_86291, h4_86292), TX(2526), Value((num(w_86290) * 0.2)), TX(1), add(y_86291, Value((num(h4_86292) * 1.02))), TX(197), Value((num(w_86290) * 0.52)), TX(1), add(y_86291, Value((num(h4_86292) * 0.78))), TX(197), Value((num(w_86290) * 0.7)), TX(1), add(y_86291, Value((num(h4_86292) * 0.52))), TX(2526), Value((num(w_86290) * 0.84)), TX(1), add(y_86291, Value((num(h4_86292) * 0.36))), TX(197), Value((num(w_86290) * 0.94)), TX(1), add(y_86291, Value((num(h4_86292) * 0.2))), TX(197), w_86290, TX(1), y_86291, TX(2503)});
(void)({ const Value t196411 = P14_86289; ({ const Value t196412[] = {d_86293, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t196411, NM(181), SITE(128919), t196412, uint32_t(2)); }); });
(void)({ const Value t196413[] = {P14_86289, d_86293, Value(function(w14646, "", 0, {w_86290, y_86291, h4_86292, P14_86289}, 2))}; call(G.inside9_3632, undefined, t196413, uint32_t(3)); });
(void)({ const Value t196414 = P14_86289; ({ const Value t196415[] = {d_86293, y_86291, add(y_86291, h4_86292), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t196414, NM(236), SITE(128920), t196415, uint32_t(4)); }); });
return undefined;
}
// function 118533
Value w14659(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86321 = c.fn->held_()[0];   
return ({ const Value t196603[] = {P14_86321, listed({listed({Value((-50.0)), Value(268.0), Value(0.0)}), listed({Value(44.0), Value(270.0), Value(2.0)})}), Value(0.9)}; call(G.crowd2_3738, undefined, t196603, uint32_t(3)); });
}
// back 118728
Value w14678(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86357 = c[0]; 
(void)({ const Value t196798 = P14_86357; ({ const Value t196799[] = {({ const Value t196800[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx_3625, undefined, t196800, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.6)}; invoke(t196798, NM(183), SITE(129031), t196799, uint32_t(4)); }); });
(void)({ const Value t196801[] = {P14_86357, ({ const Value t196802[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx_3625, undefined, t196802, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one6_3668, undefined, t196801, uint32_t(5)); });
(void)({ const Value t196803 = P14_86357; ({ const Value t196804[] = {({ const Value t196805[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx_3625, undefined, t196805, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t196803, NM(181), SITE(129032), t196804, uint32_t(2)); }); });
(void)({ const Value t196806 = P14_86357; ({ const Value t196807[] = {({ const Value t196808[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3626, undefined, t196808, uint32_t(4)); }), TX(2532)}; invoke(t196806, NM(181), SITE(129033), t196807, uint32_t(2)); }); });
(void)({ const Value t196809 = P14_86357; ({ const Value t196810[] = {({ const Value t196811[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3626, undefined, t196811, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196809, NM(236), SITE(129034), t196810, uint32_t(4)); }); });
(void)({ const Value t196812 = P14_86357; ({ const Value t196813[] = {({ const Value t196814[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx_3625, undefined, t196814, uint32_t(4)); }), TX(1424)}; invoke(t196812, NM(181), SITE(129035), t196813, uint32_t(2)); }); });
(void)({ const Value t196815[] = {P14_86357, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_3688, undefined, t196815, uint32_t(6)); });
(void)({ const Value t196816[] = {P14_86357, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_3688, undefined, t196816, uint32_t(6)); });
(void)({ const Value t196817[] = {P14_86357, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_3747, undefined, t196817, uint32_t(5)); });
(void)({ const Value t196818[] = {P14_86357, Value(108.0), Value(82.0)}; call(G.moontail_3745, undefined, t196818, uint32_t(3)); });
return undefined;
}
// bonnet 119399
Value w14721(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86503 = c[0]; 
Value d_86504 = ({ const Value t197977[] = {TX(9398)}; call(G.s_3754, undefined, t197977, uint32_t(1)); });
(void)({ const Value t197978 = P14_86503; ({ const Value t197979[] = {d_86504}; invoke(t197978, NM(181), SITE(129431), t197979, uint32_t(1)); }); });
(void)({ const Value t197980 = P14_86503; ({ const Value t197981[] = {d_86504, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t197980, NM(236), SITE(129432), t197981, uint32_t(4)); }); });
(void)({ const Value t197982 = P14_86503; ({ const Value t197983[] = {({ const Value t197984[] = {TX(9399)}; call(G.s_3754, undefined, t197984, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t197982, NM(183), SITE(129433), t197983, uint32_t(4)); }); });
(void)({ const Value t197985 = P14_86503; ({ const Value t197986[] = {({ const Value t197987[] = {TX(9400)}; call(G.s_3754, undefined, t197987, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t197985, NM(183), SITE(129434), t197986, uint32_t(4)); }); });
return undefined;
}
// c2 122949
Value f14865(double x_87399, double y_87400, double r_87401, Value k_87402, Value l_87403, Value P14_87392) { Globals& G = *now_; 
Value m3_87404 = (truthy(x_87399) ? TX(572) : TX(1346));
(void)({ const Value t205331 = P14_87392; const Value t205332 = element(t205331, m3_87404); ({ const Value t205333[] = {({ const Value t205334[] = {Value(x_87399), Value(y_87400), Value(r_87401)}; call(G.ov2_3783, undefined, t205334, uint32_t(3)); }), TX(1423)}; call(t205332, t205331, t205333, uint32_t(2)); }); });
(void)({ const Value t205335 = P14_87392; const Value t205336 = element(t205335, (truthy(x_87399) ? TX(10777) : TX(1356))); ({ const Value t205337[] = {({ const Value t205338[] = {Value(x_87399), Value(y_87400), Value(r_87401)}; call(G.ov2_3783, undefined, t205338, uint32_t(3)); }), Value((y_87400 - r_87401)), Value((y_87400 + r_87401)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; call(t205336, t205335, t205337, uint32_t(4)); }); });
(void)({ const Value t205339 = P14_87392; const Value t205340 = element(t205339, (truthy(x_87399) ? TX(8821) : TX(3343))); ({ const Value t205341[] = {({ const Value t205342[] = {Value(x_87399), Value(y_87400), Value(r_87401)}; call(G.ov2_3783, undefined, t205342, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; call(t205340, t205339, t205341, uint32_t(4)); }); });
(void)({ const Value t205343 = P14_87392; ({ const Value t205344[] = {k_87402, ({ const Value t205345[] = {Value(x_87399), Value(y_87400), Value((r_87401 * 0.82))}; call(G.ov2_3783, undefined, t205345, uint32_t(3)); }), l_87403}; invoke(t205343, NM(257), SITE(131924), t205344, uint32_t(3)); }); });
return undefined;
}
// rear 125290
Value w14982(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88038 = c[0]; 
(void)({ const Value t209294 = P14_88038; ({ const Value t209295[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t209294, NM(539), SITE(133442), t209295, uint32_t(3)); }); });
(void)({ const Value t209296 = P14_88038; ({ const Value t209297[] = {TX(11577), TX(1424)}; invoke(t209296, NM(181), SITE(133443), t209297, uint32_t(2)); }); });
(void)({ const Value t209298[] = {P14_88038, ({ const Value t209299[] = {G.S26_3881}; call(G.hull5_3862, undefined, t209299, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(2078), {Value(0.34)})}; call(G.shell3_3866, undefined, t209298, uint32_t(5)); });
(void)({ const Value t209300[] = {P14_88038, ({ const Value t209301[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull5_3862, undefined, t209301, uint32_t(1)); }), ({ const Value t209302[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull5_3862, undefined, t209302, uint32_t(1)); }), Value(97.0), Value(135.0), listed({listed({Value(20.0), Value(98.0), Value(22.0), Value(13.0)})})}; call(G.pane7_3867, undefined, t209300, uint32_t(6)); });
(void)({ const Value t209303 = P14_88038; ({ const Value t209304[] = {({ const Value t209305[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull5_3862, undefined, t209305, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.7), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209303, NM(236), SITE(133444), t209304, uint32_t(4)); }); });
(void)({ const Value t209306 = P14_88038; ({ const Value t209307[] = {TX(11578), Value(0.5), TX(2505), Value(0.75)}; invoke(t209306, NM(1804), SITE(133445), t209307, uint32_t(4)); }); });
(void)({ const Value t209308 = P14_88038; ({ const Value t209309[] = {({ const Value t209310[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull5_3862, undefined, t209310, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t209308, NM(236), SITE(133446), t209309, uint32_t(4)); }); });
(void)({ const Value t209311 = P14_88038; ({ const Value t209312[] = {TX(11579), Value(0.4), TX(2505), Value(0.6)}; invoke(t209311, NM(1804), SITE(133447), t209312, uint32_t(4)); }); });
(void)({ const Value t209313 = P14_88038; ({ const Value t209314[] = {({ const Value t209315[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_3864, undefined, t209315, uint32_t(5)); }), TX(1424)}; invoke(t209313, NM(181), SITE(133448), t209314, uint32_t(2)); }); });
(void)({ const Value t209316 = P14_88038; ({ const Value t209317[] = {({ const Value t209318[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_3865, undefined, t209318, uint32_t(3)); }), TX(2549)}; invoke(t209316, NM(181), SITE(133449), t209317, uint32_t(2)); }); });
(void)({ const Value t209319 = P14_88038; ({ const Value t209320[] = {TX(11580), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t209319, NM(236), SITE(133450), t209320, uint32_t(4)); }); });
(void)({ const Value t209321 = P14_88038; ({ const Value t209322[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t209321, NM(573), SITE(133451), t209322, uint32_t(4)); }); });
(void)({ const Value t209323 = P14_88038; ({ const Value t209324[] = {TX(11581), TX(1424)}; invoke(t209323, NM(96), SITE(133452), t209324, uint32_t(2)); }); });
(void)({ const Value t209325 = P14_88038; ({ const Value t209326[] = {TX(11582), Value(0.7), TX(1423), Value(0.85)}; invoke(t209325, NM(1804), SITE(133453), t209326, uint32_t(4)); }); });
(void)({ const Value t209327 = P14_88038; ({ const Value t209328[] = {TX(11583), Value(0.7), TX(1423), Value(0.85)}; invoke(t209327, NM(1804), SITE(133454), t209328, uint32_t(4)); }); });
(void)({ const Value t209329 = P14_88038; ({ const Value t209330[] = {TX(1857), TX(11584)}; invoke(t209329, NM(257), SITE(133455), t209330, uint32_t(2)); }); });
(void)({ const Value t209331 = P14_88038; ({ const Value t209332[] = {TX(2524), TX(11585)}; invoke(t209331, NM(257), SITE(133456), t209332, uint32_t(2)); }); });
(void)({ const Value t209333 = P14_88038; ({ const Value t209334[] = {TX(11586), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t209333, NM(96), SITE(133457), t209334, uint32_t(2)); }); });
(void)({ const Value t209335 = P14_88038; ({ const Value t209336[] = {TX(11587), Value(0.4), TX(1423), Value(0.55)}; invoke(t209335, NM(1804), SITE(133458), t209336, uint32_t(4)); }); });
(void)({ const Value t209337 = P14_88038; ({ const Value t209338[] = {TX(4892), TX(11588)}; invoke(t209337, NM(257), SITE(133459), t209338, uint32_t(2)); }); });
(void)({ const Value t209339 = P14_88038; ({ const Value t209340[] = {TX(160), TX(11589)}; invoke(t209339, NM(257), SITE(133460), t209340, uint32_t(2)); }); });
(void)({ const Value t209341 = P14_88038; ({ const Value t209342[] = {TX(11590), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t209341, NM(96), SITE(133461), t209342, uint32_t(2)); }); });
for (Walk t209343(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t209343.next();) { Value y_88039 = t209343.now();
(void)({ const Value t209344 = P14_88038; ({ const Value t209345[] = {glue({TX(11591), y_88039, TX(11592), y_88039}), Value(0.22), TX(1424), Value(0.28)}; invoke(t209344, NM(1804), SITE(133462), t209345, uint32_t(4)); }); });
}
(void)({ const Value t209346 = P14_88038; ({ const Value t209347[] = {TX(11593), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t209346, NM(1805), SITE(133463), t209347, uint32_t(4)); }); });
(void)({ const Value t209348 = P14_88038; ({ const Value t209349[] = {TX(11594), Value(0.7), TX(2505), Value(0.8)}; invoke(t209348, NM(183), SITE(133464), t209349, uint32_t(4)); }); });
(void)({ const Value t209350 = P14_88038; ({ const Value t209351[] = {({ const Value t209352[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull5_3862, undefined, t209352, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t209350, NM(236), SITE(133465), t209351, uint32_t(4)); }); });
(void)({ const Value t209353 = P14_88038; ({ const Value t209354[] = {({ const Value t209355[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull5_3862, undefined, t209355, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t209353, NM(236), SITE(133466), t209354, uint32_t(4)); }); });
(void)({ const Value t209356 = P14_88038; ({ const Value t209357[] = {TX(11595), Value(0.4), TX(2505), Value(0.5)}; invoke(t209356, NM(183), SITE(133467), t209357, uint32_t(4)); }); });
(void)({ const Value t209358 = P14_88038; ({ const Value t209359[] = {TX(11596), Value(0.35), TX(2505), Value(0.3)}; invoke(t209358, NM(183), SITE(133468), t209359, uint32_t(4)); }); });
(void)({ const Value t209360 = P14_88038; ({ const Value t209361[] = {TX(11597), TX(1424)}; invoke(t209360, NM(181), SITE(133469), t209361, uint32_t(2)); }); });
(void)({ const Value t209362 = P14_88038; ({ const Value t209363[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t209362, NM(743), SITE(133470), t209363, uint32_t(5)); }); });
(void)({ const Value t209364 = P14_88038; ({ const Value t209365[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t209364, NM(743), SITE(133471), t209365, uint32_t(5)); }); });
(void)({ const Value t209366 = P14_88038; ({ const Value t209367[] = {TX(11598), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209366, NM(1805), SITE(133472), t209367, uint32_t(4)); }); });
return undefined;
}
// p 127334
Value f15063(double r_88541, double t_88542, double c2_88537, double s2_88538) { 
return glue({({ const Value t212815 = Value(((r_88541 * c2_88537) - (t_88542 * s2_88538))); ({ const Value t212816[] = {Value(2.0)}; invoke(t212815, NM(174), SITE(134811), t212816, uint32_t(1)); }); }), TX(1), ({ const Value t212817 = Value(((r_88541 * s2_88538) + (t_88542 * c2_88537))); ({ const Value t212818[] = {Value(2.0)}; invoke(t212817, NM(174), SITE(134812), t212818, uint32_t(1)); }); })});
}
// bonnet 128960
Value w15116(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88933 = c[0]; 
(void)({ const Value t215749[] = {P14_88933, get(get(P14_88933, NM(112), SITE(135921)), NM(1056), SITE(135922)), Value(function(w15117, "", 0, {P14_88933}, 2))}; call(G.dress6_3789, undefined, t215749, uint32_t(3)); });
return undefined;
}
// front 129637
Value w15136(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89086 = c[0]; 
(void)({ const Value t217128 = P14_89086; ({ const Value t217129[] = {({ const Value t217130[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box6_3784, undefined, t217130, uint32_t(4)); }), TX(1424)}; invoke(t217128, NM(181), SITE(136376), t217129, uint32_t(2)); }); });
(void)({ const Value t217131 = P14_89086; ({ const Value t217132[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t217131, NM(539), SITE(136377), t217132, uint32_t(3)); }); });
(void)({ const Value t217133[] = {P14_89086, ({ const Value t217134[] = {G.E54f_3928}; call(G.half2_3779, undefined, t217134, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint2_3786, undefined, t217133, uint32_t(6)); });
Value T4_89087 = ({ const Value t217135[] = {TX(13109)}; call(G.half2_3779, undefined, t217135, uint32_t(1)); });
(void)({ const Value t217136 = P14_89086; ({ const Value t217137[] = {T4_89087, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217136, NM(181), SITE(136378), t217137, uint32_t(2)); }); });
(void)({ const Value t217138 = P14_89086; ({ const Value t217139[] = {T4_89087, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t217138, NM(236), SITE(136379), t217139, uint32_t(4)); }); });
(void)({ const Value t217140[] = {P14_89086, ({ const Value t217141[] = {TX(13110)}; call(G.half2_3779, undefined, t217141, uint32_t(1)); }), ({ const Value t217142[] = {TX(13111)}; call(G.half2_3779, undefined, t217142, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane5_3788, undefined, t217140, uint32_t(5)); });
(void)({ const Value t217143 = P14_89086; ({ const Value t217144[] = {({ const Value t217145[] = {TX(13112)}; call(G.shut_3781, undefined, t217145, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t217143, NM(96), SITE(136380), t217144, uint32_t(3)); }); });
(void)({ const Value t217146 = P14_89086; ({ const Value t217147[] = {({ const Value t217148[] = {TX(13113)}; call(G.shut_3781, undefined, t217148, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t217146, NM(96), SITE(136381), t217147, uint32_t(3)); }); });
(void)({ const Value t217149 = P14_89086; ({ const Value t217150[] = {({ const Value t217151[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(5.0), Value(1.8)}; call(G.box6_3784, undefined, t217151, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t217149, NM(181), SITE(136382), t217150, uint32_t(3)); }); });
(void)({ const Value t217152 = P14_89086; ({ const Value t217153[] = {({ const Value t217154[] = {TX(13114)}; call(G.run4_3782, undefined, t217154, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t217152, NM(183), SITE(136383), t217153, uint32_t(4)); }); });
(void)({ const Value t217155 = P14_89086; ({ const Value t217156[] = {({ const Value t217157[] = {TX(13115)}; call(G.run4_3782, undefined, t217157, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t217155, NM(183), SITE(136384), t217156, uint32_t(4)); }); });
(void)({ const Value t217158 = P14_89086; ({ const Value t217159[] = {({ const Value t217160[] = {TX(13116)}; call(G.half2_3779, undefined, t217160, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.36), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t217158, NM(236), SITE(136385), t217159, uint32_t(4)); }); });
(void)({ const Value t217161 = P14_89086; ({ const Value t217162[] = {({ const Value t217163[] = {TX(13117)}; call(G.shut_3781, undefined, t217163, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t217161, NM(1805), SITE(136386), t217162, uint32_t(4)); }); });
(void)({ const Value t217164 = P14_89086; ({ const Value t217165[] = {({ const Value t217166[] = {TX(13118)}; call(G.arch2_3780, undefined, t217166, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t217164, NM(183), SITE(136387), t217165, uint32_t(4)); }); });
(void)({ const Value t217167 = P14_89086; ({ const Value t217168[] = {({ const Value t217169[] = {TX(13119)}; call(G.run4_3782, undefined, t217169, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t217167, NM(1804), SITE(136388), t217168, uint32_t(4)); }); });
Value lid6_89088 = ({ const Value t217170[] = {TX(13120)}; call(G.shut_3781, undefined, t217170, uint32_t(1)); });
if (truthy(({ const Value t217171[] = {P14_89086}; call(G.LIT4_3794, undefined, t217171, uint32_t(1)); }))) {
{
(void)({ const Value t217172 = P14_89086; ({ const Value t217173[] = {({ const Value t217174[] = {TX(13121)}; call(G.shut_3781, undefined, t217174, uint32_t(1)); }), TX(1424)}; invoke(t217172, NM(96), SITE(136389), t217173, uint32_t(2)); }); });
(void)({ const Value t217175 = P14_89086; ({ const Value t217176[] = {({ const Value t217177[] = {TX(13122)}; call(G.shut_3781, undefined, t217177, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t217175, NM(1805), SITE(136390), t217176, uint32_t(4)); }); });
for (Walk t217178(listed({Value(49.6), Value(63.0)})); t217178.next();) { Value x_89091 = t217178.now();
{
(void)({ const Value t217179 = P14_89086; ({ const Value t217180[] = {({ const Value t217181[] = {x_89091, Value(62.6), Value(5.8)}; call(G.ov2_3783, undefined, t217181, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t217179, NM(96), SITE(136391), t217180, uint32_t(2)); }); });
(void)({ const Value t217182 = P14_89086; ({ const Value t217183[] = {TX(180), ({ const Value t217184[] = {x_89091, Value(62.6), Value(4.9)}; call(G.ov2_3783, undefined, t217184, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t217182, NM(257), SITE(136392), t217183, uint32_t(3)); }); });
}
}
(void)({ const Value t217185 = P14_89086; ({ const Value t217186[] = {({ const Value t217187[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box6_3784, undefined, t217187, uint32_t(5)); }), Value(0.5), TX(2532), Value(0.6)}; invoke(t217185, NM(1804), SITE(136393), t217186, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t217188 = P14_89086; ({ const Value t217189[] = {lid6_89088, Value(0.45), TX(2505), Value(0.8)}; invoke(t217188, NM(1804), SITE(136394), t217189, uint32_t(4)); }); });
(void)({ const Value t217190 = P14_89086; ({ const Value t217191[] = {lid6_89088, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t217190, NM(1805), SITE(136395), t217191, uint32_t(4)); }); });
(void)({ Value t217193; t217193 = ({ const Value t217194 = get(get(P14_89086, NM(112), SITE(136396)), NM(476), SITE(136397)); if (t217194.none()) goto L217192; ({ const Value t217195[] = {made(SHAPE(2051), {TX(180), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t217194, NM(2), SITE(136398), t217195, uint32_t(1)); }); }); L217192: t217193; });
}
}
(void)({ const Value t217196 = P14_89086; ({ const Value t217197[] = {({ const Value t217198[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov2_3783, undefined, t217198, uint32_t(4)); }), TX(1424)}; invoke(t217196, NM(96), SITE(136399), t217197, uint32_t(2)); }); });
Value L3_89089 = ({ const Value t217199[] = {TX(13123)}; call(G.shut_3781, undefined, t217199, uint32_t(1)); });
(void)({ const Value t217200 = P14_89086; ({ const Value t217201[] = {L3_89089, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t217200, NM(96), SITE(136400), t217201, uint32_t(2)); }); });
(void)({ const Value t217202 = P14_89086; ({ const Value t217203[] = {TX(8815), ({ const Value t217204[] = {TX(13124)}; call(G.shut_3781, undefined, t217204, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t217202, NM(257), SITE(136401), t217203, uint32_t(3)); }); });
(void)({ const Value t217205 = P14_89086; ({ const Value t217206[] = {TX(1857), ({ const Value t217207[] = {TX(13125)}; call(G.shut_3781, undefined, t217207, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t217205, NM(257), SITE(136402), t217206, uint32_t(3)); }); });
{ double x_89092 = 45.0;
for (; (x_89092 < 74.0); (void)(x_89092 = (x_89092 + 3.0))) {
(void)({ const Value t217209 = P14_89086; ({ const Value t217210[] = {glue({TX(1643), Value(x_89092), TX(13126)}), Value(0.22), TX(2532), Value(0.55)}; invoke(t217209, NM(1804), SITE(136403), t217210, uint32_t(4)); }); });
} }
(void)({ const Value t217211 = P14_89086; ({ const Value t217212[] = {L3_89089, Value(0.4), TX(2505), Value(0.85)}; invoke(t217211, NM(1804), SITE(136404), t217212, uint32_t(4)); }); });
(void)({ const Value t217213 = P14_89086; ({ const Value t217214[] = {({ const Value t217215[] = {TX(13127)}; call(G.half2_3779, undefined, t217215, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t217213, NM(236), SITE(136405), t217214, uint32_t(4)); }); });
(void)({ const Value t217216 = P14_89086; ({ const Value t217217[] = {({ const Value t217218[] = {TX(13128)}; call(G.arch2_3780, undefined, t217218, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.55)}; invoke(t217216, NM(183), SITE(136406), t217217, uint32_t(4)); }); });
(void)({ const Value t217219 = P14_89086; ({ const Value t217220[] = {({ const Value t217221[] = {TX(13129)}; call(G.half2_3779, undefined, t217221, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t217219, NM(236), SITE(136407), t217220, uint32_t(4)); }); });
(void)({ const Value t217222 = P14_89086; ({ const Value t217223[] = {({ const Value t217224[] = {TX(13130)}; call(G.half2_3779, undefined, t217224, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t217222, NM(181), SITE(136408), t217223, uint32_t(2)); }); });
for (Walk t217225(listed({Value(26.6), Value(31.0)})); t217225.next();) { Value y_89093 = t217225.now();
(void)({ const Value t217226 = P14_89086; ({ const Value t217227[] = {glue({TX(11681), y_89093, TX(13131)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t217226, NM(183), SITE(136409), t217227, uint32_t(4)); }); });
}
(void)({ const Value t217228 = P14_89086; ({ const Value t217229[] = {({ const Value t217230[] = {TX(13130)}; call(G.half2_3779, undefined, t217230, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t217228, NM(183), SITE(136410), t217229, uint32_t(4)); }); });
(void)({ const Value t217231 = P14_89086; ({ const Value t217232[] = {({ const Value t217233[] = {TX(13132)}; call(G.shut_3781, undefined, t217233, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t217231, NM(96), SITE(136411), t217232, uint32_t(2)); }); });
(void)({ const Value t217234 = P14_89086; ({ const Value t217235[] = {({ const Value t217236[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_3784, undefined, t217236, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t217234, NM(96), SITE(136412), t217235, uint32_t(2)); }); });
{ double x_89094 = 46.0;
for (; (x_89094 < 58.0); (void)(x_89094 = (x_89094 + 2.6))) {
(void)({ const Value t217238 = P14_89086; ({ const Value t217239[] = {glue({TX(1643), Value(x_89094), TX(13133)}), Value(0.22), TX(2532), Value(0.6)}; invoke(t217238, NM(1804), SITE(136413), t217239, uint32_t(4)); }); });
} }
(void)({ const Value t217240 = P14_89086; ({ const Value t217241[] = {({ const Value t217242[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_3784, undefined, t217242, uint32_t(5)); }), Value(0.5), TX(2532), Value(0.7)}; invoke(t217240, NM(1804), SITE(136414), t217241, uint32_t(4)); }); });
Value lip_89090 = ({ const Value t217243[] = {TX(13134)}; call(G.half2_3779, undefined, t217243, uint32_t(1)); });
(void)({ const Value t217244 = P14_89086; ({ const Value t217245[] = {lip_89090, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t217244, NM(181), SITE(136415), t217245, uint32_t(2)); }); });
(void)({ const Value t217246 = P14_89086; ({ const Value t217247[] = {lip_89090, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t217246, NM(236), SITE(136416), t217247, uint32_t(4)); }); });
(void)({ const Value t217248 = P14_89086; ({ const Value t217249[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t217248, NM(573), SITE(136417), t217249, uint32_t(4)); }); });
(void)({ const Value t217250 = P14_89086; ({ const Value t217251[] = {({ const Value t217252[] = {TX(13135)}; call(G.run4_3782, undefined, t217252, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t217250, NM(1804), SITE(136418), t217251, uint32_t(4)); }); });
return undefined;
}
// bonnet 130329
Value w15164(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89265 = c[0]; 
for (Walk t218385(listed({Value(1.0), Value((-1.0))})); t218385.next();) { Value s2_89267 = t218385.now();
{
(void)({ const Value t218386[] = {P14_89265, Value((num(s2_89267) * 14.0)), Value((-15.0)), Value((num(s2_89267) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod_3944, undefined, t218386, uint32_t(6)); });
(void)({ const Value t218387[] = {P14_89265, Value((num(s2_89267) * 15.0)), Value((-21.0)), Value((num(s2_89267) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod_3944, undefined, t218387, uint32_t(6)); });
Value T4_89268 = ({ const Value t218388[] = {glue({Value((num(s2_89267) * 33.0)), TX(13343), Value((num(s2_89267) * 33.0)), TX(13344), Value((num(s2_89267) * 34.4)), TX(10670), Value((num(s2_89267) * 47.0)), TX(10670), Value((num(s2_89267) * 48.4)), TX(13344), Value((num(s2_89267) * 48.4)), TX(13345)})}; call(G.shut_3781, undefined, t218388, uint32_t(1)); });
(void)({ const Value t218389 = P14_89265; ({ const Value t218390[] = {T4_89268, TX(2551)}; invoke(t218389, NM(181), SITE(136840), t218390, uint32_t(2)); }); });
(void)({ const Value t218391 = P14_89265; ({ const Value t218392[] = {T4_89268, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t218391, NM(236), SITE(136841), t218392, uint32_t(4)); }); });
{ double y_89269 = (-42.0);
for (; (y_89269 < (-7.0)); (void)(y_89269 = (y_89269 + 2.6))) {
for (Walk t218394(listed({Value(35.4), Value(40.4)})); t218394.next();) { Value x_89270 = t218394.now();
(void)({ const Value t218395 = P14_89265; ({ const Value t218396[] = {glue({TX(1643), Value((num(s2_89267) * num(x_89270))), TX(1), Value(y_89269), TX(2506), Value((num(s2_89267) * 2.5)), TX(13346), Value((num(s2_89267) * 2.5))}), Value(0.5), TX(1424), Value(0.7)}; invoke(t218395, NM(183), SITE(136842), t218396, uint32_t(4)); }); });
}
} }
}
}
Value N8_89266 = ({ const Value t218397[] = {TX(13347)}; call(G.half2_3779, undefined, t218397, uint32_t(1)); });
(void)({ const Value t218398 = P14_89265; ({ const Value t218399[] = {N8_89266, TX(1446)}; invoke(t218398, NM(181), SITE(136843), t218399, uint32_t(2)); }); });
(void)({ const Value t218400 = P14_89265; ({ const Value t218401[] = {N8_89266, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t218400, NM(236), SITE(136844), t218401, uint32_t(4)); }); });
(void)({ const Value t218402 = P14_89265; ({ const Value t218403[] = {N8_89266, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.28), TX(1575), Value(0.1)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(0.72), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.45)})})}; invoke(t218402, NM(1803), SITE(136845), t218403, uint32_t(4)); }); });
(void)({ const Value t218404 = P14_89265; ({ const Value t218405[] = {({ const Value t218406[] = {TX(13348)}; call(G.half2_3779, undefined, t218406, uint32_t(1)); }), ({ const Value t218407[] = {P14_89265}; call(G.T44_3943, undefined, t218407, uint32_t(1)); })}; invoke(t218404, NM(181), SITE(136846), t218405, uint32_t(2)); }); });
(void)({ const Value t218408 = P14_89265; ({ const Value t218409[] = {({ const Value t218410[] = {TX(13348)}; call(G.half2_3779, undefined, t218410, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t218408, NM(236), SITE(136847), t218409, uint32_t(4)); }); });
(void)({ const Value t218411 = P14_89265; ({ const Value t218412[] = {({ const Value t218413[] = {TX(13349)}; call(G.shut_3781, undefined, t218413, uint32_t(1)); }), TX(1424)}; invoke(t218411, NM(181), SITE(136848), t218412, uint32_t(2)); }); });
(void)({ const Value t218414 = P14_89265; ({ const Value t218415[] = {({ const Value t218416[] = {TX(13350)}; call(G.run4_3782, undefined, t218416, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t218414, NM(183), SITE(136849), t218415, uint32_t(4)); }); });
return undefined;
}
// draw 130508
Value w15190(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89424 = c[0]; Value L3_89425 = c[1]; Value X_89426 = c[2]; 
const Value t218751 = listOf(({ const Value t218750[] = {P14_89424, L3_89425, X_89426, made(SHAPE(2086), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap2_3953, undefined, t218750, uint32_t(4)); })); Value x_89427 = element(t218751, 0.0); Value y_89428 = element(t218751, 1.0);
(void)({ const Value t218752[] = {P14_89424, ({ const Value t218753[] = {Value((num(x_89427) * 0.74)), Value(0.0), Value((num(x_89427) * 0.3)), y_89428}; call(G.between4_3964, undefined, t218753, uint32_t(4)); }), Value(0.0), y_89428, Value(0.1)}; call(G.raise_3956, undefined, t218752, uint32_t(5)); });
(void)({ const Value t218754[] = {P14_89424, ({ const Value t218755[] = {Value((num(x_89427) * 0.74)), Value(0.0), Value((num(x_89427) * 0.3)), y_89428}; call(G.two5_3962, undefined, t218755, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3955, undefined, t218754, uint32_t(4)); });
(void)({ const Value t218756[] = {P14_89424, ({ const Value t218757[] = {Value((num(x_89427) * 1.34)), Value(0.0), Value((num(x_89427) * 1.22)), Value((num(y_89428) - 8.0)), Value(3.0)}; call(G.two5_3962, undefined, t218757, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_3955, undefined, t218756, uint32_t(4)); });
(void)({ const Value t218758[] = {P14_89424, Value((num(x_89427) * 1.62)), Value((num(x_89427) * 1.6)), Value(0.0), add(L3_89425, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t218758, uint32_t(8)); });
(void)({ const Value t218759 = P14_89424; ({ const Value t218760[] = {glue({TX(1643), ({ const Value t218761[] = {Value((num(x_89427) * 0.3))}; call(G.N5_3949, undefined, t218761, uint32_t(1)); }), TX(1), ({ const Value t218762[] = {add(y_89428, Value(11.0))}; call(G.N5_3949, undefined, t218762, uint32_t(1)); }), TX(2502), ({ const Value t218763[] = {Value((num(x_89427) * 0.92))}; call(G.N5_3949, undefined, t218763, uint32_t(1)); }), TX(1), ({ const Value t218764[] = {add(y_89428, Value(5.0))}; call(G.N5_3949, undefined, t218764, uint32_t(1)); }), TX(2502), ({ const Value t218765[] = {Value((num(x_89427) * 0.86))}; call(G.N5_3949, undefined, t218765, uint32_t(1)); }), TX(1), ({ const Value t218766[] = {add(y_89428, Value(9.0))}; call(G.N5_3949, undefined, t218766, uint32_t(1)); }), TX(2502), ({ const Value t218767[] = {Value((num(x_89427) * 0.34))}; call(G.N5_3949, undefined, t218767, uint32_t(1)); }), TX(1), ({ const Value t218768[] = {add(y_89428, Value(15.0))}; call(G.N5_3949, undefined, t218768, uint32_t(1)); }), TX(2503)}), TX(1424), Value(0.9)}; invoke(t218759, NM(96), SITE(136963), t218760, uint32_t(3)); }); });
return undefined;
}
// born 131496
Value w15336(const Call& c) { (void)c;      
return ({ const Value t220058[] = {({ const Value t220059[] = {TX(13390), TX(13391)}; construct(global(NM(3257), SITE(137559)), t220059, uint32_t(2)); }), made(SHAPE(2126), {TX(13392)})}; construct(global(NM(3258), SITE(137560)), t220058, uint32_t(2)); });
}
// constructor 132456
Value w15446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90617 = c[0]; 
(void)({ const Value t221364 = gl_90617; set(self, NM(312), t221364, SITE(138634)); t221364; });
(void)({ const Value t221365 = null; set(self, NM(122), t221365, SITE(138635)); t221365; });
(void)({ const Value t221366 = TX(2); set(self, NM(193), t221366, SITE(138636)); t221366; });
(void)({ const double t221367 = 0.0; set(self, NM(115), Value(t221367), SITE(138637)); t221367; });
(void)({ const double t221368 = 0.0; set(self, NM(1863), Value(t221368), SITE(138638)); t221368; });
(void)({ const Value t221370 = ({ const Value t221369[] = {Value((30.0 * G.MOST13_4031))}; construct(global(NM(510), SITE(138639)), t221369, uint32_t(1)); }); set(self, NM(217), t221370, SITE(138640)); t221370; });
(void)({ const Value t221371 = null; set(self, NM(128), t221371, SITE(138641)); t221371; });
return self;
}
// function 133251
Value w15494(const Call& c) { (void)c;     Value q2_90982 = c[0]; 
return Value((equal(get(q2_90982, NM(56), SITE(139767)), TX(40)) || equal(get(q2_90982, NM(56), SITE(139768)), TX(41))));
}
// constructor 133462
Value w15519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t222907 = ({ const Value t222906[] = {Value(60000.0)}; construct(global(NM(510), SITE(140093)), t222906, uint32_t(1)); }); set(self, NM(95), t222907, SITE(140094)); t222907; });
(void)({ const double t222908 = 0.0; set(self, NM(115), Value(t222908), SITE(140095)); t222908; });
(void)({ const Value t222909 = construct(global(NM(396), SITE(140096)), nullptr, uint32_t(0)); set(self, NM(857), t222909, SITE(140097)); t222909; });
return self;
}
// gap 134963
Value w15676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t225210 = c[0]; if (t225210.undef()) t225210 = Value(0.5); Value deep4_92038 = t225210; Value t225211 = c[1]; if (t225211.undef()) t225211 = Value(0.9); Value w_92039 = t225211; 
Value e_92040 = ({ const Value t225212[] = {get(self, NM(764), SITE(141987))}; call(G.list3_4123, undefined, t225212, uint32_t(1)); }); Value n3_92041 = lengthOf(e_92040, SITE(141988)); Value q2_92042 = ({ Arr* t225213 = array(2); spread(t225213, e_92040); spread(t225213, ({ const Value t225216 = ({ const Value t225215 = ({ Arr* t225214 = array(1); spread(t225214, e_92040); Value{t225214}; }); invoke(t225215, NM(201), SITE(141989), nullptr, uint32_t(0)); }); ({ const Value t225217[] = {Value(function(w15677, "", 1, {}, 2))}; invoke(t225216, NM(16), SITE(141990), t225217, uint32_t(1)); }); })); Value{t225213}; });
(void)({ const Value t225218 = get(self, NM(633), SITE(141991)); ({ const Value t225219[] = {({ const Value t225220 = self; ({ const Value t225221[] = {q2_92042}; invoke(t225220, NM(221), SITE(141992), t225221, uint32_t(1)); }); }), Value(({ Value t225222 = get(self, NM(77), SITE(141993)); (num(t225222) * (num(element(element(e_92040, 0.0), 0.0)) - 5.0)); })), Value(({ Value t225223 = get(self, NM(77), SITE(141994)); (num(t225223) * num(add(element(element(e_92040, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), deep4_92038})})}; invoke(t225218, NM(1803), SITE(141995), t225219, uint32_t(4)); }); });
(void)({ const Value t225224 = get(self, NM(633), SITE(141996)); ({ const Value t225225[] = {({ const Value t225226 = self; ({ const Value t225227[] = {e_92040, Value(false)}; invoke(t225226, NM(221), SITE(141997), t225227, uint32_t(2)); }); }), w_92039, TX(1424), Value(0.95)}; invoke(t225224, NM(183), SITE(141998), t225225, uint32_t(4)); }); });
(void)({ const Value t225228 = get(self, NM(633), SITE(141999)); ({ const Value t225229[] = {({ const Value t225230 = self; ({ const Value t225231[] = {({ const Value t225232 = e_92040; ({ const Value t225233[] = {Value(function(w15678, "", 1, {w_92039}, 2))}; invoke(t225232, NM(16), SITE(142000), t225233, uint32_t(1)); }); }), Value(false)}; invoke(t225230, NM(221), SITE(142001), t225231, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t225228, NM(183), SITE(142002), t225229, uint32_t(4)); }); });
(void)({ n3_92041; undefined; });
return undefined;
}
// crank5 136277
Value w15770(const Call& c) { (void)c;     Value D9_92389 = c[0]; Value b_92390 = c[1]; Value h4_92391 = c[2]; Value x_92392 = c[3]; Value y_92393 = c[4]; Value t226953 = c[5]; if (t226953.undef()) t226953 = TX(2549); Value col_92394 = t226953; 
(void)({ const Value t226954 = D9_92389; ({ const Value t226955[] = {({ const Value t226956 = D9_92389; ({ const Value t226957[] = {b_92390, h4_92391, Value(2.4)}; invoke(t226956, NM(15), SITE(142854), t226957, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t226954, NM(181), SITE(142855), t226955, uint32_t(4)); }); });
(void)({ const Value t226958 = D9_92389; ({ const Value t226959[] = {({ const Value t226960 = D9_92389; ({ const Value t226961[] = {b_92390, h4_92391, Value(2.4)}; invoke(t226960, NM(15), SITE(142856), t226961, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8), Value(1.0)}; invoke(t226958, NM(47), SITE(142857), t226959, uint32_t(5)); }); });
(void)({ const Value t226962 = D9_92389; ({ const Value t226963[] = {listed({listed({b_92390, h4_92391}), listed({add(b_92390, x_92392), add(h4_92391, y_92393)})}), Value(1.7), col_92394, Value(1.0), Value(3.0)}; invoke(t226962, NM(183), SITE(142858), t226963, uint32_t(5)); }); });
(void)({ const Value t226964 = D9_92389; ({ const Value t226965[] = {({ const Value t226966 = D9_92389; ({ const Value t226967[] = {add(b_92390, x_92392), add(h4_92391, y_92393), Value(2.0)}; invoke(t226966, NM(15), SITE(142859), t226967, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(6.0)}; invoke(t226964, NM(181), SITE(142860), t226965, uint32_t(4)); }); });
(void)({ const Value t226968 = D9_92389; ({ const Value t226969[] = {({ const Value t226970 = D9_92389; ({ const Value t226971[] = {add(b_92390, x_92392), add(h4_92391, y_92393), Value(2.0)}; invoke(t226970, NM(15), SITE(142861), t226971, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7), Value(6.0)}; invoke(t226968, NM(47), SITE(142862), t226969, uint32_t(5)); }); });
return undefined;
}
// function 137554
Value w15879(const Call& c) { (void)c;     Value p_92892 = c[0]; 
return element(p_92892, 0.0);
}
// thumb 137712
Value w15903(const Call& c) { Globals& G = *now_; (void)c;     Value o_92956 = c[0]; Value u_92957 = c[1]; 
(void)({ const Value t228444[] = {o_92956, Value(G.STAND2_4225), Value((-1.0)), Value((-3.0)), TX(762), TX(2111)}; call(G.pose2_4241, undefined, t228444, uint32_t(6)); });
Value s2_92958 = ({ const Value t228445[] = {Value((num(u_92957) * 4.0))}; call(G.ease9_4205, undefined, t228445, uint32_t(1)); });
(void)({ const Value t228447 = ({ const Value t228446[] = {Value(0.05), Value(0.5), s2_92958}; call(G.mix13_4204, undefined, t228446, uint32_t(3)); }); put(o_92956, Value(11.0), t228447); t228447; });
(void)({ const Value t228449 = ({ const Value t228448[] = {Value((-0.62)), Value(0.04), s2_92958}; call(G.mix13_4204, undefined, t228448, uint32_t(3)); }); put(o_92956, Value(12.0), t228449); t228449; });
return undefined;
}
// next 137859
Value w15923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228613 = get(self, NM(112), SITE(144016)); ({ const Value t228614[] = {get(self, NM(77), SITE(144017))}; invoke(t228613, NM(179), SITE(144018), t228614, uint32_t(1)); }); });
(void)({ const Value t228615 = get(self, NM(7), SITE(144019)); set(self, NM(222), t228615, SITE(144020)); t228615; });
(void)({ const Value t228616 = get(self, NM(644), SITE(144021)); set(self, NM(3411), t228616, SITE(144022)); t228616; });
({ const Value t228617 = self; const Value t228619 = get(t228617, NM(135), SITE(144023)); const double t228620 = (num(t228619) + 1.0); set(t228617, NM(135), Value(t228620), SITE(144024)); t228620; });
(void)({ const double t228621 = 0.0; set(self, NM(122), Value(t228621), SITE(144025)); t228621; });
Value p_93012 = ({ const Value t228623 = ({ Value t228622 = get(self, NM(554), SITE(144026)); element(t228622, get(self, NM(135), SITE(144027))); }); set(self, NM(221), t228623, SITE(144028)); t228623; });
if (truthy(({ const Value t228624 = p_93012; !truthy(t228624) ? t228624 : Value(equal(get(p_93012, NM(918), SITE(144029)), TX(62))); }))) {
(void)({ const Value t228625 = self; ({ const Value t228626[] = {p_93012}; invoke(t228625, NM(445), SITE(144030), t228626, uint32_t(1)); }); });
}
return undefined;
}
// function 140540
Value w16087(const Call& c) { (void)c;     Value v_94214 = c[0]; 
return Value((num(v_94214) / 255.0));
}
// strip5 140542
Value w16088(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_94210 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_94206 = c.fn->held_()[1]; const Value A3_94201 = c.fn->held_()[2]; const Value q2_94202 = c.fn->held_()[3]; const Value e_94207 = c.fn->held_()[4];  Value x02_94215 = c[0]; Value z0_94216 = c[1]; Value x12_94217 = c[2]; Value z1_94218 = c[3]; Value w_94219 = c[4]; Value c2_94220 = c[5]; Value a2_94221 = c[6]; 
if (({ Value t232436 = add(j_94210->v, Value(54.0)); less(t232436, lengthOf(l_94206, SITE(147384)), 1); })) {
return undefined;
}
double n3_94222 = ({ const double t232438 = ({ double t232437 = (num(x12_94217) - num(x02_94215)); Jhypot(t232437, (num(z1_94218) - num(z0_94216))); }); truthy(t232438) ? t232438 : 1.0; }); double ox_94223 = (((-(num(z1_94218) - num(z0_94216))) / n3_94222) * num(w_94219)); double oz_94224 = (((num(x12_94217) - num(x02_94215)) / n3_94222) * num(w_94219)); Value p_94225 = listed({({ const Value t232439 = self; ({ const Value t232440[] = {A3_94201, q2_94202, Value((num(x02_94215) - ox_94223)), Value((num(z0_94216) - oz_94224)), Value(0.022)}; invoke(t232439, NM(53), SITE(147385), t232440, uint32_t(5)); }); }), ({ const Value t232441 = self; ({ const Value t232442[] = {A3_94201, q2_94202, Value((num(x12_94217) - ox_94223)), Value((num(z1_94218) - oz_94224)), Value(0.022)}; invoke(t232441, NM(53), SITE(147386), t232442, uint32_t(5)); }); }), ({ const Value t232443 = self; ({ const Value t232444[] = {A3_94201, q2_94202, add(x12_94217, Value(ox_94223)), add(z1_94218, Value(oz_94224)), Value(0.022)}; invoke(t232443, NM(53), SITE(147387), t232444, uint32_t(5)); }); }), ({ const Value t232445 = self; ({ const Value t232446[] = {A3_94201, q2_94202, add(x02_94215, Value(ox_94223)), add(z0_94216, Value(oz_94224)), Value(0.022)}; invoke(t232445, NM(53), SITE(147388), t232446, uint32_t(5)); }); })});
for (Walk t232447(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t232447.next();) { const Value t232448 = listOf(t232447.now()); Value i_94226 = element(t232448, 0.0); Value v_94227 = element(t232448, 1.0);
{
(void)({ double t232452 = ({ const double t232450 = num(j_94210->v); j_94210->v = Value((t232450 + 1.0)); t232450; }); ({ const double t232451 = ({ Value t232449 = element(element(p_94225, i_94226), 0.0); (num(t232449) - num(element(e_94207, 0.0))); }); put(l_94206, Value(t232452), Value(t232451)); t232451; }); });
(void)({ double t232456 = ({ const double t232454 = num(j_94210->v); j_94210->v = Value((t232454 + 1.0)); t232454; }); ({ const double t232455 = ({ Value t232453 = element(element(p_94225, i_94226), 1.0); (num(t232453) - num(element(e_94207, 1.0))); }); put(l_94206, Value(t232456), Value(t232455)); t232455; }); });
(void)({ double t232460 = ({ const double t232458 = num(j_94210->v); j_94210->v = Value((t232458 + 1.0)); t232458; }); ({ const double t232459 = ({ Value t232457 = element(element(p_94225, i_94226), 2.0); (num(t232457) - num(element(e_94207, 2.0))); }); put(l_94206, Value(t232460), Value(t232459)); t232459; }); });
(void)({ const double t232462 = 0.0; put(l_94206, Value(({ const double t232461 = num(j_94210->v); j_94210->v = Value((t232461 + 1.0)); t232461; })), Value(t232462)); t232462; });
(void)({ const Value t232464 = v_94227; put(l_94206, Value(({ const double t232463 = num(j_94210->v); j_94210->v = Value((t232463 + 1.0)); t232463; })), t232464); t232464; });
(void)({ double t232467 = ({ const double t232465 = num(j_94210->v); j_94210->v = Value((t232465 + 1.0)); t232465; }); ({ const Value t232466 = element(c2_94220, 0.0); put(l_94206, Value(t232467), t232466); t232466; }); });
(void)({ double t232470 = ({ const double t232468 = num(j_94210->v); j_94210->v = Value((t232468 + 1.0)); t232468; }); ({ const Value t232469 = element(c2_94220, 1.0); put(l_94206, Value(t232470), t232469); t232469; }); });
(void)({ double t232473 = ({ const double t232471 = num(j_94210->v); j_94210->v = Value((t232471 + 1.0)); t232471; }); ({ const Value t232472 = element(c2_94220, 2.0); put(l_94206, Value(t232473), t232472); t232472; }); });
(void)({ const Value t232475 = a2_94221; put(l_94206, Value(({ const double t232474 = num(j_94210->v); j_94210->v = Value((t232474 + 1.0)); t232474; })), t232475); t232475; });
}
}
return undefined;
}
// steam 140681
Value w16097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94355 = c[0]; Value q2_94356 = c[1]; Value L3_94357 = c[2]; 
Value C5_94358 = get(self, NM(128), SITE(147548)); Value f3_94359 = get(self, NM(509), SITE(147549)); Value u_94360 = get(self, NM(122), SITE(147550));
if (truthy(({ const Value t232667 = ({ const Value t232666 = ({ const Value t232665 = ({ const Value t232664 = ({ const Value t232663 = get(A3_94355, NM(3312), SITE(147551)); truthy(t232663) ? t232663 : Value(!equal(get(self, NM(56), SITE(147552)), TX(1110))); }); truthy(t232664) ? t232664 : Value(!less(get(C5_94358, NM(1915), SITE(147553)), Value(0.2), 1)); }); truthy(t232665) ? t232665 : Value(less(u_94360, Value(0.0), 0)); }); truthy(t232666) ? t232666 : Value(less(u_94360, Value(9.0), 1)); }); truthy(t232667) ? t232667 : Value(equal(get(C5_94358, NM(56), SITE(147554)), TX(1226))); }))) {
return undefined;
}
double v_94361 = std::fabs(num(({ const Value t232668 = get(f3_94359, NM(167), SITE(147555)); !t232668.none() ? t232668 : get(self, NM(899), SITE(147556)); }))); double much2_94362 = ({ double t232671 = ({ double t232669 = (0.45 + (0.55 * std::exp(((-num(u_94360)) * 0.7)))); (t232669 * std::exp(((-Jmax(0.0, (num(u_94360) - 4.0))) * 0.6))); }); (t232671 * num(({ const Value t232670[] = {Value((num(u_94360) * 7.0))}; call(G.clamp19_4279, undefined, t232670, uint32_t(1)); }))); }); double T4_94363 = (1.15 / (0.7 + (v_94361 * 0.07))); Value mid5_94364 = (truthy(get(self, NM(94), SITE(147561))) ? get(get(self, NM(221), SITE(147557)), NM(366), SITE(147558)) : Value(({ Value t232672 = get(f3_94359, NM(222), SITE(147559)); (num(t232672) - num(get(C5_94358, NM(555), SITE(147560)))); }))); Value white2_94365 = ({ const Value t232673 = L3_94357; ({ const Value t232674[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t232673, NM(267), SITE(147562), t232674, uint32_t(1)); }); }); Value blue2_94366 = ({ const Value t232675 = L3_94357; ({ const Value t232676[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t232675, NM(267), SITE(147563), t232676, uint32_t(1)); }); });
Value o_94367 = ({ const Value t232677 = self; ({ const Value t232678[] = {A3_94355, q2_94356, mid5_94364, get(get(self, NM(221), SITE(147564)), NM(84), SITE(147565)), Value(0.0)}; invoke(t232677, NM(53), SITE(147566), t232678, uint32_t(5)); }); }); double eye4_94368 = ({ double t232683 = ({ double t232680 = ({ Value t232679 = element(get(A3_94355, NM(805), SITE(147567)), 0.0); (num(t232679) - num(element(o_94367, 0.0))); }); (t232680 * num(element(get(A3_94355, NM(1669), SITE(147568)), 0.0))); }); (t232683 + ({ double t232682 = ({ Value t232681 = element(get(A3_94355, NM(805), SITE(147569)), 2.0); (num(t232681) - num(element(o_94367, 2.0))); }); (t232682 * num(element(get(A3_94355, NM(1669), SITE(147570)), 2.0))); })); }); double from3_94369 = (num(get(C5_94358, NM(58), SITE(147571))) * 0.44);
{ double i_94370 = 0.0;
for (; (i_94370 < 22.0); (i_94370 = (i_94370 + 1.0))) {
{
double a2_94371 = ({ double t232685 = (num(u_94360) / T4_94363); (t232685 + (i_94370 / 22.0)); }); double w_94372 = Jmod(a2_94371, 1.0); double n3_94373 = ((std::floor(a2_94371) * 22.0) + i_94370); Value x_94374 = ({ const Value t232686[] = {Value((from3_94369 - (0.5 * num(({ const Value t232687[] = {Value((n3_94373 + 5.0))}; call(G.rand_4285, undefined, t232687, uint32_t(1)); }))))), Value((eye4_94368 + 0.8)), Value(w_94372)}; call(G.mix14_4280, undefined, t232686, uint32_t(3)); }); double near13_94375 = (num(x_94374) - eye4_94368);
if ((near13_94375 < 0.75)) {
continue;
}
double side7_94376 = (({ double t232689 = (num(({ const Value t232688[] = {Value((n3_94373 + 9.0))}; call(G.rand_4285, undefined, t232688, uint32_t(1)); })) - 0.5); (t232689 * num(get(C5_94358, NM(4), SITE(147572)))); }) * (0.85 + (0.3 * w_94372))); Value y_94377 = ({ const Value t232690[] = {Value((num(get(C5_94358, NM(182), SITE(147573))) * 0.52)), Value(({ double t232693 = (({ Value t232691 = element(get(A3_94355, NM(805), SITE(147574)), 1.0); (num(t232691) - num(element(o_94367, 1.0))); }) - 0.25); (t232693 + (0.55 * num(({ const Value t232692[] = {Value((n3_94373 + 7.0))}; call(G.rand_4285, undefined, t232692, uint32_t(1)); })))); })), Value(Jpow(w_94372, 0.8))}; call(G.mix14_4280, undefined, t232690, uint32_t(3)); }); Value p_94378 = ({ const Value t232694 = self; ({ const Value t232695[] = {A3_94355, q2_94356, add(mid5_94364, x_94374), add(get(get(self, NM(221), SITE(147575)), NM(84), SITE(147576)), Value(side7_94376)), y_94377}; invoke(t232694, NM(53), SITE(147577), t232695, uint32_t(5)); }); });
(void)({ const Value t232696 = get(A3_94355, NM(2874), SITE(147578)); ({ const Value t232697[] = {element(p_94378, 0.0), element(p_94378, 1.0), element(p_94378, 2.0), Value((0.24 + (0.46 * w_94372))), (less(({ const Value t232698[] = {Value((n3_94373 + 1.0))}; call(G.rand_4285, undefined, t232698, uint32_t(1)); }), Value(0.65), 0) ? white2_94365 : blue2_94366), Value(Jmin(1.0, ({ double t232701 = ((((0.85 * much2_94362) * Jmin(1.0, (w_94372 * 5.0))) * (1.0 - (w_94372 * 0.55))) * num(({ const Value t232699[] = {Value(((near13_94375 - 0.75) / 0.4))}; call(G.clamp19_4279, undefined, t232699, uint32_t(1)); }))); (t232701 / num(({ const Value t232700[] = {Value(((near13_94375 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp19_4279, undefined, t232700, uint32_t(2)); }))); })))}; invoke(t232696, NM(709), SITE(147579), t232697, uint32_t(6)); }); });
}
} }
return undefined;
}
// able 140877
Value w16106(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4114, undefined, nullptr, uint32_t(0));
}
// draw 140983
Value w16123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94452 = c[0]; Value box10_94453 = c[1]; Value st4_94454 = c[2]; Value q2_94455 = c[3]; Value flat10_94456 = c[4]; 
Value on13_94457 = ({ const bool t232898 = less(get(self, NM(135), SITE(147793)), Value(1.0), 3); !t232898 ? Value(t232898) : ({ const Value t232897 = self; invoke(t232897, NM(1404), SITE(147794), nullptr, uint32_t(0)); }); }); Value r_94458 = (truthy(on13_94457) ? ({ const Value t232899 = self; ({ const Value t232900[] = {x_94452, box10_94453, st4_94454, q2_94455}; invoke(t232899, NM(398), SITE(147795), t232900, uint32_t(4)); }); }) : null);
(void)({ const bool t232901 = !!truthy(r_94458); set(self, NM(1125), Value(t232901), SITE(147796)); t232901; });
if (truthy(r_94458)) {
return r_94458;
}
Value f3_94459 = call(flat10_94456, undefined, nullptr, uint32_t(0));
if (!truthy(on13_94457)) {
(void)({ const Value t232902 = self; ({ const Value t232903[] = {x_94452, box10_94453, st4_94454, q2_94455}; invoke(t232902, NM(398), SITE(147797), t232903, uint32_t(4)); }); });
}
return f3_94459;
}
// again 142870
Value w16320(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235275 = self; invoke(t235275, NM(1273), SITE(150181), nullptr, uint32_t(0)); });
(void)({ const double t235276 = 0.0; set(self, NM(2137), Value(t235276), SITE(150182)); t235276; });
(void)({ const double t235277 = 0.0; set(self, NM(3581), Value(t235277), SITE(150183)); t235277; });
(void)({ const Value t235280 = ({ const Value t235278 = get(self, NM(445), SITE(150184)); ({ const Value t235279[] = {Value(function(w16321, "", 1, {}, 2))}; invoke(t235278, NM(52), SITE(150185), t235279, uint32_t(1)); }); }); set(self, NM(445), t235280, SITE(150186)); t235280; });
double one8_95136 = 0.0;
for (Walk t235281(({ Arr* t235282 = array(1); spread(t235282, get(self, NM(1358), SITE(150187))); Value{t235282}; })); t235281.next();) { Value v_95138 = t235281.now();
if ((({ Value t235283 = get(v_95138, NM(504), SITE(150188)); (num(t235283) - num(get(self, NM(122), SITE(150189)))); }) > 2.5)) {
(void)({ const Value t235284 = self; ({ const Value t235285[] = {v_95138, Value((truthy(({ const double t235286 = one8_95136; one8_95136 = (t235286 + 1.0); t235286; })) ? 0.9 : 2.5))}; invoke(t235284, NM(913), SITE(150190), t235285, uint32_t(2)); }); });
}
}
return undefined;
}
// function 143314
Value w16371(const Call& c) { (void)c;   const Value young_95295 = c.fn->held_()[0];  Value o_95307 = c[0]; 
return ({ const Value t236067[] = {element(o_95307, 0.0)}; call(young_95295, undefined, t236067, uint32_t(1)); });
}
// function 143492
Value w16397(const Call& c) { (void)c;     Value o_95389 = c[0]; 
return get(o_95389, NM(208), SITE(151232));
}
// function 143703
Value w16458(const Call& c) { Globals& G = *now_; (void)c;     Value e_95488 = c[0]; 
return Value(({ double t236924 = (({ Value t236921 = ({ const Value t236918[] = {e_95488, TX(1909), TX(810), TX(14013)}; call(G.at12_4388, undefined, t236918, uint32_t(4)); }); (num(t236921) * num(({ Value t236920 = ({ double t236919 = (0.7 * num(get(e_95488, NM(263), SITE(151606)))); add(Value(t236919), get(e_95488, NM(3662), SITE(151607))); }); add(t236920, Value((0.25 * num(get(e_95488, NM(326), SITE(151608)))))); }))); }) * 0.7); (t236924 * num(add(({ const Value t236922 = e_95488; ({ const Value t236923[] = {Value(50.0), Value(310.0)}; invoke(t236922, NM(395), SITE(151609), t236923, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 143734
Value w16486(const Call& c) { Globals& G = *now_; (void)c;     Value e_95516 = c[0]; 
return Value(({ Value t237113 = ({ const Value t237110[] = {e_95516, TX(14022), TX(1903)}; call(G.at12_4388, undefined, t237110, uint32_t(3)); }); (num(t237113) * ({ double t237112 = ({ double t237111 = (num(get(e_95516, NM(3661), SITE(151694))) * 1.5); (t237111 + (num(get(e_95516, NM(3662), SITE(151695))) * 1.2)); }); (t237112 + (0.12 * num(get(e_95516, NM(263), SITE(151696))))); })); }));
}
// function 143788
Value w16536(const Call& c) { (void)c;     Value e_95566 = c[0]; 
return Value(({ double t237435 = ({ Value t237432 = ({ const Value t237430 = e_95566; ({ const Value t237431[] = {TX(199)}; invoke(t237430, NM(53), SITE(151852), t237431, uint32_t(1)); }); }); (num(t237432) * (equal(get(e_95566, NM(376), SITE(151853)), TX(2085)) ? 0.4 : 1.0)); }); (t237435 * num(({ const Value t237433 = e_95566; ({ const Value t237434[] = {Value((-4.0)), Value(1.0)}; invoke(t237433, NM(377), SITE(151854), t237434, uint32_t(2)); }); }))); }));
}
// takes 144817
Value w16864(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96150 = c[0]; 
return ({ const Value t240280 = self; ({ const Value t240281[] = {k_96150}; invoke(t240280, NM(2808), SITE(153857), t240281, uint32_t(1)); }); });
}
// hall 145586
Value w16950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_96483 = ({ const Value t241540 = ({ Value t241538; t241538 = ({ const Value t241539 = get(get(self, NM(3709), SITE(155069)), NM(216), SITE(155070)); if (t241539.none()) goto L241537; get(t241539, NM(3676), SITE(155071)); }); L241537: t241538; }); truthy(t241540) ? t241540 : TX(205); }); Value H6_96484 = ({ const Value t241542 = self; Value t241541 = get(t241542, NM(76), SITE(155072)); if (!truthy(t241541)) { t241541 = Value(object()); set(t241542, NM(76), t241541, SITE(155073)); } t241541; });
if ((({ Value t241543 = get(H6_96484, NM(302), SITE(155074)); equal(t241543, get(self, NM(1991), SITE(155075))); }) && equal(get(H6_96484, NM(56), SITE(155076)), kind3_96483))) {
return get(H6_96484, NM(431), SITE(155077));
}
Value c2_96485 = get(self, NM(1991), SITE(155078));
if (truthy(({ const bool t241545 = ({ Value t241544 = get(H6_96484, NM(302), SITE(155079)); equal(t241544, get(self, NM(1991), SITE(155080))); }); !t241545 ? Value(t241545) : get(H6_96484, NM(924), SITE(155081)); }))) {
{
Value old3_96490 = get(H6_96484, NM(924), SITE(155082)); Value o2_96491 = get(H6_96484, NM(431), SITE(155083));
(void)({ const Value t241546 = get(old3_96490, NM(627), SITE(155084)); ({ const Value t241547[] = {Value(0.0), get(c2_96485, NM(3623), SITE(155085)), Value(0.8)}; invoke(t241546, NM(3625), SITE(155086), t241547, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(182), SITE(155087)), NM(3724), SITE(155088)))) {
(void)({ const Value t241548[] = {Value(function(w16951, "", 0, {old3_96490, o2_96491}, 2)), Value(5000.0)}; call(global(NM(1030), SITE(155089)), undefined, t241548, uint32_t(2)); });
}
}
}
Value b_96486 = ({ const Value t241550 = ({ const Value t241553 = H6_96484; Value t241552 = get(t241553, NM(66), SITE(155090)); if (!truthy(t241552)) { t241552 = Value(object()); set(t241553, NM(66), t241552, SITE(155091)); } t241552; }); const Value t241551 = add(kind3_96483, get(c2_96485, NM(3743), SITE(155092))); Value t241549 = element(t241550, t241551); if (!truthy(t241549)) { t241549 = ({ const Value t241554 = self; ({ const Value t241555[] = {c2_96485, element(G.ECHO_4412, kind3_96483)}; invoke(t241554, NM(47), SITE(155093), t241555, uint32_t(2)); }); }); put(t241550, t241551, t241549); } t241549; });
Value v_96487 = ({ const Value t241556 = c2_96485; invoke(t241556, NM(3746), SITE(155094), nullptr, uint32_t(0)); }); Value low9_96488 = ({ const Value t241557 = c2_96485; invoke(t241557, NM(3642), SITE(155095), nullptr, uint32_t(0)); }); Value out10_96489 = ({ const Value t241558 = c2_96485; invoke(t241558, NM(3641), SITE(155096), nullptr, uint32_t(0)); });
(void)({ const bool t241559 = false; set(v_96487, NM(3747), Value(t241559), SITE(155097)); t241559; });
(void)({ const Value t241560 = b_96486; set(v_96487, NM(1661), t241560, SITE(155098)); t241560; });
(void)({ const Value t241561 = TX(13997); set(low9_96488, NM(89), t241561, SITE(155099)); t241561; });
(void)({ const double t241562 = 180.0; set(get(low9_96488, NM(3643), SITE(155100)), NM(495), Value(t241562), SITE(155101)); t241562; });
(void)({ const Value t241563 = low9_96488; ({ const Value t241564[] = {v_96487}; invoke(t241563, NM(3633), SITE(155102), t241564, uint32_t(1)); }); });
(void)({ const Value t241565 = v_96487; ({ const Value t241566[] = {out10_96489}; invoke(t241565, NM(3633), SITE(155103), t241566, uint32_t(1)); }); });
(void)({ const Value t241567 = out10_96489; ({ const Value t241568[] = {get(self, NM(2151), SITE(155104))}; invoke(t241567, NM(3633), SITE(155105), t241568, uint32_t(1)); }); });
(void)({ const Value t241569 = c2_96485; set(H6_96484, NM(302), t241569, SITE(155106)); t241569; });
(void)({ const Value t241570 = kind3_96483; set(H6_96484, NM(56), t241570, SITE(155107)); t241570; });
(void)({ const Value t241571 = low9_96488; set(H6_96484, NM(431), t241571, SITE(155108)); t241571; });
(void)({ const Value t241572 = out10_96489; set(H6_96484, NM(924), t241572, SITE(155109)); t241572; });
return low9_96488;
}
// function 145859
Value w16975(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_96624 = c.fn->held_()[0]; const Value b_96625 = c.fn->held_()[1]; const Value a2_96609 = c.fn->held_()[2];  Value q3_96631 = c[0]; Value i_96632 = c[1]; 
return ({ const Value t241984 = get(q3_96631, NM(627), SITE(155489)); ({ const Value t241985[] = {Value((equal(k_96624, TX(817)) ? (0.8 + (0.3 * num(({ const Value t241986[] = {Value(31.0), i_96632, Value((num(get(self, NM(122), SITE(155490))) / 19.0))}; call(G.noise_225, undefined, t241986, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t241994 = ((-0.12) + (0.5 * num(({ const Value t241987[] = {add(Value(31.0), lengthOf(k_96624, SITE(155491))), i_96632, Value(({ double t241989 = (700.0 * num(get(b_96625, NM(2116), SITE(155492)))); (t241989 + ({ Value t241988 = get(self, NM(122), SITE(155493)); (num(t241988) / (6.5 + (2.0 * num(i_96632)))); })); }))}; call(G.noise_225, undefined, t241987, uint32_t(3)); })))); (t241994 - (1.6 * num(({ const Value t241990[] = {Value(((num(({ const Value t241991[] = {add(Value(57.0), lengthOf(k_96624, SITE(155494))), i_96632, Value(({ double t241993 = (900.0 * num(get(b_96625, NM(2116), SITE(155495)))); (t241993 + ({ Value t241992 = get(self, NM(122), SITE(155496)); (num(t241992) / (23.0 + (6.0 * num(i_96632)))); })); }))}; call(G.noise_225, undefined, t241991, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_4420, undefined, t241990, uint32_t(1)); })))); }))))), a2_96609, Value(0.7)}; invoke(t241984, NM(3625), SITE(155497), t241985, uint32_t(3)); }); });
}
// meet 146138
Value w17006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t242281 = self; Value t242280 = get(t242281, NM(1997), SITE(155772)); if (!truthy(t242280)) { t242280 = ({ const Value t242288 = ({ const Value t242286 = ({ const Value t242284 = ({ const Value t242282[] = {({ const Value t242283[] = {TX(14124), TX(13391)}; construct(global(NM(3257), SITE(155775)), t242283, uint32_t(2)); })}; call(global(NM(1208), SITE(155774)), undefined, t242282, uint32_t(1)); }); ({ const Value t242285[] = {Value(function(w17007, "", 1, {}, 2))}; invoke(t242284, NM(1219), SITE(155776), t242285, uint32_t(1)); }); }); ({ const Value t242287[] = {Value(function(w17008, "", 0, {}, 2))}; invoke(t242286, NM(2596), SITE(155777), t242287, uint32_t(1)); }); }); ({ const Value t242289[] = {Value(function(w17009, "", 1, {self}, 2))}; invoke(t242288, NM(1219), SITE(155778), t242289, uint32_t(1)); }); }); set(t242281, NM(1997), t242280, SITE(155773)); } t242280; });
}
// function 146339
Value w17061(const Call& c) { (void)c;   const Value ago_96861 = c.fn->held_()[0]; const Value old3_96862 = c.fn->held_()[1]; const Value past_96859 = c.fn->held_()[2]; const double rare4_96860 = num(c.fn->held_()[3]);  Value c2_96882 = c[0]; 
return Value(less(Value(f17059(c2_96882, past_96859, rare4_96860)), old3_96862, 3));
}
// function 146445
Value w17095(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_96954 = c.fn->held_()[0]; const Value day17_96956 = c.fn->held_()[1]; const Value H6_96955 = c.fn->held_()[2];  Value k2_96960 = c[0]; 
return ({ const Value t242974 = ({ const Value t242972 = ({ Value t242970 = get(get(self, NM(167), SITE(156277)), NM(127), SITE(156278)); element(t242970, add(TX(14134), k2_96960)); }); !truthy(t242972) ? t242972 : ({ Value t242971 = element(get(self, NM(167), SITE(156279)), o_96954); element(t242971, add(TX(14134), k2_96960)); }); }); !truthy(t242974) ? t242974 : Value(!({ double t242973 = (num(day17_96956) - num(element(H6_96955, add(TX(14134), k2_96960)))); (t242973 < G.AGAIN2_4459); })); });
}
// go4 146686
Value f17127(Value to_97058, double v_97059) { if (missing(v_97059)) v_97059 = 1.25; 
return made(SHAPE(2361), {to_97058, Value(v_97059)});
}
// best 146818
Value w17136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_97106 = ({ const Value t243401 = ({ const Value t243399 = listed({get(self, NM(2193), SITE(156769)), get(self, NM(1271), SITE(156770))}); ({ const Value t243400[] = {Value(function(w17137, "", 1, {}, 2))}; invoke(t243399, NM(16), SITE(156771), t243400, uint32_t(1)); }); }); ({ const Value t243402[] = {Value(function(w17138, "", 1, {}, 2))}; invoke(t243401, NM(355), SITE(156772), t243402, uint32_t(1)); }); });
if ((!truthy(l_97106) || !truthy(get(self, NM(2097), SITE(156773))))) {
return null;
}
Value B12_97107 = ({ const Value t243403 = listed({Value(0.0), Value(1.0)}); ({ const Value t243404[] = {Value(function(w17140, "", 1, {l_97106}, 2))}; invoke(t243403, NM(16), SITE(156774), t243404, uint32_t(1)); }); }); Value own8_97108 = ({ const Value t243405[] = {get(self, NM(2097), SITE(156775))}; call(G.peaks_49, undefined, t243405, uint32_t(1)); });
return (truthy(({ const Value t243406 = B12_97107; ({ const Value t243407[] = {Value(function(w17142, "", 2, {own8_97108}, 2))}; invoke(t243406, NM(304), SITE(156776), t243407, uint32_t(1)); }); })) ? own8_97108 : B12_97107);
}
// function 147170
Value w17158(const Call& c) { (void)c;     Value q2_97277 = c[0]; 
return Value((({ Value t243927 = element(q2_97277, 1.0); !equal(t243927, ({ 0.0; undefined; })); }) && less(element(q2_97277, 0.0), Value(300.0), 1)));
}
// place 148197
Value w17254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_97806 = c[0]; Value finish2_97807 = c[1]; Value m3_97808 = c[2]; 
Value K_97809 = get(self, NM(988), SITE(158405)); const Value t245454 = K_97809; needObject(t245454); Value c2_97810 = get(t245454, NM(128), SITE(158406)); Value box10_97811 = get(t245454, NM(82), SITE(158407)); Value right_97812 = get(t245454, NM(300), SITE(158408)); Value L3_97813 = get(t245454, NM(171), SITE(158409)); Value here3_97814 = get(t245454, NM(120), SITE(158410)); Value s2_97815 = get(t245454, NM(77), SITE(158411)); Value lit6_97816 = get(t245454, NM(204), SITE(158412)); Value yh_97817 = get(t245454, NM(612), SITE(158413)); Value S37_97818 = get(t245454, NM(1745), SITE(158414)); Value snow2_97819 = get(t245454, NM(243), SITE(158415)); double lift6_97820 = (num(foot8_97806) - num(yh_97817)); Value x02_97821 = ({ Value t245456 = get(box10_97811, NM(7), SITE(158416)); add(t245456, Value(({ Value t245455 = get(box10_97811, NM(4), SITE(158417)); (num(t245455) * num(get(K_97809, NM(53), SITE(158418)))); }))); }); Value sc_97822 = Value(function(w17255, "sc", 1, {m3_97808}, 2)); Value PX_97823 = Value(function(w17256, "PX", 2, {x02_97821, s2_97815, sc_97822, m3_97808}, 2)); Value PY_97824 = Value(function(w17257, "PY", 2, {foot8_97806, Value(lift6_97820), sc_97822, m3_97808}, 2)); Value hz_97825 = Value(function(w17258, "hz", 1, {here3_97814}, 2)); Value cover3_97826 = get(K_97809, NM(332), SITE(158419)); Value now4_97827 = get(self, NM(123), SITE(158420)); double warm15_97828 = (truthy(get(S37_97818, NM(326), SITE(158421))) ? 0.58 : 0.46);
Value q8_97829 = Value(function(w17259, "q8", 1, {}, 2)); Value key7_97830 = ({ Value t245466 = add(({ Value t245465 = add(({ Value t245464 = add(({ Value t245463 = add(({ const Value t245462 = ({ const Value t245460 = ({ Arr* t245457 = array(2); spread(t245457, ({ const Value t245458 = L3_97813; ({ const Value t245459[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t245458, NM(267), SITE(158422), t245459, uint32_t(1)); }); })); spread(t245457, get(L3_97813, NM(274), SITE(158423))); Value{t245457}; }); ({ const Value t245461[] = {q8_97829}; invoke(t245460, NM(16), SITE(158424), t245461, uint32_t(1)); }); }); invoke(t245462, NM(17), SITE(158425), nullptr, uint32_t(0)); }), TX(488)); add(t245463, Value(Jround((num(lit6_97816) * 12.0)))); }), TX(488)); add(t245464, Value(Jround((num(cover3_97826) * 10.0)))); }), TX(488)); add(t245465, Value(Jround((num(f17258(Value(0.0), here3_97814)) * 30.0)))); }), TX(488)); add(t245466, Value(Jround((num(f17258(Value(60.0), here3_97814)) * 30.0)))); });
if ((!equal(get(self, NM(3778), SITE(158426)), key7_97830) || !equal(get(self, NM(3779), SITE(158427)), S37_97818))) {
{
(void)({ const Value t245467 = key7_97830; set(self, NM(3778), t245467, SITE(158428)); t245467; });
(void)({ const Value t245468 = S37_97818; set(self, NM(3779), t245468, SITE(158429)); t245468; });
(void)({ const Value t245469 = construct(global(NM(396), SITE(158430)), nullptr, uint32_t(0)); set(self, NM(3780), t245469, SITE(158431)); t245469; });
}
}
Value I2_97831 = get(self, NM(3780), SITE(158432));
(void)({ const Value t245470 = made(SHAPE(2393), {PX_97823, PY_97824, sc_97822, m3_97808, foot8_97806, hz_97825}); set(self, NM(633), t245470, SITE(158433)); t245470; });
if (truthy(get(S37_97818, NM(249), SITE(158434)))) {
(void)({ const Value t245471 = self; ({ const Value t245472[] = {PX_97823, PY_97824, m3_97808, foot8_97806}; invoke(t245471, NM(3781), SITE(158435), t245472, uint32_t(4)); }); });
}
{
Value wide4_97862 = ({ const Value t245473 = get(S37_97818, NM(299), SITE(158436)); truthy(t245473) ? t245473 : Value(12.1); }); double y12_97863 = f17257(Value(0.0), wide4_97862, foot8_97806, lift6_97820, sc_97822, m3_97808); Value g_97864 = ({ const Value t245474 = c2_97810; ({ const Value t245475[] = {Value(0.0), Value(y12_97863), Value(0.0), foot8_97806}; invoke(t245474, NM(265), SITE(158437), t245475, uint32_t(4)); }); });
(void)({ const Value t245476 = g_97864; ({ const Value t245477[] = {Value(0.0), f17262(wide4_97862, L3_97813, S37_97818, lit6_97816, cover3_97826, snow2_97819, hz_97825, here3_97814)}; invoke(t245476, NM(43), SITE(158438), t245477, uint32_t(2)); }); });
(void)({ const Value t245478 = g_97864; ({ const Value t245479[] = {Value(1.0), f17262(Value(0.0), L3_97813, S37_97818, lit6_97816, cover3_97826, snow2_97819, hz_97825, here3_97814)}; invoke(t245478, NM(43), SITE(158439), t245479, uint32_t(2)); }); });
(void)({ const Value t245480 = g_97864; set(c2_97810, NM(25), t245480, SITE(158440)); t245480; });
(void)({ const Value t245481 = c2_97810; ({ const Value t245482[] = {get(box10_97811, NM(7), SITE(158441)), Value(y12_97863), get(box10_97811, NM(4), SITE(158442)), Value(((num(foot8_97806) - y12_97863) + 1.0))}; invoke(t245481, NM(44), SITE(158443), t245482, uint32_t(4)); }); });
}
double far7_97834 = f17255(Value(60.0), m3_97808); double n0_97835 = (std::floor(({ double t245483 = (num(s2_97815) - ((num(x02_97821) - num(get(box10_97811, NM(7), SITE(158444)))) / far7_97834)); (t245483 / G.G10_3303); })) - 1.0); double n1_97836 = std::ceil(({ Value t245484 = add(s2_97815, Value(((num(right_97812) - num(x02_97821)) / far7_97834))); (num(t245484) / G.G10_3303); })); Value P14_97837 = Value(array());
{ double n3_97868 = n0_97835;
for (; (n3_97868 <= n1_97836); (n3_97868 = (n3_97868 + 1.0))) {
{
Value q2_97869 = ({ const Value t245486 = self; ({ const Value t245487[] = {Value(n3_97868), finish2_97807}; invoke(t245486, NM(1785), SITE(158445), t245487, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_97869, NM(183), SITE(158446)), SITE(158447)))) {
(void)({ const Value t245488 = P14_97837; ({ const Value t245489[] = {q2_97869}; invoke(t245488, NM(2), SITE(158448), t245489, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t245492 = ({ const Value t245490 = P14_97837; ({ const Value t245491[] = {Value(function(w17263, "", 1, {}, 2))}; invoke(t245490, NM(472), SITE(158449), t245491, uint32_t(1)); }); }); set(self, NM(101), t245492, SITE(158450)); t245492; });
(void)({ const Value t245493 = Value(function(w17264, "", 3, {I2_97831, hz_97825, L3_97813, lit6_97816, Value(warm15_97828), cover3_97826, snow2_97819, here3_97814}, 2)); set(self, NM(284), t245493, SITE(158451)); t245493; });
double thin2_97838 = (0.65 + (0.4 * num(({ const Value t245494[] = {Value(((16.0 - num(m3_97808)) / 7.0))}; call(G.clamp4_220, undefined, t245494, uint32_t(1)); })))); Value at14_97839 = ({ const Value t245495 = P14_97837; ({ const Value t245496[] = {Value(function(w17265, "", 0, {}, 2))}; invoke(t245495, NM(16), SITE(158452), t245496, uint32_t(1)); }); }); Value fk_97840 = ({ const Value t245497 = P14_97837; ({ const Value t245498[] = {Value(function(w17266, "", 0, {}, 2))}; invoke(t245497, NM(16), SITE(158453), t245498, uint32_t(1)); }); }); double w_97841 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t245500 = (1.1 * num(m3_97808)); (t245500 * num(({ const Value t245499 = get(global(NM(2182), SITE(158454)), NM(1112), SITE(158455)); truthy(t245499) ? t245499 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__97842 = Value(function(w17267, "q_", 1, {}, 2)); double li_97843 = (Jround((num(lit6_97816) * 10.0)) / 10.0); Value sheet10_97844 = (truthy(({ const Value t245510 = P14_97837; ({ const Value t245511[] = {Value(function(w17268, "", 1, {}, 2))}; invoke(t245510, NM(55), SITE(158463), t245511, uint32_t(1)); }); })) ? ({ Value t245508 = Value(function(w17269, "", 1, {L3_97813, Value(warm15_97828), Value(li_97843), hz_97825, here3_97814}, 2)); Value t245509 = ({ const Value t245501 = global(NM(2598), SITE(158456)); ({ const Value t245502[] = {listed({Value(w_97841), ({ const Value t245503 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t245504[] = {Value(function(w17270, "", 1, {L3_97813, q__97842}, 2))}; invoke(t245503, NM(16), SITE(158457), t245504, uint32_t(1)); }); }), ({ const Value t245505 = get(L3_97813, NM(274), SITE(158458)); ({ const Value t245506[] = {q__97842}; invoke(t245505, NM(16), SITE(158459), t245506, uint32_t(1)); }); }), Value(li_97843), ({ const Value t245507 = get(S37_97818, NM(326), SITE(158460)); truthy(t245507) ? t245507 : Value(0.0); })})}; invoke(t245501, NM(2599), SITE(158461), t245502, uint32_t(1)); }); }); f3816(t245508, t245509, w_97841, get(S37_97818, NM(125), SITE(158462))); }) : null); Value hop2_97845 = ({ const Value t245512[] = {({ const Value t245513 = get(self, NM(1104), SITE(158464)); truthy(t245513) ? t245513 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_223, undefined, t245512, uint32_t(3)); });
for (Walk t245514(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t245514.next();) { Value to_97878 = t245514.now();
{ double j_97879 = 0.0;
for (; ({ double t245516 = j_97879; less(Value(t245516), lengthOf(P14_97837, SITE(158465)), 0); }); (j_97879 = (j_97879 + 1.0))) {
{
Value l_97880 = get(element(P14_97837, j_97879), NM(183), SITE(158466)); Value F6_97881 = get(element(P14_97837, j_97879), NM(125), SITE(158467));
Value i_97882 = element(at14_97839, j_97879); Value e_97883 = element(fk_97840, j_97879); Value col_97884 = null; bool open11_97885 = false;
{ for (; ; ) {
{
Value f3_97886 = element(l_97880, i_97882); Value q2_97887 = element(F6_97881, e_97883); bool a1_97888 = (!equal(f3_97886, ({ 0.0; undefined; })) && less(get(f3_97886, NM(217), SITE(158468)), to_97878, 3)); bool b1_97889 = (!equal(q2_97887, ({ 0.0; undefined; })) && less(element(q2_97887, 1.0), to_97878, 3));
if ((!a1_97888 && !b1_97889)) {
break;
}
if ((a1_97888 && !(b1_97889 && ({ Value t245518 = element(q2_97887, 1.0); less(t245518, get(f3_97886, NM(217), SITE(158469)), 1); })))) {
{
(i_97882 = Value((num(i_97882) + 1.0)));
Value p_97904 = get(f3_97886, NM(221), SITE(158470)); double z_97905 = f17255(get(f3_97886, NM(217), SITE(158471)), m3_97808);
if ((({ Value t245519 = get(f3_97886, NM(223), SITE(158472)); !equal(t245519, ({ 0.0; undefined; })); }) && (({ Value t245520 = add(x02_97821, Value(((num(get(f3_97886, NM(223), SITE(158473))) - num(s2_97815)) * z_97905))); less(t245520, Value((num(get(box10_97811, NM(7), SITE(158474))) - 40.0)), 0); }) || ({ Value t245521 = add(x02_97821, Value(((num(get(f3_97886, NM(222), SITE(158475))) - num(s2_97815)) * z_97905))); less(t245521, add(right_97812, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t245522 = get(f3_97886, NM(2241), SITE(158476)); equal(t245522, ({ 0.0; undefined; })); })) {
{
const Value t245523 = listOf(p_97904); Value p0_97915 = element(t245523, 0.0); Value p1_97916 = element(t245523, 1.0); Value p2_97917 = element(t245523, 2.0); Value p3_97918 = element(t245523, 3.0);
(void)({ const double t245527 = (({ Value t245524 = element(p0_97915, 0.0); Value t245525 = element(p1_97916, 0.0); Value t245526 = element(p2_97917, 0.0); Jmax(Jmax(Jmax(num(t245524), num(t245525)), num(t245526)), num(element(p3_97918, 0.0))); }) + 1.0); set(f3_97886, NM(223), Value(t245527), SITE(158477)); t245527; });
(void)({ const double t245531 = (({ Value t245528 = element(p0_97915, 0.0); Value t245529 = element(p1_97916, 0.0); Value t245530 = element(p2_97917, 0.0); Jmin(Jmin(Jmin(num(t245528), num(t245529)), num(t245530)), num(element(p3_97918, 0.0))); }) - 1.0); set(f3_97886, NM(222), Value(t245531), SITE(158478)); t245531; });
(void)({ const double t245533 = (({ Value t245532 = get(f3_97886, NM(223), SITE(158479)); (num(t245532) - num(get(f3_97886, NM(222), SITE(158480)))); }) - 2.0); set(f3_97886, NM(2241), Value(t245533), SITE(158481)); t245533; });
(void)({ const double t245541 = ({ double t245540 = ({ Value t245534 = element(p0_97915, 1.0); Value t245535 = element(p1_97916, 1.0); Value t245536 = element(p2_97917, 1.0); Jmax(Jmax(Jmax(num(t245534), num(t245535)), num(t245536)), num(element(p3_97918, 1.0))); }); (t245540 - ({ Value t245537 = element(p0_97915, 1.0); Value t245538 = element(p1_97916, 1.0); Value t245539 = element(p2_97917, 1.0); Jmin(Jmin(Jmin(num(t245537), num(t245538)), num(t245539)), num(element(p3_97918, 1.0))); })); }); set(f3_97886, NM(3782), Value(t245541), SITE(158482)); t245541; });
(void)({ const bool t245545 = ((({ Value t245542 = element(p0_97915, 2.0); equal(t245542, element(p1_97916, 2.0)); }) && ({ Value t245543 = element(p1_97916, 2.0); equal(t245543, element(p2_97917, 2.0)); })) && ({ Value t245544 = element(p2_97917, 2.0); equal(t245544, element(p3_97918, 2.0)); })); set(f3_97886, NM(637), Value(t245545), SITE(158483)); t245545; });
}
}
if (truthy(({ const Value t245548 = ({ const Value t245546 = get(f3_97886, NM(637), SITE(158484)); !truthy(t245546) ? t245546 : Value((((num(get(f3_97886, NM(2241), SITE(158485))) * z_97905) < thin2_97838) || ((num(get(f3_97886, NM(3782), SITE(158486))) * z_97905) < thin2_97838))); }); truthy(t245548) ? t245548 : Value(((num(({ Value t245547 = get(f3_97886, NM(2241), SITE(158487)); add(t245547, get(f3_97886, NM(3782), SITE(158488))); })) * z_97905) < (1.85 * thin2_97838))); }))) {
continue;
}
Value a2_97906 = ({ Value t245549 = element(element(p_97904, 0.0), 0.0); f17256(t245549, element(element(p_97904, 0.0), 2.0), x02_97821, s2_97815, sc_97822, m3_97808); }); Value b_97907 = ({ Value t245550 = element(element(p_97904, 1.0), 0.0); f17256(t245550, element(element(p_97904, 1.0), 2.0), x02_97821, s2_97815, sc_97822, m3_97808); }); Value g_97908 = ({ Value t245551 = element(element(p_97904, 2.0), 0.0); f17256(t245551, element(element(p_97904, 2.0), 2.0), x02_97821, s2_97815, sc_97822, m3_97808); }); Value h5_97909 = ({ Value t245552 = element(element(p_97904, 3.0), 0.0); f17256(t245552, element(element(p_97904, 3.0), 2.0), x02_97821, s2_97815, sc_97822, m3_97808); });
if ((((((less(a2_97906, get(box10_97811, NM(7), SITE(158489)), 0) && less(b_97907, get(box10_97811, NM(7), SITE(158490)), 0)) && less(g_97908, get(box10_97811, NM(7), SITE(158491)), 0)) && less(h5_97909, get(box10_97811, NM(7), SITE(158492)), 0)) || (((less(a2_97906, right_97812, 1) && less(b_97907, right_97812, 1)) && less(g_97908, right_97812, 1)) && less(h5_97909, right_97812, 1))) || (({ double t245554 = ({ double t245553 = std::fabs((num(a2_97906) - num(b_97907))); (t245553 + std::fabs((num(b_97907) - num(g_97908)))); }); (t245554 + std::fabs((num(g_97908) - num(h5_97909)))); }) < 0.3))) {
continue;
}
Value k_97910 = ({ Value t245555 = get(f3_97886, NM(128), SITE(158493)); double t245556 = f17261(get(f3_97886, NM(217), SITE(158494))); Value t245557 = get(f3_97886, NM(135), SITE(158495)); f17260(t245555, t245556, t245557, get(f3_97886, NM(122), SITE(158496)), I2_97831, hz_97825, L3_97813, lit6_97816, warm15_97828, cover3_97826, snow2_97819, here3_97814); });
if (!equal(k_97910, col_97884)) {
{
if (open11_97885) {
(void)({ const Value t245558 = c2_97810; invoke(t245558, NM(161), SITE(158497), nullptr, uint32_t(0)); });
}
(void)({ const Value t245559 = (col_97884 = k_97910); set(c2_97810, NM(25), t245559, SITE(158498)); t245559; });
(void)({ const Value t245560 = c2_97810; invoke(t245560, NM(159), SITE(158499), nullptr, uint32_t(0)); });
(void)(open11_97885 = true);
}
}
if (truthy(get(f3_97886, NM(112), SITE(158500)))) {
{
double r_97919 = ((num(b_97907) - num(a2_97906)) / 2.0); double y2_97920 = ({ double t245562 = (num(({ Value t245561 = element(element(p_97904, 0.0), 1.0); add(t245561, element(element(p_97904, 2.0), 1.0)); })) / 2.0); f17257(Value(t245562), get(f3_97886, NM(217), SITE(158501)), foot8_97806, lift6_97820, sc_97822, m3_97808); });
(void)({ const Value t245563 = c2_97810; ({ const Value t245564[] = {b_97907, Value(y2_97920)}; invoke(t245563, NM(166), SITE(158502), t245564, uint32_t(2)); }); });
(void)({ const Value t245565 = c2_97810; ({ const Value t245566[] = {add(a2_97906, Value(r_97919)), Value(y2_97920), Value(Jmax(0.3, r_97919)), Value(0.0), Value(G.TAU66_4477)}; invoke(t245565, NM(175), SITE(158503), t245566, uint32_t(5)); }); });
continue;
}
}
double ya_97911 = ({ Value t245567 = element(element(p_97904, 0.0), 1.0); f17257(t245567, element(element(p_97904, 0.0), 2.0), foot8_97806, lift6_97820, sc_97822, m3_97808); }); double yb_97912 = ({ Value t245568 = element(element(p_97904, 1.0), 1.0); f17257(t245568, element(element(p_97904, 1.0), 2.0), foot8_97806, lift6_97820, sc_97822, m3_97808); }); double yg_97913 = ({ Value t245569 = element(element(p_97904, 2.0), 1.0); f17257(t245569, element(element(p_97904, 2.0), 2.0), foot8_97806, lift6_97820, sc_97822, m3_97808); }); double yh2_97914 = ({ Value t245570 = element(element(p_97904, 3.0), 1.0); f17257(t245570, element(element(p_97904, 3.0), 2.0), foot8_97806, lift6_97820, sc_97822, m3_97808); });
(void)({ const Value t245571[] = {c2_97810, a2_97906, Value(ya_97911), b_97907, Value(yb_97912), g_97908, Value(yg_97913), h5_97909, Value(yh2_97914)}; call(G.four2_4488, undefined, t245571, uint32_t(9)); });
continue;
}
}
(e_97883 = Value((num(e_97883) + 1.0)));
const Value t245572 = listOf(q2_97887); Value X_97890 = element(t245572, 0.0); Value d_97891 = element(t245572, 1.0); Value y_97892 = element(t245572, 2.0); Value who4_97893 = element(t245572, 3.0); Value die2_97894 = element(t245572, 4.0); Value h4_97895 = element(t245572, 5.0); Value sit2_97896 = element(t245572, 6.0); Value a__97897 = ({ const Value t245573[] = {Value(({ Value t245574 = get(self, NM(2822), SITE(158504)); (num(t245574) - (num(h4_97895) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_223, undefined, t245573, uint32_t(3)); }); Value x_97898 = f17256(X_97890, d_97891, x02_97821, s2_97815, sc_97822, m3_97808);
if (((less(a__97897, Value(0.02), 2) || less(x_97898, Value((num(get(box10_97811, NM(7), SITE(158505))) - 20.0)), 0)) || less(x_97898, add(right_97812, Value(20.0)), 1))) {
continue;
}
if (open11_97885) {
{
(void)({ const Value t245575 = c2_97810; invoke(t245575, NM(161), SITE(158506), nullptr, uint32_t(0)); });
(void)(open11_97885 = false);
(void)(col_97884 = null);
}
}
double fr_97899 = f3815(now4_97827, die2_97894, ({ const Value t245576 = get(self, NM(1104), SITE(158507)); truthy(t245576) ? t245576 : Value(0.0); })); double u_97900 = f17255(d_97891, m3_97808); double up6_97901 = (truthy(fr_97899) ? ({ double t245577 = ((std::fabs(std::sin(num(add(Value((num(now4_97827) * (3.0 + (2.0 * num(h4_97895))))), X_97890)))) * 0.1) * num(hop2_97845)); (t245577 - (truthy(sit2_97896) ? 0.0 : (num(y_97892) * 0.8))); }) : 0.0); double W1_97902 = ((1.1 * u_97900) * num(a__97897)); double y12_97903 = f17257(add((truthy(sit2_97896) ? Value((num(y_97892) - 0.46)) : y_97892), Value(up6_97901)), d_97891, foot8_97806, lift6_97820, sc_97822, m3_97808);
(void)({ const Value t245578 = c2_97810; ({ const Value t245579[] = {sheet10_97844, Value((num(who4_97893) * w_97841)), Value(((fr_97899 * 2.0) * w_97841)), Value(w_97841), Value((2.0 * w_97841)), Value((num(x_97898) - (W1_97902 / 2.0))), Value((y12_97903 - (2.0 * W1_97902))), Value(W1_97902), Value((2.0 * W1_97902))}; invoke(t245578, NM(46), SITE(158508), t245579, uint32_t(9)); }); });
}
} }
if (open11_97885) {
(void)({ const Value t245580 = c2_97810; invoke(t245580, NM(161), SITE(158509), nullptr, uint32_t(0)); });
}
(void)({ double t245582 = j_97879; ({ const Value t245581 = i_97882; put(at14_97839, Value(t245582), t245581); t245581; }); });
(void)({ double t245584 = j_97879; ({ const Value t245583 = e_97883; put(fk_97840, Value(t245584), t245583); t245583; }); });
}
} }
}
if (truthy(({ Value t245586; t245586 = ({ const Value t245587 = get(self, NM(1035), SITE(158510)); if (t245587.none()) goto L245585; get(t245587, NM(1757), SITE(158511)); }); L245585: t245586; }))) {
(void)({ const Value t245588 = self; ({ const Value t245589[] = {c2_97810, Value(1.0)}; invoke(t245588, NM(1493), SITE(158512), t245589, uint32_t(2)); }); });
}
for (Walk t245590(P14_97837); t245590.next();) { Value q2_97921 = t245590.now();
for (Walk t245591(get(q2_97921, NM(1762), SITE(158513))); t245591.next();) { Value e_97922 = t245591.now();
{
Value x_97923 = ({ Value t245592 = get(e_97922, NM(83), SITE(158514)); f17256(t245592, get(e_97922, NM(217), SITE(158515)), x02_97821, s2_97815, sc_97822, m3_97808); });
if ((less(x_97923, Value((num(get(box10_97811, NM(7), SITE(158516))) - 90.0)), 0) || less(x_97923, add(right_97812, Value(90.0)), 1))) {
continue;
}
for (Walk t245593(({ const Value t245595[] = {e_97922, now4_97827, ({ const Value t245596 = get(here3_97814, NM(273), SITE(158517)); truthy(t245596) ? t245596 : Value(0.0); })}; call(G.puffs3_3326, undefined, t245595, uint32_t(3)); })); t245593.next();) { const Value t245594 = listOf(t245593.now()); Value dx_97924 = element(t245594, 0.0); Value y_97925 = element(t245594, 1.0); Value r_97926 = element(t245594, 2.0); Value a2_97927 = element(t245594, 3.0);
(void)({ Value t245600 = add(x_97923, Value((num(dx_97924) * f17255(get(e_97922, NM(217), SITE(158518)), m3_97808)))); double t245601 = f17257(y_97925, get(e_97922, NM(217), SITE(158519)), foot8_97806, lift6_97820, sc_97822, m3_97808); double t245602 = (num(r_97926) * f17255(get(e_97922, NM(217), SITE(158520)), m3_97808)); double t245603 = (num(r_97926) * f17255(get(e_97922, NM(217), SITE(158521)), m3_97808)); f1760(c2_97810, t245600, Value(t245601), Value(t245602), Value(t245603), ({ const Value t245597[] = {({ const Value t245598 = L3_97813; ({ const Value t245599[] = {get(e_97922, NM(128), SITE(158522))}; invoke(t245598, NM(267), SITE(158523), t245599, uint32_t(1)); }); }), get(e_97922, NM(128), SITE(158524)), Value((0.1 * num(lit6_97816)))}; call(G.mixc2_1626, undefined, t245597, uint32_t(3)); }), a2_97927); });
}
}
}
}
(void)({ const Value t245604 = Value(array()); set(self, NM(3777), t245604, SITE(158525)); t245604; });
(void)({ const Value t245605 = Value(array()); set(self, NM(508), t245605, SITE(158526)); t245605; });
for (Walk t245606(P14_97837); t245606.next();) { Value q2_97928 = t245606.now();
for (Walk t245607(get(q2_97928, NM(258), SITE(158527))); t245607.next();) { Value e_97929 = t245607.now();
{
Value x_97930 = ({ Value t245608 = get(e_97929, NM(83), SITE(158528)); f17256(t245608, get(e_97929, NM(217), SITE(158529)), x02_97821, s2_97815, sc_97822, m3_97808); });
if ((less(x_97930, Value((num(get(box10_97811, NM(7), SITE(158530))) - 40.0)), 1) && less(x_97930, add(right_97812, Value(40.0)), 0))) {
(void)({ const Value t245609 = (truthy(get(e_97929, NM(1133), SITE(158533))) ? get(self, NM(508), SITE(158531)) : get(self, NM(3777), SITE(158532))); ({ const Value t245610[] = {listed({x_97930, Value(({ Value t245611 = get(e_97929, NM(8), SITE(158534)); f17257(t245611, get(e_97929, NM(217), SITE(158535)), foot8_97806, lift6_97820, sc_97822, m3_97808); })), e_97929})}; invoke(t245609, NM(2), SITE(158536), t245610, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S37_97818, NM(249), SITE(158537)))) {
{
for (Walk t245612(get(self, NM(3777), SITE(158538))); t245612.next();) { const Value t245613 = listOf(t245612.now()); Value x_97931 = element(t245613, 0.0); Value y_97932 = element(t245613, 1.0); Value e_97933 = element(t245613, 2.0);
if (truthy(({ Value t245615; t245615 = ({ const Value t245616 = get(e_97933, NM(1614), SITE(158539)); if (t245616.none()) goto L245614; get(t245616, NM(266), SITE(158540)); }); L245614: t245615; }))) {
{
double d_97934 = (num(m3_97808) * 0.5);
(void)({ const Value t245618 = ({ const Value t245617[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_1625, undefined, t245617, uint32_t(1)); }); set(c2_97810, NM(25), t245618, SITE(158541)); t245618; });
(void)({ const Value t245619 = c2_97810; ({ const Value t245620[] = {Value((num(x_97931) - (1.5 * num(m3_97808)))), Value((num(y_97932) - (0.06 * num(m3_97808)))), Value((3.0 * num(m3_97808))), Value(Jmax(1.2, (0.1 * num(m3_97808))))}; invoke(t245619, NM(44), SITE(158542), t245620, uint32_t(4)); }); });
(void)({ double t245623 = (2.4 * num(m3_97808)); f1760(c2_97810, x_97931, y_97932, Value(t245623), Value(d_97934), ({ const Value t245621 = get(e_97933, NM(128), SITE(158543)); ({ const Value t245622[] = {Value(function(w17271, "", 1, {}, 2))}; invoke(t245621, NM(16), SITE(158544), t245622, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit6_97816, Value(0.04), 1)) {
for (Walk t245624(get(self, NM(508), SITE(158545))); t245624.next();) { const Value t245625 = listOf(t245624.now()); Value x_97936 = element(t245625, 0.0); Value y_97937 = element(t245625, 1.0); Value e_97938 = element(t245625, 2.0);
(void)({ double t245628 = ((num(get(e_97938, NM(126), SITE(158546))) * num(m3_97808)) * 1.1); double t245629 = ((num(get(e_97938, NM(126), SITE(158547))) * num(m3_97808)) * 0.7); Value t245630 = ({ const Value t245626 = get(e_97938, NM(128), SITE(158548)); ({ const Value t245627[] = {Value(function(w17272, "", 1, {}, 2))}; invoke(t245626, NM(16), SITE(158549), t245627, uint32_t(1)); }); }); f1760(c2_97810, x_97936, y_97937, Value(t245628), Value(t245629), t245630, Value((((0.34 * num(get(e_97938, NM(95), SITE(158550)))) * num(lit6_97816)) * 2.0))); });
}
}
return undefined;
}
// function 148233
Value w17270(const Call& c) { (void)c;   const Value L3_97813 = c.fn->held_()[0]; const Value q__97842 = c.fn->held_()[1];  Value p_97877 = c[0]; 
return ({ const Value t245668 = ({ const Value t245666 = L3_97813; ({ const Value t245667[] = {p_97877}; invoke(t245666, NM(267), SITE(158566), t245667, uint32_t(1)); }); }); ({ const Value t245669[] = {q__97842}; invoke(t245668, NM(16), SITE(158567), t245669, uint32_t(1)); }); });
}
// side7 149894
Value f17422(Value n3_98627) { 
return ({ Value t247881; t247881 = ({ const Value t247884 = ({ const Value t247882 = global(NM(5), SITE(161044)); ({ const Value t247883[] = {n3_98627}; invoke(t247882, NM(2370), SITE(161045), t247883, uint32_t(1)); }); }); if (t247884.none()) goto L247880; invoke(t247884, NM(11), SITE(161046), nullptr, uint32_t(0)); }); L247880: t247881; });
}
// clutch2 150479
Value w17484(const Call& c) { (void)c;     Value v_98900 = c[0]; 
return Value((less(v_98900, Value(0.2), 0) ? (num(v_98900) * 2.25) : (less(v_98900, Value(0.85), 0) ? (0.45 + (((num(v_98900) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_98900) - 0.85) / 0.75)))));
}
// constructor 150698
Value w17517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_98974 = c[0]; 
(void)({ const Value t248995 = pad3_98974; set(self, NM(739), t248995, SITE(162125)); t248995; });
(void)({ const double t248996 = 1.0; set(self, NM(1394), Value(t248996), SITE(162126)); t248996; });
(void)({ const Value t248997 = Value(array()); set(self, NM(2779), t248997, SITE(162127)); t248997; });
(void)({ const double t248998 = 0.0; set(self, NM(830), Value(t248998), SITE(162128)); t248998; });
(void)({ const double t249000 = ({ const double t248999 = 0.0; set(self, NM(4), Value(t248999), SITE(162129)); t248999; }); set(self, NM(77), Value(t249000), SITE(162130)); t249000; });
(void)({ const Value t249001 = listed({Value(0.0), Value(0.0)}); set(self, NM(2083), t249001, SITE(162131)); t249001; });
(void)({ const Value t249002 = null; set(self, NM(35), t249002, SITE(162132)); t249002; });
(void)({ const double t249003 = 0.0; set(self, NM(151), Value(t249003), SITE(162133)); t249003; });
(void)({ const double t249004 = 0.0; set(self, NM(135), Value(t249004), SITE(162134)); t249004; });
return self;
}
// log 151468
Value w17550(const Call& c) { (void)c;     Value x_99043 = c[0]; Value k_99044 = c[1]; 
return glue({TX(14375), (equal(k_99044, TX(9)) ? TX(14376) : TX(14377)), TX(14378)});
}
// then 151587
Value w17583(const Call& c) { (void)c;     Value x_99071 = c[0]; Value k_99072 = c[1]; 
return (equal(k_99072, TX(14510)) ? listed({listed({TX(2), TX(14515)}), listed({TX(3166), TX(14516), TX(14396)}), listed({TX(2), TX(14517)})}) : listed({listed({TX(3166), TX(14518), TX(14509)}), listed({TX(2), TX(14519)})}));
}
// act 151609
Value w17592(const Call& c) { (void)c;     Value x_99080 = c[0]; Value k_99081 = c[1]; 
(void)({ const double t249185 = 1.0; set(get(x_99080, NM(181), SITE(162305)), NM(1583), Value(t249185), SITE(162306)); t249185; });
if (equal(k_99081, TX(120))) {
(void)({ const double t249186 = 1.0; set(get(x_99080, NM(181), SITE(162307)), NM(1999), Value(t249186), SITE(162308)); t249186; });
}
return undefined;
}
// with 151945
Value w17700(const Call& c) { (void)c;      
return made(SHAPE(2446), {TX(14957)});
}
// log 152118
Value w17739(const Call& c) { (void)c;     Value x_99221 = c[0]; Value k_99222 = c[1]; 
return (equal(k_99222, TX(2140)) ? TX(15125) : TX(15126));
}
// ask 152211
Value w17765(const Call& c) { (void)c;     Value x_99253 = c[0]; 
Value e_99254 = get(get(get(x_99253, NM(77), SITE(162558)), NM(1983), SITE(162559)), NM(75), SITE(162560));
return ((equal(e_99254, TX(2964)) || equal(e_99254, TX(2965))) ? listed({TX(2), listed({listed({TX(2957), TX(15256), TX(15257)}), listed({TX(2482), TX(14651), TX(15258)})})}) : listed({TX(15259), listed({listed({TX(8545), TX(2788), TX(15260)}), listed({TX(4726), TX(15261), TX(15262)})})}));
}
// kindOf6 152678
Value w17847(const Call& c) { Globals& G = *now_; (void)c;     Value i_99361 = c[0]; 
return ({ const Value t249427 = ({ Value t249425; t249425 = ({ const Value t249426 = element(G.CARS4_4610, i_99361); if (t249426.none()) goto L249424; get(t249426, NM(56), SITE(162670)); }); L249424: t249425; }); truthy(t249427) ? t249427 : TX(2525); });
}
// toRace 152963
Value w17921(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99502 = c[0]; Value c2_99503 = c[1]; 
Value q2_99504 = ({ const Value t249678[] = {c2_99503}; call(G.expected_4707, undefined, t249678, uint32_t(1)); }); Value l_99505 = f4985(s2_99502, c2_99503, q2_99504, ({ const Value t249679[] = {c2_99503, q2_99504}; call(G.trapOf_4697, undefined, t249679, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_99505, SITE(162850))) ? glue({TX(15353), ({ const Value t249682 = ({ const Value t249680 = l_99505; ({ const Value t249681[] = {Value(function(w17922, "", 1, {}, 2))}; invoke(t249680, NM(16), SITE(162848), t249681, uint32_t(1)); }); }); ({ const Value t249683[] = {TX(2680)}; invoke(t249682, NM(17), SITE(162849), t249683, uint32_t(1)); }); }), TX(2801)}) : TX(15354));
}
// text 153499
Value w18008(const Call& c) { Globals& G = *now_; (void)c;     Value r_99643 = c[0]; 
return glue({({ const Value t249950[] = {({ const Value t249951[] = {r_99643}; call(G.he_4671, undefined, t249951, uint32_t(1)); })}; call(G.cap3_4673, undefined, t249950, uint32_t(1)); }), TX(15380), ({ const Value t249952[] = {({ const Value t249953[] = {r_99643}; call(G.he_4671, undefined, t249953, uint32_t(1)); })}; call(G.cap3_4673, undefined, t249952, uint32_t(1)); }), TX(15381)});
}
// function 153516
Value w18056(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99668 = c.fn->held_()[0];  Value c2_99669 = c[0]; 
return ({ const Value t249998 = ({ const Value t249997 = ({ const Value t249995[] = {s2_99668, c2_99669}; call(G.fit_4778, undefined, t249995, uint32_t(2)); }); !truthy(t249997) ? t249997 : Value(equal(get(({ Value t249996 = G.CARS4_4610; element(t249996, get(c2_99669, NM(110), SITE(163083))); }), NM(56), SITE(163084)), TX(2525))); }); !truthy(t249998) ? t249998 : Value(less(get(get(c2_99669, NM(1695), SITE(163085)), NM(12), SITE(163086)), Value(20.0), 1)); });
}
// text 153516
Value w18058(const Call& c) { (void)c;      
return TX(15415);
}
// repay 154041
Value w18141(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99873 = c[0]; Value v_99874 = c[1]; 
(void)({ const Value t250724[] = {s2_99873}; call(G.free2_4787, undefined, t250724, uint32_t(1)); });
(void)({ const Value t250725[] = {get(s2_99873, NM(1959), SITE(163587)), TX(15526)}; call(G.need2_4786, undefined, t250725, uint32_t(2)); });
(void)(v_99874 = Value(({ double t250726 = num(v_99874); Jmin(t250726, std::ceil(num(get(get(s2_99873, NM(1959), SITE(163588)), NM(12), SITE(163589))))); })));
(void)({ const Value t250727[] = {s2_99873, v_99874}; call(G.cash_4789, undefined, t250727, uint32_t(2)); });
(void)f4979(s2_99873, Value((-num(v_99874))), TX(3023));
(void)({ const Value t250728 = get(s2_99873, NM(1959), SITE(163590)); const Value t250730 = get(t250728, NM(12), SITE(163591)); const double t250731 = (num(t250730) - num(v_99874)); set(t250728, NM(12), Value(t250731), SITE(163592)); t250731; });
if (less(get(get(s2_99873, NM(1959), SITE(163593)), NM(12), SITE(163594)), Value(0.0), 2)) {
{
(void)({ const Value t250732 = null; set(s2_99873, NM(1959), t250732, SITE(163595)); t250732; });
(void)({ const Value t250733[] = {s2_99873, TX(15527), TX(2786)}; call(G.note_4676, undefined, t250733, uint32_t(3)); });
}
}
return undefined;
}
// tripFuel 154597
Value w18217(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100040 = c[0]; Value car3_100041 = c[1]; 
return (!equal(get(q2_100040, NM(263), SITE(164129)), TX(2961)) ? Value(0.0) : ({ const Value t251356 = ({ Value t251355 = made(SHAPE(2482), {Value(40.0), Value(35.0), Value(5.0)}); element(t251355, get(({ Value t251354 = G.CARS4_4610; element(t251354, get(car3_100041, NM(110), SITE(164127))); }), NM(56), SITE(164128))); }); truthy(t251356) ? t251356 : Value(10.0); }));
}
// d 155647
Value f18293(Value v_100217, Value name_100218, Value note2_100219, Value e_100202) { Globals& G = *now_; 
return ({ const Value t252022[] = {glue({name_100218, TX(2680), ({ const Value t252023[] = {({ const Value t252024[] = {e_100202, v_100217}; call(G.clampDial_4826, undefined, t252024, uint32_t(2)); })}; call(G.sec5_4601, undefined, t252023, uint32_t(1)); })}), listed({TX(2168), ({ const Value t252025[] = {e_100202, v_100217}; call(G.clampDial_4826, undefined, t252025, uint32_t(2)); })}), made(SHAPE(2513), {((std::fabs((num(({ const Value t252027[] = {e_100202, v_100217}; call(G.clampDial_4826, undefined, t252027, uint32_t(2)); })) - num(v_100217))) < 0.006) ? note2_100219 : glue({TX(15878), (less(v_100217, ({ const Value t252026[] = {e_100202, v_100217}; call(G.clampDial_4826, undefined, t252026, uint32_t(2)); }), 1) ? TX(15879) : TX(15880)), TX(2801)})), ({ const Value t252028[] = {e_100202, v_100217}; call(G.clampDial_4826, undefined, t252028, uint32_t(2)); })})}; call(G.ch_4856, undefined, t252022, uint32_t(3)); });
}
// function 155670
Value w18308(const Call& c) { (void)c;   const Value c2_100226 = c.fn->held_()[0];  Value x_100247 = c[0]; 
return Value(!equal(x_100247, c2_100226));
}
// honk 156062
Value w18455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_100537 = c[0]; 
const Value t253295 = get(self, NM(3524), SITE(166207)); needObject(t253295); Value host4_100538 = get(t253295, NM(2191), SITE(166208)); Value S37_100539 = get(t253295, NM(601), SITE(166209));
if ((!truthy(n3_100537) && !truthy(get(self, NM(3907), SITE(166210))))) {
return undefined;
}
(void)({ const Value t253296[] = {get(self, NM(3908), SITE(166212))}; call(global(NM(1214), SITE(166211)), undefined, t253296, uint32_t(1)); });
if (truthy(n3_100537)) {
{
(void)({ const Value t253298 = ({ const Value t253297 = global(NM(1028), SITE(166213)); invoke(t253297, NM(939), SITE(166214), nullptr, uint32_t(0)); }); set(self, NM(3907), t253298, SITE(166215)); t253298; });
(void)f18456(76.0, n3_100537, host4_100538);
(void)f18456(75.0, Value(1.0), host4_100538);
}
} else {
if (truthy(get(self, NM(3907), SITE(166216)))) {
{
double t_100543 = ({ Value t253300 = add(get(self, NM(3907), SITE(166217)), Value(450.0)); (num(t253300) - num(({ const Value t253299 = global(NM(1028), SITE(166218)); invoke(t253299, NM(939), SITE(166219), nullptr, uint32_t(0)); }))); });
if ((t_100543 > 0.0)) {
{
(void)({ const Value t253302 = ({ const Value t253301[] = {Value(function(w18457, "", 0, {self}, 2)), Value(t_100543)}; call(global(NM(1030), SITE(166220)), undefined, t253301, uint32_t(2)); }); set(self, NM(3908), t253302, SITE(166221)); t253302; });
return undefined;
}
}
(void)({ const double t253303 = 0.0; set(self, NM(3907), Value(t253303), SITE(166222)); t253303; });
(void)f18456(75.0, Value(0.0), host4_100538);
(void)({ const Value t253305 = ({ const Value t253304[] = {Value(function(w18458, "", 0, {S37_100539, host4_100538}, 2)), Value(900.0)}; call(global(NM(1030), SITE(166223)), undefined, t253304, uint32_t(2)); }); set(self, NM(3908), t253305, SITE(166224)); t253305; });
}
}
}
return undefined;
}
// function 156776
Value w18523(const Call& c) { (void)c;   const double e_100676 = num(c.fn->held_()[0]); const double u_100675 = num(c.fn->held_()[1]); const double q2_100674 = num(c.fn->held_()[2]); Box* n3_100673 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_100670 = c.fn->held_()[4];  Value p2_100677 = c[0]; 
return ({ const Value t253626 = p2_100677; ({ const Value t253627[] = {Value((0.04 + e_100676)), Value((0.02 + ((0.24 * u_100675) * (0.4 + (0.6 * q2_100674))))), Value((0.006 + (0.012 * Jmod((num(n3_100673->v) * 0.23), 1.0)))), get(get(c2_100670, NM(77), SITE(166632)), NM(479), SITE(166633)), Value(0.0)}; invoke(t253626, NM(112), SITE(166634), t253627, uint32_t(5)); }); });
}
// drawing 157294
Value w18588(const Call& c) { (void)c;     Value p_100884 = c[0]; Value t254174 = c[1]; if (t254174.undef()) t254174 = Value(0.0); Value askew_100885 = t254174; 
return ({ const Value t254175 = p_100884; ({ const Value t254176[] = {Value(0.21), Value(0.3), Value(function(w18589, "", 1, {}, 2)), askew_100885}; invoke(t254175, NM(431), SITE(167187), t254176, uint32_t(4)); }); });
}
// do 157357
Value w18601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose3_100917 = c[0]; Value s2_100918 = c[1]; Value t254225 = c[2]; if (t254225.undef()) t254225 = Value(object()); Value o_100919 = t254225; 
(void)({ const Value t254226 = get(self, NM(135), SITE(167214)); ({ const Value t254227[] = {listed({get(self, NM(122), SITE(167215)), get(self, NM(7), SITE(167216)), pose3_100917, ({ Obj* t254228 = object(2); t254228->put(NM(114), get(self, NM(114), SITE(167217))); copyInto(t254228, o_100919); Value{t254228}; })})}; invoke(t254226, NM(2), SITE(167218), t254227, uint32_t(1)); }); });
(void)({ const Value t254229 = self; const Value t254231 = get(t254229, NM(122), SITE(167219)); const Value t254232 = add(t254231, s2_100918); set(t254229, NM(122), t254232, SITE(167220)); t254232; });
return self;
}
// kettle 157414
Value w18628(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_4967;
}
// function 157574
Value w18658(const Call& c) { (void)c;   Box* s2_100972 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_100972->v = Value(Jmod((num(s2_100972->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// lift4 158062
Value w18687(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_101073 = c[0]; Value G16_101074 = c[1]; Value up6_101075 = c[2]; Value near13_101076 = c[3]; Value P14_101077 = c[4]; Value s2_101078 = c[5]; 
if (!truthy(get(P14_101077, NM(645), SITE(167464)))) {
return undefined;
}
double deck4_101079 = ({ double t254664 = G.DECK3_4953; Jmax(t254664, num(({ const Value t254663 = ({ Value t254661; t254661 = ({ const Value t254662 = get(s2_101078, NM(930), SITE(167465)); if (t254662.none()) goto L254660; get(t254662, NM(1145), SITE(167466)); }); L254660: t254661; }); !t254663.none() ? t254663 : up6_101075; }))); }); Value c2_101080 = get(P14_101077, NM(128), SITE(167467)); Value R3_101081 = get(P14_101077, NM(336), SITE(167468));
(void)({ const Value t254665[] = {Value(function(w18688, "", 1, {c2_101080, near13_101076, R3_101081, Value(deck4_101079)}, 2))}; call(floor9_101073, undefined, t254665, uint32_t(1)); });
return undefined;
}
// function 158562
Value w18791(const Call& c) { (void)c;     Value p3_101349 = c[0]; 
return ({ const Value t255309 = p3_101349; ({ const Value t255310[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1697), Value(0.0)}; invoke(t255309, NM(126), SITE(167973), t255310, uint32_t(6)); }); });
}
// key6 159728
Value w18926(const Call& c) { (void)c;     Value s2_101582 = c[0]; 
return ({ const Value t256043 = listed({get(s2_101582, NM(2173), SITE(168511)), get(s2_101582, NM(2225), SITE(168512)), get(s2_101582, NM(2226), SITE(168513)), get(s2_101582, NM(3939), SITE(168514)), get(s2_101582, NM(3940), SITE(168515)), get(s2_101582, NM(2222), SITE(168516))}); invoke(t256043, NM(17), SITE(168517), nullptr, uint32_t(0)); });
}
// function 160142
Value w19027(const Call& c) { (void)c;      
return Value(1.0);
}
// function 162253
Value w19222(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102351 = c[0]; 
Value w_102352 = ({ const Value t257885[] = {TX(2884), get(get(c2_102351, NM(633), SITE(169729)), NM(447), SITE(169730))}; construct(G.Way2_4924, t257885, uint32_t(2)); });
(void)({ const Value t257892 = ({ const Value t257890 = ({ const Value t257888 = ({ const Value t257886 = w_102352; ({ const Value t257887[] = {Value(1.0)}; invoke(t257886, NM(644), SITE(169731), t257887, uint32_t(1)); }); }); ({ const Value t257889[] = {TX(735), Value(6.4), made(SHAPE(104), {TX(59)})}; invoke(t257888, NM(922), SITE(169732), t257889, uint32_t(3)); }); }); ({ const Value t257891[] = {TX(792), Value(1.6)}; invoke(t257890, NM(922), SITE(169733), t257891, uint32_t(2)); }); }); invoke(t257892, NM(75), SITE(169734), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_102352, NM(122), SITE(169735)), listed({listed({Value(1.2), TX(2884), TX(59)})}), Value(array()), Value(function(w19223, "at", 1, {w_102352}, 2))});
}
// function 162821
Value w19350(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_102694 = c.fn->held_()[0]; Box* kind3_102693 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_102696 = ({ const Value t258808 = x_102694; invoke(t258808, NM(3746), SITE(170504), nullptr, uint32_t(0)); }); Value h4_102697 = ({ Value t258809 = kind3_102693->v; f5868(t258809, get(x_102694, NM(3743), SITE(170505)), undefined); }); Value b_102698 = ({ const Value t258810 = x_102694; ({ const Value t258811[] = {Value(2.0), lengthOf(element(h4_102697, 0.0), SITE(170506)), get(x_102694, NM(3743), SITE(170507))}; invoke(t258810, NM(3744), SITE(170508), t258811, uint32_t(3)); }); });
(void)({ const Value t258812 = h4_102697; ({ const Value t258813[] = {Value(function(w19351, "", 2, {b_102698}, 2))}; invoke(t258812, NM(21), SITE(170509), t258813, uint32_t(1)); }); });
(void)({ const bool t258814 = false; set(c2_102696, NM(3747), Value(t258814), SITE(170510)); t258814; });
(void)({ const Value t258815 = b_102698; set(c2_102696, NM(1661), t258815, SITE(170511)); t258815; });
Value l_102699 = ({ const Value t258816 = x_102694; invoke(t258816, NM(3642), SITE(170512), nullptr, uint32_t(0)); });
(void)({ const Value t258817 = TX(13997); set(l_102699, NM(89), t258817, SITE(170513)); t258817; });
(void)({ const double t258818 = 160.0; set(get(l_102699, NM(3643), SITE(170514)), NM(495), Value(t258818), SITE(170515)); t258818; });
(void)({ const Value t258819 = l_102699; ({ const Value t258820[] = {c2_102696}; invoke(t258819, NM(3633), SITE(170516), t258820, uint32_t(1)); }); });
(void)({ const Value t258821 = c2_102696; ({ const Value t258822[] = {get(self, NM(588), SITE(170517))}; invoke(t258821, NM(3633), SITE(170518), t258822, uint32_t(1)); }); });
return l_102699;
}
// function 163025
Value w19374(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102745 = c[0]; 
return ({ const bool t258972 = !truthy(({ const Value t258968 = get(self, NM(2101), SITE(170649)); ({ const Value t258969[] = {k_102745}; invoke(t258968, NM(57), SITE(170650), t258969, uint32_t(1)); }); })); !t258972 ? Value(t258972) : ({ const Value t258970 = get(self, NM(2101), SITE(170651)); ({ const Value t258971[] = {k_102745}; invoke(t258970, NM(232), SITE(170652), t258971, uint32_t(1)); }); }); });
}
// hold 163242
Value w19397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102829 = c[0]; Value on13_102830 = c[1]; Value t259260 = c[2]; if (t259260.undef()) t259260 = Value(0.5); Value at14_102831 = t259260; 
Value h4_102832 = element(get(self, NM(1443), SITE(170937)), k_102829);
if (truthy(({ const Value t259265 = on13_102830; !truthy(t259265) ? t259265 : Value(!truthy(({ const Value t259264 = ({ const Value t259261 = h4_102832; !truthy(t259261) ? t259261 : Value(!truthy(get(h4_102832, NM(928), SITE(170938)))); }); !truthy(t259264) ? t259264 : ({ const Value t259262 = get(self, NM(1358), SITE(170939)); ({ const Value t259263[] = {h4_102832}; invoke(t259262, NM(57), SITE(170940), t259263, uint32_t(1)); }); }); }))); }))) {
{
Value v_102833 = ({ const Value t259266 = self; ({ const Value t259267[] = {k_102829, Value(0.0), at14_102831}; invoke(t259266, NM(890), SITE(170941), t259267, uint32_t(3)); }); });
if (truthy(v_102833)) {
{
(void)({ const double t259268 = 1.0; set(get(v_102833, NM(112), SITE(170942)), NM(1379), Value(t259268), SITE(170943)); t259268; });
(void)({ const Value t259269 = v_102833; put(get(self, NM(1443), SITE(170944)), k_102829, t259269); t259269; });
}
}
}
} else {
if (truthy(({ const bool t259270 = !truthy(on13_102830); !t259270 ? Value(t259270) : h4_102832; }))) {
{
(void)eraseAt(get(self, NM(1443), SITE(170945)), k_102829);
if (truthy(({ const Value t259271 = get(self, NM(1358), SITE(170946)); ({ const Value t259272[] = {h4_102832}; invoke(t259271, NM(57), SITE(170947), t259272, uint32_t(1)); }); }))) {
{
(void)({ const Value t259273 = self; ({ const Value t259274[] = {h4_102832, Value(0.05)}; invoke(t259273, NM(913), SITE(170948), t259274, uint32_t(2)); }); });
if (equal(on13_102830, null)) {
return undefined;
}
(void)({ const Value t259275 = self; ({ const Value t259276[] = {add(k_102829, TX(3235)), Value(0.0), at14_102831}; invoke(t259275, NM(890), SITE(170949), t259276, uint32_t(3)); }); });
(void)({ const Value t259277 = self; ({ const Value t259278[] = {TX(1132), Value((-2.0)), at14_102831, Value(function(w19398, "", 0, {}, 2))}; invoke(t259277, NM(890), SITE(170950), t259278, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 163724
Value w19475(const Call& c) { (void)c;   const Value G16_103005 = c.fn->held_()[0]; const double up6_103013 = num(c.fn->held_()[1]);  Value p2_103057 = c[0]; 
for (Walk t260314(get(G16_103005, NM(1701), SITE(171974))); t260314.next();) { Value m3_103058 = t260314.now();
(void)({ const Value t260315 = p2_103057; ({ const Value t260316[] = {m3_103058, Value(0.0), Value(function(w19476, "", 1, {Value(up6_103013), G16_103005}, 2))}; invoke(t260315, NM(431), SITE(171975), t260316, uint32_t(3)); }); });
}
return undefined;
}
// load 163941
Value w19513(const Call& c) { (void)c;   const Value app_103180 = c.fn->held_()[0];   
return ({ const Value t260586 = get(app_103180, NM(1518), SITE(172263)); ({ const Value t260587[] = {TX(1136), Value(object())}; invoke(t260586, NM(176), SITE(172264), t260587, uint32_t(2)); }); });
}
// over 165318
Value w19741(const Call& c) { Globals& G = *now_; (void)c;     Value p_103886 = c[0]; Value c2_103887 = c[1]; 
Value l_103888 = ({ const Value t262237 = G.lot3_5320; ({ const Value t262238[] = {c2_103887}; invoke(t262237, NM(801), SITE(173433), t262238, uint32_t(1)); }); }); Value G16_103889 = ({ const Value t262239 = G.lot3_5320; ({ const Value t262240[] = {c2_103887}; invoke(t262239, NM(204), SITE(173434), t262240, uint32_t(1)); }); }); Value X_103890 = ({ const Value t262241 = G.lot3_5320; ({ const Value t262242[] = {l_103888}; invoke(t262241, NM(379), SITE(173435), t262242, uint32_t(1)); }); }); Value T4_103891 = get(c2_103887, NM(830), SITE(173436));
(void)({ const Value t262245 = ({ const Value t262243 = G.lot3_5320; ({ const Value t262244[] = {l_103888}; invoke(t262243, NM(881), SITE(173437), t262244, uint32_t(1)); }); }); ({ const Value t262246[] = {Value(function(w19742, "", 2, {c2_103887, p_103886}, 2))}; invoke(t262245, NM(21), SITE(173438), t262246, uint32_t(1)); }); });

(void)({ const Value t262247 = p_103886; ({ const Value t262248[] = {TX(16956), X_103890, Value(3.24), Value(0.43), f19744(listed({Value(255.0), Value(226.0), Value(150.0)}), G16_103889)}; invoke(t262247, NM(122), SITE(173439), t262248, uint32_t(5)); }); });
(void)({ const Value t262249 = p_103886; ({ const Value t262250[] = {TX(16957), X_103890, Value(2.86), Value(0.2), f19744(listed({Value(255.0), Value(240.0), Value(214.0)}), G16_103889), TX(11), Value(600.0)}; invoke(t262249, NM(122), SITE(173440), t262250, uint32_t(7)); }); });
if (less(G16_103889, Value(0.01), 1)) {
{
{ double i_103906 = 0.0;
for (; (i_103906 < 15.0); (i_103906 = (i_103906 + 1.0))) {
for (Walk t262252(listed({Value(2.67), Value(3.67)})); t262252.next();) { Value y_103907 = t262252.now();
(void)({ const Value t262253 = p_103886; ({ const Value t262254[] = {Value(({ double t262255 = (num(X_103890) - 1.62); (t262255 + (i_103906 * 0.2315)); })), y_103907, Value(0.034), f19744(listed({Value(255.0), Value(232.0), Value(170.0)}), G16_103889), Value(0.0)}; invoke(t262253, NM(112), SITE(173441), t262254, uint32_t(5)); }); });
}
} }
(void)({ const Value t262256 = p_103886; ({ const Value t262257[] = {X_103890, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G16_103889))), Value(1.3)}; invoke(t262256, NM(314), SITE(173442), t262257, uint32_t(6)); }); });
}
}
Value P14_103893 = ({ const Value t262258 = G.lot3_5320; ({ const Value t262259[] = {l_103888}; invoke(t262258, NM(881), SITE(173443), t262259, uint32_t(1)); }); }); Value cols_103894 = listed({TX(4073), TX(16958), TX(16959), TX(16960)});
{ double n3_103908 = 0.0;
for (; ({ double t262261 = (n3_103908 + 1.0); less(Value(t262261), lengthOf(P14_103893, SITE(173444)), 0); }); (n3_103908 = (n3_103908 + 1.0))) {
{ double i_103909 = 1.0;
for (; (i_103909 < 14.0); (i_103909 = (i_103909 + 1.0))) {
{
double u_103910 = (i_103909 / 14.0); Value a2_103911 = ({ const Value t262263[] = {element(P14_103893, n3_103908), element(P14_103893, (n3_103908 + 1.0)), Value(u_103910)}; call(G.mix34_5281, undefined, t262263, uint32_t(3)); }); double y_103912 = (4.5 - (((0.62 * 4.0) * u_103910) * (1.0 - u_103910))); double o_103913 = ((({ double t262268 = (num(({ const Value t262264 = G.lot3_5320; ({ const Value t262265[] = {c2_103887, Value(n3_103908)}; invoke(t262264, NM(101), SITE(173445), t262265, uint32_t(2)); }); })) * (1.0 - u_103910)); Jmax(t262268, (num(({ const Value t262266 = G.lot3_5320; ({ const Value t262267[] = {c2_103887, Value((n3_103908 + 1.0))}; invoke(t262266, NM(101), SITE(173446), t262267, uint32_t(2)); }); })) * u_103910)); }) * 0.75) + 0.13); double w2_103914 = ({ double t262272 = (0.05 * std::sin(({ double t262270 = ({ double t262269 = (num(T4_103891) * 2.1); (t262269 + (i_103909 * 1.7)); }); (t262270 + n3_103908); }))); (t262272 + (0.03 * std::sin(({ double t262271 = (num(T4_103891) * 3.7); (t262271 + i_103909); })))); });
(void)({ Value t262277 = get(p_103886, NM(7), SITE(173448)); ({ const Value t262276 = ({ const Value t262274 = element(cols_103894, Jmod(({ double t262273 = i_103909; (t262273 + n3_103908); }), 4.0)); ({ const Value t262275[] = {regex(TX(6633), "g"), Value(function(w19746, "", 1, {Value(o_103913)}, 2))}; invoke(t262274, NM(1536), SITE(173447), t262275, uint32_t(2)); }); }); set(t262277, NM(25), t262276, SITE(173449)); t262276; }); });
(void)({ const Value t262278 = get(p_103886, NM(7), SITE(173450)); invoke(t262278, NM(159), SITE(173451), nullptr, uint32_t(0)); });
(void)({ const Value t262279 = get(p_103886, NM(7), SITE(173452)); ({ const Value t262280[] = {Value((num(a2_103911) - 0.09)), Value(y_103912)}; invoke(t262279, NM(166), SITE(173453), t262280, uint32_t(2)); }); });
(void)({ const Value t262281 = get(p_103886, NM(7), SITE(173454)); ({ const Value t262282[] = {add(a2_103911, Value(0.09)), Value((y_103912 - 0.01))}; invoke(t262281, NM(165), SITE(173455), t262282, uint32_t(2)); }); });
(void)({ const Value t262283 = get(p_103886, NM(7), SITE(173456)); ({ const Value t262284[] = {add(a2_103911, Value(w2_103914)), Value((y_103912 - 0.26))}; invoke(t262283, NM(165), SITE(173457), t262284, uint32_t(2)); }); });
(void)({ const Value t262285 = get(p_103886, NM(7), SITE(173458)); invoke(t262285, NM(164), SITE(173459), nullptr, uint32_t(0)); });
(void)({ const Value t262286 = get(p_103886, NM(7), SITE(173460)); invoke(t262286, NM(161), SITE(173461), nullptr, uint32_t(0)); });
}
} }
} }
double H6_103895 = (num(get(element(l_103888, 3.0), NM(235), SITE(173462))) - 3.2); Value w_103896 = ({ const Value t262287[] = {get(c2_103887, NM(122), SITE(173463)), Value(0.5), Value(0.7)}; call(G.st_5283, undefined, t262287, uint32_t(3)); });
if (truthy(w_103896)) {
{
(void)({ const Value t262288 = p_103886; ({ const Value t262289[] = {w_103896, Value(function(w19747, "", 1, {Value(H6_103895)}, 2))}; invoke(t262288, NM(984), SITE(173464), t262289, uint32_t(2)); }); });
}
}
(void)({ const Value t262290 = l_103888; ({ const Value t262291[] = {Value(function(w19748, "", 2, {c2_103887, p_103886}, 2))}; invoke(t262290, NM(21), SITE(173465), t262291, uint32_t(1)); }); });
return undefined;
}
// rng8 165560
Value w19770(const Call& c) { (void)c;     Box* s2_104007 = box(c[0]); 
return Value(function(w19771, "", 0, {Value(reinterpret_cast<uint64_t>(s2_104007), 0)}, 2));
}
// function 166463
Value w19880(const Call& c) { (void)c;   const double w_104501 = num(c.fn->held_()[0]); const double h4_104502 = num(c.fn->held_()[1]); const Value col_104531 = c.fn->held_()[2]; const Value more7_104533 = c.fn->held_()[3];  Value p2_104535 = c[0]; 
(void)({ const Value t264023 = p2_104535; ({ const Value t264024[] = {Value(((-w_104501) / 2.0)), Value(((-h4_104502) / 2.0)), Value(w_104501), Value(h4_104502), col_104531, Value(1.0), Value(0.0), Value(0.001)}; invoke(t264023, NM(126), SITE(174900), t264024, uint32_t(8)); }); });
(void)({ Value t264026; t264026 = ({ const Value t264027 = more7_104533; if (t264027.none()) goto L264025; ({ const Value t264028[] = {p2_104535}; call(t264027, undefined, t264028, uint32_t(1)); }); }); L264025: t264026; });
return undefined;
}
// heapOf 166527
Value w19891(const Call& c) { Globals& G = *now_; (void)c;     Value v_104554 = c[0]; 
double n3_104555 = Jmax(0.0, std::floor((num(v_104554) / G.PACK_5366)));
return made(SHAPE(2717), {Value(n3_104555), Value(Jmax(0.0, (num(v_104554) - (n3_104555 * G.PACK_5366)))), v_104554});
}
// garden 167138
Value w19968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_104806 = std::ceil(({ Value t264827 = element(G.PANE3_5391, 2.0); (num(t264827) * num(get(self, NM(135), SITE(175490)))); })); double h4_104807 = std::ceil(({ Value t264828 = element(G.PANE3_5391, 3.0); (num(t264828) * num(get(self, NM(135), SITE(175491)))); })); double g_104808 = ({ const double t264829 = (w_104806 / G.ACROSS_5392); set(self, NM(236), Value(t264829), SITE(175492)); t264829; }); Value bare6_104810 = ({ const Value t264830 = f19969(w_104806, h4_104807); set(self, NM(276), t264830, SITE(175493)); t264830; }); Value snow2_104811 = ({ const Value t264831 = f19969(w_104806, h4_104807); set(self, NM(243), t264831, SITE(175494)); t264831; }); Value b_104812 = ({ const Value t264832 = get(G.PLACES7_5330, NM(2925), SITE(175495)); ({ const Value t264833[] = {Value(G.ACROSS_5392)}; invoke(t264832, NM(82), SITE(175496), t264833, uint32_t(1)); }); }); Value W8_104814 = TX(17246);
(void)f19970(bare6_104810, Value(function(w19971, "", 1, {b_104812}, 2)), g_104808, w_104806, h4_104807);
if (truthy(get(get(self, NM(217), SITE(175497)), NM(3157), SITE(175498)))) {
{
Value sky2_104819 = ({ const Value t264834 = f19969(w_104806, h4_104807); set(self, NM(359), t264834, SITE(175499)); t264834; }); Value q2_104820 = ({ const Value t264837 = ({ const Value t264835 = bare6_104810; ({ const Value t264836[] = {TX(19)}; invoke(t264835, NM(41), SITE(175500), t264836, uint32_t(1)); }); }); ({ const Value t264838[] = {Value(0.0), Value(0.0), Value(w_104806), Value(h4_104807)}; invoke(t264837, NM(1040), SITE(175501), t264838, uint32_t(4)); }); }); Value z_104821 = get(q2_104820, NM(629), SITE(175502)); Value tone3_104822 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_104823 = 0.0;
for (; (j_104823 < h4_104807); (j_104823 = (j_104823 + 1.0))) {
{
Value row7_104824 = Value(array());
{ double i_104828 = 0.0;
for (; (i_104828 < w_104806); (i_104828 = (i_104828 + 1.0))) {
(void)({ const Value t264841 = row7_104824; ({ const Value t264842[] = {Value((({ double t264843 = (j_104823 * w_104806); (t264843 + i_104828); }) * 4.0))}; invoke(t264841, NM(2), SITE(175503), t264842, uint32_t(1)); }); });
} }
Value lum2_104825 = ({ const Value t264846 = ({ const Value t264844 = row7_104824; ({ const Value t264845[] = {Value(function(w19972, "", 1, {z_104821}, 2))}; invoke(t264844, NM(16), SITE(175504), t264845, uint32_t(1)); }); }); ({ const Value t264847[] = {Value(function(w19973, "", 2, {}, 2))}; invoke(t264846, NM(67), SITE(175505), t264847, uint32_t(1)); }); }); Value top2_104826 = element(lum2_104825, double(i32((w_104806 * 0.97)) | i32(0.0))); Value o_104827 = ({ const Value t264848 = row7_104824; ({ const Value t264849[] = {Value(function(w19974, "", 1, {z_104821, top2_104826}, 2))}; invoke(t264848, NM(355), SITE(175506), t264849, uint32_t(1)); }); });
if ((j_104823 < (h4_104807 * 0.5))) {
{ double c2_104833 = 0.0;
for (; (c2_104833 < 3.0); (c2_104833 = (c2_104833 + 1.0))) {
(void)({ double t264852 = c2_104833; ({ const Value t264851 = element(z_104821, add(o_104827, Value(c2_104833))); put(tone3_104822, Value(t264852), t264851); t264851; }); });
} }
}
for (Walk t264853(row7_104824); t264853.next();) { Value o2_104834 = t264853.now();
{
double far7_104835 = ({ double t264858 = ({ double t264856 = std::fabs(({ Value t264854 = element(z_104821, o2_104834); (num(t264854) - num(element(tone3_104822, 0.0))); })); (t264856 + std::fabs(({ Value t264855 = element(z_104821, add(o2_104834, Value(1.0))); (num(t264855) - num(element(tone3_104822, 1.0))); }))); }); (t264858 + std::fabs(({ Value t264857 = element(z_104821, add(o2_104834, Value(2.0))); (num(t264857) - num(element(tone3_104822, 2.0))); }))); });
(void)({ Value t264861 = add(o2_104834, Value(3.0)); ({ const double t264860 = ((j_104823 < (h4_104807 * 0.62)) ? (num(({ const Value t264859[] = {Value(((far7_104835 - 14.0) / 40.0))}; call(G.clamp49_5387, undefined, t264859, uint32_t(1)); })) * 255.0) : 255.0); put(z_104821, t264861, Value(t264860)); t264860; }); });
}
}
}
} }
(void)({ const Value t264864 = ({ const Value t264862 = sky2_104819; ({ const Value t264863[] = {TX(19)}; invoke(t264862, NM(41), SITE(175507), t264863, uint32_t(1)); }); }); ({ const Value t264865[] = {q2_104820, Value(0.0), Value(0.0)}; invoke(t264864, NM(630), SITE(175508), t264865, uint32_t(3)); }); });
}
}
(void)f19970(snow2_104811, Value(function(w19975, "", 1, {W8_104814, b_104812}, 2)), g_104808, w_104806, h4_104807);
return undefined;
}
// function 168444
Value w20171(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105514 = c[0]; 
(void)({ const Value t266590 = p2_105514; ({ const Value t266591[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17059), G.INK20_5408}; invoke(t266590, NM(126), SITE(176263), t266591, uint32_t(6)); }); });
(void)({ const Value t266592 = p2_105514; ({ const Value t266593[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4068), Value(0.0)}; invoke(t266592, NM(126), SITE(176264), t266593, uint32_t(6)); }); });
(void)({ const Value t266594[] = {p2_105514, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines3_5442, undefined, t266594, uint32_t(5)); });
{ double i_105515 = 0.0;
for (; (i_105515 < 12.0); (i_105515 = (i_105515 + 1.0))) {
(void)({ const Value t266596 = p2_105514; ({ const Value t266597[] = {Value((0.05 + (Jmod(i_105515, 4.0) * 0.085))), Value((0.06 + (double(i32((i_105515 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(17467), Value(0.0)}; invoke(t266596, NM(126), SITE(176265), t266597, uint32_t(6)); }); });
} }
return undefined;
}
// FENCE2 169373
Value w20295(const Call& c) { (void)c;     Value o_105948 = c[0]; 
return made(SHAPE(2772), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t267587 = get(o_105948, NM(1144), SITE(176806)); truthy(t267587) ? t267587 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_105948, NM(258), SITE(176807)), ({ const Value t267588 = get(o_105948, NM(2115), SITE(176808)); truthy(t267588) ? t267588 : listed({listed({Value(0.8), TX(4727), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(4726), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w20296, "back", 3, {o_105948}, 2)), Value(function(w20297, "live", 3, {o_105948}, 2))});
}
// live 169387
Value w20297(const Call& c) { Globals& G = *now_; (void)c;   const Value o_105948 = c.fn->held_()[0];  Value p_105952 = c[0]; Value t_105953 = c[1]; Value q2_105954 = c[2]; 
if (truthy(({ const Value t267595 = q2_105954; ({ const Value t267596[] = {TX(2451)}; invoke(t267595, NM(57), SITE(176810), t267596, uint32_t(1)); }); }))) {
(void)({ const Value t267597 = q2_105954; ({ const Value t267598[] = {p_105952, t_105953, TX(2451), Value(1.2), made(SHAPE(551), {TX(60)})}; invoke(t267597, NM(1976), SITE(176811), t267598, uint32_t(5)); }); });
}
(void)({ const Value t267599 = q2_105954; ({ const Value t267600[] = {p_105952, t_105953, TX(2453), Value(3.55), made(SHAPE(1038), {TX(4693), Value(1.0)})}; invoke(t267599, NM(1976), SITE(176812), t267600, uint32_t(5)); }); });
if (truthy(get(o_105948, NM(930), SITE(176813)))) {
{
(void)({ const Value t267601 = o_105948; ({ const Value t267602[] = {p_105952, t_105953, q2_105954}; invoke(t267601, NM(930), SITE(176814), t267602, uint32_t(3)); }); });
}
}
(void)({ const Value t267603[] = {p_105952, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5479, undefined, t267603, uint32_t(5)); });
(void)({ const Value t267604[] = {p_105952, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5479, undefined, t267604, uint32_t(5)); });
if (truthy(get(o_105948, NM(790), SITE(176815)))) {
(void)({ const Value t267605 = o_105948; ({ const Value t267606[] = {p_105952, t_105953, q2_105954}; invoke(t267605, NM(790), SITE(176816), t267606, uint32_t(3)); }); });
}
return undefined;
}
// back 169692
Value w20355(const Call& c) { Globals& G = *now_; (void)c;     Value p_106074 = c[0]; Value w_106075 = c[1]; Value h4_106076 = c[2]; 
(void)({ const Value t268025[] = {p_106074, w_106075, h4_106076, listed({TX(17702), TX(17703)}), made(SHAPE(2789), {TX(17704), listed({TX(5297), TX(17705)})})}; call(G.room6_5492, undefined, t268025, uint32_t(5)); });
{ double y_106077 = 0.12;
for (; (y_106077 < 1.05); (void)(y_106077 = (y_106077 + 0.155))) {
(void)({ const Value t268027 = p_106074; ({ const Value t268028[] = {listed({listed({Value((-0.1)), Value(y_106077)}), listed({add(w_106075, Value(0.1)), Value(y_106077)})}), TX(17706), Value(0.008)}; invoke(t268027, NM(183), SITE(176997), t268028, uint32_t(3)); }); });
} }
{ double a2_106078 = 0.0;
for (; less(Value(a2_106078), w_106075, 0); (void)(a2_106078 = (a2_106078 + 0.31))) {
(void)({ const Value t268030 = p_106074; ({ const Value t268031[] = {listed({listed({Value(a2_106078), Value(0.12)}), listed({Value(a2_106078), Value(1.05)})}), TX(17364), Value(0.008)}; invoke(t268030, NM(183), SITE(176998), t268031, uint32_t(3)); }); });
} }
(void)({ const Value t268032 = p_106074; ({ const Value t268033[] = {Value((-0.1)), Value(1.05), add(w_106075, Value(0.2)), Value(0.05), TX(17707), Value(0.0)}; invoke(t268032, NM(126), SITE(176999), t268033, uint32_t(6)); }); });
(void)({ const Value t268034[] = {p_106074, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(17708), TX(17709)}; call(G.window_2_5490, undefined, t268034, uint32_t(7)); });
(void)({ const Value t268035 = p_106074; ({ const Value t268036[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(17710), Value(0.0)}; invoke(t268035, NM(221), SITE(177000), t268036, uint32_t(3)); }); });
(void)({ const Value t268037 = p_106074; ({ const Value t268038[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(17588), G.INK21_5463, Value(0.02)}; invoke(t268037, NM(126), SITE(177001), t268038, uint32_t(7)); }); });
(void)({ const Value t268039 = p_106074; ({ const Value t268040[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1636), Value(0.012)}; invoke(t268039, NM(183), SITE(177002), t268040, uint32_t(3)); }); });
(void)({ const Value t268041 = p_106074; ({ const Value t268042[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1636), Value(0.012)}; invoke(t268041, NM(183), SITE(177003), t268042, uint32_t(3)); }); });
(void)({ const Value t268043 = p_106074; ({ const Value t268044[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(16854), Value(0.02)}; invoke(t268043, NM(183), SITE(177004), t268044, uint32_t(3)); }); });
(void)({ const Value t268045 = p_106074; ({ const Value t268046[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17271), Value(0.02)}; invoke(t268045, NM(183), SITE(177005), t268046, uint32_t(3)); }); });
(void)({ const Value t268047 = p_106074; ({ const Value t268048[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17300)}; invoke(t268047, NM(126), SITE(177006), t268048, uint32_t(5)); }); });
{ double i_106079 = 0.0;
for (; (i_106079 < 7.0); (i_106079 = (i_106079 + 1.0))) {
(void)({ const Value t268050 = p_106074; ({ const Value t268051[] = {Value((4.2 + (i_106079 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t268052 = listed({TX(4162), TX(17275), TX(16814), TX(17711)}); element(t268052, Jmod(i_106079, 4.0)); }), G.INK21_5463, Value(0.006)}; invoke(t268050, NM(126), SITE(177007), t268051, uint32_t(7)); }); });
} }
(void)({ const Value t268053 = p_106074; ({ const Value t268054[] = {Value(5.35), Value(0.0), Value(function(w20356, "", 1, {}, 2))}; invoke(t268053, NM(431), SITE(177008), t268054, uint32_t(3)); }); });
(void)({ const Value t268055 = p_106074; ({ const Value t268056[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5572), G.INK21_5463, Value(0.02)}; invoke(t268055, NM(126), SITE(177009), t268056, uint32_t(7)); }); });
{ double i_106082 = 0.0;
for (; (i_106082 < 9.0); (i_106082 = (i_106082 + 1.0))) {
(void)({ const Value t268058 = p_106074; ({ const Value t268059[] = {listed({listed({Value((3.06 + (i_106082 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_106082 * 0.19))), Value((-0.23))})}), TX(4163), Value(0.02)}; invoke(t268058, NM(183), SITE(177010), t268059, uint32_t(3)); }); });
} }
return undefined;
}
// over 170015
Value w20410(const Call& c) { (void)c;     Value p_106208 = c[0]; Value t_106209 = c[1]; Value q3_106210 = c[2]; 
if (truthy(({ const Value t268483 = ({ const Value t268477 = q3_106210; ({ const Value t268478[] = {TX(15122), TX(2964)}; invoke(t268477, NM(4014), SITE(177175), t268478, uint32_t(2)); }); }); !truthy(t268483) ? t268483 : Value(equal(({ Value t268480; t268480 = ({ const Value t268482 = ({ const Value t268481 = get(q3_106210, NM(302), SITE(177176)); if (t268481.none()) goto L268479; get(t268481, NM(181), SITE(177177)); }); if (t268482.none()) goto L268479; get(t268482, NM(445), SITE(177178)); }); L268479: t268480; }), TX(2964))); }))) {
{
(void)({ const Value t268484 = p_106208; ({ const Value t268485[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t268484, NM(314), SITE(177179), t268485, uint32_t(6)); }); });
(void)({ const Value t268486 = p_106208; ({ const Value t268487[] = {Value(6.95), Value(0.8), Value(0.07), TX(17106), Value(0.0)}; invoke(t268486, NM(112), SITE(177180), t268487, uint32_t(5)); }); });
}
}
(void)({ const Value t268488 = p_106208; ({ const Value t268489[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t268488, NM(314), SITE(177181), t268489, uint32_t(5)); }); });
return undefined;
}
// back 170116
Value w20426(const Call& c) { Globals& G = *now_; (void)c;   const Value e_106244 = c.fn->held_()[0];  Value p_106245 = c[0]; Value w_106246 = c[1]; Value h4_106247 = c[2]; 
(void)({ const Value t268599[] = {p_106245, w_106246, h4_106247, made(SHAPE(2817), {listed({TX(17805), TX(17806)}), listed({TX(17807), TX(17808)}), TX(17809), TX(17810), TX(17811)})}; call(G.strip3_5500, undefined, t268599, uint32_t(4)); });
(void)({ const Value t268600[] = {p_106245, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(2771), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5483, undefined, t268600, uint32_t(5)); });
for (Walk t268601(listed({Value(4.4), Value(6.6)})); t268601.next();) { Value a2_106248 = t268601.now();
(void)({ const Value t268602[] = {p_106245, a2_106248, Value(0.4), Value(2.5)}; call(G.lamppost_5481, undefined, t268602, uint32_t(4)); });
}
if (equal(e_106244, TX(2965))) {
{
(void)({ const Value t268603 = p_106245; ({ const Value t268604[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1636)}; invoke(t268603, NM(126), SITE(177234), t268604, uint32_t(5)); }); });
(void)({ const Value t268605 = p_106245; ({ const Value t268606[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(7075)}; invoke(t268605, NM(126), SITE(177235), t268606, uint32_t(5)); }); });
(void)({ const Value t268607 = p_106245; ({ const Value t268608[] = {TX(17812), Value(7.1), Value(0.89), Value(0.07), TX(17299)}; invoke(t268607, NM(122), SITE(177236), t268608, uint32_t(5)); }); });
}
}
return undefined;
}
// hushed 170448
Value w20480(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106417 = c[0]; 
return ({ const Value t269013[] = {Value(1.7), Value(0.0), Value(function(w20481, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(17713), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(3937), Value((-22.0)), Value(0.4)})}), Value(function(w20482, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269013, uint32_t(4)); });
}
// live 170736
Value w20542(const Call& c) { Globals& G = *now_; (void)c;     Value p_106618 = c[0]; Value t_106619 = c[1]; Value q3_106620 = c[2]; 
bool old3_106621 = equal(get(q3_106620, NM(64), SITE(177654)), TX(14751)); double b_106622 = (num(({ const Value t269519[] = {q3_106620, Value(1.12)}; call(G.pit2_5510, undefined, t269519, uint32_t(2)); })) - 0.1); double need3_106623 = (old3_106621 ? 0.0 : (num(t_106619) * 6.0)); bool look7_106624 = (equal(get(q3_106620, NM(919), SITE(177655)), TX(14425)) && less(({ const Value t269520[] = {q3_106620, t_106619}; call(G.now3_5512, undefined, t269520, uint32_t(2)); }), Value(5.0), 0));
(void)f5983(p_106618, TX(14359), ((old3_106621 || look7_106624) ? 1.5 : 1.28), Value((b_106622 - 0.02)), 1.0, made(SHAPE(2841), {t_106619, TX(919), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t269521[] = {Value(need3_106623)}; call(G.sin11_5466, undefined, t269521, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t269522[] = {Value(need3_106623)}; call(G.cos10_5467, undefined, t269522, uint32_t(1)); })))))}), TX(4712), TX(4712), Value(function(w20543, "what", 2, {}, 2)), ({ const Value t269523 = q3_106620; ({ const Value t269524[] = {TX(14359), t_106619}; invoke(t269523, NM(2285), SITE(177656), t269524, uint32_t(2)); }); }), ((old3_106621 && !truthy(({ const Value t269525 = q3_106620; ({ const Value t269526[] = {TX(14359), t_106619}; invoke(t269525, NM(2285), SITE(177657), t269526, uint32_t(2)); }); }))) ? TX(2) : TX(2724)), Value(((old3_106621 || look7_106624) ? (-1.0) : 1.0))}));
(void)f5983(p_106618, TX(2452), 0.52, Value(b_106622), 1.12, made(SHAPE(2842), {t_106619, TX(919), listed({Value(0.2), Value((-0.34))}), Value(function(w20544, "what", 2, {}, 2)), ({ const Value t269527 = q3_106620; ({ const Value t269528[] = {TX(2452), t_106619}; invoke(t269527, NM(2285), SITE(177658), t269528, uint32_t(2)); }); }), ((old3_106621 && !truthy(get(q3_106620, NM(919), SITE(177659)))) ? TX(2724) : TX(2)), (equal(get(q3_106620, NM(919), SITE(177660)), TX(866)) ? TX(4653) : (old3_106621 ? TX(4652) : TX(2))), Value((old3_106621 ? 1.0 : 0.0))}));
(void)({ const Value t269529[] = {p_106618, t_106619, Value((0.52 + 0.36)), Value((b_106622 - 0.28)), Value(3.0)}; call(G.steam3_5426, undefined, t269529, uint32_t(5)); });
(void)({ const Value t269530 = p_106618; ({ const Value t269531[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_106620, NM(200), SITE(177661))) * 0.13)), (truthy(get(q3_106620, NM(302), SITE(177662))) ? TX(17959) : TX(17959)), G.INK21_5463, Value(0.0), Value(0.004)}; invoke(t269530, NM(126), SITE(177663), t269531, uint32_t(8)); }); });
(void)({ const Value t269532 = p_106618; ({ const Value t269533[] = {Value((-0.1)), Value(((num(get(q3_106620, NM(200), SITE(177664))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4480), Value(0.0)}; invoke(t269532, NM(126), SITE(177665), t269533, uint32_t(6)); }); });
return undefined;
}
// function 171002
Value w20596(const Call& c) { Globals& G = *now_; (void)c;   const Value u_106787 = c.fn->held_()[0]; const Value v_106788 = c.fn->held_()[1];  Value p2_106789 = c[0]; 
if (less(u_106787, Value(0.0), 1)) {
(void)({ const Value t269940 = p2_106789; ({ const Value t269941[] = {(less(u_106787, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t269942[] = {Value(0.225), Value(0.24), Value((num(u_106787) / 0.4))}; call(G.mix39_5465, undefined, t269942, uint32_t(3)); }), ({ const Value t269943[] = {Value(0.165), Value(0.145), Value((num(u_106787) / 0.4))}; call(G.mix39_5465, undefined, t269943, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t269944[] = {Value(0.24), Value(0.278), Value(((num(u_106787) - 0.4) / 0.6))}; call(G.mix39_5465, undefined, t269944, uint32_t(3)); }), ({ const Value t269945[] = {Value(0.145), Value(0.2), Value(((num(u_106787) - 0.4) / 0.6))}; call(G.mix39_5465, undefined, t269945, uint32_t(3)); })})})), TX(17758), Value(0.0055)}; invoke(t269940, NM(183), SITE(177862), t269941, uint32_t(3)); }); });
}
(void)({ const Value t269946 = p2_106789; ({ const Value t269947[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_106788))), Value(0.09), Value(function(w20597, "", 1, {}, 2))}; invoke(t269946, NM(290), SITE(177863), t269947, uint32_t(5)); }); });
return undefined;
}
// open 171696
Value w20722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_4876, NM(1515), SITE(178707)))) {
{
(void)({ const Value t270922 = get(G.Runs_4876, NM(1515), SITE(178708)); set(self, NM(1515), t270922, SITE(178709)); t270922; });
(void)({ const Value t270923 = TX(2); set(G.Runs_4876, NM(1515), t270923, SITE(178710)); t270923; });
}
}
(void)({ const Value t270926 = ({ const Value t270924 = get(get(self, NM(3524), SITE(178711)), NM(1518), SITE(178712)); ({ const Value t270925[] = {TX(4802), null}; invoke(t270924, NM(176), SITE(178713), t270925, uint32_t(2)); }); }); set(self, NM(77), t270926, SITE(178714)); t270926; });
if (truthy(({ const Value t270928 = get(self, NM(77), SITE(178715)); !truthy(t270928) ? t270928 : Value(({ Value t270927 = get(get(self, NM(77), SITE(178716)), NM(167), SITE(178717)); !equal(t270927, Value(G.VERSION_4592)); })); }))) {
(void)({ const Value t270929 = f5172(get(self, NM(77), SITE(178718))); set(self, NM(77), t270929, SITE(178719)); t270929; });
}
if (truthy(get(self, NM(77), SITE(178720)))) {
(void)f5166(get(self, NM(77), SITE(178721)));
}
(void)({ const Value t270930 = self; invoke(t270930, NM(900), SITE(178722), nullptr, uint32_t(0)); });
(void)({ const Value t270931 = listed({TX(2892)}); set(self, NM(53), t270931, SITE(178723)); t270931; });
if (truthy(({ Value t270933; t270933 = ({ const Value t270935 = ({ const Value t270934 = get(self, NM(77), SITE(178724)); if (t270934.none()) goto L270932; get(t270934, NM(2034), SITE(178725)); }); if (t270935.none()) goto L270932; get(t270935, NM(1290), SITE(178726)); }); L270932: t270933; }))) {
{
(void)eraseName(get(get(self, NM(77), SITE(178727)), NM(2034), SITE(178728)), NM(1290));
(void)({ const Value t270937 = ({ Value t270936 = get(self, NM(77), SITE(178729)); f5122(t270936, made(SHAPE(2865), {null, Value(0.0)})); }); set(self, NM(77), t270937, SITE(178730)); t270937; });
(void)({ const Value t270938 = self; invoke(t270938, NM(31), SITE(178731), nullptr, uint32_t(0)); });
(void)({ const Value t270939 = TX(18119); set(self, NM(1515), t270939, SITE(178732)); t270939; });
}
}
(void)({ const Value t270940 = null; set(self, NM(301), t270940, SITE(178733)); t270940; });
(void)({ const Value t270941 = self; invoke(t270941, NM(2102), SITE(178734), nullptr, uint32_t(0)); });
(void)({ const Value t270942 = get(self, NM(4024), SITE(178735)); invoke(t270942, NM(933), SITE(178736), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(77), SITE(178737)))) {
(void)({ const Value t270943 = self; invoke(t270943, NM(1875), SITE(178738), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(509), SITE(178739)), NM(101), SITE(178740)))) {
(void)({ const Value t270944 = get(self, NM(509), SITE(178741)); invoke(t270944, NM(833), SITE(178742), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2341), SITE(178743)), NM(101), SITE(178744)))) {
(void)({ const Value t270945 = get(self, NM(2341), SITE(178745)); invoke(t270945, NM(833), SITE(178746), nullptr, uint32_t(0)); });
}
(void)({ const Value t270946 = self; invoke(t270946, NM(307), SITE(178747), nullptr, uint32_t(0)); });
return undefined;
}
// folded 172088
Value w20784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107212 = c[0]; Value title_107213 = c[1]; Value right_107214 = c[2]; Value note2_107215 = c[3]; Value inside12_107216 = c[4]; Value bare6_107217 = c[5]; 
Value on13_107218 = element(get(self, NM(1828), SITE(179457)), id_107212);
return glue({(truthy(bare6_107217) ? TX(2) : TX(18181)), TX(18182), id_107212, TX(18183), Value(!!truthy(on13_107218)), TX(18068), ({ const Value t271553[] = {title_107213}; call(G.h3_5539, undefined, t271553, uint32_t(1)); }), TX(17038), ({ const Value t271554[] = {right_107214}; call(G.h3_5539, undefined, t271554, uint32_t(1)); }), TX(18184), (truthy(on13_107218) ? TX(4796) : TX(4795)), TX(18185), (truthy(note2_107215) ? glue({TX(18089), ({ const Value t271555[] = {note2_107215}; call(G.h3_5539, undefined, t271555, uint32_t(1)); }), TX(18075)}) : TX(2)), TX(4841), (truthy(on13_107218) ? glue({TX(18186), call(inside12_107216, undefined, nullptr, uint32_t(0)), TX(2694)}) : TX(2)), (truthy(bare6_107217) ? TX(2) : TX(2694))});
}
// look7 172106
Value f20790(Value c2_107233) { Globals& G = *now_; 
return made(SHAPE(1043), {get(c2_107233, NM(110), SITE(179485)), ({ const Value t271596[] = {c2_107233}; call(G.coatOf_4689, undefined, t271596, uint32_t(1)); })});
}
// function 172157
Value w20821(const Call& c) { (void)c;     Value c2_107297 = c[0]; 
return get(c2_107297, NM(1961), SITE(179793));
}
// function 172267
Value w20881(const Call& c) { (void)c;     Value a2_107436 = c[0]; Value b_107437 = c[1]; 
return Value(({ const double t272253 = ({ bool t272251 = !!truthy(get(a2_107436, NM(854), SITE(180153))); (double(t272251) - double(!!truthy(get(b_107437, NM(854), SITE(180154))))); }); truthy(t272253) ? t272253 : ({ bool t272252 = equal(element(get(b_107437, NM(922), SITE(180155)), 0.0), TX(2865)); (double(t272252) - double(equal(element(get(a2_107436, NM(922), SITE(180156)), 0.0), TX(2865)))); }); }));
}
// nosNow 173207
Value w20976(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273014 = call(G.nosOn_5633, undefined, nullptr, uint32_t(0)); !truthy(t273014) ? t273014 : Value(less(get(G.S36_5579, NM(1865), SITE(180859)), Value(0.5), 1)); });
}
// function 173425
Value w21002(const Call& c) { Globals& G = *now_; (void)c;     Value v_107631 = c[0]; 
if (truthy(call(G.pro_5653, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_5657 = ((!truthy(v_107631) && less(get(get(G.host3_5560, NM(939), SITE(181066)), NM(35), SITE(181067)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// downDown 173726
Value w21055(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_5732 = ({ const Value t273421 = call(G.pro_5653, undefined, nullptr, uint32_t(0)); !truthy(t273421) ? t273421 : Value(!truthy(({ const Value t273420 = get(G.S36_5579, NM(1747), SITE(181271)); !truthy(t273420) ? t273420 : Value(equal(get(get(G.host3_5560, NM(939), SITE(181272)), NM(35), SITE(181273)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_5732)) {
return call(G.down4_5730, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t273422 = true; set(G.S36_5579, NM(1721), Value(t273422), SITE(181274)); t273422; });
(void)(G.byDown_5658 = 1.0);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 173974
Value w21103(const Call& c) { (void)c;      
return f6073();
}
// function 174099
Value w21120(const Call& c) { (void)c;     Value n3_107724 = c[0]; Value v_107725 = c[1]; 
return (truthy(({ const Value t273669 = global(NM(154), SITE(181524)); ({ const Value t273670[] = {n3_107724}; invoke(t273669, NM(1466), SITE(181525), t273670, uint32_t(1)); }); })) ? n3_107724 : listed({v_107725, n3_107724}));
}
// function 174170
Value w21172(const Call& c) { Globals& G = *now_; (void)c;     const Value t274023 = listOf(c[0]); Value w2_107803 = element(t274023, 0.0); Value q2_107804 = element(t274023, 1.0); 
return glue({TX(18087), element(({ const Value t274024 = q2_107804; ({ const Value t274025[] = {regex(TX(18747), "")}; invoke(t274024, NM(20), SITE(181884), t274025, uint32_t(1)); }); }), 0.0), TX(197), ({ const Value t274026[] = {w2_107803}; call(G.way2_5804, undefined, t274026, uint32_t(1)); }), TX(2694)});
}
// hold3 174831
Value w21295(const Call& c) { (void)c;     Value down5_107918 = c[0]; Value up6_107919 = c[1]; 
return made(SHAPE(2909), {down5_107918, up6_107919});
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)w28, "tunnelwall.js:21 function"},
{(const void*)f190, "germanyview.js:10 timber"}, {(const void*)w190, "germanyview.js:10 timber"},
{(const void*)f206, "germanyview.js:119 vines"},
{(const void*)f258, "window.js:9 ink"},
{(const void*)f323, "road.js:122 put6"}, {(const void*)w323, "road.js:122 put6"},
{(const void*)w335, "road.js:135 function"},
{(const void*)f415, "road.js:181 put6"},
{(const void*)f479, "roadcars.js:91 drawVehicle"},
{(const void*)f490, "roadcars.js:135 under2"},
{(const void*)f528, "figure.js:156 caps"},
{(const void*)w576, "figure.js:208 phone"},
{(const void*)w587, "figure.js:210 squeegee"},
{(const void*)w623, "figure.js:213 guitar"},
{(const void*)w654, "fauna.js:138 R3"},
{(const void*)f680, "fauna.js:196 necks"},
{(const void*)w691, "fauna.js:232 function"},
{(const void*)f724, "wildkin.js:96 legs"},
{(const void*)f849, "restplace.js:33 restFront"},
{(const void*)f989, "stationlocal.js:109 h4"},
{(const void*)g1135, "stationwild.js:29 function"}, {(const void*)w1135, "stationwild.js:29 function"},
{(const void*)w1155, "stationwild.js:39 function"},
{(const void*)w1206, "stationwild.js:57 function"},
{(const void*)w1218, "stationwild.js:61 function"},
{(const void*)f1326, "stationmoonrest.js:13 O2"},
{(const void*)w1484, "stationway.js:58 function"},
{(const void*)w1544, "bodylight.js:34 function"},
{(const void*)f1611, "carart.js:1289 dir"},
{(const void*)w1624, "carart.js:1300 function"},
{(const void*)w1682, "carart.js:1439 function"},
{(const void*)f1684, "carart.js:1443 metal_"},
{(const void*)w1708, "cloudpaint.js:100 function"},
{(const void*)f1745, "weather.js:190 forget"},
{(const void*)f1761, "weatherview.js:22 edge2"},
{(const void*)w1782, "shopwrecks.js:42 function"},
{(const void*)w1868, "roadpaint.js:48 function"},
{(const void*)f1873, "roadpaint.js:57 at14"}, {(const void*)w1873, "roadpaint.js:57 at14"},
{(const void*)f2117, "roadview.js:580 top2"},
{(const void*)f2170, "roadview.js:656 pump"},
{(const void*)w2283, "roadview.js:281 little"},
{(const void*)w2307, "roadview.js:564 function"},
{(const void*)f2324, "roadview.js:716 x"},
{(const void*)w2354, "roadview.js:803 function"},
{(const void*)w2476, "nevadaland.js:67 function"},
{(const void*)f2585, "nevadacity.js:160 h4"},
{(const void*)f2657, "africaview.js:143 grav"},
{(const void*)f2676, "stalls.js:45 hung2"},
{(const void*)f2741, "asiaview.js:137 seen2"},
{(const void*)f2761, "asiaview.js:167 bad"},
{(const void*)f2817, "asiaplaces.js:112 shops"},
{(const void*)w2857, "africaplaces.js:77 function"},
{(const void*)w2863, "africaplaces.js:97 function"},
{(const void*)f2866, "africaplaces.js:97 shops"},
{(const void*)f2956, "floridaplaces.js:71 flush2"},
{(const void*)f2972, "floridaplaces.js:112 callehouse"}, {(const void*)w2972, "floridaplaces.js:112 callehouse"},
{(const void*)f2985, "floridaplaces.js:140 seacow"},
{(const void*)f3127, "mooncity.js:128 works"}, {(const void*)w3127, "mooncity.js:128 works"},
{(const void*)w3338, "dreamview.js:51 function"},
{(const void*)f3374, "dreamview.js:190 rubble"},
{(const void*)f3401, "japankit.js:170 high4"},
{(const void*)w3473, "japantokyo.js:139 function"},
{(const void*)w3488, "japantokyo.js:164 function"},
{(const void*)f3512, "japantokyo.js:201 traincar"},
{(const void*)w3515, "japantokyo.js:204 function"},
{(const void*)f3543, "japantowns.js:15 temple"},
{(const void*)f3681, "coarse.js:75 pick7"},
{(const void*)f3806, "fans.js:32 poly2"},
{(const void*)w3832, "sites.js:315 function"},
{(const void*)w3899, "stop.js:21 function"},
{(const void*)f3955, "form3.js:106 clip2"},
{(const void*)f3977, "form3.js:149 p"},
{(const void*)f4023, "form3.js:131 edge5"},
{(const void*)w4057, "form3.js:195 function"},
{(const void*)f4073, "houses.js:19 land"},
{(const void*)w4134, "storypeople.js:16 function"},
{(const void*)f4185, "meet.js:17 col"},
{(const void*)f4187, "meet.js:17 dim12"},
{(const void*)f4189, "meet.js:17 fr"},
{(const void*)w4217, "meet.js:111 function"},
{(const void*)f4307, "wetland.js:23 r"},
{(const void*)f4684, "sides.js:10 poly2"},
{(const void*)w4769, "ground.js:39 longer"},
{(const void*)w4843, "builder.js:118 function"},
{(const void*)f4878, "builder.js:35 buildable"},
{(const void*)w4931, "story.js:542 function"},
{(const void*)w5309, "shopmarta.js:19 function"},
{(const void*)w5379, "shopollie.js:67 function"},
{(const void*)w5462, "shopdrive.js:42 function"},
{(const void*)f5493, "shophome.js:53 hang2"},
{(const void*)w5649, "shopshed.js:226 fx"},
{(const void*)f5693, "shopshed.js:268 x"},
{(const void*)w5698, "shopshed.js:272 function"},
{(const void*)f5737, "shoppaint.js:25 paint3"},
{(const void*)w5797, "shopacts.js:62 function"},
{(const void*)f5964, "shopbig.js:70 filmOf3"},
{(const void*)w5972, "shopfilm.js:51 function"},
{(const void*)w6034, "main.js:121 say3"},
{(const void*)f6097, "shim.js:2 no"}, {(const void*)w6097, "shim.js:2 no"},
{(const void*)w6103, "shim.js:2 getElementById"},
{(const void*)w6192, "draw.js:180 worry"},
{(const void*)f6263, "dials2.js:16 pick7"},
{(const void*)w6305, "dials2.js:127 back"},
{(const void*)w6386, "dials2.js:339 live"},
{(const void*)w6402, "dials2.js:374 function"},
{(const void*)w6495, "dials.js:110 A"},
{(const void*)w6776, "clocks.js:40 TEMPS"},
{(const void*)f6789, "clocks.js:92 H6"},
{(const void*)w6798, "clocks.js:150 on"},
{(const void*)w6845, "clocks.js:241 function"},
{(const void*)f6893, "report.js:16 keep4"},
{(const void*)w6900, "report.js:18 function"},
{(const void*)w6913, "report.js:36 look7"},
{(const void*)w7073, "mould.js:11 hush"},
{(const void*)w7155, "germanyview.js:37 burg"},
{(const void*)w7194, "germanyview.js:128 strandkorb"},
{(const void*)w7215, "germanchurches.js:36 draw"},
{(const void*)w7218, "germanchurches.js:40 function"},
{(const void*)w7228, "germanydom.js:6 function"},
{(const void*)w7327, "alpsview.js:73 function"},
{(const void*)w7345, "alpsview.js:103 css_"},
{(const void*)w7436, "germanysights.js:95 digger"},
{(const void*)w7455, "germanysights.js:121 pier"},
{(const void*)w7465, "germanysights.js:139 function"},
{(const void*)f7682, "road.js:7 r"}, {(const void*)w7682, "road.js:7 r"},
{(const void*)w7691, "road.js:247 boardsOf"},
{(const void*)w7731, "roadcars.js:171 pick2"},
{(const void*)w7845, "roadclose.js:77 back"},
{(const void*)w7892, "roadroom.js:41 find"},
{(const void*)w7947, "roadhand.js:92 way"},
{(const void*)w8008, "traffic.js:92 halt"},
{(const void*)w8069, "figure.js:45 drive"},
{(const void*)w8151, "figure.js:128 over"},
{(const void*)w8191, "wildkin.js:9 between"},
{(const void*)w8285, "roadyard.js:49 need"},
{(const void*)w8343, "roadstop.js:48 glow"},
{(const void*)w8382, "roadstop.js:135 function"},
{(const void*)w8421, "stationlocal.js:9 function"},
{(const void*)w8470, "stationrest.js:37 ends"},
{(const void*)g8518, "stationplays.js:96 function"}, {(const void*)w8518, "stationplays.js:96 function"},
{(const void*)w8583, "stationlife.js:26 life"},
{(const void*)w8771, "stationlife.js:261 stool"},
{(const void*)w8953, "carart.js:1283 tinted"},
{(const void*)w8956, "carart.js:1284 PEAK"},
{(const void*)f8958, "carart.js:1294 f3"},
{(const void*)w8990, "carart.js:1335 function"},
{(const void*)w9067, "shopthings.js:1 mouse"},
{(const void*)w9098, "roadage.js:53 things"},
{(const void*)w9165, "roadage.js:132 mouth"},
{(const void*)w9191, "cloudpaint.js:10 function"},
{(const void*)w9200, "cloudpaint.js:24 function"},
{(const void*)w9315, "weather.js:133 step"},
{(const void*)w9391, "wild.js:119 function"},
{(const void*)w9401, "wild.js:139 hitch"},
{(const void*)w9461, "weatherview.js:114 mirror"},
{(const void*)w9601, "shopwrecks.js:67 hump"},
{(const void*)w9652, "roaddust.js:6 function"},
{(const void*)w9709, "light.js:154 window_"},
{(const void*)w9761, "roadview.js:105 boulder"},
{(const void*)w9794, "roadview.js:150 edgeOf"},
{(const void*)w9889, "alpsvillage.js:24 r"},
{(const void*)w9911, "alpsvillage.js:75 function"},
{(const void*)w9913, "alpsvillage.js:79 behind2"},
{(const void*)w9926, "alpsland.js:10 function"},
{(const void*)w10023, "alpslittles.js:40 function"},
{(const void*)w10226, "nevadaview.js:295 function"},
{(const void*)w10361, "nevadathird.js:10 species"},
{(const void*)w10599, "nevadalittles.js:107 swimmers"},
{(const void*)f10687, "nevadacity.js:36 show4"},
{(const void*)f10783, "africaplants.js:28 h4"},
{(const void*)w10796, "africaplants.js:32 fig"},
{(const void*)w10807, "africaplants.js:32 mopane"},
{(const void*)w10810, "africaplants.js:32 karoobush"},
{(const void*)w10856, "africalittles.js:38 ostriches"},
{(const void*)w10861, "africalittles.js:41 function"},
{(const void*)w10862, "africalittles.js:42 termites"},
{(const void*)w10897, "africalittles.js:67 donkeycart"},
{(const void*)w11035, "stalls.js:9 function"},
{(const void*)w11089, "africamarket.js:25 function"},
{(const void*)f11213, "asiaview.js:239 tw"},
{(const void*)w11226, "asiaview.js:273 function"},
{(const void*)w11392, "asiaplaces.js:223 lanternshop"},
{(const void*)w11414, "asiaplaces.js:260 B4"},
{(const void*)w11450, "africaplaces.js:132 surfers"},
{(const void*)w11693, "asia.js:18 clouds"},
{(const void*)w11701, "asia.js:36 species"},
{(const void*)w11720, "asia.js:120 function"},
{(const void*)w11752, "floridaview.js:31 sabal"},
{(const void*)w11794, "floridaview.js:167 function"},
{(const void*)w11798, "floridaview.js:172 function"},
{(const void*)w11823, "floridaview.js:200 ranch"},
{(const void*)w11895, "floridaview.js:282 cattle"},
{(const void*)w11932, "floridaplaces.js:16 grid"},
{(const void*)w12021, "floridaplaces.js:209 function"},
{(const void*)w12093, "floridaplaces.js:284 function"},
{(const void*)w12127, "floridacity.js:44 function"},
{(const void*)w12485, "moonlockview.js:18 hazard"},
{(const void*)w12587, "moonrest.js:48 function"},
{(const void*)w12602, "dreamview.js:54 behind5"},
{(const void*)w12606, "dreamview.js:95 function"},
{(const void*)w12619, "dreamview.js:111 function"},
{(const void*)w12688, "japankit.js:16 maple"},
{(const void*)w12720, "japankit.js:71 function"},
{(const void*)w12724, "japankit.js:82 chochin"},
{(const void*)w12735, "japankit.js:96 twigs"},
{(const void*)w12783, "japantokyo.js:33 function"},
{(const void*)f13078, "japancars.js:39 mat5"},
{(const void*)w13445, "sites.js:306 hands"},
{(const void*)w13458, "alive.js:13 r"},
{(const void*)w13527, "moon.js:28 over"},
{(const void*)f13618, "moon.js:115 u"},
{(const void*)f13648, "moon.js:139 o"}, {(const void*)w13648, "moon.js:139 o"},
{(const void*)w13670, "moon.js:155 crane"},
{(const void*)w13697, "moon.js:158 function"},
{(const void*)w13818, "form3.js:101 function"},
{(const void*)w13835, "meet.js:1 BACK"},
{(const void*)w13902, "meet.js:4 ROW5"},
{(const void*)w13991, "scene.js:100 function"},
{(const void*)w14019, "scene.js:117 function"},
{(const void*)w14077, "scene.js:163 function"},
{(const void*)f14106, "scene.js:183 S37"},
{(const void*)f14110, "scene.js:190 e"},
{(const void*)w14177, "scene.js:275 at14"},
{(const void*)w14178, "scene.js:279 stand"},
{(const void*)w14186, "scene.js:295 pt"},
{(const void*)w14255, "pen.js:14 nums2"},
{(const void*)w14285, "pen.js:45 plate"},
{(const void*)w14381, "traffic.js:174 nose"},
{(const void*)w14406, "traffic.js:228 nose"},
{(const void*)w14454, "traffic.js:289 function"},
{(const void*)w14523, "traffic.js:424 lid"},
{(const void*)w14531, "traffic.js:434 first"},
{(const void*)w14546, "traffic.js:467 first"},
{(const void*)w14619, "traffic.js:596 back"},
{(const void*)w14631, "traffic.js:612 lid"},
{(const void*)w14645, "traffic.js:632 regolith"},
{(const void*)w14659, "traffic.js:649 function"},
{(const void*)w14678, "traffic.js:667 back"},
{(const void*)w14721, "eight.js:201 bonnet"},
{(const void*)f14865, "young.js:633 c2"},
{(const void*)w14982, "icons.js:120 rear"},
{(const void*)f15063, "cars3.js:161 p"},
{(const void*)w15116, "cars2.js:190 bonnet"},
{(const void*)w15136, "cars2.js:411 front"},
{(const void*)w15164, "groupc.js:186 bonnet"},
{(const void*)w15190, "hoods.js:38 draw"},
{(const void*)w15336, "mirror.js:3 born"},
{(const void*)w15446, "folk.js:6 constructor"},
{(const void*)w15494, "others.js:43 function"},
{(const void*)w15519, "fall.js:31 constructor"},
{(const void*)w15676, "room.js:45 gap"},
{(const void*)w15770, "cars2.js:3 crank5"},
{(const void*)w15879, "scene.js:87 function"},
{(const void*)w15903, "scene.js:138 thumb"},
{(const void*)w15923, "scene.js:162 next"},
{(const void*)w16087, "crash.js:87 function"},
{(const void*)w16088, "crash.js:87 strip5"},
{(const void*)w16097, "crash.js:111 steam"},
{(const void*)w16106, "ride.js:5 able"},
{(const void*)w16123, "ride.js:28 draw"},
{(const void*)w16320, "crowd.js:99 again"},
{(const void*)w16371, "crowd.js:245 function"},
{(const void*)w16397, "crowd.js:282 function"},
{(const void*)w16458, "surroundlife.js:55 function"},
{(const void*)w16486, "surroundlife.js:85 function"},
{(const void*)w16536, "surroundlife.js:137 function"},
{(const void*)w16864, "station.js:37 takes"},
{(const void*)w16950, "station.js:199 hall"},
{(const void*)w16975, "station.js:240 function"},
{(const void*)w17006, "announcer.js:27 meet"},
{(const void*)w17061, "announcer.js:82 function"},
{(const void*)w17095, "announcer.js:112 function"},
{(const void*)f17127, "stage.js:45 go4"},
{(const void*)w17136, "stage.js:75 best"},
{(const void*)w17158, "stage.js:119 function"},
{(const void*)w17254, "venue.js:120 place"},
{(const void*)w17270, "venue.js:128 function"},
{(const void*)f17422, "tour.js:169 side7"},
{(const void*)w17484, "pad.js:22 clutch2"},
{(const void*)w17517, "rumble.js:7 constructor"},
{(const void*)w17550, "story.js:40 log"},
{(const void*)w17583, "story.js:107 then"},
{(const void*)w17592, "story.js:122 act"},
{(const void*)w17700, "story.js:312 with"},
{(const void*)w17739, "story.js:371 log"},
{(const void*)w17765, "story.js:422 ask"},
{(const void*)w17847, "career.js:81 kindOf6"},
{(const void*)w17921, "career.js:254 toRace"},
{(const void*)w18008, "career.js:485 text"},
{(const void*)w18056, "career.js:499 function"},
{(const void*)w18058, "career.js:499 text"},
{(const void*)w18141, "career.js:590 repay"},
{(const void*)w18217, "career.js:704 tripFuel"},
{(const void*)f18293, "career.js:993 d"},
{(const void*)w18308, "career.js:1003 function"},
{(const void*)w18455, "careerrun.js:85 honk"},
{(const void*)w18523, "shoprudy.js:71 function"},
{(const void*)w18588, "shopmarta.js:50 drawing"},
{(const void*)w18601, "shopway.js:22 do"},
{(const void*)w18628, "shopollie.js:1 kettle"},
{(const void*)w18658, "shopollie.js:7 function"},
{(const void*)w18687, "shopollie.js:84 lift4"},
{(const void*)w18791, "shopollie.js:184 function"},
{(const void*)w18926, "shophome.js:74 key6"},
{(const void*)w19027, "shophome.js:146 function"},
{(const void*)w19222, "shoplife.js:24 function"},
{(const void*)w19350, "shopvoice.js:68 function"},
{(const void*)w19374, "shopsound.js:30 function"},
{(const void*)w19397, "shopsound.js:66 hold"},
{(const void*)w19475, "shop.js:92 function"},
{(const void*)w19513, "shopview.js:18 load"},
{(const void*)w19741, "firstplaces.js:120 over"},
{(const void*)w19770, "firstevening.js:7 rng8"},
{(const void*)w19880, "firstevening.js:186 function"},
{(const void*)w19891, "tin.js:14 heapOf"},
{(const void*)w19968, "lastweek.js:50 garden"},
{(const void*)w20171, "weekcard.js:173 function"},
{(const void*)w20295, "storyart.js:74 FENCE2"},
{(const void*)w20297, "storyart.js:76 live"},
{(const void*)w20355, "storyart.js:106 back"},
{(const void*)w20410, "storyart.js:133 over"},
{(const void*)w20426, "storyart.js:140 back"},
{(const void*)w20480, "storyart.js:177 hushed"},
{(const void*)w20542, "storyart.js:198 live"},
{(const void*)w20596, "storyart.js:216 function"},
{(const void*)w20722, "careerview.js:75 open"},
{(const void*)w20784, "careerview.js:163 folded"},
{(const void*)f20790, "careerview.js:170 look7"},
{(const void*)w20821, "careerview.js:198 function"},
{(const void*)w20881, "careerview.js:257 function"},
{(const void*)w20976, "main.js:216 nosNow"},
{(const void*)w21002, "main.js:255 function"},
{(const void*)w21055, "main.js:292 downDown"},
{(const void*)w21103, "main.js:325 function"},
{(const void*)w21120, "main.js:352 function"},
{(const void*)w21172, "main.js:391 function"},
{(const void*)w21295, "main.js:496 hold3"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
